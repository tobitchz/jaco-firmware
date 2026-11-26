#include "lab.h"
#include <string.h>

void model_init(Model *m) { memset(m, 0, sizeof(*m)); m->stage = ENTER; }
bool graphics_contract(const Model *m) { return m->gop != NULL && m->ui != NULL; }
const char *stage_name(Stage s) {
    static const char *names[] = {"enter", "retry", "extension", "continuation", "done", "failed"};
    return names[s];
}
static void extension(Model *m, const Services *s) {
    Interface *ext = NULL;
    Status status = s->locate(s->ctx, EXTENSION, &ext);
    if (efi_error(status)) (void)s->load(s->ctx, EXTENSION_FILE);
    m->stage = CONTINUATION;
}
static void continuation(Model *m) {
    /* Marker only: original 4AB0F..4AD76 side effects are intentionally omitted. */
    m->reached_continuation = true;
    m->result = SUCCESS;
    m->stage = DONE;
}
void original_step(Model *m, const Services *s) {
    switch (m->stage) {
    case ENTER:
        /* 4A96D..4A9DB: cached UI bypasses acquisition and extension. */
        if (m->ui != NULL) { m->stage = CONTINUATION; break; }
        (void)s->install(s->ctx); /* 4A9B5: ignored result */
        m->last = s->locate(s->ctx, MSI_UI, &m->ui);
        m->stage = efi_error(m->last) ? RETRY : OPTIONAL_EXTENSION;
        break;
    case RETRY:
        ++m->attempts;
        if (m->gop == NULL) {
            m->last = s->locate(s->ctx, GOP, &m->gop);
            if (m->last != SUCCESS) { /* 4AA0D: exact zero, even warnings retry */
                s->post(s->ctx, 0x80, 0xA1);
                (void)s->stall(s->ctx, UINT64_C(100000));
                m->gop = NULL; /* 4AA29; test RBX at 4AA81 */
                break;
            }
            if (m->gop == NULL) { m->stage = OPTIONAL_EXTENSION; break; }
        }
        m->loading_ui = true;
        (void)s->load(s->ctx, MAIN_UI_FILE); /* 4AA55: ignored result */
        m->loading_ui = false;
        m->last = s->locate(s->ctx, MSI_UI, &m->ui);
        if (m->last == SUCCESS) m->stage = OPTIONAL_EXTENSION;
        /* No Stall on MSI_UI failure: a possible busy loop with cached GOP. */
        break;
    case OPTIONAL_EXTENSION: extension(m, s); break;
    case CONTINUATION: continuation(m); break;
    case DONE: case FAILED: break;
    }
}
static bool transient(Status status) {
    return status == NOT_FOUND || status == NOT_READY || status == TIMEOUT;
}
static void fail(Model *m, Status status) { m->result = status; m->stage = FAILED; }
static void retry_or_fail(Model *m, const Services *s, size_t max, Status status) {
    m->last = status;
    if (!transient(status)) { fail(m, status); return; }
    if (m->attempts >= max) { fail(m, TIMEOUT); return; }
    Status delay = s->stall(s->ctx, UINT64_C(100000));
    if (efi_error(delay)) fail(m, delay);
}
void bounded_step(Model *m, const Services *s, size_t max_attempts) {
    Status status;
    switch (m->stage) {
    case ENTER:
        if (max_attempts == 0) { fail(m, INVALID_PARAMETER); break; }
        status = s->install(s->ctx);
        if (efi_error(status)) { fail(m, status); break; }
        /* Stricter experimental policy: consumers require BOTH interfaces. */
        m->stage = RETRY;
        break;
    case RETRY:
        ++m->attempts;
        if (m->gop == NULL) {
            Interface *candidate = NULL;
            status = s->locate(s->ctx, GOP, &candidate);
            if (efi_error(status)) { retry_or_fail(m, s, max_attempts, status); break; }
            if (candidate == NULL) { fail(m, PROTOCOL_ERROR); break; }
            m->gop = candidate;
        }
        if (m->ui == NULL) {
            Interface *candidate = NULL;
            status = s->locate(s->ctx, MSI_UI, &candidate);
            if (!efi_error(status)) {
                if (candidate == NULL) { fail(m, PROTOCOL_ERROR); break; }
                m->ui = candidate;
            } else if (!transient(status)) {
                fail(m, status); break;
            } else {
                m->loading_ui = true;
                status = s->load(s->ctx, MAIN_UI_FILE);
                m->loading_ui = false;
                if (efi_error(status)) { retry_or_fail(m, s, max_attempts, status); break; }
                candidate = NULL;
                status = s->locate(s->ctx, MSI_UI, &candidate);
                if (efi_error(status)) { retry_or_fail(m, s, max_attempts, status); break; }
                if (candidate == NULL) { fail(m, PROTOCOL_ERROR); break; }
                m->ui = candidate;
            }
        }
        m->last = SUCCESS;
        m->stage = OPTIONAL_EXTENSION;
        break;
    case OPTIONAL_EXTENSION: extension(m, s); break;
    case CONTINUATION:
        if (!graphics_contract(m)) fail(m, PROTOCOL_ERROR);
        else continuation(m);
        break;
    case DONE: case FAILED: break;
    }
}
