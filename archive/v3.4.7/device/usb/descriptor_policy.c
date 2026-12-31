/* Medius v3.4.7 device — Qualifier and other-speed descriptor policy. */
#include "../include/types.h"

/* Native entry: 0x40395180. */
/* Original function-byte SHA-256:
 * 5190f2361c4ff8dca130c21bd6d23295f5f3354525e6304994e20e887493d179. */
/*
 * Apply the two-record device-qualifier/other-speed descriptor policy blob.
 * The caller selects first for descriptor type6, second for type7. bus is a WORD;
 * setup is borrowed and only its low wValue BYTE is inspected here. use_second
 * selects the second record for any nonzero WORD, otherwise the first. data and
 * length point to caller-owned pointer/WORD slots. Returns 0 for a local copy,
 * the relay's signed result for forwarding, or -1 for invalid/rejected policy.
 *
 * Blob length is an unsigned HALFWORD. The first BYTE-length must be<=10;
 * the second little-endian length is read HIGH BYTE then LOW BYTE, must be<=1024,
 * and total length must equal first_length+second_length+5. Both records are
 * parsed before selection. Action0 copies that record without a wLength/capacity
 * clamp; action2 clears/consumes the stall then fails. Action3, or any nonzero
 * low wValue BYTE, relays only if bus0 is configured. ActionFF consults the
 * unknown-descriptor mode:3 clears/consumes then rereads it,1/4 relay regardless
 * of configured state. Other actions reject. No lock or generation snapshot
 * protects the blob/policy reads; callers supply valid storage and serialization.
 */
int ep0_apply_descriptor_policy(unsigned int bus_id,
    const UsbSetupPacket *setup, unsigned char **response_data, unsigned int *response_length,
    unsigned int use_second_record)
{
    const volatile Ep0DescriptorPolicyStorage *policy_storage = EP0_DESCRIPTOR_POLICY;
    unsigned int blob_length = policy_storage->length;
    if (blob_length < 2)
        return -1;
    const volatile unsigned char *blob_bytes = policy_storage->bytes;
    unsigned int first_payload_length = blob_bytes[1];
    if (first_payload_length > 10 || first_payload_length + 5U > blob_length)
        return -1;
    unsigned int second_length_high = blob_bytes[first_payload_length + 4U];
    unsigned int second_length_low = blob_bytes[first_payload_length + 3U];
    unsigned int second_payload_length = second_length_low | (second_length_high << 8);
    unsigned int first_action = blob_bytes[0];
    Ep0DescriptorPolicyReply first_reply = {
        (unsigned char)first_action, 0, (unsigned short)first_payload_length,
        (const unsigned char *)(blob_bytes + 2)
    };
    if (second_payload_length > 1024 || blob_length != first_payload_length + second_payload_length + 5U)
        return -1;
    unsigned int second_action = blob_bytes[first_payload_length + 2U];
    Ep0DescriptorPolicyReply second_reply = {
        (unsigned char)second_action, 0, (unsigned short)second_payload_length,
        (const unsigned char *)(blob_bytes + first_payload_length + 5U)
    };
    const Ep0DescriptorPolicyReply *selected_reply = use_second_record != 0 ? &second_reply : &first_reply;
    const volatile UsbSetupPacket *setup_view = setup;
    if (setup_view->bytes[2] != 0 || selected_reply->action == 3) {
        if (!usb_device_is_configured(0))
            return -1;
        return ep0_relay_request(bus_id, setup, response_data, response_length);
    }
    if (selected_reply->action == 0) {
        unsigned int copied_length = selected_reply->length;
        memcpy(*response_data, selected_reply->payload, copied_length);
        *response_length = copied_length;
        return 0;
    }
    if (selected_reply->action == 2) {
        ep0_clear_stall_and_consume((unsigned char)bus_id);
        return -1;
    }
    if (selected_reply->action == 255) {
        unsigned int unknown_descriptor_mode = EP0_REQUEST_POLICY->unknown_descriptor_mode;
        if (unknown_descriptor_mode == 3) {
            ep0_clear_stall_and_consume((unsigned char)bus_id);
            unknown_descriptor_mode = EP0_REQUEST_POLICY->unknown_descriptor_mode;
        }
        if (unknown_descriptor_mode == 1 || unknown_descriptor_mode == 4)
            return ep0_relay_request(bus_id, setup, response_data, response_length);
    }
    return -1;
}
