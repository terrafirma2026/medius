#include "config.h"

/* Native entry: 0x4201da58. Native bytes: 46.
 * SHA-256: d1ec99288058cc3ec95795ca1b92eed80089c4cda57e67daff84e97b21377df1. */
void sub_4201da58(int32_t value)
{
    if (value != CFG_CELL(int32_t, 0x3fcb85d0)) {
        int32_t duty = 255 - value;
        if (CFG_CELL(uint8_t, 0x3fcb85d4))
            duty = value;
        CFG_CELL(int32_t, 0x3fcb85d0) = value;
        ledc_set_duty(0, 0, (uint32_t)duty);
        ledc_update_duty(0, 0);
    }
}

/* Native entry: 0x4201da88. Native bytes: 143.
 * SHA-256: 411d97dbd7dcb6ec1a7cfe003054cd17a793bb167f452ef35d27727d0eeb136f. */
void sub_4201da88(void *argument)
{
    (void)argument;
    uint8_t value;
    int32_t mode;
    int32_t period = 666000;
    if (!CFG_SHARED(uint8_t, 0x3fcd6688)) {
        value = 100;
        mode = 1;
        uint32_t status = CFG_SHARED(uint32_t, 0x3fcd668c);
        if (status != 2) {
            mode = 2;
            if ((status & 0xfffffffd) != 1) {
                value = 0;
                mode = 0;
            }
        }
        if (CFG_SHARED(uint32_t, 0x3fcd668c) == 3)
            period = 160000;
    } else {
        mode = CFG_SHARED(uint32_t, 0x3fcd6684);
        value = CFG_SHARED(uint8_t, 0x3fcd6680);
    }
    int64_t now = esp_timer_get_time();
    if (mode != 1) {
        if (mode != 2 || (uint32_t)(now % period) >= (period == 160000 ? 80000u : 333000u))
            value = 0;
    }
    sub_4201da58(value);
}

/* Native entry: 0x4201db18. Native bytes: 153.
 * SHA-256: 9fed1014a54a9c63ef19189d60598e8b42088bcfe309374568273850dd94e147. */
void sub_4201db18(int32_t gpio, uint8_t active_high)
{
    CFG_CELL(uint8_t, 0x3fcb85d4) = active_high;
    config_led_timer timer;
    memset(&timer, 0, sizeof timer);
    timer.resolution_bits = 8;
    timer.frequency = 5000;
    ledc_timer_config(&timer);
    config_led_channel channel;
    channel.gpio = gpio;
    memset(channel.words, 0, sizeof channel.words);
    ledc_channel_config(&channel);
    sub_4201da58(0);
    config_timer_create callback;
    memset(&callback.argument, 0, 16);
    callback.callback = sub_4201da88;
    /* Original timer-name literal at 0x3c053c42; preserve its native storage. */
    callback.name = CFG_PTR(const char, 0x3c053c42);
    void *handle;
    esp_timer_create(&callback, &handle);
    esp_timer_start_periodic(handle, 50000);
}

/* Native entry: 0x4201dbc4. Native bytes: 102.
 * SHA-256: 61857f5d263c31293a0ea55d012707b6e099fbed3b66c0cbf0bb35da6ed2917c. */
void led_override_set(uint8_t command, uint8_t value)
{
    if (command == 2) {
        CFG_SHARED(uint32_t, 0x3fcd6684) = 1;
        CFG_SHARED(uint8_t, 0x3fcd6680) = value;
        CFG_SHARED(uint8_t, 0x3fcd6688) = 1;
    } else if (command == 3) {
        CFG_SHARED(uint32_t, 0x3fcd6684) = 2;
        CFG_SHARED(uint8_t, 0x3fcd6680) = value;
        CFG_SHARED(uint8_t, 0x3fcd6688) = 1;
    } else if (command == 1) {
        CFG_SHARED(uint32_t, 0x3fcd6684) = 0;
        CFG_SHARED(uint8_t, 0x3fcd6680) = 0;
        CFG_SHARED(uint8_t, 0x3fcd6688) = 1;
    } else {
        CFG_SHARED(uint8_t, 0x3fcd6688) = 0;
    }
}
