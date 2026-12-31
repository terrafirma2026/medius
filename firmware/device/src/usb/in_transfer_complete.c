#include <stdint.h>
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int64_t esp_timer_get_time(void);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern void sub_403a32b0(uint8_t *, uint8_t, unsigned, uint16_t, unsigned, unsigned,
                         const void *, uint16_t);
extern void sub_4037d108(unsigned, int64_t, int64_t, unsigned);
extern void sub_4037d4d4(uint8_t *, unsigned, int64_t, unsigned);
extern int sub_403a3054(uint8_t, uint32_t, uint8_t, const void *, uint16_t);
extern void sub_403a16d4(unsigned);
extern void sub_40386e64(void);
extern void sub_403a3374(void);

/* 0x40383894. Match the completing endpoint to its current slot.
 * Wake receivers after unlocking so they see the updated slot state. */
void sub_40383894(int source, uint8_t endpoint, unsigned bytes)
{
    volatile unsigned saved = *(volatile unsigned *)0x3fcc68c8;
    int64_t now = esp_timer_get_time();
    _Alignas(4) uint8_t event[88];
    event[0] = 0;
    unsigned number = endpoint & 15;
    if (source != -1 && (*(volatile unsigned *)0x3fcc9a78 & 512))
        sub_403a32b0(event, 9, 1, number, bytes ? 0 : 2, now,
                      (uint8_t *)0x3fcbd0f4 + 64*(uint16_t)source, bytes > 64 ? 64 : bytes);
    void *lock = (void *)0x3fcb8490;
    int wake = 0, notify = 0;
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    if (!(endpoint & 128))
        goto unlock;
    const uint8_t *map = (*(uint16_t *)0x3fcd1c8c & (1u << number)) ?
                         (uint8_t *)0x3fcd1c7c : (uint8_t *)0x3fcb84e8;
    unsigned index = map[number];
    if (index >= 6)
        goto unlock;
    uint8_t *slot = (uint8_t *)0x3fcd1c90 + 1056*index;
    if (!slot[60] || slot[66] || *(volatile uint8_t *)(slot + 80))
        goto unlock;
    int immediate = slot[61] == 2;
    wake = immediate || slot[74];
    if (!immediate && wake) {
        unsigned low = *(volatile unsigned *)slot;
        uint64_t sent = (uint64_t)*(volatile unsigned *)(slot + 4) << 32 | low;
        sub_4037d108(number, now, sent, bytes);
    }
    *(volatile uint8_t *)(slot + 76) = 0;
    *(volatile uint8_t *)(slot + 77) = 1;
    slot[82] = 1;
    if (!immediate && slot[61] == 3)
        sub_4037d4d4(slot, 0, now, bytes);
    if (event[0] && source == (int)index)
        notify = sub_403a3054(9, *(unsigned *)(event + 4), 22, event + 10,
                               *(uint16_t *)(event + 8));
    sub_403a16d4(index);
unlock:
    vPortExitCritical(lock);
    if (wake)
        sub_40386e64();
    if (notify)
        sub_403a3374();
    if (saved != *(volatile unsigned *)0x3fcc68c8)
        __stack_chk_fail();
}
