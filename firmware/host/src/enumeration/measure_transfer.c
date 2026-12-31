#include "capture_process.h"

typedef struct {
    uint32_t timestamp;
    uint16_t length, bits;
    int8_t error;
    uint8_t stage;
    uint16_t phase;
} Trace;
typedef struct {
    uint16_t setup_data, between, data_status, setup_status, stall;
    uint32_t ticks_per_us, frame_ticks;
    uint16_t packet_size;
    uint8_t slow;
} Timing;

#define TRACE ((Trace *)0x3fcaf540)

#define CELL(t,a) (*(volatile t *)(a))
#define COUNT CELL(uint8_t, 0x3fcc37dd)
#define TICKS CELL(uint32_t, 0x3fcc37a4)
#define TIMER (*(void **)0x3fcc37bc)
#define GUARD CELL(unsigned, 0x3fcb3174)
#define HALF(s,n) (*(uint16_t *)((s)+(n)))
extern int sub_42010018(unsigned, const uint8_t *);
extern int sub_42010240(CaptureRequest *, unsigned, const Timing *, int, int, uint8_t *);
extern int sub_4037a2a4(void);
extern int gptimer_new_timer(void *, void **), gptimer_register_event_callbacks(void *, void *, void *);
extern int gptimer_enable(void *), gptimer_start(void *), gptimer_del_timer(void *);
extern int gptimer_set_alarm_action(void *, const void *);
extern uint64_t app_4202f520_read_time_3fcbc1d8(void);

static unsigned count_insertions(unsigned value, unsigned bits, unsigned *ones)
{
    unsigned extra = 0;
    for (unsigned i = 0; i < bits; i++, value >>= 1) {
        if (!(value & 1))
            *ones = 0;
        else if (++*ones == 6) {
            *ones = 0;
            extra++;
        }
    }
    return extra;
}

static void measure_packets(void)
{
    for (unsigned i = 0; i < COUNT && i < 40; i++) {
        Trace *packet = TRACE+i;
        if (packet->stage != 2 || packet->error || packet->length > 64)
            continue;
        uint8_t *data = (uint8_t *)0x3fcaeb40 + i*64;
        unsigned extra = 0, ones = 0;
        uint16_t crc = 0xffff;
        for (unsigned j = 0; j < packet->length; j++) {
            crc ^= data[j];
            for (unsigned bit = 0; bit < 8; bit++)
                crc = (crc >> 1) ^ (crc & 1 ? 0xa001 : 0);
            extra += count_insertions(data[j], 8, &ones);
        }
        extra += count_insertions((uint16_t)~crc, 16, &ones);
        packet->bits = 8 * (packet->length + 3) + extra;
    }
}

static int start_timer(void)
{
    uint32_t config[5] = {4, 1, 1000000, 1, 0};
    void *timer = 0;
    int (*callback)(void) = sub_4037a2a4;
    if (gptimer_new_timer(config, &timer)) return 0;
    if (gptimer_register_event_callbacks(timer, &callback, 0) || gptimer_enable(timer) || gptimer_start(timer)) {
        gptimer_del_timer(timer);
        return 0;
    }
    TIMER = timer;
    return 1;
}

static unsigned short interval_us(unsigned first, unsigned last)
{
    unsigned value = (TRACE[last].timestamp - TRACE[first].timestamp) / TICKS;
    return value > 65535 ? 65535 : value;
}

static void time_pair(uint8_t *sample, unsigned side, unsigned first, volatile uint32_t *alarm)
{
    unsigned elapsed = (TRACE[first+1].timestamp - *alarm) / TICKS;
    sample[12+side] = !elapsed ? 1 : elapsed > 255 ? 255 : elapsed;
    HALF(sample,14+2*side) = (*alarm - TRACE[first].timestamp) / TICKS;
}

