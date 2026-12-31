/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4201dc2c. 0 conflicting call view(s).
 * SHA-256 a5c98e1d2cd74429914e39f00ddf54dfc8bc729fb4eb8f7189b4546e9e2d5467 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201dc2c FUN_4201dc2c */

void fw__ledc_fade_hw_acquire(int param_1, int param_2)
{
  int iVar1;
  uint uVar2;

  if (*(int *)(&DAT_3fcd6698 + (param_1 * 8 + param_2) * 4) != 0) {
    fw_xQueueSemaphoreTake(*(undefined4 *)(*(int *)(&DAT_3fcd6698 + (param_1 * 8 + param_2) * 4) + 0x18),
                 0xffffffff);
    fw_xPortEnterCriticalTimeout(&DAT_3fcb85d8,0xffffffff);
    iVar1 = *(int *)(&DAT_3fcd66b8)[param_1];
    memw();
    uVar2 = *(uint *)(iVar1 + 200);
    memw();
    *(uint *)(iVar1 + 200) = (uint)(0xfffffffefffffffe >> 0x20 - (param_2 + 4U & 0x1f)) & uVar2;
    fw_vPortExitCritical(&DAT_3fcb85d8);
  }
  return;
}

/* Native entry 0x4201dc80. 0 conflicting call view(s).
 * SHA-256 847c3a18e9cdd68b07106c88d53872c199d7ca3a0d3424f0e61342cbd2f1270c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201dc80 FUN_4201dc80 */

void fw__ledc_fade_hw_release(int param_1, int param_2)
{
  if (*(int *)(&DAT_3fcd6698 + (param_1 * 8 + param_2) * 4) != 0) {
    fw_xQueueGenericSend(*(undefined4 *)(*(int *)(&DAT_3fcd6698 + (param_1 * 8 + param_2) * 4) + 0x18),0,0,0
                );
  }
  return;
}

/* Native entry 0x4201dca0. 1 conflicting call view(s).
 * SHA-256 4e4245757fda123350ce6ba575fadc580f7ec96fdef487e2ed662484bbe3d5a5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201dca0 FUN_4201dca0 */

bool fw_ledc_slow_clk_calibrate(void)
{
  int iVar1;
  undefined4 uVar2;

  iVar1 = fw_esp_clk_tree_src_get_freq_hz(9,2,&DAT_3fcd6690);
  if (iVar1 != 0) {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args5(1,&DAT_3c053c46,"E (%lu) %s: Calibrate RC_FAST_CLK failed\n",uVar2,&DAT_3c053c46);
  }
  return iVar1 == 0;
}

/* Native entry 0x4201dcd0. 0 conflicting call view(s).
 * SHA-256 a26f567b73ecab0db60e1f2e5b75fc7444741565611c715c6341d5edc8e25673 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201dcd0 FUN_4201dcd0 */

undefined4 fw_ledc_speed_mode_ctx_create(void)
{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  fw__lock_acquire(&DAT_3fcd6694);
  if ((DAT_3fcd66b8 == 0) && (iVar3 = fw_heap_caps_calloc(1,0x68,0x804), iVar3 != 0)) {
    *(undefined4 *)(iVar3 + 4) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x10) = 3;
    fw_periph_rcc_enter();
    memw();
    uVar1 = SYSTEM_PERIP_CLK_EN0_REG;
    memw();
    SYSTEM_PERIP_CLK_EN0_REG = uVar1 | 0x800;
    memw();
    uVar1 = SYSTEM_PERIP_RST_EN0_REG;
    memw();
    SYSTEM_PERIP_RST_EN0_REG = uVar1 | 0x800;
    memw();
    uVar1 = SYSTEM_PERIP_RST_EN0_REG;
    memw();
    SYSTEM_PERIP_RST_EN0_REG = uVar1 & 0xfffff7ff;
    fw_periph_rcc_exit();
    fw_periph_rcc_enter();
    fw_periph_rcc_exit();
    fw_ledc_hal_init(iVar3,0);
    uVar2 = 1;
    DAT_3fcd66b8 = iVar3;
  }
  else {
    uVar2 = 0;
  }
  fw__lock_release(&DAT_3fcd6694);
  return uVar2;
}

/* Native entry 0x4201dd68. 0 conflicting call view(s).
 * SHA-256 81cb2829322a2197e471b13c98adf0398afe68ea17bb3332a77a4fd78cf530e8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201dd68 FUN_4201dd68 */

undefined4 fw_ledc_glb_clk_set_sleep_mode(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = 1;
  if (*(int *)(DAT_3fcd66b8 + 4) != 9) {
    if (*(int *)(DAT_3fcd66b8 + 4) != 0xb) {
      return param_1;
    }
    uVar1 = 5;
  }
  fw_esp_sleep_sub_mode_config(uVar1,param_1);
  *(char *)(DAT_3fcd66b8 + 0x20) = (char)param_1;
  return 0;
}

