#include <stdint.h>
extern void rom_memset(void *, int, unsigned);

/* 0x4203b8a8. Track the first profile matching the report ID and length. */
void sub_4203b8a8(unsigned slot, const uint8_t *report, unsigned size, uint8_t tag)
{
    const uint8_t *config = (const uint8_t *)0x3fcb7668;
    for (unsigned profile = 0; profile < 2; ++profile) {
        if (!config[0x474 + profile * 0x470])
            continue;
        const uint8_t *entry = (const uint8_t *)0x3fccf808 + 304 * slot + 218 + 68 * profile;
        if (!entry[0] || !size || size > 64 || size != *(const uint16_t *)(entry + 2))
            continue;
        if (entry[1] && entry[1] != report[0])
            continue;
        uint8_t *present = (uint8_t *)0x3fcc9e6c + profile;
        uint8_t *cache = (uint8_t *)0x3fcc9e70 + 624 * profile + 104 * slot;
        unsigned bit = 1u << (slot & 31);
        if (!(*present & bit)) {
            rom_memset(cache, 0, 104);
            cache[0] = entry[1];
            *(uint16_t *)(cache + 64) = size;
            *present |= bit;
        }
        unsigned hash = 0x811c9dc5;
        for (unsigned i = 0; i < size; ++i)
            hash = (hash ^ report[i]) * 0x1000193;
        *(unsigned *)(cache + 68) = hash;
        cache[66] = tag;
        return;
    }
}
