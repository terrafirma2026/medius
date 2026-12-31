/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42033748. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033748 FUN_42033748 */

void fw_panic_print_str(void)
{
  return;
}

/* Native entry 0x42033750. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033750 FUN_42033750 */

void fw_panic_print_hex(void)
{
  return;
}

/* Native entry 0x42033758. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033758 FUN_42033758 */

void fw_panic_print_dec(void)
{
  return;
}

/* Native entry 0x42033760. 0 conflicting call view(s).
 * SHA-256 8daa572e204f46ac1dd3a171dccc3884361fc6d9025bbbdc91585cc2b7a5c96f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033760 FUN_42033760 */

undefined4 fw_esp_reset_reason(void)
{
  return DAT_3fcd6848;
}

/* Native entry 0x4203376c. 0 conflicting call view(s).
 * SHA-256 4c47ef9373f93afab88ab2a5c5e5ece846eace8fbe3501ae6672e993ff01c4cd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203376c FUN_4203376c */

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

/* Native entry 0x42033788. 0 conflicting call view(s).
 * SHA-256 8dac19f0ce59cb4dc8d1f98d0c9dc98b6a7ee2d1a26060036b7f08348ec37476 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033788 FUN_42033788 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_reset_reason_init(void)
{
  int iVar1;
  uint uVar2;

  iVar1 = fw_esp_reset_reason_get_hint();
  uVar2 = rtc_get_reset_reason(0);
  if (uVar2 == 8) {
    DAT_3fcd6848 = 5;
  }
  else if (uVar2 < 9) {
    if (uVar2 == 5) {
      DAT_3fcd6848 = 8;
    }
    else if (uVar2 < 6) {
      DAT_3fcd6848 = 1;
      if (uVar2 != 1) {
        if (uVar2 == 3) goto LAB_42033802;
LAB_420337b8:
        DAT_3fcd6848 = 0;
      }
    }
    else {
      if (uVar2 != 7) goto LAB_420337b8;
      DAT_3fcd6848 = 6;
    }
  }
  else if (uVar2 == 0xf) {
    DAT_3fcd6848 = 9;
  }
  else if (uVar2 < 0x10) {
    if (uVar2 == 0xc) {
LAB_42033802:
      if ((iVar1 - 4U < 3) || (DAT_3fcd6848 = 3, iVar1 == 9)) {
        DAT_3fcd6848 = iVar1;
        goto LAB_42033823;
      }
    }
    else {
      if (uVar2 < 0xd) {
        DAT_3fcd6848 = 0;
        if ((uVar2 & 0xfffffffd) != 9) goto LAB_420337c2;
      }
      else if (uVar2 != 0xd) goto LAB_420337b8;
LAB_420337e5:
      DAT_3fcd6848 = 7;
    }
  }
  else {
    if (uVar2 < 0x13) goto LAB_420337e5;
    DAT_3fcd6848 = 0xb;
    if (1 < uVar2 - 0x15) goto LAB_420337b8;
  }
LAB_420337c2:
  if (iVar1 == 0) {
    return;
  }
LAB_42033823:
  memw();
  DAT_600080c8 = 0;
  return;
}

/* Native entry 0x42033840. 0 conflicting call view(s).
 * SHA-256 6651e1e68f1907a4f6b1ad888a9bfd8895d60328d4cbe9ac84b0800ae101d78f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033840 FUN_42033840 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw___esp_stack_guard_setup(void)
{
  DAT_3fcc68c8 = fw_esp_random();
  return;
}

