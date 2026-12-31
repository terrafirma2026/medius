/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40376fb4. 0 conflicting call view(s).
 * SHA-256 17b6ac3daf6a9f97f0dbdac212ef297d8c63e3c05f3274c84605b2c6cff76a0d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376fb4 FUN_40376fb4 */

char fw_esp_psram_check_ptr_addr(int param_1)
{
  char cVar1;

  cVar1 = DAT_3fcc70e5;
  if ((DAT_3fcc70e5 != '\0') &&
     (((param_1 < DAT_3fcc7100 || (DAT_3fcc7104 <= param_1)) &&
      (cVar1 = '\0', DAT_3fcc710c <= param_1)))) {
    cVar1 = param_1 < DAT_3fcc7110;
  }
  return cVar1;
}

/* Native entry 0x40376fdc. 0 conflicting call view(s).
 * SHA-256 80135af56d112733a0c1196591745f57774858df7c0da711388931585b65db56 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376fdc FUN_40376fdc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 fw_esp_psram_is_initialized(void)
{
  return DAT_3fcc70e5;
}

/* Native entry 0x403961c0. 0 conflicting call view(s).
 * SHA-256 0064d7c2f4881c991c5e03741b9f300edb18efc5979e35154b63001992302108 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403961c0 FUN_403961c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 fw_esp_psram_impl_get_cs_io(void)
{
  return DAT_3fcb74b8;
}

/* Native entry 0x403961cc. 0 conflicting call view(s).
 * SHA-256 a0835967eb475c8abbd8ec7bfc7bbbae65403b208297ae6620b89104833c2232 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403961cc FUN_403961cc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_psram_exec_cmd(
    undefined4 param_1, int param_2, undefined2 param_3, undefined2 param_4,
    undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8,
    undefined4 param_9, undefined4 param_10, uint param_11, undefined1 param_12,
    undefined1 param_13)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      undefined4 uStack_48;
      undefined2 local_44;
      undefined2 uStack_42;
      undefined4 *puStack_40;
      undefined4 uStack_3c;
      undefined4 uStack_38;
      undefined4 uStack_34;
      undefined4 uStack_30;
      uint uStack_2c;
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  undefined4 uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar2 = 5;
  if (param_2 == 0) {
    uVar2 = 0;
  }
  FUN_400008a0(param_1,uVar2);
  if (param_2 == 0) {
    memw();
    uVar1 = DAT_60002008;
    memw();
    DAT_60002008 = uVar1 | 0x100;
  }
  frame.puStack_40 = &frame.uStack_48;
  frame.uStack_34 = param_9;
  frame.uStack_2c = param_11;
  frame.uStack_38 = param_8;
  frame.uStack_28 = param_7;
  frame.uStack_30 = param_10;
  frame.uStack_48 = param_5;
  frame.local_44 = param_3;
  frame.uStack_42 = param_4;
  frame.uStack_3c = param_6;
  FUN_4000087c(param_1);
  FUN_40000888(param_1,param_10,param_11 >> 3 & 0xffff,param_12,param_13);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40396274. 0 conflicting call view(s).
 * SHA-256 8a0154e7592227c793aba2dc5eecd7d34f4672008aa04f9835a6a34d993202d8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396274 FUN_40396274 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_psram_read_id(undefined4 param_1, undefined4 param_2)
{
  fw_psram_exec_cmd(1,1,0x9f,8,0,0x18,0,0,0,param_1,param_2,2,0);
  return;
}

/* Native entry 0x403962a0. 2 conflicting call view(s).
 * SHA-256 650289ae1b6b631af5f0816109ef3b7a6876eff929efd497827b053b4975e34e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403962a0 FUN_403962a0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_psram_impl_enable(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_3c[4];
      uint local_3c;
      uint uStack_38;
      uint local_34;
      uint local_30;
      int iStack_2c;
      byte pad_1_iStack_24[4];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  memw();
  uVar3 = DAT_6000906c;
  memw();
  DAT_6000906c = uVar3 & 0xffff8fff;
  DAT_3fcb74b8 = 0x1a;
  iVar2 = ets_efuse_get_spiconfig();
  uVar1 = 0x1c;
  if (iVar2 != 0) {
    uVar1 = ets_efuse_get_wp_pad();
  }
  FUN_40000a68(uVar1,iVar2);
  uVar3 = __ashldi3(1,0,uVar1);
  fw_esp_gpio_reserve__gh_args1(uVar3 | 0x4000000);
  memw();
  uVar3 = DAT_600030dc;
  memw();
  DAT_600030dc = uVar3 | 2;
  memw();
  uVar3 = DAT_600030dc;
  memw();
  DAT_600030dc = uVar3 & 0xfffff07f;
  memw();
  uVar3 = DAT_600030dc;
  memw();
  DAT_600030dc = uVar3 | 1;
  memw();
  uVar3 = DAT_600030dc;
  memw();
  DAT_600030dc = uVar3 & 0xffffff83;
  fw_mspi_timing_enter_low_speed_early();
  frame.local_3c = 0;
  fw_psram_exec_cmd(1,0,0xf5,8,0,0,0,0,0,0,0,2,0);
  frame.local_30 = 0;
  frame.local_34 = 0x5a6b7c8d;
  fw_psram_exec_cmd(1,1,2,8,0,0x18,0,&frame.local_34,0x20,0,0,2,0);
  fw_psram_exec_cmd(1,1,3,8,0,0x18,0,0,0,&frame.local_30,0x20,2,0);
  if (frame.local_30 == frame.local_34) {
    fw_psram_read_id(&frame.local_3c,0x18);
    if ((((frame.local_3c >> 8 & 0xff) != 0x5d) &&
        (fw_psram_read_id__gh_args2_r32(&frame.local_3c,0x18), (frame.local_3c >> 8 & 0xff) != 0x5d)) && (1 < DAT_3fcb71dc)) {
      uVar4 = fw_esp_log_timestamp();
      ets_printf(s_W___lu___s__PSRAM_ID_read_error__3fcc6180,uVar4,s_quad_psram_3fcc6132,frame.local_3c);
    }
    if ((frame.local_3c >> 0x10 & 0xff) == 0x26) {
      DAT_3fcc7118 = 0x800000;
    }
    else {
      uVar3 = frame.local_3c >> 0x15 & 7;
      DAT_3fcc7118 = 0x200000;
      if (((uVar3 != 0) && (DAT_3fcc7118 = 0x400000, uVar3 != 1)) &&
         (DAT_3fcc7118 = 0x800000, uVar3 != 2)) {
        uVar3 = frame.local_3c >> 0x10 & 0xff;
        DAT_3fcc7118 = 0x1000000;
        if (uVar3 != 0x6a) {
          DAT_3fcc7118 = (uint)(uVar3 == 0x8e) << 0x19;
        }
      }
      if (((frame.local_3c & 0xff) == 0xd) && (DAT_3fcc7118 == 0x800000)) {
        frame.local_30 = 0;
        frame.iStack_2c = 0;
        fw_psram_read_id(&frame.local_30,0x30);
        uVar5 = frame.iStack_2c * 0x10000 + (frame.local_30 >> 0x10);
        uVar3 = __bswapsi2(uVar5);
        if (((uVar3 & 0x1ffffe0) == 0x11488a0) || ((uVar5 & 2) == 0)) {
          DAT_3fcc7118 = DAT_3fcc7118 >> 1;
        }
      }
    }
    fw_psram_exec_cmd(1,1,0x66,8,0,0,0,0,0,0,0,2,0);
    fw_psram_exec_cmd(1,1,0x99,8,0,0,0,0,0,0,0,2,0);
    fw_psram_exec_cmd(1,1,0x35,8,0,0,0,0,0,0,0,2,0);
    fw_mspi_timing_psram_tuning();
    memw();
    uVar3 = DAT_60003040;
    memw();
    memw();
    memw();
    memw();
    frame.local_30 = uVar3 & 0xfffffff9 | 4;
    memw();
    memw();
    memw();
    DAT_60003040 = frame.local_30;
    memw();
    uVar3 = DAT_60003040;
    memw();
    DAT_60003040 = uVar3 | 0x100000;
    memw();
    uVar3 = DAT_6000304c;
    memw();
    DAT_6000304c = uVar3 & 0xfffffff | 0x70000000;
    memw();
    uVar3 = DAT_6000304c;
    memw();
    memw();
    frame.uStack_38 = uVar3 & 0xffff0000 | 0x38;
    memw();
    memw();
    memw();
    DAT_6000304c = frame.uStack_38;
    memw();
    uVar3 = DAT_60003040;
    memw();
    DAT_60003040 = uVar3 | 0x20;
    memw();
    uVar3 = DAT_60003048;
    memw();
    DAT_60003048 = uVar3 & 0xfffffff | 0x70000000;
    memw();
    uVar3 = DAT_60003048;
    memw();
    memw();
    frame.local_34 = uVar3 & 0xffff0000 | 0xeb;
    memw();
    memw();
    memw();
    DAT_60003048 = frame.local_34;
    memw();
    uVar3 = DAT_60003040;
    memw();
    DAT_60003040 = uVar3 & 0xfff03fff | 0x5c000;
    memw();
    uVar3 = DAT_60003040;
    memw();
    DAT_60003040 = uVar3 | 0x10;
    memw();
    uVar3 = DAT_60003040;
    memw();
    DAT_60003040 = uVar3 & 0xfffff03f | 0x140;
    memw();
    uVar3 = DAT_60003034;
    memw();
    DAT_60003034 = uVar3 | 1;
    memw();
    uVar3 = DAT_60003034;
    memw();
    DAT_60003034 = uVar3 & 0xfffffffd;
    fw_mspi_timing_enter_high_speed_early();
    uVar4 = 0;
  }
  else {
    if (DAT_3fcb71dc != 0) {
      uVar4 = fw_esp_log_timestamp();
      ets_printf(s_E___lu___s__PSRAM_chip_is_not_co_3fcc613d,uVar4,s_quad_psram_3fcc6132);
    }
    uVar4 = 0x106;
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar4;
}

/* Native entry 0x40396698. 0 conflicting call view(s).
 * SHA-256 475b3ce3f4d60de6d448f07da2a412c23bc0429f1f5206a648158c890d475c52 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396698 FUN_40396698 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_psram_impl_get_physical_size(int *param_1)
{
  int iVar1;
  undefined4 uVar2;

  iVar1 = DAT_3fcc7118;
  uVar2 = 0x102;
  if (param_1 != (int *)0x0) {
    uVar2 = 0x103;
    *param_1 = DAT_3fcc7118;
    if (iVar1 != 0) {
      uVar2 = 0;
    }
  }
  return uVar2;
}

/* Native entry 0x403966b4. 0 conflicting call view(s).
 * SHA-256 864130bebe19876974c4e528b1440d56973352d4dcc4e598f953fb89d6df9e02 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403966b4 FUN_403966b4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_psram_impl_get_available_size(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw_esp_psram_impl_get_physical_size(param_1);
  return uVar1;
}