/* Native entry 0x4201dd94. 0 conflicting call view(s).
 * SHA-256 6ad54c5b162625c615de5f442072fe3df6c5062e2c352b8eb1cebb4e22543bf4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201dd94 FUN_4201dd94 */

int fw_ledc_timer_clk_src_set_xpd_in_sleep(int param_1)
{
  int iVar1;
  int iVar2;

  iVar1 = DAT_3fcd66b8;
  iVar2 = DAT_3fcd66b8 + param_1;
  *(char *)(iVar2 + 0x1c) = *(char *)(iVar2 + 0x1c) + '\x01';
  if ((((*(char *)(iVar2 + 0xc) == '\0') || (*(int *)(iVar1 + 4) == -1)) ||
      (*(char *)(iVar1 + 0x20) != '\0')) || (iVar1 = fw_ledc_glb_clk_set_sleep_mode(1), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    *(char *)(DAT_3fcd66b8 + param_1 + 0x1c) = *(char *)(DAT_3fcd66b8 + param_1 + 0x1c) + -1;
  }
  return iVar1;
}

/* Native entry 0x4201dddc. 0 conflicting call view(s).
 * SHA-256 736a84e933d46750fcd40333b46bca315324646c1ddb22c916511b68939cdc93 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201dddc FUN_4201dddc */

void fw__ledc_update_duty(int param_1)
{
  int *piVar1;
  uint *puVar2;
  uint uVar3;

  piVar1 = DAT_3fcd66b8;
  puVar2 = (uint *)(param_1 * 0x14 + *DAT_3fcd66b8__ptr);
  memw();
  uVar3 = *puVar2;
  memw();
  *puVar2 = uVar3 | 4;
  fw_ledc_hal_set_duty_start(piVar1,0,param_1);
  fw_ledc_hal_ls_channel_update(DAT_3fcd66b8,0,param_1);
  return;
}

/* Native entry 0x4201de18. 6 conflicting call view(s).
 * SHA-256 14f60d781317adb8ca0f3484fc5bd79fcb5809206bebc71e28dcc240c8c94f84 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201de18 FUN_4201de18 */

int fw_ledc_set_timer_div(int param_1, uint param_2, uint param_3, uint param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint local_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint *pwVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  if (param_2 == L'\0') {
    pwVar4 = gh_words_3c0577cc;
    uVar5 = param_3 << 0x20 - (0x20 - (param_4 & 0x1f));
    uVar6 = uVar5 >> 1;
    frame.local_28 = 0;
    do {
      param_2 = *pwVar4;
      if (((param_2 != L'\t') || (DAT_3fcd6690 != 0)) || (iVar3 = fw_ledc_slow_clk_calibrate(), iVar3 != 0)) {
        fw_esp_clk_tree_src_get_freq_hz(param_2,0,&frame.local_28);
        uVar8 = frame.local_28 * 0x100 + uVar6;
        uVar10 = frame.local_28 >> 0x18;
        if (uVar8 < uVar6) {
          uVar10 = uVar10 + 1;
        }
        uVar10 = __udivdi3(uVar8,uVar10,uVar5,0);
        if (uVar10 - 0x100 < 0x3ff00) goto LAB_4201de7f;
      }
      pwVar4 = pwVar4 + 1;
    } while (pwVar4 != gh_words_3c0577d8);
  }
  else if (param_2 == L'\t') {
    if ((DAT_3fcd6690 != 0) || (iVar3 = fw_ledc_slow_clk_calibrate(), iVar3 != 0)) {
      uVar8 = param_3 << 0x20 - (0x20 - (param_4 & 0x1f));
      uVar5 = uVar8 >> 1;
      uVar6 = DAT_3fcd6690 * 0x100 + uVar5;
      uVar10 = DAT_3fcd6690 >> 0x18;
      if (uVar6 < uVar5) {
        uVar10 = uVar10 + 1;
      }
      uVar10 = __udivdi3(uVar6,uVar10,uVar8,0);
      if (uVar10 - 0x100 < 0x3ff00) goto LAB_4201df0c;
    }
  }
  else {
    frame.local_28 = 0;
    fw_esp_clk_tree_src_get_freq_hz(param_2,0,&frame.local_28);
    uVar8 = param_3 << 0x20 - (0x20 - (param_4 & 0x1f));
    uVar5 = uVar8 >> 1;
    uVar6 = frame.local_28 * 0x100 + uVar5;
    uVar10 = frame.local_28 >> 0x18;
    if (uVar6 < uVar5) {
      uVar10 = uVar10 + 1;
    }
    uVar10 = __udivdi3(uVar6,uVar10,uVar8,0);
    if (uVar10 - 0x100 < 0x3ff00) {
LAB_4201de7f:
      if (param_2 == 0xffffffffu) goto LAB_4201de85;
LAB_4201df0c:
      fw_xPortEnterCriticalTimeout(&DAT_3fcb85d8,0xffffffff);
      piVar1 = DAT_3fcd66b8;
      if (DAT_3fcd66b8__ptr[1] == 0xffffffffu) {
LAB_4201e04d:
        *(undefined1 *)((int)DAT_3fcd66b8 + param_1 + 0xc) = 1;
        piVar1[1] = param_2;
        iVar3 = fw_esp_clk_tree_enable_src(param_2,1);
        if (iVar3 != 0) {
          uVar2 = fw_esp_log_timestamp();
          fw_esp_log__gh_args7(1,&DAT_3c053c46,"E (%lu) %s: %s(%d): clock source enable failed\n",uVar2,
                       &DAT_3c053c46,"ledc_set_timer_div",0x2be);
          goto LAB_4201e0c5;
        }
        fw_periph_rcc_enter();
        uVar5 = 1;
        iVar3 = *DAT_3fcd66b8__ptr;
        if (((param_2 != L'\x04') && (uVar5 = 2, param_2 != L'\t')) && (uVar5 = 3, param_2 != L'\v')
           ) {
          uVar5 = 0;
        }
        memw();
        uVar6 = *(uint *)(iVar3 + 0xd0);
        memw();
        *(uint *)(iVar3 + 0xd0) = uVar6 & 0xfffffffc | uVar5;
        fw_periph_rcc_exit();
      }
      else {
        iVar3 = 0;
        iVar9 = 4;
        if (param_2 != DAT_3fcd66b8__ptr[1]) {
          do {
            if ((param_1 != iVar3) && (*(char *)((int)DAT_3fcd66b8 + iVar3 + 0xc) != '\0')) {
              fw_vPortExitCritical(&DAT_3fcb85d8);
              uVar2 = fw_esp_log_timestamp();
              fw_esp_log__gh_args9(1,&DAT_3c053c46,
                           "E (%lu) %s: %s(%d): timer clock conflict, already is %d but attempt to %d\n"
                           ,uVar2,&DAT_3c053c46,"ledc_set_timer_div",0x2b5,DAT_3fcd66b8__ptr[1],param_2);
              goto LAB_4201e041;
            }
            iVar3 = iVar3 + 1;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
          goto LAB_4201e04d;
        }
        *(undefined1 *)((int)DAT_3fcd66b8 + param_1 + 0xc) = 1;
      }
      if (((*(char *)((int)DAT_3fcd66b8 + param_1 + 0x1c) == '\0') ||
          ((char)DAT_3fcd66b8__ptr[8] != '\0')) || (iVar3 = fw_ledc_glb_clk_set_sleep_mode(1), iVar3 == 0)) {
        iVar3 = 0;
      }
      else {
        *(undefined1 *)((int)DAT_3fcd66b8 + param_1 + 0x1c) = 0;
      }
      fw_vPortExitCritical(&DAT_3fcb85d8);
      if (DAT_3fcd66b8 == (int *)0x0) {
        uVar2 = fw_esp_log_timestamp();
        fw_esp_log__gh_args8(1,&DAT_3c053c46,"E (%lu) %s: %s(%d): %s\n",uVar2,&DAT_3c053c46,
                     "ledc_set_timer_params",0xe3,"LEDC is not initialized");
      }
      else {
        fw_xPortEnterCriticalTimeout(&DAT_3fcb85d8,0xffffffff);
        puVar7 = (uint *)((param_1 + 0x14) * 8 + *DAT_3fcd66b8__ptr);
        memw();
        uVar5 = *puVar7;
        memw();
        *puVar7 = uVar5 & 0xffc0000f | (uVar10 & 0x3ffff) << 4;
        memw();
        uVar10 = *puVar7;
        memw();
        *puVar7 = uVar10 & 0xfffffff0 | param_4 & 0xf;
        memw();
        uVar10 = *puVar7;
        memw();
        *puVar7 = uVar10 | 0x2000000;
        fw_vPortExitCritical(&DAT_3fcb85d8);
      }
      fw_xPortEnterCriticalTimeout(&DAT_3fcb85d8,0xffffffff);
      if ((*(char *)((int)DAT_3fcd66b8 + param_1 + 0x1c) != '\0') && ((char)DAT_3fcd66b8__ptr[8] == '\0')
         ) {
LAB_4201de85:
                    /* WARNING: Subroutine does not return */
        fw___assert_func__gh_args4(0,0,0,0);
      }
      fw_vPortExitCritical(&DAT_3fcb85d8);
      if (iVar3 != 0) {
        uVar2 = fw_esp_log_timestamp();
        fw_esp_log__gh_args5(2,&DAT_3c053c46,"W (%lu) %s: the timer can\'t keep alive in sleep\n",uVar2,
                     &DAT_3c053c46);
      }
      iVar3 = 0;
      goto LAB_4201e0c5;
    }
  }
  uVar2 = fw_esp_log_timestamp();
  fw_esp_log__gh_args8(1,&DAT_3c053c46,
               "E (%lu) %s: requested frequency %d and duty resolution %d can not be achieved, try reducing freq_hz or duty_resolution. div_param=%lu\n"
               ,uVar2,&DAT_3c053c46,param_3,param_4,0);
LAB_4201e041:
  iVar3 = -1;
LAB_4201e0c5:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar3;
}

/* Native entry 0x4201e164. 0 conflicting call view(s).
 * SHA-256 df2a0f683c0f9b401aee66cf9f310b05d906777280da4ad8c650b52e8f332016 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e164 FUN_4201e164 */

void fw__ledc_set_pin(undefined4 param_1, undefined4 param_2, uint param_3)
{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;

  uVar4 = __ashldi3(1,0,param_1);
  uVar5 = fw_esp_gpio_reserve();
  uVar1 = __lshrdi3((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),param_1);
  if ((uVar1 & 1) != 0) {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log(2,&DAT_3c053c46,"W (%lu) %s: GPIO %d is not usable, maybe conflict with others\n",
                 uVar2,&DAT_3c053c46,param_1);
  }
  fw_gpio_matrix_output(param_1,gh_words_3c0577d4[param_3 + 2],param_2,0);
  fw_xPortEnterCriticalTimeout(&DAT_3fcb85d8,0xffffffff);
  iVar3 = (param_3 & 0xffff) * 8 + DAT_3fcd66b8;
  *(uint *)(iVar3 + 0x28) = *(uint *)(iVar3 + 0x28) | (uint)uVar4;
  *(uint *)(iVar3 + 0x2c) = *(uint *)(iVar3 + 0x2c) | (uint)((ulonglong)uVar4 >> 0x20);
  fw_vPortExitCritical(&DAT_3fcb85d8);
  return;
}

/* Native entry 0x4201e1e4. 3 conflicting call view(s).
 * SHA-256 7bb8a40c0c30afd00a98418d6a379395f1b27bcf70de1f703332d6a1e596134d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e1e4 FUN_4201e1e4 */

undefined4 fw_ledc_bind_channel_timer(int param_1, int param_2, uint param_3)
{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  char *pcVar8;
  undefined4 uVar9;

  if (param_1 == 0) {
    if (param_3 < 4) {
      if (DAT_3fcd66b8 == (int *)0x0) {
        uVar3 = fw_esp_log_timestamp();
        fw_esp_log__gh_args8(1,&DAT_3c053c46,"E (%lu) %s: %s(%d): %s\n",uVar3,&DAT_3c053c46,
                     "ledc_bind_channel_timer",0x13a,"LEDC is not initialized");
        return 0x103;
      }
      iVar5 = *DAT_3fcd66b8__ptr;
      memw();
      uVar4 = *(uint *)(iVar5 + param_2 * 0x14);
      fw_xPortEnterCriticalTimeout(&DAT_3fcb85d8,0xffffffff);
      piVar2 = DAT_3fcd66b8;
      puVar7 = (uint *)(*DAT_3fcd66b8__ptr + param_2 * 0x14);
      memw();
      uVar6 = *puVar7;
      uVar4 = uVar4 & 3;
      memw();
      *puVar7 = uVar6 & 0xfffffffc | param_3 & 3;
      fw_ledc_hal_ls_channel_update(piVar2,0,param_2);
      iVar5 = 0;
      if ((uVar4 != param_3 & *(byte *)((int)DAT_3fcd66b8 + param_2 + 0x14)) != 0) {
        cVar1 = *(char *)((int)DAT_3fcd66b8 + uVar4 + 0x1c);
        if (cVar1 != '\0') {
          *(char *)((int)DAT_3fcd66b8 + uVar4 + 0x1c) = cVar1 + -1;
        }
        iVar5 = fw_ledc_timer_clk_src_set_xpd_in_sleep(param_3);
      }
      fw_vPortExitCritical(&DAT_3fcb85d8);
      if (iVar5 != 0) {
        uVar3 = fw_esp_log_timestamp();
        fw_esp_log__gh_args5(2,&DAT_3c053c46,"W (%lu) %s: the binded timer can\'t keep alive in sleep\n",
                     uVar3,&DAT_3c053c46);
      }
      return 0;
    }
    uVar3 = fw_esp_log_timestamp();
    pcVar8 = "E (%lu) %s: %s(%d): timer_select argument is invalid\n";
    uVar9 = 0x139;
  }
  else {
    uVar3 = fw_esp_log_timestamp();
    pcVar8 = "E (%lu) %s: %s(%d): speed_mode argument is invalid\n";
    uVar9 = 0x138;
  }
  fw_esp_log__gh_args7(1,&DAT_3c053c46,pcVar8,uVar3,&DAT_3c053c46,"ledc_bind_channel_timer",uVar9);
  return 0x102;
}

/* Native entry 0x4201e2f8. 2 conflicting call view(s).
 * SHA-256 654a83df947a09968f54e52e6409a43359c86dfbb928ce4c0992785cb9e1a092 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e2f8 FUN_4201e2f8 */

undefined4 fw_ledc_timer_rst(int param_1, uint param_2)
{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 uVar5;

  if (param_1 == 0) {
    if (param_2 < 4) {
      if (DAT_3fcd66b8 == (int *)0x0) {
        uVar1 = fw_esp_log_timestamp();
        fw_esp_log__gh_args8(1,&DAT_3c053c46,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c053c46,"ledc_timer_rst"
                     ,0x156,"LEDC is not initialized");
        return 0x103;
      }
      fw_xPortEnterCriticalTimeout(&DAT_3fcb85d8,0xffffffff);
      puVar2 = (uint *)((param_2 + 0x14) * 8 + *DAT_3fcd66b8__ptr);
      memw();
      uVar3 = *puVar2;
      memw();
      *puVar2 = uVar3 | 0x800000;
      memw();
      uVar3 = *puVar2;
      memw();
      *puVar2 = uVar3 & 0xff7fffff;
      fw_vPortExitCritical(&DAT_3fcb85d8);
      return 0;
    }
    uVar1 = fw_esp_log_timestamp();
    pcVar4 = "E (%lu) %s: %s(%d): timer_select argument is invalid\n";
    uVar5 = 0x155;
  }
  else {
    uVar1 = fw_esp_log_timestamp();
    pcVar4 = "E (%lu) %s: %s(%d): speed_mode argument is invalid\n";
    uVar5 = 0x154;
  }
  fw_esp_log__gh_args7(1,&DAT_3c053c46,pcVar4,uVar1,&DAT_3c053c46,"ledc_timer_rst",uVar5);
  return 0x102;
}

/* Native entry 0x4201e3b8. 2 conflicting call view(s).
 * SHA-256 8cb80a5957e007e9ecf452fa77ca5ab4d09267a7e7732e9c431adf5229d77f49 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e3b8 FUN_4201e3b8 */

undefined4 fw_ledc_timer_resume(int param_1, uint param_2)
{
  undefined4 uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;

  if (param_1 == 0) {
    if (param_2 < 4) {
      if (DAT_3fcd66b8 == (int *)0x0) {
        uVar1 = fw_esp_log_timestamp();
        fw_esp_log__gh_args8(1,&DAT_3c053c46,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c053c46,
                     "ledc_timer_resume",0x16d,"LEDC is not initialized");
        return 0x103;
      }
      fw_xPortEnterCriticalTimeout(&DAT_3fcb85d8,0xffffffff);
      iVar3 = *DAT_3fcd66b8__ptr;
      *(undefined1 *)((int)DAT_3fcd66b8 + param_2 + 8) = 0;
      puVar2 = (uint *)((param_2 + 0x14) * 8 + iVar3);
      memw();
      uVar4 = *puVar2;
      memw();
      *puVar2 = uVar4 & 0xffbfffff;
      fw_vPortExitCritical(&DAT_3fcb85d8);
      return 0;
    }
    uVar1 = fw_esp_log_timestamp();
    pcVar5 = "E (%lu) %s: %s(%d): timer_select argument is invalid\n";
    uVar6 = 0x16c;
  }
  else {
    uVar1 = fw_esp_log_timestamp();
    pcVar5 = "E (%lu) %s: %s(%d): speed_mode argument is invalid\n";
    uVar6 = 0x16b;
  }
  fw_esp_log__gh_args7(1,&DAT_3c053c46,pcVar5,uVar1,&DAT_3c053c46,"ledc_timer_resume",uVar6);
  return 0x102;
}

/* Native entry 0x4201e46c. 3 conflicting call view(s).
 * SHA-256 a0b78a095c3f292fb10c0c1d978aceabf6e2c98efa35012479ecd08583002538 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e46c FUN_4201e46c */

int fw_ledc_timer_config(int *param_1)
{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;

  if (param_1 == (int *)0x0) {
    uVar1 = fw_esp_log_timestamp();
    pcVar7 = "ledc_timer_config";
    pcVar6 = "E (%lu) %s: %s(%d): timer_conf argument is invalid\n";
    iVar8 = 0x30d;
  }
  else if (*param_1 == 0) {
    uVar2 = param_1[2];
    if (uVar2 < 4) {
      if ((char)param_1[5] != '\0') {
        if (DAT_3fcd66b8 == 0) {
          uVar1 = fw_esp_log_timestamp();
          fw_esp_log__gh_args8(1,&DAT_3c053c46,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c053c46,
                       "ledc_timer_del",0x2e7,"LEDC is not initialized");
        }
        else {
          fw_xPortEnterCriticalTimeout(&DAT_3fcb85d8,0xffffffff);
          cVar5 = '\0';
          iVar8 = DAT_3fcd66b8 + uVar2;
          cVar4 = *(char *)(iVar8 + 0xc);
          if ((cVar4 != '\0') && (cVar5 = *(char *)(iVar8 + 8), cVar5 != '\0')) {
            cVar4 = *(char *)(DAT_3fcd66b8 + 0x20);
            *(undefined1 *)(iVar8 + 0xc) = 0;
            if (cVar4 != '\0') {
              fw_ledc_glb_clk_set_sleep_mode(0);
            }
            cVar4 = cVar5;
          }
          fw_vPortExitCritical(&DAT_3fcb85d8);
          if ((cVar4 != '\0') && (cVar5 != '\0')) {
            return 0;
          }
          uVar1 = fw_esp_log_timestamp();
          fw_esp_log__gh_args7(1,&DAT_3c053c46,
                       "E (%lu) %s: %s(%d): timer hasn\'t been configured, or it is still running, please stop it with ledc_timer_pause first\n"
                       ,uVar1,&DAT_3c053c46,"ledc_timer_del",0x307);
        }
        return 0x103;
      }
      iVar8 = param_1[1];
      pcVar7 = (char *)param_1[3];
      if ((iVar8 - 1U < 0xe) && (pcVar7 != (char *)0x0)) {
        iVar3 = fw_ledc_speed_mode_ctx_create();
        if ((iVar3 == 0) && (DAT_3fcd66b8 == 0)) {
          return 0x101;
        }
        fw_xPortEnterCriticalTimeout(&DAT_3fcb85d8,0xffffffff);
        fw_vPortExitCritical(&DAT_3fcb85d8);
        iVar8 = fw_ledc_set_timer_div(uVar2,param_1[4],pcVar7,iVar8);
        if (iVar8 == 0) {
          fw_ledc_timer_resume(0,uVar2);
          fw_ledc_timer_rst(0,uVar2);
          return 0;
        }
        return iVar8;
      }
      uVar1 = fw_esp_log_timestamp();
      pcVar6 = "E (%lu) %s: freq_hz=%lu duty_resolution=%lu\n";
    }
    else {
      uVar1 = fw_esp_log_timestamp();
      pcVar7 = "ledc_timer_config";
      pcVar6 = "E (%lu) %s: %s(%d): timer_num argument is invalid\n";
      iVar8 = 0x313;
    }
  }
  else {
    uVar1 = fw_esp_log_timestamp();
    pcVar7 = "ledc_timer_config";
    pcVar6 = "E (%lu) %s: %s(%d): speed_mode argument is invalid\n";
    iVar8 = 0x312;
  }
  fw_esp_log__gh_args7(1,&DAT_3c053c46,pcVar6,uVar1,&DAT_3c053c46,pcVar7,iVar8);
  return 0x102;
}

/* Native entry 0x4201e5e4. 0 conflicting call view(s).
 * SHA-256 1118b869056274a4a6d33c99fa64cd4fbda4da63cec9319c22bdb54ac410f3dc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e5e4 FUN_4201e5e4 */

undefined4 fw_ledc_update_duty(int param_1, uint param_2)
{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    if (param_2 < 8) {
      if (DAT_3fcd66b8 != 0) {
        fw_xPortInIsrContext();
        fw_xPortEnterCriticalTimeout(&DAT_3fcb85d8,0xffffffff);
        fw__ledc_update_duty(param_2);
        fw_xPortInIsrContext();
        fw_vPortExitCritical(&DAT_3fcb85d8);
        return 0;
      }
      if (DAT_3fcb71dc != 0) {
        uVar1 = fw_esp_log_timestamp();
        ets_printf("E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c053c46,"ledc_update_duty",0x407,
                   "LEDC is not initialized");
      }
      return 0x103;
    }
    if (DAT_3fcb71dc == 0) {
      return 0x102;
    }
    uVar1 = fw_esp_log_timestamp();
    pcVar2 = "E (%lu) %s: %s(%d): channel argument is invalid\n";
    uVar3 = 0x406;
  }
  else {
    if (DAT_3fcb71dc == 0) {
      return 0x102;
    }
    uVar1 = fw_esp_log_timestamp();
    pcVar2 = "E (%lu) %s: %s(%d): speed_mode argument is invalid\n";
    uVar3 = 0x405;
  }
  ets_printf(pcVar2,uVar1,&DAT_3c053c46,"ledc_update_duty",uVar3);
  return 0x102;
}

/* Native entry 0x4201e694. 2 conflicting call view(s).
 * SHA-256 4753e77abd45ee1ef7bbeff6ab8bac1ddc0d01eedad41e5a3b971a0dca763d9c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e694 FUN_4201e694 */

undefined4 fw_ledc_set_duty_with_hpoint(int param_1, uint param_2, undefined4 param_3, uint param_4)
{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    if (param_2 < 8) {
      if (param_4 < 0x4000) {
        if (DAT_3fcd66b8 == 0) {
          uVar1 = fw_esp_log_timestamp();
          fw_esp_log__gh_args8(1,&DAT_3c053c46,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c053c46,
                       "ledc_set_duty_with_hpoint",0x43a,"LEDC is not initialized");
          return 0x103;
        }
        fw__ledc_fade_hw_acquire(0,param_2);
        fw_xPortEnterCriticalTimeout(&DAT_3fcb85d8,0xffffffff);
        fw_ledc_duty_config(param_2,param_4,param_3,1,1,1,0);
        fw_vPortExitCritical(&DAT_3fcb85d8);
        fw__ledc_fade_hw_release(0,param_2);
        return 0;
      }
      uVar1 = fw_esp_log_timestamp();
      pcVar2 = "E (%lu) %s: %s(%d): hpoint argument is invalid\n";
      uVar3 = 0x439;
    }
    else {
      uVar1 = fw_esp_log_timestamp();
      pcVar2 = "E (%lu) %s: %s(%d): channel argument is invalid\n";
      uVar3 = 0x438;
    }
  }
  else {
    uVar1 = fw_esp_log_timestamp();
    pcVar2 = "E (%lu) %s: %s(%d): speed_mode argument is invalid\n";
    uVar3 = 0x437;
  }
  fw_esp_log__gh_args7(1,&DAT_3c053c46,pcVar2,uVar1,&DAT_3c053c46,"ledc_set_duty_with_hpoint",uVar3);
  return 0x102;
}

