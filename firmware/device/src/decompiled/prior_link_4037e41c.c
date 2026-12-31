/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4037e41c. 0 conflicting call view(s).
 * SHA-256 2f51cf89c0bf87e31be4a817ae4f3c748342e745076a8405607d17e8a6a0f237 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037e41c FUN_4037e41c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_input_flush_if_pending(void)
{
  if (DAT_3fcc90ad != '\0') {
    fw_sub_40379ac8();
  }
  return;
}

/* Native entry 0x403925a4. 1 conflicting call view(s).
 * SHA-256 a11a5cbb783789b40f9b0835db0075f5a5d0591fe92d8c4703101e0175de37b4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403925a4 FUN_403925a4 */

bool fw_link_low_priority_queue_empty(void)
{
  bool bVar1;
  int iVar2;

  bVar1 = true;
  if (DAT_3fcd62c4 != 0) {
    iVar2 = fw_uxQueueMessagesWaiting__gh_args0();
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}

