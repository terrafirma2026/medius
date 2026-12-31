/* Medius v3.6.2 host | motion_filter_reset
 * Native entry: 0x4201ac08. Function-byte SHA-256:
 * 97c537e541f1fa32b30dcf99932fbffe433daa5a52c950eaa805939ea5643abc
 * Reviewed source: v3.4.7 host/app/motion_program.c, 0x4200e3e4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4200e3e4.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 5f37857fa52725d7b77b3bf744f4178a78dd5f488471e1b65894982cac67a633.
 */

/*
 * Clear exactly256 bytes at state when nonNULL. NULL is a no-op. No alignment
 * requirement, lock, status return, allocation or adjacent-state reset is added;
 * a nonNULL pointer must name256 writable bytes suitable for memset.
 */
void motion_filter_reset(void *filter_storage)
{
    if (filter_storage)memset(filter_storage,0,256);
}
