/* Medius device v3.6.2 application indicators. Recovered from native instructions.
 * Byte equivalence must be checked per selected function by the live compiler. */
#include "power_native.h"
#define OVERRIDE_ACTIVE SHARED(uint8_t, 0x3fcd6688)
#define OVERRIDE_MODE SHARED(uint32_t, 0x3fcd6684)
#define OVERRIDE_LEVEL SHARED(uint8_t, 0x3fcd6680)
#define LED_STATUS SHARED(uint32_t, 0x3fcd668c)
#define LAST_LEVEL LOCAL(uint32_t, 0x3fcb85d0)
#define ACTIVE_HIGH LOCAL(uint8_t, 0x3fcb85d4)

/* Native entry: 0x4201da58. sub_4201da58; 46 native bytes.
 * SHA-256: d1ec99288058cc3ec95795ca1b92eed80089c4cda57e67daff84e97b21377df1. */
void sub_4201da58(uint32_t level)
{
    if (LAST_LEVEL != level) {
        LAST_LEVEL = level;
        uint32_t duty = ACTIVE_HIGH ? level : 255 - level;
        ledc_set_duty(0, 0, duty);
        ledc_update_duty(0, 0);
    }
}

/* Native entry: 0x4201da88. sub_4201da88; 143 native bytes.
 * SHA-256: 411d97dbd7dcb6ec1a7cfe003054cd17a793bb167f452ef35d27727d0eeb136f. */
void sub_4201da88(void *unused)
{
    (void)unused;
    uint32_t mode;
    uint32_t period_us = 666000;
    uint8_t level;
    if (OVERRIDE_ACTIVE) {
        mode = OVERRIDE_MODE;
        level = OVERRIDE_LEVEL;
    } else {
        uint32_t status = LED_STATUS;
        level = 100;
        mode = 1;
        if (status != 2) {
            mode = 2;
            if ((status & ~UINT32_C(2)) != 1) {
                level = 0;
                mode = 0;
            }
        }
        if (LED_STATUS == 3) period_us = 160000;
    }
    int64_t now = esp_timer_get_time();
    if (mode != 1) {
        uint32_t on_us = period_us == 160000 ? 80000 : 333000;
        if (mode != 2 || (uint32_t)(now % (int64_t)period_us) >= on_us)
            level = 0;
    }
    sub_4201da58(level);
}

/* Native entry: 0x4201db18. sub_4201db18; 153 native bytes.
 * SHA-256: 9fed1014a54a9c63ef19189d60598e8b42088bcfe309374568273850dd94e147. */
void sub_4201db18(int32_t gpio_num, uint8_t active_high)
{
    ACTIVE_HIGH = active_high;
    PowerLedTimerConfig timer = {0, 8, 0, 5000, 0, false};
    ledc_timer_config(&timer);
    PowerLedChannelConfig channel = {0};
    channel.gpio_num = gpio_num;
    ledc_channel_config(&channel);
    sub_4201da58(0);
    PowerTimerArgs args = {sub_4201da88, 0, 0, (const char *)0x3c053c42, false};
    void *handle;
    esp_timer_create(&args, &handle);
    esp_timer_start_periodic(handle, 50000);
}

/* Native entry: 0x4201dbc4. led_override_set; 102 native bytes.
 * SHA-256: 61857f5d263c31293a0ea55d012707b6e099fbed3b66c0cbf0bb35da6ed2917c. */
void led_override_set(uint8_t command, uint8_t level)
{
    if (command == 2) {
        OVERRIDE_MODE = 1;
        OVERRIDE_LEVEL = level;
        OVERRIDE_ACTIVE = 1;
    } else if (command == 3) {
        OVERRIDE_MODE = 2;
        OVERRIDE_LEVEL = level;
        OVERRIDE_ACTIVE = 1;
    } else if (command == 1) {
        OVERRIDE_MODE = 0;
        OVERRIDE_LEVEL = 0;
        OVERRIDE_ACTIVE = 1;
        return;
    } else {
        OVERRIDE_ACTIVE = 0;
    }
}
