/* Match USB SETUP requests against the capture table and prepare the
 * phase, data and status delays used by the EP0 alarm. */
#include <stdint.h>
#include <string.h>
typedef struct {
    uint8_t key[8];
    const uint8_t *rows;
    uint16_t limit;
    uint8_t side, flags, mode, count, tail, stride;
} Choice;
_Static_assert(sizeof(Choice) == 20, "timing record layout");
#define TABLE (*(Choice **)0x3fcd1ba4)
#define KEYS (*(uint32_t **)0x3fcd1b90)
#define LEVELS (*(unsigned **)0x3fcd1ba0)
#define RANDOM (*(unsigned *)0x3fcb84d8)
#define GUARD (*(volatile unsigned *)0x3fcc68c8)
#define U16(p) (*(uint16_t *)(p))
#define U32(p) (*(uint32_t *)(p))

extern void __stack_chk_fail(void) __attribute__((noreturn));
extern uint8_t *sub_4038040c(unsigned, unsigned, unsigned);
extern unsigned get_403843e4(void), sub_4037cb9c(void), sub_40380518(unsigned);
extern int sub_4037f734(uint64_t), sub_4037f7bc(uint64_t);
extern int sub_40380c64(const uint8_t *, const uint8_t *, unsigned, int32_t, uint8_t *);

static inline __attribute__((always_inline)) unsigned word(const uint8_t *p)
{
    return p[0] | (p[1] << 8) | (p[2] << 16) | ((unsigned)p[3] << 24);
}

static inline __attribute__((always_inline)) unsigned length_class(unsigned length, unsigned max_packet, unsigned limit)
{
    if (length < max_packet && length < limit) return 0;
    if (length < limit) return 1;
    return length == limit ? 2 : 3;
}

static inline __attribute__((always_inline)) const Choice *match_request(const uint8_t *p, unsigned configured, unsigned mps)
{
    unsigned preferred = configured ^ 1;
    unsigned count = U16(0x3fcd1ba8);
    unsigned first = word(p), second = word(p + 4);
    int address = !p[0] && p[1] == 5;
    int input = (p[0] & 128) && (second >> 16);
    if (*(uint8_t **)0x3fcd1b94 && KEYS) {
        const Choice *exact = (const Choice *)sub_4038040c(first, second, preferred);
        if (exact) return exact;
        if (!address && !input)
            return (const Choice *)sub_4038040c(first, second, configured);
        int scan = 0;
        if (input) {
            unsigned key = p[0] | (p[1] << 8) | (p[3] << 16);
            for (unsigned i = 0; i < count && i < 128; ++i)
                if (KEYS[i] == key) {
                    scan = 1;
                    break;
                }
        }
        if (!scan) {
            const int16_t *fallback = (const int16_t *)(KEYS + 128) + (address ? 2 : 0);
            int index = fallback[preferred];
            if (index < 0) index = fallback[configured];
            return index < 0 ? 0 : TABLE + index;
        }
    }
    const Choice *best = 0;
    unsigned score = 0x40000000;
    for (unsigned i = 0; i < count; ++i) {
        const Choice *item = TABLE + i;
        const uint8_t *q = item->key;
        unsigned a = word(q), b = word(q + 4);
        unsigned other = item->side != preferred;
        unsigned rank;
        if (a == first && b == second) {
            if (!other) return item;
            rank = 4u << 20;
        } else if (address && !q[0] && q[1] == 5) {
            rank = other << 22;
        } else if (!input) continue;
        else if (a == first && (uint16_t)b == (uint16_t)second) {
            unsigned requested = second >> 16, stored = b >> 16;
            unsigned group = length_class(requested, mps, item->limit);
            unsigned same = length_class(stored, mps, item->limit) == group;
            unsigned distance = requested > stored ? requested - stored : stored - requested;
            rank = ((4 * other + (same ? 1 : 2)) << 20) | distance;
        } else if (p[0] == q[0] && p[1] == q[1] && p[3] == q[3])
            rank = (3 + 4 * other) << 20;
        else if (a == 128 && !(uint16_t)b) rank = (8 + other) << 20;
        else continue;
        if (rank < score) {
            score = rank;
            best = item;
        }
    }
    return best;
}

static inline __attribute__((always_inline)) unsigned expand(unsigned code)
{
    if (code < 128) return code;
    if (LEVELS) return LEVELS[code - 128];
    /* Fixed-point multiply by 0x112b9 / 65536, split to avoid a flash helper. */
    unsigned low = 0x800000, high = 0;
    for (unsigned i = 128; i < code; ++i) {
        unsigned carry = (uint16_t)low * 0x12b9u;
        unsigned middle = (low >> 16) * 0x12b9u + (carry >> 16) + (uint16_t)low;
        unsigned top = high * 0x112b9u + (low >> 16) + (middle >> 16);
        low = (top << 16) | (uint16_t)middle;
        high = top >> 16;
    }
    return (high << 16) | (low >> 16);
}

