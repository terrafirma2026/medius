/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40392918. 0 conflicting call view(s).
 * SHA-256 ffc5f8bbbb1c9aff3213312c099529b7a6bf8ec04b5e987c261d7f9b7d337f25 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392918 FUN_40392918 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_gdma_start(int *param_1, undefined4 param_2)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  uVar2 = 0x102;
  if ((param_1 != (int *)0x0) && (uVar2 = 0x103, (*(byte *)(param_1 + 10) & 1) == 0)) {
    piVar1 = (int *)*param_1;
    iVar3 = *piVar1;
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(param_1 + 2,0xffffffff);
    fw_gdma_hal_start_with_desc(iVar3 + 8,piVar1[1],param_1[4],param_2);
    fw_xPortInIsrContext();
    fw_vPortExitCritical(param_1 + 2);
    uVar2 = 0;
  }
  return uVar2;
}

