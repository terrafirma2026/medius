/* Medius v3.6.2 device report state. */
#include <stdint.h>
#include <stdatomic.h>

extern uint32_t leaf_42028f14_classify_pair(uint32_t first, uint32_t second);

/* Native entry 0x403791f8. The producer publishes a word. Readers use
 * acquire ordering and report every nonzero value as one. */
uint32_t report_flag_is_set(void)
{
    const _Atomic uint32_t *flag = (const _Atomic uint32_t *)0x3fcd01f0;
    return atomic_load_explicit(flag, memory_order_acquire) != 0;
}

/* Native entry 0x4203ce9c. Preserve the last kind when classification
 * returns zero. A new kind must be written before the profile save flag. */
void update_keyboard_kind(void)
{
    uint16_t second = *(const uint16_t *)0x3fccacf2;
    uint16_t first = *(const uint16_t *)0x3fccacf4;
    uint32_t kind = leaf_42028f14_classify_pair(first, second);
    if (kind) {
        *(uint8_t *)0x3fccacf6 = (uint8_t)kind;
        *(volatile uint8_t *)0x3fccace5 = 1;
    }
}
