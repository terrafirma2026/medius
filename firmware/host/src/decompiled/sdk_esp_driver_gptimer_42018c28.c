/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42018c28. 0 conflicting call view(s).
 * SHA-256 7a69de52cef3fcf9cce37beb1ab60975c2ac8518cb3f9e53a85dd3fb9e75c45a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018c28 FUN_42018c28 */

int * fw_gptimer_acquire_group_handle(int param_1)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint uVar7;

  fw__lock_acquire(&DAT_3fcc3a0c);
  iVar1 = param_1 * 4;
  piVar2 = *(int **)(&DAT_3fcc3a10 + iVar1);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)fw_heap_caps_calloc(1,0x14,0x804);
    if (piVar2 == (int *)0x0) {
      fw__lock_release(&DAT_3fcc3a0c);
    }
    else {
      *(int **)(&DAT_3fcc3a10 + iVar1) = piVar2;
      iVar4 = *(int *)(&DAT_3fcc3a18 + iVar1);
      *piVar2 = param_1;
      piVar2[1] = -0x4cc00001;
      piVar2[2] = 0;
      *(int *)(&DAT_3fcc3a18 + iVar1) = iVar4 + 1;
      fw__lock_release(&DAT_3fcc3a0c);
      uVar5 = *(undefined4 *)(&DAT_3c05216c + param_1 * 0x18);
      iVar1 = fw_periph_rcc_acquire_enter(uVar5);
      if (iVar1 == 0) {
        if (param_1 == 0) {
          memw();
          uVar3 = SYSTEM_PERIP_CLK_EN0_REG;
          puVar6 = &DR_REG_TIMERGROUP0_BASE;
          memw();
          SYSTEM_PERIP_CLK_EN0_REG = uVar3 | 0x2000;
          memw();
          uVar3 = SYSTEM_PERIP_RST_EN0_REG;
          memw();
          SYSTEM_PERIP_RST_EN0_REG = uVar3 | 0x2000;
          memw();
          uVar3 = SYSTEM_PERIP_RST_EN0_REG;
          uVar7 = 0xffffdfff;
        }
        else {
          memw();
          uVar3 = SYSTEM_PERIP_CLK_EN0_REG;
          puVar6 = &DR_REG_TIMERGROUP1_BASE;
          memw();
          SYSTEM_PERIP_CLK_EN0_REG = uVar3 | 0x8000;
          memw();
          uVar3 = SYSTEM_PERIP_RST_EN0_REG;
          memw();
          SYSTEM_PERIP_RST_EN0_REG = uVar3 | 0x8000;
          memw();
          uVar3 = SYSTEM_PERIP_RST_EN0_REG;
          uVar7 = 0xffff7fff;
        }
        memw();
        SYSTEM_PERIP_RST_EN0_REG = uVar3 & uVar7;
        memw();
        uVar3 = puVar6[0x12];
        memw();
        puVar6[0x12] = uVar3 & 0xffffbfff;
      }
      fw_periph_rcc_acquire_exit(uVar5,iVar1);
    }
  }
  else {
    *(int *)(&DAT_3fcc3a18 + iVar1) = *(int *)(&DAT_3fcc3a18 + iVar1) + 1;
    fw__lock_release(&DAT_3fcc3a0c);
  }
  return piVar2;
}

/* Native entry 0x42018d2c. 3 conflicting call view(s).
 * SHA-256 733a0c9884c7e548506dbbbc602b09cb936a31916e7d8c6d6eb84fe1273cbbbc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018d2c FUN_42018d2c */

