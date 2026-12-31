#include <stdint.h>

typedef struct {
    unsigned generation;
    uint16_t length;
    uint8_t available, status;
    const uint8_t *data;
} CachedReply;
extern unsigned app_4037eccc_is_control_stage_available(void);
extern uint64_t ep0_sample_time(void);
extern void sub_40380eb8(int64_t, int);
extern int usb_device_direct_write(uint8_t, uint8_t, const uint8_t *, unsigned);

/* 0x40382c38. Claim a cached control reply in the final 18 ticks of
 * the response window. Wait for the deadline only after releasing the lock. */
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
unsigned sub_40382c38(uint8_t bus, uint8_t phase, unsigned permit)
{
    void *lock = (void *)0x3fcb84dc;
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    uint8_t *state = (uint8_t *)0x3fcd1bd8;
    state[118] = phase;
    if (!state[0] || !state[4])
        goto skip;
    int index = *(int16_t *)(state + 116);
    if (index < 0 || index >= *(uint16_t *)0x3fcd1b80)
        goto skip;
    CachedReply *entry = (CachedReply *)(*(uintptr_t *)0x3fcd1b84 + 12*index);
    if (!entry || !(entry->status & 1) ||
        entry->generation != *(volatile unsigned *)0x3fcd1b60 ||
        phase == !(entry->status & 2))
        goto skip;
    unsigned packet = *(uint16_t *)(state + 6);
    unsigned count = entry->length < packet ? entry->length : packet;
    if (entry->available < count || state[1])
        goto skip;
    unsigned enabled = (uint8_t)(permit & (app_4037eccc_is_control_stage_available() ^ 1));
    if (!enabled)
        goto skip;
    uint64_t now = ep0_sample_time();
    uint64_t due = *(uint64_t *)(state + 24) + *(unsigned *)(state + 40) - 1;
    if ((int64_t)(due - now) > 18)
        goto skip;
    state[119] = state[1] = 1;
    unsigned size = entry->length;
    unsigned need_zero = size < *(uint16_t *)(state + 8) && packet && size % packet == 0;
    state[16] = need_zero ? enabled : 0;
    state[112] = !size ? enabled : size <= packet && !(size == packet && need_zero);
    uint8_t *buffer = (uint8_t *)0x3fcd1b20;
    for (unsigned i = 0; i < count; ++i)
        buffer[i] = entry->data[i];
    size = entry->length;
    *(uint16_t *)0x3fcd1b1e = size;
    *(uint8_t *)0x3fcd1b1c = count;
    ++*(volatile unsigned *)0x3fcd1b8c;
    vPortExitCritical(lock);
    if ((int64_t)now < (int64_t)due)
        sub_40380eb8(due, 0);
    usb_device_direct_write(bus, 128, buffer, size);
    return enabled;
skip:
    vPortExitCritical(lock);
    return 0;
}
