/* Medius v3.6.2 host | uxListRemove
 * Native entry: 0x4038aa70. Function-byte SHA-256:
 * 3ffee2a065cd5a874bb4b5b1cbe4b46c60392888667e2acba4172c349207e162
 * Reviewed source: v3.4.7 host/rtos/lists.c, 0x403823c4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x403823c4.
 *
 * Unlinks an item, adjusts the owning list index, clears its container and returns the remaining count.
 *
 * Called by: prvAddCurrentTaskToDelayedList, prvIdleTask, vTaskDelete, vTaskPrioritySet, xTaskPriorityInherit, xTaskPriorityDisinherit,
 * vTaskPriorityDisinheritAfterTimeout.
 *
 * Original function-byte SHA-256:
 * 3ffee2a065cd5a874bb4b5b1cbe4b46c60392888667e2acba4172c349207e162.
 */

/* Unlinks an item, adjusts the owning list index, clears its container and returns the remaining count.
   SDK match: ESP-IDF v5.4.4 components/freertos/FreeRTOS-Kernel/list.c.
   Preserves native list accesses and memory barriers; callers supply valid objects and exclusion. */

/*
 * item: Linked non-sentinel item with valid container and neighboring links.
 * Returns: Owning list count after decrement.
 * Requirements/effects: Unlinks the item, moves the iteration cursor back if necessary and clears
 *   container. Does not clear item links or free storage; caller serializes mutation.
 */

uint uxListRemove(RtosListItem *item)
{
  volatile RtosListItem *entry = item;
  memw();
  RtosList *list = entry->container;
  volatile RtosList *state = list;
  memw();
  RtosListItem *next = entry->next;
  memw();
  RtosListItem *previous = entry->previous;
  memw();
  ((volatile RtosListItem *)next)->previous = previous;
  memw();
  previous = entry->previous;
  memw();
  next = entry->next;
  memw();
  ((volatile RtosListItem *)previous)->next = next;
  memw();
  RtosListItem *index = state->index;
  if (index == item) {
    memw();
    previous = entry->previous;
    memw();
    state->index = previous;
  }
  memw();
  entry->container = 0;
  memw();
  uint count = state->count;
  memw();
  state->count = count - 1U;
  memw();
  return state->count;
}
