/* Medius v3.6.2 host | vListInitialise
 * Native entry: 0x4038a998. Function-byte SHA-256:
 * f2c6a1f6a9f87496a7532f6f1c8633acbb0718dd55741a40d9114cec7b93f6aa
 * Reviewed source: v3.4.7 host/rtos/lists.c, 0x403822ec.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x403822ec.
 *
 * Initializes an empty FreeRTOS list with a UINT32_MAX end marker.
 *
 * Called by: xQueueGenericReset, prvAddNewTaskToReadyList.
 *
 * Original function-byte SHA-256:
 * f2c6a1f6a9f87496a7532f6f1c8633acbb0718dd55741a40d9114cec7b93f6aa.
 */

/* Initializes an empty FreeRTOS list with a UINT32_MAX end marker.
   SDK match: ESP-IDF v5.4.4 components/freertos/FreeRTOS-Kernel/list.c.
   Preserves native list accesses and memory barriers; callers supply valid objects and exclusion. */

/*
 * list: Writable list storage; must not currently own live items.
 * Returns: Nothing.
 * Requirements/effects: Initializes count, iteration cursor and circular sentinel links; does not
 *   initialize any separate task items or acquire a lock.
 */

void vListInitialise(RtosList *list)

{
  RtosMiniListItem *end_marker;

  end_marker = &list->end_marker;
  memw();
  list->index = (RtosListItem *)end_marker;
  memw();
  (list->end_marker).value = 0xffffffff;
  memw();
  (list->end_marker).next = (RtosListItem *)end_marker;
  memw();
  (list->end_marker).previous = (RtosListItem *)end_marker;
  memw();
  list->count = 0;
  return;
}
