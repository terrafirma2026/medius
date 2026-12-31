/* A 128-sample interval histogram for each of the eight extended movement channels. */
#include <stdint.h>
typedef struct {
    uint8_t bins[160], history[128];
    uint16_t cursor, used;
    unsigned samples;
    uint16_t mode, reserved;
} IntervalHistory;
_Static_assert(sizeof(IntervalHistory) == 300, "interval history stride");
extern void input_state_lock(void);
extern void input_state_unlock(void);
extern void sub_4037cd5c(void);
extern int64_t esp_timer_get_time(void);
extern unsigned sub_4038ab90(unsigned, int, unsigned);
extern void sub_4203ecd0(unsigned);
extern uint64_t rom_unsigned_divide64(uint64_t, uint64_t);

/* 0x40376fe8. Drop the oldest contribution when full. Preserve the current mode on a tie. */
void sub_40376fe8(IntervalHistory *history, unsigned unused, int64_t elapsed)
{
    (void)unused;
    if (elapsed <= 0)
        return;
    unsigned bin = elapsed / 250;
    if (bin > 159)
        bin = 159;
    unsigned slot = history->cursor;
    if (history->used == 128) {
        unsigned old = history->history[slot];
        if (old < 160 && history->bins[old])
            --history->bins[old];
    } else {
        ++history->used;
    }
    history->history[slot] = bin;
    history->cursor = (slot + 1) & 127;
    unsigned count = ++history->bins[bin];
    if (history->samples != UINT32_MAX)
        ++history->samples;
    unsigned mode = history->mode;
    if (mode >= 160 || history->bins[mode] < count) {
        history->mode = bin;
    } else if (!history->bins[mode] && mode != bin) {
        unsigned peak = 0;
        for (unsigned i = 0; i < 160; ++i)
            if (history->bins[i] > peak) {
                mode = i;
                peak = history->bins[i];
            }
        history->mode = mode;
    }
}

/* 0x42049ac0. Apply the configured percentage only to mature, unflagged streams. */
void input_move_extended(unsigned channel, int value, unsigned flags)
{
    channel = (uint8_t)channel;
    unsigned index = (uint8_t)(channel - 3);
    if (index >= 8)
        return;
    input_state_lock();
    sub_4037cd5c();
    uint64_t now = esp_timer_get_time();
    uint64_t *last = (uint64_t *)0x3fccad10 + index;
    IntervalHistory *history = (IntervalHistory *)0x3fccad50 + index;
    if (*last)
        sub_40376fe8(history, 0, now - *last);
    *last = now;
    unsigned delay = 0;
    if (!(flags & 7)) {
        unsigned period = history->samples >= 16 && history->mode < 159 ? history->mode * 250 : 0;
        unsigned percent = *(uint16_t *)0x3fcb765e;
        if (period && percent)
            delay = rom_unsigned_divide64((uint64_t)period * percent, 100);
    }
    unsigned result = sub_4038ab90(channel, value, delay);
    input_state_unlock();
    sub_4203ecd0(result);
}
