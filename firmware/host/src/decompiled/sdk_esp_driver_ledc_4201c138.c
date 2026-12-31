/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4201c138. 0 conflicting call view(s).
 * SHA-256 66904f84cc17cfc264d27c953c1f7dc08292f610c68335f7ac72395f61f945c5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c138 FUN_4201c138 */

void fw__ledc_fade_hw_acquire(int param_1, int param_2)
{
  int iVar1;
  uint uVar2;

  if (*(int *)(&DAT_3fcd5d1c + (param_1 * 8 + param_2) * 4) != 0) {
    fw_xQueueSemaphoreTake(*(undefined4 *)(*(int *)(&DAT_3fcd5d1c + (param_1 * 8 + param_2) * 4) + 0x18),
                 0xffffffff);
    fw_xPortEnterCriticalTimeout(&DAT_3fca6190,0xffffffff);
    iVar1 = *(int *)(&DAT_3fcd5d3c)[param_1];
    memw();
    uVar2 = *(uint *)(iVar1 + 200);
    memw();
    *(uint *)(iVar1 + 200) = (uint)(0xfffffffefffffffe >> 0x20 - (param_2 + 4U & 0x1f)) & uVar2;
    fw_vPortExitCritical(&DAT_3fca6190);
  }
  return;
}

/* Native entry 0x4201c190. 1 conflicting call view(s).
 * SHA-256 91a5187dfa2df4de0e5310ed31acc2b0697b421bbe04caa1a83e4d6c51522e51 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c190 FUN_4201c190 */

bool fw_ledc_slow_clk_calibrate(void)
{
  int iVar1;
  undefined4 uVar2;

  iVar1 = fw_esp_clk_tree_src_get_freq_hz(9,2,&DAT_3fcd5d14);
  if (iVar1 != 0) {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args5(1,&DAT_3c043b74,"E (%lu) %s: Calibrate RC_FAST_CLK failed\n",uVar2,&DAT_3c043b74);
  }
  return iVar1 == 0;
}

/* Native entry 0x4201c1c0. 0 conflicting call view(s).
 * SHA-256 9e6f16d2ab1fd41d810553ef39eef37bbb2d030430e4281b9cb9655dbbf3036c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c1c0 FUN_4201c1c0 */

undefined4 fw_ledc_speed_mode_ctx_create(void)
{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  fw__lock_acquire(&DAT_3fcd5d18);
  if (DAT_3fcd5d3c == 0) {
    iVar3 = fw_heap_caps_calloc(1,0x68,0x804);
    if (iVar3 != 0) {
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
      DAT_3fcd5d3c = iVar3;
      goto LAB_4201c24f;
    }
  }
  uVar2 = 0;
LAB_4201c24f:
  fw__lock_release(&DAT_3fcd5d18);
  return uVar2;
}

/* Native entry 0x4201c25c. 1 conflicting call view(s).
 * SHA-256 5666947f883948804764a1ded4076ed7d5117c27e44a15f5237a3ed864fd2ab5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c25c FUN_4201c25c */

void fw__ledc_set_pin(uint param_1, undefined4 param_2, uint param_3)
{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;

  uVar5 = 1U << 0x20 - (0x20 - (param_1 & 0x1f));
  uVar6 = uVar5;
  uVar1 = 0;
  if ((param_1 & 0x20) != 0) {
    uVar6 = 0;
    uVar1 = uVar5;
  }
  uVar7 = fw_esp_gpio_reserve__gh_args2(uVar6,uVar1);
  uVar3 = (uint)((ulonglong)uVar7 >> 0x20);
  uVar5 = (uVar3 * 2 << 0x20 - (0x20 - ((param_1 ^ 0xffffffff) & 0x1f))) +
          ((uint)uVar7 >> (param_1 & 0x1f));
  if ((param_1 & 0x20) != 0) {
    uVar5 = uVar3 >> (param_1 & 0x1f);
  }
  if ((uVar5 & 1) != 0) {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log(2,&DAT_3c043b74,"W (%lu) %s: GPIO %d is not usable, maybe conflict with others\n",
                 uVar2,&DAT_3c043b74,param_1);
  }
  fw_gpio_matrix_output(param_1,gh_words_3c051e48[param_3 + 2],param_2,0);
  fw_xPortEnterCriticalTimeout(&DAT_3fca6190,0xffffffff);
  iVar4 = (param_3 & 0xffff) * 8 + DAT_3fcd5d3c;
  *(uint *)(iVar4 + 0x28) = *(uint *)(iVar4 + 0x28) | uVar6;
  *(uint *)(iVar4 + 0x2c) = *(uint *)(iVar4 + 0x2c) | uVar1;
  fw_vPortExitCritical(&DAT_3fca6190);
  return;
}

/* Native entry 0x4201c2fc. 0 conflicting call view(s).
 * SHA-256 a825b65f5ff4f9ae3b880f2d7308fe4ef72e1dae79a9288f78806b3be82e751f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c2fc FUN_4201c2fc */

