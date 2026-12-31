/* Medius v3.4.7 device — usb/device_core.c.
 * Recovered C and native assembly, grouped for source navigation.
 * Original entry addresses, firmware-byte hashes and function comments follow.
 */

#include "../include/types.h"

/* EP0 reconstruction utilities: inline native copy paths, not extra entries.
 * length is admitted at <= 2048 by the owning worker. Volatile accesses retain
 * the native forward copy widths/order, including overlapping-buffer effects.
 */
static __attribute__((always_inline)) inline void ep0_copy_response(
    unsigned char *destination_buffer,const unsigned char *source_buffer,
    unsigned int byte_count)
{
    volatile unsigned char *destination_bytes = destination_buffer;
    const volatile unsigned char *source_bytes = source_buffer;
    if ((((unsigned int)destination_bytes ^ (unsigned int)source_bytes) & 3U) == 0) {
        while (((unsigned int)destination_bytes & 3U) != 0 && byte_count != 0) {
            unsigned char copied_byte = *source_bytes++;
            *destination_bytes++ = copied_byte;
            --byte_count;
        }
        while (byte_count >= 16U) {
            unsigned int copied_word = *(const volatile unsigned int *)(source_bytes + 0);
            *(volatile unsigned int *)(destination_bytes + 0) = copied_word;
            copied_word = *(const volatile unsigned int *)(source_bytes + 4);
            *(volatile unsigned int *)(destination_bytes + 4) = copied_word;
            copied_word = *(const volatile unsigned int *)(source_bytes + 8);
            *(volatile unsigned int *)(destination_bytes + 8) = copied_word;
            copied_word = *(const volatile unsigned int *)(source_bytes + 12);
            *(volatile unsigned int *)(destination_bytes + 12) = copied_word;
            source_bytes += 16;
            destination_bytes += 16;
            byte_count -= 16;
        }
        while (byte_count >= 4U) {
            unsigned int copied_word = *(const volatile unsigned int *)source_bytes;
            source_bytes += 4;
            *(volatile unsigned int *)destination_bytes = copied_word;
            destination_bytes += 4;
            byte_count -= 4;
        }
    } else {
        while (((unsigned int)source_bytes & 3U) != 0 && byte_count != 0) {
            unsigned char copied_byte = *source_bytes++;
            *destination_bytes++ = copied_byte;
            --byte_count;
        }
        while (byte_count >= 16U) {
            unsigned int copied_word = *(const volatile unsigned int *)(source_bytes + 0);
            destination_bytes[1] = (unsigned char)(copied_word >> 8);
            destination_bytes[2] = (unsigned char)(copied_word >> 16);
            destination_bytes[3] = (unsigned char)(copied_word >> 24);
            destination_bytes[0] = (unsigned char)copied_word;
            copied_word = *(const volatile unsigned int *)(source_bytes + 4);
            destination_bytes[5] = (unsigned char)(copied_word >> 8);
            destination_bytes[6] = (unsigned char)(copied_word >> 16);
            destination_bytes[7] = (unsigned char)(copied_word >> 24);
            destination_bytes[4] = (unsigned char)copied_word;
            copied_word = *(const volatile unsigned int *)(source_bytes + 8);
            destination_bytes[9] = (unsigned char)(copied_word >> 8);
            destination_bytes[10] = (unsigned char)(copied_word >> 16);
            destination_bytes[11] = (unsigned char)(copied_word >> 24);
            destination_bytes[8] = (unsigned char)copied_word;
            copied_word = *(const volatile unsigned int *)(source_bytes + 12);
            destination_bytes[12] = (unsigned char)copied_word;
            destination_bytes[13] = (unsigned char)(copied_word >> 8);
            destination_bytes[14] = (unsigned char)(copied_word >> 16);
            destination_bytes[15] = (unsigned char)(copied_word >> 24);
            source_bytes += 16;
            destination_bytes += 16;
            byte_count -= 16;
        }
        while (byte_count >= 4U) {
            unsigned int copied_word = *(const volatile unsigned int *)source_bytes;
            source_bytes += 4;
            destination_bytes[0] = (unsigned char)copied_word;
            destination_bytes[1] = (unsigned char)(copied_word >> 8);
            destination_bytes[2] = (unsigned char)(copied_word >> 16);
            destination_bytes[3] = (unsigned char)(copied_word >> 24);
            destination_bytes += 4;
            byte_count -= 4;
        }
    }
    while (byte_count != 0) {
        unsigned char copied_byte = *source_bytes++;
        *destination_bytes++ = copied_byte;
        --byte_count;
    }
}

/* Native entry: 0x4037b2b0. */
/* Original function-byte SHA-256:
 * d23798f16daf2ab276e7da936c96f4692d8e9875d729010999ddc0b08752dc06. */
/*
 * Starts a controller write, copying only non-NULL unaligned buffers through
 * the shared 2,048-byte bounce area. Aligned buffers and NULL buffers pass
 * through with the original length, without a size check.
 *
 * For unaligned input, records endpoint BYTE, source WORD, length WORD and
 * wrapping counter WORD in that order, with the native MEMW before each
 * access. Zero length then selects NULL; length above 2,048 returns -1 after
 * recording diagnostics. Otherwise copies exactly length bytes and forwards
 * the bounce pointer. Returns the underlying write result.
 * No lock, private bounce allocation or asynchronous lifetime protection.
 */
int usb_device_write_aligned(unsigned char bus_id,unsigned char endpoint_address,
                              unsigned char *transfer_buffer,unsigned int transfer_length)
{
    if (transfer_buffer != 0 && ((unsigned int)transfer_buffer & 3U) != 0) {
        volatile UsbdUnalignedWriteDiagnostics *write_diagnostics =
            USBD_UNALIGNED_WRITE;
        memw();
        write_diagnostics->endpoint = endpoint_address;
        memw();
        write_diagnostics->source_buffer = transfer_buffer;
        memw();
        write_diagnostics->length = transfer_length;
        memw();
        unsigned int previous_unaligned_count = write_diagnostics->unaligned_count;
        memw();
        write_diagnostics->unaligned_count = previous_unaligned_count + 1U;
        if (transfer_length == 0) {
            transfer_buffer = 0;
        } else {
            if (transfer_length > 2048U) return -1;
            memcpy(USBD_IN_BOUNCE,transfer_buffer,transfer_length);
            transfer_buffer = USBD_IN_BOUNCE;
        }
    }
    return usbd_ep_start_write(bus_id,endpoint_address,transfer_buffer,transfer_length);
}

/* Native entry: 0x4037b328. */
/*
 * Medius v3.4.7 — device application; 0x4037b328.
 *
 * Records endpoint activity and either refreshes the first matching interface timestamp or
 * disables the shared IN-activity interrupt bit.
 *
 * Calls: esp_timer_get_time, vPortExitCritical, xPortEnterCriticalTimeout.
 *
 * Called by: USBD_IRQHandler.
 *
 * Original function-byte SHA-256:
 * 4e747ea4ec39215ee631ab1724cc6a3e9bdd779fd38b65ca56100b19bec9577d.
 */

