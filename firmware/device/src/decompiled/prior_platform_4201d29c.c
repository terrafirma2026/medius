/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4201d29c. 0 conflicting call view(s).
 * SHA-256 2d233dab6f0eb7955f728a726a80ad062749636d50d328e613255817098f9f58 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d29c FUN_4201d29c */

void fw_feed_current_task_watchdog(void)
{
  fw_esp_task_wdt_reset();
  return;
}

