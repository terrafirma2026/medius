#include "host_frame_clock.h"

typedef struct {
    HostTime origin_ns, elapsed_sum_ns, error_sum_ns;
    int32_t samples;
    uint32_t reserved28;
} FrameHistoryBin;
typedef struct {
    HostTime integral, remainder;
    int32_t adjustment;
    uint32_t reserved20;
    HostTime previous_sample_ns;
    uint16_t stable_samples;
    uint8_t locked, reserved35[5];
    HostTime last_observation_ns, accumulated_adjustment, predicted_error_ns, drift;
    uint8_t tracking, history_count, reserved74[6];
    FrameHistoryBin history[8];
} FrameController;
_Static_assert(sizeof(FrameHistoryBin) == 32, "native history bin");
_Static_assert(sizeof(FrameController) == 336, "native controller state");
_Static_assert(offsetof(FrameController, history) == 80, "native history offset");
#define CONTROLLER ((FrameController *)(uintptr_t)0x3fcc3570u)
#define CONTROLLER_MUTEX HOST_VAR(void *, 0x3fcc36c0u)
#define CLOCK_ENABLED HOST_VAR(uint8_t, 0x3fca6118u)
#define CLOCK_INHIBITED HOST_VAR(uint8_t, 0x3fcc353cu)
#define CLOCK_NOMINAL HOST_VAR(uint32_t, 0x3fcc3540u)

static int64_t load64(const HostTime *time)
{
    return (int64_t)(((uint64_t)(uint32_t)time->high << 32) | time->low);
}
static void save64(HostTime *time, int64_t value)
{
    time->low = (uint32_t)value;
    time->high = (int32_t)((uint64_t)value >> 32);
}
static int64_t state_time(uintptr_t address)
{
    return load64((const HostTime *)address);
}
static void set_state_time(uintptr_t address, int64_t value)
{
    save64((HostTime *)address, value);
}
static void clear_controller(void)
{
    uint32_t *words = (uint32_t *)CONTROLLER;
    for (unsigned i = 0; i < 84; ++i) words[i] = 0;
}
static int64_t clamp64(int64_t value, int64_t low, int64_t high)
{
    if (value < low) return low;
    if (value > high) return high;
    return value;
}
static int32_t interval_adjustment(FrameController *state, uint32_t nominal,
                                    int32_t measured, int64_t correction)
{
    int64_t numerator = -clamp64(correction, -400000, 400000) * nominal + load64(&state->remainder);
    int64_t quotient = numerator / 1000000000;
    if (numerator < 0 && quotient * 1000000000 != numerator) --quotient;
    int64_t limit = nominal / 2500;
    int32_t desired = (int32_t)clamp64(quotient, -limit, limit);
    int32_t step = nominal > 12000 ? 5 : 1;
    desired = (int32_t)clamp64(desired, measured - step, measured + step);
    save64(&state->remainder, desired == quotient ? numerator - quotient * 1000000000 : 0);
    state->adjustment = desired;
    return desired;
}
static void record_sample(FrameController *state, int64_t sample_ns, int64_t error_ns,
                          uint32_t nominal)
{
    if (error_ns < -50000 || error_ns > 50000) { state->history_count = 0; return; }
    unsigned count = state->history_count;
    unsigned index = count ? count - 1 : 0;
    int append = !count || sample_ns - load64(&state->history[index].origin_ns) > 1999999999;
    if (append) {
        if (count == 8) {
            for (unsigned i = 0; i < 7; ++i) state->history[i] = state->history[i + 1];
            index = 7;
        } else { index = count; state->history_count = (uint8_t)(count + 1); }
        FrameHistoryBin *bin = &state->history[index];
        uint32_t *words = (uint32_t *)bin;
        for (unsigned i = 0; i < 8; ++i) words[i] = 0;
        save64(&bin->origin_ns, sample_ns);
    }
    FrameHistoryBin *bin = &state->history[index];
    save64(&bin->elapsed_sum_ns, load64(&bin->elapsed_sum_ns) + sample_ns - load64(&bin->origin_ns));
    save64(&bin->error_sum_ns, load64(&bin->error_sum_ns) + error_ns - load64(&state->accumulated_adjustment) / nominal);
    ++bin->samples;
}
static int initialize_prediction(FrameController *state, uint32_t nominal)
{
    unsigned count = state->history_count;
    unsigned first = 0;
    while (first < count && state->history[first].samples <= 3) ++first;
    if (count < 2 || first >= count - 1) return 0;
    unsigned last = count - 1;
    while (last > first && state->history[last].samples <= 3) --last;
    if (last <= first) return 0;
    FrameHistoryBin *a = &state->history[first], *b = &state->history[last];
    int64_t end_ns = load64(&b->origin_ns) + load64(&b->elapsed_sum_ns) / b->samples;
    int64_t begin_ns = load64(&a->origin_ns) + load64(&a->elapsed_sum_ns) / a->samples;
    int64_t elapsed = end_ns - begin_ns;
    if (elapsed <= 1999999999) return 0;
    int64_t end_error = load64(&b->error_sum_ns) / b->samples;
    int64_t change = end_error - load64(&a->error_sum_ns) / a->samples;
    if (change < -1000000000 || change > 1000000000) return 0;
    save64(&state->drift, change * 1000000000 / elapsed);
    save64(&state->predicted_error_ns,
           change * (load64(&state->last_observation_ns) - end_ns) / elapsed +
           end_error + load64(&state->accumulated_adjustment) / nominal);
    state->tracking = 1;
    return 1;
}

