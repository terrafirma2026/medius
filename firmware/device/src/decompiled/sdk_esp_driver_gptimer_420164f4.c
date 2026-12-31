/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x420164f4. 0 conflicting call view(s).
 * SHA-256 04adf51f78aa4b56b80dbe5a08ecf7a9a076c743b648a1f11fdeec346cf1d1ce */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420164f4 FUN_420164f4 */

int * fw_gptimer_acquire_group_handle(int param_1)
{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;

  iVar3 = param_1 * 4;
  fw__lock_acquire(&DAT_3fcd5710);
  piVar2 = *(int **)(&DAT_3fcd5714 + iVar3);
  bVar1 = false;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)fw_heap_caps_calloc(1,0x14,0x804);
    bVar1 = false;
    if (piVar2 == (int *)0x0) goto LAB_42016537;
    *(int **)(&DAT_3fcd5714 + iVar3) = piVar2;
    piVar2[2] = 0;
    *piVar2 = param_1;
    piVar2[1] = -0x4cc00001;
    bVar1 = true;
  }
  *(int *)(&DAT_3fcd571c + iVar3) = *(int *)(&DAT_3fcd571c + iVar3) + 1;
LAB_42016537:
  fw__lock_release(&DAT_3fcd5710);
  if (bVar1) {
    uVar4 = *(undefined4 *)(&DAT_3c057a94 + param_1 * 0x18);
    iVar3 = fw_periph_rcc_acquire_enter(uVar4);
    if (iVar3 == 0) {
      memw();
      uVar5 = SYSTEM_PERIP_CLK_EN0_REG;
      if (param_1 == 0) {
        memw();
        SYSTEM_PERIP_CLK_EN0_REG = uVar5 | 0x2000;
        memw();
        uVar5 = SYSTEM_PERIP_RST_EN0_REG;
        memw();
        SYSTEM_PERIP_RST_EN0_REG = uVar5 | 0x2000;
        memw();
        uVar5 = SYSTEM_PERIP_RST_EN0_REG;
        memw();
        SYSTEM_PERIP_RST_EN0_REG = uVar5 & 0xffffdfff;
        puVar6 = &DR_REG_TIMERGROUP0_BASE;
      }
      else {
        memw();
        SYSTEM_PERIP_CLK_EN0_REG = uVar5 | 0x8000;
        memw();
        uVar5 = SYSTEM_PERIP_RST_EN0_REG;
        memw();
        SYSTEM_PERIP_RST_EN0_REG = uVar5 | 0x8000;
        memw();
        uVar5 = SYSTEM_PERIP_RST_EN0_REG;
        memw();
        SYSTEM_PERIP_RST_EN0_REG = uVar5 & 0xffff7fff;
        puVar6 = &DR_REG_TIMERGROUP1_BASE;
      }
      memw();
      uVar5 = puVar6[0x12];
      memw();
      puVar6[0x12] = uVar5 & 0xffffbfff;
    }
    fw_periph_rcc_acquire_exit(uVar4,iVar3);
  }
  return piVar2;
}

/* Native entry 0x420165e4. 2 conflicting call view(s).
 * SHA-256 6bb44d6f56730da875963aa109dcb854a74f287d7d30837820c595e8d67d132d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420165e4 FUN_420165e4 */

