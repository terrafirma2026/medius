/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4038434c. 0 conflicting call view(s).
 * SHA-256 12bb445a1e0744fa892262e0f9db9c57f8f3206807038b89cec17c8056d4040e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038434c FUN_4038434c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_ledc_hal_set_duty_start(int *param_1, int param_2, int param_3)
{
  int iVar1;
  uint uVar2;

  iVar1 = *param_1 + param_3 * 0x14 + param_2 * 0xa0;
  memw();
  uVar2 = *(uint *)(iVar1 + 0xc);
  memw();
  *(uint *)(iVar1 + 0xc) = uVar2 | 0x80000000;
  return;
}

/* Native entry 0x40384374. 0 conflicting call view(s).
 * SHA-256 d596b80ad7ec86668638e8879a54b6c55e67c32c3c1f1bc5845aed3d48bd9ecc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384374 FUN_40384374 */

void fw_ledc_hal_set_duty_int_part(int *param_1, int param_2, int param_3, uint param_4)
{
  uint uVar1;
  int iVar2;

  iVar2 = *param_1 + param_3 * 0x14 + param_2 * 0xa0;
  memw();
  uVar1 = *(uint *)(iVar2 + 8);
  memw();
  *(uint *)(iVar2 + 8) = uVar1 & 0xfff80000 | (param_4 & 0x7fff) << 4;
  return;
}

/* Native entry 0x403843a8. 0 conflicting call view(s).
 * SHA-256 cda3367687e9c6ff4cd50a63e332b4eaeb2ec029ae5b7348c75b3e6c43476973 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403843a8 FUN_403843a8 */

void fw_ledc_hal_set_fade_param(
    int *param_1, int param_2, int param_3, int param_4, uint param_5, uint param_6,
    uint param_7, uint param_8)
{
  int iVar1;
  uint uVar2;

  if (param_4 != 0) {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  iVar1 = *param_1 + param_3 * 0x14 + param_2 * 0xa0;
  memw();
  uVar2 = *(uint *)(iVar1 + 0xc);
  memw();
  memw();
  memw();
  memw();
  memw();
  memw();
  memw();
  memw();
  memw();
  memw();
  memw();
  *(uint *)(iVar1 + 0xc) =
       uVar2 & 0x80000000 | (param_5 & 1) << 0x1e | (param_8 & 0x3ff) << 0x14 |
       (param_6 & 0x3ff) << 10 | param_7 & 0x3ff;
  return;
}

/* Native entry 0x40384440. 0 conflicting call view(s).
 * SHA-256 2d5a14f041f4a3953290a16faaff1c5e1c883d250e8ab96c505b500104b13a82 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384440 FUN_40384440 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_ledc_hal_ls_channel_update(int *param_1, int param_2, int param_3)
{
  uint *puVar1;
  uint uVar2;

  puVar1 = (uint *)(*param_1 + param_3 * 0x14 + param_2 * 0xa0);
  memw();
  uVar2 = *puVar1;
  memw();
  *puVar1 = uVar2 | 0x10;
  return;
}

/* Native entry 0x40384464. 0 conflicting call view(s).
 * SHA-256 86ab9cc1cc34dff90184608c29c68b9f48b45af001cb918947acafab656b5eb8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384464 FUN_40384464 */

void fw_ledc_hal_set_hpoint(int *param_1, int param_2, int param_3, uint param_4)
{
  uint uVar1;
  int iVar2;

  iVar2 = *param_1 + param_3 * 0x14 + param_2 * 0xa0;
  memw();
  uVar1 = *(uint *)(iVar2 + 4);
  memw();
  *(uint *)(iVar2 + 4) = uVar1 & 0xffffc000 | param_4 & 0x3fff;
  return;
}

