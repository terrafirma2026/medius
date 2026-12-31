/* Both waits poll the interrupt completion flag between scheduler ticks. */
#include <stdint.h>
extern int dwc2_host_open_periodic(unsigned, void (*)(void), void *);
extern int dwc2_host_halt_periodic(unsigned, int);
extern void dwc2_host_close_periodic(unsigned, int);
extern void set_42034638(void);
extern int sub_40383024(uint8_t, int, uint8_t, uint8_t, uint16_t, uint8_t,
                        unsigned, void *, unsigned);
extern int64_t esp_timer_get_time(void);
extern void vTaskDelay(unsigned);
#define COMPLETE (*(volatile uint8_t *)0x3fcb493c)

static void wait_for_token(unsigned timeout_us)
{
    int64_t end = (int64_t)((uint64_t)esp_timer_get_time() + timeout_us);
    while (!COMPLETE && esp_timer_get_time() < end)
        vTaskDelay(1);
}

/* 0x42034ba8. Probe a single endpoint and always close an opened channel. */
int capture_endpoint_token(const uint8_t *device, unsigned endpoint, unsigned size)
{
    unsigned bus = (*(uint8_t *const *)(device + 84))[4];
    *(uint8_t *)0x3fcb4945 = endpoint;
    *(uint8_t *)0x3fcb4944 = 0;
    int channel = dwc2_host_open_periodic(bus, set_42034638, 0);
    if (channel < 0)
        return 0;
    if ((uint16_t)(size - 1) > 63)
        size = 64;
    COMPLETE = 0;
    int result = 0;
    if (!sub_40383024(bus, channel, device[2], endpoint, size, device[3],
                       0, (void *)0x3fca90ac, (endpoint & 128) ? size : 0)) {
        wait_for_token(3000);
        if (COMPLETE) {
            int status = *(volatile int *)0x3fcb4940;
            result = (!status || (status & ~2) == -11) ? 1 : status == -8 ? 2 : 7;
        } else {
            if (dwc2_host_halt_periodic(bus, channel))
                wait_for_token(5000);
            result = 3;
        }
    }
    dwc2_host_close_periodic(bus, channel);
    return result;
}
