/* Outbound USB worker. Keep the peeked generation visible until both
 * transfer processing and the completion notification have finished. */
#include <stdint.h>
#include <string.h>
#define FLAG(a) (*(volatile uint8_t *)(a))
#define WORD(a) (*(volatile uint32_t *)(a))
#define QUEUE (*(void **)0x3fcd0ad8)
#define GENERATION WORD(0x3fcd0290)
#define BUTTONS ((uint8_t *)0x3fccc478)
typedef struct {
    uint32_t stamp, generation;
    uint8_t endpoint, type, length, raw, source, channel, command, opcode, token;
    uint8_t payload[64], reserved[3];
} OutEvent;
_Static_assert(sizeof(OutEvent) == 84, "outbound event stride");
extern int xQueuePeek(void *, void *, unsigned);
extern int xQueueReceive(void *, void *, unsigned);
extern int xQueueGenericSend(void *, const void *, unsigned, int);
extern void sub_4037839c(unsigned, unsigned);
extern int sub_403a369c(unsigned);
extern void device_forward_out_frame(unsigned, const void *, unsigned);
extern void app_4203bbf4_release_worker_lock(void);
extern unsigned usb_fetch_add32(void *, unsigned, unsigned);
extern unsigned usb_fetch_sub32(void *, unsigned, unsigned);
extern void device_notify_txwd(void);
extern void app_4203f510_update_configured_endpoint(unsigned);
extern void input_state_lock(void);
extern void sub_4037cd5c(void);
extern void input_state_unlock(void);
extern int sub_42011c68(uint8_t, void *, uint16_t);
extern void sub_40379d24(void);
extern unsigned sub_4203b49c(unsigned);
extern uint64_t sub_42010bf4(void *, void *);
extern int sub_42010d14(uint8_t *, unsigned, unsigned, unsigned, uint8_t *, uint8_t *, unsigned);
extern int sub_4203e864(unsigned, unsigned, unsigned, const uint8_t *, unsigned,
                        uint8_t *, const uint8_t **, uint16_t *, uint8_t *);
extern void sub_4037ce4c(uint8_t, uint16_t, uint8_t, unsigned, unsigned, unsigned,
                         const void *, uint16_t);
extern int sub_42011bfc(uint8_t, void *, uint16_t, uint32_t);
extern int sub_4201035c(uint8_t *, uint8_t, uint8_t *, uint16_t, void *);
extern void sub_4204a134(const void *, unsigned, unsigned);
extern int64_t esp_timer_get_time(void);
extern unsigned sub_4037e3cc(int64_t, unsigned);
extern unsigned sub_40379210(void);
extern void sub_4037a110(void);
extern int sub_403a414c(void);
extern uint8_t app_4203ba00_update_transfer_clock(unsigned);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int sub_4038802c(const void *, unsigned);

static void special(const OutEvent *e)
{
    if (e->generation > GENERATION)
        sub_4037839c(e->generation, 1);
    if (e->generation < GENERATION)
        return;
    if (!e->opcode) {
        uint8_t message[] = {e->endpoint, e->command == 1, e->token};
        device_forward_out_frame(63, message, 3);
    } else if (!FLAG(0x3fcd01f4) && sub_403a369c(e->generation)) {
        device_forward_out_frame(e->opcode, e->payload, e->length);
        app_4203bbf4_release_worker_lock();
    }
}

static unsigned button_report(OutEvent *e)
{
    unsigned size = 0;
    if (FLAG(0x3fccc475)) {
        unsigned mask = *(uint16_t *)(BUTTONS+0x1da);
        while (mask && !size) {
            unsigned i = __builtin_ctz(mask);
            mask &= mask-1;
            if (sub_4203b49c(BUTTONS[4*i+2]) == e->endpoint) {
                uint64_t state = sub_42010bf4(BUTTONS, (void *)0x3fccc660);
                uint8_t id;
                size = sub_42010d14(BUTTONS, i, state, state>>32, &id, e->payload, 64);
            }
        }
    }
    sub_40379d24();
    return size;
}

static int rewrite(OutEvent *e)
{
    uint8_t work[64], flags;
    const uint8_t *data;
    uint16_t size;
    int drop = sub_4203e864(e->channel, e->endpoint, 2, e->payload, e->length,
                           work, &data, &size, &flags);
    sub_4037ce4c(e->channel, e->endpoint & 15, 2, flags | (e->length ? 0 : 2),
                 e->stamp, 1, e->payload, e->length);
    if (drop)
        return 0;
    if (data != e->payload) {
        if (size > 64) size = 64;
        memcpy(e->payload, data, size);
        e->length = size;
    }
    return 1;
}

