/* Medius v3.6.2 device. Link worker dispatch, after delivery from the RX ring. */
#include "medius_wire.h"

extern int xPortEnterCriticalTimeout(void *, uint32_t);
extern void vPortExitCritical(void *);
extern int xTaskGenericNotify(void *, uint32_t, uint32_t, int, uint32_t *);
extern int xQueueGenericSend(void *, const void *, uint32_t, int);
extern int link_frame_enqueue(uint8_t, uint8_t, const void *, uint16_t, uint32_t);
#define CELL(type, addr) (*(type volatile *)(uintptr_t)(addr))
#define LINK_CALLBACK CELL(FrameCallback, 0x3fcd6528)
#define LINK_CONTEXT  CELL(void *, 0x3fcd6524)
#define SYNC_LOCK     ((void *)0x3fcb85a4)
#define SYNC_RESPONSE ((uint8_t *)0x3fcd5a6c)
#define SYNC_FLAGS    CELL(uint8_t, 0x3fcd5a69)
#define SYNC_PENDING  CELL(uint8_t, 0x3fcd5a68)
#define TX_TASK       CELL(void *, 0x3fcd62b8)
#define SYNC_QUEUE    CELL(void *, 0x3fcd57f4)

/* Native entry: 0x4203121c. Body: 15 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * f6c16a7b41ef32f8aace1836f0bfe34b23c9ebdd8b86b934cfc98c3017b9840f.
 * Writes callback and context at 0x3fcd6528 and 0x3fcd6524 read by 0x40392604. */
void link_set_frame_handler(FrameCallback callback, void *context)
{
    LINK_CALLBACK = callback;
    LINK_CONTEXT = context;
}

/* Native entry: 0x40392604. Body: 258 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 89b3fa75c085463cf66f624e5fafc7ccc851b0ba175b4b8ba02614326c3bef14.
 * RX worker intercepts types 0x25 and 2 with length >=16 before delegating to the installed application callback. */
void link_frame_dispatch(uint32_t type, uint32_t flags, uint8_t *payload,
                         uint32_t length, uint32_t rx_timestamp)
{
    if (type == 0x25 && length >= 16) {
        xPortEnterCriticalTimeout(SYNC_LOCK, UINT32_MAX);
        memset(SYNC_RESPONSE, 0, 16);
        memcpy(SYNC_RESPONSE, payload, 8);
        memcpy(SYNC_RESPONSE + 8, &rx_timestamp, 4);
        SYNC_FLAGS = (uint8_t)flags;
        wire_fence();
        SYNC_PENDING = 1;
        vPortExitCritical(SYNC_LOCK);
        void *tx = TX_TASK;
        if (tx)
            xTaskGenericNotify(tx, 0, 0, 2, NULL);
    } else if (type == 2 && length >= 16) {
        uint32_t sample[4] = {0, 0, 0, rx_timestamp};
        memcpy(sample, payload + 4, 4);
        memcpy(sample + 1, payload + 8, 4);
        memcpy(sample + 2, payload + 12, 4);
        void *queue = SYNC_QUEUE;
        if (queue)
            xQueueGenericSend(queue, sample, 0, 0);
    } else {
        FrameCallback callback = LINK_CALLBACK;
        if (callback)
            callback((uint8_t)type, (uint8_t)flags, payload, (uint16_t)length, LINK_CONTEXT);
    }
}

/* Native entry: 0x403925c0. Body: 27 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * c388cd312056532372d4e2958da5cfde5e588e3af32d94b289e9e548a84abaeb.
 * Forwards four frame arguments with wait value 100 to 0x40392478. */
int link_send_wait100(uint8_t type, uint8_t flags, const void *payload, uint16_t length)
{
    return link_frame_enqueue(type, flags, payload, length, 100);
}

/* Native entry: 0x403925dc. Body: 37 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 5c2263dd42bf66204ba9311e75a530cb9b0bbc6900dc94e08c059e39d7cfb59f.
 * Sets 0x3fcd5a7c then notifies link_tx via the handle at 0x3fcd62b8. */
void link_kick_fast_tx(void)
{
    void *tx = TX_TASK;
    wire_fence();
    CELL(uint8_t, 0x3fcd5a7c) = 1;
    if (tx)
        xTaskGenericNotify(tx, 0, 0, 2, NULL);
}

/* Native entry: 0x42030da0. Body: 33 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 2b4419a256f6432cb06e096fab700d44d84afea43c3eba540e7022d703a5e5ba.
 * Sums three counters at 0x3fcd6578, 0x3fcd6570 and 0x3fcd656c for statistics offset 17. */
uint32_t link_get_selected_and_fifo_rx_drops(void)
{
    wire_fence();
    uint32_t total = CELL(uint32_t, 0x3fcd6578);
    wire_fence();
    total += CELL(uint32_t, 0x3fcd6570);
    wire_fence();
    return total + CELL(uint32_t, 0x3fcd656c);
}

/* Native entry: 0x42030dc4. Body: 13 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * db782768093b4e682ef57b6172d5567bfe49c5eaa46f12c212f7a28c326e8a3f.
 * Reads 0x3fcd6574 as the link term in the aggregate drop count. */
uint32_t link_get_other_rx_drops(void)
{
    wire_fence();
    return CELL(uint32_t, 0x3fcd6574);
}

