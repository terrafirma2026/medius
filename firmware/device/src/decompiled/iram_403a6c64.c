/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x403a6c64. 0 conflicting call view(s).
 * SHA-256 a45fd777d6d0274c29ea5f81fe31dcc4d43b29713513c8facb21b0e335f160f2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a6c64 FUN_403a6c64 */

void fw_sub_403a6c64(int param_1, undefined4 param_2, undefined4 param_3)
{
  undefined2 *puVar1;
  byte bVar2;

  puVar1 = (undefined2 *)(param_1 + 8);
  for (bVar2 = 0; (bVar2 < *(byte *)(param_1 + 5) && (bVar2 != 0xc)); bVar2 = bVar2 + 1) {
    fw_leaf_403881cc_clear_bits(param_2,param_3,*puVar1,*(undefined1 *)(puVar1 + 1));
    puVar1 = puVar1 + 6;
  }
  return;
}

/* Native entry 0x403a6dd0. 0 conflicting call view(s).
 * SHA-256 5bf0f4e47fc42eeb56633ac4b716338fd8141b93dc5e290ad755c263e5f20e56 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a6dd0 FUN_403a6dd0 */

void fw_sub_403a6dd0(undefined4 param_1)
{
  undefined1 in_INTSET = gh_abi.at_403a6dd0_in_INTSET;

  wsr(in_INTSET,param_1);
  return;
}

