/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4200384c. 0 conflicting call view(s).
 * SHA-256 1d25e85127f40ee21f533e64d5200dfa562d2ce4e206a4bba90073f0b83607eb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200384c FUN_4200384c */

int fw_esp_rom_efuse_get_opiconfig(void)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  memw();
  uVar1 = DAT_6000704c;
  memw();
  uVar2 = DAT_60007050;
  iVar3 = (int)((CONCAT44(uVar2,uVar1) & 0x3ffffffffffff) >> 0x14);
  if ((iVar3 == 0) || (iVar3 == 0x3fffffff || iVar3 == 0)) {
    iVar3 = 0;
  }
  return iVar3;
}

