/* Medius v3.6.2 host | vListInsertEnd
 * Native entry: 0x4038a9c8. Function-byte SHA-256:
 * 5e68d1cae3e2ee078367e83dcab77aa5ef4c6758fddf61581494033de0734c81
 * Reviewed source: v3.4.7 host/rtos/lists.c, 0x4038231c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4038231c.
 *
 * Inserts an item immediately before the list index and increments the list count.
 *
 * Called by: vTaskDelete.
 *
 * Original function-byte SHA-256:
 * 5e68d1cae3e2ee078367e83dcab77aa5ef4c6758fddf61581494033de0734c81.
 */

/* Inserts an item immediately before the list index and increments the list count.
   SDK match: ESP-IDF v5.4.4 components/freertos/FreeRTOS-Kernel/list.c.
   Preserves native list accesses and memory barriers; callers supply valid objects and exclusion. */

/*
 * list: Initialized circular list with a valid iteration index.
 * item: Unlinked writable item to insert immediately before the current iteration index.
 * Returns: Nothing.
 * Requirements/effects: Sets both links and container, repairs adjacent links and increments
 *   count. Caller provides exclusion from concurrent list mutation.
 */

void vListInsertEnd(RtosList *list,RtosListItem *item)
{
  volatile RtosList *state = list;
  volatile RtosListItem *entry = item;
  memw();
  RtosListItem *index = state->index;
  memw();
  entry->next = index;
  memw();
  RtosListItem *previous = ((volatile RtosListItem *)index)->previous;
  memw();
  entry->previous = previous;
  memw();
  previous = ((volatile RtosListItem *)index)->previous;
  memw();
  ((volatile RtosListItem *)previous)->next = item;
  memw();
  ((volatile RtosListItem *)index)->previous = item;
  memw();
  entry->container = list;
  memw();
  uint count = state->count;
  memw();
  state->count = count + 1U;
}
