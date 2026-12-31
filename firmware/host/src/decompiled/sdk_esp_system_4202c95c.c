/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4202c95c. 0 conflicting call view(s).
 * SHA-256 7de737d76117c29dde4da616e57b81c122a2d5c733e89063f11f2f8813adb7d3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c95c FUN_4202c95c */

uint fw_esp_reset_reason_get_hint(void)
{
  uint uVar1;
  uint uVar2;

  memw();
  uVar1 = DAT_600080c8;
  uVar2 = uVar1 & 0x7fff;
  if (((uVar1 >> 0x10 & 0x7fff) != uVar2) || (-1 < (int)uVar1)) {
    uVar2 = 0;
  }
  return uVar2;
}

/* Native entry 0x4202c978. 0 conflicting call view(s).
 * SHA-256 1ab76bcd66bc9145e8683aae24ef2e3c0ec22442c2554448b98e684554956b7c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c978 FUN_4202c978 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_reset_reason_init(void)
{
  int iVar1;
  uint uVar2;

  iVar1 = fw_esp_reset_reason_get_hint();
  uVar2 = rtc_get_reset_reason(0);
  if (uVar2 == 8) {
    DAT_3fcd5dac = 5;
  }
  else if (uVar2 < 9) {
    if (uVar2 == 5) {
      DAT_3fcd5dac = 8;
    }
    else if (uVar2 < 6) {
      if (uVar2 == 1) {
        DAT_3fcd5dac = 1;
      }
      else {
        if (uVar2 == 3) goto LAB_4202c9e4;
LAB_4202ca1c:
        DAT_3fcd5dac = 0;
      }
    }
    else {
      if (uVar2 != 7) goto LAB_4202ca1c;
      DAT_3fcd5dac = 6;
    }
  }
  else if (uVar2 == 0xf) {
    DAT_3fcd5dac = 9;
  }
  else if (uVar2 < 0x10) {
    if (uVar2 == 0xc) {
LAB_4202c9e4:
      if ((iVar1 - 4U < 3) || (DAT_3fcd5dac = 3, iVar1 == 9)) {
        DAT_3fcd5dac = iVar1;
        goto LAB_4202ca2b;
      }
    }
    else {
      if (uVar2 < 0xd) {
        DAT_3fcd5dac = 0;
        if ((uVar2 & 0xfffffffd) != 9) goto LAB_4202ca24;
      }
      else if (uVar2 != 0xd) goto LAB_4202ca1c;
LAB_4202ca22:
      DAT_3fcd5dac = 7;
    }
  }
  else {
    if (uVar2 < 0x13) goto LAB_4202ca22;
    DAT_3fcd5dac = 0xb;
    if (1 < uVar2 - 0x15) goto LAB_4202ca1c;
  }
LAB_4202ca24:
  if (iVar1 == 0) {
    return;
  }
LAB_4202ca2b:
  memw();
  DAT_600080c8 = 0;
  return;
}

/* Native entry 0x4202ca38. 0 conflicting call view(s).
 * SHA-256 21b1bb09d7cf6766ea385a352eead20c2107e406916c04f532a3b5d928ae998a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202ca38 FUN_4202ca38 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw___esp_stack_guard_setup(void)
{
  DAT_3fcb3174 = fw_esp_random();
  return;
}