/*
 * ignored_bus: Unused native argument; this helper uses fixed controller/state addresses.
 * endpoint_address: Only low four bits select one of sixteen timestamp entries.
 * Returns: No value; critical-entry status is ignored.
 * Requirements/effects: Samples software time before entering the activity mux. For nonzero
 *   endpoint reads its previous low word then high word once and computes a wrapping64 age. Signed
 *   age>999 selects the stale path: snapshots signed interface count and, only if positive, scans
 *   endpoint-map bytes for the first low4 match, storing current interface time low then high. No
 *   match/nonpositive count still preserves the interrupt mask. Endpoint0 or age<=999 (including
 *   negative age) instead MEMW/reads DIEPMSK, MEMW/clears only bit13. Every path stores endpoint
 *   time low then high before unlock. No notification, payload copy, bus validation, map-capacity
 *   clamp or local timeout occurs. Time words are separate accesses under this mux; no
 *   hardware/coherent cross-reader timing claim follows.
 */

void usb_in_endpoint_activity_update(unsigned int ignored_bus,unsigned int endpoint_address)
{
    (void)ignored_bus;
    unsigned long long current_time = (unsigned long long)esp_timer_get_time();
    unsigned int current_time_low = (unsigned int)current_time;
    unsigned int current_time_high = (unsigned int)(current_time >> 32);
    xPortEnterCriticalTimeout(&CREDIT_LOCK,0xffffffffU);
    unsigned int endpoint_index = endpoint_address & 15U;
    volatile TimestampWords *endpoint_timestamp =
        &USB_IN_ACTIVITY_TIMESTAMPS[endpoint_index];
    int is_stale = 0;
    if (endpoint_index != 0) {
        unsigned int previous_low = endpoint_timestamp->low;
        unsigned int previous_high = (unsigned int)endpoint_timestamp->high;
        unsigned long long previous_time = ((unsigned long long)previous_high << 32) | previous_low;
        unsigned long long elapsed_time = current_time - previous_time;
        /* Native signed64(age)>999, expressed without signed-overflow arithmetic. */
        is_stale = elapsed_time < 0x8000000000000000ULL && elapsed_time > 999ULL;
    }
    if (is_stale) {
        int interface_count = USB_INTERFACE_COUNT;
        if (interface_count > 0) {
            const volatile unsigned char *endpoint_map = USB_INTERFACE_ENDPOINTS;
            for (unsigned int interface_index = 0; interface_index < (unsigned int)interface_count; ++interface_index) {
                unsigned char mapped_endpoint = endpoint_map[interface_index];
                if ((mapped_endpoint & 15U) == endpoint_index) {
                    volatile TimestampWords *interface_timestamp =
                        &REPORT_LAST_IN_ACTIVITY[interface_index];
                    interface_timestamp->low = current_time_low;
                    interface_timestamp->high = current_time_high;
                    break;
                }
            }
        }
    } else {
        memw();
        unsigned int enabled_interrupts = USB_DEVICE_IN_INTERRUPT_MASK;
        memw();
        USB_DEVICE_IN_INTERRUPT_MASK = enabled_interrupts & 0xffffdfffU;
    }
    endpoint_timestamp->low = current_time_low;
    endpoint_timestamp->high = current_time_high;
    vPortExitCritical(&CREDIT_LOCK);
}

/* Native entry: 0x40380720. */
/* Original function-byte SHA-256:
 * 25988b426cda13d6b0d8764fff8c567fc062d16bdb9e441f29052b40f0c2b8b5. */
/*
 * Replaces DCFG address bits 4..10 using two distinct read/modify/write
 * operations: first clear the field, then reread DCFG and OR the low seven
 * address bits. Retains MEMW before each of the two reads and two writes.
 * bus is the unchecked byte index into eight-byte controller bindings.
 * Returns zero; no validation, status wait or lock is supplied.
 */
int usbd_set_address(unsigned char bus_id,unsigned char device_address)
{
    volatile Dwc2CoreRegisters *controller_registers =
        USBD_CONTROLLERS[bus_id].registers;
    memw();
    unsigned int device_configuration = controller_registers->device_configuration;
    memw();
    controller_registers->device_configuration = device_configuration & 0xfffff80fU;
    memw();
    device_configuration = controller_registers->device_configuration;
    memw();
    controller_registers->device_configuration = device_configuration | ((device_address & 0x7fU) << 4);
    return 0;
}

/* Native entry: 0x4038075c. */
/* Original function-byte SHA-256:
 * 58944aa28ae91cd918df475255786e2881e7143cb2e347f5b669db3359bccb03. */
/*
 * Returns -1 if one DSTS sample has suspend bit 0 clear. Otherwise sets
 * DCTL remote-wakeup bit 0, calls the scheduler-delay wrapper with 10, then
 * reloads the controller pointer and clears bit 0 in its current DCTL.
 * Returns zero after the local set/delay/clear sequence. No upstream host
 * resume event is awaited; this return does not establish host acceptance.
 * The scheduler delay is not a measured physical pulse duration.
 * Five native MEMW boundaries are retained. No bus bounds check or lock;
 * the controller binding can differ between the set and clear operations.
 */
int usbd_set_remote_wakeup(unsigned char bus_id)
{
    const volatile UsbdControllerBinding *controller_binding =
        &USBD_CONTROLLERS[bus_id];
    volatile Dwc2CoreRegisters *controller_registers = controller_binding->registers;
    memw();
    if ((controller_registers->device_status & 1U) == 0) return -1;
    memw();
    unsigned int device_control = controller_registers->device_control;
    memw();
    controller_registers->device_control = device_control | 1U;
    usb_scheduler_delay_u8(10);
    controller_registers = controller_binding->registers;
    memw();
    device_control = controller_registers->device_control;
    memw();
    controller_registers->device_control = device_control & ~1U;
    return 0;
}

/* Native entry: 0x403807ac. */
/* Original function-byte SHA-256:
 * 1d7c88aa0a20c9ab9fcabff0a51b2ebeb70e34c423d17cafbcaee772aff32151. */
/*
 * Samples DSTS once after MEMW and decodes bits 1..2: 0 returns 3 (high),
 * 4 returns 1 (low), and 2 or 6 returns 2 (full/default).
 * Uses an unchecked byte bus index; no polling, lock or status validation.
 */
unsigned char usbd_get_port_speed(unsigned char bus_id)
{
    volatile Dwc2CoreRegisters *controller_registers =
        USBD_CONTROLLERS[bus_id].registers;
    memw();
    unsigned int speed_encoding = controller_registers->device_status & 6U;
    if (speed_encoding == 0) return 3;
    return speed_encoding == 4U ? 1 : 2;
}

/* Native entry: 0x403829e4. */
/*
 * Medius v3.4.7 — device application; 0x403829e4.
 *
 * Tests the current CherryUSB device configuration byte.
 *
 * Called by: report_fast_route_allowed, ep0_resolve_setup_policy, ep0_apply_descriptor_policy, ep0_get_special_descriptor, ep0_apply_request_override, report_intercept_secondary,
 * input_service_after_change, input_timer_cb, transmit_watchdog_task, report_buffer_primary, device_receive_in_report, device_receive_out_completion,
 * device_relay_current_configuration, clone_is_configured, raw_endpoint_send, health_flags_get, report_process,
 * outbound_forward_task.
 *
 * Original function-byte SHA-256:
 * 58b1b2f43e536bcc0bd58e9a8cd7f2372ee8c93fb4331cc9241bfe4c90432d48.
 */

/*
 * bus_id: low8 selects a bus configuration-byte view with native stride0xaf4.
 * Returns true iff that byte is nonzero. No MEMW, locks, pointer/index bounds,
 * cable/suspend check or endpoint inspection. The view begins at each bus's
 * configuration field (+0x81c from its core object), not its allocation start.
 * Requires an initialized accessible bus; values outside configured bus count
 * still form/read the native unchecked address.
 */
