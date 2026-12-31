/* Medius v3.4.7 device — usb/dwc2.c.
 * Recovered C and native assembly, grouped for source navigation.
 * Original entry addresses, firmware-byte hashes and function comments follow.
 */

#include "../include/types.h"

/* DWC2 reconstruction utilities: inlined native paths, not extra entries.
 * Queue callers supply the original count sample and independently selected
 * count/entry addresses; one native caller truncates only the entry bus index.
 */
static __attribute__((always_inline)) inline int dwc2_remove_queue_first(
    volatile unsigned char *queue_entries,volatile unsigned char *queue_count_address,
    unsigned int cached_count,unsigned int endpoint_number)
{
    for (unsigned int entry_index = 0; entry_index < cached_count; ++entry_index) {
        unsigned char queued_endpoint = *(const volatile unsigned char *)((unsigned int)queue_entries + entry_index);
        if (queued_endpoint == endpoint_number) {
            unsigned char reduced_count = (unsigned char)(cached_count - 1U);
            *queue_count_address = reduced_count;
            memmove((void *)((unsigned int)queue_entries + entry_index),
                    (const void *)((unsigned int)queue_entries + entry_index + 1U),
                    (unsigned int)reduced_count - entry_index);
            return 1;
        }
    }
    return 0;
}

/* Poll limits count increments, not elapsed time. Both timeout exits leave
 * the caller to continue its native cleanup/start path without an error.
 * Volatile counter accesses retain the original stack read/store profile.
 */
static __attribute__((always_inline)) inline void dwc2_flush_selected_fifo(
    volatile Dwc2CoreRegisters *controller_registers,unsigned int fifo_index,
    volatile unsigned int *poll_count)
{
    memw();
    *poll_count = 0;
    for (;;) {
        memw();
        unsigned int attempt_count = *poll_count + 1U;
        memw();
        *poll_count = attempt_count;
        if (attempt_count > 200000U) return;
        memw();
        if ((controller_registers->reset_control & 0x80000000U) != 0) break;
    }
    memw();
    *poll_count = 0;
    memw();
    controller_registers->reset_control = (fifo_index << 6) | 0x20U;
    for (;;) {
        memw();
        unsigned int attempt_count = *poll_count + 1U;
        memw();
        *poll_count = attempt_count;
        if (attempt_count > 200000U) return;
        memw();
        if ((controller_registers->reset_control & 0x20U) == 0) return;
    }
}

/* Native entry: 0x4037f124. */
/* Original function-byte SHA-256:
 * a467cecf46c908e47e3e7bcbcaeda610beb0b27f4e553e69452c1e1c312ddbda. */
/*
 * Reads the context's FIFO-count low nibble once. Returns preferred unchanged
 * if it is <= count and its allocation bit is clear, including preferred 0.
 * Otherwise returns 0 for count zero, or scans indices 1..count using ONE
 * fresh allocation BYTE sample. Does not reserve a bit or reload it per slot.
 * The allocation bitmap has only eight bits, so indices >= 8 test clear.
 * Full 32-bit bus selects wrapping 0x3e4 context and BYTE bitmap offsets.
 * No bounds check, MEMW or lock. Zero is also the no-FIFO sentinel.
 */
unsigned int dwc2_find_free_fifo(unsigned int bus_id,unsigned int preferred_fifo)
{
    const volatile Dwc2DeviceContext *device_context =
        (const volatile Dwc2DeviceContext *)(DWC2_CONTEXT_BASE + bus_id * 0x3e4U);
    unsigned int fifo_count = device_context->device_capabilities & 15U;
    if (preferred_fifo <= fifo_count) {
        unsigned int allocated_fifos = DWC2_ALLOCATED[bus_id];
        if ((allocated_fifos & (1U << (preferred_fifo & 31U))) == 0) return preferred_fifo;
    }
    if (fifo_count == 0) return 0;
    unsigned int allocated_fifos = DWC2_ALLOCATED[bus_id];
    for (unsigned int fifo_index = 1; fifo_index <= fifo_count; ++fifo_index)
        if ((allocated_fifos & (1U << (fifo_index & 31U))) == 0) return fifo_index;
    return 0;
}

/* Native entry: 0x4037f174. */
/* Original function-byte SHA-256:
 * 491e67f23e5c876a31966dffac358785e99c0a4281f5a3d805d3480cdb7e0b85. */
/*
 * Caches the priority-mask HALF once and returns 0 unless the requested bit
 * (endpoint modulo 32) is set. Uses the context's cached IN-endpoint count
 * from capability bits 15..18, then scans endpoints 1..count. Counts other
 * marked endpoints only when their assigned-FIFO BYTE is nonzero.
 * Returns (occupied_other+1) < FIFO-count low nibble, retaining the strict
 * inequality. Full endpoint is used for exclusion, not its masked bit index.
 * Full bus address arithmetic wraps; no range check, reservation, MEMW or lock.
 */
int dwc2_fifo_priority_eligible(unsigned int bus_id,unsigned int endpoint_number)
{
    unsigned int priority_mask = DWC2_PRIORITY_MASKS[bus_id];
    if (((priority_mask >> (endpoint_number & 31U)) & 1U) == 0) return 0;
    const volatile Dwc2DeviceContext *device_context =
        (const volatile Dwc2DeviceContext *)(DWC2_CONTEXT_BASE + bus_id * 0x3e4U);
    unsigned int endpoint_count = (device_context->core_capabilities >> 15) & 15U;
    unsigned int occupied_other_fifos = 0;
    for (unsigned int other_endpoint = 1; other_endpoint <= endpoint_count; ++other_endpoint) {
        if (other_endpoint != endpoint_number && (priority_mask & (1U << other_endpoint)) != 0) {
            const volatile Dwc2Endpoint *other_transfer =
                (const volatile Dwc2Endpoint *)((unsigned int)device_context + 0x64U + other_endpoint * 28U);
            if (other_transfer->fifo_index != 0) ++occupied_other_fifos;
        }
    }
    return occupied_other_fifos + 1U < (device_context->device_capabilities & 15U);
}

/* Native entry: 0x4037f200. */
/* Original function-byte SHA-256:
 * 5011f4ec2b6c18758b48eaa6d2d1bc14a0f8645e2c4021617c89411080403246. */
/*
 * Searches ready entries, then token-wait entries, returning exactly 1 on the
 * first BYTE equal to the full 32-bit endpoint argument, otherwise 0.
 * Each queue's count BYTE is sampled once when reached; count is not clamped
 * to its 16-entry storage. Values > 16 read beyond the array. Full bus uses
 * native 17-byte queue stride and wrapping addresses. No MEMW, lock or edits.
 */
int dwc2_endpoint_is_queued(unsigned int bus_id,unsigned int endpoint_number)
{
    const volatile EndpointQueue *ready_queue =
        (const volatile EndpointQueue *)(DWC2_READY_BASE + bus_id * 17U);
    unsigned int cached_count = ready_queue->count;
    for (unsigned int entry_index = 0; entry_index < cached_count; ++entry_index)
        if (*(const volatile unsigned char *)((unsigned int)ready_queue + entry_index) == endpoint_number) return 1;
    const volatile EndpointQueue *token_wait_queue =
        (const volatile EndpointQueue *)(DWC2_TOKEN_WAIT_BASE + bus_id * 17U);
    cached_count = token_wait_queue->count;
    for (unsigned int entry_index = 0; entry_index < cached_count; ++entry_index)
        if (*(const volatile unsigned char *)((unsigned int)token_wait_queue + entry_index) == endpoint_number) return 1;
    return 0;
}

/* Native entry: 0x4037f24c. */
/* Original function-byte SHA-256:
 * 0cc49259d4a3b97b5569d19cf4ca447bfcc575d0e7e20c8c324ea07fb996e2ea. */
/*
 * Removes the first BYTE equal to full endpoint, publishing count-1 before
 * memmove of the suffix and rereading count afterwards. Other duplicates
 * remain. A resulting count > 15 rejects insertion; a full queue can still
 * move an existing match. Corrupt counts are scanned before this size gate.
 *
 * at_front != 0 moves count bytes right, rereads count, stores endpoint's low
 * BYTE at the head, then stores reread count+1. Tail insertion stores count+1
 * BEFORE storing endpoint at the cached old count. Full endpoint > 255 never
 * matches an existing BYTE but is truncated when inserted. No lock or MEMW;
 * queue requires valid storage and serialization by its caller.
 */
void dwc2_endpoint_queue_insert(unsigned char *queue_bytes,unsigned int endpoint_number,int at_front)
{
    volatile unsigned char *queue_count_address = (volatile unsigned char *)queue_bytes + 16;
    unsigned int cached_count = *queue_count_address;
    if (cached_count != 0) {
        for (unsigned int entry_index = 0; entry_index < cached_count; ++entry_index) {
            unsigned char queued_endpoint = *(const volatile unsigned char *)((unsigned int)queue_bytes + entry_index);
            if (queued_endpoint == endpoint_number) {
                unsigned char reduced_count = (unsigned char)(cached_count - 1U);
                *queue_count_address = reduced_count;
                memmove((void *)((unsigned int)queue_bytes + entry_index),
                        (const void *)((unsigned int)queue_bytes + entry_index + 1U),
                        (unsigned int)reduced_count - entry_index);
                cached_count = *queue_count_address;
                break;
            }
        }
        if (cached_count > 15U) return;
    }
    if (at_front != 0) {
        memmove(queue_bytes + 1,queue_bytes,cached_count);
        unsigned char current_count = *queue_count_address;
        *(volatile unsigned char *)queue_bytes = (unsigned char)endpoint_number;
        *queue_count_address = (unsigned char)(current_count + 1U);
    } else {
        *queue_count_address = (unsigned char)(cached_count + 1U);
        *(volatile unsigned char *)((unsigned int)queue_bytes + cached_count) = (unsigned char)endpoint_number;
    }
}

/* Native entry: 0x4037f2b0. */
/* Original function-byte SHA-256:
 * c8b011fa28b8efe368a5eab1dcea8486250626f42601ec3b86c4dcfe9e8fd968. */
/*
 * Caches the controller binding and writes DOEPTSIZ = 0x20080008 after MEMW:
 * setup-count 1, packet-count 1, transfer-size 8. Uses the full endpoint BYTE
 * as a 0x20-byte register index, without stripping direction or range checks.
 * No endpoint enable, buffer setup, wait or lock is performed here.
 */
void dwc2_arm_setup_size(unsigned char bus_id,unsigned char endpoint_number)
{
    unsigned int controller_base = (unsigned int)USBD_CONTROLLERS[bus_id].registers;
    volatile Dwc2OutEndpointRegisters *out_endpoint_registers =
        (volatile Dwc2OutEndpointRegisters *)(controller_base + 0xb00U + (unsigned int)endpoint_number * 32U);
    memw();
    out_endpoint_registers->transfer_size = 0x20080008U;
}

/* Native entry: 0x4037f2d4. */
/* Original function-byte SHA-256:
 * 00e01fd59b8830e25a9970c8bfdb99d001af9c5c2c5481d9f4df911a89cf55d6. */
/*
 * Caches the selected controller and samples EP0 IN EPENA. When set, performs
 * separate SNAK and EPDIS read/modify/writes, polls EPENA with a volatile
 * counter (up to 50,001 increments), then acknowledges disable even on timeout.
 * Polls AHB-idle with a second counter (up to 200,001 increments); only success
 * issues TX-FIFO0 flush 0x20 and polls its clear with the same limit. All paths
 * acknowledge transfer-complete. Thresholds are iteration counts, not time.
 *
 * Queries ISR context, enters the driver mux with -1, ignores its result,
 * reloads the controller binding and clears FIFO-empty bit 0. Queries ISR
 * context again, exits the mux, then clears EP0 requested/actual WORDs in RAM.
 * Retains native MEMW around local counter and MMIO accesses, fresh polling
 * reads and separate RMWs. No error return, bus check or queue/FIFO reclamation.
 */
void dwc2_abort_ep0_in(unsigned char bus_id)
{
    volatile Dwc2CoreRegisters *controller_registers = USBD_CONTROLLERS[bus_id].registers;
    volatile Dwc2InEndpointRegisters *in_endpoint_registers =
        (volatile Dwc2InEndpointRegisters *)((unsigned int)controller_registers + 0x900U);
    volatile unsigned int disable_polls;
    volatile unsigned int reset_polls;
    memw();
    disable_polls = 0;
    memw();
    unsigned int endpoint_control = in_endpoint_registers->control;
    if ((endpoint_control & 0x80000000U) != 0) {
        memw();
        endpoint_control = in_endpoint_registers->control;
        memw();
        in_endpoint_registers->control = endpoint_control | 0x08000000U;
        memw();
        endpoint_control = in_endpoint_registers->control;
        memw();
        in_endpoint_registers->control = endpoint_control | 0x40000000U;
        for (;;) {
            memw();
            unsigned int attempt_count = disable_polls + 1U;
            memw();
            disable_polls = attempt_count;
            if (attempt_count > 50000U) break;
            memw();
            if ((in_endpoint_registers->control & 0x80000000U) == 0) break;
        }
        memw();
        in_endpoint_registers->interrupt_status = 2;
    }
    memw();
    reset_polls = 0;
    for (;;) {
        memw();
        unsigned int attempt_count = reset_polls + 1U;
        memw();
        reset_polls = attempt_count;
        if (attempt_count > 200000U) goto acknowledge_transfer;
        memw();
        if ((controller_registers->reset_control & 0x80000000U) != 0) break;
    }
    memw();
    reset_polls = 0;
    memw();
    controller_registers->reset_control = 0x20;
    for (;;) {
        memw();
        unsigned int attempt_count = reset_polls + 1U;
        memw();
        reset_polls = attempt_count;
        if (attempt_count > 200000U) break;
        memw();
        if ((controller_registers->reset_control & 0x20U) == 0) break;
    }
acknowledge_transfer:
    memw();
    in_endpoint_registers->interrupt_status = 1;
    xPortInIsrContext();
    xPortEnterCriticalTimeout(DWC2_DRIVER_LOCK,-1);
    controller_registers = USBD_CONTROLLERS[bus_id].registers;
    memw();
    unsigned int empty_mask = controller_registers->device_in_fifo_empty_mask;
    memw();
    controller_registers->device_in_fifo_empty_mask = empty_mask & ~1U;
    xPortInIsrContext();
    vPortExitCritical(DWC2_DRIVER_LOCK);
    volatile Dwc2DeviceContext *device_context =
        (volatile Dwc2DeviceContext *)(DWC2_CONTEXT_BASE + (unsigned int)bus_id * 0x3e4U);
    device_context->input_endpoints[0].requested = 0;
    device_context->input_endpoints[0].actual = 0;
}

/* Native entry: 0x4037f3d0. */
/* Original function-byte SHA-256:
 * d38b764d947199d7ab44b620d5027d9262084f403266a089c50111b049c9d8e0. */
/*
 * Writes byte_count through the selected endpoint's FIFO aperture. For each full
 * four-byte chunk, reads a source WORD, executes MEMW and writes the FIFO
 * WORD; the controller base is cached once for this bulk loop. Source WORD
 * alignment is the caller's responsibility and is not repaired here.
 *
 * A remaining one byte is read alone. For two/three bytes, reads byte 1 then
 * byte 0, then byte 2 only for a three-byte tail. Assembles a zero-padded
 * little-endian WORD, reloads the controller binding and writes after MEMW.
 * Zero length reads no source/controller. The endpoint BYTE selects the 4 KiB
 * window at base+0x1000+endpoint_number*0x1000. Hardware routes that window to
 * the dedicated TX FIFO selected by the endpoint's DIEPCTL.TXFNUM field; the
 * window number and assigned physical FIFO number can differ. No direction,
 * range or FIFO-space check or lock is supplied here.
 */
void dwc2_ep_write(unsigned char bus_id,unsigned char endpoint_number,unsigned char *source_buffer,
                    unsigned short byte_count)
{
    const volatile unsigned char *source_bytes = source_buffer;
    unsigned int remaining_words = (unsigned int)byte_count >> 2;
    if (remaining_words != 0) {
        unsigned int controller_base = (unsigned int)USBD_CONTROLLERS[bus_id].registers;
        volatile unsigned int *fifo_aperture = (volatile unsigned int *)(controller_base + 0x1000U +
                                                        (unsigned int)endpoint_number * 0x1000U);
        do {
            unsigned int fifo_word = *(const volatile unsigned int *)source_bytes;
            memw();
            *fifo_aperture = fifo_word;
            source_bytes += 4;
        } while (--remaining_words != 0);
    }
    unsigned int tail_bytes = byte_count & 3U;
    if (tail_bytes != 0) {
        unsigned int fifo_word;
        if (tail_bytes == 1) fifo_word = source_bytes[0];
        else {
            unsigned int second_byte = source_bytes[1];
            unsigned int first_byte = source_bytes[0];
            fifo_word = (second_byte << 8) | first_byte;
            if (tail_bytes == 3) fifo_word |= (unsigned int)source_bytes[2] << 16;
        }
        unsigned int controller_base = (unsigned int)USBD_CONTROLLERS[bus_id].registers;
        volatile unsigned int *fifo_aperture = (volatile unsigned int *)(controller_base + 0x1000U +
                                                        (unsigned int)endpoint_number * 0x1000U);
        memw();
        *fifo_aperture = fifo_word;
    }
}

/* Native entry: 0x4037f450. */
/*
 * Medius v3.4.7 — device application; 0x4037f450.
 *
 * Fills a device IN FIFO in packet chunks using a cached initial free-space threshold.
 *
 * Calls: dwc2_ep_write.
 *
 * Called by: USBD_IRQHandler, dwc2_assign_fifo_and_start, usbd_ep_start_write.
 *
 * Original function-byte SHA-256:
 * de41293ae09fb85d14f2b1028c3f744dd0622d5d21e73f55cc66d1f2ab73e3ef.
 */

/*
 * bus_id: Full 32-bit bus word; native transfer/controller address arithmetic wraps.
 * endpoint_number: Full 32-bit IN index for transfer/MMIO addresses; no bounds check.
 * Returns: Nothing; advances transfer state and may clear the FIFO-empty interrupt mask bit.
 * Requirements/effects: Uses a 28-byte transfer record and 32-byte endpoint register block. Caches
 *   requested/actual counts and full 16-bit max packet, computes ceil(min(u32(requested-actual),
 *   max_packet)/4) once, and retains that original free-word threshold across iterations. Writes
 *   chunks through dwc2_ep_write, reloads actual before MEMW/FIFO status, then publishes the
 *   captured source pointer plus chunk and the observed actual plus chunk, before rereading
 *   requested. Repeats while the original threshold fits. Type 1 updates parity bits
 *   from DSTS and programs one multi-count before each chunk. Completion clears DIEPEMPMSK bit
 *   (endpoint & 15); an incomplete transfer retains it. No lock, timeout, DMA programming or
 *   transfer admission check occurs here. Buffer extent must cover the outstanding bytes, and the
 *   FIFO writer requires suitable alignment for full-word loads. Zero max packet can prevent
 *   forward progress. Volatile MMIO reads/writes and their MEMWs retain polling order.
 */

void dwc2_tx_fifo_empty_process(unsigned int bus_id,unsigned int endpoint_number)
{
    unsigned int endpoint_index = endpoint_number;
    volatile Dwc2Endpoint *in_transfer =
        (volatile Dwc2Endpoint *)(DWC2_CONTEXT_BASE +
            (unsigned int)bus_id * 0x3e4U + 0x64U + endpoint_index * 28U);
    unsigned int requested_bytes = in_transfer->requested;
    unsigned int actual_bytes = in_transfer->actual;
    volatile Dwc2CoreRegisters *controller_registers = USBD_CONTROLLERS[bus_id].registers;
    unsigned int max_packet = in_transfer->max_packet;
    unsigned int initial_remaining = requested_bytes - actual_bytes;
    volatile Dwc2InEndpointRegisters *in_endpoint_registers =
        (volatile Dwc2InEndpointRegisters *)((unsigned int)controller_registers +
                                                0x900U + endpoint_index * 32U);
    memw();
    unsigned int fifo_free_words = in_endpoint_registers->fifo_space & 0xffffU;
    unsigned int initial_packet = initial_remaining < max_packet ? initial_remaining : max_packet;
    unsigned int required_fifo_words = (initial_packet + 3U) >> 2;

    /* Keep this initial threshold even when the final packet will be smaller. */
    while (required_fifo_words <= fifo_free_words && actual_bytes < requested_bytes) {
        unsigned int remaining_bytes = requested_bytes - actual_bytes;
        unsigned int packet_bytes = remaining_bytes < max_packet ? remaining_bytes : max_packet;
        if (in_transfer->transfer_type == 1) {
            memw();
            unsigned int device_status = controller_registers->device_status;
            unsigned int clear_parity = (device_status & 0x100U) == 0 ? 0x10000000U : 0x20000000U;
            unsigned int set_parity = (device_status & 0x100U) == 0 ? 0x20000000U : 0x10000000U;
            memw();
            unsigned int endpoint_control = in_endpoint_registers->control;
            memw();
            in_endpoint_registers->control = endpoint_control & ~clear_parity;
            memw();
            endpoint_control = in_endpoint_registers->control;
            memw();
            in_endpoint_registers->control = endpoint_control | set_parity;
            memw();
            unsigned int transfer_size = in_endpoint_registers->transfer_size;
            memw();
            in_endpoint_registers->transfer_size = transfer_size & 0x9fffffffU;
            memw();
            transfer_size = in_endpoint_registers->transfer_size;
            memw();
            in_endpoint_registers->transfer_size = transfer_size | 0x20000000U;
        }
        unsigned char *packet_source = in_transfer->buffer;
        dwc2_ep_write(bus_id,endpoint_number,packet_source,(unsigned short)packet_bytes);
        unsigned int observed_actual = in_transfer->actual;
        memw();
        fifo_free_words = in_endpoint_registers->fifo_space & 0xffffU;
        actual_bytes = observed_actual + packet_bytes;
        in_transfer->buffer = packet_source + packet_bytes;
        in_transfer->actual = actual_bytes;
        requested_bytes = in_transfer->requested;
    }
    if (actual_bytes >= requested_bytes) {
        memw();
        unsigned int fifo_empty_mask = controller_registers->device_in_fifo_empty_mask;
        memw();
        controller_registers->device_in_fifo_empty_mask = fifo_empty_mask & ~(1U << (endpoint_index & 15U));
    }
}

/* Native entry: 0x4037f5b4. */
/* Original function-byte SHA-256:
 * 7f5c6c33aca93943121732d9e81f8d939bdd2469c418f3fdc725956eda882754. */