void fw_gptimer_release_group_handle(int *param_1)
{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar5 = *param_1;
  fw__lock_acquire(&DAT_3fcd5710);
  iVar3 = iVar5 * 4;
  iVar6 = *(int *)(&DAT_3fcd571c + iVar3);
  *(int *)(&DAT_3fcd571c + iVar3) = iVar6 + -1;
  if (iVar6 + -1 == 0) {
    if (*(int *)(&DAT_3fcd5714 + iVar3) == 0) {
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args4(0,0,0,0);
    }
    *(undefined4 *)(&DAT_3fcd5714 + iVar3) = 0;
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  fw__lock_release__gh_args0();
  if (bVar1) {
    uVar4 = *(undefined4 *)(&DAT_3c057a94 + iVar5 * 0x18);
    iVar3 = fw_periph_rcc_release_enter(uVar4);
    if (iVar3 == 0) {
      memw();
      uVar2 = SYSTEM_PERIP_CLK_EN0_REG;
      uVar7 = 0xffff7fff;
      if (iVar5 == 0) {
        uVar7 = 0xffffdfff;
      }
      memw();
      SYSTEM_PERIP_CLK_EN0_REG = uVar2 & uVar7;
    }
    fw_periph_rcc_release_exit(uVar4,iVar3);
    fw_free(param_1);
  }
  return;
}

/* Native entry 0x42016668. 1 conflicting call view(s).
 * SHA-256 9b1ccd4f8104b30b400437eb64a9965ffb3372706521c07d5a16fd2b9ddeaa18 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42016668 FUN_42016668 */

void fw_gptimer_select_periph_clock(undefined4 *param_1, int param_2, char *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_2c[4];
      uint local_2c;
      uint uStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  undefined4 uVar11;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  frame.local_2c = 0;
  iVar4 = *(int *)*param_1;
  iVar3 = param_1[1];
  iVar1 = fw_esp_clk_tree_enable_src(param_2,1);
  if (iVar1 == 0) {
    param_1[0x12] = param_2;
    iVar1 = fw_esp_clk_tree_src_get_freq_hz(param_2,0,&frame.local_2c);
    if (iVar1 != 0) {
      uVar2 = fw_esp_log_timestamp();
      pcVar10 = "E (%lu) %s: %s(%d): get clock source frequency failed\n";
      uVar11 = 0x62;
      goto LAB_420166b1;
    }
    fw_periph_rcc_enter();
    puVar7 = &DR_REG_TIMERGROUP1_BASE;
    if (iVar4 == 0) {
      puVar7 = &DR_REG_TIMERGROUP0_BASE;
    }
    if (param_2 == 4) {
      puVar7 = puVar7 + iVar3 * 9;
      memw();
      uVar8 = *puVar7 & 0xfffffdff;
    }
    else {
      if (param_2 != 0xb) goto LAB_4201672d;
      puVar7 = puVar7 + iVar3 * 9;
      memw();
      uVar8 = *puVar7 | 0x200;
    }
    memw();
    *puVar7 = uVar8;
    fw_periph_rcc_exit();
    uVar8 = frame.local_2c / (uint)param_3;
    if (0xfffe < uVar8 - 2) {
LAB_4201672d:
                    /* WARNING: Subroutine does not return */
      fw_abort();
    }
    uVar5 = 0;
    if (uVar8 != 0x10000) {
      uVar5 = uVar8;
    }
    puVar7 = (uint *)(iVar3 * 0x24 + param_1[9]);
    memw();
    uVar9 = *puVar7;
    memw();
    memw();
    frame.uStack_28 = uVar9 & 0xe0001fff | (uVar5 & 0xffff) << 0xd;
    memw();
    memw();
    memw();
    *puVar7 = frame.uStack_28;
    memw();
    uVar5 = *puVar7;
    memw();
    *puVar7 = uVar5 | 0x1000;
    param_1[2] = (char *)(frame.local_2c / uVar8);
    if ((char *)(frame.local_2c / uVar8) == param_3) goto LAB_420166b9;
    uVar2 = fw_esp_log_timestamp();
    uVar11 = param_1[2];
    pcVar10 = "W (%lu) %s: resolution lost, expect %lu, real %lu\n";
    uVar6 = 2;
  }
  else {
    uVar2 = fw_esp_log_timestamp();
    pcVar10 = "E (%lu) %s: %s(%d): clock source enable failed\n";
    uVar11 = 0x5e;
LAB_420166b1:
    param_3 = "gptimer_select_periph_clock";
    uVar6 = 1;
  }
  fw_esp_log__gh_args7(uVar6,"gptimer",pcVar10,uVar2,"gptimer",param_3,uVar11);
LAB_420166b9:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42031d34. 2 conflicting call view(s).
 * SHA-256 87dacd8d6ba4a9de32119a86499f20d8f597106af86a5fc48375b90b44ef4a70 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031d34 FUN_42031d34 */

int fw_gptimer_destroy(int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;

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
    pcVar4 = "E (%lu) %s: %s(%d): delete interrupt service failed\n";
    uVar5 = 0x80;
  }
  else {
    uVar2 = fw_esp_log_timestamp();
    pcVar4 = "E (%lu) %s: %s(%d): clock source disable failed\n";
    uVar5 = 0x78;
  }
  fw_esp_log__gh_args7(1,"gptimer",pcVar4,uVar2,"gptimer","gptimer_destroy",uVar5);
  return iVar1;
}

/* Native entry 0x42031dc8. 8 conflicting call view(s).
 * SHA-256 59b0368939e9315d2a74e4e00b56a54cae5d4f20c9ccb46c6adec0beb5f2a1ab */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031dc8 FUN_42031dc8 */

int fw_gptimer_new_timer(undefined4 *param_1, int *param_2)
{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint *puVar10;
  char *pcVar11;
  undefined8 uVar12;
  undefined4 uVar13;

  if ((param_1 == (undefined4 *)0x0) || (param_2 == (int *)0x0 || param_1 == (undefined4 *)0x0)) {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,"gptimer","E (%lu) %s: %s(%d): invalid argument\n",uVar2,"gptimer",
                 "gptimer_new_timer",0x8d);
  }
  else {
    if (param_1[2] == 0) {
      uVar2 = fw_esp_log_timestamp();
      uVar8 = param_1[2];
      pcVar11 = "E (%lu) %s: %s(%d): invalid timer resolution:%lu\n";
      uVar13 = 0x8e;
    }
    else {
      if ((param_1[3] == 0) || ((1U << ((byte)param_1[3] & 0x1f) & 0xe) != 0)) {
        if ((*(byte *)(param_1 + 4) & 2) != 0) {
          uVar2 = fw_esp_log_timestamp();
          fw_esp_log__gh_args7(1,"gptimer","E (%lu) %s: %s(%d): not able to power down in light sleep\n",
                       uVar2,"gptimer","gptimer_new_timer",0x96);
          return 0x106;
        }
        piVar3 = (int *)fw_heap_caps_calloc(1,0x50,0x804);
        iVar7 = 0;
        if (piVar3 == (int *)0x0) {
          uVar2 = fw_esp_log_timestamp();
          fw_esp_log__gh_args7(1,"gptimer","E (%lu) %s: %s(%d): no mem for gptimer\n",uVar2,"gptimer",
                       "gptimer_new_timer",0x9b);
          return 0x101;
        }
        do {
          puVar4 = (undefined4 *)fw_gptimer_acquire_group_handle(iVar7);
          if (puVar4 == (undefined4 *)0x0) {
            uVar2 = fw_esp_log_timestamp();
            fw_esp_log__gh_args8(1,"gptimer","E (%lu) %s: %s(%d): no mem for group (%d)\n",uVar2,"gptimer",
                         "gptimer_register_to_group",0x32,iVar7);
            iVar7 = 0x101;
            goto LAB_42031f29;
          }
          puVar5 = puVar4 + 1;
          fw_xPortEnterCriticalTimeout(puVar5,0xffffffff);
          if (puVar4[3] == 0) {
            uVar6 = 0;
LAB_42031eda:
            puVar4[uVar6 + 3] = piVar3;
          }
          else {
            uVar6 = 0xffffffff;
            if (puVar4[4] == 0) {
              uVar6 = 1;
              goto LAB_42031eda;
            }
          }
          fw_vPortExitCritical(puVar5);
          if (uVar6 != 0xffffffff) {
            uVar2 = *puVar4;
            *piVar3 = (int)puVar4;
            piVar3[1] = uVar6;
            fw_timer_hal_init(piVar3 + 9,uVar2,uVar6);
            uVar12 = fw_gptimer_select_periph_clock__gh_args3_r64(piVar3,*param_1,param_1[2]);
            iVar7 = (int)uVar12;
            if (iVar7 == 0) {
              fw_timer_hal_set_counter_value(piVar3 + 9,(int)((ulonglong)uVar12 >> 0x20),0,0);
              iVar7 = param_1[1];
              puVar10 = (uint *)(uVar6 * 0x24 + piVar3[9]);
              memw();
              uVar9 = *puVar10;
              memw();
              *puVar10 = uVar9 & 0xbfffffff | (uint)(iVar7 == 1) << 0x1e;
              fw_xPortEnterCriticalTimeout(puVar5,0xffffffff);
              iVar7 = piVar3[9];
              uVar6 = 1U << 0x20 - (0x20 - (uVar6 & 0x1f));
              memw();
              uVar9 = *(uint *)(iVar7 + 0x70);
              memw();
              *(uint *)(iVar7 + 0x70) = uVar6 & uVar9 ^ uVar9;
              memw();
              *(uint *)(iVar7 + 0x7c) = uVar6;
              fw_vPortExitCritical(puVar5);
              piVar3[0xf] = 0;
              piVar3[0xe] = -0x4cc00001;
              memw();
              piVar3[0xb] = 0;
              uVar2 = param_1[4];
              piVar3[8] = param_1[1];
              piVar3[0xc] = param_1[3];
              *(byte *)(piVar3 + 0x13) = *(byte *)(piVar3 + 0x13) & 0xfe | (byte)uVar2 & 1;
              *param_2 = (int)piVar3;
              return 0;
            }
            uVar2 = fw_esp_log_timestamp();
            pcVar11 = "E (%lu) %s: %s(%d): set periph clock failed\n";
            uVar8 = 0xab;
            goto LAB_42031f41;
          }
          fw_gptimer_release_group_handle(puVar4);
          bVar1 = iVar7 == 1;
          iVar7 = 1;
          if (bVar1) {
            uVar2 = fw_esp_log_timestamp();
            fw_esp_log__gh_args7(1,"gptimer","E (%lu) %s: %s(%d): no free timer\n",uVar2,"gptimer",
                         "gptimer_register_to_group",0x45);
            iVar7 = 0x105;
LAB_42031f29:
            uVar2 = fw_esp_log_timestamp();
            pcVar11 = "E (%lu) %s: %s(%d): register timer failed\n";
            uVar8 = 0x9d;
LAB_42031f41:
            fw_esp_log__gh_args7(1,"gptimer",pcVar11,uVar2,"gptimer","gptimer_new_timer",uVar8);
            fw_gptimer_destroy(piVar3);
            return iVar7;
          }
        } while( true );
      }
      uVar2 = fw_esp_log_timestamp();
      uVar8 = param_1[3];
      pcVar11 = "E (%lu) %s: %s(%d): invalid interrupt priority:%d\n";
      uVar13 = 0x90;
    }
    fw_esp_log__gh_args8(1,"gptimer",pcVar11,uVar2,"gptimer","gptimer_new_timer",uVar13,uVar8);
  }
  return 0x102;
}