bool usb_device_is_configured(unsigned int bus_id)
{
    const volatile unsigned char *configuration_byte = (const volatile void *)(uintptr_t)
        ((unsigned int)(uintptr_t)USBD_WAKE_BUSES + (unsigned char)bus_id * (unsigned int)sizeof(UsbdCore)
         + (unsigned int)offsetof(UsbdCore,state) + (unsigned int)offsetof(UsbdCoreState,configuration));
    return *configuration_byte != 0;
}

/* Native entry: 0x40382a04. */
/*
 * Medius v3.4.7 — device application; 0x40382a04.
 *
 * Dispatches a USB class event to registered objects, optionally selecting their interface-number
 * byte.
 *
 * Called by: usbd_setup_request_handler, usbd_reset_event.
 *
 * Indirect calls: cached class notification callbacks, with optional interface filtering.
 *
 * Original function-byte SHA-256:
 * 43e61e120eafc4770bbf40d93d609f6426d13e3329606e21cade593a52632a3a.
 */

/*
 * bus_id: Full32 bus word; count address uses all bits, pointer-list address uses low16.
 * event: Full32 event forwarded unchanged to each callable class.
 * filter_descriptor: Optional filter data; non-NULL requires at least three readable bytes and selects
 *   descriptor byte2.
 * Returns: No value. Callback return registers are ignored.
 * Requirements/effects: Initial zero count returns without loading a class pointer. Otherwise
 *   loads each pointer once, skips NULL object/callback, broadcasts for NULL descriptor or invokes
 *   only when a freshly read descriptor byte2 matches the class interface byte24. Callback at
 *   object+12 is cached before filtering and invocation. After every iteration increments byte
 *   index, rereads live count, advances list pointer four bytes and stops when index>=count.
 *   Changes to later pointers/count/filter bytes affect subsequent entries. No local lock, list-
 *   capacity, callback lifetime or descriptor-length check occurs. At most255 entries are visited;
 *   mismatched full32/low16 bus arithmetic and wrapped raw addresses are retained.
 */

void usbd_class_event_notify(unsigned int bus_id,unsigned int event,unsigned char *filter_descriptor)
{
    const volatile unsigned char *interface_count_address = (const volatile void *)(uintptr_t)
        ((unsigned int)(uintptr_t)USBD_WAKE_BUSES + bus_id * (unsigned int)sizeof(UsbdCore)
         + (unsigned int)offsetof(UsbdCore,interface_count));
    if (*interface_count_address == 0)
        return;
    UsbdRequestInterface * const volatile *interface_slot =
        (UsbdRequestInterface * const volatile *)(uintptr_t)
            ((unsigned int)(uintptr_t)USBD_WAKE_BUSES + (bus_id & 0xffffU) * (unsigned int)sizeof(UsbdCore)
             + (unsigned int)offsetof(UsbdCore,interface_objects));
    unsigned char interface_index = 0;
    do {
        UsbdRequestInterface *interface_object = *interface_slot;
        if (interface_object != 0) {
            UsbdClassEventHandler notify_callback = interface_object->notify;
            if (notify_callback != 0) {
                if (filter_descriptor == 0) {
                    notify_callback(bus_id,event,0);
                } else {
                    unsigned char requested_interface = ((const volatile unsigned char *)filter_descriptor)[2];
                    unsigned char object_interface = interface_object->interface_number;
                    if (requested_interface == object_interface)
                        notify_callback(bus_id,event,filter_descriptor);
                }
            }
        }
        interface_index = (unsigned char)(interface_index + 1U);
        unsigned char live_count = *interface_count_address;
        interface_slot = (UsbdRequestInterface * const volatile *)((unsigned int)interface_slot + 4U);
        if (interface_index >= live_count)
            break;
    } while (1);
}

/* Native entry: 0x40382ad8. */
/* Original function-byte SHA-256:
 * 3e367bc547916e6cec513f6525e60e768defa6d405bc18519b8e1bff137913fb. */
/*
 * Advances EP0 only from cached state 1 (IN data) or 3 (IN status). Consumes
 * min(remaining,bytes), stores the advanced cursor then reduced remaining,
 * and submits another IN write if bytes remain. A pending ZLP is cleared
 * and submitted as NULL/0 without changing the state.
 *
 * Otherwise reads SETUP length as HALF, then request type as BYTE. For a
 * nonempty IN request, reads the per-bus status flag after MEMW, sets state 4
 * and arms NULL/0 OUT status only when that cached flag is zero. In other
 * cases cached state 3 becomes 0; state 1 stays unchanged. Ignores endpoint
 * and all driver results. Unchecked byte bus, cursor arithmetic wraps at
 * 32 bits, and no lock or lifetime protection is supplied.
 */
void usbd_event_ep0_in_complete_handler(unsigned char bus_id,
                                       unsigned int unused_endpoint,unsigned int completed_bytes)
{
    (void)unused_endpoint;
    volatile UsbdCore *usb_core = &USBD_WAKE_BUSES[bus_id];
    unsigned char previous_ep0_state = usb_core->state.ep0_next_state;
    if ((previous_ep0_state & 0xfdU) != 1U) return;
    unsigned int remaining_bytes = usb_core->transfer_remaining;
    unsigned char *transfer_cursor = usb_core->transfer_cursor;
    unsigned int consumed_bytes = remaining_bytes < completed_bytes ? remaining_bytes : completed_bytes;
    transfer_cursor = (unsigned char *)((unsigned int)transfer_cursor + consumed_bytes);
    remaining_bytes -= consumed_bytes;
    usb_core->transfer_cursor = transfer_cursor;
    usb_core->transfer_remaining = remaining_bytes;
    if (remaining_bytes != 0) {
        usb_device_write_aligned(bus_id,0x80,transfer_cursor,remaining_bytes);
        return;
    }
    if (usb_core->send_zlp != 0) {
        usb_core->send_zlp = 0;
        usb_device_write_aligned(bus_id,0x80,0,0);
        return;
    }
    if (usb_core->setup.length != 0 && (usb_core->setup.request_type & 0x80U) != 0) {
        memw();
        unsigned char status_suppressed = USBD_EP0_STATUS_FLAGS[bus_id];
        usb_core->state.ep0_next_state = 4;
        if (status_suppressed == 0) usbd_ep_start_read(bus_id,0,0,0);
        return;
    }
    if (previous_ep0_state == 3) usb_core->state.ep0_next_state = 0;
}

/* Native entry: 0x40382b64. */
/* Original function-byte SHA-256:
 * 50fec17a85257d62caa1177f0cf16c596ecb3c9911c3acee901789f59fd8f10b. */
/*
 * Nonzero byte completions consume min(remaining,bytes), store cursor then
 * remaining, and queue event value 2 when exhausted; otherwise rearm EP0 OUT
 * with the remaining buffer. This path does not test the current EP0 state.
 *
 * Zero-byte completions abort EP0 IN only if the current state BYTE is 1,
 * then clear remaining WORD and pending-ZLP BYTE. Regardless of that state,
 * MEMW precedes clearing the per-bus status flag BYTE, then EP0 state BYTE.
 * Ignores endpoint and all subordinate return values. No bus/queue/buffer
 * checks or lock; cursor increments use wrapping 32-bit address arithmetic.
 */