/*
 * Marks allocation BYTE with 1<<(fifo modulo 32), stores low FIFO BYTE and
 * clears disable_pending BYTE in the selected IN transfer. Uses FULL bus,
 * endpoint and FIFO words for address/bit arithmetic: no bounds validation.
 * Rewrites DIEPCTL as (old & 0x3c3fffff) | (fifo<<22), without masking FIFO
 * to the TXFNUM field. Samples DSTS then DIEPTSIZ, stores low eight packet-
 * count bits and 11-bit frame, caches requested then actual, and enables
 * EPENA/CNAK with 0x84000000. Native MMIO MEMW boundaries are retained.
 *
 * Equal cached requested/actual ends processing. Otherwise interrupt type 3
 * primes the FIFO using full bus/endpoint words, then reloads actual before
 * requested and enables FIFO-empty only if actual < requested. Other types
 * enable it directly. Mask bit uses endpoint modulo 16 and cached controller
 * base. No allocation rollback, queue changes, lock or transfer-result check.
 */
void dwc2_assign_fifo_and_start(unsigned int bus_id,unsigned int endpoint_number,unsigned int fifo_index)
{
    unsigned int allocated_fifos = DWC2_ALLOCATED[bus_id];
    volatile Dwc2Endpoint *in_transfer =
        (volatile Dwc2Endpoint *)(DWC2_CONTEXT_BASE + bus_id * 0x3e4U +
                                       0x64U + endpoint_number * 28U);
    DWC2_ALLOCATED[bus_id] = (unsigned char)(allocated_fifos | (1U << (fifo_index & 31U)));
    in_transfer->fifo_index = (unsigned char)fifo_index;
    in_transfer->disable_pending = 0;
    volatile Dwc2CoreRegisters *controller_registers =
        *(volatile Dwc2CoreRegisters * const volatile *)(0x3fcd85c8U + bus_id * 8U);
    volatile Dwc2InEndpointRegisters *endpoint_registers =
        (volatile Dwc2InEndpointRegisters *)((unsigned int)controller_registers + 0x900U + endpoint_number * 32U);
    memw();
    unsigned int endpoint_control = endpoint_registers->control;
    memw();
    endpoint_registers->control = (endpoint_control & 0x3c3fffffU) | (fifo_index << 22);
    memw();
    unsigned int device_status = controller_registers->device_status;
    memw();
    unsigned int transfer_size = endpoint_registers->transfer_size;
    in_transfer->last_packet_count = (unsigned char)(transfer_size >> 19);
    memw();
    endpoint_control = endpoint_registers->control;
    in_transfer->last_progress_frame = (unsigned short)((device_status >> 8) & 0x7ffU);
    unsigned int requested_bytes = in_transfer->requested;
    unsigned int actual_bytes = in_transfer->actual;
    memw();
    endpoint_registers->control = endpoint_control | 0x84000000U;
    if (requested_bytes == actual_bytes) return;
    if (in_transfer->transfer_type == 3) {
        dwc2_tx_fifo_empty_process(bus_id,endpoint_number);
        actual_bytes = in_transfer->actual;
        requested_bytes = in_transfer->requested;
        if (actual_bytes >= requested_bytes) return;
    }
    memw();
    unsigned int fifo_empty_mask = controller_registers->device_in_fifo_empty_mask;
    memw();
    controller_registers->device_in_fifo_empty_mask = fifo_empty_mask | (1U << (endpoint_number & 15U));
}

/* Native entry: 0x4037f690. */
/* Original function-byte SHA-256:
 * 8fee86f147e1208071ec5a7a91c9b51152e365d389768f5cf2c2400d4a60f773. */
/*
 * Samples ready-count BYTE, then repeatedly samples the head endpoint and
 * asks for a FIFO using that preferred index. A zero result leaves the queue
 * unchanged and returns. Otherwise publishes cached count-1 modulo 256,
 * memmoves that many bytes left, starts the transfer, then rereads count.
 * Full bus uses wrapping 17-byte queue stride and is forwarded to scheduling.
 * No capacity validation, MEMW or local lock; FIFO lookup does not reserve,
 * so serialization with other scheduler users is the caller's responsibility.
 */
void dwc2_drain_ready_queue(unsigned int bus_id)
{
    volatile EndpointQueue *ready_queue =
        (volatile EndpointQueue *)(DWC2_READY_BASE + bus_id * 17U);
    unsigned char cached_count = ready_queue->count;
    while (cached_count != 0) {
        unsigned int endpoint_number = ready_queue->entries[0];
        unsigned int fifo_index = dwc2_find_free_fifo(bus_id,endpoint_number);
        if (fifo_index == 0) return;
        unsigned char reduced_count = (unsigned char)(cached_count - 1U);
        ready_queue->count = reduced_count;
        memmove((void *)ready_queue,(const void *)((unsigned int)ready_queue + 1U),reduced_count);
        dwc2_assign_fifo_and_start(bus_id,endpoint_number,fifo_index);
        cached_count = ready_queue->count;
    }
}

/* Native entry: 0x4037f6e8. */
/* Original function-byte SHA-256:
 * 887a74398d6a7075fe8ff3db850a139bca285bd4f172c8f881bfb8f56f804744. */
/*
 * Returns immediately if the cached assigned-FIFO BYTE is zero or one
 * DIEPCTL sample has EPENA set. Otherwise clears disable_pending, polls AHB
 * idle and flushes the cached FIFO with 200,001-increment timeout limits.
 * Either timeout still proceeds with release; no failure is returned.
 *
 * MEMW precedes one FIFO-empty-mask WORD read, then the allocation BYTE is
 * sampled. MEMW precedes clearing endpoint modulo-32 mask bit, followed by
 * clearing assigned FIFO BYTE, clearing cached FIFO modulo-32 allocation bit
 * in that cached BYTE, then draining ready work. Full bus/endpoint index RAM
 * and MMIO through wrapping arithmetic. No local lock or ownership checks.
 */
void dwc2_release_idle_fifo(unsigned int bus_id,unsigned int endpoint_number)
{
    volatile Dwc2Endpoint *in_transfer =
        (volatile Dwc2Endpoint *)(DWC2_CONTEXT_BASE + bus_id * 0x3e4U +
                                       0x64U + endpoint_number * 28U);
    unsigned int assigned_fifo = in_transfer->fifo_index;
    if (assigned_fifo == 0) return;
    volatile Dwc2CoreRegisters *controller_registers =
        *(volatile Dwc2CoreRegisters * const volatile *)(0x3fcd85c8U + bus_id * 8U);
    volatile Dwc2InEndpointRegisters *endpoint_registers =
        (volatile Dwc2InEndpointRegisters *)((unsigned int)controller_registers + 0x900U + endpoint_number * 32U);
    memw();
    if ((endpoint_registers->control & 0x80000000U) != 0) return;
    in_transfer->disable_pending = 0;
    volatile unsigned int poll_count;
    dwc2_flush_selected_fifo(controller_registers,assigned_fifo,&poll_count);
    memw();
    unsigned int fifo_empty_mask = controller_registers->device_in_fifo_empty_mask;
    unsigned int allocated_fifos = DWC2_ALLOCATED[bus_id];
    memw();
    controller_registers->device_in_fifo_empty_mask = fifo_empty_mask & ~(1U << (endpoint_number & 31U));
    in_transfer->fifo_index = 0;
    DWC2_ALLOCATED[bus_id] = (unsigned char)(allocated_fifos & ~(1U << (assigned_fifo & 31U)));
    dwc2_drain_ready_queue(bus_id);
}

/* Native entry: 0x4037f7c8. */
/* Original function-byte SHA-256:
 * 7855cb556eb8fcb6a0f5a66ee3c7c5beb95d57a52fc0a9e592f55c39b75f6fcd. */
/*
 * Removes the first matching BYTE from ready, then token-wait, publishing
 * each reduced count before moving the suffix. Compares full endpoint and
 * does not clamp count to 16. Ready uses full bus; token-wait count reads/
 * writes use full bus but its entry scan/move uses LOW 16 bus bits. Retains
 * this native mismatch for out-of-range callers. If either match exists,
 * clears requested WORD then actual WORD before reading assigned FIFO BYTE.
 *
 * An assigned FIFO with force_release == 0 and priority eligibility is kept:
 * bounded idle/flush polling, FIFO-empty mask bit cleared, disable_pending
 * BYTE cleared, without clearing assignment/allocation. Timeout still takes
 * that path and EPENA is not tested. Otherwise calls release_idle_fifo even
 * for assignment zero; that routine can decline active hardware. No lock,
 * bounds check or return status; full address and bit arithmetic wraps.
 */
void dwc2_remove_scheduled_transfer(unsigned int bus_id,unsigned int endpoint_number,int force_release)
{
    volatile EndpointQueue *ready_queue =
        (volatile EndpointQueue *)(DWC2_READY_BASE + bus_id * 17U);
    unsigned int cached_count = ready_queue->count;
    int removed_ready = dwc2_remove_queue_first((volatile unsigned char *)ready_queue,
                                               &ready_queue->count,cached_count,endpoint_number);
    volatile EndpointQueue *token_wait_queue =
        (volatile EndpointQueue *)(DWC2_TOKEN_WAIT_BASE + bus_id * 17U);
    cached_count = token_wait_queue->count;
    volatile unsigned char *waiting_entries =
        (volatile unsigned char *)(DWC2_TOKEN_WAIT_BASE + (bus_id & 0xffffU) * 17U);
    int removed_waiting = dwc2_remove_queue_first(waiting_entries,&token_wait_queue->count,cached_count,endpoint_number);
    volatile Dwc2Endpoint *in_transfer =
        (volatile Dwc2Endpoint *)(DWC2_CONTEXT_BASE + bus_id * 0x3e4U +
                                       0x64U + endpoint_number * 28U);
    if (removed_ready || removed_waiting) {
        in_transfer->requested = 0;
        in_transfer->actual = 0;
    }
    unsigned int assigned_fifo = in_transfer->fifo_index;
    if (assigned_fifo == 0 || force_release != 0 ||
        dwc2_fifo_priority_eligible(bus_id,endpoint_number) == 0) {
        dwc2_release_idle_fifo(bus_id,endpoint_number);
        return;
    }
    volatile Dwc2CoreRegisters *controller_registers =
        *(volatile Dwc2CoreRegisters * const volatile *)(0x3fcd85c8U + bus_id * 8U);
    volatile unsigned int poll_count;
    dwc2_flush_selected_fifo(controller_registers,assigned_fifo,&poll_count);
    memw();
    unsigned int fifo_empty_mask = controller_registers->device_in_fifo_empty_mask;
    memw();
    controller_registers->device_in_fifo_empty_mask = fifo_empty_mask & ~(1U << (endpoint_number & 31U));
    in_transfer->disable_pending = 0;
}

/* Native entry: 0x4037f96c. */
/* Original function-byte SHA-256:
 * 7438759dd9ef25c7c7b867f2baa8eab1d6bcdded95d60cfd8386005a230707cd. */
/*
 * Reads requested WORD and MPS HALF. Packet count is 1 for requested zero;
 * otherwise computes (requested-1+MPS modulo 2^32)/MPS. Nonzero requested
 * with MPS zero retains a native unsigned divide-by-zero operation.
 * Acknowledges 0x2002, reads DIEPTSIZ, computes wrapped
 * (packet_count-packets_remaining)*MPS and clamps that result to requested.
 * Reads initial_buffer, then rewrites DIEPTSIZ preserving high three bits
 * and ORing unmasked packets_remaining<<19 plus remaining byte count.
 *
 * Stores actual WORD, then buffer WORD = initial_buffer+completed modulo
 * 2^32. Releases the idle FIFO, then reads cancelled BYTE; zero appends to
 * token-wait with at_front 0. All arguments retain full 32-bit addressing;
 * native MEMW boundaries retained. No validation, rollback or local lock.
 */
void dwc2_rewind_partial_in(unsigned int bus_id,unsigned int endpoint_number,unsigned int packets_remaining)
{
    volatile Dwc2Endpoint *in_transfer =
        (volatile Dwc2Endpoint *)(DWC2_CONTEXT_BASE + bus_id * 0x3e4U +
                                       0x64U + endpoint_number * 28U);
    unsigned int requested_bytes = in_transfer->requested;
    unsigned int maximum_packet = in_transfer->max_packet;
    unsigned int original_packet_count = requested_bytes == 0 ? 1U : (requested_bytes - 1U + maximum_packet) / maximum_packet;
    unsigned int controller_base = *(const volatile unsigned int *)(0x3fcd85c8U + bus_id * 8U);
    volatile Dwc2InEndpointRegisters *in_endpoint_registers =
        (volatile Dwc2InEndpointRegisters *)(controller_base + 0x900U + endpoint_number * 32U);
    memw();
    in_endpoint_registers->interrupt_status = 0x2002U;
    memw();
    unsigned int previous_transfer_size = in_endpoint_registers->transfer_size;
    unsigned int completed_bytes = (original_packet_count - packets_remaining) * maximum_packet;
    if (completed_bytes > requested_bytes) completed_bytes = requested_bytes;
    unsigned char *initial_buffer = in_transfer->initial_buffer;
    memw();
    in_endpoint_registers->transfer_size = (previous_transfer_size & 0xe0000000U) |
                                (packets_remaining << 19) | (requested_bytes - completed_bytes);
    in_transfer->actual = completed_bytes;
    in_transfer->buffer = (unsigned char *)((unsigned int)initial_buffer + completed_bytes);
    dwc2_release_idle_fifo(bus_id,endpoint_number);
    if (in_transfer->cancelled == 0) {
        unsigned char *token_wait_bytes = (unsigned char *)(DWC2_TOKEN_WAIT_BASE + bus_id * 17U);
        dwc2_endpoint_queue_insert(token_wait_bytes,endpoint_number,0);
    }
}

/* Native entry: 0x4037fa14. */
/* Original function-byte SHA-256:
 * cf8eb3a771106242408c01bd08506642c5570405f52bf924f8444373ba204b0d. */
/*
 * Caches assigned FIFO before computing priority eligibility, then removes
 * the first endpoint match from ready and token-wait. Counts are sampled
 * independently, published before memmove and never clamped to 16.
 * With no assignment, tries a free FIFO only when priority is nonzero or the
 * fresh ready count is zero; otherwise inserts ready at head for priority,
 * tail for nonpriority. Arguments and endpoint comparisons are full words.
 *
 * Nonpriority nonempty work with a cached FIFO and other ready work releases
 * its idle FIFO, then rereads ready count and either tries allocation or
 * queues. Other assigned paths reuse the CACHED FIFO. If EPENA is clear,
 * samples FIFO-space low HALF then configured-depth high HALF; a shortfall
 * triggers bounded idle/flush polling. Timeout still starts the transfer.
 * Immediate starts delegate to assign_fifo_and_start, which enables hardware.
 * Full bus/endpoint addresses wrap; no lock, bounds check or error return.
 */
void dwc2_schedule_in(unsigned int bus_id,unsigned int endpoint_number,unsigned int transfer_length)
{
    const volatile Dwc2Endpoint *in_transfer =
        (const volatile Dwc2Endpoint *)(DWC2_CONTEXT_BASE + bus_id * 0x3e4U +
                                             0x64U + endpoint_number * 28U);
    unsigned int cached_fifo = in_transfer->fifo_index;
    int priority_eligible = dwc2_fifo_priority_eligible(bus_id,endpoint_number);
    volatile EndpointQueue *ready_queue =
        (volatile EndpointQueue *)(DWC2_READY_BASE + bus_id * 17U);
    unsigned int cached_count = ready_queue->count;
    dwc2_remove_queue_first((volatile unsigned char *)ready_queue,&ready_queue->count,cached_count,endpoint_number);
    volatile EndpointQueue *token_wait_queue =
        (volatile EndpointQueue *)(DWC2_TOKEN_WAIT_BASE + bus_id * 17U);
    cached_count = token_wait_queue->count;
    dwc2_remove_queue_first((volatile unsigned char *)token_wait_queue,&token_wait_queue->count,cached_count,endpoint_number);
    if (cached_fifo == 0) goto allocate_or_queue;
    if (((unsigned int)priority_eligible ^ 1U) % 256U != 0 && transfer_length != 0 && ready_queue->count != 0) {
        dwc2_release_idle_fifo(bus_id,endpoint_number);
        goto check_ready;
    }
    {
        volatile Dwc2CoreRegisters *controller_registers =
            *(volatile Dwc2CoreRegisters * const volatile *)(0x3fcd85c8U + bus_id * 8U);
        volatile Dwc2InEndpointRegisters *endpoint_registers =
            (volatile Dwc2InEndpointRegisters *)((unsigned int)controller_registers + 0x900U + endpoint_number * 32U);
        memw();
        if ((endpoint_registers->control & 0x80000000U) == 0) {
            memw();
            unsigned int free_fifo_words = endpoint_registers->fifo_space;
            memw();
            unsigned int fifo_configuration = *(const volatile unsigned int *)
                ((unsigned int)controller_registers + 0x100U + cached_fifo * 4U);
            if ((free_fifo_words & 0xffffU) < (fifo_configuration >> 16)) {
                volatile unsigned int poll_count;
                dwc2_flush_selected_fifo(controller_registers,cached_fifo,&poll_count);
            }
        }
    }
start:
    dwc2_assign_fifo_and_start(bus_id,endpoint_number,cached_fifo);
    return;
allocate_or_queue:
    if (priority_eligible != 0) goto allocate;
check_ready:
    if (ready_queue->count != 0) goto queue;
allocate:
    cached_fifo = dwc2_find_free_fifo(bus_id,endpoint_number);
    if (cached_fifo != 0) goto start;
queue:
    dwc2_endpoint_queue_insert((unsigned char *)ready_queue,endpoint_number,priority_eligible);
}

/* Native entry: 0x4037fbb4. */
/* Original function-byte SHA-256:
 * d2472fc466787028e8fe2080b5ba23d7c298131692c88e79260f9649edcb1a16. */
/*
 * Drains floor(length/4) RX FIFO WORDs into destination WORDs, with MEMW
 * before each FIFO read and one cached controller base for the bulk loop.
 * A 1..3-byte tail reloads the controller binding, reads one FIFO WORD after
 * MEMW and stores only the requested bytes low-to-high. Zero length touches
 * no controller or destination. length is a HALF and bus is a BYTE.
 * Destination alignment/extent and FIFO availability are unchecked; no
 * endpoint selection, ownership protection or lock is supplied here.
 */
void dwc2_ep_read(unsigned char bus_id,unsigned char *destination_buffer,unsigned short byte_count)
{
    volatile unsigned char *destination_bytes = destination_buffer;
    unsigned int remaining_words = (unsigned int)byte_count >> 2;
    if (remaining_words != 0) {
        unsigned int controller_base = (unsigned int)USBD_CONTROLLERS[bus_id].registers;
        const volatile unsigned int *fifo_aperture = (const volatile unsigned int *)(controller_base + 0x1000U);
        do {
            memw();
            unsigned int fifo_word = *fifo_aperture;
            *(volatile unsigned int *)destination_bytes = fifo_word;
            destination_bytes += 4;
        } while (--remaining_words != 0);
    }
    unsigned int tail_bytes = byte_count & 3U;
    if (tail_bytes != 0) {
        unsigned int controller_base = (unsigned int)USBD_CONTROLLERS[bus_id].registers;
        const volatile unsigned int *fifo_aperture = (const volatile unsigned int *)(controller_base + 0x1000U);
        memw();
        unsigned int fifo_word = *fifo_aperture;
        destination_bytes[0] = (unsigned char)fifo_word;
        if ((tail_bytes & 2U) != 0) {
            destination_bytes[1] = (unsigned char)(fifo_word >> 8);
            if (tail_bytes == 3) destination_bytes[2] = (unsigned char)(fifo_word >> 16);
        }
    }
}

/* Native entry: 0x4037fc18. */
/* Original function-byte SHA-256:
 * 3e3126080adeabfb97eb5bcc341067f35b4b1d7ee7a24a91bfa545badbaa5a8e. */
/*
 * Queries ISR context, enters driver mux with -1 and ignores its result.
 * Uses byte bus and endpoint's low seven bits. Samples ready count BEFORE
 * setting cancelled BYTE to 1, removes the first match from ready, then
 * samples/removes the first match from token-wait. A match in either queue
 * suppresses hardware disable; other duplicates and byte counts remain.
 *
 * With no match, loads controller binding, samples DIEPCTL after MEMW and,
 * only if EPENA is set, performs distinct SNAK and EPDIS RMWs with MEMW
 * before each read/write. No polling, FIFO release or length reset occurs.
 * Queries ISR context again and exits mux on every path. Counts and endpoint
 * range are unchecked; cancelled remains set even when no work was present.
 */
void dwc2_cancel_in(unsigned char bus_id,unsigned char endpoint_address)
{
    xPortInIsrContext();
    xPortEnterCriticalTimeout(DWC2_DRIVER_LOCK,-1);
    unsigned int endpoint_number = endpoint_address & 0x7fU;
    volatile EndpointQueue *ready_queue =
        (volatile EndpointQueue *)(DWC2_READY_BASE + (unsigned int)bus_id * 17U);
    unsigned int cached_count = ready_queue->count;
    volatile Dwc2Endpoint *in_transfer =
        (volatile Dwc2Endpoint *)(DWC2_CONTEXT_BASE + (unsigned int)bus_id * 0x3e4U +
                                       0x64U + endpoint_number * 28U);
    in_transfer->cancelled = 1;
    int removed_ready = dwc2_remove_queue_first((volatile unsigned char *)ready_queue,&ready_queue->count,cached_count,endpoint_number);
    volatile EndpointQueue *token_wait_queue =
        (volatile EndpointQueue *)(DWC2_TOKEN_WAIT_BASE + (unsigned int)bus_id * 17U);
    cached_count = token_wait_queue->count;
    int removed_waiting = dwc2_remove_queue_first((volatile unsigned char *)token_wait_queue,&token_wait_queue->count,cached_count,endpoint_number);
    if (!removed_ready && !removed_waiting) {
        unsigned int controller_base = (unsigned int)USBD_CONTROLLERS[bus_id].registers;
        volatile Dwc2InEndpointRegisters *in_endpoint_registers =
            (volatile Dwc2InEndpointRegisters *)(controller_base + 0x900U + endpoint_number * 32U);
        memw();
        unsigned int endpoint_control = in_endpoint_registers->control;
        if ((endpoint_control & 0x80000000U) != 0) {
            memw();
            endpoint_control = in_endpoint_registers->control;
            memw();
            in_endpoint_registers->control = endpoint_control | 0x08000000U;
            memw();
            endpoint_control = in_endpoint_registers->control;
            memw();
            in_endpoint_registers->control = endpoint_control | 0x40000000U;
        }
    }
    xPortInIsrContext();
    vPortExitCritical(DWC2_DRIVER_LOCK);
}

/* Native entry: 0x4037fd44. */
/* Original function-byte SHA-256:
 * d396f8d5b35fa1ef9e0dc57a39f1413e094a98203ae776744d5736ba2ee66f91. */
