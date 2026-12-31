/* Medius v3.6.2 device | usbd_ep0_task_exists
 * Native entry: 0x420302c0. Function-byte SHA-256:
 * 4fc1b1485c9d919148354b3a5284fbd9a93da9abd324217bd9f8cce994e872a5
 * Reviewed source: v3.4.7 device/usb/device_core.c, 0x420219f8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 6f53eb79ff4e6a05a5dd1b0a4bbabc07f60428d956802a336eb6e73ee6069000. */
/*
 * Reads the selected core's EP0 task-handle WORD at +0x828 once and returns
 * exactly 0 for NULL or 1 otherwise. Does not query the scheduler or prove
 * the task is running. bus is an unchecked byte index with stride 0xaf4;
 * no lock, MEMW or other state check.
 */
int usbd_ep0_task_exists(unsigned char bus_id)
{
    return USBD_WAKE_BUSES[bus_id].ep0_task != 0;
}
