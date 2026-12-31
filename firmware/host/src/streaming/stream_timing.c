#include "host_polling.h"

/* Native entry: 0x4202f520. Native body 18 bytes; SHA-256 e3d42894922e4f22c82aadc38ed371d347e91832107ba96994ca9c261e08de98.
 * Ranges: 0x4202f520-0x4202f531. */
int64_t sub_4202f520(void)
{
    const volatile HostTime *time = (const volatile HostTime *)(uintptr_t)0x3fcbc1d8u;
    uint32_t low = time->low;
    int32_t high = time->high;
    return (int64_t)(((uint64_t)(uint32_t)high << 32) | low);
}

/* Native entry: 0x4202f534. Native body 18 bytes; SHA-256 00b8653aa08750ba171e3f84b522e0e3cfb41dee7e3747663f8c000d92264566.
 * Ranges: 0x4202f534-0x4202f545. */
int64_t sub_4202f534(void)
{
    const volatile HostTime *time = (const volatile HostTime *)(uintptr_t)0x3fcbc1d0u;
    uint32_t low = time->low;
    int32_t high = time->high;
    return (int64_t)(((uint64_t)(uint32_t)high << 32) | low);
}

/* Native entry: 0x4202f548. Native body 207 bytes; SHA-256 de72622e4e810d67b58a722fdbf565e3a83a5220f14d28cb3241a196daf63e4c.
 * Ranges: 0x4202f548-0x4202f5bc 0x4202f5be-0x4202f617. The first failing stream determines the returned
 * state. The last stream determines it when every stream passes the scan. */
uint8_t sub_4202f548(uint32_t *elapsed_ms)
{
    uint8_t result = 0;
    for (unsigned i = 0; i < 15; ++i) {
        volatile HostStream *stream = &HOST_STREAM_POOL[i];
        uint8_t pass = 1;
        result = 0;
        uint8_t allocated = stream->allocated;
        if (allocated) {
            uint8_t active = host_byte(&stream->active);
            pass = active ? active : allocated;
            if (active && stream->type == 3) {
                pass = host_byte(&stream->halted);
                if (!pass) {
                    pass = host_byte(&stream->flag64);
                    if (!pass) {
                        pass = host_byte(&stream->flag61);
                        if (!pass) {
                            pass = host_byte(&stream->flag47);
                            if (!pass) {
                                pass = host_byte(&stream->retry);
                                result = pass ^ 1u;
                            }
                        }
                    }
                }
            }
        }
        if (!pass || i == 14) break;
    }
    int64_t now = esp_timer_get_time();
    uint32_t low = HOST_VAR(uint32_t, 0x3fcbc1a8u);
    int32_t high = HOST_VAR(int32_t, 0x3fcbc1acu);
    int64_t start = (int64_t)(((uint64_t)(uint32_t)high << 32) | low);
    if (HOST_VAR(uint8_t, 0x3fcbc1b0u) != result || start == 0) {
        HOST_VAR(uint8_t, 0x3fcbc1b0u) = result;
        start = now;
    }
    HOST_VAR(uint32_t, 0x3fcbc1a8u) = (uint32_t)start;
    HOST_VAR(int32_t, 0x3fcbc1acu) = (int32_t)((uint64_t)start >> 32);
    if (elapsed_ms) *elapsed_ms = (uint32_t)((now - start) / 1000);
    return result;
}

/* Native entry: 0x4202f618. Native body 75 bytes; SHA-256 72eba1e48c7f287d0b52447fee0efb626e11617cccc85c47cb3b0de82b31a555.
 * Ranges: 0x4202f618-0x4202f662. */
uint8_t sub_4202f618(void)
{
    for (unsigned i = 0; i < 15; ++i) {
        volatile HostStream *stream = &HOST_STREAM_POOL[i];
        if (stream->allocated && host_byte(&stream->active)) {
            uint8_t value = host_byte(&stream->flag61);
            if (value) return value;
            value = host_byte(&stream->flag47);
            if (value) return value;
        }
    }
    return 0;
}

/* Native entry: 0x4202f664. Native body 16 bytes; SHA-256 127d69e2cfb0cadec3f0e078e2d10406c8d1baea3ce15346a4bf8c74ef652216.
 * Ranges: 0x4202f664-0x4202f673. */
void set_4202f664(void)
{
    /* GCC's default -mserialize-volatile emits the native MEMW here. */
    HOST_RETRY = 0;
}

/* Native entry: 0x4202f674. Native body 110 bytes; SHA-256 3c9f0e92afc9ee26a0b556166a83815a813b0dd46f81e68927b04910346facd5.
 * Ranges: 0x4202f674-0x4202f6e1. */
uint8_t sub_4202f674(void)
{
    for (unsigned i = 0; i < 6; ++i) {
        host_fence();
        volatile HostStream *stream = HOST_HID_STREAMS[i];
        if (stream) {
            uint8_t active = host_byte(&stream->active);
            if (active && host_half(&stream->poll_ms) > 1) return active;
        }
    }
    for (unsigned i = 0; i < 15; ++i) {
        volatile HostStream *stream = &HOST_STREAM_POOL[i];
        if (!stream->buffer) {
            uint8_t active = host_byte(&stream->active);
            if (active && host_half(&stream->poll_ms) > 1) return active;
        }
    }
    return 0;
}