/*
 * Enters driver mux after an ISR-context query, samples dynamic-mode BYTE
 * BEFORE storing the new mask HALF, then reconciles only when mode is nonzero
 * and the first capability sample reports endpoints. Starts at endpoint 1;
 * reloads capability bits 15..18 after each slot and advances transfer pointer
 * by 28 even if that reported limit changes. Reloads controller binding and
 * samples DIEPCTL before each priority query; assigned FIFO is sampled after.
 *
 * An assigned, disabled, noneligible endpoint releases its FIFO only when
 * disable_pending is zero. Eligible endpoints already in ready are removed
 * and inserted at the head. Otherwise a cached unassigned/disabled endpoint
 * absent from both queues can reserve a free FIFO if a fresh control read
 * has USBAEP set. Stores assignment BYTE, MEMW/reads control, updates allocation
 * BYTE, MEMW/writes TXFNUM without enabling a transfer. Uses cached state for
 * admission and does not recheck EPENA after calls. Repeated head moves reverse
 * eligible ready order. Always drains ready then queries ISR context/exits mux,
 * even with mode zero. No bounds checks, rollback or acquisition-result check.
 */
void dwc2_set_priority_mask(unsigned char bus_id,unsigned short priority_mask)
{
    xPortInIsrContext();
    xPortEnterCriticalTimeout(DWC2_DRIVER_LOCK,-1);
    unsigned char dynamic_mode = DWC2_DYNAMIC_FIFO_MODE[bus_id];
    DWC2_PRIORITY_MASKS[bus_id] = priority_mask;
    volatile Dwc2DeviceContext *device_context =
        (volatile Dwc2DeviceContext *)(DWC2_CONTEXT_BASE + (unsigned int)bus_id * 0x3e4U);
    volatile EndpointQueue *ready_queue =
        (volatile EndpointQueue *)(DWC2_READY_BASE + (unsigned int)bus_id * 17U);
    if (dynamic_mode != 0 && ((device_context->core_capabilities >> 15) & 15U) != 0) {
        unsigned int endpoint_number = 1;
        volatile Dwc2Endpoint *in_transfer = &device_context->input_endpoints[1];
        for (;;) {
            unsigned int controller_base = (unsigned int)USBD_CONTROLLERS[bus_id].registers;
            volatile Dwc2InEndpointRegisters *in_endpoint_registers =
                (volatile Dwc2InEndpointRegisters *)(controller_base + 0x900U +
                                                          (endpoint_number & 0xffffU) * 32U);
            memw();
            unsigned int cached_endpoint_control = in_endpoint_registers->control;
            int priority_eligible = dwc2_fifo_priority_eligible(bus_id,endpoint_number);
            unsigned char assigned_fifo = in_transfer->fifo_index;
            if (assigned_fifo != 0 && (cached_endpoint_control & 0x80000000U) == 0 &&
                (((unsigned int)priority_eligible ^ 1U) & 255U) != 0) {
                if (in_transfer->disable_pending == 0)
                    dwc2_release_idle_fifo(bus_id,endpoint_number);
            } else if (priority_eligible != 0) {
                unsigned int cached_count = ready_queue->count;
                int moved_to_front = dwc2_remove_queue_first((volatile unsigned char *)ready_queue,
                    &ready_queue->count,cached_count,endpoint_number & 255U);
                if (moved_to_front) {
                    dwc2_endpoint_queue_insert((unsigned char *)ready_queue,endpoint_number,1);
                } else if (assigned_fifo == 0 && (cached_endpoint_control & 0x80000000U) == 0 &&
                           dwc2_endpoint_is_queued(bus_id,endpoint_number) == 0) {
                    memw();
                    if ((in_endpoint_registers->control & 0x8000U) != 0) {
                        unsigned int fifo_index = dwc2_find_free_fifo(bus_id,endpoint_number);
                        if (fifo_index != 0) {
                            in_transfer->fifo_index = (unsigned char)fifo_index;
                            memw();
                            unsigned int current_control = in_endpoint_registers->control;
                            unsigned int allocated_fifos = DWC2_ALLOCATED[bus_id];
                            DWC2_ALLOCATED[bus_id] =
                                (unsigned char)(allocated_fifos | (1U << (fifo_index & 31U)));
                            memw();
                            in_endpoint_registers->control = (current_control & 0x3c3fffffU) | (fifo_index << 22);
                        }
                    }
                }
            }
            unsigned int capability = device_context->core_capabilities;
            ++endpoint_number;
            in_transfer = (volatile Dwc2Endpoint *)((unsigned int)in_transfer + 28U);
            if ((endpoint_number & 255U) > ((capability >> 15) & 15U)) break;
        }
    }
    dwc2_drain_ready_queue(bus_id);
    xPortInIsrContext();
    vPortExitCritical(DWC2_DRIVER_LOCK);
}

/* Native entry: 0x4037fedc. */
/* Original function-byte SHA-256:
 * 18b5352e47293374158943859f38975035921c54d2cb9ec9eda66dabef08b07c. */
/*
 * Under driver mux, samples DIEPCTL after MEMW and returns 1 immediately
 * through cleanup if EPENA is set. Otherwise queries ready/token queues;
 * a nonzero result is retained. Only an unqueued disabled endpoint reads
 * disable_pending BYTE, returning 0 for zero and 1 otherwise.
 * Uses byte bus and endpoint low seven bits without bounds validation.
 * ISR-context queries bracket the ignored-result -1 lock request and exit.
 * Does not test cancelled, byte lengths, FIFO assignment or future activity.
 */
int dwc2_in_endpoint_is_busy(unsigned char bus_id,unsigned char endpoint_address)
{
    xPortInIsrContext();
    xPortEnterCriticalTimeout(DWC2_DRIVER_LOCK,-1);
    unsigned int endpoint_number = endpoint_address & 0x7fU;
    unsigned int controller_base = (unsigned int)USBD_CONTROLLERS[bus_id].registers;
    const volatile Dwc2InEndpointRegisters *in_endpoint_registers =
        (const volatile Dwc2InEndpointRegisters *)(controller_base + 0x900U + endpoint_number * 32U);
    memw();
    int is_busy = 1;
    if ((in_endpoint_registers->control & 0x80000000U) == 0) {
        is_busy = dwc2_endpoint_is_queued(bus_id,endpoint_number);
        if (is_busy == 0) {
            const volatile Dwc2Endpoint *in_transfer =
                (const volatile Dwc2Endpoint *)(DWC2_CONTEXT_BASE +
                    (unsigned int)bus_id * 0x3e4U + 0x64U + endpoint_number * 28U);
            is_busy = in_transfer->disable_pending != 0;
        }
    }
    xPortInIsrContext();
    vPortExitCritical(DWC2_DRIVER_LOCK);
    return is_busy;
}

/* Native entry: 0x4037ff44. */
/*
 * Medius v3.4.7 — device application; 0x4037ff44.
 *
 * Initializes device capabilities/PHY/reset/FIFO/interrupt state with seven real guard loops, an
 * unbounded device-mode wait and RX-only final timeout status.
 *
 * Calls: dwc2_device_params, usb_low_speed_requested, usb_scheduler_delay_u8,
 * memset, usb_dc_low_level_init.
 *
 * Called by: usbd_initialize.
 *
 * Original function-byte SHA-256:
 * 4fad077ec6add74d624f90f6581e046c20fd098e9b6db8be5f26fe28fef1d311.
 */

/*
 * Initializes one controller and its 996-byte device context.
 *
 * bus_id: Only its low byte selects the context/controller; no range check.
 * Returns 0 when the final RX flush completes, or -1 if its idle/flush wait
 * expires. Earlier reset and TX-flush timeouts allow initialization to continue.
 *
 * Reads hardware capabilities before copying the live 64-byte parameters.
 * Defaults a zero PHY width to 8 and zero FIFO capacity to the hardware depth.
 * Programs PHY, reset, device mode, speed, masks and FIFO depths in native order.
 * The device-mode wait delays by 10 each iteration and has no local timeout.
 *
 * Insufficient existing/configured FIFO depth, unavailable HS PHY capability,
 * unsupported DMA architecture or too-small RX allocation branches to a native
 * infinite loop. These guards retain all state changes already performed.
 * FIFO capacity is checked after each layout write; offsets are not masked.
 *
 * Each reset/flush polling phase permits at most 200000 MMIO reads, incrementing
 * its volatile counter before the limit check. This is an iteration bound.
 * Separate volatile reads, MEMW barriers and controller-binding reloads remain
 * explicit. The initial speed-clear pointer is retained across the later reload.
 * The finite path enables global interrupts and reconnects even after RX failure.
 * Scheduling globals outside the selected context are not reset here.
 */

int usb_dc_init(unsigned int bus_id)
{
    unsigned int selected_bus = bus_id & 255U;
    unsigned int context_address = DWC2_CONTEXT_BASE + selected_bus * 0x3e4U;
    volatile Dwc2DeviceContext *device_context = (volatile Dwc2DeviceContext *)context_address;
    volatile UsbdControllerBinding *controller_binding = &USBD_CONTROLLERS[selected_bus];
    memset((void *)context_address,0,0x3e4);
    usb_dc_low_level_init(selected_bus);
    unsigned int initial_base = (unsigned int)controller_binding->registers;
    volatile Dwc2CoreRegisters *controller_registers = (volatile Dwc2CoreRegisters *)initial_base;
    memw();
    unsigned int core_revision = controller_registers->core_id;
    memw();
    unsigned int endpoint_directions = controller_registers->hardware_config1;
    memw();
    unsigned int hardware_configuration2 = controller_registers->hardware_config2;
    memw();
    unsigned int hardware_configuration3 = controller_registers->hardware_config3;
    memw();
    unsigned int hardware_configuration4 = controller_registers->hardware_config4;
    unsigned int reserved_packet_capabilities = device_context->packet_fifo_capabilities & 0xc0000000U;
    unsigned int reserved_transfer_bits = device_context->max_transfer_size & 0xfc000000U;
    unsigned int reserved_core_capabilities = device_context->core_capabilities & 0xc0000000U;
    device_context->core_id = core_revision;
    device_context->max_transfer_size = reserved_transfer_bits | ((1U << ((hardware_configuration3 & 15U) + 11U)) - 1U);
    device_context->core_capabilities = reserved_core_capabilities | (hardware_configuration2 & 31U) |
        ((hardware_configuration2 >> 19) & 1U) << 5 | (((hardware_configuration2 >> 14) & 15U) + 1U) << 6 |
        ((hardware_configuration2 >> 6) & 3U) << 11 | ((hardware_configuration2 >> 8) & 3U) << 13 |
        ((hardware_configuration2 >> 10) & 15U) << 15 | ((hardware_configuration2 >> 22) & 3U) << 20 |
        ((hardware_configuration2 >> 24) & 3U) << 23 | ((hardware_configuration2 >> 26) & 31U) << 25;
    device_context->endpoint_directions = endpoint_directions;
    device_context->packet_fifo_capabilities = reserved_packet_capabilities |
        ((1U << (((hardware_configuration3 >> 4) & 7U) + 4U)) - 1U) |
        ((hardware_configuration3 >> 8) & 1U) << 11 | (hardware_configuration3 >> 16) << 12 |
        ((hardware_configuration3 >> 15) & 1U) << 28 | ((hardware_configuration4 >> 25) & 1U) << 29;
    *(volatile unsigned short *)&device_context->device_capabilities = (unsigned short)(
        ((hardware_configuration4 >> 26) & 15U) | (hardware_configuration4 & 15U) << 4 |
        ((hardware_configuration4 >> 30) & 1U) << 8 | ((hardware_configuration4 >> 4) & 1U) << 9 |
        ((hardware_configuration4 >> 6) & 1U) << 10 | ((hardware_configuration4 >> 14) & 3U) << 11 |
        ((hardware_configuration4 >> 12) & 1U) << 13 | ((hardware_configuration4 >> 11) & 1U) << 14 |
        ((hardware_configuration4 >> 10) & 1U) << 15);
    dwc2_device_params(initial_base,(unsigned char *)(context_address + 36U));
    if (device_context->parameters.phy_width == 0)
        device_context->parameters.phy_width = 8;
    if (device_context->parameters.fifo_capacity == 0) {
        unsigned int capabilities = device_context->packet_fifo_capabilities;
        device_context->parameters.fifo_capacity = (capabilities >> 12) & 65535U;
    }
    controller_registers = (volatile Dwc2CoreRegisters *)(unsigned int)controller_binding->registers;
    {
        memw();
        unsigned int current_ahb_configuration = controller_registers->ahb_configuration;
        memw();
        controller_registers->ahb_configuration = current_ahb_configuration & 0xfffffffeU;
    }
    memw();
    unsigned int device_control = controller_registers->device_control;
    unsigned int general_core_configuration = device_context->parameters.general_core_configuration;
    memw();
    controller_registers->device_control = device_control | 2U;
    memw();
    controller_registers->general_core_configuration = general_core_configuration;
    unsigned char phy_type = device_context->parameters.phy_type;
    memw();
    unsigned int usb_configuration = controller_registers->usb_configuration;
    if (phy_type == 0) {
        usb_configuration |= 0x40U;
    } else if (phy_type == 1) {
        unsigned char width = device_context->parameters.phy_width;
        usb_configuration &= 0xffc5ffa7U;
        if (width == 16)
            usb_configuration |= 8U;
    } else if (phy_type == 2) {
        usb_configuration = (usb_configuration & 0xffc5ff37U) | 0x10U;
    } else {
        usb_configuration &= 0xffc5ffbfU;
    }
    memw();
    controller_registers->usb_configuration = usb_configuration;

    /* Reset waits have bounded register reads; their timeout still permits setup to continue. */
    volatile unsigned int reset_poll_count;
    memw();
    reset_poll_count = 0;
    for (;;) {
        memw();
        unsigned int attempt_count = reset_poll_count + 1U;
        memw();
        reset_poll_count = attempt_count;
        if (attempt_count > 200000)
            goto force_device;
        memw();
        if (controller_registers->reset_control & 0x80000000U)
            break;
    }
    memw();
    reset_poll_count = 0;
    memw();
    unsigned int reset_request = controller_registers->reset_control;
    unsigned int reset_revision = device_context->core_id;
    memw();
    controller_registers->reset_control = reset_request | 1U;
    if (reset_revision <= 0x4f544209U) {
        for (;;) {
            memw();
            unsigned int attempt_count = reset_poll_count + 1U;
            memw();
            reset_poll_count = attempt_count;
            if (attempt_count > 200000)
                goto force_device;
            memw();
            if ((controller_registers->reset_control & 1U) == 0)
                break;
        }
    } else {
        for (;;) {
            memw();
            unsigned int attempt_count = reset_poll_count + 1U;
            memw();
            reset_poll_count = attempt_count;
            if (attempt_count > 200000)
                goto force_device;
            memw();
            if (controller_registers->reset_control & 0x20000000U)
                break;
        }
        {
            memw();
            unsigned int current_reset_control = controller_registers->reset_control;
            memw();
            controller_registers->reset_control = current_reset_control & 0xfffffffeU;
        }
        {
            memw();
            unsigned int current_reset_control = controller_registers->reset_control;
            memw();
            controller_registers->reset_control = current_reset_control | 0x20000000U;
        }
    }
force_device:
    /* The device-mode wait has no timeout and reloads the binding after each delay. */
    {
        memw();
        unsigned int current_usb_configuration = controller_registers->usb_configuration;
        memw();
        controller_registers->usb_configuration = current_usb_configuration & 0x9fffffffU;
    }
    {
        memw();
        unsigned int current_usb_configuration = controller_registers->usb_configuration;
        memw();
        controller_registers->usb_configuration = current_usb_configuration | 0x40000000U;
    }
    memw();
    unsigned int interrupt_status = controller_registers->interrupt_status;
    while (interrupt_status & 1U) {
        usb_scheduler_delay_u8(10);
        controller_registers = (volatile Dwc2CoreRegisters *)(unsigned int)controller_binding->registers;
        memw();
        interrupt_status = controller_registers->interrupt_status;
    }
    memw();
    unsigned int existing_rx_fifo_size = controller_registers->receive_fifo_size;
    unsigned short required_rx_words = device_context->parameters.receive_fifo_words;
    if ((existing_rx_fifo_size & 65535U) < required_rx_words) {
        __asm__ volatile("1: j 1b" ::: "memory");
        __builtin_unreachable();
    }
    unsigned int fifo_count = device_context->device_capabilities & 15U;
    memw();
    unsigned int existing_tx_fifo_size = controller_registers->nonperiodic_tx_fifo_size;
    for (unsigned int fifo_index = 0;; ++fifo_index) {
        unsigned short required_tx_words = device_context->parameters.transmit_fifo_words[fifo_index];
        if ((existing_tx_fifo_size >> 16) < required_tx_words) {
            __asm__ volatile("1: j 1b" ::: "memory");
            __builtin_unreachable();
        }
        if (fifo_index == fifo_count)
            break;
        memw();
        existing_tx_fifo_size = controller_registers->dedicated_tx_fifo_size[fifo_index];
    }
    if (device_context->parameters.session_override != 0) {
        {
            memw();
            unsigned int current_otg_control = controller_registers->otg_control;
            memw();
            controller_registers->otg_control = current_otg_control | 0x40U;
        }
        {
            memw();
            unsigned int current_otg_control = controller_registers->otg_control;
            memw();
            controller_registers->otg_control = current_otg_control | 0x80U;
        }
    }
    {
        memw();
        unsigned int current_usb_configuration = controller_registers->usb_configuration;
        memw();
        controller_registers->usb_configuration = current_usb_configuration | 7U;
    }
    for (unsigned int fifo_index = 0; fifo_index < 15; ++fifo_index) {
        memw();
        controller_registers->dedicated_tx_fifo_size[fifo_index] = 0;
    }
    memw();
    controller_registers->power_clock_gate = 0;
    volatile unsigned int *initial_device_configuration = &controller_registers->device_configuration;
    {
        memw();
        unsigned int current_configuration = *initial_device_configuration;
        memw();
        *initial_device_configuration = current_configuration & 0xfffffffcU;
    }
    if (device_context->parameters.phy_type == 0) {
        unsigned int low_speed = usb_low_speed_requested();
        controller_registers = (volatile Dwc2CoreRegisters *)(unsigned int)controller_binding->registers;
        unsigned int speed;
        if (low_speed != 0)
            speed = 2;
        else
            speed = ((device_context->core_capabilities >> 11) & 3U) == 0 ? 3 : 1;
        {
            memw();
            unsigned int current_device_configuration = controller_registers->device_configuration;
            memw();
            controller_registers->device_configuration = current_device_configuration | speed;
        }
    } else {
        if (((device_context->core_capabilities >> 11) & 3U) == 0) {
            __asm__ volatile("1: j 1b" ::: "memory");
            __builtin_unreachable();
        }
        controller_registers = (volatile Dwc2CoreRegisters *)(unsigned int)controller_binding->registers;
        {
            memw();
            unsigned int current_configuration = *initial_device_configuration;
            memw();
            *initial_device_configuration = current_configuration;
        }
    }
    memw();
    controller_registers->device_in_endpoint_mask = 0;
    memw();
    controller_registers->out_endpoint_mask = 0;
    memw();
    controller_registers->all_endpoint_mask = 0;
    memw();
    controller_registers->interrupt_mask = 0;
    memw();
    controller_registers->interrupt_status = 0xbfffffffU;
    unsigned char dma_enabled = device_context->parameters.dma_enabled;
    memw();
    controller_registers->interrupt_mask = 0x800c3800U;
    if (dma_enabled == 0) {
        {
            memw();
            unsigned int current_interrupt_mask = controller_registers->interrupt_mask;
            memw();
            controller_registers->interrupt_mask = current_interrupt_mask | 0x10U;
        }
    } else {
        if (((device_context->core_capabilities >> 3) & 3U) != 2) {
            __asm__ volatile("1: j 1b" ::: "memory");
            __builtin_unreachable();
        }
        {
            memw();
            unsigned int current_device_configuration = controller_registers->device_configuration;
            memw();
            controller_registers->device_configuration = current_device_configuration & 0xff7fffffU;
        }
        {
            memw();
            unsigned int current_ahb_configuration = controller_registers->ahb_configuration;
            memw();
            controller_registers->ahb_configuration = current_ahb_configuration & 0xffffffe1U;
        }
        {
            memw();
            unsigned int current_ahb_configuration = controller_registers->ahb_configuration;
            memw();
            controller_registers->ahb_configuration = current_ahb_configuration | 0x2eU;
        }
    }
    {
        memw();
        unsigned int current_device_configuration = controller_registers->device_configuration;
        memw();
        controller_registers->device_configuration = current_device_configuration | 0x1800U;
    }
    memw();
    unsigned int interrupt_mask = controller_registers->interrupt_mask;
    unsigned int requested_rx_words = device_context->parameters.receive_fifo_words;
    memw();
    controller_registers->interrupt_mask = interrupt_mask | 0x8000U;
    memw();
    controller_registers->receive_fifo_size = requested_rx_words;
    /* Check the accumulated requested size after publishing each FIFO layout word. */
    unsigned int tx_fifo_count = device_context->device_capabilities & 15U;
    unsigned int fifo_capacity_words = device_context->parameters.fifo_capacity;
    unsigned int requested_total_words = requested_rx_words;
    for (unsigned int fifo_index = 0; fifo_index <= tx_fifo_count; ++fifo_index) {
        memw();
        unsigned int fifo_start_word = controller_registers->receive_fifo_size;
        unsigned int fifo_depth_words = device_context->parameters.transmit_fifo_words[fifo_index];
        if (fifo_index == 0) {
            memw();
            controller_registers->nonperiodic_tx_fifo_size = (fifo_depth_words << 16) | fifo_start_word;
        } else {
            memw();
            fifo_start_word += controller_registers->nonperiodic_tx_fifo_size >> 16;
            for (unsigned int preceding_fifo = 0; preceding_fifo + 1U < fifo_index; ++preceding_fifo) {
                memw();
                fifo_start_word += controller_registers->dedicated_tx_fifo_size[preceding_fifo] >> 16;
            }
            memw();
            controller_registers->dedicated_tx_fifo_size[fifo_index - 1U] = (fifo_depth_words << 16) | fifo_start_word;
        }
        requested_total_words += fifo_depth_words;
        if (fifo_capacity_words < requested_total_words) {
            __asm__ volatile("1: j 1b" ::: "memory");
            __builtin_unreachable();
        }
    }
    if (device_context->parameters.phy_type == 0) {
        if (requested_rx_words < 47) {
            __asm__ volatile("1: j 1b" ::: "memory");
            __builtin_unreachable();
        }
    } else if (requested_rx_words < 159) {
        __asm__ volatile("1: j 1b" ::: "memory");
        __builtin_unreachable();
    }
    /* TX errors are discarded; only the final independent RX flush controls the result. */
    volatile unsigned int tx_poll_count;
    memw();
    tx_poll_count = 0;
    for (;;) {
        memw();
        unsigned int attempt_count = tx_poll_count + 1U;
        memw();
        tx_poll_count = attempt_count;
        if (attempt_count > 200000)
            goto flush_receive;
        memw();
        if (controller_registers->reset_control & 0x80000000U)
            break;
    }
    memw();
    tx_poll_count = 0;
    memw();
    controller_registers->reset_control = 0x420;
    for (;;) {
        memw();
        unsigned int attempt_count = tx_poll_count + 1U;
        memw();
        tx_poll_count = attempt_count;
        if (attempt_count > 200000)
            break;
        memw();
        if ((controller_registers->reset_control & 0x20U) == 0)
            break;
    }
flush_receive:
    ;
    volatile unsigned int rx_poll_count;
    memw();
    rx_poll_count = 0;
    unsigned int initialization_result;
    for (;;) {
        memw();
        unsigned int attempt_count = rx_poll_count + 1U;
        memw();
        rx_poll_count = attempt_count;
        if (attempt_count > 200000) {
            initialization_result = 0xffffffffU;
            goto reconnect;
        }
        memw();
        if (controller_registers->reset_control & 0x80000000U)
            break;
    }
    memw();
    rx_poll_count = 0;
    memw();
    controller_registers->reset_control = 0x10;
    for (;;) {
        memw();
        unsigned int attempt_count = rx_poll_count + 1U;
        memw();
        rx_poll_count = attempt_count;
        if (attempt_count > 200000) {
            initialization_result = 0xffffffffU;
            break;
        }
        memw();
        unsigned int reset_status = controller_registers->reset_control;
        initialization_result = reset_status & 0x10U;
        if (initialization_result == 0)
            break;
    }
reconnect:
    /* Both success and finite RX failure enable interrupts and clear soft disconnect. */
    {
        memw();
        unsigned int current_ahb_configuration = controller_registers->ahb_configuration;
        memw();
        controller_registers->ahb_configuration = current_ahb_configuration | 1U;
    }
    {
        memw();
        unsigned int current_device_control = controller_registers->device_control;
        memw();
        controller_registers->device_control = current_device_control & 0xfffffffdU;
    }
    return (int)initialization_result;
}

