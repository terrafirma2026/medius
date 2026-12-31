#include <stdint.h>
#include <string.h>
extern unsigned sub_420408e0(unsigned, unsigned, uint8_t *);
extern void sub_42036cf4(uint8_t *, uint8_t, void *);
extern int sub_420371a4(const uint8_t *);
extern unsigned leaf_4039aa1c_is_pending(const void *);
extern void sub_4204474c(unsigned, const void *, unsigned, const void *);
extern int sub_40399d8c(const uint8_t *, const uint8_t *, const uint8_t *, uint16_t);
extern void sub_4203c618(void);
extern void app_4203b820_clear_active_record(unsigned);
extern void sub_4203c920(unsigned);
extern void sub_4203d1c4(uint8_t *);
extern void sub_42037aa0(uint8_t *, const uint8_t *);
extern void __stack_chk_fail(void) __attribute__((noreturn));
#define GUARD (*(volatile uint32_t *)0x3fcc68c8)
typedef struct {
    uint8_t report[64];
    uint16_t length;
    uint8_t forced, reserved;
    uint32_t fingerprint;
    uint8_t inputs[32];
} Profile;

/* 0x42045c30. Save the outgoing report and held keys before changing profiles. */
int sub_42045c30(unsigned channel, unsigned profile, uint16_t length, uint8_t id)
{
    volatile uint32_t saved = GUARD;
    uint8_t inputs[32] = {0}, report[64], summary[36];
    uint8_t *valid = (uint8_t *)0x3fcc9e6c + (channel - 1);
    Profile *profiles = (Profile *)0x3fcc9e70 + 6 * (channel - 1);
    int changed = 0;
    if (*valid & (1u << profile)) {
        memcpy(inputs, profiles[profile].inputs, 32);
        unsigned fingerprint = sub_420408e0(channel, profile, report);
        changed = profiles[profile].fingerprint != fingerprint;
    }
    *valid &= ~(1u << profile);
    uint8_t *row = (uint8_t *)0x3fcb7668 + 1136 * channel;
    uint8_t *state = row + 8, *packet = row + 0x388, *previous = row + 0x428;
    int old = *(int *)row;
    int list = channel == 2;
    if (row[4] && old >= 0 && *(volatile uint8_t *)(row + 0x3c8) &&
        *(uint16_t *)(row + 6) <= 64) {
        Profile *p = profiles + old;
        memcpy(p->report, packet, 64);
        p->length = *(uint16_t *)(row + 6);
        memset(p->inputs, 0, 32);
        sub_42036cf4(state, list, p->inputs);
        *valid |= 1u << *(unsigned *)row;
        p->fingerprint = sub_420408e0(channel, *(unsigned *)row, report);
        p->forced = 0;
        if (sub_420371a4(state) || leaf_4039aa1c_is_pending(state) || row[0x46a]) {
            sub_4204474c(*(unsigned *)row, report, p->length, previous);
        } else if ((*(uint8_t *)0x3fccaa41 & (1u << channel)) ||
                   (!*(uint8_t *)0x3fccdc52 &&
                    sub_40399d8c(*(const uint8_t **)state, report, previous, p->length))) {
            uint32_t hash = 0x811c9dc5;
            for (unsigned i = 0; i < p->length; ++i)
                hash = (hash ^ previous[i]) * 0x1000193u;
            p->fingerprint = hash;
            p->forced = (*(uint8_t *)0x3fccaa41 >> channel) & 1;
        }
    }
    sub_42036cf4(state, list, inputs);
    *(unsigned *)row = profile;
    sub_4203c618();
    *(uint16_t *)(row + 6) = length;
    *(uint8_t **)state = (uint8_t *)0x3fccf808 + 304 * (uint16_t)profile;
    memset(packet, 0, 64);
    packet[0] = id;
    memcpy(previous, packet, 64);
    app_4203b820_clear_active_record(channel);
    *(uint16_t *)(row + 0x468) = 0;
    row[4] = 1;
    sub_4203c920(channel);
    sub_4203d1c4(summary);
    sub_42037aa0((uint8_t *)0x3fccc660, summary);
    uint8_t *watch = (uint8_t *)0x3fcca350 + 122 * channel;
    for (unsigned i = 0; i < watch[0] && i < 40; ++i)
        if (watch[i + 1] == profile)
            changed = 1;
    if (saved != GUARD)
        __stack_chk_fail();
    return changed;
}
