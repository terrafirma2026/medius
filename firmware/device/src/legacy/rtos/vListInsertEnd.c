/* Medius v3.6.2 device | vListInsertEnd
 * Native entry: 0x40396e88. Function-byte SHA-256:
 * 5e68d1cae3e2ee078367e83dcab77aa5ef4c6758fddf61581494033de0734c81
 * Reviewed source: v3.4.7 device/rtos/lists.c, 0x4038703c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 5e68d1cae3e2ee078367e83dcab77aa5ef4c6758fddf61581494033de0734c81. */
/*
 * list: Initialized live circular list with a valid current index.
 * item: Writable unlinked non-sentinel item; caller serializes all mutation.
 * Returns no value. Reads index once; stores item.next=index, reads index.previous
 * for item.previous, then rereads index.previous before repairing that node's
 * next link. Writes index.previous=item and item.container=list, then reads and
 * increments count modulo 2^32. Retains every native MEMW and repeated read.
 * Does not change item value/owner or list index, check duplicates/cycles/count
 * overflow, allocate storage, or acquire exclusion.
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
  unsigned int count = state->count;
  memw();
  state->count = count + 1U;
}
