/* Medius v3.4.7 device — endpoint-halt acknowledgement and report recovery. */
#include "../include/types.h"

/* Endpoint-halt reconstruction utilities; inlined native repetitions, not
 * additional firmware entry points. Counts are deliberately not clamped. */
static __inline__ __attribute__((always_inline)) void halt_clear_reply_wait_flags(void)
{
    memw();
    EP0_REPLY_CHANNEL->waiting = 0;
    memw();
    ENDPOINT_HALT_REPLY->waiting = 0;
    memw();
    EP0_REPLY_CHANNEL->ep0_worker_busy = 0;
}
static __inline__ __attribute__((always_inline)) int
halt_find_secondary_binding(unsigned int endpoint_address, unsigned int *queue_slot_out)
{
    int binding_count = CREDIT_BINDINGS.count;
    for (int binding_index = 0; binding_index < binding_count; ++binding_index) {
        if (CREDIT_BINDING_RECORDS[binding_index].endpoint != endpoint_address)
            continue;
        unsigned int queue_slot = CREDIT_BINDING_RECORDS[binding_index].queue_slot;
        if (queue_slot < 6) {
            *queue_slot_out = queue_slot;
            return binding_index;
        }
        break;
    }
    return -1;
}

/* Native entry: 0x420338ac. */
/* Original function-byte SHA-256:
 * 27d254d15d267c849712edb26b4368da966dccd0c2f7a6164c18f14a9df8b6d4. */
/*
 * Prepare a bus0 non-EP0 halt change through the ordered OUT-control queue.
 * bus_id/halt_requested use low8; endpoint_address uses low8 and rejects low7==0 from this path.
 * Return1 to permit local handling for another bus_id, EP0, inactive/quiescing clone
 * or missing queue/semaphore. Otherwise snapshot CURRENT generation, zero an
 * 80-byte message, store clock LOW/endpoint_address/action low8(2-halt_requested)/generation and
 * sequence, publish busy/sequence/cancel/resultFE/wait flags, then retry queue
 * sends with20 ticks and completion waits250 ticks until1.5s signed elapsed.
 * All queue/semaphore handles used in retries are freshly loaded.
 *
 * Keep the raw pending BYTE OR successful-send bit as a WORD marker; it is not
 * normalized to bool. First-send failure or expiry with cached pending0 clears
 * matching sequence time and, if generation still matches, increments drops and
 * returns1 (local handling still allowed). Later cancellation clears its flag,
 * consumes the handler and returns0. Otherwise read result BYTE BEFORE generation:
 * result0/current generation/nonzero marker permits handling. Failure clears the
 * endpoint_address-transition flag; a fresh generation change rejects. Same-generation
 * failures clear/consume the stall only when marker low8!=1 or result==FE.
 *
 * No lock spans send/wait, no global elapsed stats and no delivery guarantee.
 * The timeout includes scheduler/queue delays; send1 means queued, not delivered.
 * Busy, waiting and acknowledgement fields retain separate fenced BYTE accesses.
 */