/* Native entry: 0x403805e4. */
/*
 * Medius v3.4.7 — device application; 0x403805e4.
 *
 * Soft-disconnects and masks the device controller, attempts TX/RX flushes, clears four scheduling
 * bytes and tears down shared PHY/IRQ handles.
 *
 * Calls: xPortInIsrContext, usb_dc_low_level_deinit, vPortExitCritical, xPortEnterCriticalTimeout.
 *
 * Called by: usbd_deinitialize.
 *
 * Original function-byte SHA-256:
 * 4cfe72ea5378a423db39de0baccac33b89748181cb7e09f68b0d96aefcd80837.
 */

/*
 * Disconnects one controller, attempts FIFO flushes and releases shared PHY/IRQ
 * resources. bus_id uses only its low byte; no range check is performed.
 * Returns 0 even when a flush times out or critical entry fails.
 *
 * Clears global interrupt enable, sets soft disconnect, then acknowledges IN
 * and OUT interrupt status for endpoints 0 through 14. Endpoint 15 is untouched.
 * Clears DIEPMSK, DOEPMSK, DAINTMSK and GINTMSK, then acknowledges GINTSTS.
 * DEACHINTMSK, DIEPEMPMSK and endpoint control registers remain unchanged.
 *
 * TX-all and RX flushes each independently wait for AHB idle, issue the command
 * only if idle succeeds, and poll completion. Each phase permits 200000 MMIO
 * reads; timeout continues cleanup. The volatile counter and MMIO access order
 * are retained. No elapsed-time or successful-hardware-flush result is returned.
 *
 * After the MMIO work, enters the shared mux with an infinite timeout (ignoring
 * the result), clears this bus's dynamic mode, FIFO bitmap and two queue counts,
 * then unlocks. Queue contents, priority mask, transfers and parameters remain.
 * Shared low-level teardown runs after unlock; peripheral writes precede it.
 */

int usb_dc_deinit(unsigned int bus_id)
{
    unsigned int bus_index = bus_id & 0xffU;
    volatile Dwc2CoreRegisters *controller_registers = USBD_CONTROLLERS[bus_index].registers;
    unsigned int controller_base = (unsigned int)controller_registers;
    volatile unsigned int *ahb_configuration = &controller_registers->ahb_configuration;
    memw();
    unsigned int ahb_configuration_value = *ahb_configuration;
    memw();
    *ahb_configuration = ahb_configuration_value & ~1U;
    volatile unsigned int *device_control = &controller_registers->device_control;
    memw();
    unsigned int device_control_value = *device_control;
    memw();
    *device_control = device_control_value | 2U; /* Soft disconnect. */
    volatile Dwc2InEndpointRegisters *in_endpoint_registers =
        (volatile Dwc2InEndpointRegisters *)(controller_base + 0x900U);
    volatile Dwc2OutEndpointRegisters *out_endpoint_registers =
        (volatile Dwc2OutEndpointRegisters *)(controller_base + 0xb00U);
    for (unsigned int endpoint_number = 0; endpoint_number < 15; ++endpoint_number) {
        memw();
        in_endpoint_registers[endpoint_number].interrupt_status = 0xfb7fU; /* DIEPINT */
        memw();
        out_endpoint_registers[endpoint_number].interrupt_status = 0xfb7fU; /* DOEPINT */
    }
    memw();
    controller_registers->device_in_endpoint_mask = 0; /* DIEPMSK */
    memw();
    controller_registers->out_endpoint_mask = 0; /* DOEPMSK */
    memw();
    controller_registers->all_endpoint_mask = 0; /* DAINTMSK */
    memw();
    controller_registers->interrupt_mask = 0; /* GINTMSK */
    memw();
    controller_registers->interrupt_status = 0xbfffffffU; /* GINTSTS */
    volatile unsigned int *reset_control = &controller_registers->reset_control;
    memw();
    volatile unsigned int tx_poll_count = 0;
    for (;;) {
        memw();
        unsigned int attempt_count = tx_poll_count + 1U;
        memw();
        tx_poll_count = attempt_count;
        if (attempt_count > 200000U)
            goto receive_flush;
        memw();
        if ((*reset_control & 0x80000000U) != 0)
            break;
    }
    memw();
    tx_poll_count = 0;
    memw();
    *reset_control = 0x420U; /* All TX FIFOs: TXFNUM16 | TXFFLSH. */
    for (;;) {
        memw();
        unsigned int attempt_count = tx_poll_count + 1U;
        memw();
        tx_poll_count = attempt_count;
        if (attempt_count > 200000U)
            break;
        memw();
        if ((*reset_control & 0x20U) == 0)
            break;
    }
receive_flush:
    memw();
    volatile unsigned int rx_poll_count = 0;
    for (;;) {
        memw();
        unsigned int attempt_count = rx_poll_count + 1U;
        memw();
        rx_poll_count = attempt_count;
        if (attempt_count > 200000U)
            goto reset_scheduling;
        memw();
        if ((*reset_control & 0x80000000U) != 0)
            break;
    }
    memw();
    rx_poll_count = 0;
    memw();
    *reset_control = 0x10U; /* RXFFLSH */
    for (;;) {
        memw();
        unsigned int attempt_count = rx_poll_count + 1U;
        memw();
        rx_poll_count = attempt_count;
        if (attempt_count > 200000U)
            break;
        memw();
        if ((*reset_control & 0x10U) == 0)
            break;
    }
reset_scheduling:
    xPortInIsrContext();
    xPortEnterCriticalTimeout(DWC2_DRIVER_LOCK,0xffffffffU);
    USB_DWC2_DYNAMIC_FIFO_MODES[bus_index] = 0;
    DWC2_ALLOCATED[bus_index] = 0;
    volatile EndpointQueue *ready_queue =
        (volatile EndpointQueue *)(DWC2_READY_BASE + bus_index * 17U);
    volatile EndpointQueue *token_wait_queue =
        (volatile EndpointQueue *)(DWC2_TOKEN_WAIT_BASE + bus_index * 17U);
    ready_queue->count = 0;
    token_wait_queue->count = 0;
    xPortInIsrContext();
    vPortExitCritical(DWC2_DRIVER_LOCK);
    usb_dc_low_level_deinit(); /* Shared PHY/IRQ resources, independent of bus. */
    return 0;
}

/* Native entry: 0x403807d8. */
/*
 * Medius v3.4.7 — device application; 0x403807d8.
 *
 * Configures device IN/OUT endpoints, migrates exhausted TX FIFOs into dynamic scheduling and
 * preserves explicit timeout/nonreturn behavior.
 *
 * Calls: xPortInIsrContext, dwc2_fifo_priority_eligible, dwc2_find_free_fifo,
 * dwc2_remove_scheduled_transfer, vPortExitCritical, xPortEnterCriticalTimeout.
 *
 * Called by: clone_apply_interface_alternate_endpoints, clone_transition_configuration_endpoints, usbd_open_descriptor_endpoint,
 * usbd_reset_event.
 *
 * Original function-byte SHA-256:
 * b21d7d1dd7bff64337f87b530335d7d12bac2245b3878761b78f097865080f46.
 */

/*
 * Opens a device endpoint from a borrowed seven-byte descriptor.
 * bus_id: Raw byte controller/context index; no range check.
 * endpoint_descriptor: Length and descriptor type are not validated. Reads MPS
 * high byte before low byte and uses only the low 11 bits.
 * Returns 0 on every finite path, including disable/flush timeout.
 *
 * Checks the low-seven-bit endpoint number against the hardware capability.
 * An excessive number or insufficient IN FIFO depth enters a native self-loop,
 * retaining earlier allocation, interval and lock changes.
 *
 * OUT stores MPS/type and updates its interrupt/control registers without the
 * local mux. Nonzero control-type endpoints get setup size 0x20080008 only when
 * a fresh control read reports disabled. EP0 uses the native MPS encoding.
 *
 * IN enters the shared mux (ignoring entry status). A static allocation failure
 * publishes dynamic mode, caches the endpoint count then current frame, and
 * visits assigned FIFOs. Enabled transfers record frame then packet count.
 * Disabled nonpriority FIFOs are flushed and released even on timeout. The
 * empty-mask read precedes the allocation-bitmap sample and both release stores.
 * New FIFO/interval values are published together as one halfword.
 *
 * Nonzero IN endpoints may request SNAK/EPDIS and poll EPENA up to 50000 times;
 * only still-enabled reads increment the counter. Always acknowledges bit 1
 * after that attempt. Samples dynamic mode between the control read and mask
 * write; dynamic cleanup then refreshes controller, FIFO and attributes while
 * retaining the cached MPS and earlier software transfer type.
 *
 * Final control uses OR operations and preserves native old fields. EP0 or an
 * assigned FIFO gets independent 200000-read idle/flush waits. Timeout still
 * unlocks and returns 0; iteration bounds do not guarantee elapsed time.
 */

int usbd_ep_open(unsigned char bus_id,const UsbEndpointDescriptor *endpoint_descriptor)
{
    const volatile UsbEndpointDescriptor *descriptor_bytes = endpoint_descriptor;
    unsigned char endpoint_address = descriptor_bytes->address;
    volatile Dwc2DeviceContext *device_context = (volatile Dwc2DeviceContext *)
        (DWC2_CONTEXT_BASE + (unsigned int)bus_id * sizeof(Dwc2DeviceContext));
    const volatile unsigned int *core_capabilities_address = &device_context->core_capabilities;
    unsigned int hardware_endpoint_count = (*core_capabilities_address >> 15) & 15U;
    unsigned int endpoint_number = endpoint_address & 0x7fU;
    if (endpoint_number > hardware_endpoint_count) {
        __asm__ volatile ("1: j 1b" ::: "memory");
        __builtin_unreachable();
    }
    volatile UsbdControllerBinding *controller_binding = &USBD_CONTROLLERS[bus_id];
    if ((endpoint_address & 0x80U) == 0) {
        unsigned char max_packet_high = descriptor_bytes->max_packet_high;
        unsigned char max_packet_low = descriptor_bytes->max_packet_low;
        unsigned int max_packet_bytes = (((unsigned int)max_packet_high << 8) | max_packet_low) & 0x7ffU;
        volatile Dwc2Endpoint *endpoint_transfer = (volatile Dwc2Endpoint *)
            &device_context->output_endpoints[endpoint_number];
        endpoint_transfer->max_packet = (unsigned short)max_packet_bytes;
        unsigned char endpoint_attributes = descriptor_bytes->attributes;
        unsigned int transfer_type = endpoint_attributes & 3U;
        endpoint_transfer->transfer_type = (unsigned char)transfer_type;
        unsigned int controller_base = (unsigned int)controller_binding->registers;
        volatile unsigned int *interrupt_mask = (volatile unsigned int *)(controller_base + 0x81cU);
        volatile Dwc2OutEndpointRegisters *endpoint_registers =
            (volatile Dwc2OutEndpointRegisters *)(controller_base + 0xb00U + endpoint_number * 32U);
        memw();
        unsigned int enabled_mask_bits = *interrupt_mask;
        memw();
        *interrupt_mask = enabled_mask_bits | (1U << ((endpoint_number + 16U) & 31U));
        if (endpoint_number == 0) {
            unsigned int ep0_packet_encoding = max_packet_bytes == 8 ? 3 : max_packet_bytes == 16 ? 2 : max_packet_bytes == 32 ? 1 : 0;
            memw();
            unsigned int endpoint_control = endpoint_registers->control;
            memw();
            endpoint_registers->control = endpoint_control | (transfer_type << 18) | ep0_packet_encoding | 0x10008000U;
            return 0;
        }
        memw();
        unsigned int endpoint_control = endpoint_registers->control;
        memw();
        endpoint_registers->control = endpoint_control & 0x3fdfffffU;
        memw();
        endpoint_control = endpoint_registers->control;
        memw();
        endpoint_registers->control = endpoint_control | (transfer_type << 18) | max_packet_bytes | 0x10008000U;
        if (transfer_type == 0) {
            memw();
            unsigned int final_control = endpoint_registers->control;
            if ((final_control & 0x80000000U) == 0) {
                memw();
                endpoint_registers->transfer_size = 0x20080008U;
            }
        }
        return 0;
    }
    xPortInIsrContext();
    xPortEnterCriticalTimeout(DWC2_DRIVER_LOCK,0xffffffffU);
    unsigned char max_packet_high = descriptor_bytes->max_packet_high;
    unsigned char max_packet_low = descriptor_bytes->max_packet_low;
    unsigned int max_packet_bytes = (((unsigned int)max_packet_high << 8) | max_packet_low) & 0x7ffU;
    unsigned char polling_interval = descriptor_bytes->interval;
    unsigned int controller_base = (unsigned int)controller_binding->registers;
    volatile Dwc2Endpoint *endpoint_transfer = (volatile Dwc2Endpoint *)
        &device_context->input_endpoints[endpoint_number];
    unsigned int selected_fifo = endpoint_transfer->fifo_index;
    volatile unsigned char *dynamic_mode = &USB_DWC2_DYNAMIC_FIFO_MODES[bus_id];
    volatile unsigned char *allocation_bitmap = &DWC2_ALLOCATED[bus_id];
    if (endpoint_number == 0 || selected_fifo != 0) {
        endpoint_transfer->interval = polling_interval;
    } else {
        unsigned int allocated_fifo = 0;
        if (*dynamic_mode == 0) {
            allocated_fifo = dwc2_find_free_fifo(bus_id,endpoint_number);
            if (allocated_fifo == 0) {
                *dynamic_mode = 1;
                unsigned int migration_endpoint_count = (*core_capabilities_address >> 15) & 15U;
                memw();
                unsigned int device_status = *(const volatile unsigned int *)(controller_base + 0x808U);
                unsigned short frame_number = (unsigned short)((device_status >> 8) & 0x7ffU);
                for (unsigned int candidate_endpoint = 1; (unsigned char)candidate_endpoint <= migration_endpoint_count; ++candidate_endpoint) {
                    volatile Dwc2Endpoint *existing_transfer = (volatile Dwc2Endpoint *)
                        &device_context->input_endpoints[candidate_endpoint];
                    unsigned int assigned_fifo = existing_transfer->fifo_index;
                    if (assigned_fifo == 0)
                        continue;
                    volatile Dwc2InEndpointRegisters *existing_in_registers =
                        (volatile Dwc2InEndpointRegisters *)(controller_base + 0x900U + candidate_endpoint * 32U);
                    memw();
                    unsigned int endpoint_control = existing_in_registers->control;
                    if (endpoint_control & 0x80000000U) {
                        memw();
                        unsigned int existing_transfer_size = existing_in_registers->transfer_size;
                        existing_transfer->last_progress_frame = frame_number;
                        existing_transfer->last_packet_count = (unsigned char)(existing_transfer_size >> 19);
                    } else if (dwc2_fifo_priority_eligible(bus_id,candidate_endpoint) == 0) {
                        volatile unsigned int *reset_control = (volatile unsigned int *)(controller_base + 0x10U);
                        memw();
                        volatile unsigned int migration_poll_count = 0;
                        for (;;) {
                            memw();
                            unsigned int attempt_count = migration_poll_count + 1U;
                            memw();
                            migration_poll_count = attempt_count;
                            if (attempt_count > 200000U)
                                goto release_assignment;
                            memw();
                            if ((*reset_control & 0x80000000U) != 0)
                                break;
                        }
                        memw();
                        migration_poll_count = 0;
                        memw();
                        *reset_control = (assigned_fifo << 6) | 0x20U;
                        for (;;) {
                            memw();
                            unsigned int attempt_count = migration_poll_count + 1U;
                            memw();
                            migration_poll_count = attempt_count;
                            if (attempt_count > 200000U)
                                break;
                            memw();
                            if ((*reset_control & 0x20U) == 0)
                                break;
                        }
release_assignment:
                        {
                            volatile unsigned int *fifo_empty_mask_address = (volatile unsigned int *)(controller_base + 0x834U);
                            memw();
                            unsigned int enabled_mask_bits = *fifo_empty_mask_address;
                            unsigned char allocated_fifos = *allocation_bitmap;
                            memw();
                            *fifo_empty_mask_address = enabled_mask_bits & ~(1U << (candidate_endpoint & 31U));
                            existing_transfer->fifo_index = 0;
                            *allocation_bitmap = (unsigned char)(allocated_fifos & ~(1U << (assigned_fifo & 31U)));
                        }
                    }
                }
                if (dwc2_fifo_priority_eligible(bus_id,endpoint_number) != 0)
                    allocated_fifo = dwc2_find_free_fifo(bus_id,endpoint_number);
            }
        } else if (dwc2_fifo_priority_eligible(bus_id,endpoint_number) != 0) {
            allocated_fifo = dwc2_find_free_fifo(bus_id,endpoint_number);
        }
        if (allocated_fifo != 0) {
            unsigned char allocated_fifos = *allocation_bitmap;
            *allocation_bitmap = (unsigned char)(allocated_fifos | (1U << (allocated_fifo & 31U)));
            *(volatile unsigned short *)((unsigned int)endpoint_transfer + 16U) =
                (unsigned short)((allocated_fifo & 255U) | ((unsigned int)polling_interval << 8));
            selected_fifo = allocated_fifo;
        } else {
            endpoint_transfer->interval = polling_interval;
            selected_fifo = 0;
        }
    }
    unsigned int fifo_size_register_address = endpoint_number == 0 ? controller_base + 0x28U
        : controller_base + 0x104U + (selected_fifo != 0 ? selected_fifo - 1U : 0U) * 4U;
    memw();
    unsigned int configured_fifo_size = *(const volatile unsigned int *)fifo_size_register_address;
    if ((configured_fifo_size >> 16) * 4U < max_packet_bytes) {
        __asm__ volatile ("1: j 1b" ::: "memory");
        __builtin_unreachable();
    }
    endpoint_transfer->max_packet = (unsigned short)max_packet_bytes;
    unsigned char endpoint_attributes = descriptor_bytes->attributes;
    endpoint_transfer->transfer_type = endpoint_attributes & 3U;
    volatile Dwc2InEndpointRegisters *endpoint_registers =
        (volatile Dwc2InEndpointRegisters *)(controller_base + 0x900U + endpoint_number * 32U);
    volatile unsigned int *interrupt_mask = (volatile unsigned int *)(controller_base + 0x81cU);
    memw();
    unsigned int enabled_mask_bits = *interrupt_mask;
    memw();
    *interrupt_mask = enabled_mask_bits | (1U << (endpoint_number & 31U));
    unsigned int max_packet_control_field = max_packet_bytes;
    if (endpoint_number == 0) {
        max_packet_control_field = max_packet_bytes == 8 ? 3 : max_packet_bytes == 16 ? 2 : max_packet_bytes == 32 ? 1 : 0;
    } else {
        memw();
        unsigned int initial_control = endpoint_registers->control;
        if (initial_control & 0x80000000U) {
            memw();
            volatile unsigned int disable_poll_count = 0;
            memw();
            unsigned int endpoint_control = endpoint_registers->control;
            memw();
            endpoint_registers->control = endpoint_control | 0x08000000U;
            memw();
            endpoint_control = endpoint_registers->control;
            memw();
            endpoint_registers->control = endpoint_control | 0x40000000U;
            for (;;) {
                memw();
                endpoint_control = endpoint_registers->control;
                if ((endpoint_control & 0x80000000U) == 0)
                    break;
                memw();
                unsigned int attempt_count = disable_poll_count + 1U;
                memw();
                disable_poll_count = attempt_count;
                if (attempt_count >= 50000U)
                    break;
            }
            memw();
            endpoint_registers->interrupt_status = 2;
        }
        memw();
        unsigned int endpoint_control = endpoint_registers->control;
        unsigned char sampled_mode = *dynamic_mode;
        memw();
        endpoint_registers->control = endpoint_control & 0x3c1fffffU;
        if (sampled_mode != 0) {
            dwc2_remove_scheduled_transfer(bus_id,endpoint_number,0);
            controller_base = (unsigned int)controller_binding->registers;
            selected_fifo = endpoint_transfer->fifo_index;
            endpoint_attributes = descriptor_bytes->attributes;
            endpoint_registers = (volatile Dwc2InEndpointRegisters *)(controller_base + 0x900U + endpoint_number * 32U);
        }
    }
    memw();
    unsigned int endpoint_control = endpoint_registers->control;
    memw();
    endpoint_registers->control = endpoint_control | ((unsigned int)(endpoint_attributes & 3U) << 18) | max_packet_control_field |
                         (selected_fifo << 22) | 0x10008000U;
    if (selected_fifo != 0 || endpoint_number == 0) {
        volatile unsigned int *reset_control = (volatile unsigned int *)(controller_base + 0x10U);
        memw();
        volatile unsigned int final_poll_count = 0;
        for (;;) {
            memw();
            unsigned int attempt_count = final_poll_count + 1U;
            memw();
            final_poll_count = attempt_count;
            if (attempt_count > 200000U)
                goto unlocked;
            memw();
            if ((*reset_control & 0x80000000U) != 0)
                break;
        }
        memw();
        final_poll_count = 0;
        memw();
        *reset_control = (selected_fifo << 6) | 0x20U;
        for (;;) {
            memw();
            unsigned int attempt_count = final_poll_count + 1U;
            memw();
            final_poll_count = attempt_count;
            if (attempt_count > 200000U)
                break;
            memw();
            if ((*reset_control & 0x20U) == 0)
                break;
        }
    }
unlocked:
    xPortInIsrContext();
    vPortExitCritical(DWC2_DRIVER_LOCK);
    return 0;
}

