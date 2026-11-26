#ifndef AMITSE_LAB_H
#define AMITSE_LAB_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef uint64_t Status;
#define ERROR_BIT (UINT64_C(1) << 63)
#define SUCCESS UINT64_C(0)
#define WARN UINT64_C(1)
#define DEVICE_ERROR (ERROR_BIT | UINT64_C(7))
#define NOT_READY (ERROR_BIT | UINT64_C(6))
#define NOT_FOUND (ERROR_BIT | UINT64_C(14))
#define TIMEOUT (ERROR_BIT | UINT64_C(18))
#define INVALID_PARAMETER (ERROR_BIT | UINT64_C(2))
#define PROTOCOL_ERROR (ERROR_BIT | UINT64_C(24))
static inline bool efi_error(Status s) { return (s & ERROR_BIT) != 0; }
typedef enum { GOP, MSI_UI, EXTENSION } Protocol;
typedef enum { MAIN_UI_FILE, EXTENSION_FILE } File;

/* Opaque simulated interfaces: never host addresses or real UEFI handles. */
typedef struct { unsigned id; } Interface;
typedef struct {
    void *ctx;
    Status (*locate)(void *, Protocol, Interface **);
    Status (*load)(void *, File);
    Status (*install)(void *);
    Status (*stall)(void *, uint64_t);
    void (*post)(void *, uint16_t, uint8_t);
} Services;
typedef enum { ENTER, RETRY, OPTIONAL_EXTENSION, CONTINUATION, DONE, FAILED } Stage;
typedef struct {
    Interface *gop, *ui;
    Stage stage;
    Status last, result;
    size_t attempts;
    bool loading_ui;
    bool reached_continuation;
} Model;

void model_init(Model *);
/* One semantic step. The observation budget belongs to the harness, not firmware. */
void original_step(Model *, const Services *);
void bounded_step(Model *, const Services *, size_t max_attempts);
bool graphics_contract(const Model *);
const char *stage_name(Stage);

typedef struct {
    const char *name;
    unsigned gop_after, ui_after_loads, load_failures;
    Status gop_status, ui_status, load_status, install_status, stall_status;
    bool initial_ui, cached_ui, cached_gop, null_gop, null_ui, extension_present;
} Scenario;
typedef struct {
    Scenario scenario;
    Interface gop_token, ui_token, extension_token;
    unsigned gop_calls, ui_calls, extension_calls, loads, extension_loads, installs;
    unsigned posts, stalls;
    uint64_t virtual_us, requested_us;
    bool trace;
} Mock;
extern const Scenario scenarios[];
extern const size_t scenario_count;
void mock_init(Mock *, const Scenario *, bool);
Services mock_services(Mock *);
const char *status_name(Status);
#endif
