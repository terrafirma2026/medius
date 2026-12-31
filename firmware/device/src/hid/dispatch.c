/* Device dispatch helpers. The native callees keep their address names
 * until their interfaces have been identified. */
#include <stdint.h>

extern void sub_4038c8d0(uint32_t first, uint32_t value, uint32_t third, uint32_t fourth);
extern int sub_403a430c(uint32_t first, uint32_t second, uint32_t third);

/* 0x40388cf8. Supply the current value in place of configuration word 1. */
void forward_config_value(const volatile uint32_t *config, uint32_t value)
{
    sub_4038c8d0(config[0], value, config[2], config[3]);
}

/* 0x4037e3cc. Either nonzero flag enables the same handler. */
int dispatch_if_enabled(uint32_t first, uint32_t second, uint32_t third)
{
    uint8_t enabled = *(const uint8_t *)0x3fccc658 | *(const uint8_t *)0x3fcccc60;
    if (enabled)
        return sub_403a430c(first, second, third);
    return 0;
}
