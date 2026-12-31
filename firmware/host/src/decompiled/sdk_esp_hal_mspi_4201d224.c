/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4201d224. 1 conflicting call view(s).
 * SHA-256 4d7a900b7ebbba52fb31b17eb5aad28ef3cb7fb3ff072feb762f31ee0abc91eb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d224 FUN_4201d224 */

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

/* Native entry 0x4201d288. 0 conflicting call view(s).
 * SHA-256 f3413354b0a350ec7bfca40cfefa6e00213055e85a01184fdc4e331619e1de9c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d288 FUN_4201d288 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_hal_init(undefined4 *param_1, byte *param_2)
{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  uint *puVar10;
  undefined4 uVar11;
  int iVar12;

  iVar7 = *(int *)(param_2 + 0x1c);
  iVar3 = *(int *)(param_2 + 0x20);
  if (iVar7 == 0) {
    if (1 < iVar3) {
      return 0x102;
    }
    uVar11 = *param_1;
    puVar10 = &DR_REG_SPI1_BASE;
  }
  else if (iVar7 == 1) {
    if (5 < iVar3) {
      return 0x102;
    }
    uVar11 = *param_1;
    puVar10 = &DR_REG_SPI2_BASE;
  }
  else {
    if (2 < iVar3) {
      return 0x102;
    }
    if (iVar7 != 2) goto LAB_4201d30c;
    uVar11 = *param_1;
    puVar10 = &DR_REG_SPI3_BASE;
  }
  uVar6 = *(uint *)(param_2 + 8);
  bVar1 = param_2[0xc];
  iVar9 = *(int *)(param_2 + 0x28);
  uVar2 = *(undefined4 *)(param_2 + 0x2c);
  iVar12 = 0xb;
  puVar8 = param_1;
  while( true ) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
    if (iVar12 == 0) break;
    iVar12 = iVar12 + -1;
  }
  *(ushort *)((int)param_1 + 0xe) = (ushort)bVar1 | (ushort)(uVar6 << 8);
  bVar1 = param_2[0x26];
  *param_1 = uVar11;
  param_1[1] = puVar10;
  param_1[2] = iVar3;
  param_1[5] = iVar9;
  param_1[10] = uVar2;
  if (bVar1 == 0) {
    iVar3 = *(int *)(param_2 + 0x18);
    uVar6 = fw_get_flash_clock_divider(param_2);
    iVar3 = (iVar3 + 1) * 0x50;
    uVar5 = 0;
    if (-1000 < iVar3) {
      uVar5 = (undefined1)((iVar3 / 1000) / (int)(80000000 / (80000000 / uVar6)));
    }
    *(undefined1 *)(param_1 + 3) = uVar5;
    if (*(int *)(param_2 + 0x1c) == 0) {
      bVar1 = fw_get_flash_clock_divider(param_2);
      uVar4 = 0x80000000;
      if (bVar1 != 1) {
        uVar4 = bVar1 - 1;
        uVar4 = (uint)((int)uVar4 / 2) << 8 | (uVar4 & 0xff) << 0x10 | uVar4;
      }
    }
    else {
      uVar6 = fw_get_flash_clock_divider(param_2);
      uVar4 = 0x80000000;
      if ((uVar6 & 0xff) != 1) {
        uVar4 = (uVar6 & 0xff) - 1;
        uVar4 = (((uVar6 & 0xff) >> 1) - 1 & 0xff) << 6 | (uVar4 & 0xff) << 0xc | uVar4;
      }
    }
    iVar9 = *(int *)(param_2 + 0x28);
    param_1[4] = uVar4;
  }
  else {
    if (iVar3 != 0 || iVar7 != 0) {
LAB_4201d30c:
                    /* WARNING: Subroutine does not return */
      fw_abort();
    }
    *(ushort *)(param_1 + 3) = (ushort)*param_2 | (ushort)(*(uint *)(param_2 + 4) << 8);
    param_1[4] = *(undefined4 *)(param_2 + 0x10);
  }
  if (param_2[0x24] != 0) {
    param_1[6] = param_1[6] | 3;
    *(undefined2 *)(param_1 + 0xb) = *(undefined2 *)(param_2 + 0x34);
    *(byte *)((int)param_1 + 0x2e) = param_2[0x36];
  }
  if (param_2[0x37] != 0) {
    param_1[6] = param_1[6] & 0xfffffffd;
  }
  if (param_2[0x25] != 0) {
    param_1[6] = param_1[6] | 4;
  }
  if (iVar9 == 0x11) {
    param_1[9] = param_1[9] | 1;
  }
  return 0;
}

/* Native entry 0x4201d410. 0 conflicting call view(s).
 * SHA-256 ae5822e049ae084ad997b5483a316da335baa35f14003d3e9b46efaf1165e764 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d410 FUN_4201d410 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_spi_flash_hal_supports_direct_write(int param_1)
{
  return *(uint **)(param_1 + 4) != &DR_REG_SPI1_BASE;
}

/* Native entry 0x4201d424. 0 conflicting call view(s).
 * SHA-256 f049b57eeb67293eb7c06a8c376a55be0dbf66c7b2015385b10d172fc98dca61 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d424 FUN_4201d424 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_spi_flash_hal_supports_direct_read(int param_1)
{
  return *(uint **)(param_1 + 4) != &DR_REG_SPI1_BASE;
}

