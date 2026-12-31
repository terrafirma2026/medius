#include <stdint.h>
#include <string.h>
#define BYTE(a) (*(volatile uint8_t *)(a))
#define HALF(a) (*(uint16_t *)(a))
#define WORD(a) (*(volatile unsigned *)(a))
#define PTR(a) (*(uint8_t **)(a))
#define LOCK ((void *)0x3fca60b0)
#define GENERATION WORD(0x3fcb49a8)
#define COUNT BYTE(0x3fcb49b0)
#define HEAD BYTE(0x3fcb49b1)
#define FRONT (((Change *)0x3fcb49b4)[HEAD])
#define PORT (*(uint8_t *volatile *)0x3fcb4b3c)
#define PAUSED BYTE(0x3fcb49a2)
#define DIRTY BYTE(0x3fcb49a0)
#define POWER ((uint8_t *)0x3fcb4974)
#define SUSPENDED BYTE(0x3fcb4971)
#define MASK WORD(0x3fcb4964)
#define LAST BYTE(0x3fcb49b3)
#define REPLY BYTE(0x3fca99fc)
#define ROLE WORD(0x3fcb499c)
#define INVALID BYTE(0x3fcb980c)
#define LINKED BYTE(0x3fcb937d)
#define BUS_ID(p) (PTR((p)+84)[4])

typedef struct {
    unsigned serial;
    uint8_t kind, id, value, reserved;
    int16_t token, option;
} Change;

extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *), out_wake_worker(void), app_4202e314_notify_active_worker(void);
extern void host_mark_activity(void), vTaskDelay(unsigned), host_pipe_submit_event4(void);
extern int sub_4202e114(unsigned, unsigned), out_pending_through(unsigned);
extern int64_t esp_timer_get_time(void);
extern void sub_42031308(void), out_pause_discard(void), host_pause_iso(uint8_t);
extern void sub_42035420(void *, void *), sub_42035548(void *, int64_t);
extern int capture_reset_port(void *);
extern void host_request_recovery(const char *, int);
extern int sub_42035478(void *, int64_t, uint16_t, uint16_t, uint16_t, uint16_t, uint16_t);
extern void host_usb_log(const char *, ...), sub_42031488(uint8_t);
extern void app_42034610_clear_ready_relay_slots(void), out_flush_endpoint(uint8_t, unsigned);
extern void sub_42030e90(int8_t, uint8_t), out_set_halt(uint8_t, uint8_t, uint8_t);
extern void sub_420310ec(uint8_t), sub_42031160(int8_t, uint8_t);
extern void module_42030d78_pause_interface(unsigned), module_42030db0_resume_interface(unsigned);
extern void host_drain_vendor_workers(unsigned);
extern int xQueueSemaphoreTake(void *, unsigned), xQueueGenericSend(void *, void *, unsigned, int);
extern void link_snapshot_tx_counts(void *);
extern int link_tx_counts_reached(void *), link_send_wait100(uint8_t, uint8_t, const void *, uint16_t);
extern void sub_42039b9c(uint8_t *, uint8_t *, unsigned, int), vendor_restore_alternate(void *, unsigned, unsigned);
extern unsigned sub_42030de8(void), uxQueueMessagesWaiting(void *);
extern void out_pause_keep(void), out_resume(void), module_42030e50_resume_masked_streams(unsigned);
extern int dwc2_host_suspend(uint8_t);
extern void host_set_frame_clock_blocked(uint8_t), dwc2_host_gate_suspended_clock(unsigned, unsigned);
extern void dwc2_host_resume_control(unsigned, unsigned), host_check_resume_frames(void *, int);
extern int host_gamepad_restart(void *);
extern void host_restore_configuration_after_reset(unsigned, unsigned, int, unsigned);

static int blocked(void)
{
    return BYTE(0x3fcbb868) || BYTE(0x3fcbb88c) || BYTE(0x3fcbb876);
}

static int ready(uint8_t *port)
{
    return port && *port && PTR(port+76) && !blocked();
}

static void drain(unsigned serial, int64_t start)
{
    while (out_pending_through(serial) && esp_timer_get_time()-start<50000)
        vTaskDelay(1);
}

static void pause_streams(void)
{
    PAUSED = 1;
    BYTE(0x3fcb49a1) = 0;
    sub_42031308();
    out_pause_discard();
    host_pause_iso(1);
}

