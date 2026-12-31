/* Medius v3.6.2 host | led_set_status
 * Native entry: 0x4201c08c. Function-byte SHA-256:
 * 7357a1c8a920fe2e5d0de33688989203fb7a85fc6520594b402e94d3f871a0e7
 * Reviewed source: v3.4.7 host/app/led.c, 0x4200f614.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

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
