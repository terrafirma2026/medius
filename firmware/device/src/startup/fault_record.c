#include <stdint.h>

/* Native entry 0x4200c3a4. The fault record reserves 96 bytes for text.
 * The caller supplies the current offset. Return the new terminator offset. */
uint32_t fault_append_text(uint32_t offset, const char *text)
{
    volatile uint8_t *message = (volatile uint8_t *)0x50000048;
    if (text) {
        while (*text && offset < 95)
            message[offset++] = (uint8_t)*text++;
    }
    message[offset] = 0;
    return offset;
}

/* Native entry 0x4200c3d4. The watchdog emits three fragments per task.
 * Only the third fragment holds its name. Keep the release string addresses. */
void fault_collect_task_name(uint32_t *cursor, const char *fragment)
{
    uint32_t state = *cursor;
    uint32_t count = state >> 16;
    uint32_t offset = (uint16_t)state;
    if (count % 3 == 2) {
        const char *prefix = count == 2 ? (const char *)0x3c052160  /* " unfed=" */
                                        : (const char *)0x3c052168; /* "," */
        offset = fault_append_text(offset, prefix);
        offset = fault_append_text(offset, fragment);
    }
    *cursor = ((count + 1) << 16) | offset;
}

/* Native entry 0x4200c444. Read each retained word once in native order. */
uint32_t fault_record_sum(void)
{
    const volatile uint32_t *words = (const volatile uint32_t *)0x50000000;
    uint32_t total = words[2];
    uint32_t reason = words[4];
    uint32_t sequence = words[3];
    total += words[5];
    uint32_t detail = words[6];
    total += words[7];
    uint32_t tail = words[15];
    uint32_t extra = words[8];
    total += 5 * reason + 3 * sequence + 7 * detail + 13 * tail + 11 * extra;
    for (unsigned i = 0; i < 6; ++i)
        total += (17 + i) * words[9 + i];
    return total;
}