int clone_prepare_endpoint_halt(unsigned char bus_id, unsigned int endpoint_address,
    unsigned char halt_requested)
{
    unsigned int wire_endpoint_address = (unsigned char)endpoint_address;
    if (bus_id != 0 || (wire_endpoint_address & 127U) == 0)
        return 1;
    memw();
    if (CLONE_ACTIVE == 0)
        return 1;
    memw();
    if (EP0_REPLY_LIFETIME->quiescing != 0)
        return 1;
    if (DEVICE_OUT_FORWARD_QUEUE == NULL || EP0_REPLY_CHANNEL->signal == NULL)
        return 1;
    memw();
    unsigned int queued_generation = DEVICE_OUT_GENERATION;
    DeviceOutMessage halt_message;
    memset(&halt_message, 0, 80);
    halt_message.stamp = (unsigned int)esp_timer_get_time();
    halt_message.endpoint = (unsigned char)wire_endpoint_address;
    halt_message.state_action = (unsigned char)(2U - halt_requested);
    halt_message.generation = queued_generation;
    unsigned int report_sequence = report_record_sequence_event(wire_endpoint_address);
    memw();
    EP0_REPLY_CHANNEL->ep0_worker_busy = 1;
    memw();
    unsigned char channel_sequence = EP0_REPLY_CHANNEL->sequence;
    channel_sequence = (unsigned char)(channel_sequence + 1U);
    RtosQueue *reply_semaphore = EP0_REPLY_CHANNEL->signal;
    memw();
    EP0_REPLY_CHANNEL->sequence = channel_sequence;
    halt_message.state_sequence = (unsigned char)report_sequence;
    xQueueSemaphoreTake(reply_semaphore, 0);
    unsigned char halt_sequence = *(volatile unsigned char *)&halt_message.state_sequence;
    memw();
    EP0_REPLY_LIFETIME->cancelled = 0;
    memw();
    ENDPOINT_HALT_REPLY->sequence = halt_sequence;
    memw();
    ENDPOINT_HALT_REPLY->result = 0xfe;
    memw();
    ENDPOINT_HALT_REPLY->waiting = 1;
    memw();
    EP0_REPLY_CHANNEL->waiting = 1;
    unsigned long long started_at_us = (unsigned long long)esp_timer_get_time();
    unsigned int pending_reply_sample = 0;
    unsigned int send_pending_marker = 0;
    for (;;) {
        memw();
        if (DEVICE_OUT_GENERATION != queued_generation)
            goto expired;
        memw();
        if (EP0_REPLY_LIFETIME->cancelled != 0)
            goto expired;
        unsigned long long elapsed_us = (unsigned long long)esp_timer_get_time() - started_at_us;
        if ((long long)elapsed_us >= 1500000LL)
            goto expired;
        int send_result = xQueueGenericSend(DEVICE_OUT_FORWARD_QUEUE, &halt_message, 20, 0);
        send_pending_marker = pending_reply_sample | (send_result == 1);
        if (send_pending_marker == 0) {
            halt_clear_reply_wait_flags();
            goto rollback_sequence;
        }
        reply_semaphore = EP0_REPLY_CHANNEL->signal;
        memw();
        EP0_REPLY_CHANNEL->waiting = 1;
        xQueueSemaphoreTake(reply_semaphore, 250);
        memw();
        pending_reply_sample = ENDPOINT_HALT_REPLY->waiting;
        if (pending_reply_sample == 0) {
            halt_clear_reply_wait_flags();
            break;
        }
    }
finished:
    memw();
    if (EP0_REPLY_LIFETIME->cancelled != 0) {
        memw();
        EP0_REPLY_LIFETIME->cancelled = 0;
        ep0_mark_handler_consumed(0);
        return 0;
    }
    memw();
    unsigned int reply_result = ENDPOINT_HALT_REPLY->result;
    memw();
    unsigned int current_generation = DEVICE_OUT_GENERATION;
    if (current_generation == queued_generation && reply_result == 0 && send_pending_marker != 0)
        return 1;
    memw();
    REPORT_ENDPOINT_TRANSITION_PENDING = 0;
    memw();
    if (DEVICE_OUT_GENERATION != queued_generation)
        return 0;
    if (((send_pending_marker ^ 1U) & 255U) != 0 || reply_result == 0xfe)
        ep0_clear_stall_and_consume(0);
    return 0;

expired:
    halt_clear_reply_wait_flags();
    send_pending_marker = 0;
    if (pending_reply_sample != 0)
        goto finished;
rollback_sequence:
    halt_sequence = *(volatile unsigned char *)&halt_message.state_sequence;
    xPortEnterCriticalTimeout(&REPORT_SEQUENCE_LOCK, -1);
    unsigned int sequence_slot = halt_sequence & 15U;
    if (REPORT_SEQUENCE_WINDOW.entries[sequence_slot].sequence == halt_sequence)
        REPORT_SEQUENCE_WINDOW.entries[sequence_slot].time_low = 0;
    vPortExitCritical(&REPORT_SEQUENCE_LOCK);
    memw();
    if (DEVICE_OUT_GENERATION != queued_generation)
        return 0;
    memw();
    unsigned int drop_count = DEVICE_OUT_DROPS;
    memw();
    DEVICE_OUT_DROPS = drop_count + 1U;
    return 1;
}

