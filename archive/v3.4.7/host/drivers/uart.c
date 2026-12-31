/* Medius v3.4.7 host — drivers/uart.c.
 * Recovered C and native assembly, grouped for source navigation.
 * Original entry addresses, firmware-byte hashes and function comments follow.
 */

#include "../include/types.h"

/* Native entry: 0x420086d8. */
/*
 * Medius v3.4.7 — host application; 0x420086d8.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * e6df8730121b0b5bcc95e7b53db660bc492c896e99600fb2dda2ce615b221939.
 */

/* Serialize against TX writers using the installed driver's TX mutex. The tick
 * budget includes mutex acquisition and setup. Invalid unsigned port or missing
 * driver logs/returns -1; mutex/completion timeout returns 0x107, success 0.
 * Under the port mux, sample TX_DONE enable once: disabled half-duplex RS485
 * requires RAW TX_DONE clear (otherwise fatal assert); other disabled modes
 * clear stale TX_DONE. Consume one stale semaphore token, request a 2us ROM
 * delay, then test FIFO count and TX FSM through the SAME sampled peripheral.
 * If busy, enable TX_DONE and await the ISR token for max(budget-elapsed,0),
 * using modulo-32 tick subtraction. Always give the TX mutex after acquiring
 * it. Driver slots are reloaded at the native call boundaries; there is no
 * object lifetime lock, interrupt rollback on timeout or physical timing proof. */
int uart_wait_tx_done(unsigned int port,unsigned int ticks_to_wait)
{
    unsigned int timestamp;
    const char *diagnostic_format;
    int source_line;
    if (port >= 3U) {
        timestamp = esp_log_timestamp();
        diagnostic_format = "E (%lu) %s: %s(%d): uart_num error\n";
        source_line = 0x5c3;
    } else if (!UART_DRIVER_OBJECTS[port]) {
        timestamp = esp_log_timestamp();
        diagnostic_format = "E (%lu) %s: %s(%d): uart driver error\n";
        source_line = 0x5c4;
    } else {
        unsigned int started_tick = xTaskGetTickCount();
        if (!xQueueSemaphoreTake(UART_DRIVER_OBJECTS[port]->tx_mutex,
                                 ticks_to_wait))
            return 0x107;
        PortMuxWords *port_lock = UART_DRIVER_PORT_LOCK(port);
        (void)xPortEnterCriticalTimeout(port_lock,-1);
        UartRegisterView *uart_registers = UART_DRIVER_CONTEXTS[port].hal.dev;
        UartDriverState *current_driver = UART_DRIVER_OBJECTS[port];
        memw();
        unsigned int enabled_interrupts = uart_registers->interrupt_enable;
        int uart_mode = current_driver->mode;
        if ((enabled_interrupts & 0x4000U) == 0) {
            if (uart_mode == 1) {
                memw();
                if (uart_registers->interrupt_raw & 0x4000U)
                    __assert_func(0,0,0,0);
            } else {
                memw();
                uart_registers->interrupt_clear = 0x4000U;
            }
        }
        vPortExitCritical(port_lock);
        (void)xQueueSemaphoreTake(UART_DRIVER_OBJECTS[port]->tx_done_sem,0);
        esp_rom_delay_us(2);
        uart_registers = UART_DRIVER_CONTEXTS[port].hal.dev;
        memw();
        unsigned int queued_bytes = (uart_registers->status >> 16) & 0x3ffU;
        if (queued_bytes == 0) {
            memw();
            if (((uart_registers->fsm_status >> 4) & 15U) == 0) {
                (void)xQueueGenericSend(UART_DRIVER_OBJECTS[port]->tx_mutex,
                                        NULL,0,0);
                return 0;
            }
        }
        (void)xPortEnterCriticalTimeout(port_lock,-1);
        uart_registers = UART_DRIVER_CONTEXTS[port].hal.dev;
        memw();
        enabled_interrupts = uart_registers->interrupt_enable;
        memw();
        uart_registers->interrupt_enable = enabled_interrupts | 0x4000U;
        vPortExitCritical(port_lock);
        unsigned int elapsed_ticks = xTaskGetTickCount() - started_tick;
        unsigned int remaining_ticks = elapsed_ticks <= ticks_to_wait ? ticks_to_wait - elapsed_ticks : 0;
        int completion_received = xQueueSemaphoreTake(
            UART_DRIVER_OBJECTS[port]->tx_done_sem,remaining_ticks);
        (void)xQueueGenericSend(UART_DRIVER_OBJECTS[port]->tx_mutex,NULL,0,0);
        return completion_received ? 0 : 0x107;
    }
    esp_log_write(1,UART_DRIVER_LOG_TAG,diagnostic_format,timestamp,
        UART_DRIVER_LOG_TAG,"uart_wait_tx_done",source_line);
    return -1;
}

