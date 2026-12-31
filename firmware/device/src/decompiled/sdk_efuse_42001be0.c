/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42001be0. 0 conflicting call view(s).
 * SHA-256 eb3a43631ba49e5915b391c90e68460169d0550cd45948f78f924c5a1762ddf6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42001be0 FUN_42001be0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___esp_sys_init_fn_init_efuse_check(void)
{
  int iVar1;

  iVar1 = fw_esp_efuse_check_errors();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    fw_esp_restart();
  }
  return 0;
}

/* Native entry 0x42001bf4. 0 conflicting call view(s).
 * SHA-256 1b87db48dd821de85ee8f0ba5d0434d04d58afd8ed080f7fb9bc5057fcd16bd7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42001bf4 FUN_42001bf4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___esp_sys_init_fn_init_efuse_show_app_info(void)
{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;

  if (2 < DAT_3fcb71dc) {
    uVar1 = fw_esp_log_timestamp();
    ets_printf("I (%lu) %s: Min chip rev:     v%d.%d\n",uVar1,"efuse_init",0,0);
    if (2 < DAT_3fcb71dc) {
      uVar1 = fw_esp_log_timestamp();
      iVar2 = fw_efuse_hal_get_disable_wafer_version_major();
      pcVar4 = "";
      if (iVar2 != 0) {
        pcVar4 = "(constraint ignored)";
      }
      ets_printf("I (%lu) %s: Max chip rev:     v%d.%d %s\n",uVar1,"efuse_init",0,99,pcVar4);
    }
  }
  uVar3 = fw_efuse_hal_chip_revision();
  if (2 < DAT_3fcb71dc) {
    uVar1 = fw_esp_log_timestamp();
    ets_printf("I (%lu) %s: Chip rev:         v%d.%d\n",uVar1,"efuse_init",uVar3 / 100,uVar3 % 100);
  }
  return 0;
}

/* Native entry 0x42001c80. 0 conflicting call view(s).
 * SHA-256 d8f4b109f98a0c45b0b15ff7441d5b630b2d42b3dff70cd2d992e1832c4fc388 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42001c80 FUN_42001c80 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_esp_efuse_read_field_blob(int param_1, void *param_2, int param_3)
{
  size_t __n;
  int iVar1;

  if ((param_2 == (void *)0x0 || param_3 == 0) || (param_1 == 0)) {
    iVar1 = 0x102;
  }
  else {
    while( true ) {
      __n = fw_esp_efuse_utility_get_number_of_items(param_3,8);
      memset(param_2,0,__n);
      iVar1 = fw_esp_efuse_utility_process(param_1,param_2,param_3,fw_esp_efuse_utility_fill_buff);
      if (iVar1 != 0x1606) break;
      fw_vTaskDelay(1);
    }
  }
  return iVar1;
}

/* Native entry 0x42001cd8. 0 conflicting call view(s).
 * SHA-256 57897cf6e8555ba43ae7624eb0fefce2444ba03f6f2df478e98887e385792c77 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42001cd8 FUN_42001cd8 */

undefined4 fw_esp_efuse_check_errors(void)
{
  undefined4 uVar1;

  uVar1 = fw_esp_efuse_utility_check_errors();
  return uVar1;
}

/* Native entry 0x42001ce4. 1 conflicting call view(s).
 * SHA-256 c0de2e2c20be2f23a3344d735bdeee6f3e93720a8c1063f5482b4fe11685759d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42001ce4 FUN_42001ce4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_write_reg(void)
{
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args4(0,0,0,0);
}

/* Native entry 0x42001cf8. 1 conflicting call view(s).
 * SHA-256 e1e121aa075f9baadc0184c08f4156aaa21d9ab4ac202750c77ab4f2e412da11 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42001cf8 FUN_42001cf8 */

