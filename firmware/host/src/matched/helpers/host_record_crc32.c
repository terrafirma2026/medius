#include <stdint.h>

/* Native entry 0x42019cdc. Reflected CRC-32 over the supplied bytes. */
uint32_t host_record_crc32(const uint8_t *data, uint32_t length)
{
    uint32_t crc = UINT32_MAX;
    while (length--) {
        crc ^= *data++;
        for (unsigned bit = 0; bit < 8; ++bit)
            crc = (crc >> 1) ^ ((0u - (crc & 1u)) & UINT32_C(0xedb88320));
    }
    return ~crc;
}
