/* Medius host v3.6.2 application indicators. Recovered from native instructions.
 * The native timer callback ignores its argument. SDK calls retain release ABI.
 * Byte equivalence must be checked per selected function by the live compiler. */
#include "power_native.h"
#define OVERRIDE_ACTIVE SHARED(uint8_t, 0x3fcd5d0c)
#define OVERRIDE_MODE SHARED(uint32_t, 0x3fcd5d08)
#define OVERRIDE_LEVEL SHARED(uint8_t, 0x3fcd5d04)
#define LED_STATUS SHARED(uint32_t, 0x3fcd5d10)
#define LAST_LEVEL LOCAL(uint32_t, 0x3fca6188)
#define ACTIVE_HIGH LOCAL(uint8_t, 0x3fca618c)

/* Native entry: 0x4201bed8. sub_4201bed8; 248 native bytes.
 * SHA-256: 84d20870914b3af6ee6a3bc4abb3a9a517c55535e0e193a894107c0b605a6010. */
void sub_4201bed8(void *unused)
{
    (void)unused;
    uint32_t mode;
    uint32_t period_us = 666000;
    uint32_t level;
    if (OVERRIDE_ACTIVE) {
        mode = OVERRIDE_MODE;
        level = OVERRIDE_LEVEL;
    } else {
        uint32_t status = LED_STATUS;
        level = 100;
        if (status == 2) {
            /* Native code reads status again before sampling time. */
            (void)LED_STATUS;
            mode = 1;
        } else if (status == 3 || status == 1) {
            if (LED_STATUS == 3) period_us = 160000;
            mode = 2;
        } else {
            (void)LED_STATUS;
            mode = 0;
        }
    }
    int64_t now = esp_timer_get_time();
    if (mode != 1) {
        uint32_t on_us = period_us == 160000 ? 80000 : 333000;
        if (mode != 2 || (uint32_t)(now % (int64_t)period_us) >= on_us)
            level = 0;
    }
    if (LAST_LEVEL != level) {
        uint32_t duty = ACTIVE_HIGH ? level : 255 - level;
        LAST_LEVEL = level;
        ledc_set_duty(0, 0, duty);
        ledc_update_duty(0, 0);
    }
}

/* Native entry: 0x4201bfd8. sub_4201bfd8; 178 native bytes.
 * SHA-256: 8355d43583199ce2ae16e36998e1b9978af7c0dcdcae5add582e7e17748f37a1. */
void sub_4201bfd8(int32_t gpio_num, uint8_t active_high)
{
    ACTIVE_HIGH = active_high;
    PowerLedTimerConfig timer = {0, 8, 0, 5000, 0, false};
    ledc_timer_config(&timer);
    PowerLedChannelConfig channel = {0};
    channel.gpio_num = gpio_num;
    ledc_channel_config(&channel);
    if (LAST_LEVEL != 0) {
        LAST_LEVEL = 0;
        ledc_set_duty(0, 0, ACTIVE_HIGH ? 0 : 255);
        ledc_update_duty(0, 0);
    }
    PowerTimerArgs args = {sub_4201bed8, 0, 0, (const char *)0x3c042d80, false};
    void *handle;
    esp_timer_create(&args, &handle);
    esp_timer_start_periodic(handle, 50000);
}

/* Native entry: 0x4201c09c. host_led_override_set; 123 native bytes.
 * SHA-256: 482bca64fc7df4c5bb35048512ca1b42bb879204c9b662b792036d0a8df1ba4b. */
void host_led_override_set(uint8_t command, uint8_t level)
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
    } else {
        OVERRIDE_ACTIVE = 0;
    }
}
