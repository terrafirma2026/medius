/* Medius v3.6.2 host | usb_osal_mutex_give
 * Native entry: 0x420284e4. Function-byte SHA-256:
 * e1e8b926f614034cd3329724bb1ef18e3b0a602dfc83ffa7633492e4740912b0
 * Reviewed source: v3.4.7 host/usb/osal.c, 0x42020998.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x42020998.
 *
 * Gives a mutex using a nonblocking queue send.
 *
 * Calls: xQueueGenericSend.
 *
 * Called by: host_apply_generation, host_apply_remote_wakeup,
 * capture_descriptors_and_probe_controls, classify_control_probe,
 * control_no_data_retry, control_retry,
 * verify_device_identity, control_worker_task, usbh_control_transfer.
 *
 * Original function-byte SHA-256:
 * c90ce3f3fa9b6fb950b6bc567615d2995d7d1788758fcbc0ce68693bfcb82c43.
 */



/*
 * mutex: Live mutex handle owned as required by the RTOS give operation.
 * Returns: 0 for exact RTOS result 1; -14 otherwise.
 * Requirements/effects: Calls xQueueGenericSend(mutex, NULL, 0, 0) once. Supplies zero wait,
 *   performs no ISR check, explicit switch request or rollback, and relies on valid task/ownership
 *   context.
 */

int usb_osal_mutex_give(void *mutex)

{
  int give_result;
  int status;

  give_result = xQueueGenericSend(mutex,(void *)0x0,0,0);
  status = -0xe;
  if (give_result == 1) {
    status = 0;
  }
  return status;
}
