/* Publish each changed button, then merge the resulting state into the originating report. */
#include <stdint.h>
extern uint64_t sub_42010534(uint8_t *, const void *);
extern unsigned sub_4204a0dc(uint8_t, uint16_t, uint8_t);
extern void sub_420105e4(void *, uint64_t);
extern void sub_420425f4(unsigned, unsigned);
extern void leaf_4039dd18_publish_pair(void *, uint64_t);
extern uint64_t sub_42010bf4(void *, void *);
extern void sub_42010638(uint8_t *, const void *, uint64_t, uint8_t);
extern void sub_40379d24(void);

/* 0x4204a134. A press takes precedence when a report contains both transitions. */
void sub_4204a134(const void *change, unsigned stamp, unsigned observe)
{
    uint8_t *state = (uint8_t *)0x3fccc478;
    uint8_t *profile = (uint8_t *)0x3fccc660;
    uint64_t changed = sub_42010534(state, change);
    for (uint64_t bits = changed; bits; bits &= bits - 1) {
        unsigned id = __builtin_ctzll(bits);
        unsigned pressed = (*(uint64_t *)(state + 0x160) >> id) & 1;
        if (sub_4204a0dc(17, id, pressed) && pressed)
            sub_420105e4(state, UINT64_C(1) << id);
    }
    if (changed)
        sub_420425f4(changed & *(uint64_t *)(state + 0x160) ? 1 : 2, stamp);
    leaf_4039dd18_publish_pair(profile, *(uint64_t *)(state + 0x188));
    uint64_t current = sub_42010bf4(state, profile);
    sub_42010638(state, change, current, observe);
    sub_40379d24();
}
