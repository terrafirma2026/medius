/* Medius v3.4.7 host — link/workers.c.
 * Recovered C and native assembly, grouped for source navigation.
 * Original entry addresses, firmware-byte hashes and function comments follow.
 */

#include "../include/types.h"

/* reconstruction utilities retain native 32-bit address arithmetic when
 * a descriptor index or BYTE ring head is corrupt; no bounds check is added. */
static __inline__ __attribute__((always_inline)) unsigned int
worker_table_address(const volatile void *base,unsigned int index,unsigned int stride)
{
    return (unsigned int)base + index * stride;
}

/* Native entry: 0x4037b590. */
/* Original function-byte SHA-256:
 * ef9554e41f00a869f94a304f049614e6cecada69a8312a6c50ebf338806be788. */
/*
 * Drains fast work, queue 0, queue 1, then queue 2 in that order. After
 * each transmission or wait, selection starts again at the fast-work flag.
 * unused_argument: ignored task context. Returns: never normally returns.
 * Created at priority 13 with a 3072-byte stack and no core affinity.
 *
 * The fast handler is cached BEFORE clearing its pending byte. The byte is
 * cleared even for a NULL handler; only type is initialized before the call.
 * The third handler argument is the 64-byte payload capacity.
 * A nonzero handler length is narrowed to 16 bits by the encoder interface.
 * Type comes from the handler, flags is zero, and encoded capacity is 72.
 * Only a strictly positive signed encoder result publishes the saved length
 * and enters the UART completion wait. No handler-length bound is checked here.
 *
 * Queue 0 bypasses admission. Queue 1 calls admission only for encoded lengths
 * over 200; queue 2 calls it for every peeked item when a handler exists. The
 * callback receives length and the freshly loaded context word. A zero result
 * leaves the item queued and waits one RTOS tick on notification index 0,
 * clearing the count on exit. A blocked queue 1 prevents checking queue 2.
 * If neither lower queue has an item, that wait uses UINT32_MAX instead.
 * Neither wait is a software timer or a guaranteed wall-clock deadline.
 *
 * The selected lower queue handle is reloaded after admission. Its receive
 * result is ignored: the shared scratch length/frame is transmitted even if
 * receive fails. Peek does not reserve an item. Caller/configuration must
 * supply valid 522-byte queues and serialize consumption/reconfiguration;
 * this function adds no queue lock, length validation or retry on TX failure.
 * Fast callbacks must synchronously write at most one type byte and 64 payload
 * bytes and return a suitable length; the payload is otherwise uninitialized.
 * Both scratch buffers are borrowed by transmit_wait. Callback reentry,
 * starvation, peer delivery and physical scheduling are not established here.
 */