/* Native entry: 0x42033758. Native body 2998 bytes; SHA-256 aca3cc3aa4872ff7d1874e3ce4a46fe9c722cd3f70691550c163b0adc63332a0.
 * Ranges: 0x42033758-0x420337d1 0x420337d4-0x42033805 0x42033808-0x42033949 0x4203394d-0x42033a61 0x42033a65-0x42033c2f 0x42033c31-0x42033c4f 0x42033c51-0x42033c63 0x42033c65-0x42033dfa 0x42033dfc-0x42033eb2 0x42033eb4-0x42033ebf 0x42033ec2-0x420341c7 0x420341c9-0x4203431f. Native control coefficients and limits are kept
 * as integer arithmetic: proportional 17/5, integral 36/10000000, +/-400000
 * correction, +/-350000 integral, and one/five-tick output slew limits.
 * The supplied packet contains flags, a remote microsecond word and a
 * nanosecond remainder. The native frame-clock snapshot must be valid. */
void host_update_frame_controller(const uint8_t *message, uint16_t length)
{
    if (length < 7 || !CONTROLLER_MUTEX) return;
    uint32_t remote = (uint32_t)message[1] | ((uint32_t)message[2] << 8) |
                      ((uint32_t)message[3] << 16) | ((uint32_t)message[4] << 24);
    uint16_t fraction = (uint16_t)((uint16_t)message[5] | ((uint16_t)message[6] << 8));
    int64_t local_us = 0;
    int mapped = (message[0] & 1u) && link_remote_to_local_us(remote, &local_us);
    xQueueSemaphoreTake(CONTROLLER_MUTEX, UINT32_MAX);
    if (host_byte(&CLOCK_INHIBITED) || !host_byte(&CLOCK_ENABLED)) goto release;
    int64_t now_us = esp_timer_get_time();
    set_state_time(0x3fcc3558u, now_us);
    HostFrameClock clock = {0};
    if (!sub_40391738(&clock)) {
        clear_controller();
        set_state_time(0x3fcc3568u, 0);
        set_state_time(0x3fcc3560u, 0);
        goto release;
    }
    uint32_t nominal = clock.nominal_ticks;
    int64_t sample_ns = load64(&clock.start_ns);
    int32_t measured = (int32_t)(clock.interval + 1u - nominal);
    FrameController *state = CONTROLLER;
    int64_t last_update = state_time(0x3fcc3560u);
    if (!mapped) {
        if (!state_time(0x3fcc3568u) || now_us - last_update < 20000) goto release;
        if (CLOCK_NOMINAL != nominal) {
            clear_controller();
            CLOCK_NOMINAL = nominal;
        }
        state->adjustment = measured;
        if (state->tracking || initialize_prediction(state, nominal)) {
            int64_t previous = load64(&state->last_observation_ns);
            int64_t elapsed = sample_ns - previous;
            int64_t predicted = load64(&state->predicted_error_ns);
            if (elapsed > 0) predicted += (int64_t)measured * elapsed / nominal +
                                         load64(&state->drift) * elapsed / 1000000000;
            save64(&state->predicted_error_ns, predicted);
            if (previous && elapsed > 0)
                save64(&state->accumulated_adjustment,
                       load64(&state->accumulated_adjustment) + (int64_t)measured * elapsed);
            save64(&state->last_observation_ns, sample_ns);
            interval_adjustment(state, nominal, measured, load64(&state->drift) + predicted * 17 / 5);
        }
        if (host_byte(&CLOCK_ENABLED)) host_apply_frame_interval_adjustment(nominal, state->adjustment);
        set_state_time(0x3fcc3560u, now_us);
        goto release;
    }
    if (last_update && now_us - last_update < 20000) goto release;
    if (CLOCK_NOMINAL != nominal) {
        clear_controller();
        CLOCK_NOMINAL = nominal;
    }
    int64_t bias = host_byte(&HOST_VAR(uint8_t, 0x3fcc353du)) ? 500000 : 400000;
    int64_t error = (sample_ns - (local_us * 1000 + fraction) + bias) % 1000000;
    if (error < -500000) error += 1000000;
    else if (error > 499999) error -= 1000000;
    int64_t previous = load64(&state->previous_sample_ns);
    int64_t elapsed = previous ? sample_ns - previous : 50000000;
    if (elapsed <= 0 || elapsed > 200000000) elapsed = 50000000;
    save64(&state->previous_sample_ns, sample_ns);
    previous = load64(&state->last_observation_ns);
    if (previous) {
        int64_t gap = sample_ns - previous;
        if (gap > 1000000000) state->history_count = 0;
        if (gap > 0) save64(&state->accumulated_adjustment,
                            load64(&state->accumulated_adjustment) + (int64_t)measured * gap);
    }
    save64(&state->predicted_error_ns, error);
    save64(&state->last_observation_ns, sample_ns);
    state->tracking = 0;
    record_sample(state, sample_ns, error, nominal);
    int64_t integral = load64(&state->integral);
    int64_t correction = integral + error * 17 / 5;
    if ((correction < 400000 || error <= 0) && (correction > -400000 || error >= 0))
        save64(&state->integral,
               clamp64(integral + ((elapsed / 1000) * error * 36) / 10000000, -350000, 350000));
    interval_adjustment(state, nominal, measured, correction);
    int64_t magnitude = error < 0 ? -error : error;
    if (magnitude <= 10000) {
        if (state->stable_samples == UINT16_MAX || ++state->stable_samples > 19) state->locked = 1;
    } else {
        state->stable_samples = 0;
        if (magnitude > 50000) state->locked = 0;
    }
    if (host_byte(&CLOCK_ENABLED)) host_apply_frame_interval_adjustment(nominal, state->adjustment);
    set_state_time(0x3fcc3560u, now_us);
    set_state_time(0x3fcc3568u, now_us);
    xPortEnterCriticalTimeout((void *)(uintptr_t)0x3fca611cu, -1);
    set_state_time(0x3fcc3550u, error);
    set_state_time(0x3fcc3548u, now_us);
    vPortExitCritical((void *)(uintptr_t)0x3fca611cu);
release:
    xQueueGenericSend(CONTROLLER_MUTEX, NULL, 0, 0);
}