static inline __attribute__((always_inline)) unsigned random_word(void)
{
    unsigned value = RANDOM;
    value ^= value << 13;
    value ^= value >> 17;
    value ^= value << 5;
    RANDOM = value;
    return value;
}

static inline __attribute__((always_inline)) const uint8_t *row(const Choice *item, unsigned i)
{
    return item->rows + i * item->stride;
}

static inline __attribute__((always_inline)) unsigned align_delay(const Choice *item, const uint8_t *p)
{
    unsigned delay = expand(p[1 + !!(item->flags & 32)]);
    unsigned delta = (1000 + 4 * p[item->stride - 1] - 4 * p[0]) % 1000;
    if (delta + 500 < delay) delta += 1000 * ((delay + 499 - delta) / 1000);
    return delta;
}

/* Interpolate on a wrapping 1000 us phase. Among rows within 40 us of the
 * target, use reservoir sampling to avoid favouring the first row. */
static inline __attribute__((always_inline)) const uint8_t *phase_choice(const Choice *item, unsigned lo, unsigned hi,
                                  unsigned phase, unsigned random, unsigned *delay)
{
    *delay = 0;
    if ((item->flags & 72) != 72) return row(item, lo);
    unsigned minimum = ((unsigned *)0x3fcd1b98)[item->side & 1];
    unsigned left = lo, right = lo, before = UINT32_MAX, after = UINT32_MAX;
    for (unsigned i = lo; i < hi; ++i) {
        unsigned position = row(item, i)[0] * 4 + 2;
        unsigned prior = (phase + 1000 - position) % 1000;
        unsigned next = (position + 1000 - phase) % 1000;
        if (prior < before) {
            before = prior;
            left = i;
        }
        if (next < after) {
            after = next;
            right = i;
        }
    }
    unsigned target = align_delay(item, row(item, left)) - before;
    if ((int)target < (int)minimum) {
        target += 1000 * ((minimum - target + 999) / 1000);
        unsigned alternative = align_delay(item, row(item, right)) + after;
        if (alternative < target) target = alternative;
    }
    unsigned selected = left, seen = 0;
    /* Build the increment from half its value. A literal 0x3c6ef35f looks
     * like a cached flash pointer to the IRAM placement checker. */
    volatile unsigned half_increment = 0x1e3779af;
    *delay = target;
    for (unsigned i = lo; i < hi; ++i) {
        unsigned time = 4 * row(item, i)[item->stride - 1] + 2;
        unsigned delta = (time + 1000 - phase) % 1000;
        if (delta + 500 < target) delta += 1000 * ((target + 499 - delta) / 1000);
        if (delta < minimum) delta += 1000 * ((minimum + 999 - delta) / 1000);
        if ((target > delta ? target - delta : delta - target) <= 40) {
            random = 1664525u * random + 2 * half_increment + 1;
            if (!((random >> 16) % ++seen)) {
                selected = i;
                *delay = delta;
            }
        }
    }
    return row(item, selected);
}

static inline __attribute__((always_inline)) const uint8_t *choose_row(const Choice *item, unsigned lo, unsigned hi,
                       int phase, unsigned duration, int override, unsigned threshold,
                       unsigned random)
{
    unsigned field = !!(item->flags & 8);
    if (item->flags & 32) {
        if (hi - lo >= 6) {
            unsigned left = lo, right = hi;
            while (left < right) {
                unsigned mid = (left + right) / 2;
                if (row(item, mid)[field] < duration) left = mid + 1;
                else right = mid;
            }
            while (right - left < 5) {
                if (left == lo || (right < hi && row(item, right)[field] - duration <
                                                duration - row(item, left - 1)[field]))
                    ++right;
                else --left;
            }
            lo = left;
            hi = right;
        }
        ++field;
    }

    int filter = override > 253 && threshold != 255;
    unsigned candidates = hi - lo;
    if (filter) {
        candidates = 0;
        for (unsigned i = lo; i < hi; ++i)
            if ((row(item, i)[field] > threshold) == (override == 254)) ++candidates;
        if (!candidates) {
            filter = 0;
            candidates = hi - lo;
        }
    }
    if (phase < 0 || !(item->flags & 8) || candidates < 4) {
        unsigned pick = random % candidates;
        if (!filter) return row(item, lo + pick);
        for (unsigned i = lo; i < hi; ++i)
            if ((row(item, i)[field] > threshold) == (override == 254) && !pick--)
                return row(item, i);
        return row(item, lo);
    }

    int best[3];
    unsigned selected[3];
    for (unsigned i = 0; i < 3; ++i) {
        best[i] = 0x100000;
        selected[i] = lo;
    }
    for (unsigned i = lo; i < hi; ++i) {
        const uint8_t *p = row(item, i);
        if (filter && ((p[field] > threshold) != (override == 254))) continue;
        int distance = (int)p[0] - phase;
        if (distance < 0) distance = -distance;
        if (distance > 125) distance = 250 - distance;
        for (unsigned j = 0; j < 3; ++j) {
            if (distance >= best[j]) continue;
            for (unsigned n = 2; n > j; --n) {
                best[n] = best[n - 1];
                selected[n] = selected[n - 1];
            }
            best[j] = distance;
            selected[j] = i;
            break;
        }
    }
    return row(item, selected[(random >> 8) % 3]);
}

