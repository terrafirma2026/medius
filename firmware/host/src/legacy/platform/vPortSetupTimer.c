/* Medius v3.6.2 host | vPortSetupTimer
 * Native entry: 0x4038a988. Function-byte SHA-256:
 * cb6a4b5b7f7db0f6d235e6a65676615939b89b4b5e071fb23271c9a4219c2f49
 * Reviewed source: v3.4.7 host/platform/systimer.c, 0x403822e4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x403822e4.
 *
 * For this SYSTIMER build, calls vSystimerSetup. Does not use the Xtensa CCOUNT/CCOMPARE tick
 * implementation or create a software timer/service task.
 *
 * Calls: vSystimerSetup.
 *
 * Called by: xPortStartScheduler.
 *
 * Original function-byte SHA-256:
 * cb6a4b5b7f7db0f6d235e6a65676615939b89b4b5e071fb23271c9a4219c2f49.
 */

/* For this SYSTIMER build, calls vSystimerSetup. Does not use the Xtensa CCOUNT/CCOMPARE tick
   implementation or create a software timer/service task. Reference: ESP-IDF v5.4.4
   components/freertos/port_systick.c. */

/*
 * Returns: Nothing; delegates to vSystimerSetup.
 * Requirements/effects: Per-CPU scheduler startup. Creates no software timer or service task.
 */

void vPortSetupTimer(void)

{
  vSystimerSetup();
  return;
}
