/* Medius v3.6.2 host | update_flash_write
 * Native entry: 0x4201b90c. Function-byte SHA-256:
 * 86162f441f3385a92095ef9807436447b0638758b85c65598fdfe03af97aefff
 * The four flash fields use their own v3.6.2 base and checked offsets.
 * Reviewed source: v3.4.7 host/app/update_backend.c, 0x4200f0fc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Medius host: recovered update/SHA support. */

/* Original function-byte SHA-256:
 * 1f43d745fdf239c09f2a7c65f8d852ba26010389a5964530329d076b13354abe. */
/* Ignore opaque context. If the write-active BYTE is nonzero, forward
 * the live OTA handle, payload and LOW16 length to esp_ota_write and return
 * its result. Otherwise return -1000. No payload/length validation, lock,
 * flag update, hash update or rollback occurs in this wrapper. */
int update_flash_write(void *unused_context,const void *payload,unsigned short data_length)
{
    (void)unused_context;
    if (UPDATE_FLASH_VIEW->write_active == 0)
        return -1000;
    return esp_ota_write(UPDATE_FLASH_VIEW->ota_handle,payload,data_length);
}
