/* Medius v3.6.2 device. Control UART ring, worker and public send interface.
 * Addresses describe the mapped application. Hardware and scheduler calls
 * are external dependencies. This file only defines the software side. */
#include "control.h"

typedef void (*RxHook)(void);
typedef void (*ActivityHook)(uint32_t, uint32_t);
typedef struct { uint32_t lo, hi; } ClockWords;
typedef struct {
    uint16_t opcode_sequence;
    uint16_t length;
    uint32_t timestamp;
    uint8_t payload[];
} RxRecord;
_Static_assert(sizeof(RxRecord) == 8, "wire record");

#define RX_RING       ((uint8_t *)0x3fcbe274)
#define RX_SIZE       0x4000u
#define RX_MASK       (RX_SIZE - 1)
#define RX_HEAD       CELL(uint32_t, 0x3fcd444c)
#define RX_TAIL       CELL(uint32_t, 0x3fcd4448)
#define RX_NEXT       CELL(uint32_t, 0x3fcd4444)
#define RX_DROPS      CELL(uint32_t, 0x3fcd4440)
#define RX_ERRORS     CELL(uint32_t, 0x3fcd443c)
#define RX_READY      CELL(void *, 0x3fcd4438)
#define RX_TIMESTAMP  CELL(uint32_t, 0x3fcd4450)
#define RX_CALLBACK   CELL(FrameCallback, 0x3fcd41b4)
#define RX_EMPTY      CELL(RxHook, 0x3fcd41b0)
#define RX_CONTEXT    CELL(void *, 0x3fcd41ac)
#define SEEN_FRAME    CELL(uint8_t, 0x3fcd41a8)
#define LAST_ACTIVITY CELL(ClockWords, 0x3fcd41a0)
#define ACTIVITY_OPEN CELL(uint8_t, 0x3fcd4198)
#define ACTIVITY_TIME CELL(ClockWords, 0x3fcd4190)
#define RX_FRAMES     CELL(uint32_t, 0x3fcd4188)
#define FIRST_HOOK    CELL(RxHook, 0x3fcd4184)
#define ACTIVITY_HOOK CELL(ActivityHook, 0x3fcd4180)
#define TX_LOCK       ((void *)0x3fcb8578)
#define TX_MUTEX      CELL(void *, 0x3fcd43d4)
#define TX_BUFFER     ((uint8_t *)0x3fcd3f78)
#define TX_RING       ((uint8_t *)0x3fcbd274)
#define TX_HEAD       CELL(uint32_t, 0x3fcd43dc)
#define TX_TAIL       CELL(uint32_t, 0x3fcd43d8)
#define TX_MASK       0xfffu
#define UART_FIFO     CELL(uint32_t, 0x60000000)
#define UART_IRQ_ENA  CELL(uint32_t, 0x6000000c)
#define UART_STATUS   CELL(uint32_t, 0x6000001c)

/* Native entry: 0x42013ba8. Body: 10 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * cb1cb321660fdec88db714651f91b385557f423fe435280a2777e3695ef7f2ca.
 * Installs the callback supplied by 0x4201561c and used by the control RX worker on empty. */
void control_set_rx_empty_hook(RxHook callback)
{
    RX_EMPTY = callback;
}

/* Native entry: 0x42013bb4. Body: 15 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * d2bbafcc117005d13e3fda87f8d858f6715e4a91c367054d0b894522b66d560d.
 * Installs callback 0x40385928 and its context for the control receive worker. */
void control_set_frame_handler(FrameCallback callback, void *context)
{
    RX_CALLBACK = callback;
    RX_CONTEXT = context;
}

/* Native entry: 0x40385900. Body: 10 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * b610edb0070708c427baf482e7a266205aacc2a54c2e83f4a4c76d19f194b3c3.
 * Reads the timestamp at 0x3fcd4450 that ctrl_rx copies from each published record. */
uint32_t control_rx_last_timestamp_us_low(void)
{
    return RX_TIMESTAMP;
}

/* Native entry: 0x42013b90. Body: 23 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 13e273387e144ab08ac8b133fda9358d7d25f042418de55c9a91dfc3ee5ba793.
 * Statistics selector 5 adds the two control drop counters at 0x3fcd4440 and 0x3fcd443c. */