/* Native entry: 0x420344f4. Native body 133 bytes; SHA-256 3cca46a82c8aa5e8c76b52136584e9fa38c1a700e687d6d2bb8d47c3bde839d0.
 * Ranges: 0x420344f4-0x4203451f 0x42034521-0x42034579. */
void host_set_exact_polling_state(uint8_t enabled)
{
    void *mutex = CONTROLLER_MUTEX;
    if (mutex) xQueueSemaphoreTake(mutex, UINT32_MAX);
    if (enabled != 1 && host_byte(&CLOCK_ENABLED)) {
        HOST_PUBLISH(CLOCK_ENABLED, enabled);
        clear_controller();
        set_state_time(0x3fcc3568u, 0);
        set_state_time(0x3fcc3560u, 0);
        enabled = CLOCK_ENABLED;
    }
    HOST_PUBLISH(CLOCK_ENABLED, enabled);
    if (CONTROLLER_MUTEX) xQueueGenericSend(CONTROLLER_MUTEX, NULL, 0, 0);
}

static int32_t reduce_adjustment(int32_t measured, uint32_t nominal)
{
    int32_t step = nominal > 12000 ? 5 : 1;
    int32_t value = measured + step;
    if (value >= 0) {
        value = measured - step;
        if (value < 0) value = 0;
    }
    return value;
}