void link_transmit_task(void *unused_argument)
{
    (void)unused_argument;
    unsigned char fast_payload[64];
    unsigned char fast_type;
    LinkTxQueueItem *transmit_item = LINK_TX_QUEUE_SCRATCH;
    LinkFastTxFrame *fast_encoded_frame = LINK_TX_FAST_FRAME;
    const volatile LinkTxQueueItem *scratch_view = transmit_item;

    for (;;) {
        for (;;) {
            memw();
            if (LINK_TX_FAST_PENDING == 0)
                break;
            LinkFastTxHandler fast_payload_handler = LINK_TX_FAST_HANDLER;
            memw();
            LINK_TX_FAST_PENDING = 0;
            *(volatile unsigned char *)&fast_type = 0;
            if (fast_payload_handler == NULL)
                continue;
            unsigned int payload_length = fast_payload_handler(&fast_type, fast_payload,
                                                   sizeof(fast_payload));
            if (payload_length == 0)
                continue;
            int encoded_length = link_frame_encode(
                fast_encoded_frame->encoded_frame, 72, fast_type, 0, fast_payload,
                (unsigned short)payload_length);
            if (encoded_length <= 0)
                continue;
            ((volatile LinkFastTxFrame *)fast_encoded_frame)->encoded_length = (unsigned short)encoded_length;
            link_uart_transmit_wait(fast_encoded_frame->encoded_frame,
                                           (unsigned short)encoded_length);
        }

        if (xQueueReceive(LINK_TX_QUEUE_HANDLES.slot[0], transmit_item, 0) == 1) {
            link_uart_transmit_wait(transmit_item->encoded_frame,
                                           scratch_view->encoded_length);
            continue;
        }

        RtosQueue *selected_transmit_queue;
        if (xQueuePeek(LINK_TX_QUEUE_HANDLES.slot[1], transmit_item, 0) == 1) {
            unsigned int encoded_frame_length = scratch_view->encoded_length;
            if (encoded_frame_length > 200) {
                LinkTxAdmissionHandler admission_handler = LINK_TX_ADMISSION;
                if (admission_handler != NULL &&
                    admission_handler(encoded_frame_length, LINK_TX_ADMISSION_CONTEXT) == 0) {
                    ulTaskGenericNotifyTake(0, 1, 1);
                    continue;
                }
            }
            selected_transmit_queue = LINK_TX_QUEUE_HANDLES.slot[1];
        } else if (xQueuePeek(LINK_TX_QUEUE_HANDLES.slot[2], transmit_item, 0) == 1) {
            LinkTxAdmissionHandler admission_handler = LINK_TX_ADMISSION;
            if (admission_handler != NULL) {
                unsigned int queued_length = scratch_view->encoded_length;
                unsigned int admission_context = LINK_TX_ADMISSION_CONTEXT;
                if (admission_handler(queued_length,admission_context) == 0) {
                    ulTaskGenericNotifyTake(0,1,1);
                    continue;
                }
            }
            selected_transmit_queue = LINK_TX_QUEUE_HANDLES.slot[2];
        } else {
            ulTaskGenericNotifyTake(0, 1, 0xffffffffU);
            continue;
        }
        xQueueReceive(selected_transmit_queue, transmit_item, 0);
        link_uart_transmit_wait(transmit_item->encoded_frame,
                                       scratch_view->encoded_length);
    }
}

/* Native entry: 0x4037f7ec. */
/* Original function-byte SHA-256:
 * f66479ea30fde0a9e1507ad1674f12225f71ea0be44aea1162bf847093fe5509. */
/*
 * UART1 receive worker: priority12/core0 with an8192-byte stack in this build.
 * unused_argument is the unused task context. Never returns normally.
 * Requires initialized kernel state, sole-consumer ownership and valid live
 * queue/ring/handler storage. No CRC, payload-length, cursor-range or lifetime
 * validation is performed here. No independent software timer is created.
 *
 * Wait on notification index0, clearing its count, for up to100 kernel ticks.
 * Scheduling and preemption can delay execution after that timeout. Repeatedly
 * drain the optional100-byte-copy queue with zero wait before each descriptor.
 * Dispatch its type/flags, payload at+4 and unchecked16-bit length with time0.
 * This static scratch is reused by the next queue receive. Continuous queue
 * arrivals can postpone ring service; fallback items do not change accounting.
 *
 * Ring poll reads descriptor_read after MEMW, then descriptor_write after MEMW.
 * On nonempty, MEMW and re-read descriptor_read as the cached slot to dequeue.
 * Load offset,time,length,flags,type in native order, then dispatch the borrowed
 * ring payload. The dispatcher must not retain that pointer after returning.
 * Re-read the descriptor's marker after dispatch: if nonzero, acquire the count
 * portMUX and MEMW/read/MEMW/write counted_pending-1 modulo32bits, then unlock.
 * There is no underflow guard and the producer increment takes no such lock.
 *
 * Re-read length and offset after dispatch/accounting, rather than freeing the
 * earlier snapshot. MEMW then advance payload_read to(offset+length)&8191;
 * MEMW then publish(cached_slot+1)%96 to descriptor_read. No trailing MEMW is
 * supplied. Callback edits to these descriptor fields affect the release;
 * callback edits to global descriptor_read do not replace the cached slot.
 * Queue and callback lifetime/synchronization remain caller responsibilities.
 */