void usbd_event_ep0_out_complete_handler(unsigned char bus_id,
                                        unsigned int unused_endpoint,unsigned int completed_bytes)
{
    (void)unused_endpoint;
    volatile UsbdCore *usb_core = &USBD_WAKE_BUSES[bus_id];
    if (completed_bytes == 0) {
        if (usb_core->state.ep0_next_state == 1) {
            dwc2_abort_ep0_in(bus_id);
            usb_core->transfer_remaining = 0;
            usb_core->send_zlp = 0;
        }
        memw();
        USBD_EP0_STATUS_FLAGS[bus_id] = 0;
        usb_core->state.ep0_next_state = 0;
        return;
    }
    unsigned int remaining_bytes = usb_core->transfer_remaining;
    unsigned char *transfer_cursor = usb_core->transfer_cursor;
    unsigned int consumed_bytes = remaining_bytes < completed_bytes ? remaining_bytes : completed_bytes;
    transfer_cursor = (unsigned char *)((unsigned int)transfer_cursor + consumed_bytes);
    remaining_bytes -= consumed_bytes;
    usb_core->transfer_cursor = transfer_cursor;
    usb_core->transfer_remaining = remaining_bytes;
    if (remaining_bytes == 0) usb_osal_mq_send(usb_core->ep0_queue,2);
    else usbd_ep_start_read(bus_id,0,transfer_cursor,remaining_bytes);
}

/* Native entry: 0x40382be4. */
/* Original function-byte SHA-256:
 * 42f70df2cac008517e7de3a6371aa453bdcd4833075378fcf3de4bc8ebd1b2b6. */
/*
 * Copies exactly eight caller SETUP bytes to the selected core, then reads
 * its queue handle and sends event value 0. Only low eight bus bits select
 * the unchecked 0xaf4-byte stride. Ignores the send result.
 *
 * Aligned input uses WORD read/store at 0, then WORD read/store at 4.
 * Unaligned input copies BYTE pairs until source alignment, reads the next
 * WORD and writes its four bytes low-to-high, then copies remaining BYTE
 * pairs. Preserves this forward-copy profile; overlap is not made memmove-
 * safe and no NULL/extent checks, lock or MEMW are introduced.
 */
void usbd_event_ep0_setup_complete_handler(unsigned int bus_id,const void *setup_bytes)
{
    unsigned char selected_bus_id = (unsigned char)bus_id;
    volatile UsbdCore *usb_core = &USBD_WAKE_BUSES[selected_bus_id];
    const volatile unsigned char *source_bytes = setup_bytes;
    volatile unsigned char *destination_bytes = usb_core->setup.bytes;
    if (((unsigned int)source_bytes & 3U) == 0) {
        unsigned int copied_word = *(const volatile unsigned int *)source_bytes;
        usb_core->setup.words[0] = copied_word;
        copied_word = *(const volatile unsigned int *)(source_bytes + 4);
        usb_core->setup.words[1] = copied_word;
    } else {
        unsigned int remaining_bytes = 8;
        while (((unsigned int)source_bytes & 3U) != 0) {
            unsigned char copied_byte = *source_bytes++;
            *destination_bytes++ = copied_byte;
            --remaining_bytes;
        }
        while (remaining_bytes >= 4U) {
            unsigned int copied_word = *(const volatile unsigned int *)source_bytes;
            source_bytes += 4;
            destination_bytes[0] = (unsigned char)copied_word;
            destination_bytes[1] = (unsigned char)(copied_word >> 8);
            destination_bytes[2] = (unsigned char)(copied_word >> 16);
            destination_bytes[3] = (unsigned char)(copied_word >> 24);
            destination_bytes += 4;
            remaining_bytes -= 4;
        }
        while (remaining_bytes != 0) {
            unsigned char copied_byte = *source_bytes++;
            *destination_bytes++ = copied_byte;
            --remaining_bytes;
        }
    }
    usb_osal_mq_send(usb_core->ep0_queue,0);
}

/* Native entry: 0x40382ca0. */
/* Original function-byte SHA-256:
 * d122ae6a5f7ba0856a158665bf5e8054f11c4e0903ba484efc37299c4252efef. */
/*
 * Loads the IN metadata callback WORD once and calls it only when non-NULL,
 * forwarding byte bus/endpoint and the full 32-bit byte count unchanged.
 * Uses all seven endpoint-number bits with 12-byte entries and bus stride
 * 0xaf4, regardless of the endpoint direction bit. No range/ownership check,
 * lock, MEMW or callback result processing; index >= 16 crosses the array.
 */
void usbd_event_ep_in_complete_handler(unsigned char bus_id,unsigned char endpoint_address,
                                      unsigned int completed_bytes)
{
    const volatile UsbEndpointMetadata *endpoint_metadata =
        (const volatile UsbEndpointMetadata *)(0x3fcbba9cU +
            (unsigned int)bus_id * 0xaf4U + 0x970U + (endpoint_address & 0x7fU) * 12U);
    UsbEndpointCompletion completion_callback = endpoint_metadata->complete;
    if (completion_callback != 0) completion_callback(bus_id,endpoint_address,completed_bytes);
}

/* Native entry: 0x40382cd0. */
/* Original function-byte SHA-256:
 * 765f5497ddfda0b01715556976da5c099fd629e31c66bdaf1696ec4d53c3e6aa. */
/*
 * Loads the OUT metadata callback WORD once and calls it only when non-NULL,
 * forwarding byte bus/endpoint and the full 32-bit byte count unchanged.
 * Uses all seven endpoint-number bits with 12-byte entries and bus stride
 * 0xaf4, regardless of the endpoint direction bit. No range/ownership check,
 * lock, MEMW or callback result processing; index >= 16 crosses the array.
 */
void usbd_event_ep_out_complete_handler(unsigned char bus_id,unsigned char endpoint_address,
                                       unsigned int completed_bytes)
{
    const volatile UsbEndpointMetadata *endpoint_metadata =
        (const volatile UsbEndpointMetadata *)(0x3fcbba9cU +
            (unsigned int)bus_id * 0xaf4U + 0xa30U + (endpoint_address & 0x7fU) * 12U);
    UsbEndpointCompletion completion_callback = endpoint_metadata->complete;
    if (completion_callback != 0) completion_callback(bus_id,endpoint_address,completed_bytes);
}

/* Native entry: 0x40382d00. */
/* Original function-byte SHA-256:
 * 750ee92193993810ff215fb8bfdc055ed540a71da06263599270b89f3da58d1f. */
/*
 * Returns the raw multiplier BYTE at offset 1 of the selected 12-byte
 * endpoint metadata entry. Direction bit 7 selects IN; the index is the
 * full remaining seven bits, not a four-bit endpoint number. bus strides
 * by 0xaf4. No range check: index >= 16 can read beyond the metadata array.
 * This is one RAM read, with no MMIO access, conversion, lock or MEMW.
 */
unsigned char usbd_get_ep_mult(unsigned char bus_id,unsigned char endpoint_address)
{
    unsigned int table_offset = (endpoint_address & 0x80U) != 0 ? 0x970U : 0xa30U;
    unsigned int endpoint_number = endpoint_address & 0x7fU;
    const volatile UsbEndpointMetadata *endpoint_metadata =
        (const volatile UsbEndpointMetadata *)(0x3fcbba9cU +
            (unsigned int)bus_id * 0xaf4U + table_offset + endpoint_number * 12U);
    return endpoint_metadata->multiplier;
}

/* Native entry: 0x40382d48. */
/* Original function-byte SHA-256:
 * eb1310a7f10a7b06e6b828a322376c8ef87ecce016df3374cf3fe10f80961ade. */
