/* One input worker tick. Input mutation is protected by the input lock.
 * The final idle decision is rechecked after obtaining the worker semaphore. */
#include <stdint.h>
#include <string.h>
#define B(a) (*(uint8_t *)(a))
#define FLAG(a) (*(volatile uint8_t *)(a))
#define TIME(a) (*(int64_t *)(a))
#define PROFILE ((uint8_t *)0x3fcb7668)
#define BUTTONS ((uint8_t *)0x3fccc478)
#define MOTION ((uint8_t *)0x3fccc660)
#define CONNECTED FLAG(0x3fcc9a58)
#define PAUSED FLAG(0x3fcc9a61)
#define PLAYING FLAG(0x3fccac69)
#define WORKER FLAG(0x3fccdc78)
#define SEMAPHORE (*(void **)0x3fccdc7c)
extern int usb_device_is_configured(unsigned);
extern void input_state_lock(void);
extern void input_state_unlock(void);
extern int sub_420131c0(void *);
extern void sub_4037cd5c(void);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int leaf_42028650_collect_matches(void *, unsigned, uint8_t *);
extern void sub_4203c808(int);
extern unsigned sub_42040e70(unsigned);
extern int64_t esp_timer_get_time(void);
extern unsigned sub_4037e3cc(int64_t, unsigned);
extern int sub_4039d548(uint8_t *, int64_t, int32_t *);
extern void sub_40379afc(int, int, int, int, unsigned, unsigned);
extern void sub_4039a754(uint8_t *, int, int, int, int);
extern int sub_4204072c(int64_t);
extern unsigned sub_4038acf4(uint64_t);
extern int64_t sub_42040700(void);
extern int sub_40377444(int64_t);
extern unsigned sub_4204405c(uint64_t, int);
extern void sub_4037dc78(int64_t, unsigned, int);
extern int leaf_4039c2c8_pending_byte(void *);
extern void sub_4037e224(unsigned, int);
extern void sub_420445d0(void);
extern void sub_4039d5dc(uint8_t *, int64_t);
extern void sub_4038a594(int64_t);
extern unsigned sub_4203b49c(unsigned);
extern void sub_4203f494(unsigned, unsigned);
extern int sub_4203b468(void);
extern uint64_t sub_42010bf4(void *, void *);
extern int sub_42010d14(uint8_t *, unsigned, unsigned, unsigned, uint8_t *, uint8_t *, unsigned);
extern unsigned sub_4203bce8(uint8_t *, unsigned, unsigned, unsigned, unsigned, const void *, unsigned);
extern int sub_4203ca28(unsigned);
extern void leaf_420287b0_record_result(void *, unsigned);
extern void sub_40379d24(void);
extern int sub_403788e4(void);
extern unsigned sub_4203d898(void);
extern void sub_42040570(void);
extern void sub_40379ac8(void);
extern int xQueueSemaphoreTake(void *, unsigned);
extern int xQueueGenericSend(void *, const void *, unsigned, int);
extern void sub_40379f10(void);

static void consume_actions(void)
{
    uint8_t events[8], matches[4];
    void *lock = (void *)0x3fcb7648;
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    unsigned count = B(0x3fcca82c);
    memcpy(events, (void *)0x3fcca82d, 8);
    B(0x3fcca82c) = 0;
    vPortExitCritical(lock);
    for (unsigned i = 0; i < count && i < 8; ++i) {
        unsigned n = leaf_42028650_collect_matches((void *)0x3fcca840, events[i], matches);
        for (unsigned j = 0; j < n && j < 4; ++j)
            sub_4203c808(matches[j]);
    }
    if (B(0x3fccaa38)) {
        int reset = 0;
        for (unsigned i = 0; i < B(0x3fccaa38); ++i) {
            if (!CONNECTED)
                continue;
            uint8_t *action = (uint8_t *)0x3fccaa39 + i;
            unsigned handled = sub_42040e70(*action);
            reset = PLAYING && (handled || *action == 3 || *action == 4);
        }
        B(0x3fccaa38) = 0;
        if (reset)
            TIME(0x3fccac60) = 0;
        TIME(0x3fccaa30) = esp_timer_get_time();
    }
}

static void send_motion(int64_t now)
{
    int32_t v[4];
    if (!sub_4039d548(MOTION, now, v))
        return;
    for (unsigned i = 0; i < 4; ++i)
        v[i] = v[i] < -32768 ? -32768 : v[i] > 32767 ? 32767 : v[i];
    if (FLAG(0x3fccf500) & 1)
        sub_40379afc(v[0], v[1], v[2], v[3], 129, now);
    else
        sub_4039a754(PROFILE+8, v[0], v[1], v[2], v[3]);
    *(volatile int64_t *)(PROFILE+0x3e8) = now;
}

