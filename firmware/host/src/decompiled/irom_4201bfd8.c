/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4201bfd8. 1 conflicting call view(s).
 * SHA-256 8355d43583199ce2ae16e36998e1b9978af7c0dcdcae5add582e7e17748f37a1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201bfd8 FUN_4201bfd8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4201bfd8(undefined4 param_1, char param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x80. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_7c[4];
      undefined4 local_7c;
      code *pcStack_78;
      undefined4 uStack_74;
      undefined4 uStack_70;
      char *pcStack_6c;
      undefined4 uStack_68;
      undefined4 uStack_64;
      undefined4 uStack_60;
      undefined4 uStack_5c;
      undefined4 uStack_58;
      undefined4 uStack_54;
      undefined4 uStack_50;
      undefined4 local_4c;
      undefined4 local_48[9];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  /* gh_abi.at_4201bfd8_extraout_a3 is an unresolved call output. */
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  frame.uStack_60 = 8;
  frame.uStack_64 = 0;
  frame.uStack_58 = 5000;
  frame.uStack_5c = 0;
  frame.uStack_54 = 0;
  frame.uStack_50 = 0;
  uVar4 = 0;
  DAT_3fca618c = param_2;
  fw_ledc_timer_config(&frame.uStack_64);
  puVar1 = frame.local_48;
  iVar3 = 8;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    if (iVar3 == 0 || (bool)((byte)(uVar4 >> 4) & 1)) break;
    iVar3 = iVar3 + -1;
  }
  frame.local_4c = param_1;
  fw_ledc_channel_config__gh_args0();
  if (DAT_3fca6188 != 0) {
    uVar2 = 0xff;
    if (DAT_3fca618c != '\0') {
      uVar2 = 0;
    }
    DAT_3fca6188 = 0;
    fw_ledc_set_duty(0,0,uVar2);
    fw_ledc_update_duty(0,0);
  }
  frame.pcStack_78 = fw_sub_4201bed8;
  frame.uStack_74 = 0;
  frame.uStack_70 = 0;
  frame.uStack_68 = 0;
  frame.pcStack_6c = "led";
  fw_esp_timer_create(&frame.pcStack_78,&frame.local_7c);
  fw_esp_timer_start_periodic(frame.local_7c,gh_abi.at_4201bfd8_extraout_a3,50000,0);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4201ded0. 3 conflicting call view(s).
 * SHA-256 557d15fd41f9d2edf4f270a45fb427abbd0409c4929be468e545f38b45ba37b0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ded0 FUN_4201ded0 */

undefined4 fw_sub_4201ded0(int param_1, int *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_aiStack_64[4];
      int aiStack_64[6];
      int aiStack_4c[9];
      int iStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  if ((param_1 == 0) || (param_2 == (int *)0x0 || param_1 == 0)) {
    uVar3 = 0x102;
    goto LAB_4201dfcf;
  }
  if ((*(int *)(param_1 + 4) != 0) || (uVar4 = 0, 0xf < *(int *)(param_1 + 8) - 0x10U)) {
    uVar3 = 0x106;
    goto LAB_4201dfcf;
  }
  while (iVar1 = fw_esp_partition_find_first__gh_args2(0,uVar4 + 0x10), iVar1 != 0) {
    uVar4 = uVar4 + 1;
    if (uVar4 == 0x11) {
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args3(0,0,0);
    }
  }
  iVar1 = fw_read_otadata(frame.aiStack_64);
  if (((uVar4 & 0xffff) == 0) || (iVar1 == 0 || (uVar4 & 0xffff) == 0)) {
LAB_4201df4c:
    uVar3 = 0x105;
  }
  else {
    uVar2 = *(int *)(param_1 + 8) - 0x10;
    if ((uVar2 == (frame.aiStack_64[0] - 1U) % uVar4) &&
       (iVar1 = fw_bootloader_common_ota_select_crc(frame.aiStack_64), frame.aiStack_4c[1] == iVar1)) {
      iVar1 = 0;
    }
    else {
      if ((uVar2 != (frame.aiStack_4c[2] - 1U) % uVar4) || (iVar1 = fw_bootloader_common_ota_select_crc__gh_args0(), frame.iStack_28 != iVar1))
      goto LAB_4201df4c;
      iVar1 = 1;
    }
    uVar3 = 0;
    *param_2 = frame.aiStack_4c[iVar1 * 8];
  }
LAB_4201dfcf:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar3;
}

/* Native entry 0x4201dfe8. 4 conflicting call view(s).
 * SHA-256 47053cbfe217d95d38e70a8192f6d68ea79581721d6e288c48c40b652e533b72 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201dfe8 FUN_4201dfe8 */

int fw_sub_4201dfe8(int param_1, int param_2, undefined4 *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      int iStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  if ((param_1 == 0) || (param_3 == (undefined4 *)0x0 || param_1 == 0)) {
    iVar5 = 0x102;
  }
  else {
    iVar1 = fw_esp_partition_verify__gh_args0();
    if (iVar1 == 0) {
      iVar5 = 0x105;
    }
    else {
      iVar5 = DAT_3fcd5d48;
      if (*(int *)(iVar1 + 4) == 0) {
        iVar5 = 0x102;
        if (0xf < *(int *)(iVar1 + 8) - 0x10U) goto LAB_4201e144;
        iVar2 = DAT_3fcd5d40;
        if (DAT_3fcd5d40 == 0) {
          iVar2 = fw_esp_ota_get_running_partition_part_0__gh_args0_r32();
        }
        iVar5 = 0x1501;
        if (iVar1 == iVar2) goto LAB_4201e144;
        iVar2 = fw_sub_4201ded0(iVar2,&frame.iStack_28);
        iVar5 = DAT_3fcd5d48;
        if ((iVar2 == 0) && (frame.iStack_28 == 1)) {
          uVar3 = fw_esp_log_timestamp();
          fw_esp_log__gh_args5(1,"esp_ota_ops",
                       "E (%lu) %s: Running app has not confirmed state (ESP_OTA_IMG_PENDING_VERIFY)\n"
                       ,uVar3,"esp_ota_ops");
          iVar5 = 0x1506;
          goto LAB_4201e144;
        }
      }
      for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x2c)) {
        if ((iVar1 == *(int *)(iVar5 + 4)) || (iVar1 == *(int *)(iVar5 + 8))) {
          uVar3 = fw_esp_log_timestamp();
          fw_esp_log(1,"esp_ota_ops",
                       "E (%lu) %s: OTA operation already in progress on partition %s\n",uVar3,
                       "esp_ota_ops",iVar1 + 0x18);
          iVar5 = 0x1507;
          goto LAB_4201e144;
        }
      }
      puVar4 = (undefined4 *)fw_esp_ota_init_entry__gh_args1_r32(iVar1);
      if (puVar4 == (undefined4 *)0x0) {
        iVar5 = 0x101;
      }
      else {
        *(bool *)(puVar4 + 4) = param_2 == -2;
        iVar5 = *(int *)(iVar1 + 4);
        *param_3 = *puVar4;
        if (iVar5 == 2) {
          fw_esp_image_bootloader_offset_set(*(undefined4 *)(iVar1 + 0xc));
          iVar5 = *(int *)(iVar1 + 4);
        }
        if (iVar5 - 2U < 2) {
          fw_esp_flash_set_dangerous_write_protection(DAT_3fcb30e4,0);
        }
        if (param_2 != -2) {
          if (param_2 - 1U < 0xfffffffe) {
            uVar6 = (param_2 - 1U) + *(int *)(iVar1 + 0x14) & -*(int *)(iVar1 + 0x14);
          }
          else {
            uVar6 = *(uint *)(iVar1 + 0x10);
          }
          iVar5 = fw_esp_partition_erase_range(iVar1,0,uVar6);
          if (iVar5 != 0) goto LAB_4201e144;
        }
        if ((*(int *)(iVar1 + 4) == 0) && (*(int *)(iVar1 + 8) - 0x10U < 0x10)) {
          fw_erase_last_boot_app_partition(1);
        }
        iVar5 = 0;
      }
    }
  }
LAB_4201e144:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar5;
}

/* Native entry 0x4202611c. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202611c FUN_4202611c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4202611c(void)
{
  return;
}

/* Native entry 0x4202612c. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202612c FUN_4202612c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4202612c(void)
{
  return;
}

/* Native entry 0x42026144. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026144 FUN_42026144 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42026144(void)
{
  return;
}

/* Native entry 0x4202614c. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202614c FUN_4202614c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4202614c(void)
{
  return;
}

/* Native entry 0x4202615c. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202615c FUN_4202615c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4202615c(void)
{
  return;
}

/* Native entry 0x420261f0. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420261f0 FUN_420261f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_420261f0(void)
{
  return;
}

/* Native entry 0x420261f8. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420261f8 FUN_420261f8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_420261f8(void)
{
  return;
}

/* Native entry 0x42026200. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026200 FUN_42026200 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42026200(void)
{
  return;
}

/* Native entry 0x42026208. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026208 FUN_42026208 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42026208(void)
{
  return;
}

/* Native entry 0x42026210. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026210 FUN_42026210 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42026210(void)
{
  return;
}

/* Native entry 0x42026218. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026218 FUN_42026218 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42026218(void)
{
  return;
}

/* Native entry 0x42026228. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026228 FUN_42026228 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42026228(void)
{
  return;
}

/* Native entry 0x42026230. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026230 FUN_42026230 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42026230(void)
{
  return;
}

/* Native entry 0x42026238. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026238 FUN_42026238 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42026238(void)
{
  return;
}

/* Native entry 0x42026240. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026240 FUN_42026240 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42026240(void)
{
  return;
}

/* Native entry 0x42026248. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026248 FUN_42026248 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42026248(void)
{
  return;
}

/* Native entry 0x42026250. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026250 FUN_42026250 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42026250(void)
{
  return;
}

/* Native entry 0x42026258. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026258 FUN_42026258 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42026258(void)
{
  return;
}

/* Native entry 0x42026260. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026260 FUN_42026260 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42026260(void)
{
  return;
}

/* Native entry 0x42026268. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026268 FUN_42026268 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42026268(void)
{
  return;
}

/* Native entry 0x42026270. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026270 FUN_42026270 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42026270(void)
{
  return;
}

/* Native entry 0x42026278. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026278 FUN_42026278 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42026278(void)
{
  return;
}

/* Native entry 0x42026280. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026280 FUN_42026280 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42026280(void)
{
  return;
}

/* Native entry 0x42026288. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026288 FUN_42026288 */

void fw_sub_42026288(void)
{
  return;
}

/* Native entry 0x42026398. 0 conflicting call view(s).
 * SHA-256 0e703a94eb44240b1df665859bd4167851367900dc465d4ec1fde9b8c3cd2361 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026398 FUN_42026398 */

undefined4 fw_sub_42026398(int *param_1, uint param_2, uint param_3)
{
  undefined4 uVar1;
  uint uVar2;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    uVar1 = 0xffffffff;
  }
  else if (param_1[1] == 2) {
    uVar2 = *(uint *)(*param_1 + 0x3c);
    if (((int)param_2 < 0) || (param_2 == 0)) {
      param_2 = 1;
    }
    else if (((int)uVar2 < 0) || (((int)param_2 >> 0x1f == (int)uVar2 >> 0x1f && (uVar2 < param_2)))
            ) {
      param_2 = uVar2;
    }
    *(short *)(param_1 + 0x2f) = (short)param_2;
    if (((int)param_3 < 0) || (param_3 == 0)) {
      param_3 = 1;
    }
    else if (((int)uVar2 < 0) || (((int)param_3 >> 0x1f == (int)uVar2 >> 0x1f && (uVar2 < param_3)))
            ) {
      param_3 = uVar2;
    }
    *(short *)((int)param_1 + 0xbe) = (short)param_3;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffb;
  }
  return uVar1;
}

/* Native entry 0x420263fc. 0 conflicting call view(s).
 * SHA-256 9eb128fb1a1dafeb4ce6a0d467e8d80a9b96b2d56a32693826e76b8440742d04 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420263fc FUN_420263fc */

undefined4 fw_sub_420263fc(
    int *param_1, uint param_2, undefined4 param_3, uint param_4, uint *param_5,
    undefined1 *param_6)
{
  ushort uVar1;
  code *pcVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  int iVar6;

  iVar6 = param_1[3];
  *param_6 = 0;
  param_4 = param_4 & 0xffff;
  if ((char)iVar6 == '\0') {
    *param_5 = 0;
    return 0x1a;
  }
  uVar4 = (uint)*(ushort *)(param_1 + 6);
  if ((param_1[5] != 0) && ((uVar4 - 1 & 0xffff) == (param_2 & 0xffff))) {
    *param_5 = uVar4;
    *param_6 = 1;
    return 0;
  }
  iVar6 = *param_1;
  if ((param_2 & 0xffff) != uVar4) {
    pcVar2 = *(code **)(iVar6 + 0xc);
    *param_5 = uVar4;
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(param_1[2]);
    }
    *(undefined2 *)(param_1 + 3) = 0;
    return 0x13;
  }
  if ((param_4 - 1 & 0xffff) < 0x1f8) {
    if ((uint)param_1[4] < param_1[5] + param_4) {
      pcVar2 = *(code **)(iVar6 + 0xc);
      *param_5 = param_1[4];
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(param_1[2]);
      }
      *(undefined2 *)(param_1 + 3) = 0;
      return 0x12;
    }
    uVar4 = (**(code **)(iVar6 + 4))(param_1[2],param_3,param_4);
    if (uVar4 != 0xfffffc18) {
      if (uVar4 != 0) {
        iVar6 = param_1[3];
        *param_5 = uVar4;
        if ((((char)iVar6 != '\0') || (*(char *)((int)param_1 + 0xd) != '\0')) &&
           (*(code **)(*param_1 + 0xc) != (code *)0x0)) {
          (**(code **)(*param_1 + 0xc))(param_1[2]);
        }
        *(undefined2 *)(param_1 + 3) = 0;
        return 0x14;
      }
      (**(code **)(param_1[1] + 4))(param_1[2],param_3,param_4);
      iVar6 = param_1[5];
      uVar5 = (ushort)*(byte *)(param_1 + 7);
      uVar1 = (short)param_1[6] + 1;
      uVar3 = *(short *)((int)param_1 + 0x1a) + 1;
      param_1[5] = param_4 + iVar6;
      *(ushort *)(param_1 + 6) = uVar1;
      *(ushort *)((int)param_1 + 0x1a) = uVar3;
      if (uVar5 == 0) {
        uVar5 = 0x10;
      }
      if (uVar5 <= uVar3) {
        *(undefined2 *)((int)param_1 + 0x1a) = 0;
        *param_6 = 1;
      }
      if (param_4 + iVar6 == param_1[4]) {
        *param_6 = 1;
      }
      *param_5 = (uint)uVar1;
      return 0;
    }
    iVar6 = param_1[3];
    *param_5 = 0;
    if (((char)iVar6 == '\0') && (*(char *)((int)param_1 + 0xd) == '\0')) goto LAB_42026461;
    pcVar2 = *(code **)(*param_1 + 0xc);
  }
  else {
    pcVar2 = *(code **)(iVar6 + 0xc);
    *param_5 = 0x1f8;
  }
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(param_1[2]);
  }
