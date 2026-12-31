/* Decode the 13-byte host motion stream and schedule pending deltas. */
#include <stdint.h>
#include <string.h>
#define GUARD (*(volatile unsigned *)0x3fcb3174)
#define LOCK ((void *)0x3fca6110)
#define LAST (*(int64_t *)0x3fcc3240)
#define PREVIOUS (*(uint64_t *)0x3fcc3248)
#define START (*(int64_t *)0x3fcc3418)
#define END (*(int64_t *)0x3fcc3410)
#define CONFIG ((uint8_t *)0x3fcc34d0)
#define SETTING(n) (*(uint16_t *)(CONFIG + (n)))
#define LIVE ((int32_t *)0x3fcc3420)
#define PENDING ((int32_t *)0x3fcc3430)
#define HISTORY ((int32_t *)0x3fcc3230)
#define TIMES ((int64_t *)0x3fcc3210)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int64_t esp_timer_get_time(void), __divdi3(int64_t, int64_t);
extern unsigned char motion_program_ready(void);
extern int sub_4203ec7c(int, int, int64_t, unsigned);
extern void sub_4203ecfc(int *, int *, int *, int *);
extern void sub_403911ec(uint64_t), motion_publish_status(unsigned);
typedef struct {
    uint8_t bins[160], window[128];
    uint16_t head, size;
    uint32_t total;
    uint16_t peak;
} Histogram;
typedef struct {
    int16_t x, y;
    unsigned reserved;
    int64_t due;
} Pair;
typedef struct {
    Pair entries[8];
    uint8_t count, factor;
    uint16_t pad;
    unsigned period;
    int64_t last;
} Queue;
#define QUEUE ((Queue *)0x3fcc3380)
#define RATE ((Histogram *)0x3fcc3250)

static int add(int a, int b)
{
    int64_t total = (int64_t)a + b;
    if (total < -0x40000000) return -0x40000000;
    if (total > 0x40000000) return 0x40000000;
    return total;
}

static void update_rate(uint32_t stamp)
{
    Histogram *h = RATE;
    unsigned delta = stamp - (uint32_t)PREVIOUS;
    if (PREVIOUS && delta && delta < 1000000) {
        unsigned bin = __divdi3(delta, 250);
        if (bin > 159) bin = 159;
        if (h->size == 128) {
            unsigned previous = h->window[h->head];
            if (previous < 160 && h->bins[previous]) --h->bins[previous];
        } else ++h->size;
        h->window[h->head] = bin;
        h->head = (h->head + 1) & 127;
        ++h->bins[bin];
        if (h->total != UINT32_MAX) ++h->total;
        if (h->peak > 159 || h->bins[h->peak] < h->bins[bin]) h->peak = bin;
        else if (h->peak != bin && !h->bins[h->peak]) {
            h->peak = 0;
            for (unsigned i = 1; i < 160; ++i)
                if (h->bins[i] > h->bins[h->peak]) h->peak = i;
        }
    }
    PREVIOUS = stamp;
}

static void remember(const int16_t *axes, int64_t now)
{
    for (unsigned i = 0; i < 4; ++i) {
        if (!axes[i]) continue;
        HISTORY[i] = axes[i];
        TIMES[i] = now;
    }
}

static void flush_samples(unsigned reset)
{
    LAST = 0;
    if (reset) {
        memset(PENDING, 0, 16);
        END = START = 0;
        memset(QUEUE, 0, sizeof(Queue));
        memset(HISTORY, 0, 16);
        memset(TIMES, 0, 32);
        memset((void *)0x3fcc348c, 0, 16);
    } else {
        int x = 0, y = 0;
        for (unsigned i = 0; i < QUEUE->count; ++i) {
            x += QUEUE->entries[i].x;
            y += QUEUE->entries[i].y;
        }
        QUEUE->count = 0;
        PENDING[0] = add(PENDING[0], x);
        PENDING[1] = add(PENDING[1], y);
        for (unsigned i = 0; i < 4; ++i) {
            LIVE[i] = add(LIVE[i], PENDING[i]);
            PENDING[i] = 0;
        }
        END = START = 0;
    }
    vPortExitCritical(LOCK);
    int px = 0, py = 0, x = 0, y = 0;
    sub_4203ecfc(&px, &py, &x, &y);
    xPortEnterCriticalTimeout(LOCK, -1);
    if (!reset) {
        LIVE[0] = add(LIVE[0], px);
        LIVE[1] = add(LIVE[1], py);
    }
    LIVE[0] = add(LIVE[0], x);
    LIVE[1] = add(LIVE[1], y);
}