/* Native entry: 0x40395b94. */
/* Original function-byte SHA-256:
 * fc03f39a9e7f6336ac85638eedb661752e463d011176e3c93fc274f58022f302. */
/*
 * Apply local report/accounting consequences of a halt change. ignored_bus_id is ignored;
 * drivers use bus0. endpoint_address and halt_requested use low8. EP0 (low7==0) returns immediately.
 * SET on OUT has no work. CLEAR OUT rebases the first of ten matching accounting
 * slots (ordered BYTE reads, one sequence/debt HALFWORD store, reset14/reset13
 * BYTEs), unlocks and drains that endpoint_address's pending OUT messages even if absent.
 *
 * SET IN gates matching primary/secondary reports under the credit lock, stalls
 * the driver outside it, then relocks: mark attached input states dirty and
 * detach their WORD pointers; clear queue extra_pending/window_active/
 * pending_short_multiple and submitted split using BYTE stores. These are NOT
 * the WORD clears shown by Ghidra. Clear secondary in-flight and transition flag.
 *
 * CLEAR IN takes report mutex, gates selected interfaces/secondary binding and
 * cancels hardware IN under the credit lock. Unlock, wait for endpoint_address disable,
 * sample fixed DIEPCTL and initial clock, then relock. Only when sampled EPENA
 * was clear recover primary and secondary data, unlock, cancel FIFO and clear
 * stall. A negative signed control snapshot skips recovery/FIFO/clear-stall.
 * Later always obtain a fresh clock/relock, clear gates, conditionally resume
 * scheduling and pump the first matching secondary binding. Some scans cache
 * counts; scans containing helper calls reread the live signed count each pass.
 *
 * Recovery capture uses the last successful primary payload/flags, possibly
 * overwritten by secondary recovery; primary copies cap64, the secondary helper
 * retains its unchecked copy length into the native64-byte stack buffer. Emit
 * class9 only if recovered!=0 and capture bit9 enabled, with endpoint_address LOW NIBBLE,
 * initial clock LOW32 and zero-length flag2. No rollback, hardware timing proof,
 * whole-operation lock or new bounds are added. Return no value.
 */
