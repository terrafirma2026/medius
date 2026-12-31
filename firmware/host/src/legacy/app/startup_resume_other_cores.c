/* Medius v3.6.2 host | startup_resume_other_cores
 * Native entry: 0x420039a0. Function-byte SHA-256:
 * e6ccf3083e5f982ee9330be1b26bea1f2e5f95c47e957f3c8baefdf926def9a9
 * Reviewed source: v3.4.7 host/app/startup.c, 0x42002314.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x42002314.
 *
 * Publishes the shared resume byte that releases other cores from their startup wait.
 *
 * Called by: start_cpu0_default.
 *
 * Original function-byte SHA-256:
 * fadb2717170b8b8421d4f1f36a302a4a050c18aa319be0e6ad69aab0ca77fb61.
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