uint32_t control_rx_drop_count(void)
{
    wire_fence();
    uint32_t dropped = RX_DROPS;
    wire_fence();
    return dropped + RX_ERRORS;
}

/* Native entry: 0x4038590c. Body: 26 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * c448423a271a75e75cd374347cad3664727c6bb9daee688223b4ee6b8a493d4a.
 * Dispatch tests this comparison of 0x3fcd4444 and 0x3fcd444c before deferring or draining a query. */
int control_rx_has_pending(void)
{
    wire_fence();
    uint32_t published = RX_HEAD;
    return RX_NEXT != published;
}

/* Native entry: 0x42013ec4. Body: 17 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 1bedfcc9d734044d0c2c2a7f1f4a65f42f611b6e57aa5b72352386d88a1971f0.
 * Reads the first-frame flag at 0x3fcd41a8 sampled on startup. */
uint8_t control_pc_has_sent_frame(void)
{
    wire_fence();
    return SEEN_FRAME;
}

/* Native entry: 0x42013ed8. Body: 10 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * c4160fa5d7596802758796242b7c499bc06315ae82954046ed3f06ff4c7d0bc3.
 * Writes the callback at 0x3fcd4184 called by ctrl_rx on the first accepted frame. */
void control_set_first_frame_hook(RxHook callback)
{
    FIRST_HOOK = callback;
}

/* Native entry: 0x42013ee4. Body: 13 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 9149e2a7595545ae010cd4204422457a3b1fe5c0c988130b6dc883696fd3420c.
 * Reads 0x3fcd4188 incremented once per delivered frame by ctrl_rx. */
uint32_t control_received_frame_count(void)
{
    wire_fence();
    return RX_FRAMES;
}

/* Native entry: 0x42013ef4. Body: 10 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * a5fd8879f01baacc695e694c4b39fa28ea71fed1ac9e3e60140ca515775a47d0.
 * Installs 0x3fcd4180 consulted before ctrl_rx dispatch for first, version and subsequent activity. */
void control_set_activity_hook(ActivityHook callback)
{
    ACTIVITY_HOOK = callback;
}

/* Native entry: 0x40385614. Body: 281 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 076f5b4aac5b2ca73b99932c45e35dd8222d5649591d963840319b1fa2fb44f9.
 * UART0 parser callback registered by 0x42013bc4 with parser at 0x3fcd41b8. */
void control_receive_publish(uint8_t opcode, uint8_t sequence, uint8_t *payload,
                             uint16_t length, void *context)
{
    (void)context;
    wire_fence();
    uint32_t old_head = RX_HEAD & RX_MASK;
    uint32_t size = 8u + ((length + 3u) & ~3u);
    wire_fence();
    uint32_t used = (old_head - RX_TAIL) & RX_MASK;
    uint32_t offset = old_head;
    uint32_t padding = offset + size > RX_SIZE ? RX_SIZE - offset : 0;
    if (used + padding + size >= RX_SIZE) {
        wire_fence();
        uint32_t drops = RX_DROPS;
        wire_fence();
        RX_DROPS = drops + 1;
        return;
    }
    if (padding) {
        if (padding >= 8)
            ((RxRecord *)(RX_RING + offset))->length = UINT16_MAX;
        offset = 0;
    }
    RxRecord *record = (RxRecord *)(RX_RING + offset);
    record->length = length;
    record->opcode_sequence = (uint16_t)(opcode | (sequence << 8));
    record->timestamp = (uint32_t)esp_timer_get_time();
    if (length)
        memcpy(record->payload, payload, length);
    wire_fence();
    wire_fence();
    RX_HEAD = (offset + size) & RX_MASK;
    wire_fence();
    wire_fence();
    if (RX_TAIL == old_head) {
        void *ready = RX_READY;
        if (ready) {
            int woken = 0;
            xQueueGiveFromISR(ready, &woken);
            if (woken)
                _frxt_setup_switch();
        }
    }
}

/* Native entry: 0x40385730. Body: 462 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 0d340276f847df86bd0971f77ef5bccbae8a8646ad6b9fe2c307a871952fcf23.
 * Registered as ctrl_rx by 0x42013bc4, drains accepted frames and invokes the configured handler and idle hook. */
