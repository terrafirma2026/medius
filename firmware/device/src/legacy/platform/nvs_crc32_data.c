/* Medius v3.6.2 device | nvs_crc32_data
 * Native entry: 0x4200a93c. Function-byte SHA-256:
 * 3a798742297ce119b50e38e40c54667d00b686834fe263222efc4d3f3c20cb68
 * Reviewed source: v3.4.7 device/platform/nvs_storage_write.c, 0x42014a20.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 614e0f3d8923cdc82819d1a8fbdbb94cb16386240d2e37863c3920dda02cee37. */
/* Return the ROM little-endian CRC32 of data/size. A NULL initial_crc uses
 * 0xffffffff; otherwise load exactly one seed word. Pass seed, data and full
 * size to ROM 0x40001c98 and return its result unchanged. No extra complement,
 * input-pointer validation, length narrowing or Bluetooth operation occurs. */
unsigned int nvs_crc32_data(const void *data,size_t size,
    const unsigned int *initial_crc)
{
    unsigned int seed = 0xffffffffU;
    if (initial_crc != NULL)
        seed = *(const volatile unsigned int *)initial_crc;
    return esp_rom_crc32_le(seed,data,size);
}
