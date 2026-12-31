/* Medius v3.6.2 host | usb_osal_mutex_take
 * Native entry: 0x420284cc. Function-byte SHA-256:
 * 89384307a0728a8e75de4c385cfe8ecc947d1fa468dd8bd5bbb43dbb98acd1a4
 * Reviewed source: v3.4.7 host/usb/osal.c, 0x42020980.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x42020980.
 *
 * Takes a mutex with the infinite timeout sentinel.
 *
 * Calls: xQueueSemaphoreTake.
 *
 * Called by: host_apply_generation, host_apply_remote_wakeup,
 * capture_descriptors_and_probe_controls, classify_control_probe,
 * control_no_data_retry, control_retry,
 * verify_device_identity, control_worker_task, usbh_control_transfer,
 * usbh_hubport_release.
 *
 * Original function-byte SHA-256:
 * 84989f2d3d6cdc90c4313054bb5c1b9aa3f9957de82c708dab3d4aa41f7cab23.
 */



/*
 * mutex: Live mutex handle in valid task context.
 * Returns: 0 for exact RTOS result 1; -14 otherwise.
 * Requirements/effects: Calls xQueueSemaphoreTake with UINT32_MAX and can wait indefinitely. No
 *   ISR detection, independent timeout, owner validation or recovery occurs here.
 */

int usb_osal_mutex_take(void *mutex)

{
  int take_result;
  int status;

  take_result = xQueueSemaphoreTake(mutex,0xffffffff);
  status = -0xe;
  if (take_result == 1) {
    status = 0;
  }
  return status;
}