void fw_gptimer_release_group_handle(int *param_1)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  iVar3 = *param_1;
  fw__lock_acquire(&DAT_3fcc3a0c);
  iVar2 = iVar3 * 4;
  iVar4 = *(int *)(&DAT_3fcc3a18 + iVar2);
  *(int *)(&DAT_3fcc3a18 + iVar2) = iVar4 + -1;
  if (iVar4 + -1 == 0) {
    if (*(int *)(&DAT_3fcc3a10 + iVar2) == 0) {
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args4(0,0,0,0);
    }
    *(undefined4 *)(&DAT_3fcc3a10 + iVar2) = 0;
    fw__lock_release__gh_args0();
    uVar5 = *(undefined4 *)(&DAT_3c05216c + iVar3 * 0x18);
    iVar2 = fw_periph_rcc_release_enter(uVar5);
    if (iVar2 == 0) {
      memw();
      uVar1 = SYSTEM_PERIP_CLK_EN0_REG;
      if (iVar3 == 0) {
        memw();
        SYSTEM_PERIP_CLK_EN0_REG = uVar1 & 0xffffdfff;
      }
      else {
        memw();
        SYSTEM_PERIP_CLK_EN0_REG = uVar1 & 0xffff7fff;
      }
    }
    fw_periph_rcc_release_exit(uVar5,iVar2);
    fw_free(param_1);
  }
  else {
    fw__lock_release__gh_args0();
  }
  return;
}

/* Native entry 0x42018dbc. 2 conflicting call view(s).
 * SHA-256 2ffe28fa2d8d98a5859a9d89d9d01b3505851ced7c5ba8eace97ee48c7b13b8a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018dbc FUN_42018dbc */