/* Native entry: 0x40380de8. */
/*
 * Medius v3.4.7 — device application; 0x40380de8.
 *
 * Closes an endpoint with direction-specific disable polling, low3 routing-mask selection and
 * forced IN queue/FIFO cleanup.
 *
 * Calls: xPortInIsrContext, dwc2_remove_scheduled_transfer, vPortExitCritical,
 * xPortEnterCriticalTimeout.
 *
 * Called by: usbd_setup_request_handler, clone_apply_interface_alternate_endpoints, clone_transition_configuration_endpoints.
 *
 * Original function-byte SHA-256:
 * e25b8cd4372a1bc9609e6f5d371dd897c67adbacc1b2c013efd54ce21b50a4a8.
 */

/*
 * Closes the raw endpoint selected by bus_id and endpoint_address.
 * Bit 7 selects IN; low 7 bits select registers, but only low 3 bits select the
 * DEACHINTMSK/DAINTMSK routing bit. No hardware-count or bus validation occurs.
 * Returns 0, including timeout and ignored critical-entry/cleanup failures.
 *
 * IN enters the shared mux before loading the controller; OUT takes no lock.
 * An initially enabled endpoint gets separate SNAK and EPDIS read/modify/writes.
 * Each polling iteration increments before checking the 50000-read limit.
 * OUT waits for disabled interrupt bit 1; IN waits for EPENA to clear. The
 * attempted disable always ends with interrupt acknowledgement 2.
 *
 * Clears routing masks, writes control & 0x3fdfffff, then separately writes 0.
 * Nonzero IN delegates forced queue/FIFO removal before unlocking; EP0 skips it.
 * No local transfer-record reset or callback occurs. Timeout continues cleanup;
 * the iteration limit is not a successful-disable or elapsed-time guarantee.
 */

int usbd_ep_close(unsigned char bus_id,unsigned char endpoint_address)
{
    unsigned int endpoint_number = endpoint_address & 0x7fU;
    int is_in_endpoint = (endpoint_address & 0x80U) != 0;
    memw();
    volatile unsigned int poll_count = 0;
    if (is_in_endpoint) {
        xPortInIsrContext();
        xPortEnterCriticalTimeout(DWC2_DRIVER_LOCK,0xffffffffU);
    }
    volatile Dwc2CoreRegisters *controller_registers = USBD_CONTROLLERS[bus_id].registers;
    unsigned int controller_base = (unsigned int)controller_registers;
    unsigned int endpoint_register_base = controller_base + (is_in_endpoint ? 0x900U : 0xb00U) + endpoint_number * 32U;
    volatile unsigned int *endpoint_control_address = (volatile unsigned int *)endpoint_register_base; /* DIEPCTL / DOEPCTL */
    volatile unsigned int *endpoint_interrupt_status_address = (volatile unsigned int *)(endpoint_register_base + 8U);
    memw();
    unsigned int initial_endpoint_control = *endpoint_control_address;
    if (initial_endpoint_control & 0x80000000U) { /* EPENA */
        memw();
        unsigned int current_endpoint_control = *endpoint_control_address;
        memw();
        *endpoint_control_address = current_endpoint_control | 0x08000000U; /* SNAK */
        memw();
        current_endpoint_control = *endpoint_control_address;
        memw();
        *endpoint_control_address = current_endpoint_control | 0x40000000U; /* EPDIS */
        memw();
        poll_count = 0;
        for (;;) {
            memw();
            unsigned int attempt_count = poll_count + 1U;
            memw();
            poll_count = attempt_count;
            if (attempt_count > 50000U)
                break;
            memw();
            if (is_in_endpoint) {
                if ((*endpoint_control_address & 0x80000000U) == 0)
                    break;
            } else if ((*endpoint_interrupt_status_address & 2U) != 0) {
                break;
            }
        }
        memw();
        *endpoint_interrupt_status_address = 2;
    }
    unsigned int routing_bit = (endpoint_address & 7U) + (is_in_endpoint ? 0U : 16U);
    unsigned int retain_mask = ~(1U << routing_bit);
    volatile unsigned int *each_endpoint_mask_address = &controller_registers->each_endpoint_mask; /* DEACHINTMSK */
    volatile unsigned int *all_endpoint_mask_address = &controller_registers->all_endpoint_mask; /* DAINTMSK */
    memw();
    unsigned int enabled_interrupts = *each_endpoint_mask_address;
    memw();
    *each_endpoint_mask_address = enabled_interrupts & retain_mask;
    memw();
    enabled_interrupts = *all_endpoint_mask_address;
    memw();
    *all_endpoint_mask_address = enabled_interrupts & retain_mask;
    memw();
    unsigned int current_endpoint_control = *endpoint_control_address;
    memw();
    *endpoint_control_address = current_endpoint_control & 0x3fdfffffU; /* EPENA/EPDIS/STALL clear. */
    memw();
    *endpoint_control_address = 0; /* A second distinct register write. */
    if (is_in_endpoint) {
        if (endpoint_number != 0)
            dwc2_remove_scheduled_transfer(bus_id,endpoint_number,1);
        xPortInIsrContext();
        vPortExitCritical(DWC2_DRIVER_LOCK);
    }
    return 0;
}

/* Native entry: 0x40380f74. */
/*
 * Medius v3.4.7 — device application; 0x40380f74.
 *
 * Sets endpoint STALL, applying direction/EP0-specific cleanup and preserving live register and
 * timeout behavior.
 *
 * Calls: xPortInIsrContext, dwc2_remove_scheduled_transfer, vPortExitCritical,
 * xPortEnterCriticalTimeout.
 *
 * Called by: usb_device_set_stall.
 *
 * Original function-byte SHA-256:
 * d5cbd098b434429892ac5bfb198f801d12e7f9a9ad26cc60eb39cf7f1b3ebb97.
 */

/*
 * Sets STALL on the raw endpoint; returns 0 even after polling timeout.
 * bus_id is unchecked; endpoint_address uses bit 7 for IN and low 7 for index.
 *
 * OUT takes an initial and fresh control snapshot. Only an initially disabled,
 * nonzero endpoint clears EPDIS before a fresh STALL read/modify/write.
 * IN holds the shared mux, ignoring its entry result. IN EP0 retains all three
 * native control reads and uses the last for STALL, with no transfer cleanup.
 *
 * Initially enabled nonzero IN requests SNAK/EPDIS, permits 50000 EPENA reads,
 * samples dynamic mode before acknowledging interrupt 2, then removes queued
 * work or attempts a static FIFO flush. Both idle/flush phases permit 200000
 * reads; timeout still clears the FIFO-empty mask. It samples final EPENA before
 * clearing requested then actual counts. Initially disabled IN skips these local
 * count/flush operations, though dynamic cleanup can still run.
 *
 * Cached EPENA decides whether a fresh EPDIS-clear precedes the fresh STALL RMW.
 * IN unlocks before EP0 rearm. Either EP0 direction then samples DMA and, when
 * enabled, reloads the controller, writes setup size and context DMA address,
 * then ORs OUT EP0 control with EPENA | USBAEP. Nonzero endpoints never rearm.
 * No index validation, rollback or successful hardware/timing result is returned.
 */

int usbd_ep_set_stall(unsigned char bus_id,unsigned char endpoint_address)
{
    unsigned int endpoint_number = endpoint_address & 0x7fU;
    volatile UsbdControllerBinding *controller_binding = &USBD_CONTROLLERS[bus_id];
    volatile Dwc2DeviceContext *device_context = (volatile Dwc2DeviceContext *)
        (DWC2_CONTEXT_BASE + (unsigned int)bus_id * sizeof(Dwc2DeviceContext));
    if ((endpoint_address & 0x80U) == 0) {
        unsigned int controller_base = (unsigned int)controller_binding->registers;
        volatile Dwc2OutEndpointRegisters *endpoint_registers =
            (volatile Dwc2OutEndpointRegisters *)(controller_base + 0xb00U + endpoint_number * 32U);
        memw();
        unsigned int initial_endpoint_control = endpoint_registers->control;
        memw();
        unsigned int current_endpoint_control = endpoint_registers->control;
        if ((initial_endpoint_control & 0x80000000U) == 0 && endpoint_number != 0) {
            memw();
            endpoint_registers->control = current_endpoint_control & 0xbfffffffU;
            memw();
            current_endpoint_control = endpoint_registers->control;
        }
        memw();
        endpoint_registers->control = current_endpoint_control | 0x00200000U;
        if (endpoint_number != 0)
            return 0;
    } else {
        xPortInIsrContext();
        xPortEnterCriticalTimeout(DWC2_DRIVER_LOCK,0xffffffffU);
        unsigned int controller_base = (unsigned int)controller_binding->registers;
        volatile Dwc2InEndpointRegisters *endpoint_registers =
            (volatile Dwc2InEndpointRegisters *)(controller_base + 0x900U + endpoint_number * 32U);
        memw();
        unsigned int initial_endpoint_control = endpoint_registers->control;
        if (endpoint_number == 0) {
            memw();
            (void)endpoint_registers->control; /* First additional EP0 snapshot is discarded. */
            memw();
            unsigned int last_endpoint_control = endpoint_registers->control;
            memw();
            endpoint_registers->control = last_endpoint_control | 0x00200000U;
        } else {
            unsigned int decision_endpoint_control;
            if (initial_endpoint_control & 0x80000000U) {
                memw();
                volatile unsigned int disable_poll_count = 0;
                memw();
                unsigned int current_endpoint_control = endpoint_registers->control;
                memw();
                endpoint_registers->control = current_endpoint_control | 0x08000000U;
                memw();
                current_endpoint_control = endpoint_registers->control;
                memw();
                endpoint_registers->control = current_endpoint_control | 0x40000000U;
                for (;;) {
                    memw();
                    unsigned int attempt_count = disable_poll_count + 1U;
                    memw();
                    disable_poll_count = attempt_count;
                    if (attempt_count > 50000U)
                        break;
                    memw();
                    if ((endpoint_registers->control & 0x80000000U) == 0)
                        break;
                }
                unsigned char dynamic_mode = USB_DWC2_DYNAMIC_FIFO_MODES[bus_id];
                memw();
                endpoint_registers->interrupt_status = 2;
                if (dynamic_mode == 0) {
                    memw();
                    unsigned int fifo_control_snapshot = endpoint_registers->control; /* Snapshot BEFORE idle wait. */
                    volatile unsigned int *reset_control = (volatile unsigned int *)(controller_base + 0x10U);
                    memw();
                    volatile unsigned int flush_poll_count = 0;
                    for (;;) {
                        memw();
                        unsigned int attempt_count = flush_poll_count + 1U;
                        memw();
                        flush_poll_count = attempt_count;
                        if (attempt_count > 200000U)
                            goto clear_empty_interrupt;
                        memw();
                        if ((*reset_control & 0x80000000U) != 0)
                            break;
                    }
                    memw();
                    flush_poll_count = 0;
                    memw();
                    *reset_control = ((fifo_control_snapshot >> 16) & 0x3c0U) | 0x20U;
                    for (;;) {
                        memw();
                        unsigned int attempt_count = flush_poll_count + 1U;
                        memw();
                        flush_poll_count = attempt_count;
                        if (attempt_count > 200000U)
                            break;
                        memw();
                        if ((*reset_control & 0x20U) == 0)
                            break;
                    }
clear_empty_interrupt:
                    {
                        volatile unsigned int *fifo_empty_mask_address = (volatile unsigned int *)(controller_base + 0x834U);
                        memw();
                        unsigned int enabled_interrupts = *fifo_empty_mask_address;
                        memw();
                        *fifo_empty_mask_address = enabled_interrupts & ~(1U << (endpoint_number & 31U));
                    }
                } else {
                    dwc2_remove_scheduled_transfer(bus_id,endpoint_number,0);
                    controller_base = (unsigned int)controller_binding->registers;
                    endpoint_registers = (volatile Dwc2InEndpointRegisters *)(controller_base + 0x900U + endpoint_number * 32U);
                }
                volatile Dwc2Endpoint *in_transfer = (volatile Dwc2Endpoint *)
                    &device_context->input_endpoints[endpoint_number];
                memw();
                decision_endpoint_control = endpoint_registers->control; /* Sign decision precedes count clears. */
                in_transfer->requested = 0;
                in_transfer->actual = 0;
            } else {
                if (USB_DWC2_DYNAMIC_FIFO_MODES[bus_id] != 0) {
                    dwc2_remove_scheduled_transfer(bus_id,endpoint_number,0);
                    controller_base = (unsigned int)controller_binding->registers;
                    endpoint_registers = (volatile Dwc2InEndpointRegisters *)(controller_base + 0x900U + endpoint_number * 32U);
                }
                memw();
                decision_endpoint_control = endpoint_registers->control;
            }
            memw();
            unsigned int current_endpoint_control = endpoint_registers->control;
            if ((decision_endpoint_control & 0x80000000U) == 0) {
                memw();
                endpoint_registers->control = current_endpoint_control & 0xbfffffffU;
                memw();
                current_endpoint_control = endpoint_registers->control;
            }
            memw();
            endpoint_registers->control = current_endpoint_control | 0x00200000U;
        }
        xPortInIsrContext();
        vPortExitCritical(DWC2_DRIVER_LOCK);
        if (endpoint_number != 0)
            return 0;
    }
    /* Either EP0 direction samples DMA AFTER its STALL write / IN unlock. */
    if (device_context->parameters.dma_enabled != 0) {
        unsigned int controller_base = (unsigned int)controller_binding->registers;
        volatile Dwc2OutEndpointRegisters *setup_out_registers =
            (volatile Dwc2OutEndpointRegisters *)(controller_base + 0xb00U);
        memw();
        setup_out_registers->transfer_size = 0x20080008U;
        memw();
        setup_out_registers->dma_address = (unsigned int)device_context;
        memw();
        unsigned int endpoint_control = setup_out_registers->control;
        memw();
        setup_out_registers->control = endpoint_control | 0x80008000U; /* EPENA | USBAEP, not CNAK. */
    }
    return 0;
}

/* Native entry: 0x40381208. */
/*
 * Medius v3.4.7 — device application; 0x40381208.
 *
 * Clears endpoint STALL with distinct OUT reread and IN single-snapshot enable/PID rules.
 *
 * Calls: xPortInIsrContext, vPortExitCritical, xPortEnterCriticalTimeout.
 *
 * Called by: usbd_setup_request_handler, clone_endpoint_halt_changed, nonzero_control_setup.
 *
 * Original function-byte SHA-256:
 * a0d903b0f7bbe94a07affa4a77cf1a047f00680dcf5784798fe49849fe992edc.
 */

/*
 * Clears STALL on the raw endpoint; returns 0 after its register writes.
 * bus_id is unchecked; endpoint_address uses bit 7 for IN and low 7 for index.
 *
 * OUT clears STALL with a read/modify/write, then samples the software type.
 * Types exactly 2 or 3 cause a fresh control read/OR of DATA0 bit 28. No lock.
 * IN enters the shared mux ignoring entry status and samples control once.
 * Clears STALL, EPENA and EPDIS; adds DATA0 only if the original EPENA was clear
 * and the software type is exactly 2 or 3. Writes that snapshot once and unlocks.
 * EP0 uses the same rules. No polling, count update, FIFO/DMA work or callback.
 */

int usbd_ep_clear_stall(unsigned char bus_id,unsigned char endpoint_address)
{
    unsigned int endpoint_number = endpoint_address & 0x7fU;
    volatile Dwc2DeviceContext *device_context = (volatile Dwc2DeviceContext *)
        (DWC2_CONTEXT_BASE + (unsigned int)bus_id * sizeof(Dwc2DeviceContext));
    if ((endpoint_address & 0x80U) == 0) {
        unsigned int controller_base = (unsigned int)USBD_CONTROLLERS[bus_id].registers;
        volatile Dwc2OutEndpointRegisters *endpoint_registers =
            (volatile Dwc2OutEndpointRegisters *)(controller_base + 0xb00U + endpoint_number * 32U);
        memw();
        unsigned int control_snapshot = endpoint_registers->control;
        memw();
        endpoint_registers->control = control_snapshot & 0xffdfffffU;
        unsigned char transfer_type = device_context->output_endpoints[endpoint_number].transfer_type;
        if ((unsigned char)(transfer_type - 2U) < 2U) {
            memw();
            control_snapshot = endpoint_registers->control;
            memw();
            endpoint_registers->control = control_snapshot | 0x10000000U;
        }
    } else {
        xPortInIsrContext();
        xPortEnterCriticalTimeout(DWC2_DRIVER_LOCK,0xffffffffU);
        unsigned int controller_base = (unsigned int)USBD_CONTROLLERS[bus_id].registers;
        volatile Dwc2InEndpointRegisters *endpoint_registers =
            (volatile Dwc2InEndpointRegisters *)(controller_base + 0x900U + endpoint_number * 32U);
        memw();
        unsigned int control_snapshot = endpoint_registers->control;
        unsigned int updated_control = control_snapshot & 0x3fdfffffU;
        if ((control_snapshot & 0x80000000U) == 0) {
            unsigned char transfer_type = device_context->input_endpoints[endpoint_number].transfer_type;
            if ((unsigned char)(transfer_type - 2U) < 2U)
                updated_control |= 0x10000000U;
        }
        memw();
        endpoint_registers->control = updated_control;
        xPortInIsrContext();
        vPortExitCritical(DWC2_DRIVER_LOCK);
    }
    return 0;
}

/* Native entry: 0x403812d0. */
/*
 * Medius v3.4.7 — device application; 0x403812d0.
 *
 * Removes idle dynamic IN work or flushes an idle assigned hardware FIFO, with path-specific
 * transfer-count locking.
 *
 * Calls: xPortInIsrContext, dwc2_remove_scheduled_transfer, vPortExitCritical,
 * xPortEnterCriticalTimeout.
 *
 * Called by: clone_endpoint_halt_changed.
 *
 * Original function-byte SHA-256:
 * d2b4c6f6d92a309f565c97f6296d3feef155aab4955fc4fa2c5d4edcf5ef6d42.
 */

/*
 * Cancels idle IN work; no result or timeout status is returned.
 * bus_id is unchecked; low 7 bits of endpoint_address select IN state regardless
 * of its direction bit. EP0 still reads control once, then returns without writes.
 *
 * Dynamic mode is rechecked under the shared mux. If still dynamic and disabled,
 * removes queued work and clears requested then actual counts before unlocking.
 * A mode change or enabled endpoint unlocks and falls through to the ordinary path.
 *
 * Ordinary cancellation caches the control FIFO nibble, then separately checks
 * EPENA. FIFO 0 or enabled returns. Otherwise enters the mux, reloads controller
 * but retains the earlier FIFO and never rechecks enable/assignment. AHB-idle
 * and flush phases each permit 200000 reads; timeout still clears the empty mask.
 * Unlocks before clearing requested then actual counts. Pointers, flags, FIFO
 * assignment and bitmap are not locally reset. Iteration bounds are not time bounds.
 */

void dwc2_in_fifo_cancel(unsigned char bus_id,unsigned char endpoint_address)
{
    unsigned int endpoint_number = endpoint_address & 0x7fU;
    volatile UsbdControllerBinding *controller_binding = &USBD_CONTROLLERS[bus_id];
    volatile Dwc2DeviceContext *device_context = (volatile Dwc2DeviceContext *)
        (DWC2_CONTEXT_BASE + (unsigned int)bus_id * sizeof(Dwc2DeviceContext));
    if (endpoint_number == 0) {
        unsigned int controller_base = (unsigned int)controller_binding->registers;
        volatile Dwc2InEndpointRegisters *in_endpoint_registers =
            (volatile Dwc2InEndpointRegisters *)(controller_base + 0x900U);
        memw();
        (void)in_endpoint_registers->control; /* Native EP0 path is not read-free. */
        return;
    }
    volatile unsigned char *dynamic_mode_address =
        &USB_DWC2_DYNAMIC_FIFO_MODES[bus_id];
    volatile Dwc2Endpoint *in_transfer = (volatile Dwc2Endpoint *)
        &device_context->input_endpoints[endpoint_number];
    if (*dynamic_mode_address != 0) {
        xPortInIsrContext();
        xPortEnterCriticalTimeout(DWC2_DRIVER_LOCK,0xffffffffU);
        if (*dynamic_mode_address != 0) {
            unsigned int controller_base = (unsigned int)controller_binding->registers;
            volatile Dwc2InEndpointRegisters *in_endpoint_registers =
                (volatile Dwc2InEndpointRegisters *)(controller_base + 0x900U + endpoint_number * 32U);
            memw();
            if ((in_endpoint_registers->control & 0x80000000U) == 0) {
                dwc2_remove_scheduled_transfer(bus_id,endpoint_number,0);
                in_transfer->requested = 0;
                in_transfer->actual = 0;
                xPortInIsrContext();
                vPortExitCritical(DWC2_DRIVER_LOCK);
                return;
            }
        }
        xPortInIsrContext();
        vPortExitCritical(DWC2_DRIVER_LOCK);
    }
    unsigned int controller_base = (unsigned int)controller_binding->registers;
    volatile Dwc2InEndpointRegisters *in_endpoint_registers =
        (volatile Dwc2InEndpointRegisters *)(controller_base + 0x900U + endpoint_number * 32U);
    memw();
    unsigned int cached_fifo_index = (in_endpoint_registers->control >> 22) & 15U;
    if (cached_fifo_index == 0)
        return;
    memw();
    if ((in_endpoint_registers->control & 0x80000000U) != 0)
        return;
    xPortInIsrContext();
    xPortEnterCriticalTimeout(DWC2_DRIVER_LOCK,0xffffffffU);
    controller_base = (unsigned int)controller_binding->registers; /* Fresh base, but keep the earlier FIFO. */
    volatile unsigned int *reset_control = (volatile unsigned int *)(controller_base + 0x10U); /* GRSTCTL */
    memw();
    volatile unsigned int poll_count = 0;
    for (;;) {
        memw();
        unsigned int attempt_count = poll_count + 1U;
        memw();
        poll_count = attempt_count;
        if (attempt_count > 200000U)
            goto clear_empty_interrupt;
        memw();
        if ((*reset_control & 0x80000000U) != 0) /* AHBIDL */
            break;
    }
    memw();
    poll_count = 0;
    memw();
    *reset_control = (cached_fifo_index << 6) | 0x20U; /* TXFNUM / TXFFLSH */
    for (;;) {
        memw();
        unsigned int attempt_count = poll_count + 1U;
        memw();
        poll_count = attempt_count;
        if (attempt_count > 200000U)
            break;
        memw();
        if ((*reset_control & 0x20U) == 0)
            break;
    }
clear_empty_interrupt:
    {
        volatile unsigned int *fifo_empty_mask_address = (volatile unsigned int *)(controller_base + 0x834U); /* DIEPEMPMSK */
        memw();
        unsigned int enabled_interrupts = *fifo_empty_mask_address;
        unsigned int remaining_interrupts = enabled_interrupts & ~(1U << (endpoint_number & 31U));
        memw();
        *fifo_empty_mask_address = remaining_interrupts;
    }
    xPortInIsrContext();
    vPortExitCritical(DWC2_DRIVER_LOCK);
    /* Ordinary cancellation clears counts AFTER the lock is released. */
    in_transfer->requested = 0;
    in_transfer->actual = 0;
}

