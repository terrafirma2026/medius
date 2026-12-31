#include <stdint.h>
#include <string.h>
extern int sub_4037d24c(unsigned, void *, uint8_t *, uint8_t *);

/* 0x403a19d0. Reconcile a cancelled IN transfer with the pending report
 * ring. A packet still owned by the controller goes back at the front. */
int sub_403a19d0(uint8_t address, void *data, uint8_t *length, uint8_t *flags)
{
    unsigned offset = (address & 15) * 32;
    int copied = 0;
    for (unsigned index = 0; index < 6; ++index) {
        uint8_t *row = (uint8_t *)0x3fcd1c90 + index * 1056;
        if (!row[60] || row[60] != address)
            continue;
        if (row[66]) {
            copied |= (uint8_t)sub_4037d24c(index, data, length, flags);
            continue;
        }
        volatile uint8_t *pending = row + 76;
        unsigned ready = *pending;
        if (!ready)
            continue;
        *(volatile uint8_t *)0x3fcc93b2 = 1;
        *pending = 0;
        if (row[68] > 64)
            row[68] = 64;
        unsigned packets = *(volatile uint32_t *)(0x60080910 + offset) & (127u << 19);
        *(volatile uint32_t *)(0x60080908 + offset) = 3;
        const void *buffer = (uint8_t *)0x3fcbd0f4 + index * 64;
        volatile uint8_t *head = row + 616, *count = row + 617;
        if (!packets) {
            *(volatile uint8_t *)(row + 77) = 1;
            row[82] = 1;
            memcpy(data, buffer, row[68]);
            *length = row[68];
            *flags = 0;
            copied = ready;
        } else if (*count == 8) {
            ++*(volatile uint32_t *)0x3fcd0760;
        } else {
            unsigned previous = (*head + 7) & 7;
            uint8_t *entry = row + 88 + previous * 66;
            memcpy(entry, buffer, row[68]);
            entry[64] = row[68];
            unsigned saved_flags = row[74];
            *head = previous;
            unsigned used = *count;
            entry[65] = saved_flags;
            *count = used + 1;
        }
    }
    return copied;
}
