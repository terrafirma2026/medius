/* Medius v3.4.7 device — reset relay, sequence history and interface state. */

#include "../include/types.h"

/* Native entry: 0x42029ba0. */
/* Original function-byte SHA-256:
 * b2edb8dcdb51947573e0b230a126027776a8f460407b37718a49652d562201b7. */
/*
 * Reset-generation relay task; argument is unused. Wait forever on notification
 * index0, clearing its count on exit; ignore the returned notification count.
 * Fence/read requested generation WORD, then fence/read forwarded generation
 * WORD. If requested>forwarded using ordinary UNSIGNED comparison, forward the
 * cached requested value with skip_out_wait=0. Always return to notification
 * wait after one decision. No wrap-aware ordering, requested-value reload,
 * coalescing loop, local lock or local update of forwarded generation.
 *
 * Worker initialization registers this entry as rstrelay, priority21,
 * stack3072 bytes, no core affinity. This records its configured scheduling;
 * it does not guarantee when notifications or forwarding complete at runtime.
 */
void reset_relay_task(void *unused_argument)
{
    (void)unused_argument;
    for (;;) {
        (void)ulTaskGenericNotifyTake(0,1,0xffffffffU);
        memw();
        unsigned int requested_generation = DEVICE_OUT_GENERATION;
        memw();
        unsigned int forwarded_generation = CONTROL_FORWARDED_GENERATION;
        if (requested_generation > forwarded_generation)
            control_forward_generations(requested_generation,0);
    }
}

/* Native entry: 0x420284a0. */
/* Original function-byte SHA-256:
 * 4cc4b33fd3a4f1d389e1462b6a974127df14628707dc09d7e00e2eca661f7fce. */
/* Under sequence spinlock, obtain clock LOW32, read latest sequence BYTE,
 * increment modulo256 and select new_sequence&15. Store timestamp|1 WORD first,
 * publish latest sequence BYTE second, then store one HALFWORD containing
 * sequence low8 and endpoint low8. Other record bytes/high clock are untouched.
 * Endpoint is not validated. Timestamp bit0 is forced1 (not exact microseconds).
 * Ignore critical-enter result. Return the newly published sequence as a
 * zero-extended WORD after unlocking. No notification or allocation. */
unsigned int report_record_sequence_event(unsigned int endpoint_address)
{
    xPortEnterCriticalTimeout(&REPORT_SEQUENCE_LOCK,-1);
    unsigned int timestamp_low_us = (unsigned int)esp_timer_get_time();
    unsigned char previous_sequence = REPORT_SEQUENCE_WINDOW.latest_sequence;
    unsigned char next_sequence = (unsigned char)(previous_sequence + 1);
    unsigned int sequence_slot = next_sequence & 15U;
    REPORT_SEQUENCE_WINDOW.entries[sequence_slot].time_low = timestamp_low_us | 1U;
    REPORT_SEQUENCE_WINDOW.latest_sequence = next_sequence;
    REPORT_SEQUENCE_WINDOW.entries[sequence_slot].sequence_endpoint =
        (unsigned short)((unsigned int)next_sequence | (endpoint_address << 8));
    vPortExitCritical(&REPORT_SEQUENCE_LOCK);
    return next_sequence;
}


/* Native entry: 0x42028590. */
/* Original function-byte SHA-256:
 * 83c3a77a4227a766cb205d5e944caf0d8da0af049fb1fae892d15c40c533c7de. */
/* Log USB slot summary at info level: snapshot time, then secondary count,
 * media slot, keyboard slot, mouse slot, interface count in native read order.
 * Format arguments are label/count/mouse/keyboard/media/secondary. Reload count
 * after logging; when positive, loop over current interfaces. Each iteration
 * obtains FRESH log time, reads report-length HALFWORD BEFORE interface-id BYTE
 * and endpoint BYTE, then logs those three fields only (raw Ghidra added unused
 * arguments). Reload signed count BEFORE incrementing index/comparing again.
 * No label NULL check, array bound, coherent snapshot, lock or result. A growing
 * live count can extend iteration; caller must keep descriptor tables valid. */
void usb_log_interface_slots(const char *summary_label)
{
    unsigned int log_timestamp = esp_log_timestamp();
    int secondary_count = MOTION_AUX_COUNT;
    int media_slot = REPORT_BLOCK2_INTERFACE;
    int keyboard_slot = REPORT_BLOCK1_INTERFACE;
    int mouse_slot = REPORT_BLOCK0_INTERFACE;
    int interface_count = USB_INTERFACE_COUNT;
    esp_log_write(3,"usbdev","I (%lu) %s: %s: %d hid, mouse slot %d, kbd slot %d, media slot %d, %d secondary\n",
        log_timestamp,"usbdev",summary_label,interface_count,mouse_slot,keyboard_slot,media_slot,secondary_count);
    interface_count = USB_INTERFACE_COUNT;
    if (interface_count < 1)
        return;
    unsigned int interface_index = 0;
    do {
        log_timestamp = esp_log_timestamp();
        unsigned int report_length_bytes = USB_INTERFACE_REPORT_LENGTHS[interface_index];
        unsigned int interface_id = REPORT_CAPTURE_INTERFACE_IDS[interface_index];
        unsigned int endpoint_address = USB_INTERFACE_ENDPOINTS[interface_index];
        esp_log_write(3,"usbdev","I (%lu) %s:   intf %u ep 0x%02X rpt %u\n",
            log_timestamp,"usbdev",interface_id,endpoint_address,report_length_bytes);
        interface_count = USB_INTERFACE_COUNT;
        ++interface_index;
    } while ((int)interface_index < interface_count);
}

/* Native entry: 0x42028250. */
/* Original function-byte SHA-256:
 * 64e139ec8e53c563761e0fab6e70f384891e8029c5533790413f8ca03cdc2bdc. */
/*
 * Reset one secondary interface's queue flags: head,count,in-flight,completion
 * seen,blocked, then publish global queues-dirty=1 BEFORE clearing stalled,
 * expected-length,stall-pending. MEMW precedes all stores except expected-length
 * (eight fences total); every store is a BYTE. No old-state read, call, lock,
 * validation or success result. Full32-bit index is not narrowed or bounded;
 * invalid indices address outside their arrays. No atomic reset guarantee.
 */
void interface_clear_runtime_flags(unsigned int interface_index)
{
    memw(); REPORT_SECONDARY_HEADS[interface_index] = 0;
    memw(); REPORT_SECONDARY_COUNTS[interface_index] = 0;
    memw(); REPORT_SECONDARY_IN_FLIGHT[interface_index] = 0;
    memw(); REPORT_SECONDARY_COMPLETION_SEEN[interface_index] = 0;
    memw(); REPORT_SECONDARY_BLOCKED_WRITABLE[interface_index] = 0;
    memw(); REPORT_QUEUES_DIRTY = 1;
    memw(); REPORT_SECONDARY_STALLED[interface_index] = 0;
    REPORT_SECONDARY_EXPECTED_LENGTH[interface_index] = 0;
    memw(); REPORT_SECONDARY_STALL_PENDING[interface_index] = 0;
}