static int update_inputs(OutEvent *e)
{
    unsigned bit = 1u << (e->endpoint & 15);
    int buttons = *(volatile uint16_t *)0x3fccc452 & bit;
    if ((e->length && *(volatile uint16_t *)0x3fcb854c) || buttons) {
        input_state_lock();
        sub_4037cd5c();
        int current = WORD(0x3fcd0294) == e->generation;
        int accepted = 1;
        if (current && e->length)
            accepted = sub_42011bfc(e->endpoint, e->payload, e->length, e->stamp);
        if (current && buttons) {
            uint32_t change[3];
            if (sub_4201035c(BUTTONS, e->endpoint, e->payload, e->length, change))
                sub_4204a134(change, e->stamp, 0);
        }
        unsigned wake = sub_4037e3cc(esp_timer_get_time(), 0);
        wake |= sub_40379210();
        input_state_unlock();
        if ((uint8_t)wake)
            sub_4037a110();
        if (!accepted)
            return 0;
    }
    if (e->endpoint == FLAG(0x3fcd0ac5)) {
        if ((int32_t)(WORD(0x3fcd0ad0) - WORD(0x3fcd0ac8)) < 0)
            return 0;
        FLAG(0x3fcd0ac5) = 0;
    }
    return 1;
}

static void forward_report(OutEvent *e)
{
    uint8_t *frame = (uint8_t *)0x3fcc7ff0;
    uint8_t clock = app_4203ba00_update_transfer_clock(e->endpoint);
    if (e->type == 2) {
        void *lock = (void *)0x3fcb8490;
        uint8_t *table = (uint8_t *)0x3fcd0040;
        xPortEnterCriticalTimeout(lock, UINT32_MAX);
        unsigned i = sub_4038802c(table, e->endpoint);
        unsigned packet = i < 12 ? *(uint16_t *)(table+10*i+2) : 0;
        vPortExitCritical(lock);
        frame[0] = e->endpoint;
        memcpy(frame+1, &e->stamp, 4);
        frame[5] = clock;
        frame[6] = 0;
        frame[7] = !packet || packet != e->length;
        if (e->length) memcpy(frame+8, e->payload, e->length);
        device_forward_out_frame(29, frame, e->length+8);
    } else {
        frame[0] = e->endpoint;
        frame[1] = clock;
        if (e->length) memcpy(frame+2, e->payload, e->length);
        device_forward_out_frame(24, frame, e->length+2);
    }
}

static int ordinary_event(OutEvent *e)
{
    if (e->length > 64) {
        ++WORD(0x3fcd0760);
        return 0;
    }
    if (e->source) {
        input_state_lock();
        sub_4037cd5c();
        e->length = e->source == 1 ? sub_42011c68(e->endpoint, e->payload, 64) : button_report(e);
        input_state_unlock();
        if (!e->length)
            return 0;
    }
    if (!e->raw && (!rewrite(e) || !update_inputs(e)))
        return 0;
    if (e->generation > GENERATION)
        sub_4037839c(e->generation, 1);
    int held = e->type != 2 && *(uint32_t *)0x3fcd028c && sub_403a414c();
    int stale = e->generation < GENERATION;
    if (!stale)
        forward_report(e);
    if (held)
        app_4203bbf4_release_worker_lock();
    if (stale && !e->source)
        ++WORD(0x3fcd0760);
    return !stale;
}

/* 0x4204a1f8. */
void sub_4204a1f8(void)
{
    OutEvent e;
    for (;;) {
        if (xQueuePeek(QUEUE, &e, UINT32_MAX) != 1)
            continue;
        WORD(0x3fcb84a4) = e.generation;
        xQueueReceive(QUEUE, &e, 0);
        if (e.command || e.opcode)
            special(&e);
        else if (!ordinary_event(&e))
            app_4203f510_update_configured_endpoint(e.endpoint);
        uint32_t done = usb_fetch_add32((void *)0x3fcd0ad0, 1, 3) + 1;
        if (FLAG(0x3fcd0ac4) && (int32_t)(done-WORD(0x3fcd0acc)) >= 0)
            xQueueGenericSend(*(void **)0x3fcd0ac0, 0, 0, 0);
        if (e.opcode) {
            usb_fetch_sub32((void *)0x3fcd01f0, 1, 3);
            if (e.opcode == 31)
                device_notify_txwd();
        }
        WORD(0x3fcb84a4) = UINT32_MAX;
    }
}
