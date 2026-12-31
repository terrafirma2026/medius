/* Medius v3.6.2 host | get_firmware_label
 * Native entry: 0x4201b6c0. Function-byte SHA-256:
 * c80429b839f11ac1617fc4d70515bac2722ab3c7444e8b791fc3f802456a7e5a
 * Reviewed source: v3.4.7 host/app/firmware.c, 0x4200eee8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 12a34f54ddfece81b3d28a568ff9d4415bd498ff32704b552fe2c007237aaa79. */
/*
 * Returns: The shared writable32-byte label buffer, even if the formatter fails.
 * Requirements/effects: Reads only cache byte0 to decide whether to format. An empty cache gets
 *   the pinned description, snapshots ELF hash bytes in native order1,0,3,2 and formats at most15
 *   version characters plus four two-digit hash bytes and the pinned empty suffix. Formatter
 *   result is ignored; byte0 left zero causes a later retry, any nonzero byte caches indefinitely.
 *   No lock, invalidation, initialization publication or checksum validation. Borrowed
 *   description/version/cache pointers must remain mapped; concurrent first calls can race.
 */
char *get_firmware_label(void)
{
    if (*(const volatile unsigned char *)&(*FIRMWARE_LABEL_BUFFER)[0] == 0) {
        const EspAppDescription *application_description = get_app_description();
        const volatile unsigned char *elf_hash_bytes = application_description->app_elf_sha256;
        unsigned int hash_second = elf_hash_bytes[1];
        unsigned int hash_first = elf_hash_bytes[0];
        unsigned int hash_fourth = elf_hash_bytes[3];
        unsigned int hash_third = elf_hash_bytes[2];
        newlib_snprintf((*FIRMWARE_LABEL_BUFFER),32,REVIEWED_STRING(0x3c0439d4U, "%.15s+%02x%02x%02x%02x%s"),
                     application_description->version,hash_first,hash_second,hash_third,hash_fourth,
                     (const char *)0x3c041034U);
    }
    return (*FIRMWARE_LABEL_BUFFER);
}
