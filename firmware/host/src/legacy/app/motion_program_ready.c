/* Medius v3.6.2 host | motion_program_ready
 * Native entry: 0x40392690. Function-byte SHA-256:
 * 1683aa32cdee4fcca309bb5b92c31b05956111e81bcc718eca425532ee127b61
 * Reviewed source: v3.4.7 host/app/motion.c, 0x4038bb70.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 8f9c8a8bb806ae08e8359f161184665790c1304fe1528348dafa88aee3cdaa32. */
/*
 * Return the raw motion-program-ready byte after MEMW. The worker sets this
 * after copying a prepared program and clears it on its reset path. This is
 * one byte read, not a lock, boolean normalization or a program-data snapshot.
 */
unsigned char motion_program_ready(void)
{
    memw();return MOTION_PROGRAM_READY;
}