void control_receive_task(void *argument)
{
    (void)argument;
    for (;;) {
        xQueueSemaphoreTake(RX_READY, 100);
        for (;;) {
            wire_fence();
            uint32_t tail = RX_TAIL;
            wire_fence();
            if (tail == RX_HEAD)
                break;
            wire_fence();
            uint32_t offset = RX_TAIL & RX_MASK;
            if (offset > RX_SIZE - 8) {
                wire_fence();
                RX_TAIL = 0;
                continue;
            }
            RxRecord *record = (RxRecord *)(RX_RING + offset);
            uint16_t length = record->length;
            uint32_t size = 8u + ((length + 3u) & ~3u);
            if (length == UINT16_MAX || size > RX_SIZE - offset) {
                wire_fence();
                RX_TAIL = 0;
                continue;
            }
            uint8_t opcode = (uint8_t)record->opcode_sequence;
            wire_fence();
            uint8_t first = SEEN_FRAME ^ 1u;
            uint8_t sequence = (uint8_t)(record->opcode_sequence >> 8);
            RX_TIMESTAMP = record->timestamp;
            RX_NEXT = (offset + size) & RX_MASK;
            uint64_t now = esp_timer_get_time();
            uint32_t last_lo = LAST_ACTIVITY.lo;
            ActivityHook activity = ACTIVITY_HOOK;
            uint32_t last_hi = LAST_ACTIVITY.hi;
            uint64_t previous = ((uint64_t)last_hi << 32) | last_lo;
            LAST_ACTIVITY.lo = (uint32_t)now;
            LAST_ACTIVITY.hi = (uint32_t)(now >> 32);
            if (activity) {
                if (first || (opcode == 5 && length &&
                              (int64_t)(now - previous) >= 10000000 &&
                              record->payload[0] == 0)) {
                    ACTIVITY_OPEN = 1;
                    ACTIVITY_TIME.lo = (uint32_t)now;
                    ACTIVITY_TIME.hi = (uint32_t)(now >> 32);
                    activity(0, first);
                } else if (ACTIVITY_OPEN) {
                    uint32_t hi = ACTIVITY_TIME.hi;
                    uint64_t started = ((uint64_t)hi << 32) | ACTIVITY_TIME.lo;
                    if ((int64_t)(now - started) >= 300000) {
                        ACTIVITY_OPEN = 0;
                        activity(1, 0);
                    }
                }
            }
            wire_fence();
            uint32_t count = RX_FRAMES;
            wire_fence();
            RX_FRAMES = count + 1;
            wire_fence();
            SEEN_FRAME = 1;
            if (first) {
                RxHook hook = FIRST_HOOK;
                if (hook)
                    hook();
            }
            FrameCallback callback = RX_CALLBACK;
            if (callback)
                callback(opcode, sequence, record->payload, length, RX_CONTEXT);
            /* Reclaim only after the callback releases its borrowed payload. */
            uint32_t next = RX_NEXT;
            wire_fence();
            RX_TAIL = next;
        }
        RxHook on_empty = RX_EMPTY;
        if (on_empty)
            on_empty();
    }
}

/* Native entry: 0x4201561c. Body: 47 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 3f6c3adb9295cece66dff4f0411e37352d60c96728c5063f6311c275d7c3e347.
 * Registers control command and idle callbacks and starts ctrlevt. */
void control_protocol_init(void)
{
    control_set_frame_handler(control_command_dispatch, NULL);
    control_set_rx_empty_hook(control_rx_idle_service);
    control_set_timestamp_source(control_rx_last_timestamp_us_low);
    xTaskCreatePinnedToCore(control_event_task, "ctrlevt", 3072, NULL, 6, NULL, 1);
}

/* Shared source expression for the inlined TX snapshots in this release. */
static inline uint32_t tx_buffered(void)
{
    wire_fence();
    uint32_t head = TX_HEAD;
    wire_fence();
    return (head - TX_TAIL) & TX_MASK;
}
static inline uint32_t tx_fifo_used(void)
{
    wire_fence();
    return (UART_STATUS >> 16) & 0x3ff;
}
static inline uint32_t tx_snapshot(void)
{
    xPortEnterCriticalTimeout(TX_LOCK, UINT32_MAX);
    uint32_t buffered = tx_buffered();
    uint32_t hardware = tx_fifo_used();
    vPortExitCritical(TX_LOCK);
    return buffered + hardware;
}

