/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40394578. 0 conflicting call view(s).
 * SHA-256 d2e5ccd02a02d781fad54bb63108da69358e8068fb9383b3d5987f3290177272 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394578 FUN_40394578 */

ulonglong fw_timer_hal_capture_and_get_counter_value(int *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar2 = param_1[1];
  iVar5 = *param_1;
  iVar3 = iVar2 * 0x24 + iVar5;
  memw();
  uVar4 = *(uint *)(iVar3 + 0xc);
  memw();
  *(uint *)(iVar3 + 0xc) = uVar4 | 0x80000000;
  do {
    memw();
  } while (*(int *)(iVar3 + 0xc) < 0);
  memw();
  uVar1 = *(undefined4 *)(iVar3 + 8);
  memw();
  return CONCAT44(uVar1,*(undefined4 *)(iVar2 * 0x24 + iVar5 + 4)) & 0x3fffffffffffff;
}

