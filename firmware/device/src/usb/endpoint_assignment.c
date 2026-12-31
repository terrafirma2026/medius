/* Reconcile the parsed endpoint descriptors with six live transfer slots. */
#include <stdint.h>
#include <string.h>
#define SLOT(i) ((uint8_t *)0x3fcd1c90 + (i)*0x420)
#define MAP ((int8_t *)0x3fcb84e8)
#define QUEUES ((int8_t *)0x3fcd1c74)
#define RESET (*(uint8_t *)0x3fcd1c73)
#define GENERATION (*(uint8_t *)0x3fcd1c71)
#define MASK (*(volatile uint32_t *)0x3fcd0234)
#define U16(p,n) (*(uint16_t *)((p)+(n)))
#define U32(p,n) (*(uint32_t *)((p)+(n)))
extern void sub_420396bc(int8_t *);
extern void sub_403a15f8(unsigned, unsigned);

static void reset_slot(uint8_t *p)
{
    uint16_t packet = U16(p,56);
    uint32_t endpoint = U32(p,60);
    uint8_t parameter = p[64], queued = p[66], queue = p[67];
    memset(p, 0, 0x420);
    U16(p,56) = packet;
    U32(p,60) = endpoint;
    p[64] = parameter;
    p[66] = queued;
    p[67] = queue;
    U32(p,84) = 65535;
    if (queued) {
        *(volatile uint32_t *)(p+0x304) = *(volatile uint32_t *)(p+0x300);
        p[0x352] = 255;
        U16(p,0x3a8) = 65535;
        U32(p,0x338) = 25;
        U32(p,0x33c) = UINT32_MAX;
        U16(p,0x398) = 1;
        p[0x418] = GENERATION;
    }
    *(volatile uint8_t *)0x3fcc93b2 = 1;
}

static void configure_slot(uint8_t *p, const uint8_t *intervals)
{
    unsigned address = p[60];
    if (!address)
        return;
    unsigned bit = (address & 15) | ((address & 128) >> 3);
    if (MASK & (1u << bit))
        *(volatile uint8_t *)(p+80) = 1;
    if (!p[66]) {
        unsigned ms = intervals[address & 15];
        U32(p,44) = (p[61] != 2 && ms) ? ms*1000 : 1000;
        unsigned step = 1;
        while (step * 2 <= ms)
            step *= 2;
        U16(p,0x2b2) = step;
        U16(p,0x2b4) = 0;
    }
}

/* 0x42039e3c. */
void sub_42039e3c(const uint8_t *table, const uint8_t *addresses, const uint16_t *packets,
                  const uint8_t *intervals)
{
    int8_t before[16], after[16];
    sub_420396bc(before);
    for (int i = 0; i < 6; ++i) {
        uint8_t *p = SLOT(i);
        if (p[66] && (QUEUES[p[67]] != i || (RESET & (1u << i))))
            sub_403a15f8(i, 1);
    }
    unsigned active = 0, order = 0;
    int count = *(const int32_t *)(table+120);
    for (int i = 0; i < count; ++i) {
        const uint8_t *desc = table + i*10;
        unsigned index = desc[6];
        if (index >= 6)
            continue;
        uint8_t *p = SLOT(index);
        p[65] = desc[9] ? p[60] : 0;
        U16(p,56) = U16(desc,2);
        p[66] = 0;
        p[60] = desc[0];
        p[61] = desc[1];
        p[62] = order++;
        p[63] = desc[7];
        p[64] = desc[8];
        active |= 1u << index;
    }
    for (int i = 0; i < 6; ++i) {
        int index = QUEUES[i];
        if (index < 0)
            continue;
        uint8_t *p = SLOT(index);
        p[60] = addresses[i];
        p[61] = 3;
        U16(p,56) = packets[i];
        p[62] = 255;
        p[66] = 1;
        p[67] = i;
        active |= 1u << index;
    }
    unsigned reset = RESET;
    for (int i = 0; i < 6; ++i) {
        uint8_t *p = SLOT(i);
        if (!(active & (1u << i)))
            p[60] = p[66] = p[65] = 0;
        if (reset & (1u << i)) {
            reset_slot(p);
            reset = RESET;
        }
        configure_slot(p, intervals);
    }
    sub_420396bc(after);
    unsigned keep = 0;
    for (int i = 0; i < 6; ++i) {
        uint8_t *p = SLOT(i);
        if (p[60] && !p[66] && !(reset & (1u << i)))
            keep |= 1u << i;
    }
    for (unsigned ep = 0; ep < 16; ++ep) {
        int index = after[ep];
        if (index == -1) {
            index = before[ep] == -1 ? MAP[ep] : before[ep];
            if (index < 0 || !(keep & (1u << (index & 31))))
                index = -1;
        }
        MAP[ep] = index < -1 ? -1 : index;
    }
    memcpy(MAP + 16, QUEUES, 6);
    if (RESET)
        GENERATION = 0;
    RESET = 0;
}
