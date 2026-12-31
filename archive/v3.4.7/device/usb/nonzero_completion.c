/* Medius v3.4.7 device — Nonzero-control transfer completion callbacks. */
#include "../include/types.h"

/* Native entry: 0x420288e4. */
/* Original function-byte SHA-256:
 * 9446629a11a96ca8694c6ce50a97068dd5b049018aaf3cf4283557644d13d027. */
/*
 * Complete a nonzero-control OUT transfer in ISR context. bus is ignored; the
 * driver call uses bus0. endpoint's low nibble selects the first matching slot
 * from the published endpoint BYTEs; a count>1 permits slot1, never a third.
 * actual is a full unsigned WORD. Rearm SETUP reception BEFORE comparing actual
 * with the slot's requested HALFWORD; oversized completion leaves state alone.
 *
 * State1 accepts min(actual,2048), loads the queue handle before publishing
 * state2, then queues the one-BYTE slot index at the back. Missing queue or send
 * result!=1 clears state0. A nonzero higher-priority-task-woken WORD requests a
 * switch even if send failed. Other states are reread after another fence;
 * state4 becomes0. No copy, stall, generation check or per-slot lock is added.
 * Return no value. Queue must have item size1 and state storage remain live.
 */
void nonzero_control_out_complete(unsigned char bus_index,
    unsigned char endpoint_address, unsigned int transferred_bytes)
{
    (void)bus_index;
    int endpoint_count = NONZERO_ENDPOINT_COUNT;
    if (endpoint_count <= 0)
        return;
    unsigned char endpoint_number = endpoint_address & 15U;
    unsigned int control_slot;
    if (NONZERO_ENDPOINT_IDS[0] == endpoint_number)
        control_slot = 0;
    else {
        if (endpoint_count == 1 || NONZERO_ENDPOINT_IDS[1] != endpoint_number)
            return;
        control_slot = 1;
    }
    dwc2_arm_setup_size(0, endpoint_number);
    volatile NonzeroControlState *control_state = &NONZERO_CONTROL_STATES[control_slot];
    unsigned int requested_length = control_state->requested;
    if (transferred_bytes > requested_length)
        return;
    memw();
    if (control_state->state == 1) {
        control_state->actual = (unsigned short)(transferred_bytes < 2048 ? transferred_bytes : 2048);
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
        int queue_result = xQueueGenericSendFromISR(queue_handle, &queued_slot, &higher_priority_task_woken, 0);
        int yield_requested = *(volatile int *)&higher_priority_task_woken;
        if (queue_result != 1) {
            memw();
            control_state->state = 0;
        }
        if (yield_requested != 0)
            _frxt_setup_switch();
    } else {
        memw();
        if (control_state->state == 4) {
            memw();
            control_state->state = 0;
        }
    }
}

/* Native entry: 0x4202c50c. */
/* Original function-byte SHA-256:
 * ceb0c95fcf56634106b80dabc978157874c05d837e915ebcdf9ae4718274aa43. */
/*
 * Complete nonzero-control IN data/ZLP or status in ISR context. bus and actual
 * are ignored; all driver calls use bus0. Match endpoint's low nibble to slot0
 * or, when count>1, slot1. In state3, a nonzero needs_zlp BYTE causes one empty
 * IN write after clearing that flag; state stays3. Otherwise publish state4 and
 * arm an empty OUT status read into the slot's persistent2048-byte buffer.
 *
 * Negative submission result rereads endpoint, clears state0 and stalls IN,
 * then rereads endpoint again and stalls OUT. Nonnegative returns immediately.
 * Other states are fenced/reread; state4 clears to0. No new ZLP decision, payload
 * copy, completion-length validation, generation test or synchronization beyond
 * the native per-state fences. Return no value; caller keeps slot/buffer alive.
 */
void nonzero_control_in_complete(unsigned char bus_index,
    unsigned char endpoint_address, unsigned int transferred_bytes)
{
    (void)bus_index;
    (void)transferred_bytes;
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
    volatile NonzeroControlState *control_state = &NONZERO_CONTROL_STATES[control_slot];
    memw();
    if (control_state->state != 3) {
        memw();
        if (control_state->state == 4) {
            memw();
            control_state->state = 0;
        }
        return;
    }
    unsigned int needs_zero_length_packet = control_state->needs_zlp;
    unsigned char stalled_endpoint;
    if (needs_zero_length_packet != 0) {
        unsigned char target_endpoint = control_state->endpoint;
        control_state->needs_zlp = 0;
        int submission_result = usb_device_write_aligned(0, target_endpoint | 0x80U, NULL, 0);
        if (submission_result >= 0)
            return;
        stalled_endpoint = control_state->endpoint;
        memw();
        control_state->state = 0;
    } else {
        memw();
        control_state->state = 4;
        unsigned char target_endpoint = control_state->endpoint;
        int submission_result = usbd_ep_start_read(0, target_endpoint,
            NONZERO_CONTROL_BUFFERS + control_slot * 2048U, 0);
        if (submission_result >= 0)
            return;
        stalled_endpoint = control_state->endpoint;
        memw();
        control_state->state = 0;
    }
    usb_device_set_stall(0, stalled_endpoint | 0x80U);
    usb_device_set_stall(0, control_state->endpoint);
}
