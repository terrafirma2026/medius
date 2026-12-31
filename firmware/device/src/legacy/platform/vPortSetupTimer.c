/* Medius v3.6.2 device | vPortSetupTimer
 * Native entry: 0x42033b0c. Function-byte SHA-256:
 * d405cacf3e6f23311982895f9faf42543fbd22f2157075038afbdb8198f3f9ac
 * Reviewed source: v3.4.7 device/platform/systimer.c, 0x40387004.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * cb6a4b5b7f7db0f6d235e6a65676615939b89b4b5e071fb23271c9a4219c2f49. */
/* Per-core scheduler-startup wrapper for vSystimerSetup in this build.
 * No CCOUNT/CCOMPARE setup or software timer/service task is created here. */
void vPortSetupTimer(void)

{
  vSystimerSetup();
  return;
}