static int scheduled_token(void)
{
    void *lock = (void *)0x3fcb8490;
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    uint8_t *status = (uint8_t *)0x3fcc9558;
    int valid = status[24] && sub_40377444(esp_timer_get_time());
    int64_t start = TIME(status+16);
    unsigned frame = *(uint16_t *)status;
    vPortExitCritical(lock);
    if (!valid)
        return -1;
    int64_t lead = TIME(0x3fcc92e8) - start/1000;
    unsigned extra = lead > 0 ? (lead+999)/1000 : 0;
    return (frame+extra+1) & 2047;
}

static void send_reports(int64_t now, int active, unsigned tick)
{
    if (active && !FLAG(PROFILE+0x3c8))
        return;
    if (active && tick)
        send_motion(now);
    unsigned changes = 0;
    int token = -1;
    int ready = PLAYING && sub_4204072c(now);
    if (PLAYING && (ready ? sub_4038acf4(now) :
                    tick && now - TIME(0x3fccac60) >= sub_42040700())) {
        TIME(0x3fccac60) = now;
        if (!ready)
            token = scheduled_token();
        changes = sub_4204405c(now, token);
    }
    if (!tick && !changes)
        return;
    if (active)
        sub_4037dc78(now, changes & 1, (changes & 9) ? token : -1);
    for (unsigned i = 1; i <= 2; ++i) {
        uint8_t *p = PROFILE + 0x470*i;
        if (p[4] && (leaf_4039c2c8_pending_byte(p+8) || p[0x46a]))
            sub_4037e224(i, (changes & (1u << i)) ? token : -1);
    }
    sub_420445d0();
}

static void send_buttons(void)
{
    if (FLAG(0x3fccc475)) {
        unsigned mask = *(uint16_t *)(BUTTONS+0x1da);
        while (mask) {
            unsigned i = __builtin_ctz(mask);
            mask &= mask - 1;
            unsigned id = BUTTONS[4*i+2];
            unsigned ep = sub_4203b49c(id);
            if (ep) {
                sub_4203f494(ep, 2);
            } else if (sub_4203b468()) {
                uint8_t type, data[65];
                uint64_t state = sub_42010bf4(BUTTONS, MOTION);
                unsigned n = sub_42010d14(BUTTONS, i, state, state >> 32, &type, data, 65);
                if (n) {
                    uint8_t *packet = *(uint8_t **)0x3fccaa14;
                    unsigned size = sub_4203bce8(packet, 2, id, 2, type, data, n);
                    if (!sub_4203ca28(size))
                        leaf_420287b0_record_result(BUTTONS, 249);
                }
            }
        }
    }
    sub_40379d24();
}

static int active_profile(void)
{
    return *(int32_t *)PROFILE >= 0 && PROFILE[4];
}

static unsigned busy(int active)
{
    if (active && FLAG(PROFILE+0x3c8) && !PAUSED &&
        (sub_403788e4() || PROFILE[0x46a] || (FLAG(0x3fccf500) & 4) || FLAG(0x3fcc9398)))
        return 1;
    return sub_4203d898();
}

static int idle(int64_t now, unsigned pending)
{
    return !PLAYING && !B(0x3fccaa38) && !B(0x3fcca82c) && !(pending & 1) &&
           now - *(volatile int64_t *)(PROFILE+0x3e8) > 8000 && now - TIME(0x3fccaa30) > 8000;
}

/* 0x42045514. */
void sub_42045514(void)
{
    unsigned configured = CONNECTED && usb_device_is_configured(0);
    unsigned tick = B(0x3fcc92f0) ^ 1;
    input_state_lock();
    uint16_t summary[3];
    FLAG(0x3fcc92e7) = sub_420131c0(summary) ? (uint8_t)summary[1] : 0;
    sub_4037cd5c();
    consume_actions();
    int active = active_profile();
    int check = 1;
    if (configured) {
        int64_t now = esp_timer_get_time();
        if (!PAUSED)
            sub_4037e3cc(now, 0);
        if (!PAUSED)
            send_reports(now, active, tick);
        if (PAUSED) {
            sub_4039d5dc(MOTION, now);
        } else {
            sub_4038a594(now);
            send_buttons();
        }
        check = idle(now, busy(active));
    }
    sub_42040570();
    input_state_unlock();
    sub_40379ac8();
    xQueueSemaphoreTake(SEMAPHORE, UINT32_MAX);
    if (check && WORKER) {
        int64_t now = esp_timer_get_time();
        WORKER = 0;
        input_state_lock();
        unsigned pending = busy(active_profile());
        int keep = CONNECTED && usb_device_is_configured(0) && !idle(now, pending);
        input_state_unlock();
        WORKER = keep;
    }
    if (WORKER)
        sub_40379f10();
    xQueueGenericSend(SEMAPHORE, 0, 0, 0);
}