LAB_42026461:
  *(undefined2 *)(param_1 + 3) = 0;
  return 0x1a;
}

/* Native entry 0x42026528. 0 conflicting call view(s).
 * SHA-256 7d1f14247e21c25215c5f679d302d2fce6423fbff2c794d817bcf6e3b412f2ad */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026528 FUN_42026528 */

void fw_sub_42026528(int *param_1)
{
  if ((((char)param_1[3] != '\0') || (*(char *)((int)param_1 + 0xd) != '\0')) &&
     (*(code **)(*param_1 + 0xc) != (code *)0x0)) {
    (**(code **)(*param_1 + 0xc))(param_1[2]);
  }
  *(undefined2 *)(param_1 + 3) = 0;
  return;
}

/* Native entry 0x42026558. 0 conflicting call view(s).
 * SHA-256 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026558 FUN_42026558 */

undefined4 fw_sub_42026558(void)
{
  return 0;
}

/* Native entry 0x4202669c. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202669c FUN_4202669c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4202669c(void)
{
  return;
}

/* Native entry 0x4202690c. 0 conflicting call view(s).
 * SHA-256 89c93d7e57dc6fd696067c36a1421ed7df23279992a80c56b9f193c9feff8d8d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202690c FUN_4202690c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4202690c(int param_1, int param_2, int param_3, int param_4, undefined4 param_5)
{
  int iVar1;
  uint *puVar2;
  uint uVar3;

  if (param_4 == 0) {
    iVar1 = param_2 * 0x20 + *(int *)(param_1 + 8);
    memw();
    *(undefined4 *)(iVar1 + 0x50c) = 0;
    memw();
    *(undefined4 *)(iVar1 + 0x508) = param_5;
  }
  else {
    if (*(int *)(param_4 + 4) == param_3) {
      return 0;
    }
    iVar1 = param_2 * 0x20 + *(int *)(param_1 + 8);
    puVar2 = (uint *)(iVar1 + 0x500);
    memw();
    *(undefined4 *)(iVar1 + 0x50c) = 0;
    memw();
    if ((int)*puVar2 < 0) {
      memw();
      uVar3 = *puVar2;
      memw();
      *puVar2 = uVar3 | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
      memw();
      *(undefined4 *)(iVar1 + 0x508) = param_5;
    }
    else {
      memw();
      *(undefined4 *)(iVar1 + 0x508) = param_5;
    }
    *(undefined4 *)(param_3 + 0x14) = 0;
    *(undefined4 *)(param_3 + 0x1c) = 0;
    *(undefined1 *)(param_3 + 0x20) = 0;
    *(undefined1 *)(param_3 + 9) = 0;
  }
  return 1;
}

/* Native entry 0x420286a4. 0 conflicting call view(s).
 * SHA-256 b86e58ff66284ebb18c4cd229c3cc558299493db0eb6ea7a37fb5b5a93ed2a17 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420286a4 FUN_420286a4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_link_retry_baud(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_34[4];
      uint local_34;
      uint uStack_30;
      uint uStack_2c;
      uint uStack_28;
      undefined4 uStack_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;

  memw();
  memw();
  frame.uStack_24 = DAT_3fcb3174;
  uVar5 = 1;
  do {
    do {
      fw_vTaskDelay(400);
      memw();
      uVar1 = (uint)DAT_3fcd5bb0;
    } while (uVar1 != 0);
    iVar2 = fw_esp_timer_get_time();
    memw();
    if (1500000 < iVar2 - DAT_3fcd5bb4) {
      frame.local_34 = uVar1;
      frame.uStack_30 = uVar1;
      frame.uStack_2c = uVar1;
      frame.uStack_28 = uVar1;
      fw_link_frame_enqueue(0x25,0,&frame.local_34,0x10,0);
      fw_vTaskDelay(300);
      memw();
      if (DAT_3fcd5bb0 == 0) {
        iVar2 = fw_esp_timer_get_time();
        memw();
        if (300000 < iVar2 - DAT_3fcd5bb4) {
          uVar5 = (uVar5 + 1) % 3;
          uVar3 = *(undefined4 *)(&DAT_3c053400 + uVar5 * 4);
          fw_uart_set_baudrate(1,uVar3);
          memw();
          uVar1 = UART_CONF0_REG_UART1;
          memw();
          UART_CONF0_REG_UART1 = uVar1 | 0x20000;
          memw();
          uVar1 = UART_CONF0_REG_UART1;
          memw();
          UART_CONF0_REG_UART1 = uVar1 & 0xfffdffff;
          fw_link_parser_reset(&DAT_3fcd5980);
          uVar4 = fw_esp_log_timestamp();
          fw_esp_log(2,&DAT_3fcb2b04,"W (%lu) %s: link silent; trying %u baud\n",uVar4,
                       &DAT_3fcb2b04,uVar3);
        }
      }
    }
  } while( true );
}

/* Native entry 0x420287a0. 0 conflicting call view(s).
 * SHA-256 1503eb3091b4ac6d720994e7f3753d725c7e42cbfd936cfa06ab25e94d94d5e8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420287a0 FUN_420287a0 */

