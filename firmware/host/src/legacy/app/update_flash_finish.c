/* Medius v3.6.2 host | update_flash_finish
 * Native entry: 0x4201b8b4. Function-byte SHA-256:
 * 155eb25a42313bd4a606e59eeca8d978dfe7d4ffe67a0d16318b9fa56386a684
 * The four flash fields use their own v3.6.2 base and checked offsets.
 * Reviewed source: v3.4.7 host/app/update_backend.c, 0x4200f0a4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Medius host: recovered update/SHA support. */

/* Original function-byte SHA-256:
 * 0ffba295909a8606fd8c40cd2920bd7779f8281ac7755f8fb49b25f632843f2b. */
/* Ignore opaque context. Inactive returns -1000 without other effects.
 * Otherwise read the handle BEFORE clearing write_active, then call OTA end.
 * Success reloads the candidate partition and publishes it as staged. Failure
 * logs first, then clears staged. Return the original end result; neither
 * boot selection nor restart occurs. No lock or restoration of write_active. */
int update_flash_finish(void *unused_context)
{
    (void)unused_context;
    if (UPDATE_FLASH_VIEW->write_active == 0)
        return -1000;
    unsigned int ota_handle = UPDATE_FLASH_VIEW->ota_handle;
    UPDATE_FLASH_VIEW->write_active = 0;
    int ota_status = esp_ota_end(ota_handle);
    if (ota_status != 0) {
        unsigned int log_timestamp = esp_log_timestamp();
        esp_log_write(1,UPDATE_LOG_TAG,REVIEWED_STRING(0x3c043a20U, "E (%lu) %s: end %d\n"),log_timestamp,UPDATE_LOG_TAG,ota_status);
        UPDATE_FLASH_VIEW->staged_partition = NULL;
    }
    else {
        const EspPartition *candidate_partition = UPDATE_FLASH_VIEW->candidate_partition;
        UPDATE_FLASH_VIEW->staged_partition = candidate_partition;
    }
    return ota_status;
}
