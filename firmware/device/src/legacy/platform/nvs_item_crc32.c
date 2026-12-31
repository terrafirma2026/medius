/* Medius v3.6.2 device | nvs_item_crc32
 * Native entry: 0x4200a8ec. Function-byte SHA-256:
 * 6872b8a88a1df3030ff19619c06e9cb7cc12eefccc107a043779bece85a743c9
 * Reviewed source: v3.4.7 device/platform/nvs_item.c, 0x420149cc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 851bad5621a9e7b39ee5b9f2ab16dad7f9d634c02cd7a48cac01c418d61baaea. */
/* Chain ROM CRC32 over header bytes0..3, all16 key bytes, then all8 value
 * bytes, seeded with0xffffffff. Exclude the stored CRC word at4. Return the
 * ROM result unchanged; do not validate the item or complement the result. */
unsigned int nvs_item_crc32(const NvsItem *item)
{
    unsigned int crc = esp_rom_crc32_le(0xffffffffU,item,4);
    crc = esp_rom_crc32_le(crc,item->key,16);
    return esp_rom_crc32_le(crc,item->data,8);
}