/* WARNING: Removing unreachable block (ram,0x42028aa6) */
/* WARNING: Removing unreachable block (ram,0x42028d02) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_420287a0(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x1f8. */
  union {
    struct __attribute__((packed)) {
      uint uStack_1f8;
      uint uStack_1f4;
      uint uStack_1f0;
      int iStack_1ec;
      int iStack_1e8;
      int iStack_1e4;
      int iStack_1e0;
      int iStack_1dc;
      byte pad_1_uStack_1b8[32];
      uint uStack_1b8;
      byte pad_1_local_1b0[4];
      uint local_1b0[99];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  longlong lVar23;
  undefined8 uVar24;

  cVar1 = DAT_3fcd50d4;
  uVar22 = 0;
  memw();
  uVar3 = (uint)DAT_3fcd4f3c;
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  if (uVar3 < 2) {
    frame.uStack_1b8 = 0;
  }
  else {
    uVar13 = 1;
    puVar10 = &DAT_3fcd4e7c;
    uVar17 = 0;
    iVar5 = (uVar3 - 2 & 0xff) + 1;
    if (DAT_3fcd4f3c < 2) {
      iVar5 = 1;
    }
    do {
      iVar5 = iVar5 + -1;
      frame.uStack_1b8 = uVar17;
      if ((uint)puVar10[0x11] <= (uint)(&DAT_3fcd4ebc)[uVar17]) {
        uVar17 = uVar13 & 0xff;
        frame.uStack_1b8 = uVar13;
      }
      uVar13 = uVar13 + 1;
      puVar10 = puVar10 + 1;
    } while (iVar5 != 0);
  }
  iVar5 = (&DAT_3fcd4efc)[frame.uStack_1b8];
  iVar11 = (&DAT_3fcd4ebc)[frame.uStack_1b8];
  uVar13 = (uint)DAT_3fcd50c0;
  DAT_3fcd50dc = iVar5;
  DAT_3fcd50e0 = iVar11;
  if (uVar13 == 0) {
    if (DAT_3fcd50d4 != '\0') {
      uVar13 = 1;
      frame.local_1b0[0] = DAT_3fcd50c4;
      frame.local_1b0[1] = DAT_3fcd50c8;
      frame.local_1b0[2] = DAT_3fcd50cc;
      uVar17 = DAT_3fcd50c8;
      goto LAB_42028895;
    }
LAB_42028838:
    if (uVar3 != 0) {
      uVar13 = uVar3 * 4 - 4 >> 2;
      puVar15 = &DAT_3fcd4e7c;
      puVar9 = frame.local_1b0;
      while( true ) {
        uVar19 = puVar15[0x10];
        uVar17 = *puVar15;
        *puVar9 = puVar15[0x20];
        puVar9[1] = uVar19;
        puVar9[2] = uVar17;
        puVar15 = puVar15 + 1;
        puVar9 = puVar9 + 3;
        if (uVar13 == 0 || (bool)((byte)(uVar22 >> 4) & 1)) break;
        uVar13 = uVar13 - 1;
      }
      uVar13 = frame.local_1b0[1];
      if (uVar3 != 1) {
        uVar17 = uVar3 - 2 & 0xff;
        puVar9 = frame.local_1b0;
        while( true ) {
          uVar19 = puVar9[4];
          puVar9 = puVar9 + 3;
          uVar13 = (uVar13 < uVar19) * uVar13 + (uVar13 >= uVar19) * uVar19;
          if (uVar17 == 0 || (bool)((byte)(uVar22 >> 4) & 1)) break;
          uVar17 = uVar17 - 1;
        }
      }
      uVar13 = uVar13 + 4;
      uVar17 = 0;
      uVar22 = 0xffffffff;
      puVar9 = frame.local_1b0;
      do {
        if (puVar9[1] <= uVar13) {
          if (uVar22 == 0xffffffff) {
LAB_42028b68:
            uVar22 = uVar17;
          }
          else {
            do {
              if (0 < (int)(*puVar9 - frame.local_1b0[(uVar22 & 0xffff) * 3])) goto LAB_42028b68;
              uVar17 = uVar17 + 1;
              if (uVar3 == uVar17) goto LAB_42028b71;
              puVar15 = puVar9 + 4;
              puVar9 = puVar9 + 3;
            } while (*puVar15 <= uVar13);
          }
        }
        uVar17 = uVar17 + 1;
        puVar9 = puVar9 + 3;
      } while (uVar17 != uVar3);
LAB_42028b71:
      uVar20 = 0;
      uVar7 = 0;
      frame.iStack_1ec = 0;
      frame.uStack_1f0 = 0;
      uVar17 = 0;
      frame.uStack_1f8 = 0;
      frame.uStack_1f4 = 0;
      uVar19 = 0;
      iVar14 = 0;
      puVar9 = frame.local_1b0;
      do {
        puVar15 = puVar9 + 3;
        if (puVar9[1] <= uVar13) {
          iVar21 = (int)(*puVar9 - frame.local_1b0[uVar22 * 3]) / 1000;
          iVar12 = puVar9[2] - frame.local_1b0[uVar22 * 3 + 2];
          uVar16 = uVar20 + iVar21 * iVar12;
          uVar18 = uVar7 + iVar21 * iVar21;
          frame.uStack_1f8 = (uint)(uVar19 + iVar21 < uVar19) + frame.uStack_1f8 + (iVar21 >> 0x1f);
          frame.uStack_1f0 = (uint)(uVar17 + iVar12 < uVar17) + frame.uStack_1f0 + (iVar12 >> 0x1f);
          frame.iStack_1ec = (uint)(uVar18 < uVar7) +
                       frame.iStack_1ec + (int)((ulonglong)((longlong)iVar21 * (longlong)iVar21) >> 0x20);
          iVar14 = (uint)(uVar16 < uVar20) +
                   iVar14 + (int)((ulonglong)((longlong)iVar21 * (longlong)iVar12) >> 0x20);
          frame.uStack_1f4 = frame.uStack_1f4 + 1;
          uVar17 = uVar17 + iVar12;
          uVar19 = uVar19 + iVar21;
          uVar7 = uVar18;
          uVar20 = uVar16;
        }
        puVar9 = puVar15;
      } while (frame.local_1b0 + uVar3 * 3 != puVar15);
      if (3 < (int)frame.uStack_1f4) {
        iVar14 = ((((int)frame.uStack_1f4 >> 0x1f) * uVar20 + iVar14 * frame.uStack_1f4 +
                  (int)((ulonglong)frame.uStack_1f4 * (ulonglong)uVar20 >> 0x20)) -
                 (frame.uStack_1f8 * uVar17 + frame.uStack_1f0 * uVar19 +
                 (int)((ulonglong)uVar19 * (ulonglong)uVar17 >> 0x20))) -
                 (uint)(frame.uStack_1f4 * uVar20 < uVar19 * uVar17);
        uVar22 = frame.uStack_1f4 * uVar20 - uVar19 * uVar17;
        uVar17 = iVar14 + 0x863 + (uint)(uVar22 + 0x7bd05af5 < 0x7bd05af5);
        uVar13 = ((((int)frame.uStack_1f4 >> 0x1f) * uVar7 + frame.iStack_1ec * frame.uStack_1f4 +
                  (int)((ulonglong)frame.uStack_1f4 * (ulonglong)uVar7 >> 0x20)) -
                 (frame.uStack_1f8 * uVar19 * 2 + (int)((ulonglong)uVar19 * (ulonglong)uVar19 >> 0x20))) -
                 (uint)(frame.uStack_1f4 * uVar7 < uVar19 * uVar19);
        if ((uVar17 < 0x10c7) && ((uVar17 != 0x10c6 || (uVar22 + 0x7bd05af5 < 0xf7a0b5eb)))) {
          uVar17 = uVar13 - 1;
          if (frame.uStack_1f4 * uVar7 != uVar19 * uVar19) {
            uVar17 = uVar13;
          }
          if (-1 < (int)(uVar13 | uVar17)) {
            lVar23 = __divdi3(uVar22 * 1000000,
                              iVar14 * 1000000 + (int)((ulonglong)uVar22 * 1000000 >> 0x20));
            DAT_3fcd50e4 = (uint)lVar23;
            if (lVar23 < -0x100000000) {
LAB_42028cf6:
              DAT_3fcd50e4 = 0xfff0bdc0;
            }
            else if ((int)((ulonglong)lVar23 >> 0x20) == -1) {
              if (DAT_3fcd50e4 < 0xfff0bdc0) goto LAB_42028cf6;
            }
            else if (1000000 < lVar23) {
              DAT_3fcd50e4 = 1000000;
            }
            frame.uStack_1f0 = (&DAT_3fcd4e7c)[frame.uStack_1b8];
            goto LAB_42028d38;
          }
        }
      }
    }
    DAT_3fcd50d8 = (&DAT_3fcd4e7c)[frame.uStack_1b8];
    DAT_3fcd50e4 = 0;
    DAT_3fcd50e9 = 0;
  }
  else {
    uVar22 = 0;
    memcpy(frame.local_1b0,&DAT_3fcd4f40,uVar13 * 0xc);
    uVar17 = frame.local_1b0[1];
    if (cVar1 == '\0') {
      if (uVar13 == 1) goto LAB_42028895;
    }
    else {
      frame.local_1b0[uVar13 * 3] = DAT_3fcd50c4;
      uVar19 = uVar13 + 1 & 0xff;
      frame.local_1b0[uVar13 * 3 + 1] = DAT_3fcd50c8;
      frame.local_1b0[uVar13 * 3 + 2] = DAT_3fcd50cc;
      uVar13 = uVar19;
      if (uVar19 == 0) goto LAB_42028838;
    }
    puVar9 = frame.local_1b0 + 3;
    puVar15 = frame.local_1b0;
    while( true ) {
      puVar6 = puVar9;
      uVar19 = puVar15[4];
      uVar17 = (uVar17 < uVar19) * uVar17 + (uVar17 >= uVar19) * uVar19;
      if (puVar6 == frame.local_1b0 + 3 + (uVar13 - 2 & 0xff) * 3) break;
      puVar9 = puVar6 + 3;
      puVar15 = puVar6;
    }
LAB_42028895:
    puVar15 = frame.local_1b0;
    uVar17 = uVar17 + 8;
    uVar7 = 0;
    puVar9 = puVar15;
    uVar19 = 0xffffffff;
    do {
      uVar20 = uVar19;
      if (puVar9[1] <= uVar17) {
        uVar20 = uVar7;
        if (uVar19 == 0xffffffff) goto LAB_420288d1;
        do {
          while (uVar20 = uVar7, (int)(*puVar9 - puVar15[(uVar19 & 0xffff) * 3]) < 1) {
            uVar7 = uVar7 + 1;
            uVar20 = uVar19;
            if (uVar13 <= (uVar7 & 0xff)) goto LAB_420288ec;
            puVar6 = puVar9 + 4;
            puVar9 = puVar9 + 3;
            if (uVar17 < *puVar6) goto LAB_420288e2;
          }
LAB_420288d1:
          uVar7 = uVar20 + 1;
          if (uVar13 <= (uVar7 & 0xff)) goto LAB_420288ec;
          puVar6 = puVar9 + 4;
          puVar9 = puVar9 + 3;
          uVar19 = uVar20;
        } while (*puVar6 <= uVar17);
      }
LAB_420288e2:
      uVar7 = uVar7 + 1;
      puVar9 = puVar9 + 3;
      uVar19 = uVar20;
    } while ((uVar7 & 0xff) < uVar13);
LAB_420288ec:
    uVar7 = 0;
    frame.uStack_1f0 = 0;
    frame.iStack_1dc = 0;
    frame.uStack_1f4 = 0;
    frame.iStack_1e0 = 0;
    frame.uStack_1f8 = 0;
    frame.iStack_1e8 = 0;
    frame.iStack_1e4 = 0;
    uVar19 = 0;
    iVar21 = 0;
    iVar14 = (uVar13 - 1 & 0xff) + 1;
    if (uVar13 == 0) {
      iVar14 = 1;
    }
    do {
      iVar14 = iVar14 + -1;
      if (puVar15[1] <= uVar17) {
        iVar2 = *puVar15 - frame.local_1b0[uVar20 * 3];
        iVar12 = iVar2 / 1000;
        iVar8 = puVar15[2] - frame.local_1b0[uVar20 * 3 + 2];
        uVar16 = frame.uStack_1f0 + iVar12 * iVar12;
        uVar13 = uVar19 + iVar12 * iVar8;
        iVar21 = (uint)(uVar13 < uVar19) +
                 iVar21 + (int)((ulonglong)((longlong)iVar12 * (longlong)iVar8) >> 0x20);
        frame.iStack_1e4 = (uint)(frame.iStack_1e4 < iVar2) * frame.iStack_1e4 + (uint)(frame.iStack_1e4 >= iVar2) * iVar2;
        frame.iStack_1e8 = (uint)(frame.uStack_1f8 + iVar12 < frame.uStack_1f8) + frame.iStack_1e8 + (iVar12 >> 0x1f);
        frame.iStack_1e0 = (uint)(frame.uStack_1f4 + iVar8 < frame.uStack_1f4) + frame.iStack_1e0 + (iVar8 >> 0x1f);
        frame.iStack_1dc = (uint)(uVar16 < frame.uStack_1f0) +
                     frame.iStack_1dc + (int)((ulonglong)((longlong)iVar12 * (longlong)iVar12) >> 0x20);
        uVar7 = uVar7 + 1;
        uVar19 = uVar13;
        frame.uStack_1f8 = frame.uStack_1f8 + iVar12;
        frame.uStack_1f4 = frame.uStack_1f4 + iVar8;
        frame.uStack_1f0 = uVar16;
      }
      puVar15 = puVar15 + 3;
    } while (iVar14 != 0 && !(bool)((byte)(uVar22 >> 4) & 1));
    if (((int)uVar7 < 4) || ((uint)-frame.iStack_1e4 < 3000000)) goto LAB_42028838;
    uVar13 = uVar7 * uVar19 - frame.uStack_1f8 * frame.uStack_1f4;
    iVar14 = ((((int)uVar7 >> 0x1f) * uVar19 + iVar21 * uVar7 +
              (int)((ulonglong)uVar7 * (ulonglong)uVar19 >> 0x20)) -
             (frame.iStack_1e8 * frame.uStack_1f4 + frame.iStack_1e0 * frame.uStack_1f8 +
             (int)((ulonglong)frame.uStack_1f8 * (ulonglong)frame.uStack_1f4 >> 0x20))) -
             (uint)(uVar7 * uVar19 < frame.uStack_1f8 * frame.uStack_1f4);
    uVar19 = iVar14 + 0x863 + (uint)(uVar13 + 0x7bd05af5 < 0x7bd05af5);
    uVar17 = ((((int)uVar7 >> 0x1f) * frame.uStack_1f0 + frame.iStack_1dc * uVar7 +
              (int)((ulonglong)uVar7 * (ulonglong)frame.uStack_1f0 >> 0x20)) -
             (frame.iStack_1e8 * frame.uStack_1f8 * 2 +
             (int)((ulonglong)frame.uStack_1f8 * (ulonglong)frame.uStack_1f8 >> 0x20))) -
             (uint)(uVar7 * frame.uStack_1f0 < frame.uStack_1f8 * frame.uStack_1f8);
    if ((0x10c6 < uVar19) || ((uVar19 == 0x10c6 && (0xf7a0b5ea < uVar13 + 0x7bd05af5))))
    goto LAB_42028838;
    uVar19 = uVar17 - 1;
    if (uVar7 * frame.uStack_1f0 != frame.uStack_1f8 * frame.uStack_1f8) {
      uVar19 = uVar17;
    }
    if ((int)(uVar17 | uVar19) < 0) goto LAB_42028838;
    lVar23 = __divdi3(uVar13 * 1000000,iVar14 * 1000000 + (int)((ulonglong)uVar13 * 1000000 >> 0x20)
                     );
    DAT_3fcd50e4 = (uint)lVar23;
    if (lVar23 < -0x100000000) {
LAB_42028a98:
      DAT_3fcd50e4 = 0xfff0bdc0;
    }
    else if ((int)((ulonglong)lVar23 >> 0x20) == -1) {
      if (DAT_3fcd50e4 < 0xfff0bdc0) goto LAB_42028a98;
    }
    else if (1000000 < lVar23) {
      DAT_3fcd50e4 = 1000000;
    }
    frame.uStack_1f0 = (&DAT_3fcd4e7c)[frame.uStack_1b8];
    DAT_3fcd50e9 = 1;
    if (uVar3 == 0) {
      uVar22 = 0;
      iVar11 = 0;
      iVar14 = 0;
      iVar5 = 0;
    }
    else {
LAB_42028d38:
      uVar22 = DAT_3fcd50e4;
      DAT_3fcd50e9 = 1;
      iVar14 = 0;
      piVar4 = &DAT_3fcd4e7c;
      iVar21 = 0;
      uVar13 = 0;
      do {
        uVar17 = uVar13;
        if ((uint)piVar4[0x10] <= iVar11 + 4U) {
          uVar24 = __divdi3((piVar4[0x20] - iVar5) * uVar22,
                            (int)((ulonglong)
                                  ((longlong)(piVar4[0x20] - iVar5) * (longlong)(int)uVar22) >> 0x20
                                 ),0xc4653600,0xffffffff);
          iVar14 = iVar14 + 1;
          uVar7 = *piVar4 - frame.uStack_1f0;
          uVar19 = (int)uVar24 + uVar7;
          uVar17 = uVar13 + uVar19;
          iVar21 = (uint)(uVar17 < uVar13) +
                   iVar21 + (int)((ulonglong)uVar24 >> 0x20) + ((int)uVar7 >> 0x1f) +
                            (uint)(uVar19 < uVar7);
        }
        piVar4 = piVar4 + 1;
        uVar13 = uVar17;
      } while (&DAT_3fcd4e7c + uVar3 != piVar4);
      iVar5 = iVar14 >> 0x1f;
      uVar3 = iVar14 >> 1;
      if (iVar21 < 0) {
        uVar22 = uVar17 - uVar3;
        iVar11 = (iVar21 - iVar5) - (uint)(uVar17 < uVar3);
      }
      else {
        uVar22 = uVar17 + uVar3;
        iVar11 = iVar21 + iVar5 + (uint)(uVar22 < uVar3);
      }
    }
    iVar5 = __divdi3(uVar22,iVar11,iVar14,iVar5);
    DAT_3fcd50d8 = frame.uStack_1f0 + iVar5;
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4202af08. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202af08 FUN_4202af08 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4202af08(void)
{
  return;
}

/* Native entry 0x4202cfe4. 0 conflicting call view(s).
 * SHA-256 43a862b0bde221468c99a26422331b08ac92483159739571d966f65290ada01d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202cfe4 FUN_4202cfe4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4202cfe4(int param_1, int param_2, uint param_3, uint param_4, int param_5)
{
  byte bVar1;
  uint __n;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if (param_3 != 0) {
    uVar3 = (uint)*(byte *)(param_1 + 0x36);
    uVar2 = 0;
    while( true ) {
      if (0xc < uVar3) break;
      __n = param_4;
      if ((int)(param_3 - uVar2) <= (int)param_4) {
        __n = param_3 - uVar2 & 0xffff;
      }
      uVar3 = (uint)*(ushort *)(param_1 + 0x34);
      if ((0x340 < uVar3) || (0x340 - uVar3 < __n)) break;
      memcpy((void *)(param_1 + 0x245 + uVar3),(void *)(param_2 + uVar2),__n);
      bVar1 = *(byte *)(param_1 + 0x36);
      uVar4 = bVar1 + 1;
      uVar3 = uVar4 & 0xff;
      *(short *)(param_1 + 0x34) = (short)__n + *(short *)(param_1 + 0x34);
      *(char *)(param_1 + 0x36) = (char)uVar4;
      *(char *)(param_1 + (uint)bVar1 + 0x37) = (char)__n;
      uVar2 = __n + uVar2 & 0xffff;
      if (param_3 <= uVar2) break;
    }
  }
  if (param_5 != 0) {
    bVar1 = *(byte *)(param_1 + 0x36);
    if (bVar1 < 0xd) {
      *(byte *)(param_1 + 0x36) = bVar1 + 1;
      *(undefined1 *)(param_1 + (uint)bVar1 + 0x37) = 0;
    }
  }
  return;
}

/* Native entry 0x4202d080. 0 conflicting call view(s).
 * SHA-256 b68060b50e4e44c3a7aa987d0226fe7cd66f06612d098e255e0a33a849b51ab8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202d080 FUN_4202d080 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4202d080(char *param_1)
{
  int iVar1;
  uint uVar2;
  longlong lVar3;

  if ((((*param_1 != '\0') && (param_1[2] != '\0')) && (param_1[3] == '\0')) &&
     ((param_1[5] == '\0' && (uVar2 = (uint)(byte)param_1[7], uVar2 < 7)))) {
    iVar1 = uVar2 * 0xa8;
    if (((&DAT_3fcc2b10)[iVar1] != '\0') &&
       (((&DAT_3fcc2b12)[iVar1] == (char)((char)((int)(param_1 + -0x3fcc1fb0) >> 3) * 'Q') &&
        ((&DAT_3fcc2b11)[iVar1] == '\0')))) {
      fw_xPortEnterCriticalTimeout(&DAT_3fca60f4,0xffffffff);
      if (((&DAT_3fcc2b5e)[iVar1] == '\0') &&
         (((&DAT_3fcc2b1e)[iVar1] == '\0' && ((&DAT_3fcc2b1c)[uVar2 * 0xa8] == '\x02')))) {
        fw_vPortExitCritical(&DAT_3fca60f4);
        lVar3 = fw_esp_timer_get_time();
        if (param_1[4] == '\0') {
          param_1[4] = '\x01';
          *(longlong *)(param_1 + 0x20) = lVar3;
          *(longlong *)(param_1 + 0x28) = lVar3 + 1000000;
          return;
        }
        return;
      }
      fw_vPortExitCritical(&DAT_3fca60f4);
    }
    lVar3 = fw_esp_timer_get_time();
    if (param_1[4] != '\0') {
      param_1[4] = '\0';
      *(longlong *)(param_1 + 0x18) =
           (lVar3 - *(longlong *)(param_1 + 0x20)) + *(longlong *)(param_1 + 0x18);
    }
  }
  return;
}

/* Native entry 0x4202d180. 1 conflicting call view(s).
 * SHA-256 b81ee4c2ed5851a766909fccc5221f272cfc710a2af15f2dee803128439ec561 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202d180 FUN_4202d180 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4202d180(void)
{
  fw_xTaskGenericNotify__gh_args4(DAT_3fcc0aa4,0,0x80,1);
  return;
}

/* Native entry 0x4202d19c. 0 conflicting call view(s).
 * SHA-256 b00083898d75026a73301a3bba465ee4949284807841ec1693cd2237e95da9f2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202d19c FUN_4202d19c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4202d19c(uint param_1, undefined4 param_2)
{
  int iVar1;
  int iVar2;

  iVar2 = (&DAT_3fcc2b08)[param_1 * 0x2a];
  (&DAT_3fcc2b08)[param_1 * 0x2a] = 0xffffffff;
  if (-1 < iVar2) {
    iVar1 = fw_sub_40383778(param_2,iVar2,&DAT_3fcc2ad0 + param_1 * 0x54,fw_sub_40378134,
                         (uint)(byte)(&DAT_3fcc2b18)[param_1 * 0xa8] << 8 | param_1);
    if (iVar1 != 0) {
      fw_dwc2_host_close_periodic(param_2,iVar2);
    }
  }
  return;
}

/* Native entry 0x4202d1e0. 0 conflicting call view(s).
 * SHA-256 7df66be63cd2b17273ac5f40951e7529efa50e404228d9e45f8851d7a1fde5f3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202d1e0 FUN_4202d1e0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4202d1e0(char *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x200. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_1fc[4];
      uint uStack_1fc;
      byte pad_1_local_1ea[14];
      ushort local_1ea;
      char cStack_1e8;
      undefined1 uStack_1e7;
      undefined2 uStack_1e6;
      undefined1 auStack_1e4[448];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  bool bVar2;
  undefined2 uVar3;
  uint uVar4;
  byte bVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  uint __n;
  byte *__dest;
  uint uVar8;
  byte *pbVar9;
  ushort *puVar10;
  int iVar11;
  uint uVar12;

  uVar12 = 0;
  memw();
  cVar1 = *param_1;
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  if (cVar1 != '\0') {
    __dest = (byte *)(param_1 + 0x37);
    do {
      if (1 < (ushort)(*(short *)(param_1 + 0x46) - *(short *)(param_1 + 0x48))) break;
      bVar5 = param_1[0x36];
      uVar4 = (uint)bVar5;
      if (uVar4 == 0) {
        if (param_1[3] == '\0') break;
        puVar10 = &frame.local_1ea;
        iVar11 = 0xe2;
        while( true ) {
          *puVar10 = (ushort)bVar5;
          puVar10 = puVar10 + 1;
          if (iVar11 == 0 || (bool)((byte)(uVar12 >> 4) & 1)) break;
          iVar11 = iVar11 + -1;
        }
        cVar1 = param_1[7];
        frame.uStack_1fc = 6;
        __n = 0;
LAB_4202d263:
        frame.uStack_1e7 = 1;
        frame.local_1ea = CONCAT11(param_1[8],cVar1);
        frame.cStack_1e8 = param_1[9];
        bVar2 = true;
LAB_4202d276:
        frame.uStack_1e6 = *(undefined2 *)(param_1 + 0x4c);
        uVar12 = uVar12 & 0xffffcfff;
        memcpy(frame.auStack_1e4,param_1 + 0x245,__n);
        uVar12 = uVar12 & 0xffffcfff;
        fw_link_send_wait100(0x32,param_1[6],&frame.local_1ea,frame.uStack_1fc);
        *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x46) + 1;
        *(uint *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + __n;
        if (bVar2) {
          fw_xPortEnterCriticalTimeout(&DAT_3fca60fc,0xffffffff);
          *param_1 = '\0';
          fw_vPortExitCritical(&DAT_3fca60fc);
          break;
        }
      }
      else {
        uVar8 = 0;
        __n = 0;
        pbVar9 = __dest;
        do {
          if (0x1c0 < __n + *pbVar9) {
            if ((param_1[3] != '\0') && (uVar8 == uVar4)) goto LAB_4202d236;
            if (uVar8 != 0) goto LAB_4202d414;
            goto LAB_4202d455;
          }
          uVar8 = uVar8 + 1 & 0xff;
          __n = __n + *pbVar9 & 0xffff;
          pbVar9 = pbVar9 + 1;
        } while (uVar8 != uVar4);
        if (param_1[3] != '\0') {
LAB_4202d236:
          uVar4 = uVar8;
          puVar10 = &frame.local_1ea;
          iVar11 = 0xe2;
          while( true ) {
            *puVar10 = 0;
            puVar10 = puVar10 + 1;
            if (iVar11 == 0 || (bool)((byte)(uVar12 >> 4) & 1)) break;
            iVar11 = iVar11 + -1;
          }
          frame.uStack_1fc = __n + 6 & 0xffff;
          cVar1 = param_1[7];
          goto LAB_4202d263;
        }
        if (__n != 0) {
LAB_4202d414:
          uVar4 = uVar8;
          puVar10 = &frame.local_1ea;
          iVar11 = 0xe2;
          while( true ) {
            *puVar10 = 0;
            puVar10 = puVar10 + 1;
            if (iVar11 == 0 || (bool)((byte)(uVar12 >> 4) & 1)) break;
            iVar11 = iVar11 + -1;
          }
          frame.uStack_1e7 = 0;
          frame.local_1ea = CONCAT11(GH_SLICE1(frame.local_1ea,1),param_1[7]);
          frame.uStack_1fc = __n + 6 & 0xffff;
          bVar2 = false;
          frame.cStack_1e8 = '\0';
          goto LAB_4202d276;
        }
      }
      uVar8 = (uint)*(ushort *)(param_1 + 0x34);
      uVar8 = (uVar8 < 0x340) * uVar8 + (uint)(uVar8 >= 0x340) * 0x340;
      if (__n < uVar8) {
        uVar8 = uVar8 - __n & 0xffff;
      }
      else {
        uVar8 = 0;
      }
      uVar12 = uVar12 & 0xffffcfff;
      memmove(param_1 + 0x245,param_1 + 0x245 + __n,uVar8);
      bVar5 = param_1[0x36];
      *(short *)(param_1 + 0x34) = (short)uVar8;
      uVar12 = uVar12 & 0xffffcfff;
      memmove(__dest,__dest + uVar4,bVar5 - uVar4);
      param_1[0x36] = (char)(bVar5 - uVar4);
      param_1[0x44] = (char)uVar4 + param_1[0x44];
      if ((((param_1[5] == '\0') && ((byte)param_1[7] < 7)) &&
          (iVar11 = (uint)(byte)param_1[7] * 0xa8, (&DAT_3fcc2b10)[iVar11] != '\0')) &&
         (((int)(char)(&DAT_3fcc2b12)[iVar11] ==
           (((int)(param_1 + -0x3fcc1fb0) >> 3) * -0x1fd1b7af & 0xffU) &&
          ((&DAT_3fcc2b11)[iVar11] == '\0')))) {
        uVar12 = uVar12 & 0xffffcfff;
        fw_xPortEnterCriticalTimeout(&DAT_3fca60f4,0xffffffff);
        cVar1 = param_1[0x44];
        (&DAT_3fcc2b47)[iVar11] = cVar1;
        if (((&DAT_3fcc2b1c)[iVar11] == '\x02') && ((&DAT_3fcc2b1e)[iVar11] == '\0')) {
          if ((byte)((&DAT_3fcc2b46)[iVar11] - cVar1) < 0xc) {
            uVar3 = *(undefined2 *)(&DAT_3fcc2b22 + iVar11);
            uVar6 = (&DAT_3fcc2b44)[iVar11];
            (&DAT_3fcc2b1e)[iVar11] = 1;
            *(undefined2 *)(&DAT_3fcc2b24 + iVar11) = uVar3;
            bVar5 = (&DAT_3fcc2b46)[iVar11] & 0xf;
            uVar7 = 1;
          }
          else {
            uVar3 = 0;
            bVar5 = 0;
            uVar6 = 0;
            uVar7 = 0;
          }
        }
        else {
          uVar3 = 0;
          bVar5 = 0;
          uVar6 = 0;
          uVar7 = 0;
        }
        uVar12 = uVar12 & 0xffffcfff;
        fw_vPortExitCritical(&DAT_3fca60f4);
        uVar12 = uVar12 & 0xffffcfff;
        fw_sub_4037801c(param_1[7],uVar7,uVar7,uVar6,uVar3,bVar5);
      }
    } while (*param_1 != '\0');
  }
LAB_4202d455:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4202d470. 0 conflicting call view(s).
 * SHA-256 e88b7597e9cc67c84e26c262117634204e80351f54e553dc529e5f4646feb16f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202d470 FUN_4202d470 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4202d470(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      ushort uStack_68;
      undefined2 uStack_66;
      undefined4 local_64[16];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined1 uVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 *puVar10;
  uint uVar11;
  longlong lVar12;

  uVar11 = 0;
  iVar4 = 0;
  memw();
  puVar5 = &DAT_3fcc2ad0;
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  do {
    cVar1 = *(char *)((int)puVar5 + 0x41);
    cVar2 = *(char *)(puVar5 + 0x20);
    bVar3 = *(byte *)(puVar5 + 0x21);
    uVar11 = uVar11 & 0xffffcfff;
    fw_xPortEnterCriticalTimeout(&DAT_3fca60f4,0xffffffff);
    uVar7 = 0;
    if ((*(char *)(puVar5 + 0x26) != '\x01') &&
       (uVar7 = 2, (byte)(*(char *)(puVar5 + 0x26) - 2U) < 2)) {
      uVar7 = 1;
    }
    uVar11 = uVar11 & 0xffffcfff;
    fw_vPortExitCritical(&DAT_3fca60f4);
    uVar11 = uVar11 & 0xffffcfff;
    fw_sub_40377d8c(iVar4);
    if (DAT_3fcc0aac != 0) {
      uVar11 = uVar11 & 0xffffcfff;
      fw_sub_4202d19c(iVar4,*(undefined1 *)(*(int *)(DAT_3fcc0aac + 0x54) + 4));
    }
    if ((((bVar3 ^ 0xff) & 0x80) == 0) || (cVar2 == '\0')) {
      if ((cVar1 != '\x01') && (cVar2 != '\0')) {
        puVar10 = frame.local_64;
        frame.uStack_68 = (ushort)iVar4 & 0xff | (ushort)*(byte *)(puVar5 + 2) << 8;
        iVar6 = 0xf;
        while( true ) {
          *puVar10 = 0;
          puVar10 = puVar10 + 1;
          if (iVar6 == 0 || (bool)((byte)(uVar11 >> 4) & 1)) break;
          iVar6 = iVar6 + -1;
        }
        frame.uStack_66 = CONCAT11(uVar7,3);
        uVar11 = uVar11 & 0xffffcfff;
        fw_link_send_wait100(0x4b,0,&frame.uStack_68,4);
      }
    }
    else {
      uVar8 = (uint)(char)bVar3;
      iVar6 = uVar8 * 0x588;
      (&DAT_3fcc1fb3)[iVar6] = 1;
      (&DAT_3fcc1fb4)[iVar6] = 0;
      cVar1 = (&DAT_3fcc1fb5)[iVar6];
      *(undefined1 *)(&DAT_3fcc1fb8 + uVar8 * 0x2c4) = 0xff;
      *(undefined1 *)((int)&DAT_3fcc1fb8 + iVar6 + 1) = uVar7;
      if (cVar1 == '\0') {
        uVar11 = uVar11 & 0xffffcfff;
        lVar12 = fw_esp_timer_get_time();
        *(longlong *)(&DAT_3fcc1fd8 + uVar8 * 0x162) = lVar12 + 1000000;
      }
      uVar11 = uVar11 & 0xffffcfff;
      fw_sub_4202d1e0(&DAT_3fcc1fb0 + (uVar8 & 0xffff) * 0x588);
    }
    if (*(char *)((int)puVar5 + 1) != '\0') {
      puVar10 = frame.local_64;
      frame.uStack_68 = (ushort)iVar4 & 0xff | (ushort)*(byte *)(puVar5 + 5) << 8;
      iVar6 = 0xf;
      while( true ) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
        if (iVar6 == 0 || (bool)((byte)(uVar11 >> 4) & 1)) break;
        iVar6 = iVar6 + -1;
      }
      frame.uStack_66 = 3;
      uVar11 = uVar11 & 0xffffcfff;
      fw_link_send_wait100(0x4b,0,&frame.uStack_68,4);
    }
    *puVar5 = 0;
    *(undefined1 *)((int)puVar5 + 0x29) = 0;
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + 0x54;
  } while (iVar4 != 7);
  pcVar9 = &DAT_3fcc1fb0;
  do {
    if (((*pcVar9 != '\0') && (pcVar9[1] != '\0')) && (pcVar9[3] == '\0')) {
      pcVar9[4] = '\0';
      pcVar9[3] = '\x01';
      pcVar9[8] = -1;
      pcVar9[9] = '\0';
      if (pcVar9[5] == '\0') {
        lVar12 = fw_esp_timer_get_time();
        *(longlong *)(pcVar9 + 0x28) = lVar12 + 1000000;
      }
      fw_sub_4202d1e0(pcVar9);
    }
    pcVar9 = pcVar9 + 0x588;
  } while (pcVar9 != (char *)&DAT_3fcc2ac0);
  memw();
  memw();
  DAT_3fcc0aac = 0;
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4202d630. 0 conflicting call view(s).
 * SHA-256 cb4defb4ece7d2402039f86f921a8373f4b7db80c815b418df06a4bce6a20230 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202d630 FUN_4202d630 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4202d630(int param_1, int param_2)
{
  int iVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  uint uVar8;
  short sVar9;
  size_t __n;
  uint uVar10;

  uVar10 = (uint)*(ushort *)(param_2 + 0x30);
  uVar5 = (uint)*(ushort *)(param_2 + 0x32);
  uVar10 = (uVar10 < 0x1f5) * uVar10 + (uint)(uVar10 >= 0x1f5) * 0x1f5;
  if (uVar5 < uVar10) {
    iVar1 = param_1 * 0xa8;
    do {
      uVar8 = (uint)(ushort)(&DAT_3fcc2ad2)[param_1 * 0x54];
      fw_xPortEnterCriticalTimeout(&DAT_3fca60f4,0xffffffff);
      if (0xb < (byte)(&DAT_3fcc2b27)[iVar1]) {
        fw_vPortExitCritical(&DAT_3fca60f4);
        return;
      }
      uVar8 = (uVar8 < 0x40) * uVar8 + (uint)(uVar8 >= 0x40) * 0x40;
      uVar5 = uVar10 - uVar5 & 0xffff;
      __n = (uVar5 < uVar8) * uVar5 + (uVar5 >= uVar8) * uVar8;
      memcpy(&DAT_3fcc0ab0 +
             (((uint)(byte)(&DAT_3fcc2b26)[iVar1] + (uint)(byte)(&DAT_3fcc2b27)[iVar1]) % 0xc +
              param_1 * 0xc & 0xffff) * 0x40,
             (void *)(param_2 + 0x50 + (uint)*(ushort *)(param_2 + 0x32)),__n);
      bVar2 = (&DAT_3fcc2b27)[iVar1];
      sVar9 = (short)__n;
      if (bVar2 < 0xc) {
        uVar5 = (uint)(byte)(&DAT_3fcc2b26)[iVar1];
        (&DAT_3fcc2b27)[iVar1] = bVar2 + 1;
        cVar3 = (&DAT_3fcc2b1c)[iVar1];
        *(short *)(&DAT_3fcc2b28 + (param_1 * 0x54 + (bVar2 + uVar5) % 0xc) * 2) = sVar9;
        if ((cVar3 != '\x03') || ((&DAT_3fcc2b1e)[iVar1] != '\0')) goto LAB_4202d6dd;
        uVar7 = *(undefined2 *)(&DAT_3fcc2b28 + (param_1 * 0x54 + uVar5) * 2);
        uVar4 = (&DAT_3fcc2b44)[iVar1];
        *(undefined2 *)(&DAT_3fcc2b24 + iVar1) = uVar7;
        (&DAT_3fcc2b1e)[iVar1] = 1;
        uVar6 = 1;
      }
      else {
LAB_4202d6dd:
        uVar5 = 0;
        uVar7 = 0;
        uVar4 = 0;
        uVar6 = 0;
      }
      fw_vPortExitCritical(&DAT_3fca60f4);
      *(short *)(param_2 + 0x32) = sVar9 + *(short *)(param_2 + 0x32);
      fw_sub_4037801c(param_1,uVar6,0,uVar4,uVar7,uVar5);
      uVar5 = (uint)*(ushort *)(param_2 + 0x32);
    } while (uVar5 < uVar10);
  }
  return;
}

/* Native entry 0x4202d764. 0 conflicting call view(s).
 * SHA-256 d11713e021cb056ec5585441c11314c8f7097b10a034c048f01e5bc11c5e5a2e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202d764 FUN_4202d764 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4202d764(uint param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      undefined1 local_68;
      undefined1 uStack_67;
      undefined1 uStack_66;
      undefined1 uStack_65;
      undefined4 local_64[16];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  longlong lVar10;

  uVar9 = 0;
  memw();
  memw();
  cVar1 = (&DAT_3fcc2b10)[param_1 * 0xa8];
  iVar6 = param_1 * 0xa8;
  frame.iStack_24 = DAT_3fcb3174;
  do {
    if ((cVar1 != '\0') || ((param_1 == 0 && (DAT_3fcc0a98 != '\0')))) goto LAB_4202d9fd;
    if (*(char *)((int)&DAT_3fcc2ad0 + iVar6 + 1) == '\0') {
      pcVar5 = &DAT_3fcc1fb0;
      pcVar4 = (char *)0x0;
      do {
        if ((((*pcVar5 != '\0') && (pcVar5[1] != '\0')) && (pcVar5[2] == '\0')) &&
           ((byte)pcVar5[7] == param_1)) {
          uVar9 = uVar9 & 0xffffcfff;
          iVar3 = fw_host_generation_is_applied(*(undefined4 *)(pcVar5 + 0x14));
          if (iVar3 != 0) {
            if (pcVar4 != (char *)0x0) {
              if ((*(int *)(pcVar4 + 0x1c) <= *(int *)(pcVar5 + 0x1c)) &&
                 ((*(int *)(pcVar4 + 0x1c) != *(int *)(pcVar5 + 0x1c) ||
                  (*(uint *)(pcVar4 + 0x18) <= *(uint *)(pcVar5 + 0x18))))) goto LAB_4202d906;
            }
            pcVar4 = pcVar5;
          }
        }
LAB_4202d906:
        iVar3 = DAT_3fcc0aac;
        pcVar5 = pcVar5 + 0x588;
      } while (pcVar5 != (char *)&DAT_3fcc2ac0);
      if (pcVar4 == (char *)0x0) goto LAB_4202d9fd;
      pcVar4[2] = '\x01';
      if (iVar3 == 0) {
        pcVar4[4] = '\0';
        cVar1 = pcVar4[5];
        pcVar4[3] = '\x01';
        pcVar4[8] = -1;
        pcVar4[9] = '\0';
joined_r0x4202d9c3:
        if (cVar1 == '\0') {
          uVar9 = uVar9 & 0xffffcfff;
          lVar10 = fw_esp_timer_get_time();
          *(longlong *)(pcVar4 + 0x28) = lVar10 + 1000000;
        }
      }
      else {
        if (*(char *)(&DAT_3fcc2ad0 + param_1 * 0x54) != '\0') {
          uVar9 = uVar9 & 0xffffcfff;
          iVar3 = fw_get_42036348();
          if (iVar3 == 0) {
            uVar2 = (&DAT_3fcc2ad4)[param_1 * 0xa8];
            pcVar4[10] = -2;
            uVar9 = uVar9 & 0xffffcfff;
            iVar3 = fw_sub_40379638(param_1,(int)(char)((char)((int)(pcVar4 + -0x3fcc1fb0) >> 3) * 'Q')
                                 ,uVar2,pcVar4 + 0xb,0);
            if (iVar3 != 0) {
              uVar9 = uVar9 & 0xffffcfff;
              fw_sub_4202d630(param_1,pcVar4);
              goto LAB_4202d9ea;
            }
            pcVar4[4] = '\0';
            cVar1 = pcVar4[5];
            pcVar4[3] = '\x01';
            pcVar4[8] = -5;
            pcVar4[9] = '\0';
          }
          else {
            pcVar4[4] = '\0';
            cVar1 = pcVar4[5];
            pcVar4[3] = '\x01';
            pcVar4[8] = -6;
            pcVar4[9] = '\0';
          }
          goto joined_r0x4202d9c3;
        }
        pcVar4[4] = '\0';
        pcVar4[3] = '\x01';
        pcVar4[8] = -4;
        pcVar4[9] = '\0';
        if (pcVar4[5] == '\0') {
          uVar9 = uVar9 & 0xffffcfff;
          lVar10 = fw_esp_timer_get_time();
          *(longlong *)(pcVar4 + 0x28) = lVar10 + 1000000;
        }
      }
      uVar9 = uVar9 & 0xffffcfff;
      fw_sub_4202d1e0(pcVar4);
    }
    else {
      uVar9 = uVar9 & 0xffffcfff;
      iVar3 = fw_host_generation_is_applied(*(undefined4 *)(&DAT_3fcc2ae4 + iVar6));
      if (iVar3 == 0) goto LAB_4202d9fd;
      uVar8 = *(undefined4 *)(&DAT_3fcc2ae8 + iVar6);
      memw();
      DAT_3fcc0a89 = 1;
      uVar9 = uVar9 & 0xffffcfff;
      iVar3 = fw_sub_40377988(uVar8);
      if (iVar3 != 0) {
        uVar9 = uVar9 & 0xffffcfff;
        lVar10 = fw_esp_timer_get_time();
        iVar3 = (int)((ulonglong)lVar10 >> 0x20);
        if ((&DAT_3fcc2af8)[iVar6] == '\0') {
          (&DAT_3fcc2af8)[iVar6] = 1;
          *(longlong *)(&DAT_3fcc2af0 + param_1 * 0x2a) = lVar10 + 50000;
LAB_4202d9fd:
          memw();
          memw();
          if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
            fw___stack_chk_fail();
          }
          return;
        }
        if ((iVar3 < (int)(&DAT_3fcc2af4)[param_1 * 0x2a]) ||
           (((&DAT_3fcc2af4)[param_1 * 0x2a] == iVar3 &&
            ((uint)lVar10 < (uint)(&DAT_3fcc2af0)[param_1 * 0x2a])))) goto LAB_4202d9fd;
        uVar9 = uVar9 & 0xffffcfff;
        fw_out_mark_through_serial(*(undefined4 *)(&DAT_3fcc2ae8 + param_1 * 0xa8));
      }
      iVar3 = DAT_3fcc0aac;
      (&DAT_3fcc2af8)[iVar6] = 0;
      *(undefined1 *)((int)&DAT_3fcc2ad0 + iVar6 + 1) = 0;
      uVar2 = (&DAT_3fcc2ada)[iVar6];
      if ((iVar3 == 0) || (*(char *)(&DAT_3fcc2ad0 + param_1 * 0x54) == '\0')) {
        puVar7 = frame.local_64;
        iVar3 = 0xf;
        while( true ) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
          if (iVar3 == 0 || (bool)((byte)(uVar9 >> 4) & 1)) break;
          iVar3 = iVar3 + -1;
        }
        frame.uStack_66 = 3;
        frame.uStack_65 = 0;
        uVar9 = uVar9 & 0xffffcfff;
        frame.local_68 = (char)param_1;
        frame.uStack_67 = uVar2;
        fw_link_send_wait100(0x4b,0,&frame.local_68,4);
      }
      else {
        uVar9 = uVar9 & 0xffffcfff;
        iVar3 = fw_sub_40379638(param_1,0xffffffff,uVar2,param_1 * 0xa8 + 0x3fcc2adb,
                             (&DAT_3fcc2af9)[iVar6]);
        if (iVar3 == 0) {
          frame.uStack_67 = (&DAT_3fcc2ada)[iVar6];
          puVar7 = frame.local_64;
          iVar3 = 0xf;
          while( true ) {
            *puVar7 = 0;
            puVar7 = puVar7 + 1;
            if (iVar3 == 0 || (bool)((byte)(uVar9 >> 4) & 1)) break;
            iVar3 = iVar3 + -1;
          }
          frame.uStack_66 = 2;
          frame.uStack_65 = 0;
          uVar9 = uVar9 & 0xffffcfff;
          frame.local_68 = (char)param_1;
          fw_link_send_wait100(0x4b,0,&frame.local_68,4);
        }
        else if ((&DAT_3fcc2b06)[iVar6] != '\0') {
          uVar9 = uVar9 & 0xffffcfff;
          fw_sub_40378090(param_1);
        }
      }
      (&DAT_3fcc2af9)[param_1 * 0xa8] = 0;
      (&DAT_3fcc2b06)[param_1 * 0xa8] = 0;
    }
LAB_4202d9ea:
    cVar1 = (&DAT_3fcc2b10)[iVar6];
  } while( true );
}

/* Native entry 0x4202da18. 0 conflicting call view(s).
 * SHA-256 a1b114c59eb9acbc3d52dbfdf5e49f4481a1cfa2264bdec37ce0d5d16d525d82 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202da18 FUN_4202da18 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4202da18(int param_1)
{
  int iVar1;

  iVar1 = param_1 * 0xa8;
  if (((&DAT_3fcc2b10)[iVar1] != '\0') && ((&DAT_3fcc2b11)[iVar1] == '\0')) {
    fw_xPortEnterCriticalTimeout(&DAT_3fca60f4,0xffffffff);
    if (((&DAT_3fcc2b1e)[iVar1] == '\0') || (DAT_3fcc0aac == 0)) {
      iVar1 = param_1 * 0xa8;
      (&DAT_3fcc2b11)[iVar1] = 1;
      (&DAT_3fcc2b62)[iVar1] = 1;
      *(undefined4 *)(&DAT_3fcc2b64 + iVar1) = 0xfffffff3;
      *(undefined4 *)(&DAT_3fcc2b68 + iVar1) = 0;
      fw_vPortExitCritical(&DAT_3fca60f4);
      fw_sub_40379888(param_1);
    }
    else {
      (&DAT_3fcc2b11)[iVar1] = 1;
      fw_vPortExitCritical(&DAT_3fca60f4);
      fw_dwc2_host_halt_periodic(*(undefined1 *)(*(int *)(DAT_3fcc0aac + 0x54) + 4),
                   (&DAT_3fcc2b14)[param_1 * 0x2a]);
    }
  }
  return;
}

/* Native entry 0x4202dab8. 0 conflicting call view(s).
 * SHA-256 4862af842b6a36a771ab3c5e9707c78e526d9e91c38c8ba2a819fcfc78aab574 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202dab8 FUN_4202dab8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4202dab8(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      undefined1 local_68;
      undefined1 uStack_67;
      undefined1 uStack_66;
      undefined1 uStack_65;
      undefined4 local_64[16];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 *puVar1;
  int iVar2;

  memw();
  frame.uStack_67 = (&DAT_3fcc2ad4)[param_1 * 0xa8];
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  puVar1 = frame.local_64;
  iVar2 = 0xf;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  frame.uStack_66 = 2;
  frame.uStack_65 = 1;
  frame.local_68 = (undefined1)param_1;
  fw_link_send_wait100(0x4b,0,&frame.local_68,4);
  fw_sub_4202da18(param_1);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4202db24. 1 conflicting call view(s).
 * SHA-256 33944f9d74ab4d5018951355784482c0e0f5ebb1b83bc58f97a91dad1220cd00 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202db24 FUN_4202db24 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4202db24(int param_1, uint param_2)
{
  int iVar1;
  /* gh_abi.at_4202db24_extraout_a3 is an unresolved call output. */
  undefined8 uVar2;

  iVar1 = param_1 * 0xa8;
  if (((((&DAT_3fcc2b10)[iVar1] != '\0') && (((&DAT_3fcc2b12)[iVar1] & 0x80) != 0)) &&
      ((byte)(&DAT_3fcc2ad4)[iVar1] == param_2)) && ((&DAT_3fcc2b6d)[iVar1] == '\0')) {
    fw_xPortEnterCriticalTimeout(&DAT_3fca60f4,0xffffffff);
    if ((((&DAT_3fcc2b11)[iVar1] == '\0') && ((&DAT_3fcc2b1d)[iVar1] == '\0')) &&
       ((*(short *)(&DAT_3fcc2b20 + iVar1) != 0 &&
        (((&DAT_3fcc2b27)[iVar1] != '\0' && (((&DAT_3fcc2b1c)[iVar1] & 0xfd) == 1)))))) {
      (&DAT_3fcc2b6d)[iVar1] = '\x01';
      uVar2 = fw_esp_timer_get_time();
      *(undefined8 *)(&DAT_3fcc2b70 + param_1 * 0x2a) = uVar2;
      fw_vPortExitCritical(&DAT_3fca60f4);
      if (DAT_3fcc2f68 != 0) {
        fw_esp_timer_stop__gh_args0();
        fw_esp_timer_start_once(DAT_3fcc2f68,gh_abi.at_4202db24_extraout_a3,0x5dc,0);
      }
    }
    else {
      fw_vPortExitCritical(&DAT_3fca60f4);
      fw_sub_4202da18(param_1);
    }
  }
  return;
}

/* Native entry 0x4202dbd8. 0 conflicting call view(s).
 * SHA-256 2675c7e5f661dd7a57ca77471bf220168f3eb6557e3f6efba3c9371ba98ef682 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202dbd8 FUN_4202dbd8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

gh_ret16 fw_sub_4202dbd8(char *param_1, undefined2 param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x58. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_58;
      undefined4 uStack_54;
      undefined4 uStack_50;
      undefined2 uStack_4c;
      undefined1 auStack_4a[14];
      undefined1 auStack_3c[14];
      undefined2 local_2e;
      char cStack_2c;
      undefined1 local_2b;
      undefined2 uStack_2a;
      byte bStack_28;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined1 (*pauVar4) [14];
  undefined1 auVar5 [16];
  undefined1 *puVar6;
  int iVar7;

  bVar1 = param_1[0xb];
  if (bVar1 < 0xc) {
    bVar2 = param_1[10];
    *(undefined2 *)(param_1 + (((uint)bVar1 + (uint)bVar2) % 0xc) * 2 + 0xc) = param_2;
    param_1[0xb] = bVar1 + 1;
    if ((*param_1 == '\x03') && (param_1[2] == '\0')) {
      uVar3 = *(undefined2 *)(param_1 + (uint)bVar2 * 2 + 0xc);
      frame.cStack_2c = param_1[0x28];
      param_1[2] = '\x01';
      *(undefined2 *)(param_1 + 8) = uVar3;
      puVar6 = &frame.local_2b;
      iVar7 = 10;
      while( true ) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
      }
      frame.local_2e = 1;
      frame.uStack_2a = uVar3;
      frame.bStack_28 = bVar2;
      memcpy(frame.auStack_3c,&frame.local_2e,0xe);
      memcpy(frame.auStack_4a,frame.auStack_3c,0xe);
      pauVar4 = memcpy(&frame.local_58,frame.auStack_4a,0xe);
      goto LAB_4202dc7b;
    }
  }
  pauVar4 = (undefined1 (*) [14])&frame.local_58;
  frame.local_58 = 0;
  frame.uStack_54 = 0;
  frame.uStack_50 = 0;
  frame.uStack_4c = 0;
LAB_4202dc7b:
  GH_SLICE2(auVar5,14) = 0;
  __builtin_memcpy(auVar5, pauVar4, 14);
  return GH_RESULT(16, auVar5);
}

/* Native entry 0x4202e114. 2 conflicting call view(s).
 * SHA-256 e1928b8ae644d7fdf4877a2f6807cfcbcd68703f086bbd806e8f3e0dd884b991 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e114 FUN_4202e114 */

undefined4 fw_sub_4202e114(undefined1 param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xe8. */
  union {
    struct __attribute__((packed)) {
      uint local_e8;
      undefined1 auStack_e4[8];
      undefined4 local_dc;
      byte pad_1_iStack_cc[12];
      int iStack_cc;
      byte pad_1_local_80[72];
      undefined4 local_80[23];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  if (DAT_3fcc0aa4 == 0) {
LAB_4202e132:
    uVar5 = CONCAT44(DAT_3fcc2acc,DAT_3fcc2ac8);
    uVar1 = 1;
  }
  else {
    puVar2 = &frame.local_dc;
    iVar3 = 0x16;
    while( true ) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
    }
    DAT_3fcc0a8c = DAT_3fcc0a8c + 1;
    GH_SLICE1(frame.local_dc,0) = 3;
    uVar4 = 0;
    GH_SLICE1(frame.local_dc,2) = param_1;
    frame.iStack_cc = DAT_3fcc0a8c;
    fw_xQueueGenericSend(DAT_3fcc0aa8,&frame.local_dc,0xffffffff,0);
    uVar4 = uVar4 & 0xffffcfff;
    fw_xTaskGenericNotify__gh_args4(DAT_3fcc0aa4,0,0x100,1);
    frame.local_e8 = (uint)(param_2 * 1000) / 1000;
    uVar4 = uVar4 & 0xffffcfff;
    fw_vTaskSetTimeOutState(frame.auStack_e4);
    do {
      uVar4 = uVar4 & 0xffffcfff;
      iVar3 = fw_xQueueSemaphoreTake(DAT_3fcc0a9c,frame.local_e8);
      if ((iVar3 == 1) && (memw(), frame.iStack_cc == DAT_3fcc0a90)) goto LAB_4202e132;
      uVar4 = uVar4 & 0xffffcfff;
      iVar3 = fw_xTaskCheckForTimeOut(frame.auStack_e4,&frame.local_e8);
    } while (iVar3 == 0);
    uVar4 = uVar4 & 0xffffcfff;
    uVar5 = fw_esp_timer_get_time();
    DAT_3fcc2acc = (undefined4)((ulonglong)uVar5 >> 0x20);
    DAT_3fcc2ac8 = (undefined4)uVar5;
    puVar2 = frame.local_80;
    memw();
    memw();
    iVar3 = 0x16;
    while( true ) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      if (iVar3 == 0 || (bool)((byte)(uVar4 >> 4) & 1)) break;
      iVar3 = iVar3 + -1;
    }
    GH_SLICE1(frame.local_80[0],0) = 4;
    if (DAT_3fcc0aa4 != 0) {
      fw_xQueueGenericSend(DAT_3fcc0aa8,frame.local_80,0xffffffff,0);
      fw_xTaskGenericNotify__gh_args4(DAT_3fcc0aa4,0,0x100,1);
      uVar5 = CONCAT44(DAT_3fcc2acc,DAT_3fcc2ac8);
    }
    uVar1 = 0;
  }
  DAT_3fcc2acc = (undefined4)((ulonglong)uVar5 >> 0x20);
  DAT_3fcc2ac8 = (undefined4)uVar5;
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x4202e2c0. 0 conflicting call view(s).
 * SHA-256 b5ba3de5d3374ac1a958969c6428831e8057e31d73e330ba475498944763841d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e2c0 FUN_4202e2c0 */

undefined8 fw_sub_4202e2c0(void)
{
  memw();
  memw();
  return CONCAT44(DAT_3fcc2acc,DAT_3fcc2ac8);
}

/* Native entry 0x4202e2d4. 0 conflicting call view(s).
 * SHA-256 e15c218fc9c220c33d152ee1efcdb011c08af209ef77d0fc8bebd30096093248 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e2d4 FUN_4202e2d4 */

undefined8 fw_sub_4202e2d4(void)
{
  memw();
  memw();
  return CONCAT44(DAT_3fcc2ac4,DAT_3fcc2ac0);
}

/* Native entry 0x4202e2e8. 0 conflicting call view(s).
 * SHA-256 43770062bd331ab7eed010ce60a6b4b84db3f0e4f5a79088cb4958e78bd64e76 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e2e8 FUN_4202e2e8 */

char fw_sub_4202e2e8(void)
{
  char *pcVar1;
  char cVar2;
  undefined2 *puVar3;
  int iVar4;

  cVar2 = '\x01';
  memw();
  if (DAT_3fcc0a84 == 0) {
    puVar3 = &DAT_3fcc2ad0;
    iVar4 = 6;
    while (cVar2 = *(char *)(puVar3 + 0x20), cVar2 == '\0') {
      pcVar1 = (char *)((int)puVar3 + 1);
      puVar3 = puVar3 + 0x54;
      if (*pcVar1 != '\0') {
        return *pcVar1;
      }
      if (iVar4 == 0) {
        return '\0';
      }
      iVar4 = iVar4 + -1;
    }
  }
  return cVar2;
}

/* Native entry 0x4202e314. 1 conflicting call view(s).
 * SHA-256 9b5dc9c9f2382f3537f9a50f0d799cae532ddacddb877f95cd96b7b1bfabfa28 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e314 FUN_4202e314 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4202e314(void)
{
  if (DAT_3fcc0aa4 != 0) {
    fw_xTaskGenericNotify__gh_args4(DAT_3fcc0aa4,0,0x80,1);
  }
  return;
}

/* Native entry 0x4202e430. 0 conflicting call view(s).
 * SHA-256 60b235f1f47073e5dc17a4517ddcf52a0672511bf47fb0793fb07661c1bb5ddb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e430 FUN_4202e430 */

void fw_sub_4202e430(int param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x58. */
  union {
    struct __attribute__((packed)) {
      int iStack_58;
      byte pad_1_uStack_48[12];
      ushort uStack_48;
      short sStack_46;
      int iStack_44;
      uint uStack_40;
      int iStack_3c;
      uint uStack_38;
      int iStack_34;
      uint uStack_30;
      int iStack_2c;
      byte pad_1_local_24[4];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  ushort uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  memw();
  uVar1 = *(ushort *)(param_1 + 0x28);
  if (1 < uVar1) {
    memcpy(&frame.iStack_44,(void *)(param_2 + 2),4);
    memcpy(&frame.uStack_48,(void *)(param_2 + 6),2);
    if ((((frame.iStack_44 != 0) || (frame.uStack_48 != 0)) &&
        (iVar3 = fw_link_remote_to_local_us(frame.iStack_44,&frame.uStack_40), iVar3 != 0)) &&
       (iVar3 = fw_sub_40391870(&frame.uStack_38,&frame.uStack_30,&frame.sStack_46), iVar3 != 0)) {
      uVar8 = fw_host_frame_phase_threshold_ns();
      iVar3 = (int)((ulonglong)uVar8 >> 0x20);
      uVar5 = (int)uVar8 - 100000;
      frame.iStack_58 = iVar3 + -1;
      if (uVar5 < 0xfffe7960) {
        frame.iStack_58 = iVar3;
      }
      uVar6 = (uint)*(ushort *)(param_1 + 0x24);
      iVar3 = 0;
      uVar7 = 0;
      if (uVar6 != 0) {
        uVar7 = ((int)(*(ushort *)(param_1 + 0x26) + uVar6 + -1) / (int)uVar6 & 0xffffU) - 1;
        iVar3 = (int)uVar7 >> 0x1f;
      }
      uVar5 = frame.uStack_30 * uVar7 + uVar5;
      uVar6 = frame.uStack_40 * 1000 + (uint)frame.uStack_48;
      iVar3 = ((((frame.iStack_3c * 1000 + (int)((ulonglong)frame.uStack_40 * 1000 >> 0x20) +
                 (uint)(uVar6 < frame.uStack_48)) -
                (frame.iStack_2c * uVar7 + iVar3 * frame.uStack_30 +
                 (int)((ulonglong)frame.uStack_30 * (ulonglong)uVar7 >> 0x20) + frame.iStack_58 +
                (uint)(uVar5 < frame.uStack_30 * uVar7))) - (uint)(uVar6 < uVar5)) - frame.iStack_34) -
              (uint)(uVar6 - uVar5 < frame.uStack_38);
      frame.uStack_38 = (uVar6 - uVar5) - frame.uStack_38;
      if (iVar3 < 0) {
        iVar4 = frame.iStack_2c + -1;
        if (frame.uStack_30 != 0) {
          iVar4 = frame.iStack_2c;
        }
        sVar2 = __divdi3((frame.uStack_30 - 1) - frame.uStack_38,
                         (iVar4 - iVar3) - (uint)(frame.uStack_30 - 1 < frame.uStack_38));
        sVar2 = -sVar2;
      }
      else {
        sVar2 = __divdi3();
      }
      memw();
      *(ushort *)(param_1 + 0x42) = frame.sStack_46 + sVar2 & uVar1 - 1;
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4202e79c. 1 conflicting call view(s).
 * SHA-256 19a81fd953315d80203691930404c7e699f5105205d57e179b61698169cab7f6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e79c FUN_4202e79c */

/* WARNING: Removing unreachable block (ram,0x4202e809) */
/* WARNING: Removing unreachable block (ram,0x4202e866) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4202e79c(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      int local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  longlong lVar1;
  longlong lVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  memw();
  *(undefined1 *)(param_1 + 0x40) = 1;
  lVar1 = fw_esp_timer_get_time();
  memw();
  if (*(char *)(param_1 + 0x2c) != '\0') {
    do {
      lVar2 = fw_esp_timer_get_time();
      if (lVar1 + 3000 <= lVar2) break;
      fw_vTaskDelay(1);
      memw();
    } while (*(char *)(param_1 + 0x2c) != '\0');
  }
  memw();
  frame.local_28 = 0;
  if (*(char *)(param_1 + 0x2c) != '\0') {
    fw_usbh_kill_urb_with_actual(*(undefined4 *)(param_1 + 0x14),&frame.local_28);
  }
  lVar1 = fw_esp_timer_get_time();
  memw();
  if (*(char *)(param_1 + 0x41) != '\0') {
    do {
      lVar2 = fw_esp_timer_get_time();
      if (lVar1 + 20000 <= lVar2) break;
      fw_vTaskDelay(1);
      memw();
    } while (*(char *)(param_1 + 0x41) != '\0');
  }
  memw();
  *(undefined1 *)(param_1 + 0x2c) = 0;
  if (frame.local_28 != 0) {
    fw_vendor_queue_partial__gh_args1(param_1);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4202e88c. 2 conflicting call view(s).
 * SHA-256 0cdb48a388850b72066c5ba5727da747a3691c1fb3e0a267a891431e4f45cf00 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e88c FUN_4202e88c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4202e88c(int param_1)
{
  int iVar1;

  memw();
  if (*(char *)(param_1 + 0x2e) != '\0') {
    iVar1 = fw_xQueueGenericSend__gh_args3(DAT_3fcbcf70,&DAT_3fcbcac0 + (uint)*(byte *)(param_1 + 0x1a) * 0x50,0);
    if (iVar1 != 1) {
      return;
    }
    memw();
    *(undefined1 *)(param_1 + 0x2e) = 0;
  }
  memw();
  if ((*(ushort *)(param_1 + 0x28) < 2) && (iVar1 = fw_vendor_claim_arm__gh_args1_r32(param_1), iVar1 != 0)) {
    iVar1 = fw_vendor_rearm(param_1);
    if (iVar1 < 0) {
      if (iVar1 != -6) {
        memw();
        *(undefined1 *)(param_1 + 0x2c) = 0;
        memw();
        if (*(char *)(param_1 + 0x3d) == '\0') {
          memw();
          *(undefined1 *)(param_1 + 0x2d) = 1;
          memw();
          DAT_3fcbca8b = 1;
        }
      }
    }
    else {
      memw();
      *(undefined1 *)(param_1 + 0x2d) = 0;
    }
  }
  return;
}

/* Native entry 0x4202e91c. 3 conflicting call view(s).
 * SHA-256 0f0ab0eafdc5cef5a82ae6e0a4a9eead3c2ca377fe65986838b81232db8ca65a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e91c FUN_4202e91c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4202e91c(uint param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_33[5];
      byte local_33[15];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  if ((DAT_3fcbcab0 == 0) || (iVar1 = fw_xQueueSemaphoreTake(DAT_3fcbcab0,600), iVar1 == 1)) {
    iVar1 = fw_vendor_sorted_indices__gh_args1_r32(frame.local_33);
    pbVar2 = frame.local_33;
    pbVar4 = pbVar2 + iVar1;
    if (iVar1 != 0) {
      do {
        uVar3 = (uint)*pbVar2;
        iVar1 = uVar3 * 200;
        memw();
        if (((&DAT_3fcbd39b)[iVar1] != '\0') && ((byte)(&DAT_3fcbd38c)[iVar1] == param_1)) {
          if (param_2 == 0) {
            memw();
            (&DAT_3fcbd3b0)[iVar1] = 0;
            memw();
            if (((((&DAT_3fcbd39c)[iVar1] == '\0') && (memw(), DAT_3fcbcaac == '\0')) &&
                (memw(), (&DAT_3fcbd3ad)[iVar1] == '\0')) &&
               (((memw(), (&DAT_3fcbd39f)[iVar1] == '\0' &&
                 ((char *)(&DAT_3fcbd374)[uVar3 * 0x32] != (char *)0x0)) &&
                (*(char *)(&DAT_3fcbd374)[uVar3 * 0x32] != '\0')))) {
              fw_sub_4202e88c(&DAT_3fcbd370 + uVar3 * 0x32);
            }
          }
          else if ((&DAT_3fcbd378)[uVar3 * 0x32] != 0) {
            fw_sub_4202e79c__gh_args0();
          }
        }
        pbVar2 = pbVar2 + 1;
      } while (pbVar4 != pbVar2);
    }
    if (DAT_3fcbcab0 != 0) {
      fw_xQueueGenericSend__gh_args3(DAT_3fcbcab0,0,0);
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4202ea14. 3 conflicting call view(s).
 * SHA-256 a081ed08b9fd84ded7f1cb673e70465f9bcbcdb1d408b49d835a938410efe03d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202ea14 FUN_4202ea14 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4202ea14(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_33[5];
      byte local_33[15];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  iVar1 = fw_vendor_sorted_indices__gh_args1_r32(frame.local_33);
  if (iVar1 != 0) {
    pbVar3 = frame.local_33;
    pbVar2 = pbVar3 + iVar1;
    do {
      uVar4 = (uint)*pbVar3;
      iVar1 = uVar4 * 200;
      memw();
      if (((&DAT_3fcbd39b)[iVar1] != '\0') && (memw(), (&DAT_3fcbd3ad)[iVar1] == '\0')) {
        if (param_1 == 0) {
          memw();
          (&DAT_3fcbd3b0)[iVar1] = 0;
          memw();
          if (((((&DAT_3fcbd39c)[iVar1] == '\0') && (memw(), DAT_3fcbcaac == '\0')) &&
              (memw(), (&DAT_3fcbd39f)[iVar1] == '\0')) &&
             (((char *)(&DAT_3fcbd374)[uVar4 * 0x32] != (char *)0x0 &&
              (*(char *)(&DAT_3fcbd374)[uVar4 * 0x32] != '\0')))) {
            fw_sub_4202e88c(&DAT_3fcbd370 + uVar4 * 0x32);
          }
        }
        else if ((&DAT_3fcbd378)[uVar4 * 0x32] != 0) {
          fw_sub_4202e79c__gh_args0();
        }
      }
      pbVar3 = pbVar3 + 1;
    } while (pbVar2 != pbVar3);
  }
  fw_xQueueGenericSend__gh_args3(DAT_3fcbcab0,0,0);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4202ebdc. 3 conflicting call view(s).
 * SHA-256 8de6543dc7b5ea7becc330253845b08fc06d70591144097f4d1f09893d151f0a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202ebdc FUN_4202ebdc */

/* WARNING: Removing unreachable block (ram,0x4202ee6d) */

void fw_sub_4202ebdc(int param_1, int param_2, uint param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      int local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  memw();
  uVar6 = param_3;
  if (DAT_3fcbca8a == '\0') {
LAB_4202ec49:
    uVar5 = 1;
  }
  else {
    uVar5 = 1;
    if (*(char *)(param_1 + 0x1f) == '\x03') {
      memw();
      if ((DAT_3fcbc1e8 == 0) || (*(char *)(param_1 + 0x21) == '\0')) {
        bVar1 = *(byte *)(param_1 + 0x20);
      }
      else {
        memw();
        bVar1 = DAT_3fcbc1e8;
      }
      uVar7 = (uint)bVar1;
      if (uVar7 == 0) goto LAB_4202ec49;
      if (uVar7 == 1) {
        uVar5 = 1;
      }
      else {
        uVar5 = 1;
        do {
          uVar5 = uVar5 * 2 & 0xffff;
        } while (uVar5 * 2 <= uVar7);
        uVar6 = param_3 | 1 < uVar5;
      }
    }
  }
  memw();
  uVar3 = *(ushort *)(param_1 + 0x28);
  memw();
  cVar2 = *(char *)(param_1 + 0x3e);
  fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
  memw();
  *(char *)(param_1 + 0x3e) = (char)param_3;
  if (uVar6 != 0) {
    memw();
    *(undefined1 *)(param_1 + 0xb8) = 0;
  }
  fw_vPortExitCritical(&DAT_3fca60d8);
  if (uVar3 == uVar5) {
LAB_4202ecc8:
    if (param_2 != 0) {
      fw_sub_4202e430(param_1,param_2);
    }
    if ((param_3 != 1) && (uVar5 < 2)) {
      if ((uVar3 != uVar5) || (cVar2 != '\0')) {
        memw();
        if (*(char *)(param_1 + 0x2f) != '\0') {
LAB_4202eda1:
          memw();
          *(undefined1 *)(param_1 + 0x41) = 0;
          goto LAB_4202ee8c;
        }
        memw();
        if (*(char *)(param_1 + 0x40) == '\0') {
          memw();
          if (*(char *)(param_1 + 0x3d) != '\0') {
LAB_4202ed98:
            memw();
            *(undefined1 *)(param_1 + 0x41) = 0;
            goto LAB_4202ee8c;
          }
          memw();
          if (*(char *)(param_1 + 0x2e) == '\0') {
            memw();
            if (*(char *)(param_1 + 0x2d) != '\0') goto LAB_4202ed98;
            memw();
            if (DAT_3fcbcaac == '\0') {
              iVar4 = fw_get_403770dc();
              if (iVar4 != 0) {
                memw();
                *(undefined1 *)(param_1 + 0x41) = 0;
                goto LAB_4202ee8c;
              }
              if ((*(char **)(param_1 + 4) != (char *)0x0) && (**(char **)(param_1 + 4) != '\0')) {
                iVar4 = fw_vendor_claim_arm__gh_args1_r32(param_1);
                if ((iVar4 == 0) || ((iVar4 = fw_vendor_rearm(param_1), -1 < iVar4 || (iVar4 == -6))))
                goto LAB_4202eda1;
                memw();
                *(undefined1 *)(param_1 + 0x2c) = 0;
                memw();
                if (*(char *)(param_1 + 0x3d) == '\0') {
                  memw();
                  *(undefined1 *)(param_1 + 0x2d) = 1;
                  memw();
                  DAT_3fcbca8b = 1;
                  memw();
                  *(undefined1 *)(param_1 + 0x41) = 0;
                  goto LAB_4202ee8c;
                }
                goto LAB_4202ed98;
              }
            }
          }
        }
      }
      memw();
      *(undefined1 *)(param_1 + 0x41) = 0;
      goto LAB_4202ee8c;
    }
  }
  else {
    memw();
    *(undefined2 *)(param_1 + 0x42) = 0xffff;
    memw();
    *(short *)(param_1 + 0x28) = (short)uVar5;
    fw_vendor_update_frame_participation(param_1);
    if (uVar5 < 2) goto LAB_4202ecc8;
    fw_host_set_sof_interrupt(1);
    if (param_2 != 0) {
      fw_sub_4202e430(param_1,param_2);
    }
  }
  memw();
  *(undefined1 *)(param_1 + 0x41) = 0;
  if ((((param_3 != 0) && (*(char *)(param_1 + 0x1f) == '\x02')) &&
      (memw(), *(char *)(param_1 + 0x2c) != '\0')) &&
     ((DAT_3fcbcab0 != 0 && (iVar4 = fw_xQueueSemaphoreTake(DAT_3fcbcab0,0), iVar4 == 1)))) {
    memw();
    if ((*(char *)(param_1 + 0x2b) != '\0') && (memw(), *(char *)(param_1 + 0x3e) != '\0')) {
      memw();
      frame.local_28 = 0;
      if (*(char *)(param_1 + 0x2c) != '\0') {
        fw_usbh_kill_urb_with_actual(*(undefined4 *)(param_1 + 0x14),&frame.local_28);
      }
      lVar8 = fw_esp_timer_get_time();
      memw();
      if (*(char *)(param_1 + 0x41) != '\0') {
        do {
          lVar9 = fw_esp_timer_get_time();
          if (lVar8 + 20000 <= lVar9) break;
          fw_vTaskDelay(1);
          memw();
        } while (*(char *)(param_1 + 0x41) != '\0');
      }
      memw();
      *(undefined1 *)(param_1 + 0x2c) = 0;
      if (frame.local_28 != 0) {
        fw_vendor_queue_partial__gh_args1(param_1);
      }
    }
    fw_xQueueGenericSend__gh_args3(DAT_3fcbcab0,0,0);
  }
LAB_4202ee8c:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4202eea4. 0 conflicting call view(s).
 * SHA-256 84feefe3831bd5fa841a9d905506060e8fa55254a491a9f7679d825c5e33d493 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202eea4 FUN_4202eea4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4202eea4(int param_1)
{
  int iVar1;

  memw();
  if ((*(char *)(param_1 + 0x2b) != '\0') && (*(int *)(param_1 + 8) != 0)) {
    memw();
    *(undefined1 *)(param_1 + 0x40) = 0;
    memw();
    *(undefined1 *)(param_1 + 0x2c) = 0;
    memw();
    if ((*(ushort *)(param_1 + 0x28) < 2) && (iVar1 = fw_get_403770dc(), iVar1 == 0)) {
      iVar1 = fw_hid_rearm_with_credit_gate(param_1);
      if (iVar1 < 0) {
        memw();
        *(undefined1 *)(param_1 + 0x2c) = 0;
        memw();
        *(undefined1 *)(param_1 + 0x2d) = 1;
        memw();
        DAT_3fcbca8b = 1;
      }
    }
  }
  return;
}

/* Native entry 0x4202ef08. 2 conflicting call view(s).
 * SHA-256 8e2840f658b809c07f5b6851a9b2ec246385663299462ff291118bc0864138b9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202ef08 FUN_4202ef08 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_host_resume_stream_polling(void)
{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  byte bVar11;
  byte bVar12;
  int *piVar13;
  int iVar14;

  memw();
  DAT_3fcbc1c9 = 1;
  iVar6 = fw_host_recovery_gate();
  if ((iVar6 == 0) && (iVar6 = fw_host_get_forwarding_inhibit(), iVar6 == 0)) {
    iVar7 = fw_esp_timer_get_time();
    bVar11 = 0;
    bVar12 = 0;
    iVar6 = 0;
    do {
      memw();
      piVar13 = (int *)(&DAT_3fcbca94)[iVar6];
      if (piVar13 != (int *)0x0) {
        memw();
        bVar1 = *(byte *)((int)piVar13 + 0x2b);
        if (bVar1 != 0) {
          uVar8 = fw_get_403770c8();
          memw();
          if (((*(char *)((int)piVar13 + 0x3d) != '\0') &&
              (memw(), *(char *)((int)piVar13 + 0x2f) != '\0')) &&
             ((memw(), (char)piVar13[0xc] != '\0' || (99999 < (uint)(iVar7 - piVar13[0xd]))))) {
            iVar9 = fw_esp_timer_get_time();
            piVar13[0xd] = iVar9;
            fw_xPortInIsrContext();
            fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
            uVar2 = *(undefined1 *)((int)piVar13 + 0x22);
            iVar10 = piVar13[0x12];
            fw_xPortInIsrContext();
            fw_vPortExitCritical(&DAT_3fca60d8);
            uVar3 = *(undefined1 *)((int)piVar13 + 0x23);
            iVar14 = *piVar13;
            bVar4 = *(byte *)((int)piVar13 + 0x1a);
            memw();
            *(undefined1 *)(piVar13 + 0xc) = 0;
            iVar10 = (**(code **)(iVar14 + 4))
                               (piVar13,&DAT_3fcabf94 + (uint)bVar4 * 0x80,uVar3,(char)iVar10,uVar2,
                                uVar8,iVar9,1,0);
            if (iVar10 == 0) {
              memw();
              *(undefined1 *)(piVar13 + 0xc) = 1;
            }
          }
          memw();
          if ((*(char *)((int)piVar13 + 0x3d) == '\0') && (memw(), (char)piVar13[0x10] == '\0')) {
            memw();
            bVar4 = *(byte *)((int)piVar13 + 0x2d);
            bVar11 = bVar1;
            if ((bVar4 != 0) &&
               (((((memw(), *(char *)((int)piVar13 + 0x3e) == '\0' ||
                   (memw(), bVar11 = DAT_3fca60d6, DAT_3fca60d6 == 0)) &&
                  (bVar11 = bVar4, bVar12 = bVar4, (char *)piVar13[1] != (char *)0x0)) &&
                 (*(char *)piVar13[1] != '\0')) &&
                ((memw(), (char)piVar13[0xf] == '\0' || (249999 < (uint)(iVar7 - piVar13[0xe])))))))
            {
              memw();
              *(undefined1 *)(piVar13 + 0xf) = 1;
              memw();
              piVar13[0xe] = iVar7;
              if (*(ushort *)(piVar13 + 10) < 2) {
                iVar10 = fw_hid_rearm_with_credit_gate(piVar13);
                if (-1 < iVar10) {
                  memw();
                  *(undefined1 *)((int)piVar13 + 0x2d) = 0;
                }
              }
              else {
                memw();
                *(undefined1 *)(piVar13 + 0xb) = 0;
                memw();
                *(undefined1 *)((int)piVar13 + 0x2d) = 0;
              }
            }
          }
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 6);
    piVar13 = &DAT_3fcbd370;
    iVar6 = 0;
    do {
      if (*piVar13 == 0) {
        iVar10 = iVar6 * 200;
        memw();
        bVar1 = (&DAT_3fcbd39b)[iVar10];
        if (((bVar1 != 0) && (memw(), (&DAT_3fcbd3ad)[iVar10] == '\0')) &&
           ((memw(), (&DAT_3fcbd3b0)[iVar10] == '\0' && (memw(), (&DAT_3fcbd39f)[iVar10] == '\0'))))
        {
          memw();
          bVar11 = (&DAT_3fcbd3ae)[iVar10];
          if ((&DAT_3fcbd3ae)[iVar10] == 0) {
            memw();
            bVar11 = (&DAT_3fcbd39d)[iVar10];
            memw();
            bVar12 = bVar12 | bVar11;
            if (((((&DAT_3fcbd39c)[iVar10] == '\0') && (memw(), (&DAT_3fcbd428)[iVar10] == '\0')) &&
                (memw(), (&DAT_3fcbd39e)[iVar10] == '\0')) &&
               (((memw(), (ushort)(&DAT_3fcbd398)[iVar6 * 100] < 2 ||
                 (memw(), (&DAT_3fcbd39d)[iVar6 * 200] != '\0')) &&
                ((memw(), (&DAT_3fcbd3ac)[iVar6 * 200] == '\0' ||
                 (249999 < (uint)(iVar7 - piVar13[0xe]))))))) {
              iVar10 = iVar6 * 200;
              memw();
              (&DAT_3fcbd3ac)[iVar10] = 1;
              memw();
              uVar5 = (&DAT_3fcbd398)[iVar6 * 100];
              piVar13[0xe] = iVar7;
              if (uVar5 < 2) {
                memw();
                (&DAT_3fcbd3b1)[iVar10] = 1;
                memw();
                if (((((&DAT_3fcbd39b)[iVar10] != '\0') && (memw(), (&DAT_3fcbd3b0)[iVar10] == '\0')
                     ) && ((memw(), (&DAT_3fcbd3ad)[iVar10] == '\0' &&
                           (((memw(), (&DAT_3fcbd39f)[iVar10] == '\0' &&
                             (memw(), DAT_3fcbcaac == '\0')) && ((char *)piVar13[1] != (char *)0x0))
                           )))) &&
                   ((*(char *)piVar13[1] != '\0' && (iVar10 = fw_vendor_claim_arm__gh_args1_r32(piVar13), iVar10 != 0))))
                {
                  iVar10 = fw_vendor_rearm(piVar13);
                  if (iVar10 < 0) {
                    if (iVar10 != -6) {
                      iVar10 = iVar6 * 200;
                      memw();
                      (&DAT_3fcbd39c)[iVar10] = 0;
                      memw();
                      if ((&DAT_3fcbd3ad)[iVar10] == '\0') {
                        memw();
                        (&DAT_3fcbd39d)[iVar10] = 1;
                        memw();
                        DAT_3fcbca8b = '\x01';
                      }
                    }
                  }
                  else {
                    memw();
                    (&DAT_3fcbd39d)[iVar6 * 200] = 0;
                  }
                }
                memw();
                (&DAT_3fcbd3b1)[iVar6 * 200] = 0;
              }
              else {
                memw();
                (&DAT_3fcbd39d)[iVar10] = 0;
              }
            }
            bVar11 = bVar1;
          }
        }
      }
      piVar13 = piVar13 + 0x32;
      iVar6 = iVar6 + 1;
    } while (piVar13 != &DAT_3fcbdf28);
    if (((bVar12 != 1) && (bVar11 != 0)) && (memw(), DAT_3fcbca8b != '\0')) {
      memw();
      DAT_3fcbca8b = '\0';
      fw_sub_42036398__gh_args1("every stream is polling again");
    }
  }
  memw();
  DAT_3fcbc1c9 = 0;
  return;
}

/* Native entry 0x4202f2d4. 0 conflicting call view(s).
 * SHA-256 895c410e737896dcf4708804d425e8e2ce843f8e0c4f41a0d9ba5b5d5620d9a0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202f2d4 FUN_4202f2d4 */

void fw_sub_4202f2d4(int param_1, int param_2)
{
  char cVar1;
  char cVar2;
  int iVar3;

  if (param_2 != 0) {
    fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
    memw();
    cVar1 = *(char *)(param_1 + 0x3e);
    memw();
    *(undefined1 *)(param_1 + 0x3e) = 1;
    memw();
    cVar2 = *(char *)(param_1 + 0xb8);
    memw();
    *(undefined1 *)(param_1 + 0xb8) = 0;
    fw_vPortExitCritical(&DAT_3fca60d8);
    if (cVar2 == '\0') {
      memw();
    }
    else {
      fw_sub_4038ebe0(param_1);
      memw();
    }
    if (DAT_3fca60d6 != '\0') {
      return;
    }
    if (cVar1 != '\0') {
      return;
    }
    memw();
    if (*(char *)(param_1 + 0x2c) != '\0') {
      return;
    }
    memw();
    if (*(char *)(param_1 + 0x2b) == '\0') {
      return;
    }
    memw();
    if (1 < *(ushort *)(param_1 + 0x28)) {
      return;
    }
    memw();
    if (*(char *)(param_1 + 0x40) != '\0') {
      return;
    }
    memw();
    if (*(char *)(param_1 + 0x3d) != '\0') {
      return;
    }
    memw();
    if (*(char *)(param_1 + 0x2d) != '\0') {
      return;
    }
    iVar3 = fw_get_403770dc();
    if (iVar3 != 0) {
      return;
    }
    iVar3 = fw_host_get_forwarding_inhibit();
    if (iVar3 != 0) {
      return;
    }
    iVar3 = fw_hid_rearm_with_credit_gate(param_1);
joined_r0x4202f4e8:
    if (iVar3 < 0) {
      memw();
      *(undefined1 *)(param_1 + 0x2d) = 1;
      memw();
      DAT_3fcbca8b = 1;
      return;
    }
    return;
  }
  memw();
  if (1 < *(ushort *)(param_1 + 0x28)) {
    fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
    memw();
    memw();
    *(undefined1 *)(param_1 + 0x3e) = 0;
    fw_vPortExitCritical(&DAT_3fca60d8);
    memw();
    return;
  }
  memw();
  if (*(char *)(param_1 + 0x2b) != '\0') {
    memw();
    if (*(char *)(param_1 + 0x40) != '\0') {
LAB_4202f359:
      fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
      memw();
      memw();
      *(undefined1 *)(param_1 + 0x3e) = 0;
      fw_vPortExitCritical(&DAT_3fca60d8);
      goto LAB_4202f4ff;
    }
    memw();
    if (*(char *)(param_1 + 0x3d) == '\0') {
      memw();
      if (*(char *)(param_1 + 0x2d) != '\0') goto LAB_4202f359;
      iVar3 = fw_get_403770dc();
      if (iVar3 == 0) {
        fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
        memw();
        cVar1 = *(char *)(param_1 + 0x3e);
        memw();
        *(undefined1 *)(param_1 + 0x3e) = 0;
        if (cVar1 != '\0') {
          memw();
          if (*(char *)(param_1 + 0x2c) != '\0') {
            fw_vPortExitCritical(&DAT_3fca60d8);
            memw();
            return;
          }
          memw();
          *(undefined1 *)(param_1 + 0x2c) = 1;
          fw_vPortExitCritical(&DAT_3fca60d8);
          memw();
          iVar3 = fw_hid_rearm_with_credit_gate(param_1);
          goto joined_r0x4202f4e8;
        }
        fw_vPortExitCritical(&DAT_3fca60d8);
        goto LAB_4202f4ff;
      }
    }
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
  memw();
  memw();
  *(undefined1 *)(param_1 + 0x3e) = 0;
  fw_vPortExitCritical(&DAT_3fca60d8);
LAB_4202f4ff:
  memw();
  return;
}

/* Native entry 0x4202f520. 0 conflicting call view(s).
 * SHA-256 e3d42894922e4f22c82aadc38ed371d347e91832107ba96994ca9c261e08de98 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202f520 FUN_4202f520 */

undefined8 fw_sub_4202f520(void)
{
  memw();
  memw();
  return CONCAT44(DAT_3fcbc1dc,DAT_3fcbc1d8);
}

/* Native entry 0x4202f534. 0 conflicting call view(s).
 * SHA-256 00b8653aa08750ba171e3f84b522e0e3cfb41dee7e3747663f8c000d92264566 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202f534 FUN_4202f534 */

undefined8 fw_sub_4202f534(void)
{
  memw();
  memw();
  return CONCAT44(DAT_3fcbc1d4,DAT_3fcbc1d0);
}

