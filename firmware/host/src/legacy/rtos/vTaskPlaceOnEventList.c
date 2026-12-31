/* Medius v3.6.2 host | vTaskPlaceOnEventList
 * Native entry: 0x403891c4. Function-byte SHA-256:
 * cfeeda5458ec3c0ff4197c1588871d644e5ee722db02ffea63dc9bab9a5b5e9c
 * Reviewed source: v3.4.7 host/rtos/tasks.c, 0x403833e0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x403833e0.
 *
 * Block the current task on a priority-ordered event list and delay list.
 *
 * Calls: vListInsert, prvAddCurrentTaskToDelayedList, __assert_func, vPortExitCritical, xPortEnterCriticalTimeout.
 *
 * Called by: prvSendAcquireGeneric, prvReceiveGeneric, xQueueGenericSend, xQueuePeek, xQueueReceive,
 * xQueueSemaphoreTake.
 *
 * Original function-byte SHA-256:
 * 526d9f8517f7020f9037bf74359fbfe1d2452a31bf127b8d3a644730a303d93a.
 */

/*
 * Block the current task on a priority-ordered event list and delay list.
 *
 * Assert a non-NULL event list and acquire the kernel lock. Select
 * the current task for this CPU, insert its event-list item (TCB +0x18)
 * in priority order, then add the task to the delayed/suspended lists with
 * ticks_to_wait and indefinite waiting permitted. Release the kernel lock.
 * The calling queue/ring-buffer code must hold its own object lock to avoid
 * a lost wakeup; this helper does not itself request the subsequent yield.
 *
 * Evidence: ESP-IDF v5.4.4 components/freertos/FreeRTOS-Kernel/tasks.c;
 * matched scheduler globals, event/timeout layout and queue callers.
 */

/* Inserts the current task into a priority-ordered event list and a delayed/suspended list.
   SDK match: ESP-IDF v5.4.4 components/freertos/FreeRTOS-Kernel/tasks.c.
   Recovered types/control flow retain the original function bytes and non-returning assertion paths. */

/*
 * event_list: Non-NULL initialized event list; task event-item values encode inverse task
 *   priority.
 * ticks_to_wait: Wait duration in ticks; UINT32_MAX allows indefinite blocking through the
 *   delayed-list helper.
 * Returns: Nothing.
 * Requirements/effects: Inserts the current task into the ordered event list, then moves its state
 *   item into a delayed or suspended list under the kernel lock. The caller must arrange the
 *   eventual scheduler yield and valid task blocking context.
 */

void vTaskPlaceOnEventList(RtosList *event_list,unsigned int ticks_to_wait)
{
    if (event_list == 0)
        __assert_func(0,0,0,0);
    (void)xPortEnterCriticalTimeout(RTOS_KERNEL_LOCK,-1);
    unsigned int processor_id;
    __asm__ volatile ("rsr.prid %0" : "=a"(processor_id));
    memw();
    RtosTask *current = RTOS_CURRENT_TASKS[(processor_id >> 13) & 1U];
    vListInsert(event_list,&current->event_item);
    prvAddCurrentTaskToDelayedList(ticks_to_wait,1);
    vPortExitCritical(RTOS_KERNEL_LOCK);
}