void link_receive_task(void *unused_argument)
{
    (void)unused_argument;
    const volatile LinkRxQueueItem *queue_item = LINK_RX_QUEUE_SCRATCH;
    for (;;) {
        (void)ulTaskGenericNotifyTake(0, 1, 100);
        for (;;) {
            for (;;) {
                RtosQueue *optional_queue = LINK_RX_OPTIONAL_QUEUE;
                if (optional_queue == 0 || xQueueReceive(optional_queue, LINK_RX_QUEUE_SCRATCH, 0) != 1)
                    break;
                unsigned short payload_length = queue_item->length;
                unsigned char frame_flags = queue_item->flags;
                unsigned char frame_type = queue_item->type;
                link_frame_dispatch(frame_type, frame_flags,
                    LINK_RX_QUEUE_SCRATCH->payload, payload_length, 0);
            }
            memw();
            unsigned int observed_descriptor_read = LINK_RX_CURSOR_STATE.descriptor_read;
            memw();
            unsigned int descriptor_write = LINK_RX_CURSOR_STATE.descriptor_write;
            if (observed_descriptor_read == descriptor_write)
                break;
            memw();
            unsigned int descriptor_index = LINK_RX_CURSOR_STATE.descriptor_read;
            volatile LinkRxDescriptor *descriptor = (volatile LinkRxDescriptor *)
                worker_table_address(LINK_RX_DESCRIPTORS,descriptor_index,16);
            unsigned short payload_offset = descriptor->payload_offset;
            unsigned int received_at_us_low = descriptor->received_at_us_low;
            unsigned short payload_length = descriptor->length;
            unsigned char frame_flags = descriptor->flags;
            unsigned char frame_type = descriptor->type;
            link_frame_dispatch(frame_type, frame_flags,
                (unsigned char *)worker_table_address(LINK_RX_PAYLOAD,payload_offset,1), payload_length, received_at_us_low);
            if (descriptor->counted != 0) {
                (void)xPortEnterCriticalTimeout(&LINK_RX_COUNT_LOCK, -1);
                memw();
                unsigned int pending_frame_count = LINK_RX_COUNTED_PENDING;
                memw();
                LINK_RX_COUNTED_PENDING = pending_frame_count - 1U;
                vPortExitCritical(&LINK_RX_COUNT_LOCK);
            }
            unsigned int released_length = descriptor->length;
            unsigned int released_offset = descriptor->payload_offset;
            unsigned int next_payload_read_offset = (released_offset + released_length)
                & LINK_RX_PAYLOAD_MASK;
            memw();
            LINK_RX_CURSOR_STATE.payload_read = next_payload_read_offset;
            memw();
            LINK_RX_CURSOR_STATE.descriptor_read = (descriptor_index + 1U) % LINK_RX_DESCRIPTOR_SLOTS;
        }
    }
}

/* Native entry: 0x403894e8. */
/* Original function-byte SHA-256:
 * 442fe3046393c812a2d9f77366ace898169a0b5882e497d95625a716281cfa13. */
/* Consume the latest device-to-host credit packet in task context.
 * unused_argument is ignored. Never normally returns. Wait on notification index0 with
 * clear-on-exit1 and infinite ticks; ignore its count. Under the credit lock,
 * read pending length as one unsigned HALFWORD, copy exactly that many bytes
 * into a private64-byte packet, clear pending length with one HALFWORD store,
 * and unlock. Even length0 invokes memcpy before clearing/unlocking; it then
 * waits again without applying records. A nonzero length applies the private
 * snapshot outside the lock and immediately returns to notification waiting.
 *
 * Receiver0x40376e14 clamps published lengths to64; this worker adds no bounds
 * check and trusts that invariant. It does not clear the packet or global byte
 * suffix, queue every intermediate update, validate records, or retry an apply.
 * The local packet is borrowed only during the synchronous apply call. The
 * native96-byte stack frame includes the windowed ABI area, not96 payload bytes.
 * Task creation sets stack3072,priority16,core0; no independent credit timer.
 */
