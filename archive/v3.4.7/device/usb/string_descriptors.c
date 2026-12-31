/* Medius v3.4.7 device — string and special descriptor responses. */
#include "../include/types.h"

/* Native entry: 0x40395694. */
/* Original function-byte SHA-256:
 * 146dc1719c3b9c8db784ed5832b608aabc86eaa5049314f6be8004e81885b3a7. */
/*
 * bus_index: low byte is used only by the type 6/7 policy delegate.
 * setup_packet: borrowed eight-byte SETUP; forwarding captures its original bytes.
 * response_data: writable pointer slot, sampled once for local/string responses.
 * response_length_out: writable word, generally retained when a request fails.
 *
 * Handle string/type3, device-qualifier/type6 and other-speed/type7 descriptors.
 * bus contributes its low BYTE only to the type6/7 policy delegate; string
 * forwarding uses bus0. setup is borrowed, data/length are writable pointer/WORD
 * slots. Return1 for another descriptor type without touching those slots,
 * 0 for a local/forwarded answer, or -1 for a refused/failed request. Failure
 * generally leaves output length unchanged. Read descriptor type BYTE before
 * descriptor index BYTE; cache *data once for every string response below.
 *
 * Nonzero string indices first search served kind3 patches. Read payload offset
 * before configured length; convert at most126 nonzero ASCII BYTEs to UTF-16LE,
 * storing each zero HIGH BYTE before its character LOW BYTE. Local answers have
 * no wLength/capacity clamp or NULL-output guard. Empty patches produce02,03.
 * Otherwise scan raw records with a cached HALFWORD table length, unchecked
 * 16-bit wrapping record cursor and payload-length-before-bounds reads. Match
 * language HIGH then LOW unless index0/EE ignores language. Nonzero action
 * refuses. Index0 can synthesize04,03,09,04 when any served kind3 patch exists;
 * a raw action0 reply longer than2 takes precedence over that language list.
 *
 * Missing local answers forward an8-byte SETUP snapshot with wLength capped255.
 * Snapshot configured state, consult the unconfigured-refusal latch, check
 * quiescing, publish busy, THEN snapshot request generation. After idle wait and
 * generation gate, publish sequence/status/cancel/waiting, send opcode0x13 and
 * wait700 RTOS ticks. Keep both cancellation observations: a fresh cancel after
 * waiting is cleared forces status-1 even when the first cancel read was zero.
 *
 * Success copies min(received,255) into the cached output, or accepts length0
 * when it is NULL; capture uses the ORIGINAL SETUP, then publishes output length.
 * Failed completed waits capture flag1; stale/cancelled/early exits do not capture.
 * Failed unconfigured requests set the refusal latch unless latest status low8
 * equalsFD. No handler-consumed/stall helper, elapsed stats, retry, length-override
 * flag or rollback is supplied. Native access widths, fresh reads and fences are
 * retained; configuration/pointer lifetime and serialization remain external.
 */
