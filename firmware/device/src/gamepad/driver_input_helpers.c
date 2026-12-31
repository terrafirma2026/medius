/* Selected controller report validation and touch/stick coordinate editing. */
#include "drivers.h"

/* Native entry: 0x4202c0e8. Body: 66 bytes.
 * Native function-byte SHA-256: b512185892e9a28e1713f792b2a003132db344f6029c479ca0a839c2c4baf87f.
 * Native ranges: 0x4202c0e8-0x4202c129. */
int sub_4202c0e8(int native_format, const uint8_t *report, uint32_t length)
{
    if (native_format == 0)
        return length > 0x27 && report[0] == 1 && report[1] == 0 && report[2] == 1;
    if (length > 0x2d && (uint8_t)(report[0] - 0x42) < 6)
        return (0x29u >> ((report[0] - 0x42) & 31)) & 1;
    return 0;
}

/* Native entry: 0x4202c12c. Body: 110 bytes.
 * Native function-byte SHA-256: 0c1457466827b342a789d5f8a04ebddf465599ea95583c48e0065b6381ab3cbb.
 * Native ranges: 0x4202c12c-0x4202c199. */
void sub_4202c12c(uint8_t *report_coordinates, size_t clear_length,
                 uint8_t *report_flags, uint8_t mask,
                 const uint8_t *previous_touch, const uint8_t *next_touch)
{
    uint8_t active = next_touch[0];
    if (previous_touch[0] == active) {
        if (!active)
            return;
        if (driver_u16(previous_touch + 2) == driver_u16(next_touch + 2) &&
            driver_u16(previous_touch + 4) == driver_u16(next_touch + 4))
            return;
    } else if (!active) {
        *report_flags &= (uint8_t)~mask;
        rom_memset(report_coordinates, 0, clear_length);
        return;
    }
    *report_flags |= mask;
    if (active) {
        driver_put_u16(report_coordinates, (uint16_t)(driver_u16(next_touch + 2) - 0x8000));
        driver_put_u16(report_coordinates + 2, (uint16_t)(0x7fff - driver_u16(next_touch + 4)));
    } else {
        rom_memset(report_coordinates, active, clear_length);
    }
}
