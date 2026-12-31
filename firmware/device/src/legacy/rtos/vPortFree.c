/* Medius v3.6.2 device | vPortFree
 * Native entry: 0x40396f84. Function-byte SHA-256:
 * 2032ee252bb7e59d6cfe48ae272359040530b6616994236f2a8ebd5e07a79f93
 * Reviewed source: v3.4.7 device/rtos/port.c, 0x40386db4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 3f33f5f7961bdf6ddca9f4256d6ac1cc24ca5bdf74fcd5057cc49087cc3deebd. */
/*
 * buffer: Allocation accepted by heap_caps_free, or NULL, under its contract.
 * Returns no value. Always calls heap_caps_free with the unchanged pointer,
 * including NULL. No local admission check, wipe, caller-pointer clear, lock,
 * retry or double-free protection is added; allocator behavior is delegated.
 */
void vPortFree(void *buffer)

{
  heap_caps_free(buffer);
  return;
}