int fw_gptimer_select_periph_clock(undefined4 *param_1, int param_2, uint param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2c[4];
      uint uStack_2c;
      uint uStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;

  piVar5 = (int *)*param_1;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  iVar3 = *piVar5;
  iVar4 = param_1[1];
  frame.uStack_2c = 0;
  iVar1 = fw_esp_clk_tree_enable_src(param_2,1);
  if (iVar1 == 0) {
    param_1[0x12] = param_2;
    iVar1 = fw_esp_clk_tree_src_get_freq_hz(param_2,0,&frame.uStack_2c);
    if (iVar1 == 0) {
      fw_periph_rcc_enter();
      puVar7 = &DR_REG_TIMERGROUP0_BASE;
      if (iVar3 != 0) {
        puVar7 = &DR_REG_TIMERGROUP1_BASE;
      }
      if (param_2 == 4) {
        memw();
        uVar8 = puVar7[iVar4 * 9];
        memw();
        puVar7[iVar4 * 9] = uVar8 & 0xfffffdff;
      }
      else {
        if (param_2 != 0xb) goto LAB_42018e9c;
        memw();
        uVar8 = puVar7[iVar4 * 9];
        memw();
        puVar7[iVar4 * 9] = uVar8 | 0x200;
      }
      fw_periph_rcc_exit();
      uVar8 = frame.uStack_2c / param_3;
      if (0xfffe < uVar8 - 2) {
LAB_42018e9c:
                    /* WARNING: Subroutine does not return */
        fw_abort();
      }
      puVar7 = (uint *)(iVar4 * 0x24 + param_1[9]);
      memw();
      uVar9 = *puVar7;
      memw();
      memw();
      uVar11 = 0;
      if (uVar8 != 0x10000) {
        uVar11 = uVar8;
      }
      frame.uStack_28 = uVar9 & 0xe0001fff | (uVar11 & 0xffff) << 0xd;
      memw();
      memw();
      memw();
      *puVar7 = frame.uStack_28;
      memw();
      uVar11 = *puVar7;
      memw();
      *puVar7 = uVar11 | 0x1000;
      param_1[2] = frame.uStack_2c / uVar8;
      if (frame.uStack_2c / uVar8 != param_3) {
        uVar2 = fw_esp_log_timestamp();
        fw_esp_log__gh_args7(2,"gptimer","W (%lu) %s: resolution lost, expect %lu, real %lu\n",uVar2,
                     "gptimer",param_3,param_1[2]);
      }
      goto LAB_42018f15;
    }
    uVar2 = fw_esp_log_timestamp();
    pcVar10 = "E (%lu) %s: %s(%d): get clock source frequency failed\n";
    uVar6 = 0x62;
  }
  else {
    uVar2 = fw_esp_log_timestamp();
    pcVar10 = "E (%lu) %s: %s(%d): clock source enable failed\n";
    uVar6 = 0x5e;
  }
  fw_esp_log__gh_args7(1,"gptimer",pcVar10,uVar2,"gptimer","gptimer_select_periph_clock",uVar6);
LAB_42018f15:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4202a028. 2 conflicting call view(s).
 * SHA-256 664d7661e27bd15d815c07c7299c33aa6477c5524df20f6e92a2de34672465da */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202a028 FUN_4202a028 */

int fw_gptimer_destroy(int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;

  if ((param_1[0x12] == 0) || (iVar1 = fw_esp_clk_tree_enable_src(param_1[0x12],0), iVar1 == 0)) {
    if ((param_1[0xd] == 0) || (iVar1 = fw_esp_intr_free__gh_args0(), iVar1 == 0)) {
      iVar1 = *param_1;
      if (iVar1 != 0) {
        iVar3 = param_1[1];
        fw_xPortEnterCriticalTimeout(iVar1 + 4,0xffffffff);
        *(undefined4 *)(iVar3 * 4 + iVar1 + 0xc) = 0;
        fw_vPortExitCritical(iVar1 + 4);
        fw_gptimer_release_group_handle(iVar1);
      }
      fw_free(param_1);
      return 0;
    }
    uVar2 = fw_esp_log_timestamp();
    pcVar5 = "E (%lu) %s: %s(%d): delete interrupt service failed\n";
    uVar4 = 0x80;
  }
  else {
    uVar2 = fw_esp_log_timestamp();
    pcVar5 = "E (%lu) %s: %s(%d): clock source disable failed\n";
    uVar4 = 0x78;
  }
  fw_esp_log__gh_args7(1,"gptimer",pcVar5,uVar2,"gptimer","gptimer_destroy",uVar4);
  return iVar1;
}

/* Native entry 0x4202a0c0. 8 conflicting call view(s).
 * SHA-256 10e2ae9be61fba9aae32fa3a8807f98ff30e1de508281ad2ec5c2ed18e2c055c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202a0c0 FUN_4202a0c0 */

int fw_gptimer_new_timer(undefined4 *param_1, int *param_2)
{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  byte bVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  undefined8 uVar14;
  int iStack_28;

  if ((param_1 == (undefined4 *)0x0) || (param_2 == (int *)0x0 || param_1 == (undefined4 *)0x0)) {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,"gptimer","E (%lu) %s: %s(%d): invalid argument\n",uVar2,"gptimer",
                 "gptimer_new_timer",0x8d);
  }
  else {
    if (param_1[2] == 0) {
      uVar2 = fw_esp_log_timestamp();
      uVar8 = param_1[2];
      pcVar13 = "E (%lu) %s: %s(%d): invalid timer resolution:%lu\n";
      uVar9 = 0x8e;
    }
    else {
      if ((param_1[3] == 0) || ((1U << ((byte)param_1[3] & 0x1f) & 0xfffffff1) == 0)) {
        bVar5 = *(byte *)(param_1 + 4);
        if ((bVar5 & 2) != 0) {
          uVar2 = fw_esp_log_timestamp();
          fw_esp_log__gh_args7(1,"gptimer","E (%lu) %s: %s(%d): not able to power down in light sleep\n",
                       uVar2,"gptimer","gptimer_new_timer",0x96);
          return 0x106;
        }
        piVar3 = (int *)fw_heap_caps_calloc(1,0x50,0x804);
        bVar5 = bVar5 & 2;
        if (piVar3 == (int *)0x0) {
          uVar2 = fw_esp_log_timestamp();
          fw_esp_log__gh_args7(1,"gptimer","E (%lu) %s: %s(%d): no mem for gptimer\n",uVar2,"gptimer",
                       "gptimer_new_timer",0x9b);
          return 0x101;
        }
        while( true ) {
          puVar4 = (undefined4 *)fw_gptimer_acquire_group_handle(bVar5);
          puVar7 = puVar4 + 1;
          if (puVar4 == (undefined4 *)0x0) {
            uVar2 = fw_esp_log_timestamp();
            fw_esp_log__gh_args8(1,"gptimer","E (%lu) %s: %s(%d): no mem for group (%d)\n",uVar2,"gptimer",
                         "gptimer_register_to_group",0x32,bVar5);
            iVar6 = 0x101;
            goto LAB_4202a279;
          }
          fw_xPortEnterCriticalTimeout(puVar7,0xffffffff);
          if (puVar4[3] == 0) break;
          if (puVar4[4] == 0) {
            iStack_28 = 1;
            goto LAB_4202a210;
          }
          fw_vPortExitCritical(puVar7);
          fw_gptimer_release_group_handle(puVar4);
          bVar1 = bVar5 == 1;
          bVar5 = 1;
          if (bVar1) {
            uVar2 = fw_esp_log_timestamp();
            fw_esp_log__gh_args7(1,"gptimer","E (%lu) %s: %s(%d): no free timer\n",uVar2,"gptimer",
                         "gptimer_register_to_group",0x45);
            iVar6 = 0x105;
LAB_4202a279:
            uVar2 = fw_esp_log_timestamp();
            fw_esp_log__gh_args7(1,"gptimer","E (%lu) %s: %s(%d): register timer failed\n",uVar2,"gptimer",
                         "gptimer_new_timer",0x9d);
LAB_4202a358:
            fw_gptimer_destroy(piVar3);
            return iVar6;
          }
        }
        iStack_28 = 0;
LAB_4202a210:
        puVar4[iStack_28 + 3] = piVar3;
        fw_vPortExitCritical(puVar7);
        uVar2 = *puVar4;
        piVar3[1] = iStack_28;
        *piVar3 = (int)puVar4;
        fw_timer_hal_init(piVar3 + 9,uVar2,iStack_28);
        uVar14 = fw_gptimer_select_periph_clock(piVar3,*param_1,param_1[2]);
        iVar6 = (int)uVar14;
        if (iVar6 == 0) {
          fw_timer_hal_set_counter_value(piVar3 + 9,(int)((ulonglong)uVar14 >> 0x20),0,0);
          iVar6 = param_1[1];
          puVar10 = (uint *)(iStack_28 * 0x24 + piVar3[9]);
          memw();
          uVar11 = *puVar10;
          memw();
          *puVar10 = uVar11 & 0xbfffffff | (uint)(iVar6 == 1) << 0x1e;
          fw_xPortEnterCriticalTimeout(puVar7,0xffffffff);
          iVar6 = piVar3[9];
          memw();
          uVar12 = *(uint *)(iVar6 + 0x70);
          uVar11 = 1U << 0x20 - (0x20 - iStack_28);
          memw();
          *(uint *)(iVar6 + 0x70) = uVar11 & uVar12 ^ uVar12;
          memw();
          *(uint *)(iVar6 + 0x7c) = uVar11;
          fw_vPortExitCritical(puVar7);
          piVar3[0xf] = 0;
          piVar3[0xe] = -0x4cc00001;
          memw();
          piVar3[0xb] = 0;
          uVar2 = param_1[4];
          iVar6 = param_1[3];
          piVar3[8] = param_1[1];
          piVar3[0xc] = iVar6;
          *(byte *)(piVar3 + 0x13) = *(byte *)(piVar3 + 0x13) & 0xfe | (byte)uVar2 & 1;
          *param_2 = (int)piVar3;
          return 0;
        }
        uVar2 = fw_esp_log_timestamp();
        fw_esp_log__gh_args7(1,"gptimer","E (%lu) %s: %s(%d): set periph clock failed\n",uVar2,"gptimer",
                     "gptimer_new_timer",0xab);
        goto LAB_4202a358;
      }
      uVar2 = fw_esp_log_timestamp();
      uVar8 = param_1[3];
      pcVar13 = "E (%lu) %s: %s(%d): invalid interrupt priority:%d\n";
      uVar9 = 0x90;
    }
    fw_esp_log__gh_args8(1,"gptimer",pcVar13,uVar2,"gptimer","gptimer_new_timer",uVar9,uVar8);
  }
  return 0x102;
}

