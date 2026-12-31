/* Medius v3.6.2 device | nvs_item_identity_crc32
 * Native entry: 0x4200a914. Function-byte SHA-256:
 * dc677efb2956bee06f83ce5a40239a599724beaa5345b404ed00891ae3035a4d
 * Reviewed source: v3.4.7 device/platform/nvs_item.c, 0x420149f8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 44f8babc8d47120d0b7df2c2494403d91f5254fe17ae23c0e11737841f23ccf2. */
/* Hash an item's identity: chain ROM CRC32 over namespace byte0, all16 key
 * bytes, then chunk-index byte3, starting at0xffffffff. Type, span, stored
 * CRC and value are excluded. Return all32 hash bits without validation. */
unsigned int nvs_item_identity_crc32(const NvsItem *item)
{
    unsigned int crc = esp_rom_crc32_le(0xffffffffU,item,1);
    crc = esp_rom_crc32_le(crc,item->key,16);
    return esp_rom_crc32_le(crc,&item->chunk_index,1);
}
