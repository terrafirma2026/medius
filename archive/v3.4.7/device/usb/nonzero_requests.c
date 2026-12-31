/* Medius v3.4.7 device — Nonzero-control reply and SETUP admission. */
#include "../include/types.h"

/* Native entry: 0x40396990. */
/* Original function-byte SHA-256:
 * 8877c101b873917f43a1f2354f9d9f2b2f280a0c9f5bb5e1fad8e1715c7008fb. */
/*
 * Admit a reply only with at least endpoint/status bytes, an existing signal,
 * active slot0/1, matching sequence, endpoint and record generation. Each shared
 * BYTE is sampled once at its native fence; there is no state/duplicate check
 * or recheck after copying. Copy min(length-2,2048) bytes into the slot buffer,
 * including for error status, without clamping to the USB requested length.
 *
 * Read status BYTE after the copy; publish actual HALFWORD, status BYTE, then
 * completed sequence BYTE, with MEMW before each store. Give the response
 * semaphore with zero wait and ignore its result. Reload its handle only after
 * a nonempty copy; an empty reply uses the initially sampled handle. No local
 * lock or pointer validation. Buffer and slot storage must remain accessible.
 */
void nonzero_control_response(unsigned char response_sequence,
    const unsigned char *reply_payload,unsigned short payload_length)
{
    if (payload_length < 2)
        return;
    NonzeroControlReply *reply_state = NONZERO_REPLY;
    RtosQueue *response_semaphore = reply_state->signal;
    if (response_semaphore == NULL)
        return;
    memw();
    unsigned int control_slot = NONZERO_ACTIVE_SLOT;
    if (control_slot >= 2)
        return;
    memw();
    if (reply_state->expected_sequence != response_sequence)
        return;
    volatile NonzeroControlState *control_state = &NONZERO_CONTROL_STATES[control_slot];
    unsigned char endpoint_address = *(const volatile unsigned char *)reply_payload;
    if (endpoint_address != control_state->endpoint)
        return;
    memw();
    unsigned char record_generation = control_state->generation;
    memw();
    if (record_generation != reply_state->expected_generation)
        return;
    unsigned int copied_length = payload_length - 2U;
    if (copied_length > 2048U)
        copied_length = 2048U;
    if (copied_length != 0) {
        memcpy(NONZERO_CONTROL_BUFFERS + control_slot * 2048U,reply_payload + 2,copied_length);
        response_semaphore = reply_state->signal;
    }
    unsigned char response_status = *(const volatile unsigned char *)(reply_payload + 1);
    memw();
    reply_state->actual = (unsigned short)copied_length;
    memw();
    reply_state->status = response_status;
    memw();
    reply_state->completed_sequence = response_sequence;
    xQueueGenericSend(response_semaphore,NULL,0,0);
}

/* Native entry: 0x40396a50. */
/* Original function-byte SHA-256:
 * 5c5790006779fcff9678a50bb6ddf0beed8b7b15a0e1b1eb7c9249e583e590d6. */
/*
 * Accept a fragment only while the active-slot BYTE has bit7 clear and the
 * freshly sampled expected sequence matches the argument. Values2..127 pass
 * this precheck; the final response handler independently requires slot0/1.
 * Pass fragment/low16 length to the shared parser. On parser success, forward
 * that sampled matching sequence, assembly payload and total HALFWORD; then
 * clear total with a HALFWORD store and used/active/error with one WORD store.
 * The native code does not sample expected sequence before its active check.
 *
 * Rejected/incomplete fragments retain parser state. Completed assembly resets
 * even when the final handler rejects it. No lock, timeout, generation/endpoint
 * check here; the fixed assembly's progress WORD is naturally aligned.
 */
void nonzero_control_response_fragment(unsigned char response_sequence,
    const unsigned char *fragment_payload,unsigned short fragment_length)
{
    memw();
    if ((NONZERO_ACTIVE_SLOT & 0x80U) != 0)
        return;
    memw();
    unsigned char expected_sequence = NONZERO_REPLY->expected_sequence;
    if (expected_sequence != response_sequence)
        return;
    ControlAssembly *response_assembly = NONZERO_RESPONSE_ASSEMBLY;
    if (control_fragment_accept(response_assembly,fragment_payload,fragment_length) == 0)
        return;
    unsigned short assembled_length = *(const volatile unsigned short *)&response_assembly->total;
    nonzero_control_response(expected_sequence,response_assembly->payload,assembled_length);
    *(volatile unsigned short *)&response_assembly->total = 0;
    NONZERO_ASSEMBLY_USED_AND_FLAGS = 0;
}