char fw_ledc_timer_clk_src_set_xpd_in_sleep(int param_1)
{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar2 = DAT_3fcd5d3c;
  param_1 = DAT_3fcd5d3c + param_1;
  cVar1 = *(char *)(param_1 + 0x1c);
  *(char *)(param_1 + 0x1c) = cVar1 + '\x01';
  if (((*(char *)(param_1 + 0xc) != '\0') && (iVar4 = *(int *)(iVar2 + 4), iVar4 != -1)) &&
     (*(char *)(iVar2 + 0x20) == '\0')) {
    if (iVar4 == 9) {
      uVar3 = 1;
    }
    else {
      if (iVar4 != 0xb) {
        *(char *)(param_1 + 0x1c) = cVar1;
        return *(char *)(param_1 + 0xc);
      }
      uVar3 = 5;
    }
    fw_esp_sleep_sub_mode_config(uVar3,1);
    *(undefined1 *)(DAT_3fcd5d3c + 0x20) = 1;
  }
  return '\0';
}

/* Native entry 0x4201c350. 7 conflicting call view(s).
 * SHA-256 2980e303a8416364e68187bda05317cdcde1b610e7546aa679b69c3163362672 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c350 FUN_4201c350 */

int fw_ledc_set_timer_div(int param_1, uint param_2, uint param_3, uint param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint local_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *pwVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  if (param_2 == L'\0') {
    uVar9 = param_3 << 0x20 - (0x20 - (param_4 & 0x1f));
    uVar2 = uVar9 >> 1;
    pwVar4 = gh_words_3c051e40;
    frame.local_28 = 0;
    do {
      param_2 = *pwVar4;
      if (((param_2 != L'\t') || (DAT_3fcd5d14 != 0)) || (iVar5 = fw_ledc_slow_clk_calibrate(), iVar5 != 0)) {
        fw_esp_clk_tree_src_get_freq_hz(param_2,0,&frame.local_28);
        uVar6 = frame.local_28 * 0x100 + uVar2;
        uVar6 = __udivdi3(uVar6,(frame.local_28 >> 0x18) + (uint)(uVar6 < uVar2),uVar9,0);
        if (uVar6 - 0x100 < 0x3ff00) goto LAB_4201c45f;
      }
      pwVar4 = pwVar4 + 1;
    } while (pwVar4 != gh_words_3c051e4c);
LAB_4201c681:
    uVar3 = fw_esp_log_timestamp();
    fw_esp_log__gh_args8(1,&DAT_3c043b74,
                 "E (%lu) %s: requested frequency %d and duty resolution %d can not be achieved, try reducing freq_hz or duty_resolution. div_param=%lu\n"
                 ,uVar3,&DAT_3c043b74,param_3,param_4,0);
LAB_4201c6a1:
    iVar5 = -1;
    goto LAB_4201c6a3;
  }
  if (param_2 == L'\t') {
    if (((DAT_3fcd5d14 == 0) && (iVar5 = fw_ledc_slow_clk_calibrate(), iVar5 == 0)) ||
       (uVar6 = param_3 << 0x20 - (0x20 - (param_4 & 0x1f)), uVar9 = uVar6 >> 1,
       uVar2 = DAT_3fcd5d14 * 0x100 + uVar9,
       uVar6 = __udivdi3(uVar2,(DAT_3fcd5d14 >> 0x18) + (uint)(uVar2 < uVar9),uVar6,0),
       0x3feff < uVar6 - 0x100)) goto LAB_4201c681;
  }
  else {
    frame.local_28 = 0;
    fw_esp_clk_tree_src_get_freq_hz(param_2,0,&frame.local_28);
    uVar6 = param_3 << 0x20 - (0x20 - (param_4 & 0x1f));
    uVar2 = uVar6 >> 1;
    uVar9 = frame.local_28 * 0x100 + uVar2;
    uVar6 = __udivdi3(uVar9,(frame.local_28 >> 0x18) + (uint)(uVar9 < uVar2),uVar6,0);
    if (0x3feff < uVar6 - 0x100) goto LAB_4201c681;
LAB_4201c45f:
    if (param_2 == 0xffffffffu) goto LAB_4201c462;
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fca6190,0xffffffff);
  piVar7 = DAT_3fcd5d3c;
  if (DAT_3fcd5d3c__ptr[1] == 0xffffffffu) {
LAB_4201c4e1:
    *(undefined1 *)((int)DAT_3fcd5d3c + param_1 + 0xc) = 1;
    piVar7[1] = param_2;
    iVar5 = fw_esp_clk_tree_enable_src(param_2,1);
    if (iVar5 != 0) {
      uVar3 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,&DAT_3c043b74,"E (%lu) %s: %s(%d): clock source enable failed\n",uVar3,
                   &DAT_3c043b74,"ledc_set_timer_div",0x2be);
      goto LAB_4201c6a3;
    }
    fw_periph_rcc_enter();
    uVar2 = 1;
    iVar5 = *DAT_3fcd5d3c__ptr;
    if ((param_2 != L'\x04') && (uVar2 = 2, param_2 != L'\t')) {
      uVar2 = -(uint)(param_2 == L'\v') & 3;
    }
    memw();
    uVar9 = *(uint *)(iVar5 + 0xd0);
    memw();
    *(uint *)(iVar5 + 0xd0) = uVar9 & 0xfffffffc | uVar2;
    fw_periph_rcc_exit();
    iVar5 = (int)DAT_3fcd5d3c + param_1;
    piVar7 = DAT_3fcd5d3c;
  }
  else {
    iVar5 = 0;
    iVar8 = 4;
    if (DAT_3fcd5d3c__ptr[1] != param_2) {
      do {
        if ((iVar5 != param_1) && (*(char *)((int)DAT_3fcd5d3c + iVar5 + 0xc) != '\0')) {
          fw_vPortExitCritical(&DAT_3fca6190);
          uVar3 = fw_esp_log_timestamp();
          fw_esp_log__gh_args9(1,&DAT_3c043b74,
                       "E (%lu) %s: %s(%d): timer clock conflict, already is %d but attempt to %d\n"
                       ,uVar3,&DAT_3c043b74,"ledc_set_timer_div",0x2b5,DAT_3fcd5d3c__ptr[1],param_2);
          goto LAB_4201c6a1;
        }
        iVar5 = iVar5 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      goto LAB_4201c4e1;
    }
    iVar5 = (int)DAT_3fcd5d3c + param_1;
    *(undefined1 *)(iVar5 + 0xc) = 1;
  }
  if ((*(char *)(iVar5 + 0x1c) == '\0') || ((char)piVar7[8] != '\0')) {
LAB_4201c584:
    bVar1 = false;
  }
  else {
    if (piVar7[1] == 9) {
      fw_esp_sleep_sub_mode_config__gh_args1(1);
      *(undefined1 *)(DAT_3fcd5d3c + 8) = 1;
      goto LAB_4201c584;
    }
    if (piVar7[1] == 0xb) {
      fw_esp_sleep_sub_mode_config(5,1);
      *(undefined1 *)(DAT_3fcd5d3c + 8) = 1;
      goto LAB_4201c584;
    }
    *(undefined1 *)(iVar5 + 0x1c) = 0;
    bVar1 = true;
  }
  fw_vPortExitCritical(&DAT_3fca6190);
  if (DAT_3fcd5d3c == (int *)0x0) {
    uVar3 = fw_esp_log_timestamp();
    fw_esp_log__gh_args8(1,&DAT_3c043b74,"E (%lu) %s: %s(%d): %s\n",uVar3,&DAT_3c043b74,
                 "ledc_set_timer_params",0xe3,"LEDC is not initialized");
  }
  else {
    fw_xPortEnterCriticalTimeout(&DAT_3fca6190,0xffffffff);
    iVar5 = param_1 * 8 + *DAT_3fcd5d3c__ptr;
    memw();
    uVar2 = *(uint *)(iVar5 + 0xa0);
    memw();
    *(uint *)(iVar5 + 0xa0) = uVar2 & 0xffc0000f | (uVar6 & 0x3ffff) << 4;
    memw();
    uVar2 = *(uint *)(iVar5 + 0xa0);
    memw();
    *(uint *)(iVar5 + 0xa0) = uVar2 & 0xfffffff0 | param_4 & 0xf;
    memw();
    uVar2 = *(uint *)(iVar5 + 0xa0);
    memw();
    *(uint *)(iVar5 + 0xa0) = uVar2 | 0x2000000;
    fw_vPortExitCritical(&DAT_3fca6190);
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fca6190,0xffffffff);
  if ((*(char *)((int)DAT_3fcd5d3c + param_1 + 0x1c) != '\0') && ((char)DAT_3fcd5d3c__ptr[8] == '\0')) {
LAB_4201c462:
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  fw_vPortExitCritical(&DAT_3fca6190);
  if (bVar1) {
    uVar3 = fw_esp_log_timestamp();
    fw_esp_log__gh_args5(2,&DAT_3c043b74,"W (%lu) %s: the timer can\'t keep alive in sleep\n",uVar3,
                 &DAT_3c043b74);
  }
  iVar5 = 0;
LAB_4201c6a3:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar5;
}

/* Native entry 0x4201c6c0. 3 conflicting call view(s).
 * SHA-256 bd2439964391db7f3965d1dcfd63423b230cfaa70504ee713b5fab6b34523f01 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c6c0 FUN_4201c6c0 */

undefined4 fw_ledc_bind_channel_timer(int param_1, int param_2, uint param_3)
{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  char *pcVar9;

  if (param_1 == 0) {
    if (param_3 < 4) {
      if (DAT_3fcd5d3c == (int *)0x0) {
        uVar3 = fw_esp_log_timestamp();
        fw_esp_log__gh_args8(1,&DAT_3c043b74,"E (%lu) %s: %s(%d): %s\n",uVar3,&DAT_3c043b74,
                     "ledc_bind_channel_timer",0x13a,"LEDC is not initialized");
        return 0x103;
      }
      iVar7 = *DAT_3fcd5d3c__ptr;
      memw();
      uVar4 = *(uint *)(param_2 * 0x14 + iVar7) & 3;
      fw_xPortEnterCriticalTimeout(&DAT_3fca6190,0xffffffff);
      piVar2 = DAT_3fcd5d3c;
      puVar8 = (uint *)(*DAT_3fcd5d3c__ptr + param_2 * 0x14);
      memw();
      uVar6 = *puVar8;
      memw();
      *puVar8 = uVar6 & 0xfffffffc | param_3 & 3;
      fw_ledc_hal_ls_channel_update(piVar2,0,param_2);
      if ((*(char *)((int)DAT_3fcd5d3c + param_2 + 0x14) == '\0') || (uVar4 == param_3)) {
        fw_vPortExitCritical(&DAT_3fca6190);
      }
      else {
        cVar1 = *(char *)((int)DAT_3fcd5d3c + uVar4 + 0x1c);
        if (cVar1 != '\0') {
          *(char *)((int)DAT_3fcd5d3c + uVar4 + 0x1c) = cVar1 + -1;
        }
        iVar7 = fw_ledc_timer_clk_src_set_xpd_in_sleep(param_3);
        fw_vPortExitCritical(&DAT_3fca6190);
        if (iVar7 != 0) {
          uVar3 = fw_esp_log_timestamp();
          fw_esp_log__gh_args5(2,&DAT_3c043b74,"W (%lu) %s: the binded timer can\'t keep alive in sleep\n",
                       uVar3,&DAT_3c043b74);
        }
      }
      return 0;
    }
    uVar3 = fw_esp_log_timestamp();
    pcVar9 = "E (%lu) %s: %s(%d): timer_select argument is invalid\n";
    uVar5 = 0x139;
  }
  else {
    uVar3 = fw_esp_log_timestamp();
    pcVar9 = "E (%lu) %s: %s(%d): speed_mode argument is invalid\n";
    uVar5 = 0x138;
  }
  fw_esp_log__gh_args7(1,&DAT_3c043b74,pcVar9,uVar3,&DAT_3c043b74,"ledc_bind_channel_timer",uVar5);
  return 0x102;
}

/* Native entry 0x4201c7e8. 2 conflicting call view(s).
 * SHA-256 c92903be3503c3f2cce8fbe1ed9ce791e6eb2e234cc4313b22101698bdb1327b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c7e8 FUN_4201c7e8 */

undefined4 fw_ledc_timer_rst(int param_1, uint param_2)
{
  undefined4 uVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;

  if (param_1 == 0) {
    if (param_2 < 4) {
      if (DAT_3fcd5d3c == (int *)0x0) {
        uVar1 = fw_esp_log_timestamp();
        fw_esp_log__gh_args8(1,&DAT_3c043b74,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c043b74,"ledc_timer_rst"
                     ,0x156,"LEDC is not initialized");
        return 0x103;
      }
      fw_xPortEnterCriticalTimeout(&DAT_3fca6190,0xffffffff);
      puVar2 = (uint *)((param_2 + 0x14) * 8 + *DAT_3fcd5d3c__ptr);
      memw();
      uVar4 = *puVar2;
      memw();
      *puVar2 = uVar4 | 0x800000;
      memw();
      uVar4 = *puVar2;
      memw();
      *puVar2 = uVar4 & 0xff7fffff;
      fw_vPortExitCritical(&DAT_3fca6190);
      return 0;
    }
    uVar1 = fw_esp_log_timestamp();
    pcVar5 = "E (%lu) %s: %s(%d): timer_select argument is invalid\n";
    uVar3 = 0x155;
  }
  else {
    uVar1 = fw_esp_log_timestamp();
    pcVar5 = "E (%lu) %s: %s(%d): speed_mode argument is invalid\n";
    uVar3 = 0x154;
  }
  fw_esp_log__gh_args7(1,&DAT_3c043b74,pcVar5,uVar1,&DAT_3c043b74,"ledc_timer_rst",uVar3);
  return 0x102;
}

/* Native entry 0x4201c8a8. 2 conflicting call view(s).
 * SHA-256 ad2deaef8d7e883e9469a2d6c96f2d6564853c6b853d762f2fa42f84f4f33cc2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c8a8 FUN_4201c8a8 */

undefined4 fw_ledc_timer_resume(int param_1, uint param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;

  if (param_1 == 0) {
    if (param_2 < 4) {
      if (DAT_3fcd5d3c == (int *)0x0) {
        uVar1 = fw_esp_log_timestamp();
        fw_esp_log__gh_args8(1,&DAT_3c043b74,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c043b74,
                     "ledc_timer_resume",0x16d,"LEDC is not initialized");
        return 0x103;
      }
      fw_xPortEnterCriticalTimeout(&DAT_3fca6190,0xffffffff);
      iVar3 = param_2 * 8 + *DAT_3fcd5d3c__ptr;
      *(undefined1 *)((int)DAT_3fcd5d3c + param_2 + 8) = 0;
      memw();
      uVar4 = *(uint *)(iVar3 + 0xa0);
      memw();
      *(uint *)(iVar3 + 0xa0) = uVar4 & 0xffbfffff;
      fw_vPortExitCritical(&DAT_3fca6190);
      return 0;
    }
    uVar1 = fw_esp_log_timestamp();
    pcVar5 = "E (%lu) %s: %s(%d): timer_select argument is invalid\n";
    uVar2 = 0x16c;
  }
  else {
    uVar1 = fw_esp_log_timestamp();
    pcVar5 = "E (%lu) %s: %s(%d): speed_mode argument is invalid\n";
    uVar2 = 0x16b;
  }
  fw_esp_log__gh_args7(1,&DAT_3c043b74,pcVar5,uVar1,&DAT_3c043b74,"ledc_timer_resume",uVar2);
  return 0x102;
}

/* Native entry 0x4201c95c. 4 conflicting call view(s).
 * SHA-256 57c3c572a67569c9b5d215cfc7ce4d53162cf3e57b5c5dea6307114d7d4477b3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c95c FUN_4201c95c */

int fw_ledc_timer_config(int *param_1)
{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;

  if (param_1 == (int *)0x0) {
    uVar2 = fw_esp_log_timestamp();
    pcVar8 = "E (%lu) %s: %s(%d): timer_conf argument is invalid\n";
    uVar6 = 0x30d;
  }
  else if (*param_1 == 0) {
    uVar4 = param_1[2];
    if (uVar4 < 4) {
      if ((char)param_1[5] != '\0') {
        if (DAT_3fcd5d3c == 0) {
          uVar2 = fw_esp_log_timestamp();
          fw_esp_log__gh_args8(1,&DAT_3c043b74,"E (%lu) %s: %s(%d): %s\n",uVar2,&DAT_3c043b74,
                       "ledc_timer_del",0x2e7,"LEDC is not initialized");
          return 0x103;
        }
        fw_xPortEnterCriticalTimeout(&DAT_3fca6190,0xffffffff);
        iVar7 = DAT_3fcd5d3c;
        iVar5 = DAT_3fcd5d3c + uVar4;
        if ((*(char *)(iVar5 + 0xc) == '\0') || (*(char *)(iVar5 + 8) == '\0')) {
          fw_vPortExitCritical(&DAT_3fca6190);
          uVar2 = fw_esp_log_timestamp();
          fw_esp_log__gh_args7(1,&DAT_3c043b74,
                       "E (%lu) %s: %s(%d): timer hasn\'t been configured, or it is still running, please stop it with ledc_timer_pause first\n"
                       ,uVar2,&DAT_3c043b74,"ledc_timer_del",0x307);
          return 0x103;
        }
        cVar1 = *(char *)(DAT_3fcd5d3c + 0x20);
        *(undefined1 *)(iVar5 + 0xc) = 0;
        if (cVar1 != '\0') {
          if (*(int *)(iVar7 + 4) == 9) {
            fw_esp_sleep_sub_mode_config(1,0);
            *(undefined1 *)(DAT_3fcd5d3c + 0x20) = 0;
            fw_vPortExitCritical(&DAT_3fca6190);
            return 0;
          }
          if (*(int *)(iVar7 + 4) == 0xb) {
            fw_esp_sleep_sub_mode_config(5,0);
            *(undefined1 *)(DAT_3fcd5d3c + 0x20) = 0;
          }
        }
        fw_vPortExitCritical(&DAT_3fca6190);
        return 0;
      }
      iVar5 = param_1[1];
      iVar7 = param_1[3];
      if ((0xd < iVar5 - 1U) || (iVar7 == 0 || 0xd < iVar5 - 1U)) {
        uVar2 = fw_esp_log_timestamp();
        fw_esp_log__gh_args7(1,&DAT_3c043b74,"E (%lu) %s: freq_hz=%lu duty_resolution=%lu\n",uVar2,
                     &DAT_3c043b74,iVar7,iVar5);
        return 0x102;
      }
      iVar3 = fw_ledc_speed_mode_ctx_create();
      if ((iVar3 == 0) && (DAT_3fcd5d3c == 0)) {
        return 0x101;
      }
      fw_xPortEnterCriticalTimeout(&DAT_3fca6190,0xffffffff);
      fw_vPortExitCritical(&DAT_3fca6190);
      iVar7 = fw_ledc_set_timer_div(uVar4,param_1[4],iVar7,iVar5);
      if (iVar7 == 0) {
        fw_ledc_timer_resume(0,uVar4);
        fw_ledc_timer_rst(0,uVar4);
        return 0;
      }
      return iVar7;
    }
    uVar2 = fw_esp_log_timestamp();
    pcVar8 = "E (%lu) %s: %s(%d): timer_num argument is invalid\n";
    uVar6 = 0x313;
  }
  else {
    uVar2 = fw_esp_log_timestamp();
    pcVar8 = "E (%lu) %s: %s(%d): speed_mode argument is invalid\n";
    uVar6 = 0x312;
  }
  fw_esp_log__gh_args7(1,&DAT_3c043b74,pcVar8,uVar2,&DAT_3c043b74,"ledc_timer_config",uVar6);
  return 0x102;
}

/* Native entry 0x4201cb28. 0 conflicting call view(s).
 * SHA-256 5fd9d34620267b3de5bcf88c9618094a9c4ed8db838157dd2766f920a8b32ea7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201cb28 FUN_4201cb28 */

undefined4 fw_ledc_update_duty(int param_1, uint param_2)
{
  int *piVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;

  if (param_1 == 0) {
    if (param_2 < 8) {
      if (DAT_3fcd5d3c != (int *)0x0) {
        fw_xPortInIsrContext();
        fw_xPortEnterCriticalTimeout(&DAT_3fca6190,0xffffffff);
        piVar1 = DAT_3fcd5d3c;
        puVar3 = (uint *)(param_2 * 0x14 + *DAT_3fcd5d3c__ptr);
        memw();
        uVar4 = *puVar3;
        memw();
        *puVar3 = uVar4 | 4;
        fw_ledc_hal_set_duty_start(piVar1,0,param_2);
        fw_ledc_hal_ls_channel_update(DAT_3fcd5d3c,0,param_2);
        fw_xPortInIsrContext();
        fw_vPortExitCritical(&DAT_3fca6190);
        return 0;
      }
      if (DAT_3fca5bc0 != 0) {
        uVar2 = fw_esp_log_timestamp();
        ets_printf("E (%lu) %s: %s(%d): %s\n",uVar2,&DAT_3c043b74,"ledc_update_duty",0x407,
                   "LEDC is not initialized");
      }
      return 0x103;
    }
    if (DAT_3fca5bc0 != 0) {
      uVar2 = fw_esp_log_timestamp();
      ets_printf("E (%lu) %s: %s(%d): channel argument is invalid\n",uVar2,&DAT_3c043b74,
                 "ledc_update_duty",0x406);
    }
  }
  else if (DAT_3fca5bc0 != 0) {
    uVar2 = fw_esp_log_timestamp();
    ets_printf("E (%lu) %s: %s(%d): speed_mode argument is invalid\n",uVar2,&DAT_3c043b74,
               "ledc_update_duty",0x405);
  }
  return 0x102;
}

/* Native entry 0x4201cc04. 2 conflicting call view(s).
 * SHA-256 acce7fe8e1fe673508c512cf3711434265c6447515d92eabd04b62f87e0a4e7f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201cc04 FUN_4201cc04 */

undefined4 fw_ledc_set_duty_with_hpoint(int param_1, uint param_2, undefined4 param_3, uint param_4)
{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;

  if (param_1 == 0) {
    if (param_2 < 8) {
      if (param_4 < 0x4000) {
        if (DAT_3fcd5d3c == 0) {
          uVar1 = fw_esp_log_timestamp();
          fw_esp_log__gh_args8(1,&DAT_3c043b74,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c043b74,
                       "ledc_set_duty_with_hpoint",0x43a,"LEDC is not initialized");
          return 0x103;
        }
        fw__ledc_fade_hw_acquire(0,param_2);
        fw_xPortEnterCriticalTimeout(&DAT_3fca6190,0xffffffff);
        fw_ledc_duty_config(param_2,param_4,param_3,1,1,1,0);
        fw_vPortExitCritical(&DAT_3fca6190);
        if (*(int *)(&DAT_3fcd5d1c + param_2 * 4) != 0) {
          fw_xQueueGenericSend(*(undefined4 *)(*(int *)(&DAT_3fcd5d1c + param_2 * 4) + 0x18),0,0,0);
        }
        return 0;
      }
      uVar1 = fw_esp_log_timestamp();
      pcVar3 = "E (%lu) %s: %s(%d): hpoint argument is invalid\n";
      uVar2 = 0x439;
    }
    else {
      uVar1 = fw_esp_log_timestamp();
      pcVar3 = "E (%lu) %s: %s(%d): channel argument is invalid\n";
      uVar2 = 0x438;
    }
  }
  else {
    uVar1 = fw_esp_log_timestamp();
    pcVar3 = "E (%lu) %s: %s(%d): speed_mode argument is invalid\n";
    uVar2 = 0x437;
  }
  fw_esp_log__gh_args7(1,&DAT_3c043b74,pcVar3,uVar1,&DAT_3c043b74,"ledc_set_duty_with_hpoint",uVar2);
  return 0x102;
}

/* Native entry 0x4201cce8. 5 conflicting call view(s).
 * SHA-256 565fa1dfaaeedf048ff7125b4bf485e50deebe62f05cf7c59501eec2eca09b7e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201cce8 FUN_4201cce8 */

undefined4 fw_ledc_channel_config(uint *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;

  if (param_1 == (uint *)0x0) {
    uVar2 = fw_esp_log_timestamp();
    pcVar12 = "E (%lu) %s: %s(%d): ledc_conf argument is invalid\n";
    uVar6 = 0x35e;
  }
  else {
    uVar3 = param_1[2];
    if (uVar3 < 8) {
      if (param_1[1] == 0) {
        if ((char)param_1[9] != '\0') {
          if (DAT_3fcd5d3c == (int *)0x0) {
            uVar2 = fw_esp_log_timestamp();
            fw_esp_log__gh_args8(1,&DAT_3c043b74,"E (%lu) %s: %s(%d): %s\n",uVar2,&DAT_3c043b74,
                         "ledc_channel_del",0x349,"LEDC is not initialized");
            return 0x103;
          }
          fw_xPortEnterCriticalTimeout(&DAT_3fca6190,0xffffffff);
          uVar7 = DAT_3fcd5d3c__ptr[uVar3 * 2 + 10];
          uVar11 = DAT_3fcd5d3c__ptr[uVar3 * 2 + 0xb];
          if (uVar7 != 0 || uVar11 != 0) {
            do {
              iVar4 = LZCOUNT(-uVar7 & uVar7) + -0x20;
              if (uVar7 == 0) {
                iVar4 = 0;
                if (uVar11 != 0) {
                  iVar4 = LZCOUNT(-uVar11 & uVar11) + -0x40;
                  goto LAB_4201cdd1;
                }
              }
              else {
LAB_4201cdd1:
                iVar4 = -iVar4;
              }
              uVar7 = iVar4 - 1;
              fw_gpio_output_disable(uVar7);
              uVar11 = 1U << 0x20 - (0x20 - (uVar7 & 0x1f));
              if ((uVar7 & 0x20) == 0) {
                uVar7 = uVar11;
                uVar11 = 0;
              }
              else {
                uVar7 = 0;
              }
              fw_esp_gpio_revoke__gh_args2(uVar7,uVar11);
              piVar1 = DAT_3fcd5d3c;
              uVar7 = uVar7 & DAT_3fcd5d3c__ptr[uVar3 * 2 + 10] ^ DAT_3fcd5d3c__ptr[uVar3 * 2 + 10];
              uVar11 = uVar11 & DAT_3fcd5d3c__ptr[uVar3 * 2 + 0xb] ^ DAT_3fcd5d3c__ptr[uVar3 * 2 + 0xb];
              DAT_3fcd5d3c__ptr[uVar3 * 2 + 10] = uVar7;
              piVar1[uVar3 * 2 + 0xb] = uVar11;
            } while (uVar7 != 0 || uVar11 != 0);
          }
          fw_vPortExitCritical(&DAT_3fca6190);
          return 0;
        }
        uVar7 = *param_1;
        if (uVar7 < 0x31) {
          uVar11 = (0xfffc0000U << 0x20 - (0x20 - ((uVar7 ^ 0xffffffff) & 0x1f))) +
                   (0x3c00000U >> (uVar7 & 0x1f));
          if ((uVar7 >> 5 & 1) != 0) {
            uVar11 = -0x20000 >> (uVar7 & 0x1f);
          }
          if ((uVar11 & 1) == 0) {
            uVar11 = param_1[4];
            if (uVar11 < 4) {
              if (param_1[7] < 3) {
                if (param_1[7] == 1) {
                  uVar2 = fw_esp_log_timestamp();
                  fw_esp_log__gh_args7(1,&DAT_3c043b74,
                               "E (%lu) %s: %s(%d): register back up is not supported\n",uVar2,
                               &DAT_3c043b74,"ledc_channel_config",0x371);
                  return 0x106;
                }
                uVar8 = param_1[5];
                uVar5 = param_1[8];
                uVar9 = param_1[6];
                iVar4 = fw_ledc_speed_mode_ctx_create();
                if (iVar4 == 0) {
                  if (DAT_3fcd5d3c == (int *)0x0) {
                    return 0x101;
                  }
                }
                else {
                  fw_xPortEnterCriticalTimeout(&DAT_3fca6190,0xffffffff);
                  if (DAT_3fcd5d3c__ptr[1] == -1) {
                    fw_esp_clk_tree_enable_src(9,1);
                    iVar4 = *DAT_3fcd5d3c__ptr;
                    memw();
                    uVar10 = *(uint *)(iVar4 + 0xd0);
                    memw();
                    *(uint *)(iVar4 + 0xd0) = uVar10 & 0xfffffffc | 2;
                  }
                  fw_vPortExitCritical(&DAT_3fca6190);
                }
                fw_xPortEnterCriticalTimeout(&DAT_3fca6190,0xffffffff);
                fw_vPortExitCritical(&DAT_3fca6190);
                fw_ledc_set_duty_with_hpoint(0,uVar3,uVar8,uVar9);
                fw_ledc_update_duty(0,uVar3);
                fw_ledc_bind_channel_timer(0,uVar3,uVar11);
                fw__ledc_set_pin(uVar7,uVar5 & 1,uVar3);
                fw_xPortEnterCriticalTimeout(&DAT_3fca6190,0xffffffff);
                piVar1 = DAT_3fcd5d3c;
                uVar5 = param_1[7];
                if (uVar5 != 1) {
                  if (uVar5 == 0) {
                    if (DAT_3fcd5d3c__ptr[4] != 3) goto LAB_4201cf9a;
                  }
                  else {
                    if (uVar5 != 2) goto LAB_4201cf9a;
                    *(undefined1 *)((int)DAT_3fcd5d3c + uVar3 + 0x14) = 1;
                  }
                  piVar1[4] = uVar5;
                }
LAB_4201cf9a:
                fw_vPortExitCritical(&DAT_3fca6190);
                if (param_1[7] == 2) {
                  fw_xPortEnterCriticalTimeout(&DAT_3fca6190,0xffffffff);
                  iVar4 = fw_ledc_timer_clk_src_set_xpd_in_sleep(uVar11);
                  fw_vPortExitCritical(&DAT_3fca6190);
                  if (iVar4 != 0) {
                    uVar2 = fw_esp_log_timestamp();
                    fw_esp_log__gh_args5(2,&DAT_3c043b74,
                                 "W (%lu) %s: the binded timer can\'t keep alive in sleep\n",uVar2,
                                 &DAT_3c043b74);
                  }
                  fw_gpio_sleep_sel_dis(uVar7);
                }
                return 0;
              }
              uVar2 = fw_esp_log_timestamp();
              pcVar12 = "E (%lu) %s: %s(%d): sleep_mode argument is invalid\n";
              uVar6 = 0x36f;
            }
            else {
              uVar2 = fw_esp_log_timestamp();
              pcVar12 = "E (%lu) %s: %s(%d): timer_select argument is invalid\n";
              uVar6 = 0x36e;
            }
            goto LAB_4201cd1c;
          }
        }
        uVar2 = fw_esp_log_timestamp();
        pcVar12 = "E (%lu) %s: %s(%d): gpio_num argument is invalid\n";
        uVar6 = 0x36d;
      }
      else {
        uVar2 = fw_esp_log_timestamp();
        pcVar12 = "E (%lu) %s: %s(%d): speed_mode argument is invalid\n";
        uVar6 = 0x367;
      }
    }
    else {
      uVar2 = fw_esp_log_timestamp();
      pcVar12 = "E (%lu) %s: %s(%d): ledc_channel argument is invalid\n";
      uVar6 = 0x366;
    }
  }
LAB_4201cd1c:
  fw_esp_log__gh_args7(1,&DAT_3c043b74,pcVar12,uVar2,&DAT_3c043b74,"ledc_channel_config",uVar6);
  return 0x102;
}

/* Native entry 0x4201cff8. 2 conflicting call view(s).
 * SHA-256 08e5ca7fcee0ef6e8f5e762b58fd15cb6ceeea0082d9697e2d1c034e26f7d7cd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201cff8 FUN_4201cff8 */

undefined4 fw_ledc_set_duty(int param_1, uint param_2, int param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;

  if (param_1 == 0) {
    if (param_2 < 8) {
      if (DAT_3fcd5d3c == 0) {
        uVar1 = fw_esp_log_timestamp();
        fw_esp_log__gh_args8(1,&DAT_3c043b74,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c043b74,"ledc_set_duty",
                     0x450,"LEDC is not initialized");
        return 0x103;
      }
      fw__ledc_fade_hw_acquire(0,param_2);
      fw_xPortEnterCriticalTimeout(&DAT_3fca6190,0xffffffff);
      if (-1 < param_3) {
        fw_ledc_hal_set_duty_int_part(DAT_3fcd5d3c,0,param_2,param_3);
      }
      fw_ledc_hal_set_fade_param(DAT_3fcd5d3c,0,param_2,0,1,1,0,1);
      fw_vPortExitCritical(&DAT_3fca6190);
      if (*(int *)(&DAT_3fcd5d1c + param_2 * 4) != 0) {
        fw_xQueueGenericSend(*(undefined4 *)(*(int *)(&DAT_3fcd5d1c + param_2 * 4) + 0x18),0,0,0);
      }
      return 0;
    }
    uVar1 = fw_esp_log_timestamp();
    pcVar3 = "E (%lu) %s: %s(%d): channel argument is invalid\n";
    uVar2 = 0x44f;
  }
  else {
    uVar1 = fw_esp_log_timestamp();
    pcVar3 = "E (%lu) %s: %s(%d): speed_mode argument is invalid\n";
    uVar2 = 0x44e;
  }
  fw_esp_log__gh_args7(1,&DAT_3c043b74,pcVar3,uVar1,&DAT_3c043b74,"ledc_set_duty",uVar2);
  return 0x102;
}

