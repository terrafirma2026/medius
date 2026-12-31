/* Medius v3.6.2 host | host_get_control_generation
 * Native entry: 0x42036318. Function-byte SHA-256:
 * 15f70565c5976987c09f8d4528ad1ccfe8d34ab6fc92c6df329d615b86a21f25
 * Reviewed source: v3.4.7 host/usb/state.c, 0x42027c50.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 47677219f257816687b682586d7699c355f1f6343318aae194efb8479daf0bea. */
/* Get the calling task, then sample the registered control-worker handle.
 * Equal handles permit a fenced read of the active control generation;
 * otherwise return UINT_MAX. The handle read has no preceding native fence.
 * NULL equals NULL here too. No registration, locking or validity test occurs. */
unsigned int host_get_control_generation(void)
{
    RtosTask *current = xTaskGetCurrentTaskHandle();
    if (HOST_CONTROL_WORKER_TASK_HANDLE != current)
        return 0xffffffffU;
    memw();
    return HOST_ACTIVE_CONTROL_GENERATION;
}
