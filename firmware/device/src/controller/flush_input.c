#include <stdint.h>
#include <string.h>

extern void sub_4037cd5c(void);
extern void sub_4039aaf4(void *, const void *, unsigned, void *);
extern unsigned sub_40399fe4(void *);
extern int leaf_4039a070_load_byte_at_893(void *);
extern int sub_403a36e8(unsigned, const void *, unsigned, void *, const void **, uint16_t *);
extern int sub_40399d8c(const uint8_t *, const uint8_t *, const uint8_t *, uint16_t);
extern int sub_4037d96c(unsigned, const uint8_t *, unsigned, unsigned, unsigned, uint8_t,
                        uint8_t *, void *, uint8_t, uint8_t, uint8_t *, uint8_t, int);
extern void leaf_4039a060_set_pending(void *);
extern uint64_t esp_timer_get_time(void);
extern void sub_420447e0(unsigned);
extern void __stack_chk_fail(void) __attribute__((noreturn));

/* 0x4037e224. Refresh an active controller, retaining its prior payload
 * until a changed report is available for delivery. */
void sub_4037e224(unsigned index, int token)
{
    volatile uint32_t saved = *(volatile uint32_t *)0x3fcc68c8;
    sub_4037cd5c();
    uint8_t *row = (uint8_t *)0x3fcb7668 + 0x470 * index;
    if (*(int *)row >= 0 && *(volatile uint8_t *)(row + 0x3c8) &&
        !*(volatile uint8_t *)0x3fcc9a61 && *(uint16_t *)(row + 6) <= 64) {
        uint8_t payload[64], scratch[64];
        uint8_t *state = (uint8_t *)0x3fcb7670 + 0x470 * (uint16_t)index;
        uint8_t *previous = state + 0x420;
        sub_4039aaf4(state, state + 0x380, *(uint16_t *)(row + 6), payload);
        unsigned force = row[0x46a];
        row[0x46a] = 0;
        unsigned notify = sub_40399fe4(state);
        void *pending = leaf_4039a070_load_byte_at_893(state) ? state : NULL;
        const void *out;
        uint16_t length;
        if (sub_403a36e8(*(uint32_t *)row, payload, *(uint16_t *)(row + 6),
                         scratch, &out, &length) != 1 && length <= 64 &&
            (sub_40399d8c(*(const uint8_t **)(row + 8), out, previous, length) ||
             (force && memcmp(out, previous, length)))) {
            sub_4037d96c(*(uint32_t *)row, out, length, 0, 1, out == payload ? 0 : 128,
                         NULL, pending, 0, 0, (uint8_t *)0x3fcc92f8, 0, token);
            memcpy(previous, out, length);
        } else if (pending) {
            leaf_4039a060_set_pending(pending);
        }
        *(volatile uint64_t *)(row + 0x3e0) = esp_timer_get_time();
        if (notify)
            sub_420447e0(index);
    }
    if (saved != *(volatile uint32_t *)0x3fcc68c8)
        __stack_chk_fail();
}
