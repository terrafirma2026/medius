/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4203f710. 0 conflicting call view(s).
 * SHA-256 f3e95d69157f5d131062618e463cdb298770fac3c39e3269f0c83cb40226ca56 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f710 FUN_4203f710 */

bool fw_xt_int_has_handler(int param_1, int param_2)
{
  return (code *)(&PTR_FUN_3fca6198)[(param_1 * 2 + param_2) * 2] != fw_xt_unhandled_interrupt;
}

/* Native entry 0x4203f72c. 0 conflicting call view(s).
 * SHA-256 a9fc0609941b64ddbf588ea92a4324ed00637ad079f9af395bf5288eaf9dfb10 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f72c FUN_4203f72c */

code * fw_xt_set_interrupt_handler(uint param_1, code *param_2, int param_3)
{
  code *pcVar1;
  uint uVar2;
  int iVar3;

  if ((param_1 < 0x20) && ((byte)(&DAT_3c052ad4)[param_1] < 4)) {
    uVar2 = rsr_prid();
    iVar3 = (uVar2 >> 0xd & 1) + param_1 * 2;
    if (param_2 == (code *)0x0) {
      param_3 = iVar3;
    }
    pcVar1 = (code *)(&PTR_FUN_3fca6198)[iVar3 * 2];
    if (param_2 == (code *)0x0) {
      param_2 = fw_xt_unhandled_interrupt;
    }
    *(int *)(&DAT_3fca619c + iVar3 * 8) = param_3;
    (&PTR_FUN_3fca6198)[iVar3 * 2] = param_2;
    if (pcVar1 != fw_xt_unhandled_interrupt) {
      return pcVar1;
    }
  }
  return (code *)0x0;
}

