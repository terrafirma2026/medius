/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x403945b4. 0 conflicting call view(s).
 * SHA-256 3d3a0ecf840404ee237f2a66bd81ff9b1d7c1bc823f351831ea33ae78304e1e5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403945b4 FUN_403945b4 */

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

/* Native entry 0x403945e0. 0 conflicting call view(s).
 * SHA-256 0e9f7afb89d230df7da02f178e309d044876f562e5e3c4ff69cd2baa29273805 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403945e0 FUN_403945e0 */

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

