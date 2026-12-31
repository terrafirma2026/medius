/* Refresh controller work indicators and release pending channels. */
#include <stdint.h>
#define STATE ((uint8_t *)0x3fccc478)
#define PROFILE ((uint8_t *)0x3fccc660)
#define DIRTY (*(volatile uint8_t *)0x3fccc475)
#define MASK(n) (*(uint64_t *)(STATE + (n)))
extern uint64_t sub_42010bf4(uint8_t *, uint8_t *);
extern int sub_42010c48(uint8_t *, unsigned, uint64_t);
extern int sub_4203e4cc(void);
extern void sub_4039cd64(uint8_t *, unsigned, int64_t);
extern void sub_420122ac(void);
extern int leaf_4039c2c8_pending_byte(uint8_t *);
extern int leaf_40399d68_is_ready(uint8_t *);
extern void sub_4037e3bc(unsigned);
extern void sub_420445d0(void);
extern int sub_4039d49c(uint8_t *);
extern int sub_42011fb4(void);

/* 0x40379d24. Publish change and activity flags for the current output mapping. */
void sub_40379d24(void)
{
    if (!MASK(0x158))
        return;
    unsigned changed = 0;
    if (!*(uint8_t *)0x3fcc9092) {
        uint64_t sample = sub_42010bf4(STATE, PROFILE);
        changed = sub_42010c48(STATE, 0, sample);
    }
    DIRTY = changed;
    unsigned active = MASK(0x1a8) || sub_4203e4cc() || MASK(0x1a0) || (PROFILE[0x603] & 32);
    const uint8_t *rules = (const uint8_t *)0x3fcca840;
    unsigned count = rules[0x180];
    for (unsigned i = 0; i < count && i < 32; ++i) {
        const uint8_t *rule = rules + 12 * i;
        if (rule[6] == 17)
            active |= (rule[9] >> 1) & 1;
    }
    *(volatile uint8_t *)0x3fccc474 = active;
}

/* 0x403a430c. Process enabled groups and wake blocked channels with pending bytes. */
unsigned sub_403a430c(int64_t now, unsigned excluded)
{
    if (PROFILE[0x600])
        sub_4039cd64(PROFILE, 0, now);
    uint8_t *pending = (uint8_t *)0x3fccc658;
    unsigned requests = *pending;
    unsigned groups = requests | (PROFILE[0x603] & ~excluded);
    *pending = 0;
    if (groups & 24)
        sub_420122ac();
    if (groups & 32)
        sub_40379d24();
    for (unsigned channel = 1; channel <= 2; ++channel) {
        uint8_t *state = (uint8_t *)0x3fcb7ae0 + 0x470 * (channel - 1);
        if ((requests & (1u << channel)) && state[-4] &&
            leaf_4039c2c8_pending_byte(state) && !leaf_40399d68_is_ready(state))
            sub_4037e3bc(channel);
    }
    sub_420445d0();
    if ((requests & 7) || sub_4039d49c(PROFILE) || sub_42011fb4())
        return 1;
    return DIRTY & 1;
}