/* Native entry 0x4202a364. 3 conflicting call view(s).
 * SHA-256 6cb20bac49d5a9b414d9ba6a7ecf421a42de686e81bc7b63a5d926c911ee4758 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202a364 FUN_4202a364 */

int fw_gptimer_del_timer(int param_1)
{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,"gptimer","E (%lu) %s: %s(%d): invalid argument\n",uVar1,"gptimer",
                 "gptimer_del_timer",0xca);
    iVar2 = 0x102;
  }
  else {
    memw();
    iVar2 = *(int *)(param_1 + 0x2c);
    memw();
    if (iVar2 == 0) {
      fw_periph_rcc_enter();
      fw_periph_rcc_exit();
      fw_timer_hal_deinit(param_1 + 0x24);
      iVar2 = fw_gptimer_destroy(param_1);
      if (iVar2 != 0) {
        uVar1 = fw_esp_log_timestamp();
        fw_esp_log__gh_args7(1,"gptimer","E (%lu) %s: %s(%d): destroy gptimer failed\n",uVar1,"gptimer",
                     "gptimer_del_timer",0xd7);
      }
    }
    else {
      uVar1 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,"gptimer","E (%lu) %s: %s(%d): timer not in init state\n",uVar1,"gptimer",
                   "gptimer_del_timer",0xcb);
      iVar2 = 0x103;
    }
  }
  return iVar2;
}

