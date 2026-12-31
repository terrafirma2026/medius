/* Medius v3.4.7 device — report descriptor fragment admission/publication. */
#include "../include/types.h"

/* Report-upload reconstruction utilities: inline native optional semaphore
 * gives, not additional entries. Each call samples the current handle once.
 * The original reset path separately samples its handle before clearing upload.
 */
static __attribute__((always_inline)) inline void report_upload_unlock_rewrite(void)
{
    RtosQueue *mutex_handle = REWRITE_MUTEX;
    if (mutex_handle != NULL)
        xQueueGenericSend(mutex_handle,NULL,0,0);
}
static __attribute__((always_inline)) inline void report_upload_unlock_outer(void)
{
    RtosQueue *mutex_handle = REPORT_MUTEX;
    if (mutex_handle != NULL)
        xQueueGenericSend(mutex_handle,NULL,0,0);
}

/* Native entry: 0x4203456c. */
/* Original function-byte SHA-256:
 * 09d42f45a263bdfb9810eab5c8b03e94a6f1a5f543f85dcf098880174bc9acdf. */
/*
 * Accept an eight-byte report-descriptor header plus fragment bytes.
 * fragment_packet: borrowed header/payload bytes; no NULL check or retention.
 * packet_length_bytes: only its low 16 bits participate in admission.
 * Returns no result; completion may publish a descriptor and rebuild bindings.
 * Length uses
 * low16; total high BYTE is read before low and configuration. FF/total0 resets
 * archive used HALFWORD and upload pointer under optional outer-report then
 * rewrite mutexes, ignoring take results. It does not reparse live bindings.
 * Other FF configurations or total>2048 return before locks. Read offset-high,
 * chunk-high,chunk-low,offset-low BYTEs in native order; require offset+chunk<=
 * total and packet length>=chunk+8, then sample interface BYTE and take locks.
 *
 * Offset0 reserves a provisional archive record, protecting current config;
 * publishes interface BYTE,payload WORD,next-offset HALFWORD,configuration BYTE,
 * total HALFWORD in that order even on failure. NULL reservation releases both
 * current mutexes then logs no-room. Continuations require nonnull upload pointer
 * and exact expected offset, then matching config/interface/total. Copy into the
 * cached pointer, publish end HALFWORD; incomplete/stale fragments only unlock.
 *
 * On completion, commit configuration BYTE at payload-4 only if a fresh payload
 * pointer lies within base+4..base+used. Sample active-config BYTE before clearing
 * upload pointer. Different config only unlocks. For active config, MEMW/check
 * clone-active BYTE; inactive skips rebuilding. Otherwise cache signed interface
 * count and first matching interface-id index, then archive used/base snapshots.
 * Scan complete records with length high-before-low, stride modulo16 and end
 * check before cursor narrowing. A matching record with unknown interface index
 * does not rebuild. Known index rebuilds only on missing record, length mismatch,
 * enabled BYTE differing from(total==0), or bytewise descriptor difference.
 *
 * Rebuild parses reports(copy1), refreshes bindings(0,0), releases rewrite mutex,
 * registers endpoints while outer mutex remains held, releases outer, logs and
 * reports rebound slots. Quiet active-config paths call the reviewed rewrite-
 * unlock helper before outer give; ignored paths use direct current-handle gives.
 * No bounds repair, rollback, detach, null-source checks, local timeout or atomic
 * upload ownership. Malformed zero-stride archive records can loop indefinitely;
 * unchecked interface counts/indexes and mutable upload/archive storage persist.
 */
