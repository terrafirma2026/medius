/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x420314e0. 1 conflicting call view(s).
 * SHA-256 d15487376a5597c09747940bc13e4e1973f66ccadf02bba210d5fabf5c2fb509 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420314e0 FUN_420314e0 */

void fw_gdma_try_free_group_handle(int *param_1)
{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;

  iVar2 = *param_1;
  uVar5 = 0;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8a4c,0xffffffff);
  piVar3 = param_1 + 0x1a;
  iVar4 = 4;
  do {
    if (*piVar3 != 0) {
      bVar1 = false;
LAB_42031541:
      fw_vPortExitCritical(&DAT_3fcb8a4c);
      if (bVar1) {
        fw_free(param_1);
      }
      return;
    }
    piVar3 = piVar3 + 1;
    if (iVar4 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) {
      if ((&DAT_3fcb8a54)[iVar2] == 0) {
                    /* WARNING: Subroutine does not return */
        fw___assert_func__gh_args4(0,0,0,0);
      }
      (&DAT_3fcb8a54)[iVar2] = 0;
      fw_gdma_hal_deinit(param_1 + 2);
      fw_periph_rcc_enter();
      memw();
      uVar5 = SYSTEM_PERIP_CLK_EN1_REG;
      memw();
      SYSTEM_PERIP_CLK_EN1_REG = uVar5 & 0xffffffbf;
      fw_periph_rcc_exit();
      bVar1 = true;
      goto LAB_42031541;
    }
    iVar4 = iVar4 + -1;
  } while( true );
}

/* Native entry 0x42031558. 0 conflicting call view(s).
 * SHA-256 c73814f101ad5993313cfaf336412c4d4486342050aa03cef50f9ee19023759a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031558 FUN_42031558 */

void fw_gdma_try_free_pair_handle(int *param_1)
{
  bool bVar1;
  int iVar2;
  int iVar3;

  iVar2 = *param_1;
  iVar3 = param_1[1];
  fw_xPortEnterCriticalTimeout(param_1 + 5,0xffffffff);
  bVar1 = false;
  if ((param_1[2] == 0) && (param_1[3] == 0)) {
    bVar1 = param_1[4] == 0;
  }
  fw_vPortExitCritical(param_1 + 5);
  if (bVar1) {
    fw_xPortEnterCriticalTimeout(iVar2 + 0x58,0xffffffff);
    iVar3 = iVar3 * 4 + iVar2;
    bVar1 = *(int *)(iVar3 + 0x68) != 0;
    if (bVar1) {
      *(undefined4 *)(iVar3 + 0x68) = 0;
    }
    fw_vPortExitCritical(iVar2 + 0x58);
    if (bVar1) {
      fw_free(param_1);
      fw_gdma_try_free_group_handle(iVar2);
    }
  }
  return;
}

/* Native entry 0x420315c0. 1 conflicting call view(s).
 * SHA-256 393282225c2e656feb055ba35fb26ad7d87502c535796949b4ba22c7c3595f01 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420315c0 FUN_420315c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_gdma_del_rx_channel(int *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  piVar1 = (int *)*param_1;
  piVar4 = piVar1 + 5;
  iVar3 = *piVar1;
  iVar2 = piVar1[1];
  fw_xPortEnterCriticalTimeout(piVar4,0xffffffff);
  piVar1[3] = 0;
  piVar1[4] = piVar1[4] & 0xfffffffe;
  fw_vPortExitCritical(piVar4);
  if (param_1[1] != 0) {
    fw_esp_intr_free__gh_args0();
    fw_xPortEnterCriticalTimeout(piVar4,0xffffffff);
    fw_gdma_hal_enable_intr(iVar3 + 8,iVar2,1,0xffffffff,0);
    fw_gdma_hal_clear_intr(iVar3 + 8,piVar1[1],1,0xffffffff);
    fw_vPortExitCritical(piVar4);
  }
  fw_free(param_1);
  fw_gdma_try_free_pair_handle(piVar1);
  return 0;
}

/* Native entry 0x42031638. 1 conflicting call view(s).
 * SHA-256 88ce8281e4f4d9cb87679ab54e1f62d68dab94c3e7c9371af03d2ea99a1074af */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031638 FUN_42031638 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_gdma_del_tx_channel(int *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  piVar1 = (int *)*param_1;
  piVar4 = piVar1 + 5;
  iVar3 = *piVar1;
  iVar2 = piVar1[1];
  fw_xPortEnterCriticalTimeout(piVar4,0xffffffff);
  piVar1[2] = 0;
  piVar1[4] = piVar1[4] & 0xfffffffd;
  fw_vPortExitCritical(piVar4);
  if (param_1[1] != 0) {
    fw_esp_intr_free__gh_args0();
    fw_xPortEnterCriticalTimeout(piVar4,0xffffffff);
    fw_gdma_hal_enable_intr(iVar3 + 8,iVar2,0,0xffffffff,0);
    fw_gdma_hal_clear_intr(iVar3 + 8,piVar1[1],0,0xffffffff);
    fw_vPortExitCritical(piVar4);
  }
  fw_free(param_1);
  fw_gdma_try_free_pair_handle(piVar1);
  return 0;
}

