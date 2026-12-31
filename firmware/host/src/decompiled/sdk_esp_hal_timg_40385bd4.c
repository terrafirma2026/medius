/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40385bd4. 0 conflicting call view(s).
 * SHA-256 4ec4cae5af112b7626f5ca8094f3145e67bcbe5cef5d50dca1fb78351cd4f2a9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385bd4 FUN_40385bd4 */

ulonglong fw_timer_hal_capture_and_get_counter_value(int *param_1)
{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = param_1[1];
  iVar5 = *param_1;
  iVar3 = iVar4 * 0x24 + iVar5;
  memw();
  uVar2 = *(uint *)(iVar3 + 0xc);
  memw();
  *(uint *)(iVar3 + 0xc) = uVar2 | 0x80000000;
  do {
    memw();
  } while (*(int *)(iVar3 + 0xc) < 0);
  memw();
  uVar1 = *(undefined4 *)(iVar3 + 8);
  memw();
  return CONCAT44(uVar1,*(undefined4 *)(iVar4 * 0x24 + iVar5 + 4)) & 0x3fffffffffffff;
}