/* Native entry 0x4201e770. 4 conflicting call view(s).
 * SHA-256 7e07a08eaa484fc78b152800342ec7e72030779bc332ca1f89225c735090c82f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e770 FUN_4201e770 */

undefined4 fw_ledc_channel_config(uint *param_1)
{
  uint *puVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  undefined8 uVar13;
  undefined4 uVar14;

  if (param_1 == (uint *)0x0) {
    uVar3 = fw_esp_log_timestamp();
    pcVar12 = "E (%lu) %s: %s(%d): ledc_conf argument is invalid\n";
    uVar14 = 0x35e;
  }
  else {
    uVar4 = param_1[2];
    if (uVar4 < 8) {
      if (param_1[1] == 0) {
        if ((char)param_1[9] != '\0') {
          if (DAT_3fcd66b8 == (int *)0x0) {
            uVar3 = fw_esp_log_timestamp();
            fw_esp_log__gh_args8(1,&DAT_3c053c46,"E (%lu) %s: %s(%d): %s\n",uVar3,&DAT_3c053c46,
                         "ledc_channel_del",0x349,"LEDC is not initialized");
            return 0x103;
          }
          fw_xPortEnterCriticalTimeout(&DAT_3fcb85d8,0xffffffff);
          while (DAT_3fcd66b8__ptr[(uVar4 + 4) * 2 + 2] != 0 || DAT_3fcd66b8__ptr[(uVar4 + 4) * 2 + 3] != 0) {
            iVar5 = __ffsdi2();
            fw_gpio_output_disable(iVar5 + -1);
            uVar13 = __ashldi3(1,0,iVar5 + -1);
            fw_esp_gpio_revoke();
            piVar2 = DAT_3fcd66b8;
            puVar1 = (uint *)(DAT_3fcd66b8 + uVar4 * 2 + 0xb);
            DAT_3fcd66b8__ptr[uVar4 * 2 + 10] =
                 (uint)uVar13 & DAT_3fcd66b8__ptr[uVar4 * 2 + 10] ^ DAT_3fcd66b8__ptr[uVar4 * 2 + 10];
            piVar2[uVar4 * 2 + 0xb] = (uint)((ulonglong)uVar13 >> 0x20) & *puVar1 ^ *puVar1;
          }
          fw_vPortExitCritical(&DAT_3fcb85d8);
          return 0;
        }
        uVar7 = *param_1;
        if ((uVar7 < 0x31) && (uVar6 = __lshrdi3(0xfc3fffff,0x1ffff,uVar7), (uVar6 & 1) != 0)) {
          uVar6 = param_1[4];
          if (uVar6 < 4) {
            if (param_1[7] < 3) {
              if (param_1[7] == 1) {
                uVar3 = fw_esp_log_timestamp();
                fw_esp_log__gh_args7(1,&DAT_3c053c46,
                             "E (%lu) %s: %s(%d): register back up is not supported\n",uVar3,
                             &DAT_3c053c46,"ledc_channel_config",0x371);
                return 0x106;
              }
              uVar8 = param_1[5];
              uVar9 = param_1[6];
              uVar10 = param_1[8];
              iVar5 = fw_ledc_speed_mode_ctx_create();
              if (iVar5 == 0) {
                if (DAT_3fcd66b8 == (int *)0x0) {
                  return 0x101;
                }
              }
              else {
                fw_xPortEnterCriticalTimeout(&DAT_3fcb85d8,0xffffffff);
                if (DAT_3fcd66b8__ptr[1] == -1) {
                  fw_esp_clk_tree_enable_src(9,1);
                  iVar5 = *DAT_3fcd66b8__ptr;
                  memw();
                  uVar11 = *(uint *)(iVar5 + 0xd0);
                  memw();
                  *(uint *)(iVar5 + 0xd0) = uVar11 & 0xfffffffc | 2;
                }
                fw_vPortExitCritical(&DAT_3fcb85d8);
              }
              fw_xPortEnterCriticalTimeout(&DAT_3fcb85d8,0xffffffff);
              fw_vPortExitCritical(&DAT_3fcb85d8);
              fw_ledc_set_duty_with_hpoint(0,uVar4,uVar8,uVar9);
              fw_ledc_update_duty(0,uVar4);
              fw_ledc_bind_channel_timer(0,uVar4,uVar6);
              fw__ledc_set_pin(uVar7,uVar10 & 1,uVar4);
              fw_xPortEnterCriticalTimeout(&DAT_3fcb85d8,0xffffffff);
              piVar2 = DAT_3fcd66b8;
              uVar8 = param_1[7];
              if (uVar8 != 1) {
                if (uVar8 == 0) {
                  if (DAT_3fcd66b8__ptr[4] != 3) goto LAB_4201e994;
                }
                else {
                  if (uVar8 != 2) goto LAB_4201e994;
                  *(undefined1 *)((int)DAT_3fcd66b8 + uVar4 + 0x14) = 1;
                }
                piVar2[4] = uVar8;
              }
LAB_4201e994:
              fw_vPortExitCritical(&DAT_3fcb85d8);
              if (param_1[7] == 2) {
                fw_xPortEnterCriticalTimeout(&DAT_3fcb85d8,0xffffffff);
                iVar5 = fw_ledc_timer_clk_src_set_xpd_in_sleep(uVar6);
                fw_vPortExitCritical(&DAT_3fcb85d8);
                if (iVar5 != 0) {
                  uVar3 = fw_esp_log_timestamp();
                  fw_esp_log__gh_args5(2,&DAT_3c053c46,
                               "W (%lu) %s: the binded timer can\'t keep alive in sleep\n",uVar3,
                               &DAT_3c053c46);
                }
                fw_gpio_sleep_sel_dis(uVar7);
              }
              return 0;
            }
            uVar3 = fw_esp_log_timestamp();
            pcVar12 = "E (%lu) %s: %s(%d): sleep_mode argument is invalid\n";
            uVar14 = 0x36f;
          }
          else {
            uVar3 = fw_esp_log_timestamp();
            pcVar12 = "E (%lu) %s: %s(%d): timer_select argument is invalid\n";
            uVar14 = 0x36e;
          }
        }
        else {
          uVar3 = fw_esp_log_timestamp();
          pcVar12 = "E (%lu) %s: %s(%d): gpio_num argument is invalid\n";
          uVar14 = 0x36d;
        }
      }
      else {
        uVar3 = fw_esp_log_timestamp();
        pcVar12 = "E (%lu) %s: %s(%d): speed_mode argument is invalid\n";
        uVar14 = 0x367;
      }
    }
    else {
      uVar3 = fw_esp_log_timestamp();
      pcVar12 = "E (%lu) %s: %s(%d): ledc_channel argument is invalid\n";
      uVar14 = 0x366;
    }
  }
  fw_esp_log__gh_args7(1,&DAT_3c053c46,pcVar12,uVar3,&DAT_3c053c46,"ledc_channel_config",uVar14);
  return 0x102;
}

