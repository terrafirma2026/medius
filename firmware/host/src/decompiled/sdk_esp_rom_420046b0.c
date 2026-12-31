/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x420046b0. 0 conflicting call view(s).
 * SHA-256 1233ea4b70b68978f7253f7d63eb0b639cbc51901bfcf8940c251716e17e3f96 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420046b0 FUN_420046b0 */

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

