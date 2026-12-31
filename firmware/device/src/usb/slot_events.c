/* Device endpoint slots and queue events. These functions live in IRAM. */
#include <stdint.h>
#include <string.h>

#define BYTE(a) (*(volatile uint8_t *)(uintptr_t)(a))
#define WORD(a) (*(volatile uint32_t *)(uintptr_t)(a))
#define BUFFERS ((uint8_t **)0x3fcb7598)

extern int xPortEnterCriticalTimeout(void *, uint32_t);
extern void vPortExitCritical(void *);
extern int device_queue_slot_event(const uint8_t *, int);
extern int sub_4038802c(const uint8_t *, unsigned);
extern void dwc2_cancel_in(unsigned, unsigned);
extern void dwc2_in_fifo_cancel(unsigned, unsigned);
extern void dwc2_abort_ep0_in(unsigned);
extern int dwc2_try_arm_setup_out(unsigned, unsigned, void *, unsigned);
extern int leaf_4038813c_check_pair_fields(const void *);
extern unsigned usbd_ep0_sync_get(unsigned);
extern int sub_40383f64(unsigned, const void *, uint8_t);
extern int xPortInIsrContext(void);
extern uint64_t ep0_sample_time(void);
extern void sub_403809c0(uint64_t);

/* 0x40377270. */
uint8_t *sub_40377270(unsigned endpoint)
{
    if (!endpoint || endpoint > 127)
        return NULL;
    uint8_t *row = (uint8_t *)0x3fcd0768;
    for (unsigned i = 0; i < 12; ++i, row += 32)
        if (row[0] == endpoint)
            return row;
    return NULL;
}

/* 0x403773c0. Saturate individual counters while the total wraps. */
void sub_403773c0(uint32_t mask)
{
    ++WORD(0x3fcc9a68);
    volatile uint16_t *counts = (volatile uint16_t *)0x3fcc9a7c;
    for (unsigned i = 0; i < 32; ++i)
        if ((mask & (1U << i)) && counts[i] != 0xffff)
            ++counts[i];
}

/* 0x40377698. */
int sub_40377698(unsigned address)
{
    const uint8_t *map = (const uint8_t *)0x3fcd0040;
    unsigned slot = sub_4038802c(map, address);
    if (slot >= 12 || !(address >> 7) || map[slot * 10 + 6] >= 6)
        return -1;
    return slot;
}

/* 0x40377864. */
void sub_40377864(uint8_t *slot)
{
    if (slot[111]) {
        slot[111] = 0;
        WORD(0x60080b00U + 32 * slot[0]) |= 1U << 27;
    }
}

/* 0x40377890. */
unsigned sub_40377890(unsigned address, uint8_t *stalled)
{
    uintptr_t base = address & 128 ? 0x60080900U : 0x60080b00U;
    uint32_t status = WORD(base + 32 * (address & 15));
    *stalled = (status >> 21) & 1;
    return (status >> 15) & 1;
}

/* 0x403785c0. The capture area is capped at 172 bytes. The counter
 * tracks the complete transfer even after that area is full. */
void sub_403785c0(uint8_t *slot, const void *data, unsigned size)
{
    uint32_t *total = (uint32_t *)(slot + 116);
    if (*total < 172) {
        unsigned room = 172 - *total;
        memcpy(BUFFERS[slot[0]] + 0x380 + *total, data, size < room ? size : room);
    }
    *total += size;
}

/* 0x40378c64. */
void sub_40378c64(unsigned endpoint)
{
    dwc2_cancel_in(0, endpoint | 128);
    uintptr_t control = 0x60080900U + endpoint * 32;
    for (unsigned poll = 0; poll < 2000; ++poll)
        if (!(WORD(control) & 0x80000000U))
            break;
    dwc2_in_fifo_cancel(0, endpoint | 128);
    WORD(control + 8) = 3;
}

/* 0x40378ca0. Snapshot the old generation in the close event before invalidating it. */
int sub_40378ca0(uint8_t *slot, uint8_t *event, unsigned cancel)
{
    if (!BYTE(slot + 5))
        return 0;
    uint8_t endpoint = slot[0], generation = BYTE(slot + 6);
    memset(event, 0, 70);
    event[0] = 4;
    event[1] = endpoint;
    event[2] = generation;
    if (cancel && BYTE(0x3fcc9a58) && !BYTE(0x3fcd01f4)) {
        if (endpoint)
            sub_40378c64(endpoint);
        else if (WORD(0x60080900) & 0x80000000U)
            dwc2_abort_ep0_in(0);
        sub_40377864(slot);
    }
    BYTE(slot + 5) = 0;
    ++BYTE(slot + 6);
    slot[93] = 0;
    uint8_t pending = BYTE(0x3fcc8c53);
    slot[94] = 0;
    BYTE(0x3fcc8c53) = pending | (1U << (slot[0] & 31));
    return 1;
}