static void reset_power(uint8_t *p)
{
    if (POWER[0]) sub_42035420(PTR(p+76), PTR(p+84));
    unsigned mode = BYTE(0x3fcb7dae);
    POWER[0] = 0;
    POWER[2] = POWER[3] = mode==1 || mode==4;
    POWER[4] = 0;
}

static void reset_device(uint8_t *p, unsigned serial)
{
    if (!ready(p)) return;
    if (PAUSED && !DIRTY && !POWER[0]) {
        reset_power(p);
        return;
    }
    int64_t start = esp_timer_get_time();
    drain(serial, start);
    pause_streams();
    reset_power(p);
    int rc = capture_reset_port(p);
    if (!*p || rc==-4 || rc==-3) return;
    if (rc<0) {
        host_request_recovery((const char *)0x3c042c48, 0);
        return;
    }
    unsigned address = p[2];
    p[2] = 0;
    sub_42035478(p, start, 128, 6, 256, 0, 8);
    if (!*p) {
        p[2] = address;
        return;
    }
    rc = sub_42035478(p, start, 0, 5, address, 0, 0);
    p[2] = address;
    if (!*p) return;
    if (rc<0) {
        host_request_recovery((const char *)0x3c042c6c, 0);
        return;
    }
    vTaskDelay(3);
    rc = sub_42035478(p, start, 128, 6, 256, 0, 18);
    if (!*p) return;
    if (rc>=0 && (rc-8!=HALF(0x3fcb9360) ||
                  memcmp((void *)0x3fca99fc, (void *)0x3fcb9364, rc-8))) {
        int64_t now = esp_timer_get_time();
        int64_t *last = (void *)0x3fcb4988;
        if (!*last || now-*last>10000000) {
            *last = now;
            host_request_recovery((const char *)0x3c042c94, 1);
            return;
        }
        host_usb_log((const char *)0x3c042cbc);
    }
    sub_42031488(0);
    app_42034610_clear_ready_relay_slots();
    DIRTY = 0;
    BYTE(0x3fcb4996) = 0;
    BYTE(0x3fcb4990) = 0;
}

static uint8_t halt_endpoint(Change c)
{
    uint8_t *p = PORT;
    if (!p || !*p) return 255;
    if (blocked() || INVALID) return 0;
    unsigned set = c.value!=0;
    int64_t start = esp_timer_get_time();
    if (!(c.id&128)) {
        drain(c.serial, start);
        out_flush_endpoint(c.id, c.serial);
    }
    sub_42030e90(c.id, set);
    if (set) out_set_halt(c.id, 1, 0);
    unsigned code = 0, reset = 1;
    if (c.option>=0) {
        DIRTY = 1;
        int rc = sub_42035478(p, start, 2, set ? 3 : 1, 0, c.id, 0);
        if (rc<0) {
            code = rc==-8 ? 253 : (uint8_t)~*p;
            host_usb_log((const char *)0x3c042d0c, c.id,
                         (const char *)(set ? 0x3c042cb8 : 0x3c042d04), rc);
            reset = 0;
        }
    }
    if ((!set || code) && !INVALID && *p) {
        sub_420310ec(c.id);
        if (c.token>=0) LAST = c.token;
        sub_42031160(c.id, reset);
        out_set_halt(c.id, 0, reset);
    } else if (c.token>=0) {
        LAST = c.token;
    }
    return code;
}

static void acknowledge(int token, unsigned code)
{
    if (token>=0) {
        uint8_t pair[2] = {token, code};
        LAST = token;
        link_send_wait100(68, 0, pair, 2);
    }
}

static void wait_tx(unsigned *snapshot)
{
    link_snapshot_tx_counts(snapshot);
    int64_t limit = esp_timer_get_time()+50000;
    while (!link_tx_counts_reached(snapshot) && esp_timer_get_time()<limit)
        vTaskDelay(1);
}