void clone_endpoint_halt_changed(unsigned int ignored_bus_id, unsigned int endpoint_address,
    unsigned char halt_requested)
{
    (void)ignored_bus_id;
    unsigned int wire_endpoint_address = (unsigned char)endpoint_address;
    if ((wire_endpoint_address & 127U) == 0)
        return;
    if ((wire_endpoint_address & 128U) == 0) {
        if (halt_requested != 0)
            return;
        xPortEnterCriticalTimeout(DEVICE_OUT_LOCK, -1);
        for (unsigned int endpoint_state_index = 0; endpoint_state_index != 10; ++endpoint_state_index) {
            volatile DeviceOutEndpoint *out_endpoint_state = &DEVICE_OUT_ENDPOINTS[endpoint_state_index];
            if (out_endpoint_state->endpoint != wire_endpoint_address)
                continue;
            unsigned int rebase_sequence = out_endpoint_state->rebase_sequence;
            unsigned int produced_count = out_endpoint_state->produced;
            unsigned int acknowledged_count = out_endpoint_state->acknowledged;
            unsigned int sent_sequence = out_endpoint_state->sent_sequence;
            unsigned char completion_debt = (unsigned char)(rebase_sequence + produced_count - acknowledged_count - sent_sequence);
            out_endpoint_state->sequence_and_debt = (unsigned short)(sent_sequence | ((unsigned int)completion_debt << 8));
            out_endpoint_state->reset_flag14 = rebase_sequence != sent_sequence || completion_debt != 0;
            out_endpoint_state->reset_flag13 = 0;
            break;
        }
        vPortExitCritical(DEVICE_OUT_LOCK);
        out_drain_pending(wire_endpoint_address);
        return;
    }
    unsigned int secondary_queue_slot;
    if (halt_requested != 0) {
        xPortEnterCriticalTimeout(&CREDIT_LOCK, -1);
        int interface_count = USB_INTERFACE_COUNT;
        for (int interface_index = 0; interface_index < interface_count; ++interface_index) {
            if (USB_INTERFACE_ENDPOINTS[interface_index] == wire_endpoint_address) {
                memw();
                REPORT_SUBMIT_BLOCKED_WRITABLE[interface_index] = 1;
                memw();
                REPORT_SERVICE_ACTIVE[interface_index] = 0;
            }
        }
        if (halt_find_secondary_binding(wire_endpoint_address, &secondary_queue_slot) >= 0) {
            memw();
            REPORT_SECONDARY_STALLED[secondary_queue_slot] = 1;
            memw();
            REPORT_SECONDARY_STALL_PENDING[secondary_queue_slot] = 0;
        }
        vPortExitCritical(&CREDIT_LOCK);
        usb_device_set_stall(0, (unsigned char)wire_endpoint_address);
        xPortEnterCriticalTimeout(&CREDIT_LOCK, -1);
        interface_count = USB_INTERFACE_COUNT;
        for (int interface_index = 0; interface_index < interface_count;) {
            if (USB_INTERFACE_ENDPOINTS[interface_index] == wire_endpoint_address) {
                InputStateView *attached_input_state = REPORT_SUBMIT_INPUT_STATES[interface_index];
                if (attached_input_state != NULL) {
                    input_mark_dirty(attached_input_state);
                    REPORT_SUBMIT_INPUT_STATES[interface_index] = NULL;
                }
                volatile CreditInterfaceQueue *interface_queue = &REPORT_INTERFACE_QUEUES_WRITABLE[interface_index];
                interface_queue->extra_pending = 0;
                interface_queue->window_active = 0;
                interface_queue->pending_short_multiple = 0;
                REPORT_SUBMIT_SPLIT[interface_index] = 0;
            }
            interface_count = USB_INTERFACE_COUNT;
            ++interface_index;
        }
        if (halt_find_secondary_binding(wire_endpoint_address, &secondary_queue_slot) >= 0) {
            memw();
            REPORT_SECONDARY_IN_FLIGHT[secondary_queue_slot] = 0;
        }
        vPortExitCritical(&CREDIT_LOCK);
        memw();
        REPORT_ENDPOINT_TRANSITION_PENDING = 0;
        return;
    }

    unsigned int endpoint_number = wire_endpoint_address & 15U;
    RtosQueue *report_mutex = REPORT_MUTEX;
    if (report_mutex != NULL)
        xQueueSemaphoreTake(report_mutex, 0xffffffffU);
    xPortEnterCriticalTimeout(&CREDIT_LOCK, -1);
    unsigned int selected_interfaces = 0;
    int interface_count = USB_INTERFACE_COUNT;
    for (int interface_index = 0; interface_index < interface_count; ++interface_index) {
        if (USB_INTERFACE_ENDPOINTS[interface_index] == wire_endpoint_address) {
            memw();
            REPORT_SUBMIT_BLOCKED_WRITABLE[interface_index] = 0;
            memw();
            REPORT_SERVICE_ACTIVE[interface_index] = 0;
            memw();
            REPORT_INTERFACE_BLOCKED[interface_index] = 1;
            selected_interfaces |= 1U << (interface_index & 31U);
        }
    }
    int binding_index = halt_find_secondary_binding(wire_endpoint_address, &secondary_queue_slot);
    if (binding_index >= 0) {
        memw();
        REPORT_SECONDARY_STALLED[secondary_queue_slot] = 0;
        memw();
        REPORT_SECONDARY_STALL_PENDING[secondary_queue_slot] = 0;
        memw();
        REPORT_SECONDARY_BLOCKED_WRITABLE[secondary_queue_slot] = 1;
    }
    dwc2_cancel_in(0, (unsigned char)(endpoint_number | 128U));
    vPortExitCritical(&CREDIT_LOCK);
    dwc2_wait_in_endpoints_disabled(1U << endpoint_number);
    memw();
    unsigned int disabled_control_snapshot = DWC2_IN_CONTROL(endpoint_number);
    unsigned char recovered_report[64];
    unsigned char recovery_flags = 0, recovered_length = 0;
    unsigned char recovered_capture_flags = 0;
    unsigned int recovery_status = 0;
    unsigned int capture_time_us_low = (unsigned int)esp_timer_get_time();
    xPortEnterCriticalTimeout(&CREDIT_LOCK, -1);
    if ((int)disabled_control_snapshot >= 0) {
        interface_count = USB_INTERFACE_COUNT;
        for (int interface_index = 0; interface_index < interface_count;) {
            if ((selected_interfaces & (1U << (interface_index & 31U))) != 0) {
                unsigned int recovery_result = report_recover_interface_in(interface_index, &recovery_flags);
                if (recovery_result != 0) {
                    unsigned int report_length = REPORT_SUBMIT_LENGTH[interface_index];
                    unsigned int copy_length = report_length < 64 ? report_length : 64;
                    memw();
                    unsigned int report_metadata = REPORT_SUBMIT_METADATA42[interface_index];
                    recovered_capture_flags = recovery_flags | report_metadata;
                    recovered_length = (unsigned char)copy_length;
                    recovery_status = recovery_result;
                    memcpy(recovered_report, REPORT_SUBMIT_STORAGE + interface_index * 64U, copy_length);
                }
            }
            interface_count = USB_INTERFACE_COUNT;
            ++interface_index;
        }
        if (binding_index >= 0)
            recovery_status = (unsigned char)(recovery_status |
                report_recover_secondary_in(wire_endpoint_address, recovered_report, &recovered_length));
        vPortExitCritical(&CREDIT_LOCK);
        dwc2_in_fifo_cancel(0, (unsigned char)wire_endpoint_address);
        usbd_ep_clear_stall(0, (unsigned char)wire_endpoint_address);
    } else
        vPortExitCritical(&CREDIT_LOCK);
    unsigned long long resumed_at = (unsigned long long)esp_timer_get_time();
    xPortEnterCriticalTimeout(&CREDIT_LOCK, -1);
    interface_count = USB_INTERFACE_COUNT;
    for (int interface_index = 0; interface_index < interface_count;) {
        if ((selected_interfaces & (1U << (interface_index & 31U))) != 0) {
            memw();
            REPORT_INTERFACE_BLOCKED[interface_index] = 0;
            if ((int)disabled_control_snapshot >= 0) {
                memw();
                if (USB_SUSPENDED == 0) {
                    volatile CreditInterfaceQueue *interface_queue = &REPORT_INTERFACE_QUEUES_WRITABLE[interface_index];
                    if (interface_queue->extra_pending == 0 && interface_queue->record_count != 0) {
                        unsigned int packet_limit = RAW_INTERFACE_PACKET_LIMITS[interface_index];
                        report_schedule_candidate((CreditInterfaceQueue *)interface_queue,
                            resumed_at, resumed_at, (unsigned short)packet_limit, interface_index, 0);
                    }
                }
            }
        }
        interface_count = USB_INTERFACE_COUNT;
        ++interface_index;
    }
    binding_index = halt_find_secondary_binding(wire_endpoint_address, &secondary_queue_slot);
    if (binding_index >= 0) {
        memw();
        REPORT_SECONDARY_BLOCKED_WRITABLE[secondary_queue_slot] = 0;
        if ((int)disabled_control_snapshot >= 0)
            report_pump_secondary(binding_index);
    }
    vPortExitCritical(&CREDIT_LOCK);
    report_mutex = REPORT_MUTEX;
    if (report_mutex != NULL)
        xQueueGenericSend(report_mutex, NULL, 0, 0);
    if (recovery_status != 0) {
        memw();
        if ((CAPTURE_ENABLED_CLASSES & 0x200U) != 0) {
            unsigned char emitted_capture_flags = recovered_capture_flags | (recovered_length == 0 ? 2U : 0U);
            capture_record_transfer(9, endpoint_number, 1, emitted_capture_flags, capture_time_us_low,
                1, recovered_report, recovered_length);
        }
    }
}
