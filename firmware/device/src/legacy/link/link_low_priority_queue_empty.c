/* Medius v3.6.2 device | link_low_priority_queue_empty
 * Native entry: 0x403925a4. Function-byte SHA-256:
 * a11a5cbb783789b40f9b0835db0075f5a5d0591fe92d8c4703101e0175de37b4
 * Reviewed source: v3.4.7 device/link/transport.c, 0x40383e3c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 715aa4abb20530390aa7e6be8afec4e9cfbf6297546f57c5dad832f485dbccd1. */
/*
 * Snapshot the third (low-priority) link TX queue handle. Return1 for NULL or
 * zero queued messages, otherwise0. This measures queue occupancy only, not
 * encoder activity, UART FIFO emptiness, physical transmission or peer receipt.
 */
int link_low_priority_queue_empty(void)
{
    RtosQueue *transmit_queue = LINK_TX_QUEUE_HANDLES.slot[2];
    return transmit_queue == 0 || uxQueueMessagesWaiting(transmit_queue) == 0;
}