static int measure(uint8_t *port, const uint8_t *setup, unsigned result, uint8_t flags,
                   uint16_t token, uint16_t before, uint16_t after, uint8_t *sample)
{
    memset(sample, 0, 40);
    if (!port || !*(uint8_t **)(port+84) || !port[0]) return 3;
    int timed = before || after;
    if (timed && !TIMER && !start_timer()) return 3;
    unsigned bus = (*(uint8_t **)(port+84))[4];
    unsigned packet = !port[14] ? 8 : port[14] > 64 ? 64 : port[14];
    *(uint8_t **)0x3fcc37d8 = port;
    CELL(uint8_t,0x3fcc37cc) = bus;
    CELL(uint16_t,0x3fcc37ce) = packet;
    Timing timing = {0};
    timing.ticks_per_us = TICKS = ets_get_cpu_frequency();
    timing.frame_ticks = (CELL(uint32_t,0x60080404) & 65535) + 1;
    timing.packet_size = packet;
    timing.slow = port[3] == 1;
    memcpy(&timing, (const uint8_t *)0x3c046dc8 + 10*timing.slow, 10);
    int *channel = (int *)0x3fcc37d4;
    *channel = dwc2_host_open_periodic(bus, sub_4037a364, 0);
    if (*channel < 0) return 3;
    CELL(uint8_t,0x3fcc37ba) = 0;
    CELL(uint16_t,0x3fcc37ca) = before;
    CELL(uint16_t,0x3fcc37c8) = after;
    CELL(int,0x3fcc37d0) = -1;
    CELL(uint8_t,0x3fcc37bb) = timed;
    *(uint64_t *)(sample+32) = app_4202f520_read_time_3fcbc1d8();
    *(int64_t *)(sample+24) = esp_timer_get_time();
    int status = sub_4200f44c(0, 0, setup);
    if (status == 1 && CELL(uint8_t,0x3fcc3788)) status = 3;
    CELL(uint8_t,0x3fcc37ba) = 0;
    if (TIMER) gptimer_set_alarm_action(TIMER, 0);
    CELL(uint8_t,0x3fcc37bb) = 0;
    CELL(uint16_t,0x3fcc37c8) = CELL(uint16_t,0x3fcc37ca) = 0;
    dwc2_host_close_periodic(CELL(uint8_t,0x3fcc37cc), *channel);
    *channel = -1;
    if (status) return status;
    if (COUNT < 2) return 1;
    unsigned n = COUNT;
    if (timed) {
        if (n >= 2 && sub_4200eae0(0, 1, timing.ticks_per_us, timing.slow)) return 2;
        if (TRACE[0].error || TRACE[0].stage != 1 || TRACE[1].stage != 1 ||
            (TRACE[1].error != 0 && TRACE[1].error != -8)) return 2;
        if (before) time_pair(sample, 0, 0, (uint32_t *)0x3fcc37c4);
        n = COUNT;
        if (after && COUNT >= 3 && TRACE[n-1].stage == 5 && !TRACE[n-1].error &&
            TRACE[n-2].stage == 2 && !TRACE[n-2].error &&
            (n-1 >= COUNT || !sub_4200eae0(n-2,n-1,timing.ticks_per_us,timing.slow)))
            time_pair(sample, 1, n-2, (uint32_t *)0x3fcc37c0);
        return 0;
    }
    if (n >= 2 && (TRACE[n-1].error == -8 ?
        sub_4200eae0(0, n-1, timing.ticks_per_us, timing.slow) :
        sub_42010018(n, (const uint8_t *)&timing))) return 2;
    CaptureRequest request = {0};
    request.flags = flags;
    request.result = result;
    HALF((uint8_t *)&request,14) = token;
    memcpy(&request.setup, setup, 8);
    measure_packets();
    if (!sub_42010240(&request, COUNT, &timing, 0, 0, sample)) return 1;
    unsigned first = 0, last = 0, end = 0;
    for (unsigned i = 1; i < COUNT && i < 40; ++i) {
        if (TRACE[i].error) continue;
        if (TRACE[i].stage == 2) {
            if (!first) first = i;
            last = i;
        } else if (TRACE[i].stage == 4 || TRACE[i].stage == 5) end = i;
    }
    HALF(sample,8) = interval_us(0, first ? first : (uint8_t)(COUNT-1));
    if (last && last < end) HALF(sample,10) = interval_us(last, end);
    return 0;
}

/* 0x42014000. Capture one control transaction, optionally with timed handoffs. */
int sub_42014000(uint8_t *port, const uint8_t *setup, unsigned result, unsigned flags,
                 unsigned token, unsigned before, unsigned after, uint8_t *sample)
{
    unsigned guard = GUARD;
    int status = measure(port, setup, result, flags, token, before, after, sample);
    if (guard != GUARD) __stack_chk_fail();
    return status;
}
