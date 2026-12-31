#include <stdint.h>

extern unsigned report_resolve_endpoint(unsigned);
extern int sub_403771fc(unsigned);
extern void __stack_chk_fail(void) __attribute__((noreturn));
unsigned sub_403a140c(unsigned, uint8_t *);

/* 0x403a140c. Look up an IN slot, falling back to the active endpoint map.
 * The alternate queue uses 84-byte records with inverted ownership flags.
 * Normal queues use an eight-position ring and can hold one extra report. */
unsigned sub_403a140c(unsigned address, uint8_t *all_packets)
{
    uint8_t *slots = (uint8_t *)0x3fcd1c90;
    *all_packets = 0;
    if (!(address & 0x80))
        return 0;
    unsigned id = 0;
    while (id < 6 && slots[id * 0x420 + 60] != (uint8_t)address)
        ++id;
    if (id == 6) {
        unsigned ep = address & 15;
        const int8_t *map = (*(uint16_t *)0x3fcd1c8c & (1u << ep)) ?
                            (const int8_t *)0x3fcd1c7c : (const int8_t *)0x3fcb84e8;
        id = (unsigned)map[ep];
        if (id >= 6 || !slots[id * 0x420 + 60] || slots[id * 0x420 + 66])
            return 0;
    }
    uint8_t *slot = slots + id * 0x420;
    unsigned all = slot[61] == 2;
    *all_packets = all;
    uint8_t count = 0;
    if (slot[66]) {
        unsigned entries = slot[0x2f8];
        for (unsigned i = 0; i < entries; ++i)
            count += !slot[153 + i * 84];
        if (slot[0x2fc] && !slot[69])
            ++count;
        return count;
    }
    volatile uint8_t *ring = slot + 0x268;
    for (uint8_t i = 0; i < ring[1]; ++i) {
        if (all || slot[153 + 66 * ((ring[0] + i) & 7)])
            ++count;
    }
    if (((volatile uint8_t *)slot)[76] && (all || slot[74]))
        ++count;
    return count;
}

static inline __attribute__((always_inline)) int recent(uint64_t now, uint64_t last)
{
    return (int64_t)(now - last) < 20000;
}

/* 0x40379258. Include recently received reports from
 * endpoint aliases and apply the in-flight correction before saturation. */
unsigned endpoint_outstanding_count(unsigned address, uint32_t unused, uint64_t now)
{
    volatile uint32_t saved = *(volatile uint32_t *)0x3fcc68c8;
    unsigned ep = address & 15;
    const uint64_t *activity = (const uint64_t *)0x3fcc9498;
    const uint8_t *pending = (const uint8_t *)0x3fcc9518;
    uint64_t last = activity[ep];
    uint8_t all = 0;
    unsigned resolved = report_resolve_endpoint(address);
    const uint8_t *ids = (const uint8_t *)0x3fcd0cba;
    int limit = *(const int *)0x3fcd0ce4;
    int slot = 0;
    while (slot < limit && slot < 6 && ids[slot] != resolved)
        ++slot;
    unsigned total;
    if (slot < limit && slot < 6) {
        total = recent(now, last) ? pending[ep] : 0;
        const volatile int8_t *peers = (const volatile int8_t *)0x3fcb84b4;
        for (unsigned i = 1; i < 16; ++i)
            if (i != ep && peers[i] == slot && pending[i] && recent(now, activity[i]))
                total += pending[i];
        total += sub_403a140c(resolved, &all);
    } else {
        total = sub_403a140c(address, &all);
        int group = sub_403771fc(address);
        const int8_t *peers = (const int8_t *)0x3fcb84e8;
        for (unsigned i = 1; i < 16; ++i) {
            if (i != ep && (group == -1 || peers[i] != group))
                continue;
            if (pending[i] && (all || recent(now, activity[i])))
                total += pending[i];
        }
    }
    if (*(volatile uint8_t *)0x3fcc9a61 && total && !all)
        --total;
    if (saved != *(volatile uint32_t *)0x3fcc68c8)
        __stack_chk_fail();
    return total > 255 ? 255 : total;
}
