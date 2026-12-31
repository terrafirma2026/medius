/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4201ec5c. 1 conflicting call view(s).
 * SHA-256 5645017178e47965accac90cee7f7f7682399ce008b25b14d65e75f29ed338a5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ec5c FUN_4201ec5c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_get_flash_clock_divider(int param_1)
{
  undefined4 uVar1;
  int __numer;
  int __denom;
  div_t dVar2;
  int iStack_28;

  __numer = *(int *)(param_1 + 0x30);
  __denom = *(int *)(param_1 + 0x2c);
  if (__numer < __denom) {
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,"flash_hal","E (%lu) %s: Target frequency %dMHz higher than src %dMHz.\n",uVar1,
                 "flash_hal",__denom,__numer);
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  dVar2 = div(__numer,__denom);
  if (dVar2.rem != 0) {
    uVar1 = fw_esp_log_timestamp();
    iStack_28 = dVar2.quot;
    fw_esp_log(2,"flash_hal","W (%lu) %s: Flash clock frequency round down to %d\n",uVar1,
                 "flash_hal",iStack_28);
  }
  return (__denom + __numer + -1) / __denom;
}

/* Native entry 0x4201ecc0. 0 conflicting call view(s).
 * SHA-256 a3bf69cd8d5f616515e20ed0a34ad227290d8efce68c739acfb5014e8fc5478f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ecc0 FUN_4201ecc0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_hal_init(undefined4 *param_1, undefined4 *param_2)
{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  undefined4 uVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;

  iVar8 = param_2[7];
  iVar9 = param_2[8];
  if (iVar8 == 0) {
    if (1 < iVar9) {
      return 0x102;
    }
    puVar7 = &DR_REG_SPI1_BASE;
  }
  else if (iVar8 == 1) {
    if (5 < iVar9) {
      return 0x102;
    }
    puVar7 = &DR_REG_SPI2_BASE;
  }
  else {
    if (2 < iVar9) {
      return 0x102;
    }
    puVar7 = &DR_REG_SPI3_BASE;
    if (iVar8 != 2) goto LAB_4201ece5;
  }
  uVar12 = *param_1;
  uVar1 = *(undefined1 *)(param_2 + 3);
  uVar2 = *(undefined1 *)(param_2 + 2);
  uVar10 = param_2[10];
  uVar6 = param_2[0xb];
  memset(param_1,0,0x30);
  *(undefined1 *)((int)param_1 + 0xe) = uVar1;
  *(undefined1 *)((int)param_1 + 0xf) = uVar2;
  param_1[5] = uVar10;
  cVar3 = *(char *)((int)param_2 + 0x26);
  *param_1 = uVar12;
  param_1[1] = puVar7;
  param_1[2] = iVar9;
  param_1[10] = uVar6;
  if (cVar3 == '\0') {
    iVar8 = param_2[6];
    uVar5 = fw_get_flash_clock_divider(param_2);
    iVar9 = (iVar8 + 1) * 0x50;
    iVar8 = 0;
    if (-1000 < iVar9) {
      iVar8 = iVar9 / 1000;
    }
    *(char *)(param_1 + 3) = (char)(iVar8 / (int)(80000000 / (80000000 / uVar5)));
    if (param_2[7] == 0) {
      bVar4 = fw_get_flash_clock_divider(param_2);
      uVar11 = 0x80000000;
      if (bVar4 != 1) {
        uVar11 = bVar4 - 1;
        uVar11 = (uint)((int)uVar11 / 2) << 8 | (uVar11 & 0xff) << 0x10 | uVar11;
      }
    }
    else {
      uVar5 = fw_get_flash_clock_divider(param_2);
      uVar11 = 0x80000000;
      if ((uVar5 & 0xff) != 1) {
        uVar11 = (uVar5 & 0xff) - 1;
        uVar11 = (((uVar5 & 0xff) >> 1) - 1 & 0xff) << 6 | (uVar11 & 0xff) << 0xc | uVar11;
      }
    }
  }
  else {
    if (iVar9 != 0 || iVar8 != 0) {
LAB_4201ece5:
                    /* WARNING: Subroutine does not return */
      fw_abort();
    }
    *(char *)(param_1 + 3) = (char)*param_2;
    *(char *)((int)param_1 + 0xd) = (char)param_2[1];
    uVar11 = param_2[4];
  }
  param_1[4] = uVar11;
  if (*(char *)(param_2 + 9) != '\0') {
    param_1[6] = param_1[6] | 3;
    *(undefined1 *)(param_1 + 0xb) = *(undefined1 *)(param_2 + 0xd);
    *(undefined1 *)((int)param_1 + 0x2d) = *(undefined1 *)((int)param_2 + 0x35);
    *(undefined1 *)((int)param_1 + 0x2e) = *(undefined1 *)((int)param_2 + 0x36);
  }
  if (*(char *)((int)param_2 + 0x37) != '\0') {
    param_1[6] = param_1[6] & 0xfffffffd;
  }
  if (*(char *)((int)param_2 + 0x25) != '\0') {
    param_1[6] = param_1[6] | 4;
  }
  if (param_2[10] == 0x11) {
    param_1[9] = param_1[9] | 1;
  }
  return 0;
}

/* Native entry 0x4201ee4c. 0 conflicting call view(s).
 * SHA-256 54ff9736fba19572d0177c23b241e271c383730042fbcdd784bd63cb3e024d04 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ee4c FUN_4201ee4c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_spi_flash_hal_supports_direct_write(int param_1)
{
  return *(uint **)(param_1 + 4) != &DR_REG_SPI1_BASE;
}

/* Native entry 0x4201ee60. 0 conflicting call view(s).
 * SHA-256 649099d7b569ab58f69094e9dbbf196278d8df41b1b59c5d4f6ea11be1c2b98d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ee60 FUN_4201ee60 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_spi_flash_hal_supports_direct_read(int param_1)
{
  return *(uint **)(param_1 + 4) != &DR_REG_SPI1_BASE;
}