static unsigned interval(void)
{
    return RATE->total >= 16 && RATE->peak < 159 ? 250u * RATE->peak : 0;
}

static void enqueue(int32_t *dest, int x, int y, int64_t now, unsigned delay)
{
    unsigned period = SETTING(90) | ((unsigned)SETTING(92) << 16);
    unsigned step = interval();
    if (!period) {
        if (!CONFIG[81] || !motion_program_ready())
            period = SETTING(94) | ((unsigned)SETTING(96) << 16);
        if (!period) period = 1000;
    }
    unsigned factor = 0;
    if (delay && delay <= step) {
        for (unsigned i = 1; i <= 4; ++i) {
            if (period < i * step || period > i * (step + 281)) continue;
            if (factor) {
                factor = 0;
                break;
            }
            factor = i;
        }
    }
    if (factor && QUEUE->count < 8) {
        Queue *q = QUEUE;
        q->entries[q->count++] = (Pair){x, y, 0, now + delay};
        q->factor = factor;
        q->period = period;
        return;
    }
    dest[0] = add(dest[0], x);
    dest[1] = add(dest[1], y);
    if (delay && !factor) {
        if (!END) START = now;
        END = now + delay;
    }
}

/* 0x42032ad4. Ignore incomplete trailing samples. */
void motion_samples_receive(unsigned sequence, const uint8_t *data, unsigned length)
{
    unsigned guard = GUARD;
    sequence = (uint8_t)sequence;
    length = (uint16_t)length;
    if (length < 13 || !*(uint8_t *)0x3fcc3440) goto done;
    for (unsigned offset = 0; offset + 13 <= length; offset += 13) {
        struct __attribute__((packed,aligned(4))) {
            int16_t axes[4];
            uint8_t flags;
            uint32_t stamp;
        } sample;
        memcpy(&sample, data + offset, 13);
        unsigned flags = sample.flags;
        int64_t now = esp_timer_get_time();
        xPortEnterCriticalTimeout(LOCK, -1);
        if (!(flags & 128)) update_rate(sample.stamp);
        if (flags & 64) {
            remember(sample.axes, now);
            vPortExitCritical(LOCK);
            continue;
        }
        if (flags & 6) flush_samples(flags & 4);
        vPortExitCritical(LOCK);
        unsigned delay = 0;
        if (!(flags & 0x87)) delay = (uint64_t)interval() * SETTING(88) / 100;
        int x = sample.axes[0], y = sample.axes[1];
        int consumed = (x || y) && ((flags & 128) || !(flags & 7)) &&
            CONFIG[81] && motion_program_ready() && sub_4203ec7c(x, y, now, delay);
        xPortEnterCriticalTimeout(LOCK, -1);
        int32_t *dest = flags & 1 ? LIVE : PENDING;
        if (!consumed && (x || y)) enqueue(dest, x, y, now, delay);
        if (sample.axes[2] || sample.axes[3]) {
            dest[2] = add(dest[2], sample.axes[2]);
            dest[3] = add(dest[3], sample.axes[3]);
        }
        if (!(flags & 1) && !LAST) LAST = now;
        remember(sample.axes, now);
        if (!SETTING(86) || (!PENDING[0] && !PENDING[1] && !PENDING[2] && !PENDING[3] && !QUEUE->count))
            LAST = 0;
        else if (!LAST) LAST = now;
        vPortExitCritical(LOCK);
        xPortEnterCriticalTimeout(LOCK, -1);
        unsigned count = QUEUE->count;
        vPortExitCritical(LOCK);
        if (!count) sub_403911ec(esp_timer_get_time());
        motion_publish_status(0);
    }
    if (sequence) {
        *(volatile uint8_t *)0x3fcc31e8 = sequence;
        motion_publish_status(0);
    }
done:
    if (guard != GUARD) __stack_chk_fail();
}