/* Native entry: 0x420088ec. */
/*
 * Medius v3.4.7 — host application; 0x420088ec.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 5d840e18614ef7793a57a7545a267e735b2daae7095c9c3d323c72609933b30e.
 */

/* Discard driver RX ring items and any successfully requeued full-buffer stash,
 * reset hardware RX FIFO, then clear/enable RX-full+timeout bits (0x101) selected
 * by the current user interrupt mask. Cache the initial driver for its ring and
 * RX mutex; reload the installed slot for counters/stash/user mask. Ignore the
 * indefinite mutex-take result, as native code does. Subtract each borrowed
 * item's length modulo32 under the port mux and rebase pattern positions before
 * returning storage. Successful stash send clears its flag BEFORE publishing
 * the saved byte-count increment. At drain end clear the full flag; force any
 * nonzero residual count to zero and log the inconsistency before FIFO reset.
 * Invalid unsigned port/missing driver logs and returns -1, otherwise 0. This
 * does not clear VFS lookahead, validate driver lifetime, or propagate ignored
 * semaphore statuses; RX interrupt bits are restored from user mask, not from
 * their entry-time enabled state. Borrowed items never escape this routine. */
int uart_flush_input(unsigned int port)
{
    unsigned int timestamp;
    const char *diagnostic_format;
    int source_line;
    UartDriverState *initial_driver;
    if (port < 3U) {
        initial_driver = UART_DRIVER_OBJECTS[port];
        if (initial_driver) {
            (void)xQueueSemaphoreTake(initial_driver->rx_mutex,0xffffffffU);
            PortMuxWords *port_lock = UART_DRIVER_PORT_LOCK(port);
            (void)xPortEnterCriticalTimeout(port_lock,-1);
            UartRegisterView *uart_registers = UART_DRIVER_CONTEXTS[port].hal.dev;
            memw();
            unsigned int enabled_interrupts = uart_registers->interrupt_enable;
            memw();
            uart_registers->interrupt_enable = enabled_interrupts & ~0x101U;
            vPortExitCritical(port_lock);
            size_t received_bytes;
            void *received_item;
            while ((received_item = xRingbufferReceive(initial_driver->rx_ring,&received_bytes,0)) != NULL) {
                (void)xPortEnterCriticalTimeout(port_lock,-1);
                UartDriverState *current_driver = UART_DRIVER_OBJECTS[port];
                current_driver->buffered_rx_length = (int)((unsigned int)current_driver->buffered_rx_length - received_bytes);
                uart_pattern_queue_update((int)port,(int)received_bytes);
                vPortExitCritical(port_lock);
                vRingbufferReturnItem(initial_driver->rx_ring,received_item);
                current_driver = UART_DRIVER_OBJECTS[port];
                if (current_driver->rx_buffer_full) {
                    unsigned int stash_bytes = current_driver->rx_stash_length;
                    unsigned char *stash = current_driver->rx_stash;
                    RingBuffer *rx_ring = current_driver->rx_ring;
                    if (xRingbufferSend(rx_ring,stash,stash_bytes,0) == 1) {
                        (void)xPortEnterCriticalTimeout(port_lock,-1);
                        current_driver = UART_DRIVER_OBJECTS[port];
                        unsigned int buffered_bytes = (unsigned int)current_driver->buffered_rx_length;
                        stash_bytes = current_driver->rx_stash_length;
                        current_driver->rx_buffer_full = 0;
                        current_driver->buffered_rx_length = (int)(buffered_bytes + stash_bytes);
                        vPortExitCritical(port_lock);
                    }
                }
            }
            (void)xPortEnterCriticalTimeout(port_lock,-1);
            UartDriverState *current_driver = UART_DRIVER_OBJECTS[port];
            int buffered_bytes = current_driver->buffered_rx_length;
            if (buffered_bytes == 0) {
                current_driver->rx_buffer_full = 0;
                vPortExitCritical(port_lock);
                uart_hal_rxfifo_rst(&UART_DRIVER_CONTEXTS[port].hal);
            } else {
                current_driver->buffered_rx_length = 0;
                current_driver->rx_buffer_full = 0;
                vPortExitCritical(port_lock);
                timestamp = esp_log_timestamp();
                esp_log_write(1,UART_DRIVER_LOG_TAG,"E (%lu) %s: rx_buffered_len error\n",
                              timestamp,UART_DRIVER_LOG_TAG);
                uart_hal_rxfifo_rst(&UART_DRIVER_CONTEXTS[port].hal);
            }
            (void)xPortEnterCriticalTimeout(port_lock,-1);
            unsigned int rx_interrupt_mask = UART_DRIVER_OBJECTS[port]->rx_interrupt_user_mask;
            uart_registers = UART_DRIVER_CONTEXTS[port].hal.dev;
            rx_interrupt_mask &= 0x101U;
            memw();
            uart_registers->interrupt_clear = rx_interrupt_mask;
            memw();
            enabled_interrupts = uart_registers->interrupt_enable;
            memw();
            uart_registers->interrupt_enable = enabled_interrupts | rx_interrupt_mask;
            vPortExitCritical(port_lock);
            (void)xQueueGenericSend(initial_driver->rx_mutex,NULL,0,0);
            return 0;
        }
        timestamp = esp_log_timestamp();
        diagnostic_format = "E (%lu) %s: %s(%d): uart driver error\n";
        source_line = 0x6fe;
    } else {
        timestamp = esp_log_timestamp();
        diagnostic_format = "E (%lu) %s: %s(%d): uart_num error\n";
        source_line = 0x6fd;
    }
    esp_log_write(1,UART_DRIVER_LOG_TAG,diagnostic_format,timestamp,
                  UART_DRIVER_LOG_TAG,"uart_flush_input",source_line);
    return -1;
}

