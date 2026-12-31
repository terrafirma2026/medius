#include <stdint.h>
#include <string.h>

extern int sub_40378500(void *, unsigned, const void *, unsigned, unsigned, unsigned,
                         uint8_t, unsigned, uint8_t, unsigned, int);
extern void leaf_4039a060_set_pending(uint8_t *);

/* 0x4037d24c. Acknowledge a queued IN packet. Recover a packet that
 * did not reach the bus unless its transfer mode allows immediate completion. */
int sub_4037d24c(unsigned index, void *data, uint8_t *length, uint8_t *flags)
{
    uint8_t *slot = (uint8_t *)0x3fcd1c90 + index * 0x420;
    unsigned ep = slot[60] & 15;
    if (slot[0x2fc] != 1 || !ep)
        return 0;
    *(volatile uint8_t *)0x3fcc93b2 = 1;
    uint32_t left = *(volatile uint32_t *)(0x60080910u + 32 * ep) & 0x03f80000u;
    *(volatile uint32_t *)(0x60080908u + 32 * ep) = 3;
    if (!left) {
        *(volatile uint8_t *)(slot + 77) = 1;
        slot[82] = 1;
    }
    unsigned mode = slot[71];
    uint32_t generation = *(uint32_t *)(slot + 48);
    slot[71] = 0;
    *(uint32_t *)(slot + 48) = 0;
    const uint8_t *packet = (const uint8_t *)0x3fcbd0f4 + index * 64;
    int retry = left && mode != 2;
    unsigned extra = 0;
    if (retry && slot[0x2f8] < 8) {
        sub_40378500(slot + 88, 0, packet, slot[68], slot[69], *(volatile uint8_t *)(slot + 70),
                     slot[73], *(uint32_t *)(slot + 52), slot[72], generation, -1);
    } else {
        if (retry) {
            volatile uint32_t *counter = slot[68] ? (volatile uint32_t *)0x3fccff30 :
                                                  (volatile uint32_t *)0x3fcd0760;
            ++*counter;
        } else if (!left && mode != 2 && !slot[68]) {
            extra = 2;
        }
        if (generation)
            leaf_4039a060_set_pending((uint8_t *)generation);
    }
    slot[0x2fc] = slot[0x3a2] = 0;
    if (left)
        slot[0x3ad] = 0;
    if (retry)
        return 0;
    *flags = extra | *(volatile uint8_t *)(slot + 70);
    unsigned bytes = slot[68] < 64 ? slot[68] : 64;
    *length = bytes;
    memcpy(data, packet, bytes);
    return 1;
}