/*
 * Reads descriptor MPS high BYTE, endpoint BYTE, then MPS low BYTE. Stores
 * low 11 MPS bits as HALF and bits 11..12 as multiplier BYTE in that
 * direction's metadata record. Metadata indexing uses the FULL 32-bit bus
 * and all seven endpoint-number bits, with wrapping address arithmetic;
 * controller-open calls receive only low eight bus bits.
 *
 * For nonzero control endpoints, copies seven descriptor bytes, toggles its
 * direction, stores the opposite metadata and opens that direction first.
 * A failed opposite open returns 0 without opening the original. Otherwise
 * opens the original and returns 1 only on result zero. Metadata changes
 * remain on failure; no rollback, bounds/NULL/descriptor validation or lock.
 */
int usbd_open_descriptor_endpoint(unsigned int bus_id,unsigned char *endpoint_descriptor)
{
    const volatile UsbEndpointDescriptor *wire_descriptor =
        (const volatile UsbEndpointDescriptor *)endpoint_descriptor;
    unsigned char maximum_packet_high = wire_descriptor->max_packet_high;
    unsigned char endpoint_address = wire_descriptor->address;
    unsigned char maximum_packet_low = wire_descriptor->max_packet_low;
    unsigned int packet_bits = ((unsigned int)maximum_packet_high << 8) | maximum_packet_low;
    unsigned short maximum_packet = (unsigned short)(packet_bits & 0x7ffU);
    unsigned char multiplier = (unsigned char)((packet_bits >> 11) & 3U);
    unsigned int endpoint_number = endpoint_address & 0x7fU;
    unsigned int table_offset = (endpoint_address & 0x80U) != 0 ? 0x970U : 0xa30U;
    volatile UsbEndpointMetadata *endpoint_metadata =
        (volatile UsbEndpointMetadata *)(0x3fcbba9cU + bus_id * 0xaf4U +
                                               table_offset + endpoint_number * 12U);
    endpoint_metadata->max_packet = maximum_packet;
    endpoint_metadata->multiplier = multiplier;
    if (endpoint_number != 0 && (wire_descriptor->attributes & 3U) == 0) {
        UsbEndpointDescriptor opposite_descriptor;
        memcpy(&opposite_descriptor,endpoint_descriptor,7);
        unsigned char opposite_address = endpoint_address ^ 0x80U;
        opposite_descriptor.address = opposite_address;
        table_offset = (opposite_address & 0x80U) != 0 ? 0x970U : 0xa30U;
        endpoint_metadata = (volatile UsbEndpointMetadata *)(0x3fcbba9cU + bus_id * 0xaf4U +
                                                         table_offset + endpoint_number * 12U);
        endpoint_metadata->max_packet = maximum_packet;
        endpoint_metadata->multiplier = multiplier;
        if (usbd_ep_open((unsigned char)bus_id,&opposite_descriptor) != 0) return 0;
    }
    return usbd_ep_open((unsigned char)bus_id,
        (const UsbEndpointDescriptor *)endpoint_descriptor) == 0;
}

/* Native entry: 0x403837d0. */
/* Original function-byte SHA-256:
 * 257685a970cad155fda2f80c631a27d408d06852641d7ed9f2a1677684955756. */
/*
 * EP0 task: the low eight bits of argument select an unchecked 0xaf4-byte
 * core. Repeatedly receives with timeout -1, retries negative results and
 * ignores all event words except SETUP 0 and completed OUT data 2. The
 * initializer requests USB priority 4/6144-byte stack through its OSAL hook.
 * USB completion callbacks execute separately; this is not a timer callback.
 *
 * SETUP clears the status flag. OUT requests above 2048 stall IN immediately
 * without resetting EP0 state; other requests initialize cursor, remaining,
 * response length and ZLP. Nonempty OUT requests enter state 2 and arm a read.
 * Others clear three handler flags and dispatch with a local reply pointer.
 * Failure resets state, then stalls both directions unless the consumed flag
 * suppresses that reply. Success consumes the setup-handled flag or selects
 * response length (clamped to SETUP length unless overridden), storing it as
 * remaining. Length above 2048 resets state and stalls IN; otherwise copies
 * a different reply pointer into the core cursor with the native forward
 * BYTE/WORD access profiles, then reloads remaining after that copy.
 *
 * Zero remaining with a zero-length or OUT SETUP selects IN-status state 3.
 * All other accepted replies select IN-data state 1, set the status flag and
 * arm NULL/0 OUT before submitting IN. Fresh remaining/cursor reads supply
 * the IN write. Afterwards calls the descriptor table's device callback with
 * current speed; byte 7 selects EP0 MPS, defaulting to 64 for NULL/zero.
 * A fresh nonzero response shorter than SETUP length and divisible by that
 * MPS sets the pending-ZLP BYTE. This happens after submitting the write.
 *
 * Event 2 clears consumed/override flags, resets cursor to the core buffer,
 * and dispatches with the core cursor address. A consumed flag resets state
 * and suppresses reply; failure resets state and stalls IN. Otherwise enters
 * state 3 and writes NULL/0, except a nonzero override flag plus nonzero
 * response length selects the current cursor/length and clears that flag.
 * All controller results are ignored. Native MEMW boundaries and flag/cache
 * ordering are retained; no validation, cancellation, lock or race repair.
 */
