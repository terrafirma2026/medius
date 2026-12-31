/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x403815b0. 1 conflicting call view(s).
 * SHA-256 14c306e839c33be53ca8e6e19d2d0399b93229fede629ba7dcde6929f7b0701e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403815b0 FUN_403815b0 */

uint fw_bootloader_flash_execute_command_common(
    uint param_1, int param_2, undefined4 param_3, uint param_4, uint param_5,
    undefined4 param_6, byte param_7)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_44[4];
      undefined4 auStack_44[4];
      uint local_34;
      undefined4 local_30;
      uint uStack_2c;
      uint uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;

  memw();
  param_5 = param_5 & 0xff;
  memw();
  frame.local_24 = DAT_3fcb3174;
  uVar6 = (uint)param_7;
  param_4 = param_4 & 0xff;
  frame.auStack_44[0] = param_6;
  if ((0x20 < param_5) || (0x20 < uVar6)) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  memw();
  uVar1 = DAT_60002008;
  memw();
  uVar2 = DAT_60002018;
  memw();
  uVar3 = DAT_6000201c;
  memw();
  uVar4 = DAT_60002020;
  memw();
  DAT_60002008 = 0;
  memw();
  uVar5 = DAT_60002008;
  memw();
  DAT_60002008 = uVar5 | 0x200000;
  memw();
  uVar5 = DAT_60002018;
  memw();
  DAT_60002018 = uVar5 | 0x80000000;
  memw();
  uVar5 = DAT_60002020;
  memw();
  memw();
  frame.uStack_2c = uVar5 & 0xffff0000 | param_1 & 0xff;
  memw();
  memw();
  memw();
  DAT_60002020 = frame.uStack_2c;
  memw();
  uVar5 = DAT_60002020;
  memw();
  memw();
  frame.uStack_28 = uVar5 & 0xfffffff | 0x70000000;
  memw();
  memw();
  memw();
  DAT_60002020 = frame.uStack_28;
  memw();
  uVar5 = DAT_6000203c;
  memw();
  DAT_6000203c = uVar5 & 0xfffffffd | (uint)(param_2 == 0x20) * 2;
  memw();
  uVar5 = DAT_6000201c;
  memw();
  DAT_6000201c = uVar5 & 0x3ffffff | (param_2 + -1) * 0x4000000;
  memw();
  uVar5 = DAT_60002018;
  memw();
  DAT_60002018 = uVar5 & 0xbfffffff | (uint)(param_2 != 0) << 0x1e;
  memw();
  DAT_60002004 = param_3;
  if (uVar6 != 0) {
    param_4 = param_4 + *(byte *)(DAT_3fceffe4 + 0x19);
  }
  memw();
  uVar5 = DAT_60002018;
  memw();
  DAT_60002018 = uVar5 & 0xdfffffff | (uint)(param_4 != 0) << 0x1d;
  if (param_4 != 0) {
    memw();
    uVar5 = DAT_6000201c;
    memw();
    DAT_6000201c = uVar5 & 0xffffffc0 | param_4 - 1 & 0x3f;
  }
  memw();
  uVar5 = DAT_60002018;
  memw();
  DAT_60002018 = uVar5 & 0xf7ffffff | (uint)(param_5 != 0) << 0x1b;
  memw();
  uVar5 = DAT_60002024;
  memw();
  DAT_60002024 = uVar5 & 0xfffffc00 | param_5 - (param_5 != 0) & 0x3ff;
  if ((param_5 >> 3) + 3 >> 2 == 1) {
    frame.local_30 = 0;
    memcpy(&frame.local_30,frame.auStack_44,param_5 >> 3);
    memw();
    DAT_60002058 = frame.local_30;
  }
  memw();
  uVar5 = DAT_60002018;
  memw();
  DAT_60002018 = uVar5 & 0xefffffff | (uint)(uVar6 != 0) << 0x1c;
  memw();
  uVar5 = DAT_60002028;
  memw();
  DAT_60002028 = uVar5 & 0xfffffc00 | uVar6 - (uVar6 != 0) & 0x3ff;
  memw();
  uVar5 = DR_REG_SPI1_BASE;
  memw();
  DR_REG_SPI1_BASE = uVar5 | 0x40000;
  do {
    memw();
    frame.local_34 = DR_REG_SPI1_BASE;
  } while (frame.local_34 != 0);
  memw();
  DAT_60002008 = uVar1;
  memw();
  DAT_60002018 = uVar2;
  memw();
  DAT_6000201c = uVar3;
  memw();
  DAT_60002020 = uVar4;
  if ((param_7 >> 3 & 3) == 0) {
    memcpy(&frame.local_34,&DAT_60002058,(uint)(param_7 >> 3));
  }
  else {
    memw();
    frame.local_30 = DAT_60002058;
    memcpy(&frame.local_34,&frame.local_30,(uint)(param_7 >> 3));
  }
  uVar5 = frame.local_34;
  if (uVar6 != 0x20) {
    uVar5 = 0xffffffffU << 0x20 - (0x20 - (uVar6 & 0x1f)) & frame.local_34 ^ frame.local_34;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar5;
}

