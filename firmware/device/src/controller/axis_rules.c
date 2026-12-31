#include <stdint.h>
#include <string.h>
#include <stdbool.h>
#include <stddef.h>

typedef struct {
    uint8_t mode, reserved[7];
    int32_t threshold, gain;
    uint8_t metadata[5], source_type;
    uint16_t source;
    uint8_t extra, target_type;
    uint16_t target;
    uint8_t enabled, padding[3], steps, pad[3];
    int32_t reverse_gain, remainder[2];
} Rule;
_Static_assert(sizeof(Rule) == 48 && offsetof(Rule, remainder) == 40, "mapping rule");

typedef struct {
    int32_t slots[4][9];
    uint32_t period;
    int64_t last;
} History;

extern int64_t __divdi3(int64_t, int64_t);
extern int64_t __moddi3(int64_t, int64_t);
extern void __stack_chk_fail(void) __attribute__((noreturn));

static inline __attribute__((always_inline)) int32_t clamp_axis(int64_t value)
{
    return value > INT32_MAX ? INT32_MAX : value < INT32_MIN ? INT32_MIN : value;
}

static inline __attribute__((always_inline)) void update_history(
    History *history, int64_t now, const int32_t *input, unsigned enabled)
{
    int64_t tick = __divdi3(now, history->period);
    if ((int64_t)((uint64_t)tick - history->last) > 8) {
        memset(history->slots, 0, sizeof(history->slots));
    } else {
        for (int64_t n = history->last+1; n <= tick; n++) {
            int slot = n % 9;
            for (unsigned axis = 0; axis < 4; axis++)
                history->slots[axis][slot] = 0;
        }
    }
    history->last = tick;
    int slot = tick % 9;
    for (unsigned axis = 0; axis < 4; axis++)
        if (enabled & (1u << axis)) {
            int32_t *entry = &history->slots[axis][slot];
            *entry = clamp_axis((int64_t)*entry + input[axis]);
        }
}

/* 0x4039d094. Apply enabled axis routes in both directions. Accumulate
 * fractional gain per direction and carry incomplete steps to the next report. */
void sub_4039d094(uint8_t *state, uint8_t enabled, int32_t *axes, int64_t now)
{
    volatile uint32_t *guard = (volatile uint32_t *)0x3fcc68c8;
    volatile uint32_t saved = *guard;
    int64_t result[4] = {0};
    uint8_t blocked[4] = {0};
    bool history = false;
    for (unsigned i = 0; i < state[0x600]; i++) {
        Rule *rule = (Rule *)(state + 48*i);
        if (!rule->enabled)
            continue;
        for (unsigned reverse = 0; reverse <= (rule->mode == 1); reverse++) {
            unsigned type = reverse ? rule->target_type : rule->source_type;
            unsigned source = reverse ? rule->target : rule->source;
            unsigned target_type = reverse ? rule->source_type : rule->target_type;
            unsigned target = reverse ? rule->source : rule->target;
            if (type != 1 || !(enabled & (1u << (source & 31))))
                continue;
            if (target_type == 1 && !(enabled & (1u << (target & 31))))
                continue;
            if (target_type == 2)
                history = true;
            int32_t threshold = rule->threshold;
            if (rule->mode != 2) {
                if (target_type || !threshold)
                    blocked[source] |= 3;
                else
                    blocked[source] |= threshold > 0 ? 1 : 2;
            }
            if (target_type == 1) {
                int32_t gain = reverse ? rule->reverse_gain : rule->gain;
                int64_t fixed = (int64_t)axes[source] * gain + rule->remainder[reverse];
                int64_t whole = (fixed + (fixed < 0 ? 65535 : 0)) >> 16;
                result[target] += whole;
                rule->remainder[reverse] = (uint32_t)fixed - ((uint32_t)whole << 16);
            } else if (!target_type) {
                int64_t movement = axes[source];
                int64_t distance = rule->remainder[reverse] + (threshold < 0 ? -movement : movement);
                if (distance < 0)
                    distance = 0;
                uint32_t stride = threshold < 0 ? 0u-(unsigned)threshold : (unsigned)threshold;
                int64_t steps = __divdi3(distance, stride) + rule->steps;
                rule->steps = steps > 32 ? 32 : steps;
                rule->remainder[reverse] = __moddi3(distance, stride);
            }
        }
    }
    if (history)
        update_history((History *)(state + 0x700), now, axes, enabled);
    for (unsigned axis = 0; axis < 4; axis++) {
        unsigned direction = axes[axis] > 0 ? 1 : 2;
        if (!(blocked[axis] & direction))
            result[axis] += axes[axis];
        axes[axis] = clamp_axis(result[axis]);
    }
    if (saved != *guard)
        __stack_chk_fail();
}
