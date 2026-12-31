/* Medius v3.4.7 host: recovered link credit accounting.
 * Native addresses and firmware-byte hashes are retained for each function.
 */

#include "../include/types.h"

/* Native entry: 0x40376e14. */
/* Original function-byte SHA-256:
 * 0fb4bbce59c88463b1c9969a47d0a6516788b9368f108860cc263c39dfcc5911. */

/* Replace the pending credit packet while retaining per-endpoint flag bit zero.
 * Ignore the first and fourth callback words. Narrow length to 16 bits, clamp
 * it to 64 bytes, and lock the credit mux indefinitely, ignoring lock status.
 * From a previous length of 1..64, save flag bit zero from complete records,
 * ORed by endpoint's low nibble. Both byte length and count limit traversal.
 *
 * Copy exactly the clamped length, leaving the suffix untouched. Even a zero
 * copy reads the retained count byte. OR saved endpoint bits into each complete
 * new record, preserving all incoming flag bits, then publish the length and
 * unlock. Incomplete trailing bytes are neither interpreted nor cleared.
 *
 * Sample the worker handle after unlocking. If present, give notification
 * index zero through the ISR API; yield only when its wake output becomes
 * nonzero. Return one regardless of notification status or zero-length input.
 * The input is borrowed through memcpy. No minimum length, endpoint direction,
 * sequence, consistency, overlap or pointer validation is supplied here.
 */
int credit_receive(unsigned int unused_flags, const unsigned char *payload,
    unsigned int length, int unused_has_counted_pending)
{
    (void)unused_flags;
    (void)unused_has_counted_pending;
    unsigned int copied_bytes = length & 0xffffU;
    if (copied_bytes > 64)
        copied_bytes = 64;
    unsigned char retained_endpoint_flags[16] = {0};
    xPortEnterCriticalTimeout(&CREDIT_LOCK, 0xffffffffU);
    volatile CreditPacket *pending_packet = CREDIT_PENDING_PACKET;
    unsigned int previous_length = CREDIT_PENDING_LENGTH;
    if (((previous_length - 1U) & 0xffffU) < 64U) {
        unsigned int previous_record_count = pending_packet->record_count;
        unsigned int complete_previous_records = (previous_length - 1U) / 4U;
        for (unsigned int record_index = 0; record_index < previous_record_count && record_index < complete_previous_records; ++record_index) {
            unsigned int endpoint_number = pending_packet->records[record_index].endpoint & 15U;
            unsigned int record_flags = pending_packet->records[record_index].flags;
            retained_endpoint_flags[endpoint_number] |= record_flags & 1U;
        }
    }
    memcpy((void *)pending_packet, payload, copied_bytes);
    unsigned int new_record_count = pending_packet->record_count;
    for (unsigned int record_index = 0; record_index < new_record_count && 4U + 4U * record_index < copied_bytes; ++record_index) {
        unsigned int endpoint_number = pending_packet->records[record_index].endpoint & 15U;
        unsigned char record_flags = pending_packet->records[record_index].flags;
        pending_packet->records[record_index].flags = record_flags | retained_endpoint_flags[endpoint_number];
    }
    CREDIT_PENDING_LENGTH = (unsigned short)copied_bytes;
    vPortExitCritical(&CREDIT_LOCK);
    RtosTask *credit_worker = CREDIT_TASK_HANDLE;
    if (credit_worker != NULL) {
        int higher_priority_task_woken = 0;
        vTaskGenericNotifyGiveFromISR(credit_worker, 0, &higher_priority_task_woken);
        if (higher_priority_task_woken != 0)
            _frxt_setup_switch();
    }
    return 1;
}
