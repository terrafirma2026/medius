/* The state header and change records share a send lock. Writers only need
 * the short critical sections that copy and retire the queue prefix. */
#include <stdint.h>
#include <string.h>
#define BYTE(a) (*(volatile uint8_t *)(a))
#define WORD(a) (*(volatile unsigned *)(a))
#define LOCK ((void *)0x3fcb75c0)
#define SEM (*(void **)0x3fcc90a8)
#define COUNT BYTE(0x3fcc90ad)
#define QUEUE ((uint8_t *)0x3fcc90b0)
#define GUARD WORD(0x3fcc68c8)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int xQueueSemaphoreTake(void *, unsigned), xQueueGenericSend(void *, void *, unsigned, int);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int link_send_with_scratch(void *, uint8_t, uint8_t, const void *, uint16_t);
extern void app_4039c2e4_export_record_blocks(const void *, void *);
extern int64_t esp_timer_get_time(void);

typedef struct {
    uint16_t offset;
    uint8_t bits, flags;
    int32_t low, high;
} Field;

static inline __attribute__((always_inline)) void put16(uint8_t *p, unsigned n)
{
    p[0] = n;
    p[1] = n >> 8;
}

static inline __attribute__((always_inline)) void put32(uint8_t *p, unsigned n)
{
    put16(p, n);
    put16(p + 2, n >> 16);
}

static inline __attribute__((always_inline)) void describe(uint8_t *p, uint8_t *record)
{
    memset(p, 0, 102);
    p[100] = BYTE(0x3fcb75c8);
    p[81] = BYTE(0x3fcb765c);
    p[82] = BYTE(0x3fccace3);
    p[83] = BYTE(0x3fccbaf8);
    put16(p + 84, WORD(0x3fcb7660) / 1000);
    put16(p + 86, WORD(0x3fccbafc) / 1000);
    put16(p + 88, *(uint16_t *)0x3fcb765e);
    put32(p + 90, WORD(0x3fccacd8));
    put32(p + 94, WORD(0x3fccad0c));
    p[98] = BYTE(0x3fcc9a61);
    p[99] = BYTE(0x3fcccc64);
    unsigned count = BYTE(0x3fcca9c0);
    for (unsigned i = 0; i < 32 && i < count; ++i) {
        const uint8_t *binding = (uint8_t *)0x3fcca840 + i * 12;
        unsigned axis = *(const uint16_t *)(binding + 4);
        if (binding[6] == 3 && axis < 4 && (binding[9] & 2))
            p[99] |= 1u << axis;
    }
    const uint8_t *source = *(const uint8_t **)0x3fcb7670;
    unsigned index = WORD(0x3fcb7668);
    if (!BYTE(0x3fcb766c) || !source || index >= 6) return;
    p[0] = BYTE(0x3fcd0cba + index);
    p[1] = source[4];
    p[2] = source[2];
    p[3] = source[3];
    Field fields[4];
    memcpy(fields, source + 152, sizeof(fields));
    for (unsigned i = 0; i < 4; ++i) {
        const Field *f = fields + i;
        put16(p + 4 + 2 * i, f->offset);
        p[12 + i] = f->bits;
        if (f->flags) p[16] |= 1u << i;
        int32_t high = 0, low = 0;
        if (f->bits >= 32) {
            high = INT32_MAX;
            low = INT32_MIN;
        } else if (f->bits) {
            int limit = 1 << (f->bits - 1);
            low = -limit;
            high = limit - 1;
        }
        if (f->low < f->high) {
            if (f->high < high) high = f->high;
            if (f->low > low) low = f->low;
        }
        put32(p + 17 + i * 4, high);
        put32(p + 33 + i * 4, low);
    }
    app_4039c2e4_export_record_blocks((void *)0x3fcb7670, record);
    memcpy(p + 49, record, 32);
}

/* 0x40379668. Preserve the generation on a send failure so the next pass can retry. */
int sub_40379668(int allow_header)
{
    struct { uint8_t record[160]; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    uint8_t *snapshot = (uint8_t *)0x3fcc84b2;
    int accepted = 1;
    if (SEM) xQueueSemaphoreTake(SEM, -1);
    xPortEnterCriticalTimeout(LOCK, -1);
    unsigned count = COUNT;
    if (count) memcpy(snapshot, QUEUE, count * 13);
    vPortExitCritical(LOCK);

    unsigned generation = WORD(0x3fcc92c4);
    int sent = 1;
    if (WORD(0x3fcc92c0) != generation) {
        if (!allow_header) {
            accepted = 0;
            goto release;
        }
        uint8_t *header = (uint8_t *)0x3fcc844c;
        describe(header, frame.record);
        unsigned seq = BYTE(0x3fcc92bd);
        header[101] = seq == 255 ? 1 : seq + 1;
        sent = link_send_with_scratch((void *)0x3fcc8242, 56, 0, header, 102);
        if (sent) {
            WORD(0x3fcc92b8) = esp_timer_get_time();
            BYTE(0x3fcc92bd) = header[101];
            WORD(0x3fcc92c0) = generation;
        }
    }
    unsigned previous = BYTE(0x3fcc92bc), seq = 0;
    for (unsigned i = 0; i < count && !seq; ++i)
        if (!(snapshot[13 * i + 8] & 64)) seq = previous == 255 ? 1 : previous + 1;
    if (count && sent &&
        link_send_with_scratch((void *)0x3fcc8038, 57, seq, snapshot, count * 13)) {
        if (seq) BYTE(0x3fcc92bc) = seq;
        xPortEnterCriticalTimeout(LOCK, -1);
        unsigned total = COUNT;
        if (count < total) {
            memmove(QUEUE, QUEUE + 13 * count, 13 * (total - count));
            COUNT = total - count;
        } else {
            COUNT = 0;
            BYTE(0x3fcc90ac) = 0;
        }
        vPortExitCritical(LOCK);
    }
release:
    if (SEM) xQueueGenericSend(SEM, 0, 0, 0);
    if (frame.cookie != GUARD) __stack_chk_fail();
    return accepted;
}