void credit_task(void *unused_argument)
{
    (void)unused_argument;
    CreditPacket credit_packet;
    for (;;) {
        (void)ulTaskGenericNotifyTake(0,1,0xffffffffU);
        (void)xPortEnterCriticalTimeout(&CREDIT_LOCK,-1);
        unsigned short packet_length = CREDIT_PENDING_LENGTH;
        memcpy(&credit_packet,(const void *)CREDIT_PENDING_PACKET,packet_length);
        CREDIT_PENDING_LENGTH = 0;
        vPortExitCritical(&CREDIT_LOCK);
        if (packet_length != 0) hid_apply_credit_records((unsigned char *)&credit_packet,packet_length);
    }
}

/* Native entry: 0x42020b78. */
/* Original function-byte SHA-256:
 * f73c95284646bf6fc3873fed99cdeaa65d1ee2365f45c365b235d9c6573c22d7. */
/*
 * Probes an uninhibited silent link and cycles its three native baud entries.
 * unused_argument: ignored task context. Returns: never normally returns.
 * Created only for link role 1: priority 2, stack 3072 bytes, no core affinity.
 * Normal host startup uses role 1, so this entry is normally created.
 *
 * Sleeps 400 RTOS ticks before every attempt, including while inhibited.
 * A zero inhibit byte and signed 32-bit wrapping clock difference >1500000
 * enqueue type 0x25 with flags 0 and sixteen zero bytes, zero queue wait and
 * drop diagnostics enabled. Enqueue inserts at the back. Its result is ignored.
 * After 300 ticks, rechecks inhibit
 * before sampling the clock and current last-direct-RX timestamp again.
 * Difference >300000 advances index, initially 1, modulo 3. The constant
 * table is [5000000,12000000,20000000], so attempts start at 20000000, then
 * 5000000, then 12000000. Link activity does not reset this task's index.
 *
 * Ignores uart_set_baudrate status, then sets and clears UART1 RXFIFO_RST
 * with separately fenced read/modify/write operations, resets the parser and
 * logs a warning. The second register read is fresh. This is RX FIFO reset,
 * not TX reset, UART reinitialization, or evidence that the peer changed baud.
 * Clock differences deliberately use low32 modular subtraction followed by
 * signed comparison: ages at or above 2^31 are not ordinary positive ages.
 * No lock spans the inhibit/timestamp checks, enqueue, delays or register
 * writes; link activity can change between them. The sixteen-byte probe is
 * borrowed only during synchronous enqueue. Configuration must initialize
 * the parser/UART and serialize competing reconfiguration. These are task
 * delays, not software timers; wake times depend on tick conversion, scheduler
 * load, higher-priority work and interrupts. No physical baud/timing claim.
 */
void link_baud_task(void *unused_argument)
{
    (void)unused_argument;
    unsigned int baud_index = 1;
    for (;;) {
        vTaskDelay(400);
        memw();
        if (LINK_BAUD_PROBE_INHIBIT != 0)
            continue;

        unsigned int now_us_low = (unsigned int)esp_timer_get_time();
        memw();
        unsigned int last_receive_age_us = now_us_low - LINK_LAST_DIRECT_RX_US;
        if ((int)last_receive_age_us <= 1500000)
            continue;
        unsigned int probe_payload[4];
        volatile unsigned int *probe_words = probe_payload;
        probe_words[0] = 0;
        probe_words[1] = 0;
        probe_words[2] = 0;
        probe_words[3] = 0;
        link_frame_enqueue(0x25, 0, probe_payload, sizeof(probe_payload), 0, 0);
        vTaskDelay(300);
        memw();
        if (LINK_BAUD_PROBE_INHIBIT != 0)
            continue;
        now_us_low = (unsigned int)esp_timer_get_time();
        memw();
        last_receive_age_us = now_us_low - LINK_LAST_DIRECT_RX_US;
        if ((int)last_receive_age_us <= 300000)
            continue;

        baud_index = (baud_index + 1U) % 3U;
        unsigned int baud_rate = LINK_BAUD_TABLE[baud_index];
        uart_set_baudrate(LINK_UART_NUMBER, baud_rate);
        memw();
        unsigned int uart_configuration0 = LINK_UART1->conf0;
        memw();
        LINK_UART1->conf0 = uart_configuration0 | UART_RX_FIFO_RESET;
        memw();
        uart_configuration0 = LINK_UART1->conf0;
        memw();
        LINK_UART1->conf0 = uart_configuration0 & ~UART_RX_FIFO_RESET;
        link_parser_reset(LINK_RX_PARSER);
        unsigned int log_timestamp = esp_log_timestamp();
        esp_log_write(2, LINK_LOG_TAG,
                      "W (%lu) %s: link silent; trying %u baud\n",
                      log_timestamp, LINK_LOG_TAG, baud_rate);
    }
}

