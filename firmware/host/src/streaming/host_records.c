#include <stdint.h>

/* Native entry 0x4202e2e8. Preserve the first nonzero byte, including
 * values above one. The global override takes precedence over all records. */
uint32_t host_first_active_flag(void)
{
    if (*(volatile uint32_t *)0x3fcc0a84)
        return 1;
    const uint8_t *entry = (const uint8_t *)0x3fcc2ad0;
    for (unsigned i = 0; i < 7; ++i, entry += 168) {
        if (entry[64])
            return entry[64];
        if (entry[1])
            return entry[1];
    }
    return 0;
}

/* Native entry 0x42036358. A zero low byte clears the entire word. */
void host_write_status_pair(uint8_t status, uint8_t detail)
{
    int16_t value = (int16_t)((detail << 8) | status);
    if (!status)
        value = 0;
    *(volatile uint16_t *)0x3fcb4958 = value;
}