/* Native entry 0x420316b0. 8 conflicting call view(s).
 * SHA-256 98822e45c69425944fe613bdf31cf3756d9b79094147162c6ed25c39b9f07b7a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420316b0 FUN_420316b0 */

undefined4 fw_gdma_new_ahb_channel(int *param_1, undefined4 *param_2, undefined4 *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x50. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_iStack_4c[4];
      int iStack_4c;
      undefined4 *puStack_48;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  char *pcVar12;
  undefined4 uVar13;

  iVar3 = DAT_3fcc68c8;
  memw();
  memw();
  if (param_1 == (int *)0x0) {
    uVar4 = fw_esp_log_timestamp();
    pcVar12 = "E (%lu) %s: %s(%d): invalid argument\n";
    uVar13 = 0x4f;
LAB_420316df:
    fw_esp_log__gh_args7(1,"gdma",pcVar12,uVar4,"gdma","do_allocate_gdma_channel",uVar13);
  }
  else {
    if (param_2 == (undefined4 *)0x0 && param_3 == (undefined4 *)0x0) {
      uVar4 = fw_esp_log_timestamp();
      pcVar12 = "E (%lu) %s: %s(%d): both channel pointers are NULL\n";
      uVar13 = 0x50;
      goto LAB_420316df;
    }
    if ((*param_1 == 0) || ((1U << ((byte)*param_1 & 0x1f) & 0xe) != 0)) {
      if (param_2 != (undefined4 *)0x0) {
        puVar5 = (undefined4 *)fw_heap_caps_calloc(1,0x3c,0x804);
        uVar11 = 2;
        if (puVar5 != (undefined4 *)0x0) goto LAB_42031796;
        uVar4 = fw_esp_log_timestamp();
        fw_esp_log__gh_args7(1,"gdma","E (%lu) %s: %s(%d): no mem for gdma tx channel\n",uVar4,"gdma",
                     "do_allocate_gdma_channel",0x65);
LAB_4203178c:
        uVar4 = 0x101;
        goto LAB_420316ea;
      }
      puVar5 = (undefined4 *)0x0;
      uVar11 = 0;
LAB_42031796:
      if (param_3 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x0;
LAB_420317b0:
        puVar7 = (undefined4 *)fw_heap_caps_calloc(1,0x7c,0x804);
        if (puVar7 != (undefined4 *)0x0) {
          fw_xPortEnterCriticalTimeout(&DAT_3fcb8a4c,0xffffffff);
          bVar1 = DAT_3fcb8a54 == (undefined4 *)0x0;
          puVar8 = DAT_3fcb8a54;
          if (bVar1) {
            puVar7[0x17] = 0;
            DAT_3fcb8a54 = puVar7;
            *puVar7 = 0;
            puVar7[0x16] = 0xb33fffff;
            fw_periph_rcc_enter();
            memw();
            uVar2 = SYSTEM_PERIP_CLK_EN1_REG;
            memw();
            SYSTEM_PERIP_CLK_EN1_REG = uVar2 | 0x40;
            memw();
            uVar2 = SYSTEM_PERIP_RST_EN1_REG;
            memw();
            SYSTEM_PERIP_RST_EN1_REG = uVar2 | 0x40;
            memw();
            uVar2 = SYSTEM_PERIP_RST_EN1_REG;
            memw();
            SYSTEM_PERIP_RST_EN1_REG = uVar2 & 0xffffffbf;
            fw_periph_rcc_exit();
            fw_gdma_ahb_hal_init__gh_args1(puVar7 + 2);
            puVar8 = puVar7;
          }
          fw_vPortExitCritical(&DAT_3fcb8a4c);
          if (!bVar1) {
            fw_free(puVar7);
          }
          puVar8[1] = 0;
          frame.puStack_48 = puVar8 + 0x1a;
          frame.iStack_4c = 0;
          do {
            puVar7 = (undefined4 *)fw_heap_caps_calloc(1,0x1c,0x804);
            if (puVar7 == (undefined4 *)0x0) {
              uVar4 = fw_esp_log_timestamp();
              fw_esp_log__gh_args9(1,"gdma","E (%lu) %s: %s(%d): no mem for pair(%d,%d)\n",uVar4,"gdma",
                           "do_allocate_gdma_channel",0x85,0,frame.iStack_4c);
              fw_gdma_try_free_group_handle(puVar8);
              goto LAB_420317e2;
            }
            fw_xPortEnterCriticalTimeout(puVar8 + 0x16,0xffffffff);
            puVar9 = (undefined4 *)*frame.puStack_48;
            puVar10 = puVar9;
            if (puVar9 == (undefined4 *)0x0) {
              puVar7[1] = frame.iStack_4c;
              puVar7[6] = 0;
              *puVar7 = puVar8;
              puVar7[5] = 0xb33fffff;
              *frame.puStack_48 = puVar7;
              puVar10 = puVar7;
            }
            fw_vPortExitCritical(puVar8 + 0x16);
            if (puVar9 != (undefined4 *)0x0) {
              fw_free(puVar7);
            }
            fw_xPortEnterCriticalTimeout(puVar10 + 5,0xffffffff);
            bVar1 = (puVar10[4] & uVar11) == 0;
            if (bVar1) {
              puVar10[4] = puVar10[4] | uVar11;
            }
            fw_vPortExitCritical(puVar10 + 5);
            frame.iStack_4c = frame.iStack_4c + 1;
            frame.puStack_48 = frame.puStack_48 + 1;
            if (frame.iStack_4c == 5) {
              if (!bVar1) {
                fw_gdma_try_free_group_handle(puVar8);
                uVar4 = fw_esp_log_timestamp();
                fw_esp_log__gh_args8(1,"gdma","E (%lu) %s: %s(%d): no free gdma channel, search code=%d\n",
                             uVar4,"gdma","do_allocate_gdma_channel",0x96,uVar11);
                fw_gdma_try_free_pair_handle(puVar10);
                uVar4 = 0x105;
                goto LAB_42031a26;
              }
              break;
            }
          } while (!bVar1);
          if (puVar5 != (undefined4 *)0x0) {
            puVar10[2] = puVar5;
            puVar5[5] = 0x3f;
            puVar5[6] = *param_1;
            *(byte *)(puVar5 + 10) = *(byte *)(puVar5 + 10) & 0xfd | ((byte)param_1[1] & 1) * '\x02'
            ;
            puVar5[9] = fw_gdma_del_tx_channel;
            *puVar5 = puVar10;
            puVar5[4] = 0;
            puVar5[2] = 0xb33fffff;
            puVar5[3] = 0;
            *param_2 = puVar5;
          }
          if (puVar6 != (undefined4 *)0x0) {
            puVar10[3] = puVar6;
            puVar6[4] = 1;
            puVar6[5] = 0x3f;
            puVar6[6] = *param_1;
            *(byte *)(puVar6 + 10) = *(byte *)(puVar6 + 10) & 0xfd | ((byte)param_1[1] & 1) * '\x02'
            ;
            *puVar6 = puVar10;
            puVar6[9] = fw_gdma_del_rx_channel;
            puVar6[2] = 0xb33fffff;
            puVar6[3] = 0;
            *param_3 = puVar6;
          }
          uVar4 = 0;
          goto LAB_420316ea;
        }
        uVar4 = fw_esp_log_timestamp();
        fw_esp_log__gh_args8(1,"gdma","E (%lu) %s: %s(%d): no mem for group(%d)\n",uVar4,"gdma",
                     "do_allocate_gdma_channel",0x77,0);
LAB_420317e2:
        uVar4 = 0x101;
LAB_42031a26:
        if (puVar5 != (undefined4 *)0x0) goto LAB_4203180e;
      }
      else {
        puVar6 = (undefined4 *)fw_heap_caps_calloc(1,0x40,0x804);
        if (puVar6 != (undefined4 *)0x0) {
          uVar11 = uVar11 | 1;
          goto LAB_420317b0;
        }
        uVar4 = fw_esp_log_timestamp();
        fw_esp_log__gh_args7(1,"gdma","E (%lu) %s: %s(%d): no mem for gdma rx channel\n",uVar4,"gdma",
                     "do_allocate_gdma_channel",0x6a);
        uVar4 = 0x101;
        if (puVar5 == (undefined4 *)0x0) goto LAB_4203178c;
LAB_4203180e:
        fw_free(puVar5);
      }
      if (puVar6 != (undefined4 *)0x0) {
        fw_free(puVar6);
      }
      goto LAB_420316ea;
    }
    uVar4 = fw_esp_log_timestamp();
    fw_esp_log__gh_args8(1,"gdma","E (%lu) %s: %s(%d): invalid interrupt priority:%d\n",uVar4,"gdma",
                 "do_allocate_gdma_channel",0x56,*param_1);
  }
  uVar4 = 0x102;
LAB_420316ea:
  memw();
  memw();
  if (iVar3 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar4;
}

/* Native entry 0x42031a38. 0 conflicting call view(s).
 * SHA-256 752f9be3b65dc2302f86e4444fdc7ad231447a2e9fcb0343d584002d99b31c69 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031a38 FUN_42031a38 */

undefined4 fw_gdma_del_channel(int *param_1)
{
  undefined4 uVar1;

  uVar1 = 0x102;
  if (param_1 != (int *)0x0) {
    fw_gdma_hal_set_priority(*(int *)*param_1 + 8,((int *)*param_1)[1],param_1[4],0);
    uVar1 = (*(code *)param_1[9])(param_1);
  }
  return uVar1;
}

/* Native entry 0x42031a60. 3 conflicting call view(s).
 * SHA-256 e0982787871980ffdf234d715da67e5dfbc79887100eafd69dd0bfce492d14a7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031a60 FUN_42031a60 */

undefined4 fw_gdma_connect(undefined4 *param_1, uint param_2, int param_3)
{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 uVar7;

  if (param_1 == (undefined4 *)0x0) {
    uVar2 = fw_esp_log_timestamp();
    pcVar6 = "E (%lu) %s: %s(%d): invalid argument\n";
    uVar7 = 0x144;
LAB_42031a84:
    fw_esp_log__gh_args7(1,"gdma",pcVar6,uVar2,"gdma","gdma_connect",uVar7);
    return 0x102;
  }
  if (param_1[5] != 0x3f) {
    uVar2 = fw_esp_log_timestamp();
    param_2 = param_1[5];
    pcVar6 = "E (%lu) %s: %s(%d): channel is using by peripheral: %d\n";
    uVar7 = 0x145;
    goto LAB_42031ab4;
  }
  piVar4 = (int *)*param_1;
  iVar3 = *piVar4;
  if ((param_3 != -1) && (param_3 != *(int *)(iVar3 + 4))) {
    uVar2 = fw_esp_log_timestamp();
    pcVar6 = "E (%lu) %s: %s(%d): peripheral and DMA system bus mismatch\n";
    uVar7 = 0x14c;
    goto LAB_42031a84;
  }
  if (param_1[4] == 0) {
    if ((int)param_2 < 0) goto LAB_42031b73;
    fw_xPortEnterCriticalTimeout(iVar3 + 0x58,0xffffffff);
    uVar5 = 1U << 0x20 - (0x20 - (param_2 & 0x1f));
    bVar1 = true;
    if ((*(uint *)(iVar3 + 0x60) & uVar5) == 0) {
      *(uint *)(iVar3 + 0x60) = *(uint *)(iVar3 + 0x60) | uVar5;
LAB_42031b1c:
      bVar1 = false;
    }
  }
  else {
    if ((int)param_2 < 0) goto LAB_42031b73;
    fw_xPortEnterCriticalTimeout(iVar3 + 0x58,0xffffffff);
    uVar5 = 1U << 0x20 - (0x20 - (param_2 & 0x1f));
    bVar1 = true;
    if ((*(uint *)(iVar3 + 100) & uVar5) == 0) {
      *(uint *)(iVar3 + 100) = *(uint *)(iVar3 + 100) | uVar5;
      goto LAB_42031b1c;
    }
  }
  fw_vPortExitCritical(iVar3 + 0x58);
  if (!bVar1) {
LAB_42031b73:
    if (param_3 == -1) {
      fw_gdma_hal_connect_mem__gh_args0();
    }
    else {
      fw_gdma_hal_connect_peri(iVar3 + 8,piVar4[1],param_1[4],param_2);
    }
    param_1[5] = param_2;
    return 0;
  }
  uVar2 = fw_esp_log_timestamp();
  pcVar6 = "E (%lu) %s: %s(%d): peripheral %d is already used by another channel\n";
  uVar7 = 0x166;
LAB_42031ab4:
  fw_esp_log__gh_args8(1,"gdma",pcVar6,uVar2,"gdma","gdma_connect",uVar7,param_2);
  return 0x103;
}

/* Native entry 0x42031b94. 2 conflicting call view(s).
 * SHA-256 64bb658b7d033234f7e9aae09ee910df81b1d0402ed92b1f65d7defea620b032 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031b94 FUN_42031b94 */

undefined4 fw_gdma_disconnect(int *param_1)
{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;

  if (param_1 == (int *)0x0) {
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,"gdma","E (%lu) %s: %s(%d): invalid argument\n",uVar1,"gdma","gdma_disconnect",
                 0x173);
    return 0x102;
  }
  uVar3 = param_1[5];
  if (uVar3 == 0x3f) {
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,"gdma","E (%lu) %s: %s(%d): no peripheral is connected to the channel\n",uVar1,
                 "gdma","gdma_disconnect",0x174);
    return 0x103;
  }
  piVar2 = (int *)*param_1;
  iVar4 = *piVar2;
  if (param_1[4] == 0) {
    if ((int)uVar3 < 0) goto LAB_42031c1e;
    fw_xPortEnterCriticalTimeout(iVar4 + 0x58,0xffffffff);
    *(uint *)(iVar4 + 0x60) =
         *(uint *)(iVar4 + 0x60) & (uint)(0xfffffffefffffffe >> 0x20 - (uVar3 & 0x1f));
  }
  else {
    if ((int)uVar3 < 0) goto LAB_42031c1e;
    fw_xPortEnterCriticalTimeout(iVar4 + 0x58,0xffffffff);
    *(uint *)(iVar4 + 100) =
         *(uint *)(iVar4 + 100) & (uint)(0xfffffffefffffffe >> 0x20 - (uVar3 & 0x1f));
  }
  fw_vPortExitCritical(iVar4 + 0x58);
