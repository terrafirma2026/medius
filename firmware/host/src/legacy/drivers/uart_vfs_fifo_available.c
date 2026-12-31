/* Medius v3.6.2 host | uart_vfs_fifo_available
 * Native entry: 0x4202a818. Function-byte SHA-256:
 * fa9981dc06e93e6225e0c15787a59e73deb5a7fdd6c9f940e8f649b44992ea2c
 * Reviewed source: v3.4.7 host/drivers/uart_vfs.c, 0x42021acc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Source reconstruction utilities; not additional native firmware entries.
 * Typed linker boundaries avoid inventing reviewed bodies for driver callees.
 * The table folds the two native balanced baud switches into one explicit map. */
extern int *uart_vfs_current_errno(void) __asm__("__errno");
extern int uart_vfs_register_filesystem(const char *path,const VfsOperations *operations,int flags,void *context);
extern int uart_vfs_driver_flush_input(unsigned int port) __asm__("uart_flush_input");
extern int uart_vfs_driver_wait_tx_done(unsigned int port,unsigned int ticks_to_wait) __asm__("uart_wait_tx_done");
extern int uart_vfs_driver_get_word_length(unsigned int port,unsigned int *data_bits_out) __asm__("uart_get_word_length");
extern int uart_vfs_driver_get_stop_bits(unsigned int port,unsigned int *stop_bits_out) __asm__("uart_get_stop_bits");
extern int uart_vfs_driver_get_parity(unsigned int port,unsigned int *parity_mode_out) __asm__("uart_get_parity");
extern int uart_vfs_driver_get_baudrate(unsigned int port,unsigned int *baud_rate_out) __asm__("uart_get_baudrate");
extern int uart_vfs_driver_set_word_length(unsigned int port,unsigned int data_bits) __asm__("uart_set_word_length");
extern int uart_vfs_driver_set_stop_bits(unsigned int port,unsigned int stop_bits) __asm__("uart_set_stop_bits");
extern int uart_vfs_driver_set_parity(unsigned int port,unsigned int parity_mode) __asm__("uart_set_parity");
extern void uart_vfs_rom_wait_idle(unsigned int port) __asm__("uart_tx_wait_idle");
static __inline__ __attribute__((always_inline)) UartVfsContext *uart_vfs_context_for_port(int port)
{
    unsigned int context_slot_address = (unsigned int)UART_VFS_CONTEXTS +
        (unsigned int)port * 4U;
    return *(UartVfsContext *const volatile *)context_slot_address;
}
static const unsigned int uart_vfs_standard_baud[31] = {
    0,50,75,110,134,150,200,300,600,1200,1800,2400,4800,9600,19200,38400,
    57600,115200,230400,460800,500000,576000,921600,1000000,1152000,
    1500000,2000000,2500000,3000000,3500000,4000000
};

/*
 * Medius v3.4.7 — host application; 0x42021acc.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * f009f1067e322b4d64272a78958ec43986c6272ed9e489c9a643bc2c4df6fd6c.
 */

/* Read the low ten STATUS bits once and return the hardware RX FIFO count.
 * The port index and context pointer are unchecked. Cache the peripheral before
 * MEMW; this does not include driver-ring-buffer or VFS lookahead bytes. */
unsigned int uart_vfs_fifo_available(int port)
{
    UartRegisterView *uart_registers = uart_vfs_context_for_port(port)->uart;
    memw();
    return uart_registers->status & UART_FIFO_COUNT_MASK;
}