static int change_interface(Change c)
{
    uint8_t *p = PORT;
    if (!p || !*p || blocked()) return 0;
    int64_t start = esp_timer_get_time();
    drain(c.serial, start);
    uint8_t *list = PTR(p+40);
    if (list && c.id<*(volatile uint16_t *)(p+44) && WORD(p+40)==(unsigned)list) {
        uint8_t *iface = list+32*c.id;
        for (unsigned j=0; j<iface[28]; j++) {
            uint8_t *alt = PTR(iface+24)+16*j;
            for (unsigned k=0; k<alt[4]; k++) {
                unsigned ep = PTR(alt+12)[7*k+2];
                if ((int8_t)ep>0) out_flush_endpoint(ep, c.serial);
                alt = PTR(iface+24)+16*j;
            }
        }
    }
    uint8_t *owner = 0;
    list = PTR(p+40);
    if (list && c.id<*(volatile uint16_t *)(p+44) && WORD(p+40)==(unsigned)list) {
        uint8_t *iface = list+32*c.id;
        if (iface[28] && PTR(iface+24)[5]==3) owner = PTR(iface+20);
    }
    module_42030d78_pause_interface(c.id);
    int rc = 0;
    if (c.option>=0) {
        DIRTY = 1;
        rc = sub_42035478(p, start, 1, 11, c.value, c.id, 0);
    }
    if (!*p || INVALID || !LINKED) return 0;
    if (rc<0) {
        host_usb_log((const char *)0x3c042d3c, c.id, c.value, rc);
        module_42030db0_resume_interface(c.id);
        return 0;
    }
    host_drain_vendor_workers(50);
    unsigned snapshot[20];
    for (unsigned j=0; j<20; ++j) ((volatile unsigned *)snapshot)[j] = 0;
    xQueueSemaphoreTake(PTR(0x3fcbb8ec), 0);
    if (xQueueGenericSend(PTR(0x3fcbb8f0), snapshot, 50, 0)==1)
        xQueueSemaphoreTake(PTR(0x3fcbb8ec), 50);
    wait_tx(snapshot);
    acknowledge(c.token, 0);
    wait_tx(snapshot);
    if (owner) sub_42039b9c(p, owner, c.value, 1);
    else vendor_restore_alternate(p, c.id, c.value);
    return 1;
}

static void change_power(Change c)
{
    uint8_t *p = PORT;
    int valid = ready(p) && !INVALID;
    xPortEnterCriticalTimeout(LOCK, ~0u);
    int pending_reset = COUNT && FRONT.kind==255;
    vPortExitCritical(LOCK);
    POWER[2] = c.value!=0;
    if (!c.id) {
        if (POWER[0]!=1 || pending_reset) return;
        POWER[0] = 2;
        SUSPENDED = 0;
        if (p && *p) {
            unsigned bus = BUS_ID(p);
            dwc2_host_resume_control(bus, 1);
            vTaskDelay(31);
            dwc2_host_resume_control(bus, 0);
            vTaskDelay(11);
        }
        POWER[0] = 0;
        host_check_resume_frames(p, POWER[4]^1);
        return;
    }
    if (POWER[0] || !valid) return;
    int64_t start = esp_timer_get_time();
    drain(c.serial, start);
    if (POWER[3]!=POWER[2]) sub_42035548(p, start);
    unsigned paused = PAUSED;
    if (!paused) {
        MASK = sub_42030de8();
        out_pause_keep();
        host_pause_iso(1);
        PAUSED = 1;
    }
    POWER[0] = 1;
    POWER[4] = paused!=0;
    SUSPENDED = 1;
    if (!*p || dwc2_host_suspend(BUS_ID(p))<0) {
        SUSPENDED = 0;
        POWER[0] = 0;
        if (!paused) {
            PAUSED = 0;
            module_42030e50_resume_masked_streams(MASK);
            MASK = 0;
            out_resume();
            host_pause_iso(0);
        }
        return;
    }
    host_set_frame_clock_blocked(1);
    vTaskDelay(21);
    if (SUSPENDED && *p) dwc2_host_gate_suspended_clock(BUS_ID(p), 1);
}

static void report_status(Change c)
{
    uint8_t response[6] = {c.value, c.id, c.option, (uint16_t)c.option>>8, 255, 0};
    uint8_t *p = PORT;
    if (c.value<=3 && p && *p && !blocked() && !POWER[0]) {
        int64_t start = esp_timer_get_time();
        DIRTY = 1;
        if (c.value==1 && BYTE(0x3fcb7dad)==1 && c.id<16 && (HALF(0x3fcb7d64)&(1u<<c.id))) {
            response[4] = 253;
        } else {
            unsigned type = 128 | BYTE(0x3c046a04+c.value);
            unsigned request = BYTE(0x3c046a00+c.value);
            unsigned index = c.value&1 ? c.id : 0;
            unsigned n = c.value>=2 ? 2 : 1;
            int rc = sub_42035478(p, start, type, request, 0, index, n);
            if (rc==(int)n+8) {
                response[4] = 0;
                response[5] = REPLY;
            } else {
                response[4] = rc==-8 ? 253 : 254;
            }
        }
    }
    link_send_wait100(79, 0, response, 6);
}