/* Native entry 0x4038182c. 0 conflicting call view(s).
 * SHA-256 7569d78ebc0a3cc04e4bce373a4652521c958fd5df40eb7dd7cc9e048bc3c801 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038182c FUN_4038182c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_bootloader_read_flash_id(void)
{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = fw_bootloader_flash_execute_command_common(0x9f,0,0,0,0,0,0x18);
  uVar1 = (undefined4)(CONCAT44((uVar2 & 0xffffff) >> 0x10,uVar2) >> 8);
  uVar1 = (undefined4)(CONCAT44(uVar2,(int)(CONCAT44(uVar1,uVar1) >> 8)) >> 8);
  return (uint)(CONCAT44(uVar1,uVar1) >> 8) & 0xffffff;
}

/* Native entry 0x40381864. 0 conflicting call view(s).
 * SHA-256 be9ff79621c5f8d93a03fa6ca6e5d132472b03bdb0219267796ad10f91c50f52 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381864 FUN_40381864 */

undefined4 fw_bootloader_flash_reset_chip(void)
{
  uint uVar1;
  undefined4 uVar2;

  memw();
  uVar1 = DAT_60002010;
  memw();
  DAT_60002010 = uVar1 & 0x7fffffff;
  memw();
  uVar1 = DAT_60003010;
  memw();
  DAT_60003010 = uVar1 & 0x7fffffff;
  memw();
  uVar1 = DAT_60002010;
  memw();
  DAT_60002010 = uVar1 | 0x80000000;
  memw();
  uVar1 = DAT_60003010;
  memw();
  DAT_60003010 = uVar1 | 0x80000000;
  memw();
  uVar1 = DAT_60002010;
  memw();
  DAT_60002010 = uVar1 & 0x7fffffff;
  memw();
  uVar1 = DAT_60003010;
  memw();
  DAT_60003010 = uVar1 & 0x7fffffff;
  fw_bootloader_flash_execute_command_common(5,0,0,0,0,0,0);
  memw();
  uVar1 = DR_REG_SPI1_BASE;
  if (uVar1 == 0) {
    fw_bootloader_flash_execute_command_common(0x66,0,0,0,0,0,0);
    fw_bootloader_flash_execute_command_common(0x99,0,0,0,0,0,0);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

/* Native entry 0x4038190c. 0 conflicting call view(s).
 * SHA-256 83126031c0b88aec67e7719ef15962764567f5ce1410c34a28fd53d61de19ce0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038190c FUN_4038190c */

uint fw_bootloader_flash_is_octal_mode_enabled(void)
{
  uint uVar1;

  memw();
  uVar1 = DAT_6000703c;
  return uVar1 >> 9 & 1;
}

