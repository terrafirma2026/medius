/* Consume the latest credit report, updating HID streams before vendor streams. */
#include "host_polling.h"
#include <string.h>
extern unsigned ulTaskGenericNotifyTake(unsigned, int, unsigned);
extern int sub_4038cd90(void), vendor_rearm(HostStream *);
#define OVERRIDE HOST_VAR(uint8_t, 0x3fcbc1e8)
#define REPORT_LOCK ((void *)0x3fca60c4)
#define REPORT_SIZE HOST_VAR(uint16_t, 0x3fcabcfc)

static inline __attribute__((always_inline)) int64_t time_value(HostTime t)
{
    return (int64_t)(((uint64_t)(uint32_t)t.high << 32) | t.low);
}

static inline __attribute__((always_inline)) HostTime split_time(int64_t value)
{
    return (HostTime){(uint32_t)value, value >> 32};
}

static inline __attribute__((always_inline)) int fast_endpoint(HostStream *s, int vendor)
{
    if (!vendor) {
        if (host_half(&s->poll_ms) >= 3) return 0;
        unsigned limit = s->max_packet;
        return !limit || (uint16_t)((s->transfer_length + limit - 1) / limit) == 1;
    }
    if (s->type != 3 || !s->endpoint) return 0;
    if (host_half(&s->poll_ms) >= 2) return host_half(&s->poll_ms) < 3;
    unsigned interval = host_byte(&OVERRIDE) && s->use_override ? host_byte(&OVERRIDE) : s->interval;
    return interval < 2;
}

static inline __attribute__((always_inline)) void grow(HostStream *s, int64_t now, int64_t reference, int progress)
{
    int64_t start = time_value(s->boost_start), duration = time_value(s->boost_duration);
    if (start == reference || (progress ? reference : now) < time_value(s->boost_until)) return;
    if (!start || now - start >= duration + 1000000) duration = 100000;
    else if (duration >= 1500000) duration = 3000000;
    else duration *= 2;
    s->boost_duration = split_time(duration);
    s->boost_start = split_time(reference);
}

static inline __attribute__((always_inline)) int has_credit(HostStream *s, int64_t now, int64_t reference)
{
    unsigned load = s->retained_valid ? s->retained_count : 0;
    unsigned count = s->retained_valid ? (uint8_t)(s->sequence - s->base) : 8;
    if (count > 8) count = 8;
    for (unsigned i = 0; i < count; ++i) {
        uint8_t seq = s->sequence - i;
        int64_t time = time_value(s->history[seq & 7]);
        int locked = s->protect && seq != s->protection_base && (uint8_t)(seq-s->protection_base) <= 8;
        if (time && (locked || reference < time + s->window_us)) ++load;
    }
    int64_t start = time_value(s->boost_start);
    unsigned extra = now < time_value(s->boost_until) || (start && now - start < time_value(s->boost_duration));
    if (load > 255) load = 255;
    return load < s->limit + extra;
}

