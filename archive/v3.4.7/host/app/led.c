/* Medius v3.4.7 host — LED patterns, PWM output and periodic updates. */

#include "../include/types.h"

/* Native entry: 0x4200f49c. */
/* Original function-byte SHA-256:
 * 3c6e539d7ce409d38d44545ae50c6cdee13946c60fb1d56efcebeba6f998d90e. */
/* Timer callback: read override ownership FIRST, then pattern and brightness
 * through separate native MEMW/load sites. Owned pattern 1 is steady, 2 slow
 * blink, other patterns off. Without ownership, status 2 is steady, 1/3 blink,
 * other statuses off. All paths call esp_timer_get_time once, even steady/off.
 * Status is read a second time: initial 1/3 chooses fast only if the SECOND
 * read is 3, otherwise slow; other second reads are retained but discarded.
 * No coherent cross-field/status snapshot or per-call lock is provided.
 *
 * Automatic brightness is 100; overrides use the full unsigned byte. Slow
 * blink uses signed time%666000, on while its unsigned LOW word<333000; fast
 * uses time%160000/<80000. This is wall-clock phase, with no reset on override.
 * On logical change, map active-low to 255-brightness, cache the new logical
 * value BEFORE requesting duty and latch, and ignore both errors. Failed PWM
 * operations may not retry until brightness changes. No hardware/timing wait.
 * The timer argument is unused. Initialization requests task dispatch/50ms;
 * actual callback delivery and output timing have not been measured. */
void led_timer_callback(void *unused_argument)
{
    (void)unused_argument;
    unsigned int logical_brightness;
    long long current_time_us;
    long long blink_period_us;
    unsigned int blink_on_time_us;
    memw();
    unsigned char override_owned = LED_RUNTIME->override_owned;
    if (override_owned != 0) {
        memw();
        unsigned int override_pattern = LED_RUNTIME->override_pattern;
        memw();
        logical_brightness = LED_RUNTIME->override_brightness;
        current_time_us = esp_timer_get_time();
        if (override_pattern == 1)
            goto apply_brightness;
        if (override_pattern != 2) {
            logical_brightness = 0;
            goto apply_brightness;
        }
        blink_period_us = 666000;
        blink_on_time_us = 333000;
    }
    else {
        memw();
        unsigned int initial_status = LED_RUNTIME->status;
        if (initial_status == 2) {
            memw();
            (void)LED_RUNTIME->status;
            (void)esp_timer_get_time();
            logical_brightness = 100;
            goto apply_brightness;
        }
        if (initial_status != 1 && initial_status != 3) {
            memw();
            (void)LED_RUNTIME->status;
            (void)esp_timer_get_time();
            logical_brightness = 0;
            goto apply_brightness;
        }
        memw();
        unsigned int reloaded_status = LED_RUNTIME->status;
        if (reloaded_status == 3) {
            current_time_us = esp_timer_get_time();
            blink_period_us = 160000;
            blink_on_time_us = 80000;
        }
        else {
            current_time_us = esp_timer_get_time();
            blink_period_us = 666000;
            blink_on_time_us = 333000;
        }
        logical_brightness = 100;
    }
    if ((unsigned int)signed_remainder_i64(current_time_us,blink_period_us) >= blink_on_time_us)
        logical_brightness = 0;
apply_brightness:
    if (LED_OUTPUT->logical_brightness != logical_brightness) {
        unsigned char output_active_high = LED_OUTPUT->active_high;
        unsigned int pwm_duty = output_active_high != 0 ? logical_brightness : 255U - logical_brightness;
        LED_OUTPUT->logical_brightness = logical_brightness;
        ledc_set_duty(0,0,pwm_duty);
        ledc_update_duty(0,0);
    }
}

/* Native entry: 0x4200f624. */
/* Original function-byte SHA-256:
 * 20de73056355b5a58bbbd61bdd74f6efc06ba351f44f435dd154588dc8a0ef1b. */