int fw_esp_efuse_utility_process(int *param_1, undefined4 param_2, uint param_3, code *param_4)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;

  iVar2 = DAT_3fcc68c8;
  memw();
  memw();
  uVar3 = fw_esp_efuse_get_field_size(param_1);
  uVar1 = DAT_3fcc6834;
  if (param_3 != 0) {
    uVar3 = (uVar3 < param_3) * uVar3 + (uVar3 >= param_3) * param_3;
  }
  puVar4 = (uint *)*param_1;
  memw();
  iVar10 = 0;
  for (; ((iVar10 == 0 && (0 < (int)uVar3)) && (puVar4 != (uint *)0x0)); puVar4 = puVar4 + 1) {
    uVar11 = *puVar4 >> 7 & 0x1ff;
    uVar7 = *(ushort *)((int)puVar4 + 2) + uVar11;
    if (0x100 < uVar7) {
      if (DAT_3fcb71dc != 0) {
        uVar5 = fw_esp_log_timestamp();
        ets_printf("E (%lu) %s: Range of data does not match the coding scheme\n",uVar5,"efuse");
      }
      memw();
      iVar10 = 0x1604;
      goto LAB_42001e05;
    }
    uVar6 = uVar7 - 1;
    uVar7 = uVar7 + 0x1e;
    if (-1 < (int)uVar6) {
      uVar7 = uVar6;
    }
    uVar6 = uVar6 & 0x8000001f;
    uVar11 = uVar11 >> 5;
    uVar12 = *puVar4 >> 7 & 0x1f;
    if ((int)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xffffffe0) + 1;
    }
    for (uVar8 = uVar11; (int)uVar8 <= (int)uVar7 >> 5; uVar8 = uVar8 + 1) {
      uVar9 = uVar12;
      if (uVar8 != uVar11) {
        uVar9 = 0;
      }
      uVar13 = uVar6;
      if (uVar8 != (int)uVar7 >> 5) {
        uVar13 = 0x1f;
      }
      uVar9 = (uVar13 - uVar9) + 1;
      if ((int)uVar3 < (int)uVar9) {
        uVar9 = uVar3;
      }
      iVar10 = (*param_4)(uVar8,*puVar4 & 0x7f,uVar12,uVar9,param_2);
      if (iVar10 != 0) goto LAB_42001dd5;
      if ((int)uVar3 < 1) break;
      uVar12 = 0;
    }
    iVar10 = 0;
LAB_42001dd5:
  }
  memw();
  if (((iVar10 == 0) && ((param_4 == fw_esp_efuse_utility_fill_buff || (param_4 == fw_esp_efuse_utility_count_once)))) &&
     ((uVar1 != DAT_3fcc6834 || ((uVar1 & 1) != 0)))) {
    iVar10 = 0x1606;
  }