/* Native entry: 0x40381424. */
/*
 * Medius v3.4.7 — device application; 0x40381424.
 *
 * Reads one selected endpoint control snapshot and stores STALL bit21 as a single output byte.
 *
 * Called by: usbd_setup_request_handler.
 *
 * Original function-byte SHA-256:
 * 4aa3fb4b0a2e9017f76af1d695a1dadd573ff29347380eabd329d9f9216524e5.
 */

/*
 * Stores one STALL-bit snapshot as a 0/1 byte through stalled_result.
 * bus_id is unchecked; endpoint_address uses bit 7 for IN, low 7 for register
 * index. Reads the current controller, executes MEMW, then reads control once.
 * stalled_result must be writable; no NULL/index check, hardware write or lock.
 * Returns 0. The sampled bit does not confirm a USB handshake.
 */

int usbd_ep_is_stalled(unsigned char bus_id,unsigned char endpoint_address,unsigned char *stalled_result)
{
    unsigned int controller_base = (unsigned int)USBD_CONTROLLERS[bus_id].registers;
    unsigned int endpoint_number = endpoint_address & 0x7fU;
    unsigned int direction_offset = (endpoint_address & 0x80U) != 0 ? 0x900U : 0xb00U;
    const volatile unsigned int *endpoint_control_address = (const volatile unsigned int *)
        (controller_base + direction_offset + endpoint_number * 32U);
    memw();
    unsigned int control_snapshot = *endpoint_control_address;
    *stalled_result = (unsigned char)((control_snapshot >> 21) & 1U);
    return 0;
}

/* Native entry: 0x40381460. */
/*
 * Medius v3.4.7 — device application; 0x40381460.
 *
 * Publishes an IN transfer and selects immediate FIFO service, dynamic queueing or DMA, preserving
 * distinct zero-length and failure paths.
 *
 * Calls: xPortInIsrContext, dwc2_tx_fifo_empty_process, dwc2_schedule_in, usbd_get_ep_mult,
 * vPortExitCritical, xPortEnterCriticalTimeout.
 *
 * Called by: usb_device_write_aligned.
 *
 * Original function-byte SHA-256:
 * 8d9aa7d8b9a10ae6620812a932261657c24aa53fb4e84cd03a4fd253ae47d2c8.
 */

/*
 * Submits an asynchronous IN transfer using borrowed transfer_buffer storage.
 * bus_id is unchecked; low 7 bits of endpoint_address always select IN storage.
 * Retains the raw address for multiplier lookup and low 4 bits for empty-mask bit.
 * requested_length is a full word; EP0 caps a positive request to software MPS.
 * Returns -1 for NULL/nonzero length, -2 for nonzero endpoint hardware MPS 0,
 * otherwise 0. Misalignment self-loops before state access. Software MPS 0 can
 * fault at native QUOU after partial state publication; no replacement guard.
 *
 * Clears cancelled and publishes buffers/counts before locking. Retains EP0 and
 * nonzero endpoint store order, separate packet/size clears and fresh MMIO reads.
 * Original zero length arms one packet and skips DMA/type/parity/empty-mask work;
 * dynamic nonzero endpoints schedule zero regardless of DMA. Positive EP0 cap 0
 * stays on the positive path. Nonzero packet arithmetic wraps, with hardware
 * packet and size fields narrowed independently to 10 and 19 bits.
 *
 * Type 1 programs frame parity through separate RMWs. Cached type 1/3 calls the
 * multiplier getter, then reloads controller and ORs its result into fresh size.
 * Under the mux, samples DMA before dynamic mode: DMA takes precedence for a
 * positive request. Dynamic mode delegates scheduling; otherwise arms locally.
 * A positive static type-3 transfer services FIFO immediately, then reads actual
 * before requested. Empty-mask writes retain the arm-time controller across that
 * service. Unlocks before return. No busy/capacity check, copy or ownership transfer;
 * buffer lifetime must cover queued/FIFO/DMA use.
 */

int usbd_ep_start_write(unsigned char bus_id,unsigned char endpoint_address,unsigned char *transfer_buffer,unsigned int requested_length)
{
    if (((unsigned int)transfer_buffer & 3U) != 0) {
        __asm__ volatile ("1: j 1b" ::: "memory");
        __builtin_unreachable();
    }
    if (transfer_buffer == 0 && requested_length != 0)
        return -1;
    volatile Dwc2DeviceContext *device_context = (volatile Dwc2DeviceContext *)
        (DWC2_CONTEXT_BASE + (unsigned int)bus_id * sizeof(Dwc2DeviceContext));
    volatile UsbdControllerBinding *controller_binding = &USBD_CONTROLLERS[bus_id];
    unsigned int controller_base = (unsigned int)controller_binding->registers;
    unsigned int endpoint_number = endpoint_address & 0x7fU;
    volatile Dwc2InEndpointRegisters *in_endpoint_registers =
        (volatile Dwc2InEndpointRegisters *)(controller_base + 0x900U + endpoint_number * 32U);
    volatile Dwc2Endpoint *in_transfer = (volatile Dwc2Endpoint *)
        ((unsigned int)device_context + __builtin_offsetof(Dwc2DeviceContext,input_endpoints) + endpoint_number * sizeof(Dwc2Endpoint));
    if (endpoint_number != 0) {
        memw();
        if ((in_endpoint_registers->control & 0x7ffU) == 0)
            return -2;
    }
    in_transfer->cancelled = 0;
    memw();
    unsigned int transfer_size = in_endpoint_registers->transfer_size;
    if (endpoint_number == 0) {
        in_transfer->buffer = transfer_buffer;
        in_transfer->initial_buffer = transfer_buffer;
        in_transfer->requested = requested_length;
        in_transfer->actual = 0;
    } else {
        in_transfer->actual = 0;
        in_transfer->buffer = transfer_buffer;
        in_transfer->initial_buffer = transfer_buffer;
        in_transfer->requested = requested_length;
    }
    memw();
    in_endpoint_registers->transfer_size = transfer_size & 0xe007ffffU;
    memw();
    transfer_size = in_endpoint_registers->transfer_size;
    memw();
    in_endpoint_registers->transfer_size = transfer_size & 0xfff80000U;
    if (requested_length == 0) {
        memw();
        transfer_size = in_endpoint_registers->transfer_size;
        memw();
        in_endpoint_registers->transfer_size = transfer_size | 0x80000U;
        xPortInIsrContext();
        xPortEnterCriticalTimeout(DWC2_DRIVER_LOCK,0xffffffffU);
        if (endpoint_number != 0 && USB_DWC2_DYNAMIC_FIFO_MODES[bus_id] != 0) {
            dwc2_schedule_in(bus_id,endpoint_number,0);
        } else {
            controller_base = (unsigned int)controller_binding->registers;
            in_endpoint_registers = (volatile Dwc2InEndpointRegisters *)(controller_base + 0x900U + endpoint_number * 32U);
            memw();
            unsigned int endpoint_control = in_endpoint_registers->control;
            memw();
            in_endpoint_registers->control = endpoint_control | 0x84000000U;
        }
        goto unlock_driver;
    }
    if (endpoint_number == 0) {
        unsigned int max_packet_bytes = in_transfer->max_packet;
        memw();
        transfer_size = in_endpoint_registers->transfer_size;
        requested_length = requested_length < max_packet_bytes ? requested_length : max_packet_bytes;
        in_transfer->requested = requested_length;
        memw();
        in_endpoint_registers->transfer_size = transfer_size | 0x80000U;
        memw();
        transfer_size = in_endpoint_registers->transfer_size;
        memw();
        in_endpoint_registers->transfer_size = transfer_size | requested_length;
    } else {
        unsigned int max_packet_bytes = in_transfer->max_packet;
        unsigned int packet_count_numerator = requested_length - 1U + max_packet_bytes;
        unsigned int packet_count;
        __asm__ volatile ("quou %0,%1,%2" : "=a"(packet_count) : "a"(packet_count_numerator),"a"(max_packet_bytes) : "memory");
        memw();
        transfer_size = in_endpoint_registers->transfer_size;
        memw();
        in_endpoint_registers->transfer_size = transfer_size | ((packet_count & 0x3ffU) << 19);
        memw();
        transfer_size = in_endpoint_registers->transfer_size;
        memw();
        in_endpoint_registers->transfer_size = transfer_size | (requested_length & 0x7ffffU);
    }
    unsigned char transfer_type = in_transfer->transfer_type;
    if (transfer_type == 1) {
        memw();
        unsigned int device_status = ((const volatile Dwc2CoreRegisters *)controller_base)->device_status;
        memw();
        unsigned int endpoint_control = in_endpoint_registers->control;
        if ((device_status & 0x100U) == 0) {
            memw();
            in_endpoint_registers->control = endpoint_control & 0xefffffffU;
            memw();
            endpoint_control = in_endpoint_registers->control;
            memw();
            in_endpoint_registers->control = endpoint_control | 0x20000000U;
        } else {
            memw();
            in_endpoint_registers->control = endpoint_control & 0xdfffffffU;
            memw();
            endpoint_control = in_endpoint_registers->control;
            memw();
            in_endpoint_registers->control = endpoint_control | 0x10000000U;
        }
    }
    if (transfer_type == 1 || transfer_type == 3) {
        memw();
        transfer_size = in_endpoint_registers->transfer_size;
        memw();
        in_endpoint_registers->transfer_size = transfer_size & 0x9fffffffU;
        unsigned char endpoint_multiplier = usbd_get_ep_mult(bus_id,endpoint_address); /* Retain raw direction. */
        controller_base = (unsigned int)controller_binding->registers;
        in_endpoint_registers = (volatile Dwc2InEndpointRegisters *)(controller_base + 0x900U + endpoint_number * 32U);
        memw();
        transfer_size = in_endpoint_registers->transfer_size;
        memw();
        in_endpoint_registers->transfer_size = transfer_size | (((unsigned int)(endpoint_multiplier + 1U) & 3U) << 29);
    }
    xPortInIsrContext();
    xPortEnterCriticalTimeout(DWC2_DRIVER_LOCK,0xffffffffU);
    /* DMA is sampled BEFORE mode, and retained across that later read. */
    unsigned char dma_enabled = device_context->parameters.dma_enabled;
    unsigned char dynamic_mode = 0;
    if (endpoint_number != 0)
        dynamic_mode = USB_DWC2_DYNAMIC_FIFO_MODES[bus_id];
    if (dma_enabled != 0) {
        controller_base = (unsigned int)controller_binding->registers;
        in_endpoint_registers = (volatile Dwc2InEndpointRegisters *)(controller_base + 0x900U + endpoint_number * 32U);
        memw();
        in_endpoint_registers->dma_address = (unsigned int)transfer_buffer;
        memw();
        unsigned int endpoint_control = in_endpoint_registers->control;
        memw();
        in_endpoint_registers->control = endpoint_control | 0x84000000U;
    } else if (dynamic_mode != 0) {
        dwc2_schedule_in(bus_id,endpoint_number,requested_length);
    } else {
        controller_base = (unsigned int)controller_binding->registers;
        in_endpoint_registers = (volatile Dwc2InEndpointRegisters *)(controller_base + 0x900U + endpoint_number * 32U);
        memw();
        unsigned int endpoint_control = in_endpoint_registers->control;
        memw();
        in_endpoint_registers->control = endpoint_control | 0x84000000U;
        if (requested_length != 0) {
            if (endpoint_number != 0 && in_transfer->transfer_type == 3) {
                dwc2_tx_fifo_empty_process(bus_id,endpoint_number);
                unsigned int completed_bytes = in_transfer->actual;
                unsigned int requested_bytes = in_transfer->requested;
                if (completed_bytes >= requested_bytes)
                    goto unlock_driver;
            }
            /* Keep this arm-time controller even if FIFO service changes slot. */
            volatile unsigned int *fifo_empty_mask_address = (volatile unsigned int *)(controller_base + 0x834U);
            memw();
            unsigned int enabled_interrupts = *fifo_empty_mask_address;
            memw();
            *fifo_empty_mask_address = enabled_interrupts | (1U << (endpoint_address & 15U));
        }
    }
unlock_driver:
    xPortInIsrContext();
    vPortExitCritical(DWC2_DRIVER_LOCK);
    return 0;
}

/* Native entry: 0x40381810. */
/*
 * Medius v3.4.7 — device application; 0x40381810.
 *
 * Publishes an OUT receive buffer and arms the endpoint, with cached DMA mode, distinct
 * original-zero behavior and no local lock.
 *
 * Called by: usbd_event_ep0_in_complete_handler, usbd_event_ep0_out_complete_handler, nonzero_control_in_complete,
 * nonzero_control_setup, out_try_rearm, usbd_ep0_thread.
 *
 * Original function-byte SHA-256:
 * 76524074ac8aed036f2142775ec45300296d7e33f9e13bcf0eba1fd7d4153756.
 */

/*
 * Submits an asynchronous OUT receive using borrowed writable transfer_buffer.
 * bus_id is unchecked; low 7 bits of endpoint_address always select OUT storage.
 * Returns -1 for NULL/nonzero length, -2 for nonzero endpoint hardware MPS 0,
 * otherwise 0. Misalignment self-loops before state access. Samples DMA before
 * NULL validation, then caches the controller for the entire call; no local lock.
 *
 * Reads old size before publishing the buffer/counts, preserving different EP0
 * and nonzero store order, then separately clears packet and byte-size fields.
 * Original zero length programs one packet and full software MPS, arms directly,
 * and retains requested 0 and stale DMA address. Positive EP0 caps requested to
 * MPS; cap 0 still follows the positive path. Nonzero packet arithmetic wraps
 * and executes native QUOU; software MPS 0 can fault after partial publication.
 * Hardware packet/size fields narrow independently to 10/19 bits.
 *
 * Positive requests use the cached DMA byte, then freshly sample transfer type.
 * Exact type 1 uses DSTS frame parity and separate control RMWs before arming
 * EPENA | CNAK. No busy/capacity/index check, copy, callback or rollback. Buffer
 * lifetime and DMA/USB completion remain asynchronous.
 */

int usbd_ep_start_read(unsigned char bus_id,unsigned char endpoint_address,unsigned char *transfer_buffer,unsigned int requested_length)
{
    if (((unsigned int)transfer_buffer & 3U) != 0) {
        __asm__ volatile ("1: j 1b" ::: "memory"); /* Native alignment guard never returns. */
        __builtin_unreachable();
    }
    volatile Dwc2DeviceContext *device_context = (volatile Dwc2DeviceContext *)
        (DWC2_CONTEXT_BASE + (unsigned int)bus_id * sizeof(Dwc2DeviceContext));
    unsigned char dma_enabled = device_context->parameters.dma_enabled;
    if (transfer_buffer == 0 && requested_length != 0)
        return -1;
    unsigned int controller_base = (unsigned int)USBD_CONTROLLERS[bus_id].registers;
    unsigned int endpoint_number = endpoint_address & 0x7fU; /* The direction bit never selects IN storage. */
    volatile Dwc2OutEndpointRegisters *out_endpoint_registers =
        (volatile Dwc2OutEndpointRegisters *)(controller_base + 0xb00U + endpoint_number * 32U);
    volatile Dwc2Endpoint *out_transfer = (volatile Dwc2Endpoint *)
        ((unsigned int)device_context + __builtin_offsetof(Dwc2DeviceContext,output_endpoints) + endpoint_number * sizeof(Dwc2Endpoint));
    if (endpoint_number != 0) {
        memw();
        if ((out_endpoint_registers->control & 0x7ffU) == 0)
            return -2;
    }
    memw();
    unsigned int transfer_size = out_endpoint_registers->transfer_size;
    if (endpoint_number == 0) {
        out_transfer->buffer = transfer_buffer;
        out_transfer->requested = requested_length;
        out_transfer->actual = 0;
    } else {
        out_transfer->actual = 0;
        out_transfer->buffer = transfer_buffer;
        out_transfer->requested = requested_length;
    }
    memw();
    out_endpoint_registers->transfer_size = transfer_size & 0xe007ffffU; /* Clear packet count. */
    memw();
    transfer_size = out_endpoint_registers->transfer_size;
    memw();
    out_endpoint_registers->transfer_size = transfer_size & 0xfff80000U; /* Fresh size-field clear. */
    if (requested_length == 0) {
        memw();
        transfer_size = out_endpoint_registers->transfer_size;
        memw();
        out_endpoint_registers->transfer_size = transfer_size | 0x80000U;
        unsigned int max_packet_bytes = out_transfer->max_packet;
        memw();
        transfer_size = out_endpoint_registers->transfer_size;
        memw();
        out_endpoint_registers->transfer_size = transfer_size | max_packet_bytes;
        /* Original-zero request keeps software requested0 and stale DMA address. */
        goto arm_endpoint;
    }
    if (endpoint_number == 0) {
        unsigned int max_packet_bytes = out_transfer->max_packet;
        memw();
        transfer_size = out_endpoint_registers->transfer_size;
        unsigned int accepted_length = max_packet_bytes < requested_length ? max_packet_bytes : requested_length;
        out_transfer->requested = accepted_length;
        memw();
        out_endpoint_registers->transfer_size = transfer_size | 0x80000U;
        memw();
        transfer_size = out_endpoint_registers->transfer_size;
        memw();
        out_endpoint_registers->transfer_size = transfer_size | accepted_length;
    } else {
        unsigned int max_packet_bytes = out_transfer->max_packet;
        unsigned int packet_count_numerator = requested_length - 1U + max_packet_bytes;
        unsigned int packet_count;
        /* Preserve the real QUOU divide-by-zero exception, without C /0 UB. */
        __asm__ volatile ("quou %0,%1,%2" : "=a"(packet_count) : "a"(packet_count_numerator),"a"(max_packet_bytes) : "memory");
        memw();
        transfer_size = out_endpoint_registers->transfer_size;
        memw();
        out_endpoint_registers->transfer_size = transfer_size | ((packet_count & 0x3ffU) << 19);
        memw();
        transfer_size = out_endpoint_registers->transfer_size;
        memw();
        out_endpoint_registers->transfer_size = transfer_size | (requested_length & 0x7ffffU);
    }
    if (dma_enabled != 0) {
        memw();
        out_endpoint_registers->dma_address = (unsigned int)transfer_buffer;
    }
    if (out_transfer->transfer_type == 1) {
        memw();
        unsigned int device_status = ((const volatile Dwc2CoreRegisters *)controller_base)->device_status; /* DSTS */
        memw();
        unsigned int endpoint_control = out_endpoint_registers->control;
        if ((device_status & 0x100U) == 0) {
            memw();
            out_endpoint_registers->control = endpoint_control & 0xefffffffU;
            memw();
            endpoint_control = out_endpoint_registers->control;
            memw();
            out_endpoint_registers->control = endpoint_control | 0x20000000U;
        } else {
            memw();
            out_endpoint_registers->control = endpoint_control & 0xdfffffffU;
            memw();
            endpoint_control = out_endpoint_registers->control;
            memw();
            out_endpoint_registers->control = endpoint_control | 0x10000000U;
        }
    }
arm_endpoint:
    memw();
    unsigned int endpoint_control = out_endpoint_registers->control;
    memw();
    out_endpoint_registers->control = endpoint_control | 0x84000000U; /* EPENA | CNAK */
    return 0;
}

/* Native entry: 0x40381a40. */
/*
 * Medius v3.4.7 — device application; 0x40381a40.
 *
 * Services device RX, endpoint completion, reset/enumeration, dynamic FIFO EOPF scheduling and
 * global USB events.
 *
 * Calls: dwc2_ep_read, usbd_get_ep0_next_state, usbd_event_ep_out_complete_handler, dwc2_abort_ep0_in,
 * ep0_process_setup, nonzero_control_setup, usb_in_endpoint_activity_update, usbd_event_ep_in_complete_handler,
 * xPortInIsrContext, xPortEnterCriticalTimeout, dwc2_tx_fifo_empty_process, vPortExitCritical,
 * dwc2_fifo_priority_eligible, dwc2_release_idle_fifo, memset, usbd_reset_event,
 * usbd_dwc2_get_system_clock, memmove, dwc2_endpoint_queue_insert, dwc2_rewind_partial_in,
 * dwc2_drain_ready_queue, dwc2_find_free_fifo, usb_frame_schedule_reports, usbd_event_suspend_handler,
 * usbd_event_resume_handler.
 *
 * Called by: usb_device_irq_trampoline.
 *
 * Original function-byte SHA-256:
 * 6782e36efa4f5da8f5052ceb85de6cf6af69cf59391e15102250213c4adbe043.
 */

