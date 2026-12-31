#include "link_remaining.h"
extern void link_parser_check_rx_gap(void *, uint32_t, int32_t);
extern int esp_intr_alloc(int, int, void (*)(void *), void *, void **);
#define CONTROL_FIFO CELL(uint32_t, 0x60000000u)
#define CONTROL_IRQ_STATUS CELL(uint32_t, 0x60000008u)
#define CONTROL_IRQ_ENABLE CELL(uint32_t, 0x6000000cu)
#define CONTROL_IRQ_CLEAR CELL(uint32_t, 0x60000010u)
#define CONTROL_STATUS CELL(uint32_t, 0x6000001cu)
#define CONTROL_CONFIG CELL(uint32_t, 0x60000020u)
#define CONTROL_TAIL CELL(uint32_t, 0x3fcd43d8u)
#define CONTROL_HEAD CELL(uint32_t, 0x3fcd43dcu)
#define CONTROL_RING ((const uint8_t *)0x3fcbd274u)
#define CONTROL_PARSER ((void *)0x3fcd41b8u)

/* Native entry: 0x40385478. Control UART receive framing and transmit ring drain.
 * Native bytes: 412; ranges: 0x40385478-0x40385613.
 * SHA-256: f1a2779a7d411ad0c3554fd71dd70bc9d144c50264bb1e6e6b098fab35379c2a.
 */
void control_uart_interrupt_handler(void *context)
{
    (void)context;
    uint32_t interrupts = CONTROL_IRQ_STATUS;
    if (interrupts & 0x101) {
        uint32_t remaining = CONTROL_STATUS & 0x3ffu;
        uint32_t timestamp = (uint32_t)esp_timer_get_time();
        link_parser_check_rx_gap(CONTROL_PARSER, timestamp, 50000);
        uint8_t received[64];
        while (remaining) {
            uint32_t count = remaining < sizeof received ? remaining : sizeof received;
            for (uint32_t i = 0; i < count; ++i)
                received[i] = (uint8_t)CONTROL_FIFO;
            link_parser_feed(CONTROL_PARSER, received, count);
            remaining -= count;
        }
        CONTROL_IRQ_CLEAR = 0x101;
    }
    if (interrupts & 0x10) {
        CONTROL_IRQ_CLEAR = 0x10;
        CONTROL_CONFIG |= 0x20000;
        CONTROL_CONFIG &= ~0x20000u;
        link_parser_reset(CONTROL_PARSER);
        ++CELL(uint32_t, 0x3fcd443cu);
    }
    if (interrupts & 0xc) {
        CONTROL_IRQ_CLEAR = 0xc;
        link_parser_reset(CONTROL_PARSER);
    }
    if (interrupts & 2) {
        void *lock = (void *)0x3fcb8578u;
        xPortEnterCriticalTimeout(lock, UINT32_MAX);
        CONTROL_IRQ_CLEAR = 2;
        uint32_t room = 128u - ((CONTROL_STATUS >> 16) & 0x3ffu);
        while (room && CONTROL_TAIL != CONTROL_HEAD) {
            CONTROL_TAIL &= 0xfffu;
            uint32_t pending = (CONTROL_HEAD - CONTROL_TAIL) & 0xfffu;
            uint32_t contiguous = 4096 - CONTROL_TAIL;
            uint32_t count = pending < contiguous ? pending : contiguous;
            if (count > room)
                count = room;
            const uint8_t *data = CONTROL_RING + CONTROL_TAIL;
            for (uint32_t i = 0; i < count; ++i)
                CONTROL_FIFO = data[i];
            CONTROL_TAIL = (CONTROL_TAIL + count) & 0xfffu;
            room -= count;
        }
        if (CONTROL_TAIL == CONTROL_HEAD)
            CONTROL_IRQ_ENABLE &= ~2u;
        vPortExitCritical(lock);
    }
}

/* Native entry: 0x42013a78. Register the control UART interrupt and return allocator status.
 * Native bytes: 29; ranges: 0x42013a78-0x42013a94.
 * SHA-256: c96d6a7c0f0db366a5bdab25ad4820233c598be6c0c5e1ff960700cdfbd3468c.
 */
void control_uart_register_isr(int *result)
{
    *result = esp_intr_alloc(0x1b, 0x400, control_uart_interrupt_handler, NULL,
                            (void **)0x3fcd43e0u);
}
