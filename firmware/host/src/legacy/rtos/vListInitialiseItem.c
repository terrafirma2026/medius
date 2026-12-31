/* Medius v3.6.2 host | vListInitialiseItem
 * Native entry: 0x4038a9bc. Function-byte SHA-256:
 * bb0e9314324d02d6952385ddb880ded7e62faf7508207dca6262ea3972755c71
 * Reviewed source: v3.4.7 host/rtos/lists.c, 0x40382310.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40382310.
 *
 * Marks a FreeRTOS list item as not belonging to a list.
 *
 * Called by: prvInitialiseNewTask.
 *
 * Original function-byte SHA-256:
 * bb0e9314324d02d6952385ddb880ded7e62faf7508207dca6262ea3972755c71.
 */

/* Marks a FreeRTOS list item as not belonging to a list.
   SDK match: ESP-IDF v5.4.4 components/freertos/FreeRTOS-Kernel/list.c.
   Preserves native list accesses and memory barriers; callers supply valid objects and exclusion. */

/*
 * item: Writable list item; must not still be linked in a list.
 * Returns: Nothing.
 * Requirements/effects: Clears only container. Other item fields retain their prior values; this
 *   operation does not unlink a live item.
 */

void vListInitialiseItem(RtosListItem *item)

{
  memw();
  item->container = (RtosList *)0x0;
  return;
}