/* Native entry 0x4202a408. 0 conflicting call view(s).
 * SHA-256 08968a839ef5bdbacb4c690f8bbeb56980f59a66259ad5ca590cdf875bfb7fa5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202a408 FUN_4202a408 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_gptimer_get_raw_count(int param_1, undefined8 *param_2)
{
  undefined4 uVar1;
  undefined8 uVar2;

  if ((param_1 == 0) || (param_2 == (undefined8 *)0x0 || param_1 == 0)) {
    uVar1 = 0x102;
  }
  else {
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(param_1 + 0x38,0xffffffff);
    uVar2 = fw_timer_hal_capture_and_get_counter_value(param_1 + 0x24);
    *param_2 = uVar2;
    fw_xPortInIsrContext();
    fw_vPortExitCritical(param_1 + 0x38);
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x4202a458. 3 conflicting call view(s).
 * SHA-256 29bdd5b48d1ba2fd0aca1b1c8dc05a5b352f449e8d9587b5ad205b06fe3e9425 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202a458 FUN_4202a458 */

int fw_gptimer_register_event_callbacks(undefined4 *param_1, int *param_2, undefined4 param_3)
{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  if ((param_1 == (undefined4 *)0x0) || (param_2 == (int *)0x0 || param_1 == (undefined4 *)0x0)) {
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,"gptimer","E (%lu) %s: %s(%d): invalid argument\n",uVar1,"gptimer",
                 "gptimer_register_event_callbacks",0x10a);
    return 0x102;
  }
  piVar4 = (int *)*param_1;
  if (param_1[0xd] == 0) {
    iVar2 = *piVar4;
    uVar7 = param_1[1];
    memw();
    iVar6 = param_1[0xb];
    memw();
    if (iVar6 != 0) {
      uVar1 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,"gptimer","E (%lu) %s: %s(%d): timer not in init state\n",uVar1,"gptimer",
                   "gptimer_register_event_callbacks",0x11a);
      return 0x103;
    }
    uVar3 = 0x900;
    if ((*(byte *)(param_1 + 0x13) & 1) == 0) {
      uVar3 = 0x800;
    }
    uVar5 = uVar3 | 1U << 0x20 - (0x20 - (param_1[0xc] & 0x1f));
    if (param_1[0xc] == 0) {
      uVar5 = uVar3;
    }
    iVar2 = fw_esp_intr_alloc_intrstatus(*(undefined4 *)(&DAT_3c052170 + uVar7 * 0xc + iVar2 * 0x18),uVar5,
                         param_1[9] + 0x78,1U << 0x20 - (0x20 - (uVar7 & 0x1f)),fw_gptimer_default_isr,param_1
                         ,param_1 + 0xd);
    if (iVar2 != 0) {
      uVar1 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,"gptimer","E (%lu) %s: %s(%d): install interrupt service failed\n",uVar1,
                   "gptimer","gptimer_register_event_callbacks",0x120);
      return iVar2;
    }
  }
  piVar4 = piVar4 + 1;
  fw_xPortEnterCriticalTimeout(piVar4,0xffffffff);
  iVar2 = param_1[9];
  uVar7 = 1U << 0x20 - (0x20 - (param_1[1] & 0x1f));
  if (*param_2 == 0) {
    memw();
    uVar3 = *(uint *)(iVar2 + 0x70);
    memw();
    *(uint *)(iVar2 + 0x70) = uVar7 & uVar3 ^ uVar3;
  }
  else {
    memw();
    uVar3 = *(uint *)(iVar2 + 0x70);
    memw();
    *(uint *)(iVar2 + 0x70) = uVar7 | uVar3;
  }
  fw_vPortExitCritical(piVar4);
  param_1[0x10] = *param_2;
  param_1[0x11] = param_3;
  return 0;
}