void usbd_ep0_thread(void *argument)
{
    unsigned char bus_id = (unsigned char)(unsigned int)argument;
    volatile UsbdCore *usb_core = &USBD_WAKE_BUSES[bus_id];
    unsigned char *request_buffer = (unsigned char *)usb_core->request_buffer;
    volatile unsigned char *request_consumed_flag = &EP0_HANDLER_CONSUMED_FLAGS[bus_id];
    volatile unsigned char *setup_handled_flag = &EP0_SETUP_CONSUMED_FLAGS[bus_id];
    volatile unsigned char *response_length_override_flag = &EP0_LENGTH_OVERRIDE_FLAGS[bus_id];
    for (;;) {
        unsigned int queue_event;
        if (usb_osal_mq_recv(usb_core->ep0_queue,&queue_event,-1) < 0) continue;
        if (queue_event == 2) {
            memw();
            *request_consumed_flag = 0;
            memw();
            *response_length_override_flag = 0;
            usb_core->transfer_cursor = request_buffer;
            unsigned int request_accepted = usbd_setup_request_handler(bus_id,
                (UsbSetupPacket *)&usb_core->setup,
                (unsigned char **)&usb_core->transfer_cursor,
                (unsigned int *)&usb_core->response_length);
            memw();
            unsigned char request_consumed = *request_consumed_flag;
            if (request_consumed != 0) {
                memw();
                *request_consumed_flag = 0;
                usb_core->state.ep0_next_state = 0;
                continue;
            }
            if (request_accepted == 0) {
                usb_core->state.ep0_next_state = 0;
                usb_device_set_stall(bus_id,0x80);
                continue;
            }
            memw();
            unsigned char response_length_override = *response_length_override_flag;
            usb_core->state.ep0_next_state = 3;
            if (response_length_override != 0) {
                unsigned int response_length = usb_core->response_length;
                if (response_length != 0) {
                    unsigned char *response = usb_core->transfer_cursor;
                    memw();
                    *response_length_override_flag = 0;
                    usb_device_write_aligned(bus_id,0x80,response,response_length);
                    continue;
                }
            }
            usb_device_write_aligned(bus_id,0x80,0,0);
            continue;
        }
        if (queue_event != 0) continue;

        unsigned int requested_length = usb_core->setup.length;
        memw();
        USBD_EP0_STATUS_FLAGS[bus_id] = 0;
        if (requested_length > 2048U && (usb_core->setup.request_type & 0x80U) == 0) {
            usb_device_set_stall(bus_id,0x80);
            continue;
        }
        usb_core->transfer_cursor = request_buffer;
        usb_core->transfer_remaining = requested_length;
        usb_core->response_length = requested_length;
        usb_core->send_zlp = 0;
        unsigned char *response_buffer = request_buffer;
        /* The oversize-IN branch already sampled direction above; it does
         * not reread the request-type byte before dispatch. */
        if (requested_length <= 2048U && requested_length != 0 &&
            (usb_core->setup.request_type & 0x80U) == 0) {
            usb_core->state.ep0_next_state = 2;
            usbd_ep_start_read(bus_id,0,request_buffer,requested_length);
            continue;
        }
        memw();
        *request_consumed_flag = 0;
        memw();
        *setup_handled_flag = 0;
        memw();
        *response_length_override_flag = 0;
        unsigned int request_accepted = usbd_setup_request_handler(bus_id,
            (UsbSetupPacket *)&usb_core->setup,&response_buffer,
            (unsigned int *)&usb_core->response_length);
        if (request_accepted == 0) {
            memw();
            unsigned char request_consumed = *request_consumed_flag;
            usb_core->state.ep0_next_state = 0;
            if (request_consumed == 0) {
                usb_device_set_stall(bus_id,0);
                usb_device_set_stall(bus_id,0x80);
            } else {
                memw();
                *request_consumed_flag = 0;
            }
            continue;
        }
        memw();
        if (*setup_handled_flag != 0) {
            memw();
            *setup_handled_flag = 0;
            usb_core->state.ep0_next_state = 0;
            continue;
        }
        memw();
        unsigned char response_length_override = *response_length_override_flag;
        unsigned int response_length = usb_core->response_length;
        if (response_length_override == 0) {
            unsigned int setup_length = usb_core->setup.length;
            if (response_length > setup_length) response_length = setup_length;
        }
        usb_core->transfer_remaining = response_length;
        if (response_length > 2048U) {
            usb_core->state.ep0_next_state = 0;
            usb_device_set_stall(bus_id,0x80);
            continue;
        }
        unsigned char *destination = usb_core->transfer_cursor;
        if (destination != response_buffer) {
            ep0_copy_response(destination,response_buffer,response_length);
            response_length = usb_core->transfer_remaining;
        }
        if (response_length == 0 && (usb_core->setup.length == 0 ||
                                     (usb_core->setup.request_type & 0x80U) == 0)) {
            usb_core->state.ep0_next_state = 3;
        } else {
            usb_core->state.ep0_next_state = 1;
            memw();
            USBD_EP0_STATUS_FLAGS[bus_id] = 1;
            usbd_ep_start_read(bus_id,0,0,0);
        }
        unsigned int write_length = usb_core->transfer_remaining;
        unsigned char *write_buffer = usb_core->transfer_cursor;
        usb_device_write_aligned(bus_id,0x80,write_buffer,write_length);
        UsbdDescriptorTable *descriptor_table = usb_core->descriptors;
        unsigned int device_speed = usb_core->state.speed;
        UsbDeviceDescriptorCallback get_device_descriptor = descriptor_table->device;
        const volatile unsigned char *device_descriptor = get_device_descriptor(device_speed);
        unsigned int maximum_packet = 64;
        if (device_descriptor != 0) {
            maximum_packet = device_descriptor[7];
            if (maximum_packet == 0) maximum_packet = 64;
        }
        unsigned int actual_length = usb_core->response_length;
        if (actual_length != 0 && actual_length < usb_core->setup.length &&
            actual_length % maximum_packet == 0) usb_core->send_zlp = 1;
    }
}

/* Native entry: 0x403917a0. */
/* Original function-byte SHA-256:
 * 04249b03b6b621cd7686b3dde1980d2e056109a7a858a72d3e4b2724fba38523. */
/*
 * Clears the single global EP0-related flag BYTE after MEMW when the
 * endpoint's low seven bits are zero (0x00 or 0x80), then forwards bus and
 * endpoint to the controller stall routine. Returns its result unchanged.
 * The flag clears even if stalling fails; it is not indexed by bus.
 * No other validation, synchronization or state repair is performed.
 */
int usb_device_set_stall(unsigned char bus_id,unsigned char endpoint_address)
{
    if ((endpoint_address & 0x7fU) == 0) {
        memw();
        USBD_EP0_STALL_FLAG = 0;
    }
    return usbd_ep_set_stall(bus_id,endpoint_address);
}

/* Native entry: 0x420216f0. */
/* Original function-byte SHA-256:
 * ee862d9296cfaf9d54c79504436ef16e259f3b245c6b402357bc72acaf70a991. */
/* Cache the bus event callback, clear suspended, then call it with event6.
 * The bus byte selects a0xaf4-byte record without bounds/NULL checks. No
 * fence, lock, controller register operation or callback-result handling. */
void usbd_event_resume_handler(unsigned char bus_id)
{
    volatile UsbdCore *usb_core = USBD_WAKE_BUSES+bus_id;
    UsbdBusEventHandler event_callback = usb_core->event_handler;
    usb_core->state.is_suspend = 0;
    event_callback(bus_id,6);
}

/* Native entry: 0x4202171c. */
/* Original function-byte SHA-256:
 * baef96e2a5827925d74d4c5d26b84d608ef50b9c3588c6f8f2350a8a838b31e4. */
/*
 * Acts only when the selected core's device-address BYTE is nonzero;
 * this gate does not test the configuration byte. Caches the event callback,
 * stores suspended BYTE = 1 and calls the cached callback(bus,5).
 * A zero address leaves state untouched. No callback NULL test, bus bounds
 * check, lock or MEMW; core storage has native stride 0xaf4.
 */
void usbd_event_suspend_handler(unsigned char bus_id)
{
    volatile UsbdCore *usb_core = &USBD_WAKE_BUSES[bus_id];
    if (usb_core->state.device_address == 0) return;
    UsbdBusEventHandler event_callback = usb_core->event_handler;
    usb_core->state.is_suspend = 1;
    event_callback(bus_id,5);
}

/* Native entry: 0x42021750. */
/*
 * Medius v3.4.7 — device application; 0x42021750.
 *
 * Resets core USB state, opens EP0 in both directions from the descriptor packet size, then
 * broadcasts reset notifications.
 *
 * Calls: usbd_class_event_notify, memset, usbd_ep_open, usbd_set_address.
 *
 * Called by: USBD_IRQHandler.
 *
 * Indirect calls: the descriptor-table callback and freshly loaded application event handler.
 *
 * Original function-byte SHA-256:
 * 38b4a17c6db399ccbfcd8a29dbc1fe980e0ca3fd198fe26c26fd1f58e0464586.
 */

/*
 * bus_id: Raw8 bus index; no local controller/core allocation bounds check.
 * Returns: No value. NULL device-descriptor callback enters an infinite self-loop; other bad
 *   pointers can fault.
 * Requirements/effects: Sets address0, clears configuration/address together as16 bits, clears256
 *   alternate-setting bytes, then loads descriptor-table pointer before clearing speed and EP0
 *   state. Caches table callback before clearing remote-wakeup-enabled. A NULL callback never
 *   returns. Otherwise calls descriptor callback with literal speed0 and reads byte7, accepting
 *   only EP0 MPS8/16/32/64 and defaulting every other byte to64. Builds seven stack bytes, opens
 *   IN EP0, changes only address byte2 to OUT and opens again. Ignores both open results,
 *   broadcasts class reset(bus,1,NULL), freshly loads the application event callback and invokes
 *   it(bus,1). There is no local lock, application-callback NULL guard, descriptor length check or
 *   rollback. Other core bytes/class list/count are retained. Open helpers must consume/copy the
 *   borrowed stack descriptor before return; callback changes can affect later opens and the final
 *   callback. Hardware acceptance and concurrent lifetime are delegated.
 */

