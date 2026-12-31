/* Medius v3.6.2 host | panic_clear_ipc_stall
 * Native entry: 0x40375b00. Function-byte SHA-256:
 * abd1a47be6618ee167779c3bbfc4ccb0fb9c39eec9cca4ab782999868f72fe7f
 * Reviewed source: v3.4.7 host/platform/panic_dispatch.c, 0x40375c6c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * a936199aa2b3de33aa4c15c0eecc6d09f8c0095218767db10c8b9e47175d91e1. */
/* MEMW then store WORD zero to the shared IPC ISR stall-state location.
 * No state read, CPU selection, wait for acknowledgement or local interrupt/
 * cache change. Other IPC code publishes RUNNING=1 to this same WORD. */
void panic_clear_ipc_stall(void)
{
    memw();
    IPC_ISR_STALL_STATE=0;
}
