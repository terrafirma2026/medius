/* Medius v3.6.2 device | startup_resume_other_cores
 * Native entry: 0x42002c24. Function-byte SHA-256:
 * bf80a8ff63bd77e372118a7a306b7a09e965c60353ee1b570b95aff2e724c643
 * Reviewed source: v3.4.7 device/app/startup.c, 0x420029dc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * a871365598613317b5c4f4212d8b9c8bc0dfdf66f97b1c4fe34ebb2e3fe89a5d.
 */

/*
 * Returns: No value.
 * Requirements/effects: Stores exactly byte1 to CpuStartupFlags.resume_cores after MEMW.
 *   Does not modify the initialized/up bytes or neighboring padding, wake a task directly, or wait
 *   for an acknowledgement. The static flags object must remain available; other cores observe
 *   this through their separate polling code.
 */

void startup_resume_other_cores(void)
{
    memw();
    CPU_STARTUP_FLAGS.resume_cores = 1;
}