void usbd_reset_event(unsigned char bus_id)
{
    usbd_set_address(bus_id,0);
    volatile UsbdCoreState *core_state = &USBD_WAKE_BUSES[bus_id].state;
    *(volatile unsigned short *)&core_state->configuration = 0; /* configuration and device address */
    memset((void *)USBD_WAKE_BUSES[bus_id].alternate_settings,0,256);

    /* Cache table before the first flags; cache its callback before the last. */
    UsbdDescriptorTable *descriptor_table =
        USBD_WAKE_BUSES[bus_id].descriptors;
    core_state->speed = 0;
    core_state->ep0_next_state = 0;
    UsbDeviceDescriptorCallback get_device_descriptor = descriptor_table->device;
    core_state->remote_wakeup_enabled = 0;
    if (get_device_descriptor == 0) {
        for (;;) { }
    }
    const unsigned char *device_descriptor_bytes = get_device_descriptor(0);
    unsigned char reported_packet_size = ((const volatile unsigned char *)device_descriptor_bytes)[7];
    unsigned short maximum_packet_size = 64;
    if (reported_packet_size == 8 || reported_packet_size == 16 ||
        reported_packet_size == 32 || reported_packet_size == 64)
        maximum_packet_size = reported_packet_size;

    UsbdEp0DescriptorPacket ep0_descriptor;
    ep0_descriptor.header = 0x00800507U; /* length7, ENDPOINT5, address0x80, CONTROL0 */
    ep0_descriptor.maximum_packet_size = maximum_packet_size;
    ep0_descriptor.interval = 0;
    usbd_ep_open(bus_id,(const UsbEndpointDescriptor *)&ep0_descriptor);
    ((volatile unsigned char *)&ep0_descriptor)[2] = 0; /* Only the address byte changes for OUT. */
    usbd_ep_open(bus_id,(const UsbEndpointDescriptor *)&ep0_descriptor);
    usbd_class_event_notify((unsigned int)bus_id,1,0);
    UsbdApplicationEvent event_callback =
        USBD_WAKE_BUSES[bus_id].event_handler;
    event_callback((unsigned int)bus_id,1);
}

/* Native entry: 0x4202181c. */
/* Original function-byte SHA-256:
 * 56839e087ee66721781ba40beecb26ba8f5c9b3b1659f6d3a44983d2f526857e. */
/*
 * Zeros the entire selected 0xaf4-byte USB core, including handles and its
 * event callback, then installs the caller's descriptor-table pointer at
 * +24. Initializes EP0 IN address 0x80/callback, clears interface count,
 * then initializes EP0 OUT address 0/callback, preserving native store order.
 * Other metadata fields remain zero. bus is an unchecked byte index.
 * No descriptor validation, object allocation, lock or MEMW is supplied.
 */
void usbd_desc_register(unsigned char bus_id,void *descriptor_table)
{
    volatile UsbdCore *usb_core = &USBD_WAKE_BUSES[bus_id];
    memset((void *)usb_core,0,0xaf4U);
    usb_core->descriptors = descriptor_table;
    usb_core->input_metadata[0].address = 0x80;
    usb_core->input_metadata[0].complete = usbd_ep0_in_callback;
    usb_core->interface_count = 0;
    usb_core->output_metadata[0].address = 0;
    usb_core->output_metadata[0].complete = usbd_ep0_out_callback;
}

/* Native entry: 0x42021874. */
/* Original function-byte SHA-256:
 * 170c486cfb000509e775d098578ac45b33aae5b916f386bff250445603c479e3. */
/*
 * Reads the interface-count BYTE once, stores it as the object's interface
 * number at +24, stores the object pointer at core+0x82c+count*4, and writes
 * count+1 modulo 256. Does not check table capacity, NULL, bus or duplicates.
 * interface_storage is the caller-owned class object, not copied storage.
 * Uses native BYTE/WORD accesses without a lock or MEMW.
 */
void usbd_add_interface(unsigned char bus_id,unsigned char *interface_storage)
{
    volatile UsbdCore *usb_core = &USBD_WAKE_BUSES[bus_id];
    unsigned char previous_interface_count = usb_core->interface_count;
    volatile UsbdRequestInterface *interface_object =
        (volatile UsbdRequestInterface *)interface_storage;
    UsbdRequestInterface * volatile *interface_slot =
        (UsbdRequestInterface * volatile *)((unsigned int)usb_core +
                                                0x82cU + (unsigned int)previous_interface_count * 4U);
    interface_object->interface_number = previous_interface_count;
    *interface_slot = (UsbdRequestInterface *)interface_storage;
    usb_core->interface_count = (unsigned char)(previous_interface_count + 1U);
}

/* Native entry: 0x420218ac. */
/* Original function-byte SHA-256:
 * 883173cf77585b6be29a58dad5aa82835dead6c693ae287db6de8c3cad73f19d. */
/*
 * Caches the caller registration's address BYTE and callback WORD, then
 * stores those into the selected 12-byte metadata record in that order.
 * Bit 7 chooses IN; all seven remaining bits index the table. bus strides
 * 0xaf4. Preserves multiplier, max-packet and the uninterpreted word.
 * No NULL, bus, index, callback or capacity checks; index >= 16 writes past
 * the corresponding metadata array. No allocation, lock or MEMW.
 */
void usbd_add_endpoint(unsigned char bus_id,UsbEndpointRegistration *registration)
{
    const volatile UsbEndpointRegistration *registration_view = registration;
    unsigned char endpoint_address = registration_view->address;
    UsbEndpointCompletion completion_callback = registration_view->complete;
    unsigned int table_offset = (endpoint_address & 0x80U) != 0 ? 0x970U : 0xa30U;
    unsigned int endpoint_number = endpoint_address & 0x7fU;
    volatile UsbEndpointMetadata *endpoint_metadata =
        (volatile UsbEndpointMetadata *)(0x3fcbba9cU +
            (unsigned int)bus_id * 0xaf4U + table_offset + endpoint_number * 12U);
    endpoint_metadata->address = endpoint_address;
    endpoint_metadata->complete = completion_callback;
}

/* Native entry: 0x42021908. */
/* Original function-byte SHA-256:
 * 2f127dde8e3a3463daa2445937d09d51f7fb4167b87d3abc347b9769da3ce10f. */
/* Check support, host-enabled remote wake and suspended in that order. A zero
 * byte returns-1 without controller access. Otherwise return the bus controller
 * wake operation's status unchanged. No bus bounds check, local lock or fence. */
int usbd_send_remote_wakeup(unsigned char bus_id)
{
    const volatile UsbdCoreState *core_state = &USBD_WAKE_BUSES[bus_id].state;
    if (core_state->remote_wakeup_support == 0 || core_state->remote_wakeup_enabled == 0 || core_state->is_suspend == 0)
        return -1;
    return usbd_set_remote_wakeup(bus_id);
}

/* Native entry: 0x42021948. */
/* Original function-byte SHA-256:
 * 9b48d0b76900d74be36d836140405ae5e58402e85c576ca15b9198402eced642. */