/* Consume only each argument's LOW BYTE. Mode 1 publishes owned off
 * (pattern0,brightness0); mode 2 owned steady (pattern1,supplied brightness);
 * mode 3 owned slow blink (pattern2,supplied brightness). Other modes release
 * ownership without clearing pattern/value. Store pattern, THEN brightness,
 * THEN ownership, with a MEMW before EACH store. No lock or atomic combined
 * snapshot: an already-owned override may be observed partway through update.
 * No LEDC call, blink phase reset, range clamp or returned status. */
void host_led_override_set(unsigned char override_mode,unsigned char requested_brightness)
{
    if (override_mode == 2) {
        memw();
        LED_RUNTIME->override_pattern = 1;
        memw();
        LED_RUNTIME->override_brightness = requested_brightness;
        memw();
        LED_RUNTIME->override_owned = 1;
    }
    else if (override_mode == 3) {
        memw();
        LED_RUNTIME->override_pattern = 2;
        memw();
        LED_RUNTIME->override_brightness = requested_brightness;
        memw();
        LED_RUNTIME->override_owned = 1;
    }
    else if (override_mode == 1) {
        memw();
        LED_RUNTIME->override_pattern = 0;
        memw();
        LED_RUNTIME->override_brightness = 0;
        memw();
        LED_RUNTIME->override_owned = 1;
    }
    else {
        memw();
        LED_RUNTIME->override_owned = 0;
    }
}

/* Native entry: 0x4200f588. */
/* Original function-byte SHA-256:
 * 075f31b4c7e99e8008a2822ca8e39b2430e597ea4759ee545a34cb8cffbfcf5e. */
/* Store polarity's LOW BYTE, then configure LEDC timer 0, mode 0,
 * resolution 8, requested 5000Hz and AUTO clock. Configure channel 0 on the
 * supplied GPIO with all other fields zero. Both configuration results are
 * ignored. If cached logical brightness is nonzero, cache 0 and request off
 * duty (0 active-high,255 active-low), ignoring duty/latch errors. If already
 * zero, skip that correction even though channel setup requested duty 0.
 *
 * Create a task-dispatched timer named "led", argument NULL, skip-unhandled
 * false; request a 50000us period. Neither result is checked. The output handle
 * slot is deliberately NOT initialized: failed creation can leave an
 * indeterminate stack value passed to start_periodic. No stored cleanup handle,
 * duplicate-init prevention or rollback; repeated successful calls add timers.
 * These are requested carrier/callback settings, not measured timing. */
void led_initialize(int gpio_pin,unsigned char active_high)
{
    LED_OUTPUT->active_high = active_high;
    LedcTimerConfig pwm_timer_configuration = {0};
    pwm_timer_configuration.frequency_hz = 5000;
    pwm_timer_configuration.duty_resolution = 8;
    ledc_timer_config(&pwm_timer_configuration);
    LedcChannelConfig pwm_channel_configuration = {0};
    pwm_channel_configuration.gpio_pin = gpio_pin;
    ledc_channel_config(&pwm_channel_configuration);
    if (LED_OUTPUT->logical_brightness != 0) {
        unsigned char output_active_high = LED_OUTPUT->active_high;
        unsigned int off_duty = output_active_high != 0 ? 0U : 255U;
        LED_OUTPUT->logical_brightness = 0;
        ledc_set_duty(0,0,off_duty);
        ledc_update_duty(0,0);
    }
    EspTimerCreateArgs timer_arguments = {
        .callback = led_timer_callback,
        .argument = NULL,
        .dispatch = 0,
        .name = "led",
        .skip_unhandled_events = 0,
        .padding17 = {0,0,0}
    };
    EspTimer *created_timer;
    esp_timer_create(&timer_arguments,&created_timer);
    esp_timer_start_periodic(created_timer,50000);
}


/* Native entry: 0x4200f614. */
/* Original function-byte SHA-256:
 * 904ec5c1f724ca602c7a2cac13a37fece72dc95ce01f7c26494d84820cfa09ec. */
/* Publish the unchecked status word after MEMW. The callback interprets
 * 1 as slow blink, 2 as steady100, 3 as fast blink and other values as off.
 * No immediate duty change, phase reset, ownership change or lock occurs. */
void led_set_status(unsigned int status)
{
    memw();
    LED_RUNTIME->status = status;
}
