/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40392d70. 0 conflicting call view(s).
 * SHA-256 29e37f0fb9e102e0f1210de6239670b5498d3343b52aac99c8ad15449c144110 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392d70 FUN_40392d70 */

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

/* Native entry 0x40392e08. 0 conflicting call view(s).
 * SHA-256 2d5a14f041f4a3953290a16faaff1c5e1c883d250e8ab96c505b500104b13a82 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392e08 FUN_40392e08 */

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

/* Native entry 0x40392e2c. 0 conflicting call view(s).
 * SHA-256 6ecae80649ae7cad89e702256474a7c4d79c3250c429815807bc8eca333a8963 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392e2c FUN_40392e2c */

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

/* Native entry 0x40392e54. 0 conflicting call view(s).
 * SHA-256 19738e2885cf9133db87e1239d4d86e69f4bba4762e6f46dcf35a57585daa8c5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392e54 FUN_40392e54 */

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

/* Native entry 0x40392e8c. 0 conflicting call view(s).
 * SHA-256 86ab9cc1cc34dff90184608c29c68b9f48b45af001cb918947acafab656b5eb8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392e8c FUN_40392e8c */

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

