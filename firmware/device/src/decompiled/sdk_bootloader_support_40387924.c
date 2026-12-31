/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40387924. 1 conflicting call view(s).
 * SHA-256 311a5a1254ef58408a3eb4ccabf6439cf27de63a50a9c3084703eef180dfd2c9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387924 FUN_40387924 */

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
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *__src;

  param_5 = param_5 & 0xff;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  uVar6 = (uint)param_7;
  param_4 = param_4 & 0xff;
  frame.auStack_44[0] = param_6;
  if ((0x20 < param_5) || (0x20 < uVar6)) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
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
  __src = &DAT_60002058;
  if ((param_7 >> 3 & 3) != 0) {
    memw();
    frame.local_30 = DAT_60002058;
    __src = &frame.local_30;
  }
  memcpy(&frame.local_34,__src,(uint)(param_7 >> 3));
  uVar5 = frame.local_34;
  if (uVar6 != 0x20) {
    uVar5 = 0xffffffffU << 0x20 - (0x20 - (uVar6 & 0x1f)) & frame.local_34 ^ frame.local_34;
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar5;
}

/* Native entry 0x40387b94. 0 conflicting call view(s).
 * SHA-256 185c2f5d14715985864c07bec08a1e7a5d6081e8d236607c4ccb655b7b589ccb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387b94 FUN_40387b94 */

undefined4 fw_bootloader_execute_flash_command(undefined1 param_1, undefined4 param_2, undefined1 param_3, undefined1 param_4)
{
  undefined4 uVar1;

  uVar1 = fw_bootloader_flash_execute_command_common(param_1,0,0,0,param_3,param_2,param_4);
  return uVar1;
}

/* Native entry 0x40387bb4. 0 conflicting call view(s).
 * SHA-256 6aadf55ef54111c21e3c258d3c6ba171e0eb1af7e1b8f8a92203f2e803bc7a23 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387bb4 FUN_40387bb4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_bootloader_read_flash_id(void)
{
  undefined4 uVar1;

  fw_bootloader_execute_flash_command(0x9f,0,0,0x18);
  uVar1 = __bswapsi2();
  return (uint)(CONCAT44(uVar1,uVar1) >> 8) & 0xffffff;
}

/* Native entry 0x40387bdc. 0 conflicting call view(s).
 * SHA-256 51fb36458518917c3ef611b57da3236b5ab822b790a83ca90945c0c4c7c6fec1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387bdc FUN_40387bdc */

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
  fw_bootloader_execute_flash_command(5,0,0,0);
  memw();
  uVar1 = DR_REG_SPI1_BASE;
  uVar2 = 0xffffffff;
  if (uVar1 == 0) {
    fw_bootloader_execute_flash_command(0x66,0,0,0);
    fw_bootloader_execute_flash_command(0x99,0,0,0);
    uVar2 = 0;
  }
  return uVar2;
}

/* Native entry 0x40387c74. 0 conflicting call view(s).
 * SHA-256 77358a0f10a42e2b460d0b511dc6246e629ea1f9eb55a900fbd2400831d739e9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387c74 FUN_40387c74 */

uint fw_bootloader_flash_is_octal_mode_enabled(void)
{
  uint uVar1;

  memw();
  uVar1 = DAT_6000703c;
  return uVar1 >> 9 & 1;
}

