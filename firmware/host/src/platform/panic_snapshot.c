#include <stdint.h>
extern uint32_t panic_record_checksum(void);
extern void esp_panic_handler(const uint32_t *);

/* 0x42009fe0. Commit an RTC snapshot last, after up to six caller addresses. */
void sub_42009fe0(const uint32_t *panic)
{
    volatile uint32_t *record = (volatile uint32_t *)0x50000000;
    uint32_t version = *(const uint32_t *)0x3fcb39e8;
    record[0] = 0;
    record[2] = version;
    record[3] = panic ? panic[1] + 1 : 0;
    record[4] = panic ? panic[0] : 255;
    for (unsigned i = 8; i >= 5; --i)
        record[i] = 0;
    record[15] = 0;
    for (unsigned i = 0; i < 6; ++i)
        record[9 + i] = 0;
    if (panic && panic[7]) {
        const uint32_t *frame = (const uint32_t *)panic[7];
        record[5] = frame[1];
        unsigned reason = record[3];
        if (reason == 1 || reason == 4 || reason == 5) {
            record[6] = frame[3];
            record[7] = frame[21];
            record[8] = frame[20];
            record[15] = 0;
            unsigned pc = frame[1], sp = frame[4];
            for (unsigned i = 0; i < 6; ++i) {
                if (sp - 0x3fc88010u > 0x77fef || (sp & 15))
                    break;
                const uint32_t *caller = (const uint32_t *)(sp - 16);
                unsigned next = (caller[0] & 0x3fffffffu) | 0x40000000u;
                if (pc == next || (next - 0x40000000u > 0xfffff &&
                                   next - 0x42000000u > 0xffffff))
                    break;
                sp = caller[1];
                record[9 + i] = next;
                record[15] = i + 1;
                pc = next;
            }
        }
    }
    if (record[16] == 0x54574454) {
        record[16] = 0;
        record[17] = 0x54574456;
    } else {
        volatile uint8_t *extra = (volatile uint8_t *)(record + 18);
        for (unsigned i = 0; i < 96; ++i)
            extra[i] = 0;
        record[16] = 0;
        record[17] = 0;
    }
    record[1] = panic_record_checksum();
    record[0] = 0xc0debeef;
    esp_panic_handler(panic);
}
