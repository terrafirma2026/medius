#include <stdint.h>
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int get_403843e4(void);
extern unsigned sub_40380518(unsigned);
extern int sub_4037cbe4(unsigned, uint8_t);

/* 0x40380c64. Choose a recorded response sample. A known duration
 * restricts selection to the four closest samples, in stable order. */
int sub_40380c64(const uint8_t *record, const uint8_t *setup, unsigned enabled,
                 int32_t duration, uint8_t *status)
{
    volatile unsigned saved = *(volatile unsigned *)0x3fcc68c8;
    int result = -1;
    if (!(record[15] & 128) || duration == INT32_MIN || duration == -2 || !enabled)
        goto done;
    unsigned entries = *(uint16_t *)0x3fcd1b6e;
    if (!entries || record[14])
        goto done;
    const uint8_t *records = *(const uint8_t **)0x3fcd1ba4;
    unsigned index = (uint16_t)((record - records) / 20);
    if (index >= entries)
        goto done;
    unsigned group = (*(const uint8_t **)0x3fcd1b78)[index];
    if (group == 255)
        goto done;
    int special = duration == INT32_MIN + 1;
    unsigned side = special ? get_403843e4() : duration >= 0;
    unsigned id = (uint16_t)(2*group + side);
    const uint8_t *entry = *(const uint8_t **)0x3fcd1b74 + 4*id;
    unsigned count = entry[0];
    if (!count || count > 16)
        goto done;
    unsigned choice = entry[3];
    if (entry[2]) {
        unsigned *seed = (unsigned *)0x3fcb84d8;
        unsigned random = *seed;
        random ^= random << 13;
        random ^= random >> 17;
        random ^= random << 5;
        unsigned flags = record[15];
        unsigned stride = 2 + (flags & 1) + ((flags >> 1) & 1) + ((flags >> 2) & 1);
        const uint8_t *samples = *(const uint8_t **)0x3fcd1b70 + id*80;
        unsigned selected;
        if ((uint32_t)duration > INT32_MAX - 1u) {
            *seed = random;
            selected = ((uint64_t)count * random) >> 32;
        } else {
            int target = sub_40380518(duration);
            *seed = random;
            int distances[4];
            uint8_t closest[4];
            unsigned used = 0;
            for (unsigned i = 0; i < count; ++i) {
                int difference = samples[i*stride] - target;
                int distance = difference < 0 ? -difference : difference;
                if (used == 4 && distance >= distances[3])
                    continue;
                unsigned pos = used < 4 ? used++ : 3;
                while (pos && distance < distances[pos-1]) {
                    closest[pos] = closest[pos-1];
                    distances[pos] = distances[pos-1];
                    --pos;
                }
                distances[pos] = distance;
                closest[pos] = i;
            }
            selected = closest[((uint64_t)used * random) >> 32];
        }
        choice = samples[selected*stride + 1];
    }
    if (entry[1] == 255 && choice >= 254)
        goto done;
    if (special && (!(setup[0] & 128) || !(setup[6] | setup[7]) ||
                    !sub_4037cbe4(2000, *(volatile uint8_t *)0x3fcd1b09)))
        goto done;
    *status = entry[1];
    result = choice;
done:
    if (saved != *(volatile unsigned *)0x3fcc68c8)
        __stack_chk_fail();
    return result;
}