/* Native entry 0x4201ea38. 2 conflicting call view(s).
 * SHA-256 687c36e1c2468ac710ef84411b5cacaf58dca6f306c9c4a4e70d6c864c2761ef */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ea38 FUN_4201ea38 */

undefined4 fw_ledc_set_duty(int param_1, uint param_2, undefined4 param_3)
{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    if (param_2 < 8) {
      if (DAT_3fcd66b8 == 0) {
        uVar1 = fw_esp_log_timestamp();
        fw_esp_log__gh_args8(1,&DAT_3c053c46,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c053c46,"ledc_set_duty",
                     0x450,"LEDC is not initialized");
        return 0x103;
      }
      fw__ledc_fade_hw_acquire(0,param_2);
      fw_xPortEnterCriticalTimeout(&DAT_3fcb85d8,0xffffffff);
      fw_ledc_duty_config(param_2,0xffffffff,param_3,1,1,1,0);
      fw_vPortExitCritical(&DAT_3fcb85d8);
      fw__ledc_fade_hw_release(0,param_2);
      return 0;
    }
    uVar1 = fw_esp_log_timestamp();
    pcVar2 = "E (%lu) %s: %s(%d): channel argument is invalid\n";
    uVar3 = 0x44f;
  }
  else {
    uVar1 = fw_esp_log_timestamp();
    pcVar2 = "E (%lu) %s: %s(%d): speed_mode argument is invalid\n";
    uVar3 = 0x44e;
  }
  fw_esp_log__gh_args7(1,&DAT_3c053c46,pcVar2,uVar1,&DAT_3c053c46,"ledc_set_duty",uVar3);
  return 0x102;
}

