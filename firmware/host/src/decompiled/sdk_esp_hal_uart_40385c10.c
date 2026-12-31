/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40385c10. 0 conflicting call view(s).
 * SHA-256 18f3959b2048741762624fa9746a3fce5c3e1f61fba2eca081327d92caccc93d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385c10 FUN_40385c10 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_uart_hal_txfifo_rst(int *param_1)
{
  int iVar1;
  uint uVar2;

  iVar1 = *param_1;
  memw();
  uVar2 = *(uint *)(iVar1 + 0x20);
  memw();
  *(uint *)(iVar1 + 0x20) = uVar2 | 0x40000;
  memw();
  uVar2 = *(uint *)(iVar1 + 0x20);
  memw();
  *(uint *)(iVar1 + 0x20) = uVar2 & 0xfffbffff;
  return;
}

/* Native entry 0x40385c38. 0 conflicting call view(s).
 * SHA-256 83c8bc087e7658b0575614d0ced382921ed98127e2b69a8f6c93e0661c18ef90 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385c38 FUN_40385c38 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_uart_hal_rxfifo_rst(int *param_1)
{
  int iVar1;
  uint uVar2;

  iVar1 = *param_1;
  memw();
  uVar2 = *(uint *)(iVar1 + 0x20);
  memw();
  *(uint *)(iVar1 + 0x20) = uVar2 | 0x20000;
  memw();
  uVar2 = *(uint *)(iVar1 + 0x20);
  memw();
  *(uint *)(iVar1 + 0x20) = uVar2 & 0xfffdffff;
  return;
}

/* Native entry 0x40385c60. 0 conflicting call view(s).
 * SHA-256 29c56d54efdba818ed23f7feaa7e744dad97f129a487a830a35b1dfbea2247d5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385c60 FUN_40385c60 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_uart_hal_write_txfifo(undefined4 *param_1, byte *param_2, uint param_3, uint *param_4)
{
  byte bVar1;
  uint uVar2;
  uint *puVar3;

  puVar3 = (uint *)*param_1;
  memw();
  uVar2 = -((puVar3[7] >> 0x10 & 0x3ff) - 0x80);
  if ((uVar2 & 0xffff) <= param_3) {
    param_3 = uVar2;
  }
  param_3 = param_3 & 0xffff;
  *param_4 = param_3;
  while (param_3 != 0) {
    param_3 = param_3 - 1;
    bVar1 = *param_2;
    param_2 = param_2 + 1;
    memw();
    *puVar3 = (uint)bVar1;
  }
  return;
}