static unsigned dispatch(Change c, int *acked)
{
    uint8_t *p;
    int64_t start;
    switch (c.kind) {
    case 255:
        reset_device(PORT, c.serial);
        break;
    case 254:
        return halt_endpoint(c);
    case 253:
        *acked = change_interface(c);
        break;
    case 251:
        p = PORT;
        POWER[2] = c.value!=0;
        if (POWER[2]==POWER[3]) break;
        if (c.option<0) POWER[3] = POWER[2];
        else if (ready(p) && !POWER[0]) sub_42035548(p, esp_timer_get_time());
        break;
    case 250:
        if (BYTE(0x3fcbb876) || BYTE(0x3fcb4992) || POWER[0] || BYTE(0x3fcb4996)) break;
        if (BYTE(0x3fcbb868) || BYTE(0x3fcbb88c) ||
            (PTR(0x3fcbb880) && uxQueueMessagesWaiting(PTR(0x3fcbb880)))) {
            (void)PORT;
            break;
        }
        p = PORT;
        if (!p || !*p) break;
        start = esp_timer_get_time();
        if (!PAUSED) {
            drain(c.serial, start);
            pause_streams();
        }
        if (c.option>=0) {
            DIRTY = 1;
            int rc = sub_42035478(p, start, 0, 9, 0, 0, 0);
            if (*p && rc<0) host_request_recovery((const char *)0x3c042d68, 0);
        }
        break;
    case 249:
        p = PORT;
        if (!p || !*p || !PTR(p+76)) return 255;
        if (blocked() || PAUSED || POWER[0]) break;
        start = esp_timer_get_time();
        drain(c.serial, start);
        DIRTY = 1;
        int rc = sub_42035478(p, start, 33, c.value, c.option, c.id, 0);
        if (rc<0) return rc==-8 ? 253 : 254;
        break;
    case 248:
        report_status(c);
        break;
    case 247:
        p = PORT;
        if (ROLE!=1 || !p || !*p || BYTE(0x3fcbb8ea) || blocked()) break;
        pause_streams();
        reset_power(p);
        start = esp_timer_get_time();
        sub_42035478(p, start, 0, 9, p[33], 0, 0);
        if (*p) host_gamepad_restart(p);
        break;
    default:
        if (c.kind<BYTE(0x3fcb8b58) && !BYTE(0x3fcbb876) && !BYTE(0x3fcb4992) && !POWER[0])
            host_restore_configuration_after_reset(c.kind, c.serial, 0, c.option<0);
    }
    return 0;
}

static void wake_workers(void)
{
    out_wake_worker();
    app_4202e314_notify_active_worker();
}

/* 0x4203a190. Advance the control queue up to, but excluding, the requested serial. */
void host_apply_control_changes(unsigned limit)
{
    volatile unsigned guard = WORD(0x3fcb3174);
    for (;;) {
        unsigned before = GENERATION;
        xPortEnterCriticalTimeout(LOCK, ~0u);
        int available = COUNT!=0;
        unsigned serial = available ? FRONT.serial : WORD(0x3fcb49ac);
        int run = available && serial<limit;
        Change c;
        if (run) {
            c = FRONT;
            HEAD = (HEAD+1)&31;
            COUNT--;
        }
        if (GENERATION<serial) GENERATION = serial;
        vPortExitCritical(LOCK);
        if (before!=GENERATION) wake_workers();
        if (!run) break;
        WORD(0x3fca60ac) = serial;
        if (c.kind==254) {
            xPortEnterCriticalTimeout(LOCK, ~0u);
            HALF(0x3fca60ba) = c.token;
            vPortExitCritical(LOCK);
        }
        host_mark_activity();
        int acked = 0;
        unsigned result = 0;
        if (c.kind==252) {
            change_power(c);
        } else {
            int acquired = sub_4202e114(1, 600);
            result = dispatch(c, &acked);
            if (acquired) host_pipe_submit_event4();
        }
        WORD(0x3fca60ac) = ~0u;
        if (c.kind==254) {
            xPortEnterCriticalTimeout(LOCK, ~0u);
            HALF(0x3fca60ba) = 65535;
            HALF(0x3fca60b8) = c.token;
            BYTE(0x3fcb49b2) = result;
            vPortExitCritical(LOCK);
        }
        if (!acked) acknowledge(c.token, result);
        GENERATION = serial+1;
        wake_workers();
    }
    if (guard!=WORD(0x3fcb3174)) __stack_chk_fail();
}