/* Native entry 0x4202a5a4. 0 conflicting call view(s).
 * SHA-256 1acdf1512ded2819aeb18f292465677994f6ddb4007fd23f4de85d05822fe0aa */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202a5a4 FUN_4202a5a4 */

undefined4 fw_gptimer_set_alarm_action(int param_1, int *param_2)
{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;

  if (param_1 == 0) {
LAB_4202a6e0:
    uVar1 = 0x102;
  }
  else {
    if (param_2 == (int *)0x0) {
      fw_xPortInIsrContext();
      fw_xPortEnterCriticalTimeout(param_1 + 0x38,0xffffffff);
      *(byte *)(param_1 + 0x4c) = *(byte *)(param_1 + 0x4c) & 0xf9;
      fw_xPortInIsrContext();
    }
    else {
      if ((((*(byte *)(param_2 + 4) & 1) != 0) && (*param_2 == param_2[2])) &&
         (param_2[1] == param_2[3])) goto LAB_4202a6e0;
      fw_xPortInIsrContext();
      fw_xPortEnterCriticalTimeout(param_1 + 0x38,0xffffffff);
      iVar2 = param_2[4];
      uVar7 = param_2[1];
      uVar4 = param_2[3];
      iVar9 = param_2[2];
      iVar8 = *param_2;
      *(uint *)(param_1 + 0x14) = uVar4;
      iVar5 = *(int *)(param_1 + 4) * 0x24 + *(int *)(param_1 + 0x24);
      *(int *)(param_1 + 0x10) = iVar9;
      *(int *)(param_1 + 0x18) = iVar8;
      *(uint *)(param_1 + 0x1c) = uVar7;
      *(byte *)(param_1 + 0x4c) = ((byte)iVar2 & 1) * '\x02' | 4 | *(byte *)(param_1 + 0x4c) & 0xf9;
      memw();
      uVar3 = *(uint *)(iVar5 + 0x1c);
      memw();
      *(int *)(iVar5 + 0x1c) = (int)(CONCAT44(uVar3 >> 0x16,uVar4 << 10) >> 10);
      memw();
      *(int *)(iVar5 + 0x18) = iVar9;
      memw();
      uVar3 = *(uint *)(iVar5 + 0x14);
      memw();
      *(int *)(iVar5 + 0x14) = (int)(CONCAT44(uVar3 >> 0x16,uVar7 << 10) >> 10);
      memw();
      *(int *)(iVar5 + 0x10) = iVar8;
      fw_xPortInIsrContext();
    }
    iVar2 = param_1 + 0x38;
    fw_vPortExitCritical(iVar2);
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(iVar2,0xffffffff);
    puVar6 = (uint *)(*(int *)(param_1 + 4) * 0x24 + *(int *)(param_1 + 0x24));
    uVar4 = *(uint *)(param_1 + 0x4c);
    memw();
    uVar3 = *puVar6;
    uVar7 = *(uint *)(param_1 + 0x4c);
    memw();
    *puVar6 = uVar3 & 0xdfffffff | (uVar4 >> 1 & 1) << 0x1d;
    memw();
    uVar3 = *puVar6;
    memw();
    *puVar6 = uVar3 & 0xfffffbff | (uVar7 >> 2 & 1) << 10;
    fw_xPortInIsrContext();
    fw_vPortExitCritical(iVar2);
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x4202a6e8. 4 conflicting call view(s).
 * SHA-256 99772525714f56b5b2438d5a15760bae84dcc7b2a7818e21e3537cc95377ce64 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202a6e8 FUN_4202a6e8 */

int fw_gptimer_enable(int param_1)
{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,"gptimer","E (%lu) %s: %s(%d): invalid argument\n",uVar1,"gptimer",
                 "gptimer_enable",0x15b);
    iVar2 = 0x102;
  }
  else if (*(int *)(param_1 + 0x2c) == 0) {
    *(int *)(param_1 + 0x2c) = 1;
    iVar2 = 0;
    if ((*(int *)(param_1 + 0x34) != 0) && (iVar2 = fw_esp_intr_enable__gh_args0(), iVar2 != 0)) {
      uVar1 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,"gptimer","E (%lu) %s: %s(%d): enable interrupt service failed\n",uVar1,
                   "gptimer","gptimer_enable",0x16a);
    }
  }
  else {
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,"gptimer","E (%lu) %s: %s(%d): timer not in init state\n",uVar1,"gptimer",
                 "gptimer_enable",0x15e);
    iVar2 = 0x103;
  }
  return iVar2;
}