/* Native entry: 0x4203442c. */
/* Original function-byte SHA-256:
 * 99764877a534ce56afcb19560689260b6cff2382fc943da4c15e41b92b1f791a. */
/*
 * Initialize the first of at most two published nonzero-control endpoint slots
 * matching endpoint's low nibble. bus is ignored; all driver calls use bus0.
 * Clear IN then the original endpoint's stall, increment generation BYTE with
 * wrapping arithmetic, and copy eight SETUP bytes into shared record storage.
 * Read wLength high BYTE before low BYTE, store requested HALFWORD, then read
 * direction, clear actual HALFWORD and needs_zlp BYTE, in that native order.
 *
 * Length>2048 clears state and stalls IN then freshly read OUT endpoint. A
 * nonempty OUT request publishes state1 and starts a read into the persistent
 * slot buffer; negative submission takes the same stall path. IN/empty requests
 * sample queue handle before publishing state2 and send a one-BYTE slot index
 * from ISR. Missing queue/send result!=1 clears state without stalling. Yield
 * when the sampled higher-priority-task-woken WORD is nonzero, even on failure.
 * No NULL/queue-size checks, slot lock or atomic ownership of shared SETUP.
 */
void nonzero_control_setup(unsigned char bus_index,unsigned char endpoint_address,
    const unsigned char *setup_packet)
{
    (void)bus_index;
    int endpoint_count = NONZERO_ENDPOINT_COUNT;
    if (endpoint_count <= 0)
        return;
    unsigned int control_slot;
    unsigned char endpoint_number = endpoint_address & 15U;
    if (NONZERO_ENDPOINT_IDS[0] == endpoint_number)
        control_slot = 0;
    else {
        if (endpoint_count == 1 || NONZERO_ENDPOINT_IDS[1] != endpoint_number)
            return;
        control_slot = 1;
    }
    usbd_ep_clear_stall(0,endpoint_address | 0x80U);
    usbd_ep_clear_stall(0,endpoint_address);
    volatile NonzeroControlState *control_state = &NONZERO_CONTROL_STATES[control_slot];
    memw();
    unsigned char record_generation = control_state->generation;
    memw();
    control_state->generation = (unsigned char)(record_generation + 1U);
    memcpy((void *)control_state->setup,setup_packet,8);
    unsigned int length_high = *(const volatile unsigned char *)(setup_packet + 7);
    unsigned int length_low = *(const volatile unsigned char *)(setup_packet + 6);
    unsigned int requested_length = (length_high << 8) | length_low;
    control_state->requested = (unsigned short)requested_length;
    unsigned char request_type = *(const volatile unsigned char *)setup_packet;
    control_state->direction_in = request_type >> 7;
    control_state->actual = 0;
    control_state->needs_zlp = 0;
    if (requested_length <= 2048U) {
        if (requested_length == 0 || (request_type & 0x80U) != 0) {
            RtosQueue *queue_handle = NONZERO_CONTROL_QUEUE;
            memw();
            control_state->state = 2;
            unsigned char queued_slot = (unsigned char)control_slot;
            int higher_priority_task_woken = 0;
            if (queue_handle == NULL) {
                memw();
                control_state->state = 0;
                return;
            }
            int queue_result = xQueueGenericSendFromISR(queue_handle,&queued_slot,&higher_priority_task_woken,0);
            int yield_requested = *(volatile int *)&higher_priority_task_woken;
            if (queue_result != 1) {
                memw();
                control_state->state = 0;
            }
            if (yield_requested != 0)
                _frxt_setup_switch();
            return;
        }
        unsigned char target_endpoint = control_state->endpoint;
        memw();
        control_state->state = 1;
        if (usbd_ep_start_read(0,target_endpoint,
                NONZERO_CONTROL_BUFFERS + control_slot * 2048U,requested_length) >= 0)
            return;
    }
    unsigned char target_endpoint = control_state->endpoint;
    memw();
    control_state->state = 0;
    usb_device_set_stall(0,target_endpoint | 0x80U);
    usb_device_set_stall(0,control_state->endpoint);
}