/* Native entry: 0x420212f8. */
/* Original function-byte SHA-256:
 * fd529a9b1e62c98cd04d1259d20883a593a5797ed4a8edb412cd361483b0b989. */
/*
 * Link-sync task. startup_role is interpreted as a full native WORD boolean
 * (normal creator passes only low8). Nonzero uses20 ticks for probe_count0..15;
 * otherwise configured period*1000 is wrapped32 then divided by1000. The local
 * probe count wraps32, so startup intervals recur after a full wrap. Deadline
 * advances by that period; if signed(now-deadline)>period, resample now and
 * rebase to now+period. Queue wait=max(signed(deadline-now),0) ticks. Exact
 * receive1 processes another16-byte exchange; any other status emits a probe.
 * Continuous queued samples can postpone probes past the deadline indefinitely.
 *
 * Exchange timestamps t0..t3 are local_start,remote_start,remote_end,local_end.
 * All differences wrap32. Accept remote turnaround<=10,000us unsigned, local
 * elapsed nonnegative signed, and corrected RTT=local_elapsed-turnaround also
 * nonnegative signed. Offset=(t1-t0)-RTT/2 modulo32. When ready, predict drift
 * from signed(t0-reference)*signed(ppb)/1e9 (truncate toward zero). Residual is
 * the signed32 offset-prediction-old_offset. Reset all624 filter/history bytes
 * if outside +/-((old_RTT+RTT)/2+50+zero_extended_abs32(t0-reference)/5000).
 * INT_MIN absolute value retains raw80000000; no signed-overflow UB is added.
 *
 * Append offset/RTT/t0 to the16-sample ring, update head&15, saturate count16.
 * Read window-valid BEFORE ready=1. Missing window starts one; signed elapsed
 * >999,999us archives its best sample in32-window history, head&31/count<=32,
 * then starts a new window. Otherwise RTT<=current best replaces time/RTT/
 * offset, retaining the window start. Raw BYTE heads are trusted on indexing;
 * only their NEXT values are masked. Recompute estimator after any accepted
 * sample. Its fitting algorithm remains a separately reviewed callee boundary.
 *
 * After EVERY received exchange, even rejected ones, enter clock mux forever,
 * read flags HALF then offset/drift/reference/RTT WORDs, and publish flags HALF
 * followed by offset/drift/RTT/reference WORDs. Unlock. Queue errors/timeouts
 * increment the shared probe sequence, zero16 bytes, memcpy sequence into first
 * WORD and enqueue type25/flags0/length16/wait0/suppress0; ignore result.
 * No sample authentication, probe-sequence matching, NULL queue guard, hardware
 * timer or physical timing guarantee. Tick/clock wraps use native signed
 * comparisons; delays, queue traffic and task scheduling affect cadence.
 */
