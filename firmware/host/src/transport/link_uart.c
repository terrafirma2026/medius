#include "link_remaining.h"
extern int leaf_40381e18_is_clear(const void *);

#define UART_FIFO CELL(uint32_t, 0x60010000u)
#define UART_INT_STATUS CELL(uint32_t, 0x60010008u)
#define UART_INT_ENABLE CELL(uint32_t, 0x6001000cu)
#define UART_INT_CLEAR CELL(uint32_t, 0x60010010u)
#define UART_STATUS CELL(uint32_t, 0x6001001cu)
#define UART_CONFIG CELL(uint32_t, 0x60010020u)
#define TX_LOCK ((void *)0x3fca6168u)
#define TX_REMAINING CELL(uint16_t, 0x3fcd5bc4u)
#define TX_CURSOR CELL(const uint8_t *, 0x3fcd5bc8u)
#define TX_PENDING_LENGTH CELL(uint16_t, 0x3fcd5bbeu)
#define TX_PENDING_DATA CELL(const uint8_t *, 0x3fcd5bc0u)
#define TX_COMPLETION CELL(uint8_t, 0x3fcd5bbcu)
#define PARSER ((LinkUartParser *)0x3fcd5980u)
#define TX_ADDED ((uint32_t *)0x3fcd5970u)
#define TX_REMOVED ((uint32_t *)0x3fcd5964u)

static uint32_t fifo_room(void)
{
    return 128u - ((UART_STATUS >> 16) & 0x3ffu);
}

/* Native entry: 0x4037f914. Fill UART FIFO and arm the remaining transmit interrupt.
 * Native bytes: 147; ranges: 0x4037f914-0x4037f9a6.
 * SHA-256: 7985934398fd8e7532f3315da1b840eb1e7199f1ef1554df84a95735183f9034.
 */
void sub_4037f914(const uint8_t *data, uint32_t length)
{
    UART_INT_CLEAR = 0x4002;
    uint32_t count = fifo_room();
    uint32_t quantum = CELL(uint32_t, 0x3fca6164u);
    if (count > quantum)
        count = quantum;
    if (count > length)
        count = length;
    TX_CURSOR = data + count;
    for (uint32_t i = 0; i < count; ++i)
        UART_FIFO = data[i];
    TX_REMAINING = (uint16_t)(length - count);
    UART_INT_ENABLE &= TX_REMAINING ? ~0x4000u : ~2u;
    UART_INT_ENABLE |= TX_REMAINING ? 2u : 0x4000u;
}

/* Native entry: 0x4037f9a8. Send an immediate prefix and retain a bounded 200-byte tail.
 * Native bytes: 226; ranges: 0x4037f9a8-0x4037fa89.
 * SHA-256: 10453cedf15db02a172e1bfe2e8af15ff321d5b59736db2daea76867e7f6eeb9.
 */
int sub_4037f9a8(uint32_t lane, const uint8_t *data, uint32_t length)
{
    if ((int32_t)length <= 0)
        return 0;
    uint32_t quantum = CELL(uint32_t, 0x3fca6164u);
    uint32_t count = length < quantum ? length : quantum;
    uint32_t tail = length - count;
    if (tail > 200 || fifo_room() < count)
        return 0;
    for (uint32_t i = 0; i < count; ++i)
        UART_FIFO = data[i];
    if (length > quantum) {
        memcpy((void *)0x3fcafb28u, data + count, tail);
        TX_REMAINING = (uint16_t)tail;
        UART_INT_ENABLE &= ~0x4000u;
        UART_INT_CLEAR = 2;
        UART_INT_ENABLE |= 2;
        TX_CURSOR = (const uint8_t *)0x3fcafb28u;
    }
    __atomic_fetch_add(TX_ADDED + (uint16_t)lane, 1, __ATOMIC_RELEASE);
    __atomic_fetch_add(TX_REMOVED + (uint16_t)lane, 1, __ATOMIC_RELEASE);
    return 1;
}

/* Native entry: 0x4037fe1c. Patch sync timestamps and wait for transmit completion.
 * Native bytes: 348; ranges: 0x4037fe1c-0x4037ff77.
 * SHA-256: 3b5634b4a1f62a8d481b0dc0583e33db356a9e1bd991a27263b2c806cbddefa7.
 */
void link_uart_transmit_wait(uint8_t *frame, uint32_t length)
{
    uint8_t type = frame[1];
    if (type == 0x25 || type == 2) {
        xPortEnterCriticalTimeout(TX_LOCK, UINT32_MAX);
        uint32_t queued = TX_REMAINING + ((UART_STATUS >> 16) & 0x3ffu);
        uint32_t timestamp = (uint32_t)esp_timer_get_time() + queued / 2;
        vPortExitCritical(TX_LOCK);
        link_frame_patch_payload(frame, length, type == 0x25 ? 4 : 12,
                                  &timestamp, sizeof timestamp);
    }
    if (!length)
        return;
    xPortEnterCriticalTimeout(TX_LOCK, UINT32_MAX);
    if (!TX_REMAINING)
        sub_4037f914(frame, length);
    else {
        TX_PENDING_DATA = frame;
        TX_PENDING_LENGTH = (uint16_t)length;
    }
    TX_COMPLETION = 1;
    CELL(uint8_t, 0x3fcd5950u) = 0;
    vPortExitCritical(TX_LOCK);
    if (xQueueSemaphoreTake(CELL(void *, 0x3fcd5bb8u), 50) == 1)
        return;
    xPortEnterCriticalTimeout(TX_LOCK, UINT32_MAX);
    UART_INT_ENABLE &= ~0x4002u;
    vPortExitCritical(TX_LOCK);
    xPortEnterCriticalTimeout(TX_LOCK, UINT32_MAX);
    TX_PENDING_LENGTH = 0;
    TX_REMAINING = 0;
    TX_COMPLETION = 0;
    vPortExitCritical(TX_LOCK);
    xQueueSemaphoreTake(CELL(void *, 0x3fcd5bb8u), 0);
    esp_log(2, (const char *)0x3fcb2b04u,
            (const char *)0x3c0438e4U /* Stock timeout format in DROM */,
            (unsigned long)esp_log_timestamp(), (const char *)0x3fcb2b04u,
            (unsigned)frame[1], (unsigned)length);
}