/* Native entry: 0x42013a98. Body: 245 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 9fef467e7fa413b99a520c49aa21f1c7d105e1e4c66dfc97b6bcf35f4b311be1.
 * Both control send paths call this UART0 ring writer with a pointer and length. */
int control_tx_enqueue(const uint8_t *bytes, uint32_t length)
{
    xPortEnterCriticalTimeout(TX_LOCK, UINT32_MAX);
    uint32_t pending = tx_buffered();
    if (pending + length > TX_MASK) {
        vPortExitCritical(TX_LOCK);
        return 0;
    }
    if (!pending) {
        uint32_t room = 128u - tx_fifo_used();
        uint32_t direct = room < length ? room : length;
        for (uint32_t i = 0; i < direct; ++i) {
            uint8_t b = *bytes++;
            wire_fence();
            UART_FIFO = b;
        }
        length = (uint16_t)(length - direct);
        if (!length) {
            vPortExitCritical(TX_LOCK);
            return 1;
        }
    }
    wire_fence();
    uint32_t offset = TX_HEAD & TX_MASK;
    uint32_t to_end = 4096u - offset;
    memcpy(TX_RING + offset, bytes, length < to_end ? length : to_end);
    if (length > to_end)
        memcpy(TX_RING, bytes + to_end, length - to_end);
    wire_fence();
    TX_HEAD = (offset + length) & TX_MASK;
    wire_fence();
    uint32_t enabled = UART_IRQ_ENA;
    wire_fence();
    UART_IRQ_ENA = enabled | 2u;
    vPortExitCritical(TX_LOCK);
    return 1;
}

/* Native entry: 0x42013d18. Body: 60 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * a59fd1b8ad8c82bf50289adfafda979425919a5bdab27326db4cac193f9569b9.
 * Samples 12-bit TX ring occupancy and the ten FIFO count bits under the control TX lock. */
uint32_t control_tx_pending_bytes(void)
{
    return tx_snapshot();
}

/* Native entry: 0x42013dc4. Body: 95 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 4a15c066973d4e4248e5dd127770df7826f39ccb588792cee1c9ef6be5578289.
 * Uses the same TX ring and FIFO snapshot as 0x42013d18 and returns the remaining 2048-byte budget. */
uint32_t control_tx_budget_bytes(void)
{
    if (!TX_MUTEX)
        return 0;
    uint32_t used = tx_snapshot();
    return used < 2048 ? 2048 - used : 0;
}

/* Native entry: 0x42013e24. Body: 157 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 8e47731a80a102eb45a617b56d6f20ad15ce9d3ca5a85b47bb2f23d418c65669.
 * Validates a nonzero encoded length against the 2048-byte budget before queueing under the send mutex. */
int control_try_send_encoded(const uint8_t *bytes, uint16_t length)
{
    void *mutex = TX_MUTEX;
    if (!mutex || !length)
        return 0;
    xQueueSemaphoreTake(mutex, UINT32_MAX);
    int queued = 0;
    if (tx_snapshot() + length <= 2048)
        queued = control_tx_enqueue(bytes, length);
    xQueueGenericSend(TX_MUTEX, NULL, 0, 0);
    return queued;
}

/* Native entry: 0x42013d54. Body: 112 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 606992402c8b065edfee7a3ce85201ccb21f1866ac76a627a03e3e3665deb3e8.
 * Encoder called with capacity 520 inside a mutex, followed by up to 200 transmit enqueue attempts. */
void control_send_frame(uint8_t opcode, uint8_t sequence, const void *payload, uint16_t length)
{
    void *mutex = TX_MUTEX;
    if (!mutex)
        return;
    xQueueSemaphoreTake(mutex, UINT32_MAX);
    int size = link_frame_encode(TX_BUFFER, 520, opcode, sequence, payload, length);
    if (size >= 0) {
        for (unsigned attempts = 200; attempts; --attempts) {
            if (control_tx_enqueue(TX_BUFFER, (uint16_t)size))
                break;
            vTaskDelay(1);
        }
    }
    xQueueGenericSend(TX_MUTEX, NULL, 0, 0);
}
