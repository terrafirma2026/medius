/* Medius v3.4.7 host — polled UART FIFO write. */
#include "../include/types.h"

/* Native entry: 0x40385e94. */
/* Original function-byte SHA-256:
 * 3e82bc058552387955921af489e7f3c31dec4426b5041171a852302d7fba8aa2. */
/*
 * Snapshot hal->dev once, MEMW/read STATUS, then compute available space as
 * uint16_t(128-((status>>16)&0x3ff)). Choose min(length,available) and publish
 * *written before reading any payload byte. For that many bytes, load BYTE
 * then MEMW/write it as a zero-extended FIFO WORD. Zero length still reads
 * STATUS and stores0 to *written. No wait, pointer check, mutex or completion.
 * Occupancy>128 deliberately wraps the16-bit subtraction; it is not clamped.
 * The count store may alias the input buffer/context; data is read afterwards,
 * while the previously captured UART pointer remains fixed for the loop.
 */
void uart_hal_write_txfifo(UartHal *hal,const unsigned char *data,
                          unsigned int length,unsigned int *written_out)
{
    UartRegisterView *uart_registers=hal->dev;
    memw();
    unsigned int queued_bytes=(uart_registers->status>>16)&0x3ffU;
    unsigned int bytes_to_write=(unsigned short)(128U-queued_bytes);
    if (length<bytes_to_write) bytes_to_write=length;
    *written_out=bytes_to_write;
    for (unsigned int byte_index=0;byte_index<bytes_to_write;++byte_index) {
        unsigned int data_byte=data[byte_index];
        memw();
        uart_registers->fifo=data_byte;
    }
}