/* Native entry 0x42032050. 3 conflicting call view(s).
 * SHA-256 da90aadb400b11c10e87b2a41049969f89cac24cbd4b19d7b4f25f1204d2ad4f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032050 FUN_42032050 */

int fw_gptimer_register_event_callbacks(int *param_1, int *param_2, int param_3)
{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  if ((param_1 == (int *)0x0) || (param_2 == (int *)0x0 || param_1 == (int *)0x0)) {
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,"gptimer","E (%lu) %s: %s(%d): invalid argument\n",uVar1,"gptimer",
                 "gptimer_register_event_callbacks",0x10a);
    return 0x102;
  }
  piVar2 = (int *)*param_1;
  if (param_1[0xd] == 0) {
    iVar3 = *piVar2;
    uVar4 = param_1[1];
    memw();
    iVar5 = param_1[0xb];
    memw();
    if (iVar5 != 0) {
      uVar1 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,"gptimer","E (%lu) %s: %s(%d): timer not in init state\n",uVar1,"gptimer",
                   "gptimer_register_event_callbacks",0x11a);
      return 0x103;
    }
    uVar6 = 0x800;
    if ((*(byte *)(param_1 + 0x13) & 1) != 0) {
      uVar6 = 0x900;
    }
    if (param_1[0xc] != 0) {
      uVar6 = uVar6 | 1U << 0x20 - (0x20 - (param_1[0xc] & 0x1fU));
    }
    iVar3 = fw_esp_intr_alloc_intrstatus(*(undefined4 *)(&DAT_3c057a98 + uVar4 * 0xc + iVar3 * 0x18),uVar6,
                         param_1[9] + 0x78,1U << 0x20 - (0x20 - (uVar4 & 0x1f)),fw_gptimer_default_isr,param_1
                         ,param_1 + 0xd);
    if (iVar3 != 0) {
      uVar1 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,"gptimer","E (%lu) %s: %s(%d): install interrupt service failed\n",uVar1,
                   "gptimer","gptimer_register_event_callbacks",0x120);
      return iVar3;
    }
  }
  piVar2 = piVar2 + 1;
  fw_xPortEnterCriticalTimeout(piVar2,0xffffffff);
  uVar4 = 1U << 0x20 - (0x20 - (param_1[1] & 0x1fU));
  iVar3 = param_1[9];
  if (*param_2 == 0) {
    memw();
    uVar4 = uVar4 & *(uint *)(iVar3 + 0x70) ^ *(uint *)(iVar3 + 0x70);
  }
  else {
    memw();
    uVar4 = uVar4 | *(uint *)(iVar3 + 0x70);
  }
  memw();
  *(uint *)(iVar3 + 0x70) = uVar4;
  fw_vPortExitCritical(piVar2);
  param_1[0x10] = *param_2;
  param_1[0x11] = param_3;
  return 0;
}