void clone_accept_report_fragment(const unsigned char *fragment_packet,
    unsigned int packet_length_bytes)
{
    packet_length_bytes = (unsigned short)packet_length_bytes;
    if (packet_length_bytes < 8U)
        return;
    unsigned int total_length_high_byte = *(const volatile unsigned char *)(fragment_packet + 3);
    unsigned int total_length_low_byte = *(const volatile unsigned char *)(fragment_packet + 2);
    unsigned int configuration_id = *(const volatile unsigned char *)fragment_packet;
    unsigned int total_length_bytes = (total_length_high_byte << 8) | total_length_low_byte;
    unsigned char descriptor_is_empty = total_length_bytes == 0;
    volatile ReportDescriptorUpload *upload_state = REPORT_DESCRIPTOR_UPLOAD;
    volatile ReportArchive *archive_state = REPORT_ARCHIVE;
    RtosQueue *mutex_handle;
    if (configuration_id == 255U && total_length_bytes == 0) {
        mutex_handle = REPORT_MUTEX;
        if (mutex_handle != NULL)
            xQueueSemaphoreTake(mutex_handle,0xffffffffU);
        mutex_handle = REWRITE_MUTEX;
        if (mutex_handle == NULL) {
            archive_state->used = 0;
            upload_state->payload = NULL;
        } else {
            xQueueSemaphoreTake(mutex_handle,0xffffffffU);
            archive_state->used = 0;
            mutex_handle = REWRITE_MUTEX;
            upload_state->payload = NULL;
            if (mutex_handle != NULL)
                xQueueGenericSend(mutex_handle,NULL,0,0);
        }
        report_upload_unlock_outer();
        return;
    }
    if (total_length_bytes > 2048U || configuration_id == 255U)
        return;
    unsigned int offset_high_byte = *(const volatile unsigned char *)(fragment_packet + 5);
    unsigned int fragment_length_high_byte = *(const volatile unsigned char *)(fragment_packet + 7);
    unsigned int fragment_length_low_byte = *(const volatile unsigned char *)(fragment_packet + 6);
    unsigned int offset_low_byte = *(const volatile unsigned char *)(fragment_packet + 4);
    unsigned int fragment_offset_bytes = (offset_high_byte << 8) | offset_low_byte;
    unsigned int fragment_length_bytes = (fragment_length_high_byte << 8) | fragment_length_low_byte;
    unsigned int fragment_end_offset = fragment_offset_bytes + fragment_length_bytes;
    if (fragment_end_offset > total_length_bytes || packet_length_bytes < fragment_length_bytes + 8U)
        return;
    unsigned int interface_number = *(const volatile unsigned char *)(fragment_packet + 1);
    mutex_handle = REPORT_MUTEX;
    if (mutex_handle != NULL)
        xQueueSemaphoreTake(mutex_handle,0xffffffffU);
    mutex_handle = REWRITE_MUTEX;
    if (mutex_handle != NULL)
        xQueueSemaphoreTake(mutex_handle,0xffffffffU);
    unsigned char *destination_bytes;
    if (fragment_offset_bytes == 0) {
        unsigned int protected_configuration_id = CLONE_CONFIGURATION_INDEX;
        destination_bytes = report_archive_reserve(configuration_id,interface_number,total_length_bytes,
            protected_configuration_id);
        upload_state->interface_number = (unsigned char)interface_number;
        upload_state->payload = destination_bytes;
        upload_state->next_offset_bytes = (unsigned short)fragment_offset_bytes;
        upload_state->configuration_id = (unsigned char)configuration_id;
        upload_state->total_length_bytes = (unsigned short)total_length_bytes;
        if (destination_bytes == NULL) {
            report_upload_unlock_rewrite();
            report_upload_unlock_outer();
            unsigned int log_timestamp = esp_log_timestamp();
            esp_log_write(2,"usbdev","W (%lu) %s: no room for cfg %u intf %u report descriptor (%u B)\n",
                log_timestamp,"usbdev",configuration_id,interface_number,total_length_bytes);
            return;
        }
    } else {
        destination_bytes = upload_state->payload;
        if (destination_bytes == NULL || upload_state->next_offset_bytes != fragment_offset_bytes)
            goto ignored;
    }
    if (upload_state->configuration_id != configuration_id || upload_state->interface_number != interface_number ||
            upload_state->total_length_bytes != total_length_bytes)
        goto ignored;
    memcpy(destination_bytes + fragment_offset_bytes,fragment_packet + 8,fragment_length_bytes);
    upload_state->next_offset_bytes = (unsigned short)fragment_end_offset;
    if ((unsigned short)fragment_end_offset != total_length_bytes)
        goto ignored;
    unsigned char *published_payload = upload_state->payload;
    if (published_payload != NULL) {
        unsigned char *archive_bytes = archive_state->data;
        if ((unsigned int)published_payload >= (unsigned int)archive_bytes + 4U) {
            unsigned int archive_used_bytes = archive_state->used;
            if ((unsigned int)published_payload <= (unsigned int)archive_bytes + archive_used_bytes)
                *(volatile unsigned char *)(published_payload - 4) = (unsigned char)configuration_id;
        }
    }
    unsigned int active_configuration_id = CLONE_CONFIGURATION_INDEX;
    upload_state->payload = NULL;
    if (active_configuration_id != configuration_id)
        goto ignored;
    memw();
    if (CLONE_ACTIVE == 0)
        goto quiet;
    int interface_count = USB_INTERFACE_COUNT;
    unsigned int interface_index = 0xffffffffU;
    if (interface_count > 0) {
        for (unsigned int candidate_interface_index = 0; candidate_interface_index < (unsigned int)interface_count; ++candidate_interface_index) {
            if (REPORT_CAPTURE_INTERFACE_IDS[candidate_interface_index] == interface_number) {
                interface_index = candidate_interface_index;
                break;
            }
        }
    }
    unsigned int archive_used_bytes = archive_state->used;
    if (archive_used_bytes >= 4U) {
        unsigned char *archive_bytes = archive_state->data;
        unsigned int record_offset = 0;
        do {
            const volatile unsigned char *record_bytes = archive_bytes + record_offset;
            unsigned int record_length_high_byte = record_bytes[3];
            unsigned int record_length_low_byte = record_bytes[2];
            unsigned int record_size_bytes = (unsigned short)(((record_length_high_byte << 8) | record_length_low_byte) + 4U);
            unsigned int record_end_offset = record_offset + record_size_bytes;
            if (record_end_offset > archive_used_bytes)
                break;
            if (record_bytes[0] == configuration_id && record_bytes[1] == interface_number) {
                if (interface_index == 0xffffffffU)
                    goto quiet;
                if (USB_INTERFACE_REPORT_LENGTHS[interface_index] != total_length_bytes ||
                        REPORT_BUFFER_ENABLED[interface_index] != descriptor_is_empty)
                    goto rebuild;
                const unsigned char *current_descriptor_bytes = REPORT_BUFFER_STORAGE +
                    (unsigned short)interface_index * 2048U;
                if (memcmp(current_descriptor_bytes,archive_bytes + record_offset + 4U,total_length_bytes) != 0)
                    goto rebuild;
                goto quiet;
            }
            record_offset = (unsigned short)record_end_offset;
        } while (record_offset + 3U < archive_used_bytes);
    }
    if (interface_index == 0xffffffffU)
        goto quiet;
rebuild:
    clone_parse_configuration_reports(1);
    clone_refresh_report_bindings(0,0);
    report_upload_unlock_rewrite();
    usb_register_clone_endpoints();
    report_upload_unlock_outer();
    unsigned int log_timestamp = esp_log_timestamp();
    esp_log_write(3,"usbdev",
        "I (%lu) %s: cfg %u intf %u report descriptor updated (%u B) without dropping the clone\n",
        log_timestamp,"usbdev",configuration_id,interface_number,total_length_bytes);
    usb_log_interface_slots("rebound");
    return;
quiet:
    rewrite_unlock();
    report_upload_unlock_outer();
    return;
ignored:
    report_upload_unlock_rewrite();
    report_upload_unlock_outer();
}
