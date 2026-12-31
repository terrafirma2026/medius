/* Medius v3.6.2 device | uxListRemove
 * Native entry: 0x40396f1c. Function-byte SHA-256:
 * 3ffee2a065cd5a874bb4b5b1cbe4b46c60392888667e2acba4172c349207e162
 * Reviewed source: v3.4.7 device/rtos/lists.c, 0x403870e4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 3ffee2a065cd5a874bb4b5b1cbe4b46c60392888667e2acba4172c349207e162. */
/*
 * item: Live linked non-sentinel item with a valid container and neighbor links.
 * Returns the freshly reloaded list count after decrement, not a cached result.
 * Captures container first. Repairs next.previous using captured next/previous;
 * rereads item.previous and item.next before repairing previous.next. If the
 * current list index equals item, rereads item.previous and moves index there.
 * Clears item.container, reads/decrements count modulo 2^32, then rereads count
 * for return. Retains every native MEMW. Does not clear item links/owner/value,
 * validate count, reject detached/sentinel items, free storage or take a lock.
 * Caller supplies exclusive mutation and valid object lifetimes.
 */
unsigned int uxListRemove(RtosListItem *item)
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
  unsigned int count = state->count;
  memw();
  state->count = count - 1U;
  memw();
  return state->count;
}