/* Native entry 0x4203218c. 5 conflicting call view(s).
 * SHA-256 9ab4f9f3e79f4393bdb062f4f5a69516174bcb8f04bdec20a1dde8a2cef3ea19 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203218c FUN_4203218c */

int fw_gptimer_enable(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int iVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (param_1 == 0) {
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,"gptimer","E (%lu) %s: %s(%d): invalid argument\n",uVar1,"gptimer",
                 "gptimer_enable",0x15b);
    iVar2 = 0x102;
  }
  else {
    frame.uStack_28 = 0;
    iVar2 = fw___atomic_compare_exchange_4__gh_args5(param_1 + 0x2c,&frame.uStack_28,1,5,5);
    if (iVar2 == 0) {
      uVar1 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,"gptimer","E (%lu) %s: %s(%d): timer not in init state\n",uVar1,"gptimer",
                   "gptimer_enable",0x15e);
      iVar2 = 0x103;
    }
    else {
      iVar2 = 0;
      if ((*(int *)(param_1 + 0x34) != 0) && (iVar2 = fw_esp_intr_enable__gh_args0(), iVar2 != 0)) {
        uVar1 = fw_esp_log_timestamp();
        fw_esp_log__gh_args7(1,"gptimer","E (%lu) %s: %s(%d): enable interrupt service failed\n",uVar1,
                     "gptimer","gptimer_enable",0x16a);
      }
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x42032250. 1 conflicting call view(s).
 * SHA-256 2ce9a84cdf09ddebf4b7fc7bfb74cde8eaed82a0fa2e9c61e3f3220d85bf8c0a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032250 FUN_42032250 */

undefined4 fw_gptimer_start(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar1 = 0x102;
  if (param_1 != 0) {
    memw();
    iVar2 = *(int *)(param_1 + 0x2c);
    memw();
    if (iVar2 != 2) {
      frame.uStack_28 = 1;
      iVar2 = fw___atomic_compare_exchange_4__gh_args5(param_1 + 0x2c,&frame.uStack_28,3,5,5);
      uVar1 = 0x103;
      if (iVar2 == 0) goto LAB_420322f6;
      fw_xPortInIsrContext();
      fw_xPortEnterCriticalTimeout(param_1 + 0x38,0xffffffff);
      uVar5 = *(uint *)(param_1 + 0x4c);
      puVar3 = (uint *)(*(int *)(param_1 + 4) * 0x24 + *(int *)(param_1 + 0x24));
      memw();
      uVar4 = *puVar3;
      memw();
      *puVar3 = uVar4 & 0xfffffbff | (uVar5 >> 2 & 1) << 10;
      memw();
      uVar4 = *puVar3;
      memw();
      *puVar3 = uVar4 | 0x80000000;
      memw();
      memw();
      *(undefined4 *)(param_1 + 0x2c) = 2;
      memw();
      fw_xPortInIsrContext();
      fw_vPortExitCritical(param_1 + 0x38);
    }
    uVar1 = 0;
  }
LAB_420322f6:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

