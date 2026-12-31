/* Medius v3.6.2 device | vListInitialise
 * Native entry: 0x40396e58. Function-byte SHA-256:
 * f2c6a1f6a9f87496a7532f6f1c8633acbb0718dd55741a40d9114cec7b93f6aa
 * Reviewed source: v3.4.7 device/rtos/lists.c, 0x4038700c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * f2c6a1f6a9f87496a7532f6f1c8633acbb0718dd55741a40d9114cec7b93f6aa. */
/*
 * list: Required writable 20-byte list; must not currently own live items.
 * Returns no value. Publishes index=&end_marker, sentinel value UINT32_MAX,
 * sentinel next=self, sentinel previous=self, then count=0 in that order, with
 * the five native MEMWs. The sentinel is a 12-byte mini-item at list+8, sharing
 * only the first three fields with a full item; it has no owner/container.
 * No NULL/extent check, item initialization, unlinking, allocation or lock.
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
