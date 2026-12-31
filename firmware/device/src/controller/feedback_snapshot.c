#include <stdint.h>
#include <limits.h>
#include <string.h>
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void sub_40389954(void);
extern void sub_40388e64(void);
extern int64_t esp_timer_get_time(void);
extern void sub_40388624(unsigned, unsigned, uint64_t, uint64_t, uint8_t, uint8_t, unsigned);
extern int app_4037e58c_submit_default_request(unsigned, unsigned, unsigned);
extern void app_4037e5b4_relay_transfer(unsigned, unsigned, unsigned, const void *, unsigned);
extern unsigned sub_420186a4(uint8_t *, uint32_t, const uint32_t *);
extern unsigned set_42018714(uint8_t *, uint32_t, unsigned, const uint8_t *);
extern unsigned sub_42018750(uint8_t *, uint32_t, uint8_t, const uint8_t *);

#define STATE (*(uint8_t **)0x3fcd3bcc)
#define WORD(p) (*(uint32_t *)(p))
#define HALF(p) (*(uint16_t *)(p))

static unsigned destinations(unsigned channel, unsigned mask)
{
    unsigned result = 0;
    for (unsigned i = 0; mask; ++i, mask >>= 1) {
        if (mask & 1) {
            int index = app_4037e58c_submit_default_request(channel, i, 0);
            if (index >= 0)
                result |= 1u << (index & 31);
        }
    }
    return result;
}

/* 0x42012370. Publish subscriptions for the current controller.
 * Each report carries the same event timestamp. Feedback duration values
 * reserve 0xffff for indefinite and 0xfffe for out-of-range intervals. */
void sub_42012370(unsigned mask)
{
    volatile uint32_t guard = *(volatile uint32_t *)0x3fcc68c8;
    if (STATE)
        WORD(STATE + 0xc18) = mask & 0xf000;
    sub_40389954();
    if (STATE && mask) {
        int64_t now = esp_timer_get_time();
        uint8_t *state = STATE;
        unsigned selected = WORD(state + 0xc18);
        WORD(state + 0xc18) = 0;
        uint8_t packet[32];
        if ((selected & (1u << 12)) && *(uint64_t *)(state + 24))
            sub_40388624(12, 0, *(uint64_t *)(state + 24), *(uint64_t *)(state + 0xa58),
                         0, 1, (uint32_t)now);
        if (selected & (1u << 13)) {
            unsigned targets = destinations(13, state[32]);
            unsigned n = sub_420186a4(packet, now, (uint32_t *)(state + 0xa58));
            packet[4] = 1;
            if (targets)
                app_4037e5b4_relay_transfer(13, targets, 32, packet, n);
        }
        if ((selected & (1u << 15)) && state[34]) {
            uint8_t active = state[0xa90] | (state[0xa96] << 1);
            sub_40388624(15, 0, state[34], active, 0, 1, now);
            for (unsigned i = 0; i < 2; ++i) {
                unsigned targets = destinations(15, state[34] & (1u << i));
                unsigned n = set_42018714(packet, now, i, state + 0xa90 + 6 * i);
                packet[4] = 1;
                if (targets)
                    app_4037e5b4_relay_transfer(15, targets, 32, packet, n);
            }
        }
        if (mask & (1u << 16)) {
            uint16_t feedback[22];
            memcpy(feedback, STATE + 0x990, sizeof feedback);
            for (unsigned i = 0; i < 12; ++i) {
                if (!(feedback[0] & (1u << i)))
                    continue;
                if (i < 4) {
                    int64_t end = ((int64_t *)(STATE + 0x9e8))[i];
                    int64_t left = (int64_t)((uint64_t)end - (uint64_t)now);
                    if (end == INT64_MAX) {
                        feedback[5] = 0xffff;
                    } else if (left <= 0) {
                        feedback[i + 1] = 0;
                        feedback[5] = 0xffff;
                    } else {
                        feedback[5] = left > 65534000 ? 0xfffe : (left + 999) / 1000;
                    }
                }
                unsigned n = sub_42018750(packet, now, i, (const uint8_t *)feedback);
                if (!n)
                    continue;
                int id = app_4037e58c_submit_default_request(16, i, 0);
                if (id >= 0) {
                    packet[4] = 1;
                    app_4037e5b4_relay_transfer(16, 1u << (id & 31), 32, packet, n);
                }
            }
        }
    }
    sub_40388e64();
    if (guard != *(volatile uint32_t *)0x3fcc68c8)
        __stack_chk_fail();
}