/* 0x40378d58. */
void sub_40378d58(uint8_t *slot)
{
    uint16_t remaining = *(uint16_t *)(slot + 18) - *(uint16_t *)(slot + 106);
    unsigned maximum = *(uint16_t *)(slot + 2);
    if (maximum > 64)
        maximum = 64;
    slot[111] = dwc2_try_arm_setup_out(0, slot[0], BUFFERS[slot[0]] + 0x340,
                                      remaining < maximum ? remaining : maximum) == 0;
}

/* 0x40379c70. */
void sub_40379c70(unsigned address)
{
    void *lock = (void *)0x3fcb84c4;
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    uint8_t *row = (uint8_t *)0x3fcd0adc + (address & 15) * 8;
    if (row[4] == address)
        *(uint32_t *)row = 0;
    vPortExitCritical(lock);
}

/* 0x40379c98. Match the complete setup packet, with 256 denoting a deferred response. */
int sub_40379c98(const void *request)
{
    if (!leaf_4038813c_check_pair_fields(request))
        return -1;
    const uint8_t *row = (const uint8_t *)0x3fcc95c4;
    for (unsigned i = 0; i < 8; ++i, row += 11)
        if (row[9] && memcmp(row, request, 8) == 0)
            return row[10] ? 256 : row[8];
    return -1;
}

/* 0x40379ce4. */
int sub_40379ce4(const void *request, uint32_t generation)
{
    void *lock = (void *)0x3fcb75f8;
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    int result = -1;
    if (WORD(0x3fcc95c0) == generation && WORD(0x3fcc95bc) == WORD(0x3fcc95b8))
        result = sub_40379c98(request);
    vPortExitCritical(lock);
    return result;
}

/* 0x4037a5e4. */
void sub_4037a5e4(unsigned slot, unsigned generation, unsigned credit, int from_isr)
{
    if (credit == 255)
        return;
    uint8_t event[70];
    memset(event + 4, 0, 66);
    event[0] = 3;
    event[1] = slot;
    event[2] = generation;
    event[3] = credit;
    device_queue_slot_event(event, from_isr);
}

/* 0x4037aabc. */
void sub_4037aabc(int from_isr)
{
    uint8_t event[70];
    memset(event + 1, 0, 69);
    event[0] = 11;
    device_queue_slot_event(event, from_isr);
}

/* 0x4037ab00. */
int sub_4037ab00(unsigned endpoint, unsigned enabled)
{
    if (!enabled)
        return -1;
    const uint8_t *mapped = (const uint8_t *)0x3fcd0cba;
    int count = *(int *)0x3fcd0ce4;
    for (int i = 0; i < count && i < 6; ++i)
        if (mapped[i] == endpoint)
            return i;
    return -1;
}

/* 0x4037e6b4. */
void sub_4037e6b4(uint8_t *state, const void *data, uint8_t length)
{
    void *lock = (void *)0x3fcb8490;
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    int changed = !state[8] && sub_40383f64(state[4], data, length);
    vPortExitCritical(lock);
    if (changed)
        ++WORD(0x3fccdc58);
}

/* 0x4037ea18. */
int sub_4037ea18(void)
{
    if (BYTE(0x3fcc8892) || BYTE(0x3fcc8880) || BYTE(0x3fcd0238))
        return 0;
    if (BYTE(0x3fcc8c5d) && !BYTE(0x3fcc8cc9))
        return 0;
    if ((BYTE(0x3fccdc52) | BYTE(0x3fcca828)) || BYTE(0x3fcd01f4))
        return 0;
    return (usbd_ep0_sync_get(0) ^ 1) & 1;
}

/* 0x4037ea94. */
int sub_4037ea94(const uint8_t *request)
{
    if (!sub_4037ea18())
        return 0;
    if (!(request[0] & 0x60))
        return 1;
    if (!leaf_4038813c_check_pair_fields(request))
        return 0;
    int status = sub_40379ce4(request, WORD(0x3fcd0294));
    return status != -1 && status != 256;
}

/* 0x403833b8. */
void sub_403833b8(void)
{
    void *lock = (void *)0x3fcb84dc;
    uint8_t *state = (uint8_t *)0x3fcd1bd8;
    xPortInIsrContext();
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    if (state[0] && state[57] && !state[58] && (WORD(0x60080b08) & 0x2010))
        sub_403809c0(ep0_sample_time());
    xPortInIsrContext();
    vPortExitCritical(lock);
}

/* 0x40384044. */
unsigned sub_40384044(unsigned endpoint)
{
    if (endpoint & 128) {
        const uint8_t *slot = (const uint8_t *)0x3fcd1c90;
        for (unsigned i = 0; i < 6; ++i, slot += 0x420)
            if (slot[60] == (uint8_t)endpoint)
                return slot[66] ? 0 : slot[0x2b1];
    }
    return 0;
}
