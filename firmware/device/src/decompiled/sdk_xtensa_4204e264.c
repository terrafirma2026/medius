/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4204e264. 0 conflicting call view(s).
 * SHA-256 70dccb39f2a71b132ace09b8df83064a31089be0aa13cdcb71fbf945812b9fcc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204e264 FUN_4204e264 */

bool fw_xt_int_has_handler(int param_1, int param_2)
{
  return (code *)(&PTR_FUN_3fcb85f0)[(param_1 * 2 + param_2) * 2] != fw_xt_unhandled_interrupt;
}

/* Native entry 0x4204e280. 0 conflicting call view(s).
 * SHA-256 d22f9410361e36099e400c7d5a7c51fcf1b8b0c8cd1398b56122af62adce59d5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204e280 FUN_4204e280 */

code * fw_xt_set_interrupt_handler(uint param_1, code *param_2, int param_3)
{
  code *pcVar1;
  uint uVar2;
  int iVar3;

  if ((param_1 < 0x20) && ((byte)(&DAT_3c05841c)[param_1] < 4)) {
    uVar2 = rsr_prid();
    iVar3 = (uVar2 >> 0xd & 1) + param_1 * 2;
    pcVar1 = (code *)(&PTR_FUN_3fcb85f0)[iVar3 * 2];
    if (param_2 == (code *)0x0) {
      param_2 = fw_xt_unhandled_interrupt;
      param_3 = iVar3;
    }
    (&PTR_FUN_3fcb85f0)[iVar3 * 2] = param_2;
    *(int *)(&DAT_3fcb85f4 + iVar3 * 8) = param_3;
    if (pcVar1 != fw_xt_unhandled_interrupt) {
      return pcVar1;
    }
  }
  return (code *)0x0;
}