/*
 * Services device interrupts selected by one captured pending-status snapshot.
 * bus_id is a raw byte index into controller/context/queue storage; unchecked.
 * Returns no value. Reads status, mask, then status again before the zero/host
 * gates. Later acknowledgements and callbacks do not refresh pending_interrupts.
 *
 * Non-DMA RX pops one status word. Data advances a freshly reread buffer pointer;
 * SETUP copies the reported 11-bit length into context without an eight-byte cap.
 * OUT/IN endpoints are visited in ascending order from captured routing masks.
 * Raw endpoint status is acknowledged before masking. Completion keeps native
 * residue/count read order, count stores, callback snapshots and EP0 state rechecks.
 * Simultaneous SETUP can abort IN EP0 before dispatch and conditionally rearm DMA.
 *
 * Dynamic IN completion unlocks around callbacks, then rechecks mode, assignment,
 * EPENA and priority before FIFO release. FIFO-empty service has its own DMA/mode
 * gates and mux. Cached controller pointers are retained or reloaded at the
 * original boundaries; MMIO reads and separate RMWs remain explicit.
 *
 * Reset acknowledges before entering the mux. Four FIFO wait phases each admit
 * 200000 MMIO reads and continue after timeout. Resets endpoints 0 through the
 * hardware count, clears both 16-record software arrays, and notifies after unlock.
 * Enumeration uses unsigned clock ranges for turnaround and separate TRDT RMWs.
 *
 * Endpoint-mismatch/EOPF handling promotes queued token endpoints, tracks packet
 * progress and uses wrapped 11-bit frame age > interval + 1 to request disable.
 * Its 500-read poll is followed by an independent final EPENA read. Only a clear
 * final snapshot clears pending and permits rewind. Exiting dynamic mode retains
 * queue/bitmap checks and unchecked allocator results. Calls the frame handler
 * after unlock on every finite EOPF path; ordinary SOF is ignored here.
 *
 * Suspend/resume acknowledge before callbacks. OTG acknowledgement ORs two fresh
 * reads. Iteration bounds do not establish hardware timing or quiescence.
 */

void USBD_IRQHandler(unsigned char bus_id)
{
    unsigned int context_address = DWC2_CONTEXT_BASE + (unsigned int)bus_id * 996U;
    volatile Dwc2DeviceContext *device_context = (volatile Dwc2DeviceContext *)context_address;
    volatile UsbdControllerBinding *controller_binding = &USBD_CONTROLLERS[bus_id];
    volatile unsigned char *dynamic_mode_address = &USB_DWC2_DYNAMIC_FIFO_MODES[bus_id];
    volatile unsigned char *allocated_fifo_bitmap_address = &DWC2_ALLOCATED[bus_id];
    volatile EndpointQueue *ready_queue = (volatile EndpointQueue *)
        (DWC2_READY_BASE + (unsigned int)bus_id * 17U);
    volatile EndpointQueue *token_wait_queue = (volatile EndpointQueue *)
        (DWC2_TOKEN_WAIT_BASE + (unsigned int)bus_id * 17U);
    volatile Dwc2CoreRegisters *controller_registers = controller_binding->registers;
    memw();
    unsigned int first_status = controller_registers->interrupt_status;
    memw();
    unsigned int interrupt_mask = controller_registers->interrupt_mask;
    memw();
    unsigned int second_status = controller_registers->interrupt_status;
    unsigned int pending_interrupts = first_status & interrupt_mask;
    if (pending_interrupts == 0 || (second_status & 1U) != 0)
        return;
    unsigned char dma_enabled = device_context->parameters.dma_enabled;
    if (dma_enabled == 0 && (pending_interrupts & 0x10U) != 0) {
        {
            memw();
            unsigned int register_snapshot = controller_registers->interrupt_mask;
            memw();
            controller_registers->interrupt_mask = register_snapshot & 0xffffffefU;
        }
        memw();
        unsigned int receive_status = controller_registers->receive_status_pop;
        unsigned int packet_status = (receive_status >> 17) & 15U;
        unsigned int received_bytes = (receive_status >> 4) & 2047U;
        if (packet_status == 2 && received_bytes != 0) {
            unsigned int endpoint_number = receive_status & 15U;
            volatile Dwc2Endpoint *endpoint_transfer = &device_context->output_endpoints[endpoint_number];
            unsigned char *receive_buffer = endpoint_transfer->buffer;
            dwc2_ep_read(bus_id,receive_buffer,(unsigned short)received_bytes);
            unsigned char *current_buffer = endpoint_transfer->buffer;
            controller_registers = controller_binding->registers;
            endpoint_transfer->buffer = (unsigned char *)((unsigned int)current_buffer + received_bytes);
        } else if (packet_status == 6) {
            dwc2_ep_read(bus_id,(unsigned char *)context_address,(unsigned short)received_bytes);
            controller_registers = controller_binding->registers;
        }
        {
            memw();
            unsigned int register_snapshot = controller_registers->interrupt_mask;
            memw();
            controller_registers->interrupt_mask = register_snapshot | 0x10U;
        }
    }
    if (pending_interrupts & 0x80000U) {
        controller_registers = controller_binding->registers;
        memw();
        unsigned int all_endpoint_status = controller_registers->all_endpoint_status;
        memw();
        unsigned int all_endpoint_mask = controller_registers->all_endpoint_mask;
        unsigned int selected_endpoints = (all_endpoint_status & all_endpoint_mask) >> 16;
        unsigned int endpoint_number = 0;
        while (selected_endpoints != 0) {
            if (selected_endpoints & 1U) {
                controller_registers = controller_binding->registers;
                volatile Dwc2OutEndpointRegisters *endpoint_registers =
                    (volatile Dwc2OutEndpointRegisters *)
                    ((unsigned int)controller_registers + 0xb00U + (endpoint_number & 65535U) * 32U);
                memw();
                unsigned int raw_endpoint_interrupts = endpoint_registers->interrupt_status;
                memw();
                endpoint_registers->interrupt_status = raw_endpoint_interrupts;
                memw();
                unsigned int out_interrupt_mask = controller_registers->out_endpoint_mask;
                unsigned int endpoint_interrupts = raw_endpoint_interrupts & out_interrupt_mask;
                unsigned int setup_pending = endpoint_interrupts & 8U;
                volatile Dwc2Endpoint *endpoint_transfer = &device_context->output_endpoints[endpoint_number];
                if (endpoint_interrupts & 1U) {
                    if (endpoint_number == 0) {
                        unsigned char ep0_next_state = usbd_get_ep0_next_state(bus_id);
                        if (ep0_next_state != 0) {
                            unsigned int requested_bytes = endpoint_transfer->requested;
                            unsigned int completed_bytes = requested_bytes;
                            if (requested_bytes != 0) {
                                controller_registers = controller_binding->registers;
                                volatile Dwc2OutEndpointRegisters *ep0_registers =
                                    (volatile Dwc2OutEndpointRegisters *)((unsigned int)controller_registers + 0xb00U);
                                memw();
                                unsigned int remaining_transfer_size_word = ep0_registers->transfer_size;
                                completed_bytes = requested_bytes - (remaining_transfer_size_word & 0x7ffffU);
                            }
                            endpoint_transfer->actual = completed_bytes;
                            endpoint_transfer->requested = 0;
                            usbd_event_ep_out_complete_handler(bus_id,0,completed_bytes);
                            ep0_next_state = usbd_get_ep0_next_state(bus_id);
                            if (ep0_next_state == 0) {
                                controller_registers = controller_binding->registers;
                                unsigned char ep0_dma_enabled = device_context->parameters.dma_enabled;
                                volatile Dwc2OutEndpointRegisters *ep0_registers =
                                    (volatile Dwc2OutEndpointRegisters *)((unsigned int)controller_registers + 0xb00U);
                                memw();
                                ep0_registers->transfer_size = 0x20080008U;
                                if (ep0_dma_enabled != 0) {
                                    memw();
                                    ep0_registers->dma_address = context_address;
                                    {
                                        memw();
                                        unsigned int register_snapshot = ep0_registers->control;
                                        memw();
                                        ep0_registers->control = register_snapshot | 0x80008000U;
                                    }
                                }
                            } else if (setup_pending != 0) {
                                controller_registers = controller_binding->registers;
                            }
                        } else if (setup_pending != 0) {
                            controller_registers = controller_binding->registers;
                        }
                    } else {
                        memw();
                        unsigned int remaining_transfer_size_word = endpoint_registers->transfer_size;
                        unsigned int requested_bytes = endpoint_transfer->requested;
                        unsigned int completed_bytes = requested_bytes - (remaining_transfer_size_word & 0x7ffffU);
                        endpoint_transfer->actual = completed_bytes;
                        endpoint_transfer->requested = 0;
                        usbd_event_ep_out_complete_handler(bus_id,(unsigned char)endpoint_number,completed_bytes);
                        if (setup_pending != 0) {
                            controller_registers = controller_binding->registers;
                            endpoint_registers = (volatile Dwc2OutEndpointRegisters *)
                                ((unsigned int)controller_registers + 0xb00U + (endpoint_number & 65535U) * 32U);
                        }
                    }
                }
                if (setup_pending != 0) {
                    if (endpoint_number == 0) {
                        volatile Dwc2InEndpointRegisters *ep0_registers =
                            (volatile Dwc2InEndpointRegisters *)((unsigned int)controller_registers + 0x900U);
                        memw();
                        if (ep0_registers->control & 0x80000000U)
                            dwc2_abort_ep0_in(bus_id);
                        ep0_process_setup(bus_id,(volatile UsbSetupPacket *)context_address);
                    } else {
                        memw();
                        endpoint_registers->transfer_size = 0x20080008U;
                        nonzero_control_setup(bus_id,(unsigned char)endpoint_number,(unsigned char *)context_address);
                    }
                }
            }
            selected_endpoints >>= 1;
            ++endpoint_number;
        }
    }
    if (pending_interrupts & 0x40000U) {
        controller_registers = controller_binding->registers;
        memw();
        unsigned int all_endpoint_status = controller_registers->all_endpoint_status;
        memw();
        unsigned int all_endpoint_mask = controller_registers->all_endpoint_mask;
        unsigned int selected_endpoints = (all_endpoint_status & all_endpoint_mask) & 65535U;
        unsigned int endpoint_number = 0;
        while (selected_endpoints != 0) {
            if (selected_endpoints & 1U) {
                controller_registers = controller_binding->registers;
                memw();
                unsigned int in_interrupt_mask = controller_registers->device_in_endpoint_mask;
                memw();
                unsigned int fifo_empty_interrupt_mask = controller_registers->device_in_fifo_empty_mask;
                volatile Dwc2InEndpointRegisters *endpoint_registers =
                    (volatile Dwc2InEndpointRegisters *)
                    ((unsigned int)controller_registers + 0x900U + (endpoint_number & 65535U) * 32U);
                memw();
                unsigned int raw_endpoint_interrupts = endpoint_registers->interrupt_status;
                memw();
                endpoint_registers->interrupt_status = raw_endpoint_interrupts;
                unsigned int endpoint_interrupts = raw_endpoint_interrupts & (in_interrupt_mask | (((fifo_empty_interrupt_mask >> (endpoint_number & 15U)) & 1U) << 7));
                if ((endpoint_interrupts & 0x2001U) == 0x2000U)
                    usb_in_endpoint_activity_update(bus_id,endpoint_number);
                volatile Dwc2Endpoint *endpoint_transfer = &device_context->input_endpoints[endpoint_number];
                if (endpoint_interrupts & 1U) {
                    if (endpoint_number == 0) {
                        controller_registers = controller_binding->registers;
                        volatile Dwc2InEndpointRegisters *ep0_registers =
                            (volatile Dwc2InEndpointRegisters *)((unsigned int)controller_registers + 0x900U);
                        memw();
                        unsigned int remaining_transfer_size_word = ep0_registers->transfer_size;
                        unsigned int requested_bytes = endpoint_transfer->requested;
                        unsigned int completed_bytes = requested_bytes - (remaining_transfer_size_word & 0x7ffffU);
                        endpoint_transfer->actual = completed_bytes;
                        endpoint_transfer->requested = 0;
                        usbd_event_ep_in_complete_handler(bus_id,0x80,completed_bytes);
                        unsigned char ep0_next_state = usbd_get_ep0_next_state(bus_id);
                        if (ep0_next_state == 0) {
                            controller_registers = controller_binding->registers;
                            unsigned char ep0_dma_enabled = device_context->parameters.dma_enabled;
                            volatile Dwc2OutEndpointRegisters *ep0_out_registers =
                                (volatile Dwc2OutEndpointRegisters *)((unsigned int)controller_registers + 0xb00U);
                            memw();
                            ep0_out_registers->transfer_size = 0x20080008U;
                            if (ep0_dma_enabled != 0) {
                                memw();
                                ep0_out_registers->dma_address = context_address;
                                {
                                    memw();
                                    unsigned int register_snapshot = ep0_out_registers->control;
                                    memw();
                                    ep0_out_registers->control = register_snapshot | 0x80008000U;
                                }
                            } else if (endpoint_interrupts & 0x80U) {
                                xPortInIsrContext();
                                xPortEnterCriticalTimeout(DWC2_DRIVER_LOCK,0xffffffffU);
                                dwc2_tx_fifo_empty_process(bus_id,0);
                                xPortInIsrContext();
                                vPortExitCritical(DWC2_DRIVER_LOCK);
                            }
                            goto next_input_endpoint;
                        }
                    } else {
                        unsigned int requested_bytes = endpoint_transfer->requested;
                        controller_registers = controller_binding->registers;
                        volatile Dwc2InEndpointRegisters *current_endpoint_registers =
                            (volatile Dwc2InEndpointRegisters *)
                            ((unsigned int)controller_registers + 0x900U + (endpoint_number & 65535U) * 32U);
                        memw();
                        unsigned int remaining_transfer_size_word = current_endpoint_registers->transfer_size;
                        unsigned int completed_bytes = requested_bytes - (remaining_transfer_size_word & 0x7ffffU);
                        unsigned char completion_dynamic_snapshot = *dynamic_mode_address;
                        endpoint_transfer->actual = completed_bytes;
                        endpoint_transfer->requested = 0;
                        unsigned char callback_endpoint = (unsigned char)endpoint_number | 0x80;
                        if (completion_dynamic_snapshot != 0) {
                            xPortInIsrContext();
                            xPortEnterCriticalTimeout(DWC2_DRIVER_LOCK,0xffffffffU);
                            if (*dynamic_mode_address != 0) {
                                unsigned char completed_fifo_index = endpoint_transfer->fifo_index;
                                xPortInIsrContext();
                                vPortExitCritical(DWC2_DRIVER_LOCK);
                                unsigned int callback_completed_bytes = endpoint_transfer->actual;
                                usbd_event_ep_in_complete_handler(bus_id,callback_endpoint,callback_completed_bytes);
                                if (completed_fifo_index != 0) {
                                    xPortInIsrContext();
                                    xPortEnterCriticalTimeout(DWC2_DRIVER_LOCK,0xffffffffU);
                                    unsigned char current_dynamic_mode = *dynamic_mode_address;
                                    endpoint_transfer->disable_pending = 0;
                                    if (current_dynamic_mode != 0 && endpoint_transfer->fifo_index == completed_fifo_index) {
                                        controller_registers = controller_binding->registers;
                                        current_endpoint_registers = (volatile Dwc2InEndpointRegisters *)
                                            ((unsigned int)controller_registers + 0x900U + (endpoint_number & 65535U) * 32U);
                                        memw();
                                        unsigned int endpoint_control = current_endpoint_registers->control;
                                        if ((endpoint_control & 0x80000000U) == 0 &&
                                            dwc2_fifo_priority_eligible(bus_id,endpoint_number) == 0)
                                            dwc2_release_idle_fifo(bus_id,endpoint_number);
                                    }
                                    xPortInIsrContext();
                                    vPortExitCritical(DWC2_DRIVER_LOCK);
                                }
                                goto input_fifo_empty;
                            }
                            xPortInIsrContext();
                            vPortExitCritical(DWC2_DRIVER_LOCK);
                            completed_bytes = endpoint_transfer->actual;
                        }
                        usbd_event_ep_in_complete_handler(bus_id,callback_endpoint,completed_bytes);
                    }
                }
input_fifo_empty:
                ;
                unsigned char fifo_dma_enabled = device_context->parameters.dma_enabled;
                if (fifo_dma_enabled == 0 && (endpoint_interrupts & 0x80U) != 0) {
                    xPortInIsrContext();
                    xPortEnterCriticalTimeout(DWC2_DRIVER_LOCK,0xffffffffU);
                    if (endpoint_number == 0 || *dynamic_mode_address == 0 || endpoint_transfer->fifo_index != 0) {
                        dwc2_tx_fifo_empty_process(bus_id,endpoint_number);
                    } else {
                        controller_registers = controller_binding->registers;
                        memw();
                        unsigned int fifo_empty_interrupt_mask_snapshot = controller_registers->device_in_fifo_empty_mask;
                        memw();
                        controller_registers->device_in_fifo_empty_mask = fifo_empty_interrupt_mask_snapshot & ~(1U << (endpoint_number & 31U));
                    }
                    xPortInIsrContext();
                    vPortExitCritical(DWC2_DRIVER_LOCK);
                }
            }
next_input_endpoint:
            selected_endpoints >>= 1;
            ++endpoint_number;
        }
    }
    if (pending_interrupts & 0x1000U) {
        controller_registers = controller_binding->registers;
        memw();
        controller_registers->interrupt_status = 0x1000;
        {
            memw();
            unsigned int register_snapshot = controller_registers->device_control;
            memw();
            controller_registers->device_control = register_snapshot & 0xfffffffeU;
        }
        xPortInIsrContext();
        xPortEnterCriticalTimeout(DWC2_DRIVER_LOCK,0xffffffffU);
        controller_registers = controller_binding->registers;
        memw();
        volatile unsigned int tx_poll_count = 0;
        for (;;) {
            memw();
            unsigned int attempt_count = tx_poll_count + 1U;
            memw();
            tx_poll_count = attempt_count;
            if (attempt_count > 200000U)
                goto reset_receive;
            memw();
            if (controller_registers->reset_control & 0x80000000U)
                break;
        }
        memw();
        tx_poll_count = 0;
        memw();
        controller_registers->reset_control = 0x420;
        for (;;) {
            memw();
            unsigned int attempt_count = tx_poll_count + 1U;
            memw();
            tx_poll_count = attempt_count;
            if (attempt_count > 200000U)
                break;
            memw();
            if ((controller_registers->reset_control & 0x20U) == 0)
                break;
        }
reset_receive:
        ;
        memw();
        volatile unsigned int rx_poll_count = 0;
        for (;;) {
            memw();
            unsigned int attempt_count = rx_poll_count + 1U;
            memw();
            rx_poll_count = attempt_count;
            if (attempt_count > 200000U)
                goto reset_endpoints;
            memw();
            if (controller_registers->reset_control & 0x80000000U)
                break;
        }
        memw();
        rx_poll_count = 0;
        memw();
        controller_registers->reset_control = 0x10;
        for (;;) {
            memw();
            unsigned int attempt_count = rx_poll_count + 1U;
            memw();
            rx_poll_count = attempt_count;
            if (attempt_count > 200000U)
                break;
            memw();
            if ((controller_registers->reset_control & 0x10U) == 0)
                break;
        }
reset_endpoints:
        ;
        unsigned int reset_endpoint_count = (device_context->core_capabilities >> 15) & 15U;
        volatile Dwc2InEndpointRegisters *in_endpoint_registers =
            (volatile Dwc2InEndpointRegisters *)((unsigned int)controller_registers + 0x900U);
        volatile Dwc2OutEndpointRegisters *out_endpoint_registers =
            (volatile Dwc2OutEndpointRegisters *)((unsigned int)controller_registers + 0xb00U);
        memw();
        in_endpoint_registers->control = 0x08000000;
        memw();
        out_endpoint_registers->control = 0x08000000;
        for (unsigned int endpoint_number = 0;; ++endpoint_number) {
            memw();
            in_endpoint_registers->transfer_size = 0;
            memw();
            in_endpoint_registers->interrupt_status = 0xfbff;
            memw();
            out_endpoint_registers->transfer_size = 0;
            memw();
            out_endpoint_registers->interrupt_status = 0xfbff;
            if (endpoint_number == reset_endpoint_count)
                break;
            ++in_endpoint_registers;
            ++out_endpoint_registers;
            {
                memw();
                unsigned int register_snapshot = in_endpoint_registers->control;
                memw();
                in_endpoint_registers->control = register_snapshot & 0x3fdfffffU;
            }
            {
                memw();
                unsigned int register_snapshot = out_endpoint_registers->control;
                memw();
                out_endpoint_registers->control = register_snapshot & 0x3fdfffffU;
            }
            memw();
            unsigned int in_endpoint_control = in_endpoint_registers->control;
            memw();
            in_endpoint_registers->control = (in_endpoint_control & 0x80000000U) != 0 ? 0x48000000U : 0;
            memw();
            unsigned int out_endpoint_control = out_endpoint_registers->control;
            memw();
            out_endpoint_registers->control = (out_endpoint_control & 0x80000000U) != 0 ? 0x48000000U : 0;
        }
        {
            memw();
            unsigned int register_snapshot = controller_registers->all_endpoint_mask;
            memw();
            controller_registers->all_endpoint_mask = register_snapshot | 0x10001U;
        }
        memw();
        controller_registers->out_endpoint_mask = 9;
        memw();
        controller_registers->device_in_endpoint_mask = 1;
        token_wait_queue->count = 0;
        *allocated_fifo_bitmap_address = 0;
        *dynamic_mode_address = 0;
        ready_queue->count = 0;
        memset((void *)(context_address + 100U),0,448);
        memset((void *)(context_address + 548U),0,448);
        xPortInIsrContext();
        vPortExitCritical(DWC2_DRIVER_LOCK);
        usbd_reset_event(bus_id);
    }
    if (pending_interrupts & 0x2000U) {
        controller_registers = controller_binding->registers;
        memw();
        controller_registers->interrupt_status = 0x2000;
        unsigned int controller_clock_hz = usbd_dwc2_get_system_clock();
        controller_registers = controller_binding->registers;
        memw();
        unsigned int device_speed_status = controller_registers->device_status;
        unsigned int turnaround_cycles = 9;
        if (device_speed_status & 2U) {
            if (controller_clock_hz - 14200000U < 800000U)
                turnaround_cycles = 15;
            else if (controller_clock_hz - 15000000U < 1000000U)
                turnaround_cycles = 14;
            else if (controller_clock_hz - 16000000U < 1200000U)
                turnaround_cycles = 13;
            else if (controller_clock_hz - 17200000U < 1300000U)
                turnaround_cycles = 12;
            else if (controller_clock_hz - 18500000U < 1500000U)
                turnaround_cycles = 11;
            else if (controller_clock_hz - 20000000U < 1800000U)
                turnaround_cycles = 10;
            else if (controller_clock_hz - 21800000U < 2200000U)
                turnaround_cycles = 9;
            else if (controller_clock_hz - 24000000U < 3700000U)
                turnaround_cycles = 8;
            else if (controller_clock_hz - 27700000U < 4300000U)
                turnaround_cycles = 7;
            else
                turnaround_cycles = 6;
        }
        {
            memw();
            unsigned int register_snapshot = controller_registers->usb_configuration;
            memw();
            controller_registers->usb_configuration = register_snapshot & 0xffffc3ffU;
        }
        {
            memw();
            unsigned int register_snapshot = controller_registers->usb_configuration;
            memw();
            controller_registers->usb_configuration = register_snapshot | (turnaround_cycles << 10);
        }
        {
            memw();
            unsigned int register_snapshot = controller_registers->device_control;
            memw();
            controller_registers->device_control = register_snapshot | 0x100U;
        }
        unsigned char setup_dma_enabled = device_context->parameters.dma_enabled;
        volatile Dwc2OutEndpointRegisters *ep0_registers =
            (volatile Dwc2OutEndpointRegisters *)((unsigned int)controller_registers + 0xb00U);
        memw();
        ep0_registers->transfer_size = 0x20080008U;
        if (setup_dma_enabled != 0) {
            memw();
            ep0_registers->dma_address = context_address;
            {
                memw();
                unsigned int register_snapshot = ep0_registers->control;
                memw();
                ep0_registers->control = register_snapshot | 0x80008000U;
            }
        }
    }
    if (pending_interrupts & 0x200000U) {
        controller_registers = controller_binding->registers;
        memw();
        controller_registers->interrupt_status = 0x200000;
    }
    if (pending_interrupts & 0x100000U) {
        controller_registers = controller_binding->registers;
        memw();
        controller_registers->interrupt_status = 0x100000;
    }
    if (pending_interrupts & 0x8000U) {
        controller_registers = controller_binding->registers;
        unsigned char frame_dynamic_snapshot = *dynamic_mode_address;
        memw();
        controller_registers->interrupt_status = 0x8000;
        if (frame_dynamic_snapshot != 0) {
            xPortInIsrContext();
            xPortEnterCriticalTimeout(DWC2_DRIVER_LOCK,0xffffffffU);
            if (*dynamic_mode_address != 0) {
                controller_registers = controller_binding->registers;
                memw();
                unsigned int frame_number = (controller_registers->device_status >> 8) & 2047U;
                unsigned char token_wait_count = token_wait_queue->count;
                unsigned char token_queue_cursor = 0;
                while (token_queue_cursor < token_wait_count) {
                    unsigned char endpoint_number = token_wait_queue->entries[token_queue_cursor];
                    volatile Dwc2InEndpointRegisters *endpoint_registers =
                        (volatile Dwc2InEndpointRegisters *)
                        ((unsigned int)controller_registers + 0x900U + (unsigned int)endpoint_number * 32U);
                    memw();
                    unsigned int token_status = endpoint_registers->interrupt_status;
                    if (token_status & 0x2000U) {
                        memw();
                        endpoint_registers->interrupt_status = 0x2000;
                        for (unsigned int queue_entry_index = 0; queue_entry_index < token_wait_count; ++queue_entry_index) {
                            unsigned char queued_endpoint = token_wait_queue->entries[queue_entry_index];
                            if (queued_endpoint == endpoint_number) {
                                unsigned char reduced_queue_count = (unsigned char)(token_wait_count - 1U);
                                token_wait_queue->count = reduced_queue_count;
                                memmove((void *)((unsigned int)token_wait_queue + queue_entry_index),
                                    (void *)((unsigned int)token_wait_queue + queue_entry_index + 1U),(unsigned int)reduced_queue_count - queue_entry_index);
                                break;
                            }
                        }
                        unsigned int is_priority_endpoint = dwc2_fifo_priority_eligible(bus_id,endpoint_number);
                        dwc2_endpoint_queue_insert((unsigned char *)ready_queue,endpoint_number,is_priority_endpoint);
                    } else {
                        token_queue_cursor = (unsigned char)(token_queue_cursor + 1U);
                    }
                    token_wait_count = token_wait_queue->count;
                }
                unsigned int hardware_endpoint_count = (device_context->core_capabilities >> 15) & 15U;
                if (hardware_endpoint_count != 0) {
                    unsigned int endpoint_number = 1;
                    do {
                        volatile Dwc2Endpoint *endpoint_transfer = &device_context->input_endpoints[endpoint_number];
                        if (endpoint_transfer->fifo_index != 0) {
                            controller_registers = controller_binding->registers;
                            volatile Dwc2InEndpointRegisters *endpoint_registers =
                                (volatile Dwc2InEndpointRegisters *)
                                ((unsigned int)controller_registers + 0x900U + (endpoint_number & 65535U) * 32U);
                            memw();
                            unsigned int transfer_size = endpoint_registers->transfer_size;
                            memw();
                            unsigned int endpoint_control = endpoint_registers->control;
                            unsigned char remaining_packet_count = (unsigned char)(transfer_size >> 19);
                            if ((endpoint_control & 0x80000000U) == 0) {
                                if (endpoint_transfer->disable_pending != 0) {
                                    endpoint_transfer->disable_pending = 0;
                                    if (remaining_packet_count != 0)
                                        dwc2_rewind_partial_in(bus_id,endpoint_number,remaining_packet_count);
                                } else if ((endpoint_control & 0x8000U) == 0 ||
                                    dwc2_fifo_priority_eligible(bus_id,endpoint_number) == 0) {
                                    dwc2_release_idle_fifo(bus_id,endpoint_number);
                                }
                            } else {
                                unsigned char previous_packet_count = endpoint_transfer->last_packet_count;
                                if (previous_packet_count != remaining_packet_count) {
                                    endpoint_transfer->last_packet_count = remaining_packet_count;
                                    endpoint_transfer->last_progress_frame = (unsigned short)frame_number;
                                } else if (endpoint_transfer->disable_pending == 0 && endpoint_transfer->cancelled == 0 &&
                                    ready_queue->count != 0 && dwc2_fifo_priority_eligible(bus_id,endpoint_number) == 0) {
                                    unsigned short previous_progress_frame = endpoint_transfer->last_progress_frame;
                                    unsigned char poll_interval = endpoint_transfer->interval;
                                    if (((frame_number - previous_progress_frame) & 2047U) > (unsigned int)poll_interval + 1U) {
                                        memw();
                                        volatile unsigned int disable_poll_count = 0;
                                        endpoint_transfer->disable_pending = 1;
                                        {
                                            memw();
                                            unsigned int register_snapshot = endpoint_registers->control;
                                            memw();
                                            endpoint_registers->control = register_snapshot | 0x08000000U;
                                        }
                                        {
                                            memw();
                                            unsigned int register_snapshot = endpoint_registers->control;
                                            memw();
                                            endpoint_registers->control = register_snapshot | 0x40000000U;
                                        }
                                        for (;;) {
                                            memw();
                                            unsigned int polled_control = endpoint_registers->control;
                                            if ((polled_control & 0x80000000U) == 0)
                                                break;
                                            memw();
                                            unsigned int attempt_count = disable_poll_count + 1U;
                                            memw();
                                            disable_poll_count = attempt_count;
                                            if (attempt_count >= 500U)
                                                break;
                                        }
                                        memw();
                                        unsigned int final_endpoint_control = endpoint_registers->control;
                                        if ((final_endpoint_control & 0x80000000U) == 0) {
                                            endpoint_transfer->disable_pending = 0;
                                            memw();
                                            unsigned int fresh_transfer_size = endpoint_registers->transfer_size;
                                            unsigned char fresh_remaining_packet_count = (unsigned char)(fresh_transfer_size >> 19);
                                            if (fresh_remaining_packet_count != 0)
                                                dwc2_rewind_partial_in(bus_id,endpoint_number,fresh_remaining_packet_count);
                                        }
                                    }
                                }
                            }
                        }
                        hardware_endpoint_count = (device_context->core_capabilities >> 15) & 15U;
                        ++endpoint_number;
                    } while ((endpoint_number & 255U) <= hardware_endpoint_count);
                }
                dwc2_drain_ready_queue(bus_id);
                hardware_endpoint_count = (device_context->core_capabilities >> 15) & 15U;
                unsigned char active_endpoint_count = 0;
                unsigned int last_scanned_controller_base = 0;
                for (unsigned int endpoint_number = 1; endpoint_number <= hardware_endpoint_count; ++endpoint_number) {
                    volatile Dwc2Endpoint *endpoint_transfer = &device_context->input_endpoints[endpoint_number];
                    if (endpoint_transfer->disable_pending != 0)
                        goto frame_unlock;
                    controller_registers = controller_binding->registers;
                    last_scanned_controller_base = (unsigned int)controller_registers;
                    volatile Dwc2InEndpointRegisters *endpoint_registers =
                        (volatile Dwc2InEndpointRegisters *)((unsigned int)controller_registers + 0x900U + endpoint_number * 32U);
                    memw();
                    unsigned int endpoint_control = endpoint_registers->control;
                    if (endpoint_control & 0x8000U)
                        active_endpoint_count = (unsigned char)(active_endpoint_count + 1U);
                }
                if (ready_queue->count != 0 || token_wait_queue->count != 0)
                    goto frame_unlock;
                unsigned int available_fifo_count = device_context->device_capabilities & 15U;
                if (active_endpoint_count > available_fifo_count)
                    goto frame_unlock;
                unsigned char unassigned_endpoint_count = 0;
                for (unsigned int endpoint_number = 1; endpoint_number <= hardware_endpoint_count; ++endpoint_number) {
                    volatile Dwc2InEndpointRegisters *endpoint_registers =
                        (volatile Dwc2InEndpointRegisters *)(last_scanned_controller_base + 0x900U + endpoint_number * 32U);
                    memw();
                    unsigned int endpoint_control = endpoint_registers->control;
                    if ((endpoint_control & 0x8000U) != 0 && device_context->input_endpoints[endpoint_number].fifo_index == 0)
                        unassigned_endpoint_count = (unsigned char)(unassigned_endpoint_count + 1U);
                }
                if (available_fifo_count != 0) {
                    unsigned char allocated_fifo_bitmap = *allocated_fifo_bitmap_address;
                    unsigned char free_fifo_count = 0;
                    for (unsigned int fifo_index = 1; fifo_index <= available_fifo_count; ++fifo_index)
                        free_fifo_count = (unsigned char)(free_fifo_count + (((unsigned int)allocated_fifo_bitmap >> (fifo_index & 31U) & 1U) ^ 1U));
                    if (free_fifo_count < unassigned_endpoint_count)
                        goto frame_unlock;
                } else if (unassigned_endpoint_count != 0) {
                    goto frame_unlock;
                }
                if (hardware_endpoint_count != 0) {
                    controller_registers = controller_binding->registers;
                    for (unsigned int endpoint_number = 1; (endpoint_number & 255U) <= hardware_endpoint_count; ++endpoint_number) {
                        volatile Dwc2InEndpointRegisters *endpoint_registers =
                            (volatile Dwc2InEndpointRegisters *)((unsigned int)controller_registers + 0x900U + endpoint_number * 32U);
                        memw();
                        unsigned int endpoint_control = endpoint_registers->control;
                        volatile Dwc2Endpoint *endpoint_transfer = &device_context->input_endpoints[endpoint_number];
                        if ((endpoint_control & 0x8000U) != 0 && endpoint_transfer->fifo_index == 0) {
                            unsigned int fifo_index = dwc2_find_free_fifo(bus_id,endpoint_number);
                            endpoint_transfer->fifo_index = (unsigned char)fifo_index;
                            memw();
                            unsigned int fresh_endpoint_control = endpoint_registers->control;
                            unsigned char allocated_fifo_bitmap = *allocated_fifo_bitmap_address;
                            memw();
                            endpoint_registers->control = (fresh_endpoint_control & 0x3c3fffffU) | (fifo_index << 22);
                            *allocated_fifo_bitmap_address = (unsigned char)((unsigned int)allocated_fifo_bitmap | (1U << (fifo_index & 31U)));
                        }
                    }
                }
                *dynamic_mode_address = 0;
            }
frame_unlock:
            xPortInIsrContext();
            vPortExitCritical(DWC2_DRIVER_LOCK);
        }
        usb_frame_schedule_reports(bus_id);
    }
    if (pending_interrupts & 0x800U) {
        controller_registers = controller_binding->registers;
        memw();
        controller_registers->interrupt_status = 0x800;
        usbd_event_suspend_handler(bus_id);
    }
    if (pending_interrupts & 0x80000000U) {
        controller_registers = controller_binding->registers;
        memw();
        controller_registers->interrupt_status = 0x80000000U;
        usbd_event_resume_handler(bus_id);
    }
    if (pending_interrupts & 4U) {
        controller_registers = controller_binding->registers;
        memw();
        unsigned int first_otg = controller_registers->otg_interrupt;
        memw();
        unsigned int second_otg = controller_registers->otg_interrupt;
        memw();
        controller_registers->otg_interrupt = first_otg | second_otg;
    }
}

