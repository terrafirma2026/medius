/* Fill the per-slot transport queue and service its high-resolution alarm. */
#include <stdint.h>
#include <string.h>
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern void sub_4037801c(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern void sub_4037a250(unsigned, unsigned, unsigned, unsigned);

/* 0x4202d630. Split a request into at most 64-byte chunks and start an idle channel. */
void sub_4202d630(unsigned index, uint8_t *request)
{
    unsigned end = *(uint16_t *)(request + 48);
    if (end > 501)
        end = 501;
    uint16_t *pos = (uint16_t *)(request + 50);
    uint8_t *slot = (uint8_t *)0x3fcc2ad0 + 168 * index;
    uint16_t *sizes = (uint16_t *)(slot + 88);
    void *lock = (void *)0x3fca60f4;
    while (*pos < end) {
        unsigned bytes = end - *pos;
        unsigned max = *(uint16_t *)(slot + 2);
        xPortEnterCriticalTimeout(lock, ~0u);
        if (slot[87] >= 12) {
            vPortExitCritical(lock);
            break;
        }
        unsigned offset = (slot[86] + slot[87]) % 12;
        uint8_t *data = (uint8_t *)0x3fcc0ab0 + (uint16_t)(index * 12 + offset) * 64;
        if (bytes > max)
            bytes = max;
        if (bytes > 64)
            bytes = 64;
        memcpy(data, request + 80 + *pos, bytes);
        unsigned start = 0, kind = 0, size = 0, head = 0;
        if (slot[87] < 12) {
            unsigned tail = (slot[86] + slot[87]) % 12;
            ++slot[87];
            sizes[tail] = bytes;
            if (slot[76] == 3 && !slot[78]) {
                head = slot[86];
                size = sizes[head];
                kind = slot[116];
                slot[78] = 1;
                *(uint16_t *)(slot + 84) = size;
                start = 1;
            }
        }
        vPortExitCritical(lock);
        *pos += bytes;
        sub_4037801c(index, start, 0, kind, size, head);
    }
}

/* 0x4037a2a4. Observe a wrapping cycle counter and consume the action under the timer lock. */
int sub_4037a2a4(void)
{
    unsigned target = *(volatile unsigned *)0x3fcc37a8;
    volatile uint8_t *action = (volatile uint8_t *)0x3fcc37ba;
    unsigned cycles;
    if (*action) {
        do {
            __asm__ volatile ("rsr.ccount %0" : "=a"(cycles) :: "memory");
        } while ((int32_t)(cycles - target) < 0);
    }
    void *lock = (void *)0x3fca6130;
    xPortEnterCriticalTimeout(lock, ~0u);
    unsigned next = *action;
    if (next) {
        *action = 0;
        __asm__ volatile ("rsr.ccount %0" : "=a"(cycles) :: "memory");
        volatile unsigned *stamp = (volatile unsigned *)(next == 1 ? 0x3fcc37c4u : 0x3fcc37c0u);
        *stamp = cycles;
        uint8_t *request = (uint8_t *)0x3fcc37ac;
        sub_4037a250(request[1], request[2], *(uint16_t *)(request + 4), request[6]);
    }
    vPortExitCritical(lock);
    return 0;
}
