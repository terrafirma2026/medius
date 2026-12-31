/* Medius v3.6.2 host. Serial link startup and task creation.
 * SHA-256 covers native bytes in listed [start, end) spans, in order. */
#include "native.h"

typedef struct {
    u32 baud, data_bits, parity, stop_bits, flow_control;
    u32 rx_threshold, reserved, clock, flags;
} UartConfig;
_Static_assert(sizeof(UartConfig) == 36 && offsetof(UartConfig, clock) == 28, "v6.1 UART");
typedef struct { u8 bytes[522]; } LinkQueueItem;
typedef struct { u8 bytes[16]; } SyncSample;
typedef struct { u8 bytes[540]; } LinkParser;
typedef void (*InterruptHandler)(void *);

extern int uart_param_config(u32, const UartConfig *);
extern int uart_set_pin(u32, int, int, int, int, int, int);
extern void link_parser_init(LinkParser *, FrameHandler, void *);
extern void link_receive_publish(u8, u8, u8 *, u16, void *);
extern void link_receive_task(void *);
extern void link_transmit_task(void *);
extern void link_baud_task(void *);
extern void link_sync_task(void *);
extern void link_uart_interrupt_handler(void *);
extern void link_soft_receive_interrupt(void *);
extern int esp_intr_alloc(int, u32, InterruptHandler, void *, void **);
extern u32 esp_intr_get_intno(void *);

static void configure_uart(unsigned port, u32 baud, int tx, int rx)
{
    UartConfig cfg = {.baud = baud, .data_bits = 3, .stop_bits = 1, .clock = 4};
    if (uart_param_config(port, &cfg) || uart_set_pin(port, tx, rx, -1, -1, -1, -1))
        abort();
}

static void clear_uart_interrupts(uintptr_t uart)
{
    memw();
    (void)SLOT(u32, uart + 12);
    memw();
    SLOT(u32, uart + 12) = 0;
    memw();
    SLOT(u32, uart + 16) = 0xffffffff;
}

static void enable_uart_interrupts(uintptr_t uart, void *lock)
{
    xPortEnterCriticalTimeout(lock, FOREVER);
    reg_update(uart + 12, 0, 0x11d);
    vPortExitCritical(lock);
}

/* The device passes 1 and the host passes 0 here, opposite to link_init.
 * Only the low byte becomes the worker's argument. */
/* Native entry: 0x42029230. [0x42029230, 0x42029273)
 * Original function-byte SHA-256:
 * ae835719447cf5b4e698d0c08c52b53bfe1f745d9b3018ae1e3dea772b7a51cd. */
void link_start_sync_task(u32 role)
{
    memset(PTR(void, 0x3fcd4e7c), 0, 624);
    SLOT(Queue *, 0x3fcd4e78) = rtos_create_queue_type(4, sizeof(SyncSample), 0);
    xTaskCreatePinnedToCore(link_sync_task, "link_sync", 3072, (void *)(uintptr_t)(u8)role,
                            10, NULL, ANY_CPU);
}

/* UART1 RX is started before interrupt allocation. Failure of the optional
 * software interrupt only emits a warning. The baud worker is host-only
 * at runtime even though both binaries contain its creation site. */
/* Native entry: 0x42029450. [0x42029450, 0x42029473)
 * [0x42029475, 0x420296f6)
 * Original function-byte SHA-256:
 * a795a185a098131a38695af26078d4cdeb73a0b15e94a755344b67cbdf7dcd6b. */
void link_init(u32 role)
{
    if (role == 0)
        SLOT(u32, 0x3fca6164) = 32;
    int tx = role == 1 ? 1 : 2;
    int rx = role == 1 ? 2 : 1;
    Queue *volatile *mutexes = PTR(Queue *volatile, 0x3fcd5b9c);
    Queue *volatile *queues = PTR(Queue *volatile, 0x3fcd5940);
    for (u32 i = 0; i < 3; ++i)
        mutexes[i] = rtos_create_mutex_type(1);
    SLOT(Queue *, 0x3fcd5bb8) = empty_signal();
    for (u32 i = 0; i < 3; ++i)
        queues[i] = rtos_create_queue_type(8, sizeof(LinkQueueItem), 0);
    link_parser_init(PTR(LinkParser, 0x3fcd5980), link_receive_publish, NULL);
    configure_uart(1, 20000000, tx, rx);
    const uintptr_t uart = 0x60010000;
    reg_update(uart + 96, 14, 6);
    reg_update(uart + 32, 0, 1U << 17);
    reg_update(uart + 32, 1U << 17, 0);
    reg_update(uart + 36, 0x3ff, 32);
    reg_update(uart + 96, 0x7fe0000, 20U << 17);
    reg_update(uart + 36, 0, 1U << 23);
    reg_update(uart + 36, 0xffc00, 16U << 10);
    xTaskCreatePinnedToCore(link_receive_task, "link_rx", 8192, NULL, 12,
                            PTR(Task *, 0x3fcd5be4), 0);

    int source = SLOT(u32, 0x3c052064); /* Linked source 28. */
    clear_uart_interrupts(uart);
    if (esp_intr_alloc(source, role == 0 ? 0x404 : 0x408, link_uart_interrupt_handler,
                       NULL, PTR(void *, 0x3fcd5bcc)))
        abort();
    void **soft = PTR(void *, 0x3fcd5bd4);
    if (core_id() == 0 && esp_intr_alloc(-4, 0x402, link_soft_receive_interrupt, NULL, soft) == 0) {
        u32 number = esp_intr_get_intno(*soft);
        SLOT(u32, 0x3fcafc58) = 1U << (number & 31);
    } else {
        esp_log_write(2, "link", "W (%lu) %s: link soft path off: no software interrupt on the USB core\n",
                      esp_log_timestamp(), "link");
    }
    enable_uart_interrupts(uart, PTR(void, 0x3fca6168));
    xTaskCreatePinnedToCore(link_transmit_task, "link_tx", 3072, NULL, 13,
                            PTR(Task *, 0x3fcd593c), ANY_CPU);
    if (role == 1)
        xTaskCreatePinnedToCore(link_baud_task, "link_baud", 3072, NULL, 2, NULL, ANY_CPU);
    esp_log_write(3, "link", "I (%lu) %s: link up: role=%s UART%d tx=%d rx=%d baud=%d\n",
                  esp_log_timestamp(), "link", role == 1 ? "HOST" : "DEVICE", 1, tx, rx, 20000000);
}
