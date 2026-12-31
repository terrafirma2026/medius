/* Medius v3.6.2 device | panic_clear_ipc_stall
 * Native entry: 0x40375fd0. Function-byte SHA-256:
 * ee1c0a34228cc1b631d7d38c515724107c0bf50c93f334f6ac9408003074fe79
 * Reviewed source: v3.4.7 device/platform/panic_dispatch.c, 0x4037603c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 468f0b2e73a36c0518f4979f410dc169fa9ed1d3b8d2b86721b699e4fa265a2d. */
/* MEMW then store WORD zero to the shared IPC ISR stall-state location.
 * No state read, CPU selection, wait for acknowledgement or local interrupt/
 * cache change. Other IPC code publishes RUNNING=1 to this same WORD. */
void panic_clear_ipc_stall(void)
{
    memw();
    IPC_ISR_STALL_STATE=0;
}
