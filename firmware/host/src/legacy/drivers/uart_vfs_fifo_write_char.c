/* Medius v3.6.2 host | uart_vfs_fifo_write_char
 * Native entry: 0x4202a830. Function-byte SHA-256:
 * 62afded93a951f238b7abe2039310dcd5109aac1336fe9afdc0a1a8f0af60b14
 * Reviewed source: v3.4.7 host/drivers/uart_vfs.c, 0x42021ae4.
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
 * Medius v3.4.7 — host application; 0x42021ae4.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * aa542a715ec854bdaa098434adb03f71915abf0c26631dd36c3b7b0808009a7e.
 */

/* Poll the cached peripheral until unsigned (128-TX_FIFO_COUNT) is at least
 * two, then write the low byte as one 32-bit FIFO store. Keep the subtraction
 * modulo 2^32: an out-of-range count above 128 also ends this native loop.
 * MEMW precedes each status read and the FIFO write. No timeout, index check,
 * driver buffer, newline conversion or lock is supplied by this callback. */
void uart_vfs_fifo_write_char(int port,int character)
{
    UartRegisterView *uart_registers = uart_vfs_context_for_port(port)->uart;
    unsigned int free_bytes;
    do {
        memw();
        unsigned int queued_bytes = (uart_registers->status >> 16) & UART_FIFO_COUNT_MASK;
        free_bytes = UART_FIFO_CAPACITY - queued_bytes;
    } while (free_bytes < 2U);
    memw();
    uart_registers->fifo = (unsigned char)character;
}
