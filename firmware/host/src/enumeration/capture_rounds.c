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

static unsigned duration_code(unsigned value)
{
    if (value < 128)
        return value;
    uint64_t level = 0x800000;
    unsigned lower = 128;
    for (unsigned code = 129; code <= 255; code++) {
        level = level * 0x112b9 >> 16;
        unsigned upper = level >> 16;
        if (value < upper)
            return 2 * (value - lower) < upper - lower ? code - 1 : code;
        lower = upper;
    }
    return 255;
}

static unsigned residual(const Trace *start, const Trace *end, const Timing *timing,
                         unsigned overhead, unsigned wire)
{
    uint32_t elapsed = end->timestamp - start->timestamp;
    unsigned tenths = (uint64_t)elapsed * 10 / timing->ticks_per_us;
    int32_t delay = (int32_t)(tenths - overhead - wire);
    return delay > 0 ? ((unsigned)delay + 5) / 10 : 0;
}

static unsigned wire_time(const Timing *timing, const Trace *packet)
{
    return timing->slow ? packet->bits * 20u / 3 : packet->bits * 10u / 12;
}

/* 0x42010240. Convert a USB control transfer trace into a seven-byte
 * timing sample. The first pass chooses the intervals needed on later passes. */
int sub_42010240(CaptureRequest *request, unsigned count, const Timing *timing,
                  int first, int skip_retries, uint8_t *sample)
{
    if (!timing->frame_ticks || !count)
        return 0;
    unsigned setup = 0;
    while (setup < count && TRACE[setup].stage == 1 && TRACE[setup].error == -12)
        setup++;
    if (setup >= 3 || setup + 1 >= count || TRACE[setup].stage != 1 || TRACE[setup].error)
        return 0;
    for (unsigned i = setup+1; i < count; i++)
        if (TRACE[i].stage == 1)
            return 0;

    Trace *start = &TRACE[skip_retries ? setup : 0];
    unsigned phase = timing->frame_ticks > start->phase ? timing->frame_ticks - start->phase : 0;
    sample[0] = (uint64_t)250 * phase / timing->frame_ticks % 250;
    unsigned begin = 0, end = 0, packets = 0, status = 0, bytes = 0;
    for (unsigned i = 1; i < count; i++) {
        if (TRACE[i].error) continue;
        if (TRACE[i].stage == 2) {
            if (!begin) begin = i;
            end = i;
            packets++;
            bytes += TRACE[i].length;
        } else if (TRACE[i].stage == 4 || TRACE[i].stage == 5) {
            status = i;
        }
    }
    Trace *last = &TRACE[count-1];
    bool stalled = last->error == -8;
    if (first)
        request->result = stalled;
    else if (request->result != stalled)
        return 0;
    bool input = (request->setup.request_type & 128) && request->setup.length;
    unsigned delay, handshake = timing->slow ? 160 : 20;
    if (stalled) {
        delay = residual(start, last, timing, timing->stall, 0);
    } else if (input) {
        if (!begin || !status) return 0;
        delay = residual(start, TRACE+begin, timing, timing->setup_data,
                         wire_time(timing, TRACE+begin));
    } else {
        if (!status) return 0;
        delay = residual(start, TRACE+status, timing, timing->setup_status, handshake);
    }
    sample[2] = duration_code(delay);
    sample[6] = (((uint64_t)1000 * phase / timing->frame_ticks + delay) % 1000) >> 2;

    if (first) {
        request->flags = 0;
        if (stalled || !input) {
            request->opaque[1] = request->opaque[2] = 0;
            return 1;
        }
        request->opaque[1] = bytes;
        request->opaque[2] = bytes >> 8;
        request->flags = 4;
        if (packets >= 2) request->flags |= 2;
        if (packets >= 3 && TRACE[begin+1].stage == 2 && !TRACE[begin+1].error &&
            TRACE[begin+1].length == timing->packet_size)
            request->flags |= 1;
    }
    if (request->flags & 1) {
        if (packets < 3 || TRACE[begin+1].stage != 2 || TRACE[begin+1].error)
            return 0;
        sample[3] = duration_code(residual(TRACE+begin, TRACE+begin+1, timing, timing->between,
                                           wire_time(timing, TRACE+begin+1)));
    }
    if (request->flags & 2) {
        if (packets < 2 || TRACE[end-1].stage != 2 || TRACE[end-1].error)
            return 0;
        sample[4] = duration_code(residual(TRACE+end-1, TRACE+end, timing, timing->between,
                                           wire_time(timing, TRACE+end)));
    }
    if (request->flags & 4) {
        if (!status || stalled) return 0;
        sample[5] = duration_code(residual(TRACE+end, TRACE+status, timing,
                                           timing->data_status, handshake));
    }
    return 1;
}

typedef struct {
    CaptureRequest *requests;
    uint8_t count, stride;
    uint8_t *samples;
    Timing *timing;
    uint32_t attempts;
    void *histograms;
    uint8_t minimum[96];
} CaptureState;

#define STATE ((CaptureState *)0x3fcc36c4)
#define CELL(t, addr) (*(volatile t *)(uintptr_t)(addr))
#define COUNT CELL(uint8_t, 0x3fcc37dd)
#define ARMED CELL(uint8_t, 0x3fcc3780)
#define INTERVAL CELL(uint32_t, 0x3fcc3784)
#define TICKS CELL(uint32_t, 0x3fcc37a4)
#define PROBE ((const uint8_t *)0x3c046d40)

extern void esp_rom_delay_us(unsigned);
extern int sub_42010018(unsigned, const uint8_t *);
extern void sub_4200e9e4(unsigned, unsigned);