int ep0_get_special_descriptor(unsigned char bus_index,
    const UsbSetupPacket *setup_packet, unsigned char **response_data, unsigned int *response_length_out)
{
    const volatile unsigned char *setup_bytes = setup_packet->bytes;
    unsigned int descriptor_type = setup_bytes[3];
    unsigned int descriptor_index = setup_bytes[2];
    if (descriptor_type == 6)
        return ep0_apply_descriptor_policy(bus_index, setup_packet, response_data, response_length_out, 0);
    if (descriptor_type == 7)
        return ep0_apply_descriptor_policy(bus_index, setup_packet, response_data, response_length_out, 1);
    if (descriptor_type != 3)
        return 1;
    unsigned char *output_payload = *(unsigned char *volatile *)response_data;
    volatile unsigned int *response_length_slot = response_length_out;
    const volatile DescriptorPatchTable *served_patches = DESCRIPTOR_PATCH_SERVED;
    if (descriptor_index != 0) {
        unsigned int patch_count = served_patches->count;
        for (unsigned int patch_index = 0; patch_index != patch_count; ++patch_index) {
            const volatile DescriptorPatchRecord *patch = &served_patches->records[patch_index];
            if (patch->kind != 3 || patch->descriptor_index != descriptor_index)
                continue;
            unsigned int payload_offset = patch->payload_offset;
            unsigned int patch_length_bytes = patch->length;
            const volatile unsigned char *ascii_bytes = served_patches->payload + payload_offset;
            volatile unsigned char *output_bytes = output_payload;
            if (patch_length_bytes == 0) {
                output_bytes[0] = 2;
                output_bytes[1] = 3;
                *response_length_slot = 2;
                return 0;
            }
            unsigned int character_count = 0;
            unsigned int characters_remaining = 126;
            for (;;) {
                unsigned int ascii_byte = ascii_bytes[character_count];
                if (ascii_byte == 0)
                    break;
                character_count = (unsigned short)(character_count + 1U);
                if (character_count == patch_length_bytes)
                    break;
                if (--characters_remaining == 0)
                    break;
            }
            output_bytes[0] = (unsigned char)((character_count + 1U) * 2U);
            output_bytes[1] = 3;
            for (unsigned int character_index = 0; character_index != character_count; ++character_index) {
                unsigned int ascii_byte = ascii_bytes[character_index];
                output_bytes[3 + character_index * 2U] = 0;
                output_bytes[2 + character_index * 2U] = (unsigned char)ascii_byte;
            }
            unsigned int copied_length_bytes = character_count == 0 ? 2 : output_bytes[0];
            *response_length_slot = copied_length_bytes;
            return 0;
        }
    }
    unsigned int requested_language_high_byte = setup_bytes[5];
    unsigned int requested_language_low_byte = setup_bytes[4];
    unsigned int requested_language = requested_language_low_byte | (requested_language_high_byte << 8);
    unsigned int table_used_bytes = STRING_OVERRIDE_TABLE->used_bytes;
    bool ignore_language = descriptor_index == 0 || descriptor_index == 0xee;
    bool found_raw = false;
    unsigned int raw_action = 0;
    unsigned int raw_payload_length_bytes = 0;
    const unsigned char *raw_payload_bytes = NULL;
    if (table_used_bytes >= 5) {
        unsigned int record_offset = 0;
        do {
            const volatile StringOverrideRecord *record =
                (const volatile StringOverrideRecord *)((unsigned int)(uintptr_t)STRING_OVERRIDE_TABLE +
                    (unsigned int)offsetof(StringOverrideTable,records) + record_offset);
            unsigned int record_length = record->payload_length_bytes;
            unsigned int record_end_offset = record_offset + 5U + record_length;
            if (record_end_offset > table_used_bytes)
                break;
            if (record->descriptor_index == descriptor_index) {
                bool language_matches = true;
                if (!ignore_language) {
                    unsigned int record_language_high_byte = record->language_high;
                    unsigned int record_language_low_byte = record->language_low;
                    language_matches = (record_language_low_byte | (record_language_high_byte << 8)) == requested_language;
                }
                if (language_matches) {
                    raw_payload_bytes = (const unsigned char *)record->payload;
                    raw_action = record->action;
                    raw_payload_length_bytes = record_length;
                    found_raw = true;
                    break;
                }
            }
            record_offset = (unsigned short)record_end_offset;
        } while (record_offset + 4U < table_used_bytes);
    }
    if (descriptor_index == 0) {
        if (found_raw && raw_action == 0 && raw_payload_length_bytes > 2)
            goto serve_raw;
        unsigned int patch_count = served_patches->count;
        for (unsigned int patch_index = 0; patch_index != patch_count; ++patch_index) {
            if (served_patches->records[patch_index].kind == 3) {
                memcpy(output_payload, CLONE_ENGLISH_LANGUAGE_DESCRIPTOR, 4);
                *response_length_slot = 4;
                return 0;
            }
        }
    }
    if (found_raw) {
serve_raw:
        if (raw_action != 0)
            return -1;
        memcpy(output_payload, raw_payload_bytes, raw_payload_length_bytes);
        *response_length_slot = raw_payload_length_bytes;
        return 0;
    }

    int was_configured = usb_device_is_configured(0);
    if (was_configured == 0) {
        memw();
        if (EP0_UNCONFIGURED_DESCRIPTOR_REFUSED != 0)
            return -1;
    }
    UsbSetupPacket original_setup;
    memcpy(&original_setup, setup_packet, 8);
    UsbSetupPacket forwarded_setup;
    forwarded_setup.words[1] = original_setup.words[1];
    forwarded_setup.words[0] = original_setup.words[0];
    if (forwarded_setup.length > 255)
        forwarded_setup.length = 255;
    memw();
    if (EP0_REPLY_LIFETIME->quiescing != 0)
        goto refuse_unconfigured;
    memw();
    EP0_REPLY_CHANNEL->ep0_worker_busy = 1;
    memw();
    unsigned int request_generation = EP0_REPLY_LIFETIME->request_generation;
    control_wait_idle_50ms();
    memw();
    if (EP0_REPLY_LIFETIME->quiescing != 0)
        goto clear_busy_and_refuse;
    if (control_forward_acquire_generation(request_generation) == 0)
        goto clear_busy_and_refuse;
    memw();
    unsigned char request_sequence = EP0_REPLY_CHANNEL->sequence;
    request_sequence = (unsigned char)(request_sequence + 1U);
    memw();
    EP0_REPLY_CHANNEL->sequence = request_sequence;
    memcpy(EP0_REQUEST_BUFFER, &forwarded_setup, 8);
    RtosQueue *reply_signal = EP0_REPLY_CHANNEL->signal;
    memw();
    EP0_REPLY_STORAGE->status = -1;
    xQueueSemaphoreTake(reply_signal, 0);
    memw();
    EP0_REPLY_LIFETIME->cancelled = 0;
    memw();
    EP0_REPLY_CHANNEL->waiting = 1;
    memw();
    if (DEVICE_OUT_GENERATION != request_generation) {
        memw();
        EP0_REPLY_CHANNEL->waiting = 0;
        RtosQueue *forward_gate = CONTROL_FORWARD_GATE;
        if (forward_gate != NULL)
            xQueueGenericSend(forward_gate, NULL, 0, 0);
        goto clear_busy_and_refuse;
    }
    link_send_wait100(0x13, request_sequence, EP0_REQUEST_BUFFER, 8);
    RtosQueue *forward_gate = CONTROL_FORWARD_GATE;
    if (forward_gate != NULL)
        xQueueGenericSend(forward_gate, NULL, 0, 0);
    int wait_result = xQueueSemaphoreTake(EP0_REPLY_CHANNEL->signal, 700);
    memw();
    if (DEVICE_OUT_GENERATION != request_generation)
        goto stale_or_cancelled;
    memw();
    unsigned int first_cancelled = EP0_REPLY_LIFETIME->cancelled;
    if (first_cancelled != 0)
        goto stale_or_cancelled;
    memw();
    EP0_REPLY_CHANNEL->waiting = (unsigned char)first_cancelled;
    memw();
    if (EP0_REPLY_LIFETIME->cancelled != 0) {
        memw();
        EP0_REPLY_LIFETIME->cancelled = (unsigned char)first_cancelled;
        memw();
        EP0_REPLY_STORAGE->status = -1;
    }
    if (wait_result != 1)
        goto failed_completed_wait;
    memw();
    if (EP0_REPLY_STORAGE->status != 0)
        goto failed_completed_wait;
    unsigned int copied_length_bytes = 0;
    if (output_payload != NULL) {
        memw();
        unsigned int received_length_bytes = EP0_REPLY_STORAGE->length;
        copied_length_bytes = received_length_bytes < 255 ? received_length_bytes : 255;
        memcpy(output_payload, EP0_REPLY_STORAGE->payload, copied_length_bytes);
    }
    memw();
    EP0_REPLY_CHANNEL->ep0_worker_busy = 0;
    capture_control_transfer(0, original_setup.bytes, 0, 0, output_payload, (unsigned short)copied_length_bytes);
    *response_length_slot = copied_length_bytes;
    return 0;

failed_completed_wait:
    memw();
    EP0_REPLY_CHANNEL->ep0_worker_busy = 0;
    if (was_configured == 0) {
        memw();
        if (((unsigned int)EP0_REPLY_STORAGE->status & 255U) != 253) {
            memw();
            EP0_UNCONFIGURED_DESCRIPTOR_REFUSED = 1;
        }
    }
    capture_control_transfer(0, original_setup.bytes, 0, 1, NULL, 0);
    return -1;

stale_or_cancelled:
    memw();
    EP0_REPLY_CHANNEL->waiting = 0;
    memw();
    if (EP0_REPLY_LIFETIME->cancelled != 0) {
        memw();
        EP0_REPLY_LIFETIME->cancelled = 0;
        memw();
        EP0_REPLY_STORAGE->status = -1;
    }
clear_busy_and_refuse:
    memw();
    EP0_REPLY_CHANNEL->ep0_worker_busy = 0;
refuse_unconfigured:
    if (was_configured == 0) {
        memw();
        if (((unsigned int)EP0_REPLY_STORAGE->status & 255U) != 253) {
            memw();
            EP0_UNCONFIGURED_DESCRIPTOR_REFUSED = 1;
        }
    }
    return -1;
}