static inline __attribute__((always_inline)) void update_credit(HostStream *s, int vendor, const uint8_t *data, unsigned size,
                          int64_t now, int phase)
{
    int64_t ref = now ? now : 1;
    if (!s || (!vendor && !host_byte(&s->active))) return;
    int inactive = vendor && !host_byte(&s->active);
    if (inactive) {
        xPortEnterCriticalTimeout(HOST_STREAM_LOCK, -1);
        if (!s->allocated || s->buffer) {
            vPortExitCritical(HOST_STREAM_LOCK);
            return;
        }
    }
    const uint8_t *record = 0;
    for (unsigned i = 0; i < data[0] && 4 + 4*i < size; ++i) {
        if (data[1+4*i] == s->address) {
            record = data + 1 + 4*i;
            break;
        }
    }
    if (!inactive) xPortEnterCriticalTimeout(HOST_STREAM_LOCK, -1);
    if (record) {
        unsigned seq = record[1], load = record[2];
        uint8_t progress = seq - load;
        if (!inactive && phase && fast_endpoint(s, vendor) && (int8_t)(progress-s->retained_start) > 0)
            grow(s, now, ref, 1);
        s->retained_start = progress;
        s->base = seq;
        s->retained_valid = 1;
        s->retained_count = load;
    } else {
        if (phase && !inactive) (void)fast_endpoint(s, vendor);
        s->base = s->retained_valid = s->retained_count = 0;
    }
    s->reference = split_time(ref);
    if (!inactive && record && (record[3] & 1) && fast_endpoint(s, vendor))
        grow(s, now, ref, 0);
    if (inactive || !host_byte(&s->waiting_credit) || (vendor && host_byte(&s->armed)) ||
        !has_credit(s, now, ref)) {
        vPortExitCritical(HOST_STREAM_LOCK);
        return;
    }
    HOST_PUBLISH(s->waiting_credit, 0);
    if (vendor) HOST_PUBLISH(s->armed, 1);
    vPortExitCritical(HOST_STREAM_LOCK);
    if (vendor) HOST_PUBLISH(s->busy, 1);
    if (!host_byte(&s->active) || host_half(&s->poll_ms) >= 2 ||
        (vendor ? host_byte(&s->flag47) : host_byte(&s->retry) || host_byte(&s->armed)) ||
        host_byte(&s->flag64) || host_byte(&s->flag61) || host_byte(&s->halted) ||
        (vendor && (host_byte(&s->partial_pending) || host_byte(&HOST_VAR(uint8_t, 0x3fcbcaac)))) ||
        get_403770dc() || (vendor && (!s->port || !*(uint8_t *)s->port))) {
        if (vendor) HOST_PUBLISH(s->armed, 0);
    } else {
        if (fast_endpoint(s, vendor) && sub_4038cd90()) {
            xPortEnterCriticalTimeout(HOST_STREAM_LOCK, -1);
            grow(s, now, ref, 0);
            vPortExitCritical(HOST_STREAM_LOCK);
        }
        if (!vendor) HOST_PUBLISH(s->armed, 1);
        int status = vendor ? vendor_rearm(s) : hid_submit_read(s, 0);
        if (status < 0 && status != -6) {
            HOST_PUBLISH(s->armed, 0);
            if (!vendor) {
                HOST_PUBLISH(s->retry, 1);
                HOST_PUBLISH(HOST_RETRY, 1);
            }
        }
    }
    if (vendor) HOST_PUBLISH(s->busy, 0);
    else sub_4038ebe0(s);
}

/* 0x4038ce34. Keep the input snapshot separate from the credits being published. */
void sub_4038ce34(void *argument)
{
    (void)argument;
    struct { uint8_t order[15], data[64]; volatile unsigned guard; } frame;
    frame.guard = HOST_VAR(unsigned, 0x3fcb3174);
    for (;;) {
        ulTaskGenericNotifyTake(0, 1, -1);
        xPortEnterCriticalTimeout(REPORT_LOCK, -1);
        unsigned size = REPORT_SIZE;
        if (size > 64) size = 64;
        memcpy(frame.data, (const void *)0x3fcabd00, size);
        REPORT_SIZE = 0;
        vPortExitCritical(REPORT_LOCK);
        if (!size) continue;
        int64_t now = esp_timer_get_time();
        int phase = sub_4038cd90();
        HOST_PUBLISH(HOST_VAR(uint8_t, 0x3fcbc1c8), 1);
        for (unsigned i = 0; i < 6; ++i)
            update_credit(HOST_HID_STREAMS[i], 0, frame.data, size, now, phase);
        HOST_PUBLISH(HOST_VAR(uint8_t, 0x3fcbc1c8), 0);
        int count = vendor_sorted_indices(frame.order);
        for (int i = 0; i < count; ++i)
            update_credit(HOST_STREAM_POOL + frame.order[i], 1, frame.data, size, now, phase);
        xPortEnterCriticalTimeout(HOST_STREAM_LOCK, -1);
        memcpy((void *)0x3fcbc2bc, frame.data, size);
        HOST_VAR(uint16_t, 0x3fcbc2b8) = size;
        HOST_VAR(int64_t, 0x3fcbc2b0) = now;
        ++HOST_VAR(unsigned, 0x3fcbc2ac);
        vPortExitCritical(HOST_STREAM_LOCK);
    }
}