/* Account for USB zero insertion across both data and the transmitted CRC. */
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

static void jitter(void)
{
    esp_rom_delay_us(esp_random() % 1000);
}

static int run_capture(unsigned index, CaptureRequest *request, unsigned mode)
{
    unsigned tries = 0;
    for (;;) {
        int status;
        ARMED = 0;
        if (mode) {
            jitter();
            ARMED = 0;
            status = sub_4200f44c(NULL, 0, (uint8_t *)request);
        } else {
            const uint16_t *steps = (const uint16_t *)0x3c046d48;
            unsigned low = 0;
            while (low < 63 && duration_code(steps[low]) < STATE->minimum[index])
                low++;
            unsigned draw = esp_random();
            unsigned delay = low == 63 ? 1000 : steps[low + draw % (64-low)];
            INTERVAL = delay;
            if (delay < 60 && CELL(int32_t, 0x3fcc37d0) >= 0) {
                ARMED = 1;
                status = sub_4200f44c(PROBE, delay * TICKS, (uint8_t *)request);
            } else {
                unsigned waiting = CELL(uint8_t, 0x3fcc3790);
                ARMED = 0;
                if (waiting) {
                    int64_t until = CELL(int64_t, 0x3fcc3798) + delay;
                    while (esp_timer_get_time() < until) {}
                }
                status = sub_4200f44c(NULL, 0, (uint8_t *)request);
            }
        }
        STATE->attempts++;
        if (!status) {
            unsigned count = COUNT;
            if (count < 2)
                return 0;
            const Timing *timing = STATE->timing;
            if (TRACE[count-1].error == -8)
                status = 2 * sub_4200eae0(0, count-1, timing->ticks_per_us, timing->slow);
            else
                status = 2 * sub_42010018(count, (const uint8_t *)timing);
        }
        if (mode || status != 2 || ++tries == 3)
            return status;
        if (STATE->timing->slow)
            jitter();
    }
}

static void save_sample(CaptureRequest *request, unsigned index, unsigned phase)
{
    unsigned count = request->sample_count[phase];
    if (count >= STATE->stride)
        return;
    measure_packets();
    uint8_t *out = STATE->samples + 7*((2*index + phase)*STATE->stride + count);
    bool first = !request->sample_count[0] && !request->sample_count[1];
    unsigned armed = ARMED;
    if (!sub_42010240(request, COUNT, STATE->timing, first, armed, out))
        return;
    out[1] = 255;
    if (CELL(uint8_t, 0x3fcc378b) && COUNT && TICKS) {
        unsigned first_packet = 0;
        if (armed) {
            while (first_packet+1 < COUNT && TRACE[first_packet].stage == 1 &&
                   TRACE[first_packet].error == -12)
                first_packet++;
        }
        uint32_t duration = TRACE[first_packet].timestamp - CELL(uint32_t, 0x3fcc378c);
        out[1] = duration_code(duration / TICKS);
    }
    request->sample_count[phase]++;
}

static void clear_completed(const CaptureUsbSetup *setup)
{
    if (setup->length) return;
    unsigned n = CELL(uint8_t, 0x3fcc3742);
    for (unsigned i = 0; i < n; i++) {
        volatile uint8_t *item = (volatile uint8_t *)0x3fcc3744 + i*12;
        if ((setup->request_type == 2 && setup->request == 1 && (uint8_t)setup->index == item[4]) ||
            (setup->request_type == 1 && setup->request == 11 && (uint8_t)setup->index == item[7]) ||
            (setup->request_type == 0 && setup->request == 9))
            item[8] = 0;
    }
}

static int capture_rounds(const uint8_t *order, unsigned count, unsigned limit,
                          unsigned phase, unsigned mode, int64_t deadline)
{
    if (!count) return 1;
    for (unsigned step = 0; esp_timer_get_time() < deadline; step++) {
        if (esp_timer_get_time() - CELL(int64_t, 0x3fcc3730) >= 20000) {
            vTaskDelay(1);
            CELL(int64_t, 0x3fcc3730) = esp_timer_get_time();
        }
        unsigned round = step/count, pos = step%count;
        if (round >= limit) break;
        if (!pos && (uint8_t)(mode ^ 1))
            jitter();
        unsigned index = order[pos];
        if (index >= STATE->count) break;
        CaptureRequest *request = STATE->requests + index;
        if (request->disabled || round < request->sample_count[phase])
            continue;
        int status = run_capture(index, request, mode);
        if (status != 1) {
            if (!status)
                save_sample(request, index, phase);
            clear_completed(&request->setup);
            if (!mode)
                continue;
            status = sub_4200f44c(NULL, 0, PROBE);
            vTaskDelay(2);
            if (status != 1)
                continue;
        }
        unsigned armed = ARMED, elapsed;
        int ready = sub_4200f6d4(&elapsed);
        if (armed)
            sub_4200e9e4(index, INTERVAL);
        else
            STATE->requests[index].disabled = 1;
        if (!ready)
            return 0;
    }
    return 1;
}

/* 0x42010970. Round-robin capture with a shared deadline and bounded retries. */
int sub_42010970(const uint8_t *order, uint32_t count, uint32_t limit, uintptr_t phase,
                  uint32_t mode, uint32_t reserved, uint32_t low, int32_t high)
{
    (void)reserved;
    volatile uint32_t saved = CELL(uint32_t, 0x3fcb3174);
    int64_t deadline = (int64_t)(((uint64_t)(uint32_t)high << 32) | low);
    int result = capture_rounds(order, count, limit, phase, mode, deadline);
    if (saved != CELL(uint32_t, 0x3fcb3174))
        __stack_chk_fail();
    return result;
}