LAB_42001e05:
  if ((int)uVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  memw();
  memw();
  if (iVar2 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar10;
}

/* Native entry 0x42001e38. 1 conflicting call view(s).
 * SHA-256 efebdcd2b190860a32e9fc4118855fb73ec36c3d5fca68d14fefd4b97a5b19a0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42001e38 FUN_42001e38 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_efuse_utility_read_reg(uint param_1, uint param_2)
{
  undefined *puVar1;
  undefined *in_t0 = gh_abi.at_42001e38_in_t0;

  if (10 < param_1) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  puVar1 = (&PTR_DAT_3c056358)[param_1 * 2];
  if ((uint)((int)(&PTR_DAT_3c05635c)[param_1 * 2] - (int)puVar1) >> 2 < param_2) {
    puVar1 = in_t0;
    fw_write_reg();
  }
  memw();
  return *(undefined4 *)(puVar1 + param_2 * 4);
}

/* Native entry 0x42001e74. 0 conflicting call view(s).
 * SHA-256 7092abe66b6f806b2bd0a9684dabc526aa2b48abb8ffc8cd5ef1103b2ad46a32 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42001e74 FUN_42001e74 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_efuse_utility_fill_buff(
    undefined4 param_1, undefined4 param_2, uint param_3, uint param_4, int param_5,
    uint *param_6)
{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  uVar2 = fw_esp_efuse_utility_read_reg(param_2,param_1);
  uVar5 = 0xffffffff;
  if (param_4 != 0x20) {
    uVar5 = (1U << 0x20 - (0x20 - (param_4 & 0x1f))) - 1;
  }
  uVar5 = uVar5 & uVar2 >> (param_3 & 0x1f);
  uVar2 = *param_6;
  iVar7 = 0;
  if ((uVar2 & 7) != 0) {
    uVar6 = uVar2 + 7;
    if (-1 < (int)uVar2) {
      uVar6 = uVar2;
    }
    bVar1 = __ashldi3(uVar5,0);
    pbVar3 = (byte *)(param_5 + ((int)uVar6 >> 3));
    *pbVar3 = bVar1 | *pbVar3;
    uVar2 = uVar2 & 0x80000007;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffff8) + 1;
    }
    iVar7 = -(uVar2 - 8);
    iVar7 = (uint)(iVar7 < (int)param_4) * iVar7 + (iVar7 >= (int)param_4) * param_4;
    *param_6 = *param_6 + iVar7;
    param_4 = param_4 - iVar7;
  }
  iVar4 = 0;
  for (; 0 < (int)param_4; param_4 = param_4 - iVar7) {
    uVar6 = *param_6;
    iVar4 = iVar4 + iVar7;
    uVar2 = uVar6 + 7;
    if (-1 < (int)uVar6) {
      uVar2 = uVar6;
    }
    bVar1 = __lshrdi3(uVar5,0,iVar4);
    pbVar3 = (byte *)(param_5 + ((int)uVar2 >> 3));
    *pbVar3 = bVar1 | *pbVar3;
    iVar7 = ((int)param_4 < 8) * param_4 + (uint)((int)param_4 >= 8) * 8;
    *param_6 = *param_6 + iVar7;
  }
  return 0;
}

/* Native entry 0x42001f20. 0 conflicting call view(s).
 * SHA-256 b5ecc799ab828204335e520123aaeb4ddf337ee4b68797e66e25570edae13f9f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42001f20 FUN_42001f20 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_efuse_utility_count_once(
    undefined4 param_1, undefined4 param_2, uint param_3, uint param_4, int *param_5,
    int *param_6)
{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = fw_esp_efuse_utility_read_reg(param_2,param_1);
  uVar3 = 0xffffffff;
  if (param_4 != 0x20) {
    uVar3 = (1U << 0x20 - (0x20 - (param_4 & 0x1f))) - 1;
  }
  iVar2 = __popcountsi2(uVar3 << 0x20 - (0x20 - (param_3 & 0x1f)) & uVar1);
  *param_5 = *param_5 + iVar2;
  *param_6 = *param_6 + param_4;
  return 0;
}

/* Native entry 0x42027db4. 0 conflicting call view(s).
 * SHA-256 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027db4 FUN_42027db4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___esp_sys_init_fn_init_efuse(void)
{
  return 0;
}

/* Native entry 0x42027dc4. 0 conflicting call view(s).
 * SHA-256 42bdca76a3118b62502ca75c00c17885aa91907c3ff4dd61b6c2b19ac21a300e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027dc4 FUN_42027dc4 */

int fw_esp_efuse_get_field_size(int *param_1)
{
  int iVar1;

  iVar1 = 0;
  if (param_1 != (int *)0x0) {
    while( true ) {
      if (*param_1 == 0) break;
      iVar1 = iVar1 + (uint)*(ushort *)(*param_1 + 2);
      param_1 = param_1 + 1;
    }
  }
  return iVar1;
}

/* Native entry 0x42027de0. 0 conflicting call view(s).
 * SHA-256 0176b30d2325054f2fb655484cf7ef2406f0fab3e69ba0c65386bd4fc29e9e0b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027de0 FUN_42027de0 */

int fw_esp_efuse_utility_get_number_of_items(int param_1, int param_2)
{
  return (uint)(0 < param_1 % param_2) + param_1 / param_2;
}

/* Native entry 0x42027df4. 0 conflicting call view(s).
 * SHA-256 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027df4 FUN_42027df4 */

undefined4 fw_esp_efuse_utility_check_errors(void)
{
  return 0;
}

