#include "lab.h"
#include <inttypes.h>
#include <limits.h>
#include <stdio.h>
#include <string.h>

/* gop_after=0 means permanently unavailable; 1 means first request succeeds.
 * ui_after_loads=0 means it never becomes available by loading the UI file. */
const Scenario scenarios[] = {
    {.name="gop_absent", .ui_after_loads=1},
    {.name="gop_late", .gop_after=3, .ui_after_loads=1},
    {.name="gop_too_late", .gop_after=4, .ui_after_loads=1},
    {.name="normal", .gop_after=1, .ui_after_loads=1},
    {.name="gop_device_error", .gop_after=1, .gop_status=DEVICE_ERROR},
    {.name="load_device_error", .gop_after=1, .load_failures=UINT_MAX, .load_status=DEVICE_ERROR},
    {.name="load_transient", .gop_after=1, .ui_after_loads=2, .load_failures=1, .load_status=NOT_READY},
    {.name="ui_absent", .gop_after=1},
    {.name="ui_late", .gop_after=1, .ui_after_loads=3},
    {.name="install_error", .gop_after=1, .ui_after_loads=1, .install_status=DEVICE_ERROR},
    {.name="stall_error", .stall_status=DEVICE_ERROR},
    {.name="success_null_gop", .gop_after=1, .null_gop=true},
    {.name="success_null_ui", .gop_after=1, .ui_after_loads=1, .null_ui=true},
    {.name="warning_gop", .gop_after=1, .ui_after_loads=1, .gop_status=WARN},
    {.name="warning_ui_initial", .initial_ui=true, .ui_status=WARN},
    {.name="warning_ui_retry", .gop_after=1, .ui_after_loads=1, .ui_status=WARN},
    {.name="cached_ui_no_gop", .cached_ui=true},
    {.name="cached_gop", .cached_gop=true, .ui_after_loads=1},
    {.name="extension_present", .gop_after=1, .ui_after_loads=1, .extension_present=true},
};
const size_t scenario_count = sizeof(scenarios)/sizeof(scenarios[0]);
const char *status_name(Status s) {
    if (s==SUCCESS) return "EFI_SUCCESS";
    if (s==WARN) return "EFI_WARNING_1";
    if (s==NOT_FOUND) return "EFI_NOT_FOUND";
    if (s==NOT_READY) return "EFI_NOT_READY";
    if (s==DEVICE_ERROR) return "EFI_DEVICE_ERROR";
    if (s==TIMEOUT) return "EFI_TIMEOUT";
    if (s==PROTOCOL_ERROR) return "EFI_PROTOCOL_ERROR";
    if (s==INVALID_PARAMETER) return "EFI_INVALID_PARAMETER";
    return "OTHER";
}
static void event(Mock *m, const char *op, Status status, bool pointer) {
    if (m->trace) printf("{\"event\":\"%s\",\"status\":\"%s\",\"interface\":%s,\"virtual_us\":%" PRIu64 "}\n",
                         op,status_name(status),pointer?"true":"false",m->virtual_us);
}
void mock_init(Mock *m, const Scenario *s, bool trace) {
    memset(m,0,sizeof(*m)); m->scenario=*s; m->trace=trace;
    m->gop_token.id=1; m->ui_token.id=2; m->extension_token.id=3;
}
static Status locate(void *ctx, Protocol p, Interface **out) {
    Mock *m=ctx; Scenario *s=&m->scenario; Status status=NOT_FOUND;
    /* This mock deterministically clears output on failure. UEFI failure does
     * not generally guarantee that behavior; stale-pointer behavior is out of scope. */
    *out=NULL;
    const char *op;
    if (p==GOP) {
        op="LocateGop"; ++m->gop_calls;
        if (s->gop_after && m->gop_calls>=s->gop_after) {
            status=s->gop_status;
            if (!efi_error(status) && !s->null_gop) *out=&m->gop_token;
        }
    } else if (p==MSI_UI) {
        op="LocateMsiUi"; ++m->ui_calls;
        if (s->initial_ui || (s->ui_after_loads && m->loads>=s->ui_after_loads && m->loads>s->load_failures)) {
            status=s->ui_status;
            if (!efi_error(status) && !s->null_ui) *out=&m->ui_token;
        }
    } else {
        op="LocateExtension"; ++m->extension_calls;
        if (s->extension_present) { status=SUCCESS; *out=&m->extension_token; }
    }
    event(m,op,status,*out!=NULL); return status;
}
static Status load(void *ctx, File f) {
    Mock *m=ctx; Status status=SUCCESS;
    if (f==MAIN_UI_FILE) {
        ++m->loads;
        if (m->loads<=m->scenario.load_failures) status=m->scenario.load_status;
    } else { ++m->extension_loads; status=NOT_FOUND; }
    /* No loading, executing or mapping of PE files occurs. */
    event(m,f==MAIN_UI_FILE?"LoadUiFile":"LoadExtensionFile",status,false); return status;
}
static Status install(void *ctx) {
    Mock *m=ctx; ++m->installs;
    event(m,"InstallCallbacks",m->scenario.install_status,false); return m->scenario.install_status;
}
static Status stall(void *ctx, uint64_t us) {
    Mock *m=ctx; ++m->stalls; m->requested_us+=us;
    if (!efi_error(m->scenario.stall_status)) m->virtual_us+=us;
    event(m,"Stall100000",m->scenario.stall_status,false); return m->scenario.stall_status;
}
static void post(void *ctx, uint16_t port, uint8_t data) {
    Mock *m=ctx;
    if (port==0x80 && data==0xA1) ++m->posts;
    event(m,"RecordPost80A1",SUCCESS,false); /* log only, never OUT */
}
Services mock_services(Mock *m) { return (Services){m,locate,load,install,stall,post}; }
