/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42003888. 0 conflicting call view(s).
 * SHA-256 f56b39035674ae3f63c7d3835f08a1e52995c8ae40d66b2f756b342480bc1cf2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003888 FUN_42003888 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_log_linked_list_get_level(char *param_1, uint *param_2)
{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)DAT_3fcc69ac;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    iVar1 = strcmp(param_1,(char *)((int)piVar2 + 5));
    if (iVar1 == 0) break;
    piVar2 = (int *)*piVar2;
  }
  *param_2 = (uint)*(byte *)(piVar2 + 1);
  return 1;
}

/* Native entry 0x420038b0. 0 conflicting call view(s).
 * SHA-256 72ada60819128eae8d631254822907edfffabd1924c193b83cdbd873d6c91aad */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420038b0 FUN_420038b0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_fix_cache_generation_overflow(void)
{
  int iVar1;

  DAT_3fcc69b8 = DAT_3fcc69b4;
  for (iVar1 = 0; DAT_3fcc69b8 != iVar1; iVar1 = iVar1 + 1) {
    (&DAT_3fcc69c0)[iVar1 * 2] = (&DAT_3fcc69c0)[iVar1 * 2] & 7 | iVar1 * 8;
  }
  return;
}

/* Native entry 0x420038dc. 0 conflicting call view(s).
 * SHA-256 6cd93fcf25072e03d633a73986ec323f8d094d710b5d39a5a353b12829ed87a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420038dc FUN_420038dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_heap_bubble_down(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  while (param_1 < 0xf) {
    iVar3 = param_1 * 2 + 1;
    iVar1 = param_1 * 2 + 2;
    if ((uint)(&DAT_3fcc69c0)[iVar3 * 2] >> 3 < (uint)(&DAT_3fcc69c0)[iVar1 * 2] >> 3) {
      iVar1 = iVar3;
    }
    uVar5 = (&DAT_3fcc69c0)[iVar1 * 2];
    uVar4 = (&DAT_3fcc69bc)[param_1 * 2];
    uVar2 = (&DAT_3fcc69c0)[param_1 * 2];
    (&DAT_3fcc69bc)[param_1 * 2] = (&DAT_3fcc69bc)[iVar1 * 2];
    (&DAT_3fcc69c0)[param_1 * 2] = uVar5;
    (&DAT_3fcc69bc)[iVar1 * 2] = uVar4;
    (&DAT_3fcc69c0)[iVar1 * 2] = uVar2;
    param_1 = iVar1;
  }
  return;
}

/* Native entry 0x42003928. 2 conflicting call view(s).
 * SHA-256 37ac9edcf5ba49318a03ef8cff159c66bbfc71b07c76f5a604785beb34b3d4c0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003928 FUN_42003928 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_log_cache_get_level(int param_1, uint *param_2)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;

  iVar1 = DAT_3fcc69b4;
  iVar3 = 0;
  piVar4 = &DAT_3fcc69bc;
  while( true ) {
    if (DAT_3fcc69b4 == iVar3) {
      DAT_3fcc69b0 = DAT_3fcc69b0 + 1;
      return 0;
    }
    if ((iVar3 != 0) &&
       ((uint)(&DAT_3fcc69c0)[iVar3 * 2] >> 3 <= (uint)(&DAT_3fcc69c0)[iVar3 - 1U & 0xfffffffe] >> 3
       )) break;
    if (*piVar4 == param_1) {
      *param_2 = (&DAT_3fcc69c0)[iVar3 * 2] & 7;
      if (iVar1 == 0x1f) {
        uVar2 = DAT_3fcc69b8 + 1;
        uVar5 = DAT_3fcc69b8 << 3;
        DAT_3fcc69b8 = uVar2;
        (&DAT_3fcc69c0)[iVar3 * 2] = (&DAT_3fcc69c0)[iVar3 * 2] & 7 | uVar5;
        fw_heap_bubble_down__gh_args0();
        if (uVar2 == 0x1fffffff) {
          fw_fix_cache_generation_overflow();
        }
      }
      return 1;
    }
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 2;
  }
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args4(0,0,0,0);
}

/* Native entry 0x420039bc. 0 conflicting call view(s).
 * SHA-256 a87804dad46a554e64288094bbbea761965c1473512dea254789e786ab1448e4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420039bc FUN_420039bc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_log_cache_add(undefined4 param_1, uint param_2)
{
  int iVar1;
  uint uVar2;

  iVar1 = DAT_3fcc69b8 + 1;
  uVar2 = DAT_3fcc69b8 << 3;
  DAT_3fcc69b8 = iVar1;
  if (DAT_3fcc69b4 < 0x1f) {
    (&DAT_3fcc69bc)[DAT_3fcc69b4 * 2] = param_1;
    (&DAT_3fcc69c0)[DAT_3fcc69b4 * 2] = param_2 & 7 | uVar2;
    DAT_3fcc69b4 = DAT_3fcc69b4 + 1;
  }
  else {
    DAT_3fcc69c0 = param_2 & 7 | uVar2;
    DAT_3fcc69bc = param_1;
    fw_heap_bubble_down(0);
  }
  if (iVar1 == 0x1fffffff) {
    fw_fix_cache_generation_overflow();
  }
  return;
}

/* Native entry 0x42038370. 1 conflicting call view(s).
 * SHA-256 7d690b10d89ad047bf4df42b6c1c28889a010a9c35382598c42b32c67613c5d0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42038370 FUN_42038370 */

undefined4 fw_esp_log_set_vprintf(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw___atomic_exchange_4__gh_args3(&PTR_FUN_3fcb71d8,param_1,5);
  return uVar1;
}

