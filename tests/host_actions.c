/* Linux test. check_records.py copies the three actual function definitions
 * into host_actions.inc. Queue, clock, logging, and MMIO are simulated here. */
#include <assert.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

typedef struct { unsigned sends; } RtosQueue;
static RtosQueue queue, *HOST_CONFIGURATION_QUEUE;
static uint8_t HOST_CURRENT_CONFIGURATION, HOST_RECOVERY_DEFERRED, HOST_CONTROL_ACTIVITY;
static uint8_t HOST_IDENTITY_REFRESH, HOST_RESTART_GATE, HOST_CONFIGURATION_SWITCH_GATE;
static uint8_t HOST_PRECAPTURE_STATE, HOST_FORWARDING_INHIBIT, HOST_REQUESTED_CONFIGURATION;
static uint16_t HOST_CURRENT_VENDOR_ID, HOST_CURRENT_PRODUCT_ID;
static uint16_t HOST_PREVIOUS_VENDOR_ID, HOST_PREVIOUS_PRODUCT_ID;
static uint32_t HOST_RESTART_REQUESTED_MS, HOST_SOF_MASK_LOCK, HOST_SOF_MASK_GATE;
static struct { uint32_t configuration, frame_interval; } registers;
#define HOST_USB_REGISTERS (&registers)
#define REVIEWED_STRING(address,text) (text)
static int64_t now_us;
static unsigned locked, logs, delayed;

static void memw(void) {}
static int64_t esp_timer_get_time(void) { return now_us; }
static void xPortEnterCriticalTimeout(uint32_t *lock, int wait)
{
    assert(!locked && wait == -1 && lock == &HOST_SOF_MASK_LOCK);
    locked = 1;
}
static void vPortExitCritical(uint32_t *lock)
{
    assert(locked && lock == &HOST_SOF_MASK_LOCK);
    locked = 0;
}
static void host_log_formatted(const char *format, const char *reason)
{
    assert(!strcmp(reason,"fixture"));
    ++logs;
    delayed = strstr(format,"after the update") != NULL;
}
static int xQueueGenericSend(RtosQueue *q, void *data, unsigned delay, int mode)
{
    assert(q == &queue && !data && !delay && !mode);
    assert(HOST_RESTART_GATE && !HOST_RECOVERY_DEFERRED);
    assert(HOST_REQUESTED_CONFIGURATION == HOST_CURRENT_CONFIGURATION);
    assert(HOST_PREVIOUS_VENDOR_ID == HOST_CURRENT_VENDOR_ID);
    assert(HOST_PREVIOUS_PRODUCT_ID == HOST_CURRENT_PRODUCT_ID);
    assert(HOST_RESTART_REQUESTED_MS == (uint32_t)(now_us/1000));
    ++q->sends;
    return 0;  /* full queue */
}

#include "host_actions.inc"

static void recovery(void)
{
    HOST_CURRENT_VENDOR_ID = 0xabcd;
    HOST_CURRENT_PRODUCT_ID = 0x1234;
    HOST_CURRENT_CONFIGURATION = 7;
    for (unsigned i = 0; i < 256; ++i) {
        now_us = i & 128 ? -1999 : (INT64_C(1)<<32)*1000 + 2500;
        HOST_RESTART_GATE = i & 1;
        HOST_CONFIGURATION_SWITCH_GATE = i & 2;
        HOST_PRECAPTURE_STATE = i & 4;
        HOST_FORWARDING_INHIBIT = i & 8;
        HOST_CONFIGURATION_QUEUE = i & 16 ? NULL : &queue;
        HOST_IDENTITY_REFRESH = (i >> 5) & 1;
        HOST_RECOVERY_DEFERRED = HOST_CONTROL_ACTIVITY = 0;
        HOST_PREVIOUS_VENDOR_ID = HOST_PREVIOUS_PRODUCT_ID = 0;
        queue.sends = logs = delayed = 0;
        host_request_recovery("fixture",i & 64 ? -7 : 0);
        int gated = (i & 7) != 0;
        int defer = !gated && (i & 24);
        assert(HOST_CONTROL_ACTIVITY == 1 && HOST_IDENTITY_REFRESH == !!(i & 96));
        assert(logs == (unsigned)!gated && delayed == (unsigned)defer);
        assert(HOST_RECOVERY_DEFERRED == defer);
        assert(queue.sends == (unsigned)(!gated && !defer));
    }
}

int main(void)
{
    recovery();
    static const int offset[] = {0, -1, 1, -48000, 65536, INT32_MIN, INT32_MAX};
    unsigned cases = 0;
    for (unsigned i = 0; i < 32; ++i) {
        uint32_t nominal = (i & 3) == 2 ? 6000 : 48000;
        for (unsigned j = 0; j < sizeof offset / sizeof *offset; ++j) {
            registers.configuration = i & 3;
            HOST_SOF_MASK_GATE = i & 4;
            uint32_t old = 0xa5000000u | ((i & 8) ? 65536u : 0u) | (nominal-1);
            registers.frame_interval = old;
            host_apply_frame_interval_adjustment(nominal + !!(i & 16),offset[j]);
            uint32_t expected = old;
            if ((i & 28) == 8)
                expected = (old & 0xffff0000u) | (uint16_t)(nominal-1+(uint32_t)offset[j]);
            assert(!locked && registers.frame_interval == expected);
            ++cases;
        }
    }
    printf("PASS 256 recovery cases and %u frame interval cases with simulated peripherals\n",cases);
    return 0;
}
