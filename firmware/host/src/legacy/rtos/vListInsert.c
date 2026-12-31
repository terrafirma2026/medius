/* Medius v3.6.2 host | vListInsert
 * Native entry: 0x4038aa04. Function-byte SHA-256:
 * ec8301153589e0a8eceaa2143a4cf0a9ee3c267a66fc9d26ca567a0d666c4b02
 * Reviewed source: v3.4.7 host/rtos/lists.c, 0x40382358.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40382358.
 *
 * Inserts an item in ascending value order, with a special UINT32_MAX end-marker case.
 *
 * Called by: prvAddCurrentTaskToDelayedList, vTaskPlaceOnEventList.
 *
 * Original function-byte SHA-256:
 * ec8301153589e0a8eceaa2143a4cf0a9ee3c267a66fc9d26ca567a0d666c4b02.
 */

/* Inserts an item in ascending value order, with a special UINT32_MAX end-marker case.
   SDK match: ESP-IDF v5.4.4 components/freertos/FreeRTOS-Kernel/list.c.
   Preserves native list accesses and memory barriers; callers supply valid objects and exclusion. */

/*
 * list: Initialized ascending-value circular list.
 * item: Unlinked writable item with its ordering value already initialized.
 * Returns: Nothing.
 * Requirements/effects: Equal-valued items are traversed before insertion, preserving arrival
 *   order. UINT32_MAX is inserted directly before the sentinel to avoid an endless sentinel
 *   comparison. Caller serializes mutation.
 */

void vListInsert(RtosList *list,RtosListItem *item)
{
  volatile RtosList *state = list;
  volatile RtosListItem *entry = item;
  RtosListItem *predecessor;
  memw();
  uint value = entry->value;
  if (value == 0xffffffffU) {
    memw();
    predecessor = state->end_marker.previous;
  } else {
    memw();
    RtosListItem *next = state->end_marker.next;
    predecessor = (RtosListItem *)&list->end_marker;
    memw();
    uint next_value = ((volatile RtosListItem *)next)->value;
    while (next_value <= value) {
      memw();
      predecessor = ((volatile RtosListItem *)predecessor)->next;
      memw();
      next = ((volatile RtosListItem *)predecessor)->next;
      memw();
      next_value = ((volatile RtosListItem *)next)->value;
    }
  }
  memw();
  RtosListItem *successor = ((volatile RtosListItem *)predecessor)->next;
  memw();
  entry->next = successor;
  memw();
  successor = entry->next;
  memw();
  ((volatile RtosListItem *)successor)->previous = item;
  memw();
  entry->previous = predecessor;
  memw();
  ((volatile RtosListItem *)predecessor)->next = item;
  memw();
  entry->container = list;
  memw();
  uint count = state->count;
  memw();
  state->count = count + 1U;
}
