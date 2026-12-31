/* Timing telemetry sent over link message 59. Each timestamp is split
 * into whole microseconds and the signed sub-microsecond remainder. */
#include <stdint.h>
#include <string.h>
typedef struct {
    int64_t first, second;
    uint32_t delay, period;
    uint16_t stride, phase, fallback, bytes, packet;
    uint8_t address;
    int8_t channel;
    uint8_t scheduled, aligned, reserved[2];
} TimingRow;
_Static_assert(sizeof(TimingRow) == 40, "timing row");
extern int64_t esp_timer_get_time(void);
extern int sub_40377cf0(int64_t, unsigned, uint64_t *);
extern int sub_403a1cc0(void);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int sub_40377444(int64_t);
extern unsigned sub_40377df0(void *, void *, uint8_t *, int64_t);
extern int link_send_now(unsigned, unsigned, const void *, unsigned);

static int reference_time(int64_t now, uint64_t *time)
{
    if (sub_40377cf0(now, 0, time))
        return 1;
    if (!sub_403a1cc0())
        return 0;
    uint8_t *status = (uint8_t *)0x3fcc9558;
    void *lock = (void *)0x3fcb8490;
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    uint64_t base = (uint64_t)INT64_MIN;
    if (status[24] && status[26] > 15 && status[25] < 2)
        base = *(uint64_t *)(status + 16) + 50000;
    vPortExitCritical(lock);
    if (base == (uint64_t)INT64_MIN || !sub_40377444(now) || *(volatile uint8_t *)0x3fcc9a61)
        return 0;
    *time = base + 400000;
    return 1;
}

static unsigned stride(const TimingRow *row)
{
    if (row->channel >= 0)
        return row->stride;
    unsigned ms = (uint8_t)(row->period / 1000);
    unsigned step = 1;
    while (step * 2 <= ms)
        step *= 2;
    return step;
}

static uint64_t align_time(uint64_t base, unsigned frame, unsigned phase, unsigned step, unsigned delay)
{
    unsigned frames = 0;
    if (step > 1)
        frames = (step - ((frame+1-phase) & 2047) % step) % step;
    return base + frames*UINT64_C(1000000) + delay*UINT64_C(1000);
}

static int64_t recent_sample(const TimingRow *row, int64_t now)
{
    unsigned packet = row->packet ? row->packet : 8;
    unsigned n = row->bytes ? (row->bytes - 1) % packet + 1 : 0;
    unsigned wire = 2 * ((88*n + 385) / 10 + 60) / 3;
    int64_t a = row->first ? row->first - wire + 15 : 0;
    int64_t b = row->second ? row->second - 10 : 0;
    int64_t latest = a > b ? a : b;
    return latest && now - latest < 100000 + (int64_t)row->period ? latest : 0;
}

static void stamp(uint8_t *dest, int64_t t)
{
    int32_t whole = t / 1000;
    int16_t rest = t % 1000;
    memcpy(dest, &whole, 4);
    memcpy(dest+4, &rest, 2);
}

/* 0x420418c8. */
int sub_420418c8(void)
{
    int64_t now = esp_timer_get_time();
    uint64_t reference = 0, candidate = 0;
    unsigned valid = reference_time(now, &reference);
    unsigned mode = *(uint8_t *)0x3fcd0208;
    int selected = *(uint8_t *)0x3fcb766c ? *(int *)0x3fcb7668 : -1;
    TimingRow rows[6];
    uint64_t status[4];
    uint8_t active;
    unsigned count = sub_40377df0(rows, status, &active, now);
    unsigned frame = (uint16_t)status[0], default_delay = 0;
    for (unsigned i = 0; i < count; ++i)
        if (rows[i].channel >= 0 && rows[i].channel == selected)
            default_delay = rows[i].delay;
    uint8_t message[55];
    unsigned size = 7;
    for (unsigned i = 0; i < count; ++i) {
        const TimingRow *row = &rows[i];
        unsigned step = stride(row);
        unsigned delay = row->delay ? row->delay : default_delay;
        uint64_t t = 0;
        if (row->channel >= 0) {
            if (step > 1 && valid && row->aligned) {
                if (delay)
                    t = align_time(status[2], frame, row->phase, step, delay);
            } else if (mode == 1 && row->address) {
                int64_t sample = recent_sample(row, now);
                if (sample) {
                    t = (uint64_t)sample * 1000;
                    if (!candidate || row->channel == selected)
                        candidate = t;
                }
            }
        }
        if (!t && row->scheduled && active && row->fallback != 65535)
            t = align_time(status[2], frame, row->fallback, step, delay ? delay : 100);
        if (!row->scheduled) step = 0;
        if (size + 8 <= sizeof(message)) {
            message[size] = row->address;
            message[size+1] = step > 255 ? 255 : step;
            stamp(message+size+2, t);
            size += 8;
        }
    }
    if (!valid && candidate) {
        reference = candidate;
        valid = 1;
    }
    message[0] = 2 + valid;
    stamp(message+1, reference);
    return link_send_now(59, 0, message, size);
}