/*
 * Returns one raw endpoint-zero next-state BYTE at core+0x81e, with bus
 * selecting the unchecked 0xaf4-byte core stride. No state normalization,
 * bounds check, lock, MEMW or task interaction.
 */
unsigned char usbd_get_ep0_next_state(unsigned char bus_id)
{
    return USBD_WAKE_BUSES[bus_id].state.ep0_next_state;
}

/* Native entry: 0x42021964. */
/* Original function-byte SHA-256:
 * 28891e8cc9bfc94adf65e2b223feacd954c2608d41d381ede9d2af8b8a191327. */
/*
 * Supports only bus BYTE 0; any other value spins forever before writes.
 * Stores the supplied controller base, creates a one-item/four-byte EP0
 * queue and task "usbd_ep0" with requested 6144-byte stack/USB priority 4.
 * Queue failure clears the task handle and returns -1; task failure deletes
 * the stored queue, clears its handle and returns -1. Controller base remains.
 *
 * On task success, reads class count BEFORE publishing the event callback.
 * A nonzero count starts a sequential pointer-table walk: skip NULL objects
 * or notify pointers, otherwise call notify(0,11,NULL); wrap the BYTE index
 * and reload count after each slot. The pointer advances even on index wrap.
 * After that walk reloads the application callback; with initial count zero
 * uses the supplied callback directly. Calls it(0,11) without a NULL test,
 * then returns usb_dc_init(0). Controller failure does not free the task or
 * queue. No repeated-init guard, table capacity check, lock or MEMW.
 */
int usbd_initialize(unsigned char bus_id,void *controller_registers,
                    UsbdBusEventHandler event_callback)
{
    if (bus_id != 0) for (;;) { __asm__ volatile ("" ::: "memory"); }
    USBD_CONTROLLERS[0].registers = controller_registers;
    volatile UsbdCore *usb_core = &USBD_WAKE_BUSES[0];
    void *ep0_queue = usb_osal_mq_create(1);
    usb_core->ep0_queue = ep0_queue;
    if (ep0_queue == 0) {
        usb_core->ep0_task = 0;
        return -1;
    }
    void *ep0_task = usb_osal_thread_create_with_reserved_ep0("usbd_ep0",0x1800,4,
                                              usbd_ep0_thread,0);
    usb_core->ep0_task = ep0_task;
    if (ep0_task == 0) {
        usb_osal_mq_delete(usb_core->ep0_queue);
        usb_core->ep0_queue = 0;
        return -1;
    }
    unsigned char interface_count = usb_core->interface_count;
    usb_core->event_handler = event_callback;
    if (interface_count != 0) {
        UsbdRequestInterface * const volatile *interface_slot =
            (UsbdRequestInterface * const volatile *)0x3fcbc2c8U;
        unsigned char interface_index = 0;
        do {
            UsbdRequestInterface *interface_object = *interface_slot;
            if (interface_object != 0) {
                UsbdClassEventHandler notify_callback = interface_object->notify;
                if (notify_callback != 0) notify_callback(0,11,0);
            }
            interface_index = (unsigned char)(interface_index + 1U);
            interface_count = usb_core->interface_count;
            ++interface_slot;
        } while (interface_index < interface_count);
        event_callback = usb_core->event_handler;
    }
    event_callback(0,11);
    return usb_dc_init(0);
}

/* Native entry: 0x420219f8. */
/* Original function-byte SHA-256:
 * 6f53eb79ff4e6a05a5dd1b0a4bbabc07f60428d956802a336eb6e73ee6069000. */
/*
 * Reads the selected core's EP0 task-handle WORD at +0x828 once and returns
 * exactly 0 for NULL or 1 otherwise. Does not query the scheduler or prove
 * the task is running. bus is an unchecked byte index with stride 0xaf4;
 * no lock, MEMW or other state check.
 */
int usbd_ep0_task_exists(unsigned char bus_id)
{
    return USBD_WAKE_BUSES[bus_id].ep0_task != 0;
}

/* Native entry: 0x42034418. */
/*
 * Medius v3.4.7 — device application; 0x42034418.
 *
 * Returns whether the shared USB speed-selection byte is exactly1.
 *
 * Called by: usb_dc_init.
 *
 * Original function-byte SHA-256:
 * 7e68da4b4cea5f594dbf2959041a17205ee95b64c7d701fa6a9eb23118d07027.
 */

/*
 * Returns: Exactly 1 when the shared speed-selection byte equals 1; 0 for every other byte value.
 * Requirements/effects: Samples the configuration byte once. The device initializer uses true to
 *   request the DWC2 low-speed configuration; the value does not measure bus speed or confirm PHY
 *   negotiation. No lock or write occurs.
 */

unsigned int usb_low_speed_requested(void)
{
    return USB_CLONE_SPEED == 1;
}

/* Native entry: 0x42021a18. */
/* Original function-byte SHA-256:
 * e86858796e79b5a04e8ca9823fa6d106881e0ada444c3a573b328dc7847175ac. */
/* Deinitialize the sole compiled USB device bus. A nonzero bus BYTE spins
 * forever, matching the compiled assertion. For bus0, ignore controller
 * deinit status; delete a currently nonnull EP0 thread, then a freshly read
 * nonnull EP0 queue. Their stored handles are not cleared here.
 * Invoke the application callback unconditionally with (0,12), then each
 * nonnull registered interface notify callback with (0,12,NULL). The third
 * argument was missing in the raw decompilation. Reload interface count BYTE
 * after each callback and wrap the loop index to8 bits; no capacity clamp.
 * Return0 regardless of driver status. Callbacks may mutate the live table;
 * no local lock, resource rollback or explicit MEMW is supplied. */
int usbd_deinitialize(unsigned char bus_id)
{
    if (bus_id != 0)
        for (;;) { }
    usb_dc_deinit(0);
    void *ep0_task = USBD_EP0_THREAD;
    if (ep0_task != NULL)
        usb_osal_thread_delete_with_reserved_ep0(ep0_task);
    void *ep0_queue = USBD_EP0_QUEUE;
    if (ep0_queue != NULL)
        usb_osal_mq_delete(ep0_queue);
    USBD_WAKE_BUSES[0].event_handler(0,12);
    if (USBD_CLASS_COUNT != 0) {
        unsigned int interface_index = 0;
        do {
            UsbdRequestInterface *interface_object = USBD_CLASS_TABLE[interface_index];
            if (interface_object != NULL) {
                UsbdClassEventHandler notify_callback = interface_object->notify;
                if (notify_callback != NULL)
                    notify_callback(0,12,NULL);
            }
            unsigned int live_interface_count = USBD_CLASS_COUNT;
            interface_index = (interface_index + 1U) & 255U;
            if (interface_index >= live_interface_count)
                break;
        } while (1);
    }
    return 0;
}

/* Native entry: 0x4203348c. */
/* Original function-byte SHA-256:
 * fa4ed7ae24482e8274e9cc09c2c7d742d5b3e501168f54bb2101c787de9c1bed. */
/*
 * MEMW then read the unaligned USB IN-write diagnostic count at struct+12.
 * The USB write path increments it when the source address needs a bounce
 * buffer, even before later length rejection. Return its full wrapping WORD;
 * this is not a successful-transfer count. No clear, lock or snapshot of the
 * accompanying endpoint, length and source-buffer fields.
 */
unsigned int usbd_get_unaligned_write_count(void)
{
    memw();
    return USBD_UNALIGNED_WRITE->unaligned_count;
}
