/* Medius v3.6.2 host. Link worker dispatch, after delivery from the RX ring. */
#include "medius_wire.h"

extern int xPortEnterCriticalTimeout(void *, uint32_t);
extern void vPortExitCritical(void *);
extern int xTaskGenericNotify(void *, uint32_t, uint32_t, int, uint32_t *);
extern int xQueueGenericSend(void *, const void *, uint32_t, int);
extern int link_frame_enqueue(uint8_t, uint8_t, const void *, uint16_t, uint32_t);
#define CELL(type, addr) (*(type volatile *)(uintptr_t)(addr))
#define LINK_CALLBACK CELL(FrameCallback, 0x3fcd5bac)
#define LINK_CONTEXT  CELL(void *, 0x3fcd5ba8)
#define SYNC_LOCK     ((void *)0x3fca615c)
#define SYNC_RESPONSE ((uint8_t *)0x3fcd50f0)
#define SYNC_FLAGS    CELL(uint8_t, 0x3fcd50ed)
#define SYNC_PENDING  CELL(uint8_t, 0x3fcd50ec)
#define TX_TASK       CELL(void *, 0x3fcd593c)
#define SYNC_QUEUE    CELL(void *, 0x3fcd4e78)

/* Native entry: 0x42029440. Body: 15 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * f972a45405a7dcf7ad6bf2ec65b1f3b6ddc46047ba7e851f27ac2b7e47e731d3.
 * Writes callback and context at 0x3fcd5bac and 0x3fcd5ba8 read by 0x40383c70. */
void link_set_frame_handler(FrameCallback callback, void *context)
{
    LINK_CALLBACK = callback;
    LINK_CONTEXT = context;
}

/* Native entry: 0x40383c70. Body: 256 bytes in 2 range(s).
 * Original function-byte SHA-256:
 * 83297ebd689fed80f3048e12551f04ff3630f5af9f092d2039b151ed4be12758.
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

/* Native entry: 0x40383c3c. Body: 24 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * d0a2237fd82dc3ab27d351056f22b988c2ccde890c8e58da7d9856429521fc12.
 * Forwards four frame arguments with wait value 100 to 0x40383aa4. */
int link_send_wait100(uint8_t type, uint8_t flags, const void *payload, uint16_t length)
{
    return link_frame_enqueue(type, flags, payload, length, 100);
}

/* Native entry: 0x40383c54. Body: 26 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * f4bead7942ed16b569204a8258f312265b784fcd98eefd80b4a4ac3a34b84d4f.
 * Forwards four frame arguments with wait value zero to 0x40383aa4. */
int link_send_now(uint8_t type, uint8_t flags, const void *payload, uint16_t length)
{
    return link_frame_enqueue(type, flags, payload, length, 0);
}

