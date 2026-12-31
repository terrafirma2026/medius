/* Medius v3.6.2 host | update_flash_begin
 * Native entry: 0x4201b930. Function-byte SHA-256:
 * bf01774a8ee6d7c8253dfee54d37577b4fcd88224e952e6c8f2faf4630d0fc25
 * The four flash fields use their own v3.6.2 base and checked offsets.
 * Reviewed source: v3.4.7 host/app/update_backend.c, 0x4200f120.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Medius host: recovered update/SHA support. */

/* Original function-byte SHA-256:
 * 20d5b11ec0ccb2f5e3325194963150abfa2b7fbdd0ff0388ef89216de774916d. */
/* Ignore opaque context and select the next update partition from NULL.
 * Store that candidate even if NULL; NULL returns -1000. Begin OTA with the
 * requested size and the shared handle output. 0x1506 maps to -1001; 0x105,
 * 0x1501,0x101,0x102 log "begin refused" and map to -1002. These paths retain
 * previous staged/write-active state. For other results clear staged first:
 * success sets write_active1; failure logs and aborts the LIVE shared handle,
 * ignoring abort's result. Failure does not otherwise clear write_active.
 * No lock, handle initialization, old-session cleanup or activation occurs. */
int update_flash_begin(void *unused_context,unsigned int image_size_bytes)
{
    (void)unused_context;
    const EspPartition *candidate_partition = esp_ota_get_next_update_partition(NULL);
    UPDATE_FLASH_VIEW->candidate_partition = candidate_partition;
    if (candidate_partition == NULL)
        return -1000;
    int ota_status = esp_ota_begin(candidate_partition,image_size_bytes,&UPDATE_FLASH_VIEW->ota_handle);
    if (ota_status == 0x1506)
        return -1001;
    if (ota_status == 0x105 || ota_status == 0x1501 || (unsigned int)ota_status - 0x101U <= 1U) {
        unsigned int log_timestamp = esp_log_timestamp();
        esp_log_write(1,UPDATE_LOG_TAG,REVIEWED_STRING(0x3c043a34U, "E (%lu) %s: begin refused %d\n"),log_timestamp,UPDATE_LOG_TAG,ota_status);
        return -1002;
    }
    UPDATE_FLASH_VIEW->staged_partition = NULL;
    if (ota_status == 0)
        UPDATE_FLASH_VIEW->write_active = 1;
    else {
        unsigned int log_timestamp = esp_log_timestamp();
        esp_log_write(1,UPDATE_LOG_TAG,REVIEWED_STRING(0x3c043a54U, "E (%lu) %s: begin %d\n"),log_timestamp,UPDATE_LOG_TAG,ota_status);
        esp_ota_abort(UPDATE_FLASH_VIEW->ota_handle);
    }
    return ota_status;
}