/* Native entry 0x4202a77c. 0 conflicting call view(s).
 * SHA-256 47c74569e33ce548a8dcd7babbf30e2b2fcd583ccba86071b91ed8eb3058f69f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202a77c FUN_4202a77c */

undefined4 fw_gptimer_start(int param_1)
{
  undefined4 uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  if (param_1 == 0) {
    uVar1 = 0x102;
  }
  else {
    memw();
    iVar3 = *(int *)(param_1 + 0x2c);
    memw();
    if (iVar3 != 2) {
      if (*(int *)(param_1 + 0x2c) != 1) {
        return 0x103;
      }
      *(int *)(param_1 + 0x2c) = 3;
      fw_xPortInIsrContext();
      fw_xPortEnterCriticalTimeout(param_1 + 0x38,0xffffffff);
      uVar5 = *(uint *)(param_1 + 0x4c);
      puVar2 = (uint *)(*(int *)(param_1 + 4) * 0x24 + *(int *)(param_1 + 0x24));
      memw();
      uVar4 = *puVar2;
      memw();
      *puVar2 = uVar4 & 0xfffffbff | (uVar5 >> 2 & 1) << 10;
      memw();
      uVar4 = *puVar2;
      memw();
      *puVar2 = uVar4 | 0x80000000;
      memw();
      memw();
      *(undefined4 *)(param_1 + 0x2c) = 2;
      memw();
      fw_xPortInIsrContext();
      fw_vPortExitCritical(param_1 + 0x38);
    }
    uVar1 = 0;
  }
  return uVar1;
}

