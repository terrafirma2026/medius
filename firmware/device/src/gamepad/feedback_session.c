/* Apply an output report to the current gamepad. Preserve per-channel
 * deadlines, edge notifications, and the optional driver transformations. */
#include "gamepad.h"
#define ACTIVE (*(uint8_t *volatile *)0x3fcd3bcc)
#define PENDING (*(volatile uint8_t *)0x3fcd3bc9)
typedef struct {
    uintptr_t other[13];
    int (*parse)(void *, void *, uint16_t, void *);
    int (*adjust)(void *, void *, uint16_t, uint16_t *, uint8_t *);
    uintptr_t reserved;
    void (*rewrite)(void *, void *, uint16_t, unsigned, void *);
} OutputOps;
extern int64_t esp_timer_get_time(void);
extern void sub_403887b4(int64_t);
extern unsigned sub_4038bb24(const void *, const void *, unsigned);
extern void sub_42017074(uint8_t *, const uint8_t *, uint16_t);
extern unsigned sub_42018808(const uint8_t *, uint8_t);
extern unsigned sub_40388738(unsigned, unsigned, int, int);
extern unsigned sub_42018750(uint8_t *, uint32_t, uint8_t, const uint8_t *);
extern void app_4037e5b4_relay_transfer(unsigned, unsigned, unsigned, const void *, unsigned);
extern void sub_42011038(unsigned, uint32_t);
extern unsigned sub_40388804(int64_t, uint8_t *, uint8_t *, uint8_t *);
extern void sub_42010dd8(const uint16_t *, unsigned, unsigned, unsigned, unsigned, uint64_t);
extern unsigned sub_403883dc(int64_t, const uint16_t *, unsigned);
extern unsigned sub_4038bb68(const uint8_t *, const uint8_t *, unsigned);
extern int sub_40388d0c(int64_t);
extern void sub_40388e64(void);

static void notify_fields(uint16_t changed, uint32_t stamp, uint8_t *before, uint8_t *input)
{
    for (unsigned i = 0; changed; ++i, changed >>= 1) {
        if (!(changed & 1))
            continue;
        unsigned value = sub_42018808(input, i);
        unsigned previous = sub_42018808(before, i);
        unsigned route = sub_40388738(16, i, previous, value);
        uint8_t message[32];
        unsigned size = sub_42018750(message, stamp, i, input);
        message[4] = 1;
        if (route)
            app_4037e5b4_relay_transfer(16, route, 32, message, size);
        sub_42011038(i, value);
    }
}

/* 0x42011110. */
int sub_42011110(void *report, uint16_t length, uint32_t stamp, uint8_t internal)
{
    const OutputOps *ops = *(const OutputOps **)ACTIVE;
    int64_t now = esp_timer_get_time();
    uint16_t input[22] = {0}, source[22], output[22];
    uint8_t *bytes = (uint8_t *)input, *result = (uint8_t *)output;
    int status = ops->parse(ACTIVE, report, length, input);
    sub_403887b4(now);

    uint8_t *device = ACTIVE;
    uint16_t *current = (uint16_t *)(device + 0x990);
    int64_t *deadline = (int64_t *)(device + 0x9e8);
    unsigned extended = input[0] & 0xfc0;
    uint16_t changed = (extended & ~current[0]) | sub_4038bb24(input, current, extended);
    unsigned duration = input[5];
    for (unsigned i = 0; i < 4; ++i) {
        if (!(input[0] & (1u << i)))
            continue;
        unsigned value = input[i+1];
        if (now < deadline[i]) {
            if (value != current[i+1] || (value && duration != 65535))
                changed |= 1u << i;
        } else if (value) {
            changed |= 1u << i;
        }
        deadline[i] = duration == 65535 ? INT64_MAX : now + 1000 * duration;
    }
    rom_memcpy(output, current, sizeof(output));
    sub_42017074((uint8_t *)current, bytes, input[0]);
    current[0] |= input[0];
    current[20] |= input[20];
    unsigned channels = input[0] & 15;
    if (bytes[42])
        device[0xa40] |= channels;
    else
        device[0xa40] &= ~channels;
    notify_fields(changed, stamp, result, bytes);

    uint8_t requested;
    unsigned ready = sub_40388804(now, (uint8_t *)source, result, &requested);
    device = ACTIVE;
    uint64_t saved = *(uint64_t *)(device + 0xa28);
    uint8_t options[4] = { requested, 0, 15, 0 };
    unsigned fields = (input[0] | input[20]) & 0xfc0;
    if (channels)
        *(uint16_t *)(device + 0xa44) = 0;
    bool can_adjust = (ready & 15) && !(internal & 1);
    if (can_adjust && ops->adjust &&
        ops->adjust(device, report, length, output + 1, options)) {
        sub_42010dd8(output, options[2], options[3] || !channels ? 65535 : input[5],
                     options[3], requested, now);
    } else if (channels) {
        sub_42010dd8(source, channels, input[5], 0, requested, now);
    }
    if (sub_403883dc(now, output, requested))
        *(uint64_t *)(ACTIVE + 0xa28) = saved;

    uint8_t *selected = (uint8_t *)source;
    if ((!internal || (!channels && can_adjust && !ops->adjust)) && ops->rewrite) {
        unsigned diff = sub_4038bb68(result, (uint8_t *)source, fields);
        if (diff) {
            ops->rewrite(ACTIVE, report, length, diff, output);
            selected = result;
        }
    }
    if (fields) {
        sub_42017074(ACTIVE + 0x9bc, selected, fields);
        device = ACTIVE;
        *(uint16_t *)(device + 0x9bc) |= fields;
        *(uint16_t *)(device + 0xa4a) &= ~fields;
    }
    PENDING = sub_40388d0c(now);
    sub_40388e64();
    return status;
}
