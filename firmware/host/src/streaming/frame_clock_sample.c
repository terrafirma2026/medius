#include "host_frame_clock.h"

static void set_time(HostTime *target, int64_t value)
{
    target->low = (uint32_t)value;
    target->high = (int32_t)((uint64_t)value >> 32);
}

/* Native entry: 0x40391738. Native body 308 bytes; SHA-256 369468b04827237cd40546e197667f4e4fd86e58d93fe8d31985ec72882225b2.
 * Ranges: 0x40391738-0x40391751 0x40391754-0x4039186d. Sample the USB frame clock between two system
 * timer reads. Up to sixteen attempts avoid the last 32 controller ticks.
 * The HCFG low-speed clock is 6 MHz; the other native path uses 48 MHz. */
int sub_40391738(HostFrameClock *snapshot)
{
    void *lock = (void *)(uintptr_t)0x3fca6128u;
    xPortEnterCriticalTimeout(lock, -1);
    if (!HOST_VAR(int32_t, 0x3fca6124u) &&
        !host_byte(&HOST_VAR(uint8_t, 0x3fcc353cu))) {
        host_fence();
        uint32_t port = HOST_VAR(uint32_t, 0x60080440u);
        if (port & 4u) {
            host_fence();
            uint32_t config = HOST_VAR(uint32_t, 0x60080400u);
            uint32_t clock_mhz = (config & 3u) == 2 ? 6 : 48;
            for (unsigned attempts = 16; attempts; --attempts) {
                int64_t before = esp_timer_get_time();
                host_fence();
                uint32_t frame = HOST_VAR(uint32_t, 0x60080408u);
                host_fence();
                uint32_t interval = HOST_VAR(uint32_t, 0x60080404u);
                int64_t after = esp_timer_get_time();
                uint32_t remaining = frame >> 16;
                if (remaining <= 31) continue;
                vPortExitCritical(lock);
                HOST_VAR(uint8_t, 0x3fcc353du) = clock_mhz == 6;
                interval &= 0xffffu;
                int64_t elapsed_ns = remaining > interval ? 0 :
                    (int64_t)(interval - remaining) * 1000 / clock_mhz;
                snapshot->nominal_ticks = clock_mhz * 1000;
                snapshot->interval = interval;
                snapshot->frame = (uint16_t)frame;
                set_time(&snapshot->period_ns, (int64_t)(interval + 1u) * 1000 / clock_mhz);
                set_time(&snapshot->start_ns, (before + after) * 500 - elapsed_ns);
                return 1;
            }
        }
    }
    vPortExitCritical(lock);
    return 0;
}

/* Native entry: 0x40391870. Native body 82 bytes; SHA-256 df12fc7d1a6088cbac8872561d7bb2b386319b2be2febd30e448a1905958e26f.
 * Ranges: 0x40391870-0x403918c1. Only write caller outputs after a valid sample. */
int sub_40391870(int64_t *start_ns, int64_t *period_ns, uint16_t *frame)
{
    HostFrameClock snapshot;
    int result = sub_40391738(&snapshot);
    if (result) {
        *start_ns = (int64_t)(((uint64_t)(uint32_t)snapshot.start_ns.high << 32) | snapshot.start_ns.low);
        *period_ns = (int64_t)(((uint64_t)(uint32_t)snapshot.period_ns.high << 32) | snapshot.period_ns.low);
        if (frame) *frame = snapshot.frame;
    }
    return result;
}
