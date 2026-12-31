/* Medius v3.6.2 device | _xt_coproc_init
 * Native entry: 0x403a6f28. Function-byte SHA-256:
 * 138362fc694cf4dce4e7afbd0e5eecbd2168cc8de791bc3ef9e4bf45763f7f1a
 * Reviewed source: v3.4.7 device/rtos/xtensa.c, 0x4039a3c0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Initialize all eight coprocessor-owner pointers at 0x3fcab9a0 through
 * 0x3fcab9bc to NULL, in ascending WORD order: two CPU rows of four slots.
 * Ordinary windowed void(void), no arguments/result. Startup-only without
 * locking; concurrent live ownership is not supported. Does not free any
 * header/payload, clear the shared lock or modify hardware CPENABLE.
 * Original function-byte SHA-256:
 * 973f45811f3812ae8c8b2124f55e13be1e318c3856431f98913d3b74b4162961.
 */

void _xt_coproc_init(void)
{
    /* Four owner slots per CPU, eight consecutive native pointer stores. */
    for (unsigned int slot = 0; slot < 8U; ++slot)
        XTENSA_COPROCESSOR_OWNER_SLOTS[slot] = 0;
}