LAB_42031c1e:
  fw_gdma_hal_disconnect_all(iVar4 + 8,piVar2[1],param_1[4]);
  param_1[5] = 0x3f;
  return 0;
}

/* Native entry 0x42031c58. 2 conflicting call view(s).
 * SHA-256 99fd4a2e786df6416a2a73ed08a6faee47fc562617b9a5deb8c406b881142406 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031c58 FUN_42031c58 */

undefined4 fw_gdma_config_transfer(int *param_1, uint *param_2)
{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;

  if ((param_1 != (int *)0x0) && (param_2 != (uint *)0x0 && param_1 != (int *)0x0)) {
    uVar2 = *param_2;
    if (uVar2 == 0) {
LAB_42031cc4:
      piVar3 = (int *)*param_1;
      iVar4 = *piVar3;
      fw_gdma_hal_enable_burst(iVar4 + 8,piVar3[1],param_1[4],uVar2 != 0,1);
      if ((uVar2 == 0) || (fw_gdma_hal_set_burst_size__gh_args4_r32(iVar4 + 8,piVar3[1],param_1[4],uVar2), param_1[4] != 1)) {
        uVar2 = 1;
        iVar4 = 1;
      }
      else {
        iVar4 = 4;
      }
      if ((char)param_2[1] == '\0') {
        uVar2 = 0x80000000;
      }
      param_1[7] = iVar4;
      param_1[8] = uVar2;
      return 0;
    }
    if ((uVar2 - 1 & uVar2) == 0) {
      if (((char)param_2[1] == '\0') || (uVar2 < 0x41)) goto LAB_42031cc4;
      uVar1 = fw_esp_log_timestamp();
      pcVar5 =
      "E (%lu) %s: %s(%d): max_data_burst_size must not exceed %d when accessing external memory\n";
      uVar2 = 0x40;
      uVar6 = 0x1ad;
    }
    else {
      uVar1 = fw_esp_log_timestamp();
      pcVar5 = "E (%lu) %s: %s(%d): invalid max_data_burst_size: %lu\n";
      uVar6 = 0x1a9;
    }
    fw_esp_log__gh_args8(1,"gdma",pcVar5,uVar1,"gdma","gdma_config_transfer",uVar6,uVar2);
  }
  return 0x102;
}

/* Native entry 0x42031d10. 0 conflicting call view(s).
 * SHA-256 08c1498b520e44fe0a3e218d3e6b15bf985ff2efac9517681f4c5fdf741ce215 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031d10 FUN_42031d10 */

undefined4 fw_gdma_get_group_channel_id(int *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 *puVar2;

  uVar1 = 0x102;
  if (param_1 != (int *)0x0) {
    puVar2 = (undefined4 *)*param_1;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)*puVar2;
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = puVar2[1];
    }
    uVar1 = 0;
  }
  return uVar1;
}