void link_sync_task(void *startup_role)
{
    unsigned int startup_probe_enabled = startup_role != 0;
    unsigned int probe_deadline_ticks = xTaskGetTickCount();
    unsigned int sent_probe_count = 0;
    volatile LinkSyncFilterState *filter_state = LINK_SYNC_FILTER;
    for (;;) {
        unsigned int probe_period_ticks = 20;
        if (sent_probe_count > 15 || startup_probe_enabled == 0) {
            memw();
            unsigned int configured_period_us = LINK_SYNC_PERIOD * 1000U;
            probe_period_ticks = configured_period_us / 1000U;
        }
        probe_deadline_ticks += probe_period_ticks;
        unsigned int current_tick = xTaskGetTickCount();
        if ((int)(current_tick - probe_deadline_ticks) > (int)probe_period_ticks) probe_deadline_ticks = xTaskGetTickCount() + probe_period_ticks;
        for (;;) {
            current_tick = xTaskGetTickCount();
            unsigned int queue_wait_ticks = probe_deadline_ticks - current_tick;
            if ((int)queue_wait_ticks < 0) queue_wait_ticks = 0;
            LinkSyncExchange timestamps;
            if (xQueueReceive(LINK_SYNC_QUEUE,&timestamps,queue_wait_ticks) != 1) break;
            unsigned int local_elapsed_us = timestamps.local_end_us - timestamps.local_start_us;
            unsigned int remote_turnaround_us = timestamps.remote_end_us - timestamps.remote_start_us;
            unsigned int round_trip_us = local_elapsed_us - remote_turnaround_us;
            if (remote_turnaround_us <= 10000U && (int)local_elapsed_us >= 0 && (int)round_trip_us >= 0) {
                unsigned int offset_us = (timestamps.remote_start_us - timestamps.local_start_us) -
                    (round_trip_us >> 1);
                if (filter_state->ready != 0) {
                    unsigned int reference_elapsed_us = timestamps.local_start_us - filter_state->reference_us_low;
                    int drift_ppb = filter_state->estimated_drift_ppb;
                    long long predicted_drift_us = link_sync_signed_divide(
                        (long long)(int)reference_elapsed_us * drift_ppb,1000000000LL);
                    unsigned int previous_round_trip_us = filter_state->estimated_round_trip_us;
                    unsigned long long paired_round_trip_us = (unsigned long long)previous_round_trip_us + round_trip_us;
                    unsigned int previous_offset_us = filter_state->estimated_offset_us;
                    int offset_residual_us = (int)(offset_us - (unsigned int)predicted_drift_us - previous_offset_us);
                    unsigned int elapsed_magnitude_us = (int)reference_elapsed_us < 0 ? 0U - reference_elapsed_us : reference_elapsed_us;
                    unsigned long long offset_tolerance_us = (paired_round_trip_us >> 1) + 50ULL +
                        (unsigned long long)link_sync_signed_divide((long long)elapsed_magnitude_us,5000LL);
                    if ((long long)offset_residual_us > (long long)offset_tolerance_us ||
                        (long long)offset_residual_us < (long long)(0ULL - offset_tolerance_us))
                        memset((void *)filter_state,0,624);
                }
                unsigned int recent_write_index = filter_state->recent_head;
                unsigned char recent_sample_count = filter_state->recent_count;
                *(volatile unsigned int *)worker_table_address(filter_state->offsets_us,recent_write_index,4) = offset_us;
                *(volatile unsigned int *)worker_table_address(filter_state->round_trips_us,recent_write_index,4) = round_trip_us;
                *(volatile unsigned int *)worker_table_address(filter_state->times_us_low,recent_write_index,4) = timestamps.local_start_us;
                filter_state->recent_head = (unsigned char)((recent_write_index + 1U) & 15U);
                if (recent_sample_count < 16) filter_state->recent_count = recent_sample_count + 1U;
                unsigned char has_window = filter_state->window_valid;
                filter_state->ready = 1;
                if (has_window == 0) goto start_window;
                if ((int)(timestamps.local_start_us - filter_state->window_started_us_low) > 999999) {
                    unsigned int history_write_index = filter_state->history_head;
                    unsigned int best_window_time_us_low = filter_state->window_time_us_low;
                    volatile LinkSyncWindowSample *history_sample =
                        (volatile LinkSyncWindowSample *)worker_table_address(
                            filter_state->history,history_write_index,sizeof(LinkSyncWindowSample));
                    history_sample->time_us_low = best_window_time_us_low;
                    unsigned int best_window_round_trip_us = filter_state->window_round_trip_us;
                    unsigned int previous_offset_us = filter_state->window_offset_us;
                    history_sample->round_trip_us = best_window_round_trip_us;
                    history_sample->offset_us = previous_offset_us;
                    unsigned char history_sample_count = filter_state->history_count;
                    filter_state->history_head = (unsigned char)((history_write_index + 1U) & 31U);
                    if (history_sample_count < 32) filter_state->history_count = history_sample_count + 1U;
start_window:
                    filter_state->window_offset_us = offset_us;
                    filter_state->window_time_us_low = timestamps.local_start_us;
                    filter_state->window_round_trip_us = round_trip_us;
                    filter_state->window_started_us_low = timestamps.local_start_us;
                    filter_state->window_valid = 1;
                } else if (round_trip_us <= filter_state->window_round_trip_us) {
                    filter_state->window_time_us_low = timestamps.local_start_us;
                    filter_state->window_round_trip_us = round_trip_us;
                    filter_state->window_offset_us = offset_us;
                }
                link_sync_recompute_estimate();
            }
            (void)xPortEnterCriticalTimeout(&LINK_CLOCK_LOCK,-1);
            unsigned short published_flags = filter_state->flags;
            unsigned int offset_us = filter_state->estimated_offset_us;
            int drift_ppb = filter_state->estimated_drift_ppb;
            unsigned int published_reference_us_low = filter_state->reference_us_low;
            unsigned int published_round_trip_us = filter_state->estimated_round_trip_us;
            LINK_CLOCK_ESTIMATE->flags = published_flags;
            LINK_CLOCK_ESTIMATE->offset_us = offset_us;
            LINK_CLOCK_ESTIMATE->drift_ppb = drift_ppb;
            LINK_CLOCK_ESTIMATE->round_trip_us = published_round_trip_us;
            LINK_CLOCK_ESTIMATE->reference_us_low = published_reference_us_low;
            vPortExitCritical(&LINK_CLOCK_LOCK);
        }
        unsigned int probe_sequence = LINK_SYNC_PROBE_SEQUENCE;
        LINK_SYNC_PROBE_SEQUENCE = probe_sequence + 1U;
        unsigned int probe_payload[4];
        volatile unsigned int *probe_words = probe_payload;
        probe_words[0] = 0;
        probe_words[1] = 0;
        probe_words[2] = 0;
        probe_words[3] = 0;
        memcpy(probe_payload,&probe_sequence,4);
        (void)link_frame_enqueue(0x25,0,probe_payload,16,0,0);
        ++sent_probe_count;
    }
}

