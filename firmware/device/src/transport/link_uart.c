#include "link_remaining.h"
extern int leaf_4038839c_is_clear(const void *);

#define UART_FIFO CELL(uint32_t, 0x60010000u)
#define UART_INT_STATUS CELL(uint32_t, 0x60010008u)
#define UART_INT_ENABLE CELL(uint32_t, 0x6001000cu)
#define UART_INT_CLEAR CELL(uint32_t, 0x60010010u)
#define UART_STATUS CELL(uint32_t, 0x6001001cu)
#define UART_CONFIG CELL(uint32_t, 0x60010020u)
#define TX_LOCK ((void *)0x3fcb85b0u)
#define TX_REMAINING CELL(uint16_t, 0x3fcd6540u)
#define TX_CURSOR CELL(const uint8_t *, 0x3fcd6544u)
#define TX_PENDING_LENGTH CELL(uint16_t, 0x3fcd653au)
#define TX_PENDING_DATA CELL(const uint8_t *, 0x3fcd653cu)
#define TX_COMPLETION CELL(uint8_t, 0x3fcd6538u)
#define PARSER ((LinkUartParser *)0x3fcd62fcu)
#define TX_ADDED ((uint32_t *)0x3fcd62ecu)
#define TX_REMOVED ((uint32_t *)0x3fcd62e0u)

static uint32_t fifo_room(void)
{
    return 128u - ((UART_STATUS >> 16) & 0x3ffu);
}

/* Native entry: 0x40385f28. Fill UART FIFO and arm the remaining transmit interrupt.
 * Native bytes: 146; ranges: 0x40385f28-0x40385fb9.
 * SHA-256: 5f1744ee8cd9e30451e10e2286abc9defa23a89ebc5db6e7eb3a109ce0a1bf77.
 */
void sub_40385f28(const uint8_t *data, uint32_t length)
{
    UART_INT_CLEAR = 0x4002;
    uint32_t count = fifo_room();
    uint32_t quantum = CELL(uint32_t, 0x3fcb85acu);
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

/* Native entry: 0x40385fbc. Send an immediate prefix and retain a bounded 200-byte tail.
 * Native bytes: 185; ranges: 0x40385fbc-0x40386074.
 * SHA-256: 54c292d458f1ff20fc3fb7d3c7cd4fb8b28010b92a01758bc06a5656ed4e135d.
 */
int sub_40385fbc(uint32_t lane, const uint8_t *data, uint32_t length)
{
    if ((int32_t)length <= 0)
        return 0;
    uint32_t quantum = CELL(uint32_t, 0x3fcb85acu);
    uint32_t count = length < quantum ? length : quantum;
    uint32_t tail = length - count;
    if (tail > 200 || fifo_room() < count)
        return 0;
    for (uint32_t i = 0; i < count; ++i)
        UART_FIFO = data[i];
    if (length > quantum) {
        memcpy((void *)0x3fcc2274u, data + count, tail);
        TX_REMAINING = (uint16_t)tail;
        UART_INT_ENABLE &= ~0x4000u;
        UART_INT_CLEAR = 2;
        UART_INT_ENABLE |= 2;
        TX_CURSOR = (const uint8_t *)0x3fcc2274u;
    }
    __atomic_fetch_add(TX_ADDED + (uint16_t)lane, 1, __ATOMIC_RELEASE);
    __atomic_fetch_add(TX_REMOVED + (uint16_t)lane, 1, __ATOMIC_RELEASE);
    return 1;
}

/* Native entry: 0x40386408. Patch sync timestamps and wait for transmit completion.
 * Native bytes: 360; ranges: 0x40386408-0x4038656c 0x40386570-0x40386572.
 * SHA-256: d12d485d6a431e38dcf052b3360acbfbe61a02c25c43a389bf013e4d7bf7e061.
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
        sub_40385f28(frame, length);
    else {
        TX_PENDING_DATA = frame;
        TX_PENDING_LENGTH = (uint16_t)length;
    }
    TX_COMPLETION = 1;
    CELL(uint8_t, 0x3fcd62ccu) = 0;
    vPortExitCritical(TX_LOCK);
    if (xQueueSemaphoreTake(CELL(void *, 0x3fcd6534u), 50) == 1)
        return;
    xPortEnterCriticalTimeout(TX_LOCK, UINT32_MAX);
    UART_INT_ENABLE &= ~0x4002u;
    vPortExitCritical(TX_LOCK);
    xPortEnterCriticalTimeout(TX_LOCK, UINT32_MAX);
    TX_PENDING_LENGTH = 0;
    TX_REMAINING = 0;
    TX_COMPLETION = 0;
    vPortExitCritical(TX_LOCK);
    xQueueSemaphoreTake(CELL(void *, 0x3fcd6534u), 0);
    esp_log(2, (const char *)0x3fcc5d44u,
            (const char *)0x3c056edcU /* Stock timeout format in DROM */,
            (unsigned long)esp_log_timestamp(), (const char *)0x3fcc5d44u,
            (unsigned)frame[1], (unsigned)length);
}

/* Native entry: 0x403860f8. UART receive, error accounting and transmit queue drain.
 * Native bytes: 780; ranges: 0x403860f8-0x403863fa 0x403863fe-0x40386406.
 * SHA-256: 4a3704815cf0732e685f0899d379215fb961830d6de6f62e8310295940aefc97.
 */
void link_uart_interrupt_handler(void)
{
    ++CELL(uint32_t, 0x3fcd57d8u);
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
        ++CELL(uint32_t, 0x3fcd6570u);
    }
    if (interrupts & 0xc) {
        UART_INT_CLEAR = 0xc;
        if (!leaf_4038839c_is_clear(PARSER))
            ++PARSER->errors;
        link_parser_reset(PARSER);
    }
    if (PARSER->errors) {
        if (CELL(uint8_t, 0x3fcd652du)) {
            uint32_t now = (uint32_t)esp_timer_get_time();
            if ((int32_t)(now - CELL(uint32_t, 0x3fcd6530u)) <= 1500000)
                CELL(uint32_t, 0x3fcd656cu) += PARSER->errors;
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
            sub_40385f28(TX_PENDING_DATA, pending);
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
            LinkUartTxItem *item = (LinkUartTxItem *)0x3fcd5a8cu;
            if (added != removed && !CELL(uint8_t, 0x3fcd5a7cu) &&
                xQueueReceiveFromISR(CELL(void *, 0x3fcd62bcu), item, &wake) == 1) {
                __atomic_fetch_add(TX_REMOVED, 1, __ATOMIC_RELEASE);
                sub_40385f28(item->bytes, item->length);
                vPortExitCritical(TX_LOCK);
            } else {
                uint8_t notify = TX_COMPLETION;
                UART_INT_ENABLE &= ~0x4000u;
                TX_COMPLETION = 0;
                vPortExitCritical(TX_LOCK);
                if (notify)
                    xQueueGiveFromISR(CELL(void *, 0x3fcd6534u), &wake);
            }
        } else {
            vPortExitCritical(TX_LOCK);
        }
        if (wake)
            _frxt_setup_switch();
    }
}
