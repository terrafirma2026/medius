/* Route a control setup packet through rewrite rules, local replies or
 * the host link. Recheck generation before publishing any slot changes. */
#include <stdint.h>
#include <string.h>
#define B(a) (*(volatile uint8_t *)(a))
#define W(a) (*(volatile uint32_t *)(a))
#define HALF(p,n) (*(uint16_t *)((p)+(n)))
#define LOCK ((void *)0x3fcb7590)
#define STOPPING B(0x3fcd01f4)
#define SYNC (*(void *volatile *)0x3fcd0ac0)
extern void input_state_lock(void);
extern void input_state_unlock(void);
extern int sub_40379dc8(unsigned, unsigned, unsigned, const uint8_t *, unsigned);
extern const uint8_t *sub_40379e88(unsigned, unsigned, unsigned, const uint8_t *, unsigned);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int sub_42040ee8(const uint8_t *);
extern void usb_device_set_stall(unsigned, unsigned);
extern void sub_42041fb0(uint8_t *, unsigned, unsigned);
extern unsigned sub_40378ad8(uint8_t *);
extern void sub_40377864(uint8_t *);
extern void sub_4037a5e4(unsigned, unsigned, unsigned, int);
extern void sub_4203f240(void *, unsigned);
extern void sub_4203f168(void *, unsigned, const uint8_t *, unsigned, unsigned);
extern int64_t esp_timer_get_time(void);
extern int sub_403791f8(void);
extern void vTaskDelay(unsigned);
extern int xQueueSemaphoreTake(void *, unsigned);
extern void sub_4203bb3c(volatile uint8_t *);
extern int sub_403a369c(unsigned);
extern int link_send_wait100(uint8_t, uint8_t, const void *, uint16_t);
extern void app_4203bbf4_release_worker_lock(void);

static int passthrough(const uint8_t *s)
{
    if (s[0] == 0xa1 && s[1] == 1 && s[3] == 1 &&
        s[4] == B(0x3fcb8556) && !s[5] && B(0x3fcb854e))
        return 1;
    if (s[0] == 33 && s[1] == 9 && (s[3] == 2 || s[3] == 3) &&
        s[4] == B(0x3fcb8556) && !s[5] && B(0x3fcb8557))
        return 1;
    unsigned number = s[4];
    return s[0] == 33 && B(0x3fccc474) && s[1] == 9 && s[3] == 2 && !s[5] &&
           (W(0x3fccc454 + 4*(number >> 5)) & (1u << (number & 31)));
}

static void wait_for_drain(void)
{
    int64_t limit = esp_timer_get_time() + 50000;
    while (sub_403791f8() && !STOPPING && esp_timer_get_time() < limit)
        vTaskDelay(1);
    uint32_t target = W(0x3fcd0ad4);
    if (!SYNC || (int32_t)(W(0x3fcd0ad0) - target) >= 0)
        return;
    W(0x3fcd0acc) = target;
    xQueueSemaphoreTake(SYNC, 0);
    B(0x3fcd0ac4) = 1;
    limit = esp_timer_get_time() + 50000;
    while ((int32_t)(W(0x3fcd0ad0) - target) < 0 && !STOPPING) {
        int64_t remaining = limit - esp_timer_get_time();
        if (remaining <= 0)
            break;
        xQueueSemaphoreTake(SYNC, remaining/1000 + 1);
    }
    B(0x3fcd0ac4) = 0;
}

static void forward(uint8_t *slot, unsigned generation)
{
    wait_for_drain();
    sub_4203bb3c(slot);
    if (!sub_403a369c(*(uint32_t *)(slot+24))) {
        xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
        if (B(slot+6) == generation)
            B(slot+5) = 0;
        vPortExitCritical(LOCK);
        return;
    }
    uint8_t message[10] = {slot[0], generation};
    memcpy(message+2, slot+125, 8);
    xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
    slot[7] = 1;
    slot[8] = generation;
    vPortExitCritical(LOCK);
    link_send_wait100(69, 0, message, 10);
    app_4203bbf4_release_worker_lock();
    slot[123] = 1;
}

/* 0x420420e4. */
void sub_420420e4(uint8_t *slot, unsigned generation, const uint8_t *extra, unsigned n)
{
    uint8_t data[16];
    memcpy(data, slot+125, 8);
    if (n > 8) n = 8;
    if (!extra) n = 0;
    if (n) memcpy(data+8, extra, n);
    int action = -1, local = -1;
    uint16_t offset = 0, size = 0, start = 0;
    if (*(uint8_t *)0x3fccdc52 || *(uint8_t *)0x3fcca828) {
        uint8_t direction = 2 - slot[20];
        input_state_lock();
        sub_40379dc8(8, slot[0], direction, data, 8+n);
        const uint8_t *rule = sub_40379e88(8, slot[0], direction, data, 8+n);
        if (rule) {
            action = rule[37];
            offset = HALF(rule,38);
            size = HALF(rule,40);
            start = HALF(rule,42);
        }
        input_state_unlock();
    }
    if (action == -1 && !slot[0]) {
        if (passthrough(slot+125))
            action = 254;
        else
            local = sub_42040ee8(slot);
    }
    xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
    if (B(slot+6) != generation || B(slot+5) != 1) {
        vPortExitCritical(LOCK);
        return;
    }
    unsigned credit = 255;
    if (local != -1) {
        slot[54] = slot[55] = slot[102] = 1;
        slot[103] = local == 256;
        slot[104] = 0;
        if (local == 256)
            credit = sub_40378ad8(slot);
    }
    slot[46] = action;
    HALF(slot,48) = offset;
    HALF(slot,50) = size;
    HALF(slot,52) = start;
    if (action == 5) {
        unsigned ep = slot[0];
        usb_device_set_stall(0, ep | 128);
        usb_device_set_stall(0, ep);
        B(slot+5) = 0;
        slot[121] = 1;
    } else if (action == 6) {
        B(slot+5) = 0;
        sub_40377864(slot);
        slot[121] = 2;
    } else if (action == 4) {
        unsigned length = HALF(slot,18);
        slot[54] = 1;
        slot[55] = (slot[20] ^ 1) | !length;
        slot[120] = 128;
        HALF(slot,56) = 0;
        HALF(slot,58) = slot[20] ? (size < length ? size : length) : 0;
        slot[102] = slot[20] | !length;
        slot[103] = slot[104] = 0;
        if (!length)
            credit = sub_40378ad8(slot);
    }
    vPortExitCritical(LOCK);
    if (action == 5 || action == 6) {
        slot[120] = 128;
        sub_42041fb0(slot, slot[124], action-4);
    } else if (action == 4) {
        sub_4037a5e4(slot[0], generation, credit, 0);
        if (slot[20] && HALF(slot,18))
            sub_4203f240(slot, generation);
    } else if (local == 256) {
        ++W(0x3fcc95b4);
        sub_4037a5e4(slot[0], generation, credit, 0);
    } else if (local != -1) {
        ++W(0x3fcc95b4);
        uint8_t response = local;
        sub_4203f168(slot, generation, &response, 1, 1);
    } else {
        forward(slot, generation);
    }
}
