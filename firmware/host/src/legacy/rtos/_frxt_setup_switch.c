/* Medius v3.6.2 host | _frxt_setup_switch
 * Native entry: 0x4038a4c0. Function-byte SHA-256:
 * 908fd3f1d180d556826cbfa4c0b839670a87f91f1887f39dbf92dcfb44b3ece4
 * Reviewed source: v3.4.7 host/rtos/xtensa.c, 0x40381e30.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40381e30.
 *
 * Sets this core port-switch flag so interrupt exit performs a task switch.
 *
 * Called by: lock_acquire_generic, lock_release_generic, _lock_release, esp_crosscore_isr, timer_alarm_handler, SysTickIsrHandler,
 * credit_receive, hid_report_enqueue, hid_special_enqueue,
 * host_publish_resume_event, link_receive_publish, link_uart_interrupt_handler,
 * out_complete, usbh_queue_send_value, vendor_complete, usb_osal_mq_recv,
 * usb_osal_sem_give.
 *
 * Original function-byte SHA-256:
 * 9212770ba18f213cf7231f3fcc77dd8bf00918fbf3e9a0916edca1cf51bc16ec.
 */

/* Sets this core port-switch flag so interrupt exit performs a task switch.
   SDK match: ESP-IDF v5.4.4 components/freertos/FreeRTOS-Kernel/portable/xtensa/portasm.S.
   Recovered types/control flow retain the original function bytes and non-returning assertion paths. */

/*
 * Returns: Nothing; stores 1 in the current CPU switch-request word.
 * Requirements/effects: Reads hardware PRID bit 13 to select CPU0 or CPU1. Marks a pending switch
 *   for interrupt exit; does not itself invoke the scheduler, wait for a switch or send an inter-
 *   core interrupt.
 */

void _frxt_setup_switch(void)
{
  uint processor_id;
  __asm__ volatile ("rsr.prid %0" : "=a"(processor_id));
  volatile uint *switch_requests = (volatile uint *)0x3fcb3690U;
  switch_requests[(processor_id >> 13) & 1U] = 1U;
}