/* Native entry: 0x42008878. */
/*
 * Medius v3.4.7 — host application; 0x42008878.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 3a639e0a1000ff5e1590523bd03248106602aaed23b563c384e5d8ab3700c119.
 */

/* Validate unsigned port<3 and a driver pointer before taking that port's RX
 * mux. Reload driver AFTER locking, copy buffered length at+0x14 to the unchecked
 * output, unlock, return0. Invalid port/missing driver logs the native UART error
 * and returns-1 without touching output. No pointer lifetime protection across
 * the preliminary check. Counts driver bytes, not VFS lookahead or hardware FIFO. */
int uart_get_buffered_data_len(unsigned int port,unsigned int *length_out)
{
    unsigned int timestamp;
    const char *diagnostic_format;
    int source_line;
    if (port >= 3U) {
        timestamp = esp_log_timestamp();
        diagnostic_format = "E (%lu) %s: %s(%d): uart_num error\n";
        source_line = 0x6a0;
    } else if (!UART_DRIVER_OBJECTS[port]) {
        timestamp = esp_log_timestamp();
        diagnostic_format = "E (%lu) %s: %s(%d): uart driver error\n";
        source_line = 0x6a1;
    } else {
        PortMuxWords *port_lock = UART_DRIVER_PORT_LOCK(port);
        (void)xPortEnterCriticalTimeout(port_lock,-1);
        unsigned int buffered_bytes = UART_DRIVER_OBJECTS[port]->buffered_rx_length;
        *(volatile unsigned int *)length_out = buffered_bytes;
        vPortExitCritical(port_lock);
        return 0;
    }
    esp_log_write(1,UART_DRIVER_LOG_TAG,diagnostic_format,timestamp,
        UART_DRIVER_LOG_TAG,"uart_get_buffered_data_len",source_line);
    return -1;
}

/* Native entry: 0x42008ac4. */
/*
 * Medius v3.4.7 — host application; 0x42008ac4.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 0a0ded2ccc8b5a1f464f51f9dc8d8ce1670ed049ad063beae430fc097d482766.
 */

/* Return exactly1 when unsigned port<3 and its current driver pointer is not
 * NULL; otherwise0. No dereference, mux, ownership or lifetime guarantee. */
int uart_is_driver_installed(unsigned int port)
{
    return port < 3U && UART_DRIVER_OBJECTS[port] != NULL;
}

/* Native entry: 0x42008ae0. */
/*
 * Medius v3.4.7 — host application; 0x42008ae0.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 757cb9698d8d93390cea3c1fcfb97bc7ec2460f310737fb3cce02e993927a8bc.
 */

/* For unsigned port<3 sample its driver pointer once and, if non-NULL, replace
 * select-notification callback at+0x54. NULL callback disables notification.
 * Otherwise do nothing. No status, mux, invocation or lifetime protection;
 * the surrounding selection path supplies its own select lock. */
void uart_set_select_notif_callback(unsigned int port,UartSelectNotify callback)
{
    if (port < 3U) {
        UartDriverState *driver = UART_DRIVER_OBJECTS[port];
        if (driver) driver->select_notify = callback;
    }
}

/* Native entry: 0x42008af8. */
/*
 * Medius v3.4.7 — host application; 0x42008af8.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * c222513df13024aff32f55032e0788fe52cf2a7a8e2a2df42f19320059771da8.
 */

/* Return the fixed borrowed UART-driver select mux. Does not enter/initialize
 * the lock or depend on whether any UART driver is installed. */
PortMuxWords *uart_get_selectlock(void)
{
    return UART_SELECT_LOCK;
}
