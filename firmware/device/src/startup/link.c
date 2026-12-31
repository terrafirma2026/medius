/* Medius v3.6.2 device. Serial link startup and task creation.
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
/* Native entry: 0x42031110. [0x42031110, 0x4203114f)
 * Original function-byte SHA-256:
 * 39d8b5e159d2047b5ae34f7e693e4a349027736ff84e983edc2a3d909b19b9c2. */
void link_start_sync_task(u32 role)
{
    memset(PTR(void, 0x3fcd57f8), 0, 624);
    SLOT(Queue *, 0x3fcd57f4) = rtos_create_queue_type(4, sizeof(SyncSample), 0);
    xTaskCreatePinnedToCore(link_sync_task, "link_sync", 3072, (void *)(uintptr_t)(u8)role,
                            10, NULL, ANY_CPU);
}

/* UART1 RX is started before interrupt allocation. Failure of the optional
 * software interrupt only emits a warning. The baud worker is host-only
 * at runtime even though both binaries contain its creation site. */
/* Native entry: 0x4203122c. [0x4203122c, 0x420314c2)
 * Original function-byte SHA-256:
 * 2f0561167430f9c435ca697f0dfdf425643fbdb9fb9ffc2d9d3478c6fae89fcb. */
void link_init(u32 role)
{
    if (role == 0)
        SLOT(u32, 0x3fcb85ac) = 32;
    int tx = role == 1 ? 1 : 2;
    int rx = role == 1 ? 2 : 1;
    Queue *volatile *mutexes = PTR(Queue *volatile, 0x3fcd6518);
    Queue *volatile *queues = PTR(Queue *volatile, 0x3fcd62bc);
    for (u32 i = 0; i < 3; ++i)
        mutexes[i] = rtos_create_mutex_type(1);
    SLOT(Queue *, 0x3fcd6534) = empty_signal();
    for (u32 i = 0; i < 3; ++i)
        queues[i] = rtos_create_queue_type(8, sizeof(LinkQueueItem), 0);
    link_parser_init(PTR(LinkParser, 0x3fcd62fc), link_receive_publish, NULL);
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
                            PTR(Task *, 0x3fcd6560), 0);

    int source = SLOT(u32, 0x3c057974); /* Linked source 28. */
    clear_uart_interrupts(uart);
    if (esp_intr_alloc(source, role == 0 ? 0x404 : 0x408, link_uart_interrupt_handler,
                       NULL, PTR(void *, 0x3fcd6548)))
        abort();
    void **soft = PTR(void *, 0x3fcd6550);
    if (core_id() == 0 && esp_intr_alloc(-4, 0x402, link_soft_receive_interrupt, NULL, soft) == 0) {
        u32 number = esp_intr_get_intno(*soft);
        SLOT(u32, 0x3fcc23a4) = 1U << (number & 31);
    } else {
        esp_log_write(2, "link", "W (%lu) %s: link soft path off: no software interrupt on the USB core\n",
                      esp_log_timestamp(), "link");
    }
    enable_uart_interrupts(uart, PTR(void, 0x3fcb85b0));
    xTaskCreatePinnedToCore(link_transmit_task, "link_tx", 3072, NULL, 13,
                            PTR(Task *, 0x3fcd62b8), ANY_CPU);
    if (role == 1)
        xTaskCreatePinnedToCore(link_baud_task, "link_baud", 3072, NULL, 2, NULL, ANY_CPU);
    esp_log_write(3, "link", "I (%lu) %s: link up: role=%s UART%d tx=%d rx=%d baud=%d\n",
                  esp_log_timestamp(), "link", role == 1 ? "HOST" : "DEVICE", 1, tx, rx, 20000000);
}

extern void control_receive_publish(u8, u8, u8 *, u16, void *);
extern void control_receive_task(void *);
extern void control_uart_irq_on_secondary(void *);
extern int esp_ipc_call_blocking(u32, void (*)(void *), void *);
extern void control_set_frame_handler(Callback, void *);
extern void control_set_rx_empty_hook(Callback);
extern void input_set_receive_timestamp_reader(Callback);
extern void control_command_dispatch(void);
extern void control_rx_idle_service(void);
extern void control_rx_last_timestamp_us_low(void);
extern void control_event_task(void *);

/* UART0 uses a separate control parser. Its RX task receives a NULL
 * output pointer. The subsequent blocking IPC call installs the IRQ. */
/* Native entry: 0x42013bc4. [0x42013bc4, 0x42013d16)
 * Original function-byte SHA-256:
 * 11f4441d12e44eb71d6e335ec12f011aafeb8259f3f21dfff9e9999af9b3f06f. */
void control_uart_init(void)
{
    SLOT(Queue *, 0x3fcd43d4) = rtos_create_mutex_type(1);
    SLOT(Queue *, 0x3fcd4438) = rtos_create_static_queue(1, 0, NULL, PTR(StaticQueue, 0x3fcd43e4), 3);
    link_parser_init(PTR(LinkParser, 0x3fcd41b8), control_receive_publish, NULL);
    configure_uart(0, 6000000, 43, 44);
    const uintptr_t uart = 0x60000000;
    reg_update(uart + 36, 0x3ff, 32);
    xTaskCreatePinnedToCore(control_receive_task, "ctrl_rx", 6144, NULL, 12, NULL, 0);
    reg_update(uart + 36, 0xffc00, 16U << 10);
    reg_update(uart + 96, 0x7fe0000, 20U << 17);
    reg_update(uart + 36, 0, 1U << 23);
    clear_uart_interrupts(uart);
    int irq_status = -1;
    int ipc_status = esp_ipc_call_blocking(1, control_uart_irq_on_secondary, &irq_status);
    if ((ipc_status | irq_status) != 0)
        abort();
    enable_uart_interrupts(uart, PTR(void, 0x3fcb8578));
}

/* Native entry: 0x4201561c. [0x4201561c, 0x4201564b)
 * Original function-byte SHA-256:
 * 3f6c3adb9295cece66dff4f0411e37352d60c96728c5063f6311c275d7c3e347. */
void control_protocol_init(void)
{
    control_set_frame_handler(control_command_dispatch, NULL);
    control_set_rx_empty_hook(control_rx_idle_service);
    input_set_receive_timestamp_reader(control_rx_last_timestamp_us_low);
    xTaskCreatePinnedToCore(control_event_task, "ctrlevt", 3072, NULL, 6, NULL, 1);
}

/* Native entry: 0x42031200. [0x42031200, 0x4203121b)
 * Original function-byte SHA-256:
 * 2a5616ff71b40746b5fbea74d92963c9d1c7298ac376df6f530efb2ca7631560. */
u8 link_read_activity(u32 *last_rx_low)
{
    memw();
    *last_rx_low = SLOT(u32, 0x3fcd6530);
    memw();
    return SLOT(u8, 0x3fcd652d);
}
