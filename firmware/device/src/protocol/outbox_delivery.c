#include <stdint.h>
extern int sub_4203bda8(void *, void *);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern void rom_memcpy(void *, const void *, unsigned);
extern void sub_4203e404(unsigned, void *, unsigned);
extern void sub_4203e43c(void);
extern int link_send_now(unsigned, unsigned, const void *, unsigned);
extern int64_t esp_timer_get_time(void);

#define BYTE(a) (*(uint8_t *)(a))
#define HALF(a) (*(uint16_t *)(a))
#define WORD(a) (*(unsigned *)(a))
#define BUFFER (*(uint8_t **)0x3fccaa14)

/* 0x4203da98. Try the four queues in priority order. The last is optional. */
int sub_4203da98(uint8_t *type, uint8_t *sequence, void *out, uint16_t *size,
                 unsigned skip_last)
{
    void *lock = (void *)0x3fcb7638;
    struct { uint8_t type, reserved; uint16_t length; uint8_t data[192]; } item;
    for (unsigned i = 0; i < (skip_last ? 3 : 4); ++i) {
        uint8_t *queue = (uint8_t *)0x3fcb7608 + 12 * i;
        if (!HALF(queue + 10))
            continue;
        xPortEnterCriticalTimeout(lock, UINT32_MAX);
        int ok = sub_4203bda8(queue, &item);
        vPortExitCritical(lock);
        if (!ok)
            continue;
        unsigned limit = i == 0 ? 128 : i == 2 ? 192 : 76;
        if (item.length > limit) {
            ++*(volatile unsigned *)0x3fcc9a68;
            continue;
        }
        *type = item.type;
        *size = item.length;
        rom_memcpy(out, item.data, item.length);
        *sequence = BYTE(0x3fcc9a6c)++;
        return 1;
    }
    return 0;
}

/* 0x42040570. Keep the current record until the link accepts it. */
void sub_42040570(void)
{
    if (BYTE(0x3fccaa09) || !HALF(0x3fccaa28))
        return;
    if (!BYTE(0x3fccff39)) {
        WORD(0x3fccaa24) = WORD(0x3fccaa20);
        HALF(0x3fccac4c) += HALF(0x3fccaa28);
        HALF(0x3fccaa28) = 0;
        return;
    }
    unsigned current = *(volatile unsigned *)0x3fcd0290;
    if (current < *(volatile unsigned *)0x3fcd0294)
        return;
    uint16_t size;
    uint8_t *buffer = BUFFER;
    sub_4203e404(WORD(0x3fccaa24), &size, 2);
    if (size <= 510)
        sub_4203e404(WORD(0x3fccaa24) + 2, buffer + 2, size);
    if (size > 510 || size < 9) {
        if (HALF(0x3fccaa28))
            sub_4203e43c();
        return;
    }
    buffer = BUFFER;
    buffer[0] = buffer[2];
    buffer[1] = 0xa0;
    buffer[2] = 15;
    uint8_t seq = (BYTE(0x3fcb7650) + 1) | 128;
    if (!link_send_now(49, seq, buffer, size + 2))
        return;
    if (HALF(0x3fccaa28))
        sub_4203e43c();
    buffer = BUFFER;
    BYTE(0x3fcca9f9) = buffer[0];
    BYTE(0x3fcb7650) = seq;
    rom_memcpy((void *)0x3fcca9f1, buffer + 3, 8);
    WORD(0x3fccaa0c) = 0;
    HALF(0x3fccaa0a) = 0;
    *(int64_t *)0x3fccaa00 = esp_timer_get_time();
    BYTE(0x3fccaa09) = 1;
}