/* Native entry: 0x4037fb0c. UART receive, error accounting and transmit queue drain.
 * Native bytes: 774; ranges: 0x4037fb0c-0x4037fc7c 0x4037fc7e-0x4037fc85 0x4037fc88-0x4037fc9e 0x4037fca0-0x4037fcb3 0x4037fcb5-0x4037fcfe 0x4037fd00-0x4037fdca 0x4037fdcd-0x4037fe19.
 * SHA-256: 8cfcae51cd91c455902317ff690081cff9844300a6f20e245013a8058ba2155e.
 */
void link_uart_interrupt_handler(void)
{
    ++CELL(uint32_t, 0x3fcd4e5cu);
    uint32_t interrupts = UART_INT_STATUS;
    if (interrupts & 0x101) {
        uint8_t received[64];
        uint32_t remaining = UART_STATUS & 0x3ffu;
        while (remaining) {
            uint32_t count = remaining < sizeof received ? remaining : sizeof received;
            for (uint32_t i = 0; i < count; ++i)
                received[i] = (uint8_t)UART_FIFO;
            link_parser_feed(PARSER, received, count);
            remaining -= count;
        }
        UART_INT_CLEAR = 0x101;
    }
    if (interrupts & 0x10) {
        UART_INT_CLEAR = 0x10;
        UART_CONFIG |= 0x20000;
        UART_CONFIG &= ~0x20000u;
        link_parser_reset(PARSER);
        ++CELL(uint32_t, 0x3fcd5bf4u);
    }
    if (interrupts & 0xc) {
        UART_INT_CLEAR = 0xc;
        if (!leaf_40381e18_is_clear(PARSER))
            ++PARSER->errors;
        link_parser_reset(PARSER);
    }
    if (PARSER->errors) {
        if (CELL(uint8_t, 0x3fcd5bb1u)) {
            uint32_t now = (uint32_t)esp_timer_get_time();
            if ((int32_t)(now - CELL(uint32_t, 0x3fcd5bb4u)) <= 1500000)
                CELL(uint32_t, 0x3fcd5bf0u) += PARSER->errors;
        }
        PARSER->errors = 0;
    }
    if (interrupts & 2) {
        UART_INT_CLEAR = 2;
        xPortEnterCriticalTimeout(TX_LOCK, UINT32_MAX);
        const uint8_t *data = TX_CURSOR;
        uint16_t available = TX_REMAINING;
        vPortExitCritical(TX_LOCK);
        uint32_t room = fifo_room();
        uint32_t count = available < room ? available : room;
        if (count) {
            if (available <= room)
                UART_INT_CLEAR = 0x4000;
            for (uint32_t i = 0; i < count; ++i)
                UART_FIFO = data[i];
        }
        xPortEnterCriticalTimeout(TX_LOCK, UINT32_MAX);
        if (available && TX_REMAINING) {
            TX_CURSOR = data + count;
            TX_REMAINING = available - count;
        }
        if (!TX_REMAINING && TX_PENDING_LENGTH) {
            uint16_t pending = TX_PENDING_LENGTH;
            TX_PENDING_LENGTH = 0;
            sub_4037f914(TX_PENDING_DATA, pending);
        } else if (!TX_REMAINING) {
            UART_INT_ENABLE &= ~2u;
            if (TX_COMPLETION)
                UART_INT_ENABLE |= 0x4000;
        }
        vPortExitCritical(TX_LOCK);
    }
    if (interrupts & 0x4000) {
        int wake = 0;
        UART_INT_CLEAR = 0x4000;
        uint32_t added = __atomic_load_n(TX_ADDED, __ATOMIC_RELAXED);
        uint32_t removed = __atomic_load_n(TX_REMOVED, __ATOMIC_RELAXED);
        xPortEnterCriticalTimeout(TX_LOCK, UINT32_MAX);
        if (!TX_REMAINING) {
            LinkUartTxItem *item = (LinkUartTxItem *)0x3fcd5110u;
            if (added != removed && !CELL(uint8_t, 0x3fcd5100u) &&
                xQueueReceiveFromISR(CELL(void *, 0x3fcd5940u), item, &wake) == 1) {
                __atomic_fetch_add(TX_REMOVED, 1, __ATOMIC_RELEASE);
                sub_4037f914(item->bytes, item->length);
                vPortExitCritical(TX_LOCK);
            } else {
                uint8_t notify = TX_COMPLETION;
                UART_INT_ENABLE &= ~0x4000u;
                TX_COMPLETION = 0;
                vPortExitCritical(TX_LOCK);
                if (notify)
                    xQueueGiveFromISR(CELL(void *, 0x3fcd5bb8u), &wake);
            }
        } else {
            vPortExitCritical(TX_LOCK);
        }
        if (wake)
            _frxt_setup_switch();
    }
}