/* Native entry: 0x4202431c. */
/* Original function-byte SHA-256:
 * d2401c728b3cbc4c787f0181af0ba1e8276ec8eda6bf37e9cff89af55a3f083c. */
/*
 * Host heartbeat task; unused task argument. Repeatedly delay100 RTOS ticks,
 * sample microsecond clock LOW and send link type1/flags0 with two WORDs:
 * wrapping counter (initial0), timestamp. Nonblocking link admission result is
 * discarded by send-nowait. Run frame-clock maintenance, then sample the first
 * slow HID-active predicate, increment counter modulo32, and enable SOF IRQs
 * only for a nonzero predicate. No SOF disable or termination path.
 * This is relative task-delay scheduling, not a dedicated/software timer:
 * delay plus execution/queue/mutex time determines the interval. Maintenance
 * can wait indefinitely on its mutex;100 ticks is not a heartbeat deadline.
 */
void host_heartbeat_task(void *unused_argument)
{
    (void)unused_argument;
    unsigned int heartbeat_sequence = 0;
    for (;;) {
        vTaskDelay(100);
        unsigned int heartbeat_payload[2];
        volatile unsigned int *heartbeat_words = heartbeat_payload;
        heartbeat_words[1] = (unsigned int)esp_timer_get_time();
        heartbeat_words[0] = heartbeat_sequence;
        link_send_nowait(1,0,heartbeat_payload,8);
        host_frame_clock_maintenance();
        unsigned char slow_hid_active = host_first_slow_hid_active();
        ++heartbeat_sequence;
        if (slow_hid_active != 0) host_set_sof_interrupt(1);
    }
}