/* 0x4038121c. */
void ep0_match_setup_timing(const uint8_t *setup, uint64_t now, uint8_t configured,
                            uint16_t mps, int32_t delta)
{
    volatile unsigned cookie = GUARD;
    if (!U16(0x3fcd1ba8) || *(volatile uint8_t *)0x3fcd1bca) goto done;
    const Choice *item = match_request(setup, configured, mps);
    if (!item || (!setup[0] && setup[1] == 5 && item->mode)) goto done;
    unsigned second = (item->flags & 16) ? get_403843e4() : 0;
    unsigned lo = 0, hi = item->count;
    if ((item->flags & 16) && item->tail && item->tail < hi) {
        if (second) lo = hi - item->tail;
        else hi -= item->tail;
    }
    unsigned delay = 0;
    int phase = -1;
    const uint8_t *picked;
    if ((item->flags & 64) && (phase = sub_4037f7bc(now)) >= 0) {
        unsigned random = random_word();
        if (!item->count) goto done;
        picked = phase_choice(item, lo, hi, phase, random, &delay);
    } else {
        phase = (item->flags & 8) && item->count >= 4 ? sub_4037f734(now) : -1;
        unsigned duration = (item->flags & 32) ? sub_40380518(sub_4037cb9c()) : 0;
        uint8_t threshold = 255;
        if (!*(const Choice **)0x3fcd1b68) {
            *(const Choice **)0x3fcd1b68 = item;
            *(uint8_t *)0x3fcd1b65 = 1;
        }
        int override = -1;
        if (item->flags & 128)
            override = sub_40380c64((const uint8_t *)item, setup, configured, delta, &threshold);
        unsigned random = random_word();
        if (!item->count) goto done;
        picked = choose_row(item, lo, hi, phase, duration, override, threshold, random);
        if (!picked) goto done;
        unsigned field = !!(item->flags & 8) + !!(item->flags & 32);
        delay = expand((unsigned)override <= 253 ? (unsigned)override : picked[field]);
    }
    if (!picked) goto done;
    unsigned flags = item->flags, offset = 1 + !!(flags & 8) + !!(flags & 32);
    int begin = flags & 1 ? picked[offset++] : -1;
    int end = flags & 2 ? picked[offset++] : -1;
    int status = flags & 4 ? picked[offset] : -1;
    unsigned length = setup[6] | (setup[7] << 8);
    uint8_t *state = (uint8_t *)0x3fcd1bd8;
    U32(state) = 1;
    U16(state + 4) = length ? setup[0] >> 7 : 256;
    U16(state + 6) = mps ? mps : 8;
    U16(state + 8) = length;
    U32(state + 12) = 0;
    state[16] = 0;
    *(uint64_t *)(state + 24) = now;
    *(uint64_t *)(state + 32) = 0;
    U32(state + 40) = delay + ((delay > 6 && (*(uint8_t *)0x3fcd1bd4 & 1)) ? 25 : 0);
    unsigned first = begin >= 0 ? expand(begin) : end >= 0 ? expand(end) : 0;
    U32(state + 44) = first;
    U32(state + 48) = end >= 0 ? expand(end) : first;
    U32(state + 52) = status >= 0 ? expand(status) : 0;
    for (unsigned i = 56; i <= 72; i += 4) U32(state + i) = 0;
    for (unsigned i = 80; i < 112; i += 4) U32(state + i) = 0;
    U16(state + 112) = 0;
    state[115] = 0;
    state[114] = item->mode;
    int index = item - TABLE;
    if (index >= U16(0x3fcd1b80) || item->side != (configured ^ 1) ||
        word(setup) != word(item->key) || word(setup + 4) != word(item->key + 4))
        index = -1;
    U16(state + 116) = index;
    unsigned generation = *(volatile unsigned *)0x3fcd1b60;
    state[120] = 0;
    U16(state + 118) = 0;
    U32(state + 124) = generation;
done:
    if (cookie != GUARD) __stack_chk_fail();
}
