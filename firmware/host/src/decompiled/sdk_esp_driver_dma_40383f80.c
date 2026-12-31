/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40383f80. 0 conflicting call view(s).
 * SHA-256 6e6a1bc725f0f022bfb495359e106d44499f1f6c26e7a5bd90c4e00c27949334 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383f80 FUN_40383f80 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_gdma_start(undefined4 *param_1, undefined4 param_2)
{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0x102;
  }
  else {
    uVar1 = 0x103;
    if ((*(byte *)(param_1 + 10) & 1) == 0) {
      piVar3 = (int *)*param_1;
      iVar2 = *piVar3;
      fw_xPortInIsrContext();
      fw_xPortEnterCriticalTimeout(param_1 + 2,0xffffffff);
      fw_gdma_hal_start_with_desc(iVar2 + 8,piVar3[1],param_1[4],param_2);
      fw_xPortInIsrContext();
      fw_vPortExitCritical(param_1 + 2);
      uVar1 = 0;
    }
  }
  return uVar1;
}