/* Native entry: 0x42034320. Native body 463 bytes; SHA-256 1e67b9ed16c4b28526279ab8e77e04175b0c7f5b555d05d97cd42a9c1f63c2c1.
 * Ranges: 0x42034320-0x420343a2 0x420343a4-0x4203442b 0x4203442e-0x420344f1. Relax stale control toward the measured interval.
 * A mapped observation remains usable for five seconds after the last input
 * packet. Disabling control unwinds the measured adjustment immediately. */
void sub_42034320(void)
{
    if (!CONTROLLER_MUTEX) return;
    xQueueSemaphoreTake(CONTROLLER_MUTEX, UINT32_MAX);
    if (host_byte(&CLOCK_INHIBITED)) goto release;
    HostFrameClock clock = {0};
    if (!host_byte(&CLOCK_ENABLED)) {
        if (!sub_40391738(&clock)) goto release;
        if (clock.nominal_ticks != CLOCK_NOMINAL) {
            clear_controller();
            CLOCK_NOMINAL = clock.nominal_ticks;
        }
        int32_t measured = (int32_t)(clock.interval + 1u - clock.nominal_ticks);
        if (!measured) { CONTROLLER->adjustment = 0; goto release; }
        int32_t adjustment = reduce_adjustment(measured, clock.nominal_ticks);
        clear_controller();
        CONTROLLER->adjustment = adjustment;
        host_apply_frame_interval_adjustment(clock.nominal_ticks, adjustment);
        goto release;
    }
    if (!sub_40391738(&clock)) {
        clear_controller();
        set_state_time(0x3fcc3568u, 0);
        set_state_time(0x3fcc3560u, 0);
        goto release;
    }
    if (!state_time(0x3fcc3568u)) goto release;
    int64_t last_input = state_time(0x3fcc3558u);
    if (last_input && esp_timer_get_time() - last_input <= 5000000) goto release;
    if (CLOCK_NOMINAL != clock.nominal_ticks) CLOCK_NOMINAL = clock.nominal_ticks;
    int32_t measured = (int32_t)(clock.interval + 1u - clock.nominal_ticks);
    int32_t adjustment = reduce_adjustment(measured, clock.nominal_ticks);
    clear_controller();
    CONTROLLER->adjustment = adjustment;
    if (host_byte(&CLOCK_ENABLED)) host_apply_frame_interval_adjustment(clock.nominal_ticks, adjustment);
    set_state_time(0x3fcc3560u, esp_timer_get_time());
    if (!CONTROLLER->adjustment) set_state_time(0x3fcc3568u, 0);
release:
    xQueueGenericSend(CONTROLLER_MUTEX, NULL, 0, 0);
}

/* Native entry: 0x420336f8. Native body 59 bytes; SHA-256 2b385f8f13fb689af83d34f5e1677913ef182dcca35b6247b666c2caa7608cf1.
 * Ranges: 0x420336f8-0x42033732. Lazily create the control mutex and release one
 * frame-clock update blocker under the SOF lock. */
void sub_420336f8(void)
{
    if (!CONTROLLER_MUTEX) CONTROLLER_MUTEX = xQueueCreateMutex(1);
    void *lock = (void *)(uintptr_t)0x3fca6128u;
    xPortEnterCriticalTimeout(lock, -1);
    if (HOST_VAR(int32_t, 0x3fca6124u) > 0) --HOST_VAR(int32_t, 0x3fca6124u);
    vPortExitCritical(lock);
}
