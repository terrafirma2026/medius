/* Medius v3.6.2 device | vListInitialiseItem
 * Native entry: 0x40396e7c. Function-byte SHA-256:
 * bb0e9314324d02d6952385ddb880ded7e62faf7508207dca6262ea3972755c71
 * Reviewed source: v3.4.7 device/rtos/lists.c, 0x40387030.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * bb0e9314324d02d6952385ddb880ded7e62faf7508207dca6262ea3972755c71. */
/*
 * item: Required writable 20-byte item; caller must have unlinked it already.
 * Returns no value. After one native MEMW, clears only its container WORD at+16.
 * Value, links and owner remain unchanged. This does not unlink a live item,
 * clear storage, validate ownership or take a lock.
 */
void vListInitialiseItem(RtosListItem *item)

{
  memw();
  item->container = (RtosList *)0x0;
  return;
}
