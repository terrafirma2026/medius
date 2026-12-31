/* Medius v3.6.2 device | led_set_status
 * Native entry: 0x4201dbb4. Function-byte SHA-256:
 * d18d9d7aa1fee28b8b4c7ee076652f22f4fbd5b6195061abed2fb16c0c135508
 * Reviewed source: v3.4.7 device/app/led.c, 0x4200d080.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Device LED: local/host overrides, PWM setup and software-timer patterns. */

/* Original function-byte SHA-256:
 * 6fc2c3324940bef63d26d1f1d4960435703d25e9984dc21245a7239cf1db4948. */
/* Publish the unchecked status word after MEMW. The callback interprets
 * 1 as slow blink, 2 as steady100, 3 as fast blink and other values as off.
 * No immediate duty change, phase reset, ownership change or lock occurs. */
void led_set_status(unsigned int status)
{
    memw();
    LED_RUNTIME->status = status;
}