/* Native entry: 0x40382794. */
/*
 * Medius v3.4.7 — device application; 0x40382794.
 *
 * Truncates the registered interrupt argument to a byte and forwards it to the device IRQ.
 *
 * Calls: USBD_IRQHandler.
 *
 * Original function-byte SHA-256:
 * cd3a2f865e46949eb842a52917155632daf6c691e3bb14e523cf7c08c8d6becd.
 */

/*
 * irq_argument: Registered interrupt context; its pointer bits encode the bus number, truncated to
 *   eight bits.
 * Returns: Nothing; returns when the device IRQ handler returns.
 * Requirements/effects: Invokes USBD_IRQHandler once with the encoded bus. This entry supplies no
 *   validation, lock, peripheral acknowledgement or extra scheduling work; those effects belong to
 *   the handler.
 */

void usb_device_irq_trampoline(void *irq_argument)
{
    USBD_IRQHandler((unsigned char)(unsigned int)irq_argument);
}

/* Native entry: 0x403827a0. */
/*
 * Medius v3.4.7 — device application; 0x403827a0.
 *
 * Builds a24-byte device PHY configuration and allocates the shared IRQ only after PHY creation
 * returns success.
 *
 * Calls: esp_intr_alloc, usb_new_phy.
 *
 * Called by: usb_dc_init.
 *
 * Original function-byte SHA-256:
 * bb7ec33d1f446c797064bfe11d1fd7e0fd3dee6206ea6c045719e84d59dd8679.
 */

/*
 * bus_id: Controller number encoded into the interrupt argument using only its low eight bits.
 * Returns: Nothing; PHY and interrupt allocation errors are not propagated.
 * Requirements/effects: Passes one 24-byte PHY configuration: controller 0 (OTG), target 0
 *   (internal), OTG mode 2 (device), speed 0 and NULL external/OTG I/O configurations. Only exact
 *   usb_new_phy success 0 proceeds to esp_intr_alloc(source 38, flags 0x0e, device IRQ trampoline,
 *   bus_low8, shared output slot). IRQ allocation status is ignored. Existing global handle slots
 *   are not cleared before either call, and no failure/reinitialization rollback or lock occurs.
 *   Outputs written by failed callees remain stored. The slots are shared storage across
 *   invocations; flag 0x0e selects allowed interrupt levels and does not itself request a shared
 *   interrupt.
 */

void usb_dc_low_level_init(unsigned int bus_id)
{
    UsbPhyConfig phy_configuration = {0};
    phy_configuration.otg_mode = 2;
    unsigned int phy_creation_status = usb_new_phy(&phy_configuration,
        (UsbPhyHandle *)USB_DEVICE_PHY_HANDLE_SLOT);
    if (phy_creation_status == 0) {
        esp_intr_alloc(38,0x0e,usb_device_irq_trampoline,
            (void *)(bus_id & 255U),(InterruptHandle **)USB_DEVICE_IRQ_HANDLE_SLOT);
    }
}

/* Native entry: 0x403827dc. */
/*
 * Medius v3.4.7 — device application; 0x403827dc.
 *
 * Frees the current shared IRQ handle then deletes the current shared PHY handle, clearing each
 * nonzero slot regardless of returned errors.
 *
 * Calls: esp_intr_free, usb_del_phy.
 *
 * Called by: usb_dc_deinit.
 *
 * Original function-byte SHA-256:
 * 5eea2668e205c85326686628eefc102a83688239e7768508479884efc52b5bca.
 */

/*
 * Returns: Nothing; both delegated release statuses are ignored.
 * Requirements/effects: Samples the shared IRQ handle once, frees it when nonzero and clears that
 *   slot even on error. Then freshly samples the PHY handle, deletes it when nonzero and clears
 *   its slot even on error. IRQ teardown precedes PHY lookup, so a PHY-slot change during IRQ
 *   release affects the following call. A replacement IRQ slot written by its release call is
 *   overwritten by the local clear; changes during the later PHY call survive. No lock, retry,
 *   per-bus selection or rollback occurs. Slot clearing does not prove release or callback
 *   quiescence; callers must establish safe resource lifetime.
 */

void usb_dc_low_level_deinit(void)
{
    InterruptHandle *interrupt_handle = *USB_DEVICE_IRQ_HANDLE_SLOT;
    if (interrupt_handle != 0) {
        esp_intr_free(interrupt_handle);
        *USB_DEVICE_IRQ_HANDLE_SLOT = 0;
    }
    UsbPhyHandle phy_handle = *USB_DEVICE_PHY_HANDLE_SLOT;
    if (phy_handle != 0) {
        usb_del_phy(phy_handle);
        *USB_DEVICE_PHY_HANDLE_SLOT = 0;
    }
}

/* Native entry: 0x40382804. */
/*
 * Medius v3.4.7 — device application; 0x40382804.
 *
 * Copies exactly64 live bytes from the aligned RAM default template to the supplied parameter
 * buffer.
 *
 * Called by: dwc2_device_params.
 *
 * Original function-byte SHA-256:
 * 65aee9a456ea0f5340a4b0599f08e016f3b8b4430ed8c1875409575ab140049f.
 */

/*
 * unused_register_base: Ignored; the native source address is fixed aligned RAM.
 * output_parameters: Writable64-byte destination; alignment selects word or byte stores.
 * Returns: No value.
 * Requirements/effects: Copies sixteen live aligned source words from the RAM defaults without a
 *   helper or lock. Aligned destination receives each word immediately after its source load.
 *   Unaligned destination receives four16-byte blocks: first three words store byte1,2,3,0; fourth
 *   stores0,1,2,3. This order is retained even when buffers overlap, so no memmove or atomic-
 *   snapshot guarantee is made. Source is mutable RAM; later loads can observe intervening writes.
 *   No NULL, capacity or overlap checks occur and no parameter interpretation/DMA override is
 *   added. Generic prefix/tail branches in the shared native copy body are unreachable because
 *   this source is aligned and length is fixed64.
 */

void dwc2_get_user_params(unsigned int unused_register_base,unsigned char *output_parameters)
{
    (void)unused_register_base;
    const volatile unsigned int *default_words = USB_DWC2_DEFAULT_PARAMETER_WORDS;
    if (((unsigned int)output_parameters & 3U) == 0) {
        volatile unsigned int *output_storage = (volatile unsigned int *)output_parameters;
        for (unsigned int word_index = 0; word_index < 16; ++word_index) {
            unsigned int parameter_word = default_words[word_index];
            output_storage[word_index] = parameter_word;
        }
    } else {
        volatile unsigned char *output_storage = output_parameters;
        for (unsigned int block_index = 0; block_index < 4; ++block_index) {
            for (unsigned int word_index = 0; word_index < 4; ++word_index) {
                unsigned int byte_offset = block_index * 16U + word_index * 4U;
                unsigned int parameter_word = default_words[block_index * 4U + word_index];
                /* Native unaligned stores reorder the first three low bytes. */
                if (word_index == 3)
                    output_storage[byte_offset] = (unsigned char)parameter_word;
                output_storage[byte_offset + 1] = (unsigned char)(parameter_word >> 8);
                output_storage[byte_offset + 2] = (unsigned char)(parameter_word >> 16);
                output_storage[byte_offset + 3] = (unsigned char)(parameter_word >> 24);
                if (word_index != 3)
                    output_storage[byte_offset] = (unsigned char)parameter_word;
            }
        }
    }
}

/* Native entry: 0x40382934. */
/* Original function-byte SHA-256:
 * b7a2222b64765cc5e8dcaff3aeebd6df67a1ed1d35a3da31039f2d0fb68adcd6. */
/*
 * Returns one cached 32-bit clock word from RAM at 0x3fcab588, unchanged.
 * Does not measure hardware, convert units, validate freshness or synchronize.
 */
unsigned int usbd_dwc2_get_system_clock(void)
{
    return *(const volatile unsigned int *)0x3fcab588U;
}

/* Native entry: 0x42008a30. */
/*
 * Medius v3.4.7 — device application; 0x42008a30.
 *
 * Loads the shared64-byte defaults then forces device DMA-enable byte2 to zero.
 *
 * Calls: dwc2_get_user_params.
 *
 * Called by: usb_dc_init.
 *
 * Original function-byte SHA-256:
 * cafa879595ac651b1dae7171937162e33a3d76f4ad0496b132bf596979174b41.
 */

/*
 * controller_register_base: Controller base forwarded unchanged to the parameter provider.
 * output_parameters: Writable 64-byte parameter storage, valid for the delegated provider copy.
 * Returns: Nothing.
 * Requirements/effects: Calls dwc2_get_user_params, then writes parameter byte 2 to zero to
 *   disable device DMA. The other 63 bytes retain the provider result. No pointer, length or
 *   hardware-capability check and no lock occur.
 */

void dwc2_device_params(unsigned int controller_register_base,unsigned char *output_parameters)
{
    dwc2_get_user_params(controller_register_base,output_parameters);
    ((volatile Dwc2DeviceParameters *)output_parameters)->dma_enabled = 0;
}

/* Native entry: 0x40394a40. */
/* Original function-byte SHA-256:
 * f4a8285f3ea5020774f27c7a45c68ca6f6badcfc0799aa2cb6ab512b4139a4a7. */
/*
 * Sample64-bit clock even for mask0, then visit selected IN endpoints1..15
 * (bit0 and bits16..31 ignored). MEMW/read each DIEPCTL WORD at bus0 base
 *60080900+32*endpoint. If EPENA(bit31) is set, repeatedly sample clock; break
 * this endpoint when signed modular64 age>=1000us, otherwise MEMW/reread EPENA
 * and stop when clear. All endpoints share the SAME start/budget, not1ms each.
 * Timed-out endpoints do not abort later initial control reads. No USB writes,
 * delay/yield, timeout status or lock; expired age skips the final register
 * reread. Clock rollback/wrap/interrupt delays prevent a wall-time bound.
 */
void dwc2_wait_in_endpoints_disabled(unsigned int endpoint_mask)
{
    unsigned long long start_time_us = esp_timer_get_time();
    for (unsigned int endpoint_number = 1; endpoint_number < 16; ++endpoint_number) {
        if ((endpoint_mask & (1U << endpoint_number)) == 0) continue;
        memw(); unsigned int endpoint_control = DEVICE_DWC2_IN_REGISTERS[endpoint_number].control;
        if ((endpoint_control & 0x80000000U) == 0) continue;
        for (;;) {
            unsigned long long current_time_us = esp_timer_get_time();
            if ((long long)(current_time_us - start_time_us) >= 1000) break;
            memw(); endpoint_control = DEVICE_DWC2_IN_REGISTERS[endpoint_number].control;
            if ((endpoint_control & 0x80000000U) == 0) break;
        }
    }
}
