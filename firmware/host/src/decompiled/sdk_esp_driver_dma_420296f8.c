/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x420296f8. 1 conflicting call view(s).
 * SHA-256 cb2d8b2fd9d7d5e65e8389d08b23fc1ba7630c87cbd0719a05c3be8eba828003 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420296f8 FUN_420296f8 */

void fw_gdma_try_free_group_handle(int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;

  iVar1 = *param_1;
  uVar4 = 0;
  fw_xPortEnterCriticalTimeout(&DAT_3fca65fc,0xffffffff);
  piVar2 = param_1 + 0x1a;
  iVar3 = 4;
  while( true ) {
    if (*piVar2 != 0) {
      fw_vPortExitCritical(&DAT_3fca65fc);
      return;
    }
    piVar2 = piVar2 + 1;
    if (iVar3 == 0 || (bool)((byte)(uVar4 >> 4) & 1)) break;
    iVar3 = iVar3 + -1;
  }
  if ((&DAT_3fca6604)[iVar1] == 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  (&DAT_3fca6604)[iVar1] = 0;
  fw_gdma_hal_deinit(param_1 + 2);
  fw_periph_rcc_enter();
  memw();
  uVar4 = SYSTEM_PERIP_CLK_EN1_REG;
  memw();
  SYSTEM_PERIP_CLK_EN1_REG = uVar4 & 0xffffffbf;
  fw_periph_rcc_exit();
  fw_vPortExitCritical(&DAT_3fca65fc);
  fw_free(param_1);
  return;
}

/* Native entry 0x4202977c. 0 conflicting call view(s).
 * SHA-256 6fa53307938439992c5fc54a11092f3f1eee4fd37dd42a0accb8243232146e04 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202977c FUN_4202977c */

void fw_gdma_try_free_pair_handle(int *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;

  piVar3 = param_1 + 5;
  iVar2 = *param_1;
  iVar1 = param_1[1];
  fw_xPortEnterCriticalTimeout(piVar3,0xffffffff);
  if (((param_1[2] == 0) && (param_1[3] == 0)) && (param_1[4] == 0)) {
    fw_vPortExitCritical(piVar3);
    piVar3 = (int *)(iVar2 + 0x58);
    fw_xPortEnterCriticalTimeout(piVar3,0xffffffff);
    iVar1 = iVar1 * 4 + iVar2;
    if (*(int *)(iVar1 + 0x68) != 0) {
      *(undefined4 *)(iVar1 + 0x68) = 0;
      fw_vPortExitCritical(piVar3);
      fw_free(param_1);
      fw_gdma_try_free_group_handle(iVar2);
      return;
    }
  }
  fw_vPortExitCritical(piVar3);
  return;
}

/* Native entry 0x420297ec. 1 conflicting call view(s).
 * SHA-256 f88a158933f745fba812400f3aad45c82ca7fb0eed96dea5e112a3b2aab504bf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420297ec FUN_420297ec */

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

/* Native entry 0x42029868. 1 conflicting call view(s).
 * SHA-256 9ea48d9f98573dd9383d73766c4e6ddfc155c37f2fb5fe05ce21e0500bcadc15 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029868 FUN_42029868 */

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

/* Native entry 0x420298e4. 8 conflicting call view(s).
 * SHA-256 5d6de42356176ed0af808854711fceb08e781006fc979bf75a2e9e9819d9d231 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420298e4 FUN_420298e4 */

uint fw_gdma_new_ahb_channel(int *param_1, undefined4 *param_2, undefined4 *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_puStack_44[4];
      undefined4 *puStack_44;
      byte pad_1_puStack_34[12];
      undefined4 *puStack_34;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  char *pcVar15;

  iVar2 = DAT_3fcb3174;
  memw();
  memw();
  if (param_1 == (int *)0x0) {
    uVar3 = fw_esp_log_timestamp();
    pcVar15 = "E (%lu) %s: %s(%d): invalid argument\n";
    uVar12 = 0x4f;
LAB_4202992c:
    fw_esp_log__gh_args7(1,&DAT_3c044aa4,pcVar15,uVar3,&DAT_3c044aa4,"do_allocate_gdma_channel",uVar12);
  }
  else {
    if (param_2 == (undefined4 *)0x0 && param_3 == (undefined4 *)0x0) {
      uVar3 = fw_esp_log_timestamp();
      pcVar15 = "E (%lu) %s: %s(%d): both channel pointers are NULL\n";
      uVar12 = 0x50;
      goto LAB_4202992c;
    }
    if ((*param_1 == 0) || ((1U << ((byte)*param_1 & 0x1f) & 0xfffffff1) == 0)) {
      if (param_2 == (undefined4 *)0x0) {
        uVar11 = 0;
        frame.puStack_44 = (undefined4 *)0x0;
LAB_420299b8:
        if (param_3 == (undefined4 *)0x0) {
          frame.puStack_34 = (undefined4 *)0x0;
        }
        else {
          frame.puStack_34 = (undefined4 *)fw_heap_caps_calloc(1,0x40,0x804);
          if (frame.puStack_34 == (undefined4 *)0x0) {
            uVar3 = fw_esp_log_timestamp();
            fw_esp_log__gh_args7(1,&DAT_3c044aa4,"E (%lu) %s: %s(%d): no mem for gdma rx channel\n",uVar3,
                         &DAT_3c044aa4,"do_allocate_gdma_channel",0x6a);
            if (frame.puStack_44 != (undefined4 *)0x0) {
              fw_free(frame.puStack_44);
            }
            goto LAB_42029c4c;
          }
          uVar11 = uVar11 | 1;
        }
        puVar4 = (undefined4 *)fw_heap_caps_calloc(1,0x7c,0x804);
        if (puVar4 == (undefined4 *)0x0) {
          uVar3 = fw_esp_log_timestamp();
          fw_esp_log__gh_args8(1,&DAT_3c044aa4,"E (%lu) %s: %s(%d): no mem for group(%d)\n",uVar3,
                       &DAT_3c044aa4,"do_allocate_gdma_channel",0x77,0);
LAB_42029c52:
          uVar9 = 0x101;
        }
        else {
          fw_xPortEnterCriticalTimeout(&DAT_3fca65fc,0xffffffff);
          puVar5 = DAT_3fca6604;
          if (DAT_3fca6604 == (undefined4 *)0x0) {
            DAT_3fca6604 = puVar4;
            *puVar4 = 0;
            puVar4[0x17] = 0;
            puVar4[0x16] = 0xb33fffff;
            fw_periph_rcc_enter();
            memw();
            uVar9 = SYSTEM_PERIP_CLK_EN1_REG;
            memw();
            SYSTEM_PERIP_CLK_EN1_REG = uVar9 | 0x40;
            memw();
            uVar9 = SYSTEM_PERIP_RST_EN1_REG;
            memw();
            SYSTEM_PERIP_RST_EN1_REG = uVar9 | 0x40;
            memw();
            uVar9 = SYSTEM_PERIP_RST_EN1_REG;
            memw();
            SYSTEM_PERIP_RST_EN1_REG = uVar9 & 0xffffffbf;
            fw_periph_rcc_exit();
            fw_gdma_ahb_hal_init__gh_args1(puVar4 + 2);
            fw_vPortExitCritical(&DAT_3fca65fc);
          }
          else {
            fw_vPortExitCritical(&DAT_3fca65fc);
            fw_free(puVar4);
            puVar4 = puVar5;
          }
          iVar7 = 0;
          puVar4[1] = 0;
          puVar5 = puVar4 + 0x1a;
          puVar10 = puVar4 + 0x16;
          do {
            puVar6 = (undefined4 *)fw_heap_caps_calloc(1,0x1c,0x804);
            if (puVar6 == (undefined4 *)0x0) {
              uVar3 = fw_esp_log_timestamp();
              fw_esp_log__gh_args9(1,&DAT_3c044aa4,"E (%lu) %s: %s(%d): no mem for pair(%d,%d)\n",uVar3,
                           &DAT_3c044aa4,"do_allocate_gdma_channel",0x85,0,iVar7);
              fw_gdma_try_free_group_handle(puVar4);
              goto LAB_42029c52;
            }
            fw_xPortEnterCriticalTimeout(puVar10,0xffffffff);
            puVar8 = (undefined4 *)*puVar5;
            if (puVar8 == (undefined4 *)0x0) {
              puVar6[6] = 0;
              *puVar6 = puVar4;
              puVar6[1] = iVar7;
              puVar6[5] = 0xb33fffff;
              *puVar5 = puVar6;
              fw_vPortExitCritical(puVar10);
              puVar8 = puVar6;
            }
            else {
              fw_vPortExitCritical(puVar10);
              fw_free(puVar6);
            }
            puVar6 = puVar8 + 5;
            fw_xPortEnterCriticalTimeout(puVar6,0xffffffff);
            uVar13 = puVar8[4];
            uVar9 = uVar13 & uVar11;
            if ((uVar13 & uVar11) == 0) {
              puVar8[4] = uVar13 | uVar11;
              fw_vPortExitCritical(puVar6);
              if (frame.puStack_44 != (undefined4 *)0x0) {
                iVar7 = param_1[1];
                bVar1 = *(byte *)(frame.puStack_44 + 10);
                iVar14 = *param_1;
                puVar8[2] = frame.puStack_44;
                *(byte *)(frame.puStack_44 + 10) = bVar1 & 0xfd | ((byte)iVar7 & 1) * '\x02';
                frame.puStack_44[9] = fw_gdma_del_tx_channel;
                frame.puStack_44[5] = 0x3f;
                *frame.puStack_44 = puVar8;
                frame.puStack_44[4] = uVar9;
                frame.puStack_44[6] = iVar14;
                frame.puStack_44[2] = 0xb33fffff;
                frame.puStack_44[3] = uVar9;
                *param_2 = frame.puStack_44;
              }
              if (frame.puStack_34 != (undefined4 *)0x0) {
                bVar1 = *(byte *)(frame.puStack_34 + 10);
                iVar7 = param_1[1];
                iVar14 = *param_1;
                puVar8[3] = frame.puStack_34;
                *(byte *)(frame.puStack_34 + 10) = bVar1 & 0xfd | ((byte)iVar7 & 1) * '\x02';
                frame.puStack_34[9] = fw_gdma_del_rx_channel;
                frame.puStack_34[4] = 1;
                frame.puStack_34[2] = 0xb33fffff;
                frame.puStack_34[3] = 0;
                *frame.puStack_34 = puVar8;
                frame.puStack_34[5] = 0x3f;
                frame.puStack_34[6] = iVar14;
                *param_3 = frame.puStack_34;
              }
              goto LAB_42029c6d;
            }
            iVar7 = iVar7 + 1;
            fw_vPortExitCritical(puVar6);
            puVar5 = puVar5 + 1;
          } while (iVar7 != 5);
          fw_gdma_try_free_group_handle(puVar4);
          uVar3 = fw_esp_log_timestamp();
          fw_esp_log__gh_args8(1,&DAT_3c044aa4,"E (%lu) %s: %s(%d): no free gdma channel, search code=%d\n",
                       uVar3,&DAT_3c044aa4,"do_allocate_gdma_channel",0x96,uVar11);
          fw_gdma_try_free_pair_handle(puVar8);
          uVar9 = 0x105;
        }
        if (frame.puStack_44 != (undefined4 *)0x0) {
          fw_free(frame.puStack_44);
        }
        if (frame.puStack_34 != (undefined4 *)0x0) {
          fw_free(frame.puStack_34);
        }
      }
      else {
        frame.puStack_44 = (undefined4 *)fw_heap_caps_calloc(1,0x3c,0x804);
        uVar11 = 2;
        if (frame.puStack_44 != (undefined4 *)0x0) goto LAB_420299b8;
        uVar3 = fw_esp_log_timestamp();
        fw_esp_log__gh_args7(1,&DAT_3c044aa4,"E (%lu) %s: %s(%d): no mem for gdma tx channel\n",uVar3,
                     &DAT_3c044aa4,"do_allocate_gdma_channel",0x65);
LAB_42029c4c:
        uVar9 = 0x101;
      }
      goto LAB_42029c6d;
    }
    uVar3 = fw_esp_log_timestamp();
    fw_esp_log__gh_args8(1,&DAT_3c044aa4,"E (%lu) %s: %s(%d): invalid interrupt priority:%d\n",uVar3,
                 &DAT_3c044aa4,"do_allocate_gdma_channel",0x56,*param_1);
  }
  uVar9 = 0x102;
LAB_42029c6d:
  memw();
  memw();
  if (iVar2 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar9;
}

/* Native entry 0x42029c88. 0 conflicting call view(s).
 * SHA-256 92263dcffd8060d9d7386955ec2f590ee276cb6d35f464019f1b462d1933386e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029c88 FUN_42029c88 */

undefined4 fw_gdma_del_channel(int *param_1)
{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
    uVar1 = 0x102;
  }
  else {
    fw_gdma_hal_set_priority(*(int *)*param_1 + 8,((int *)*param_1)[1],param_1[4],0);
    uVar1 = (*(code *)param_1[9])(param_1);
  }
  return uVar1;
}

/* Native entry 0x42029cb0. 2 conflicting call view(s).
 * SHA-256 9b9328a42b24d78924485796bde19ffb9cb47a82afe3b3fd6797d13746bb38a3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029cb0 FUN_42029cb0 */

undefined4 fw_gdma_connect(undefined4 *param_1, uint param_2, int param_3)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;

  if (param_1 == (undefined4 *)0x0) {
    uVar1 = fw_esp_log_timestamp();
    pcVar5 = "E (%lu) %s: %s(%d): invalid argument\n";
    uVar3 = 0x144;
LAB_42029d18:
    fw_esp_log__gh_args7(1,&DAT_3c044aa4,pcVar5,uVar1,&DAT_3c044aa4,"gdma_connect",uVar3);
    return 0x102;
  }
  if (param_1[5] != 0x3f) {
    uVar1 = fw_esp_log_timestamp();
    param_2 = param_1[5];
    pcVar5 = "E (%lu) %s: %s(%d): channel is using by peripheral: %d\n";
    uVar3 = 0x145;
    goto LAB_42029df0;
  }
  piVar7 = (int *)*param_1;
  iVar2 = *piVar7;
  if (param_3 == -1) {
    iVar6 = param_1[4];
    if (iVar6 == 0) {
      if (-1 < (int)param_2) {
LAB_42029d41:
        fw_xPortEnterCriticalTimeout(iVar2 + 0x58,0xffffffff);
        uVar4 = 1U << 0x20 - (0x20 - (param_2 & 0x1f));
        if ((*(uint *)(iVar2 + 0x60) & uVar4) != 0) {
LAB_42029dd4:
          fw_vPortExitCritical(iVar2 + 0x58);
          uVar1 = fw_esp_log_timestamp();
          pcVar5 = "E (%lu) %s: %s(%d): peripheral %d is already used by another channel\n";
          uVar3 = 0x166;
LAB_42029df0:
          fw_esp_log__gh_args8(1,&DAT_3c044aa4,pcVar5,uVar1,&DAT_3c044aa4,"gdma_connect",uVar3,param_2);
          return 0x103;
        }
        *(uint *)(iVar2 + 0x60) = *(uint *)(iVar2 + 0x60) | uVar4;
        fw_vPortExitCritical(iVar2 + 0x58);
LAB_42029e06:
        iVar6 = param_1[4];
        if (param_3 != -1) goto LAB_42029e1c;
      }
    }
    else if (-1 < (int)param_2) {
LAB_42029d97:
      fw_xPortEnterCriticalTimeout(iVar2 + 0x58,0xffffffff);
      uVar4 = 1U << 0x20 - (0x20 - (param_2 & 0x1f));
      if ((*(uint *)(iVar2 + 100) & uVar4) != 0) goto LAB_42029dd4;
      *(uint *)(iVar2 + 100) = *(uint *)(iVar2 + 100) | uVar4;
      fw_vPortExitCritical(iVar2 + 0x58);
      goto LAB_42029e06;
    }
    fw_gdma_hal_connect_mem(iVar2 + 8,piVar7[1],iVar6,param_2);
  }
  else {
    if (param_3 != *(int *)(iVar2 + 4)) {
      uVar1 = fw_esp_log_timestamp();
      pcVar5 = "E (%lu) %s: %s(%d): peripheral and DMA system bus mismatch\n";
      uVar3 = 0x14c;
      goto LAB_42029d18;
    }
    iVar6 = param_1[4];
    if (iVar6 == 0) {
      if (-1 < (int)param_2) goto LAB_42029d41;
    }
    else if (-1 < (int)param_2) goto LAB_42029d97;
LAB_42029e1c:
    fw_gdma_hal_connect_peri(iVar2 + 8,piVar7[1],iVar6,param_2);
  }
  param_1[5] = param_2;
  return 0;
}

/* Native entry 0x42029e30. 2 conflicting call view(s).
 * SHA-256 033c219e104becb4b4b1ed5bdd09c59adc954d31d1a886972cb0f9253b638e68 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029e30 FUN_42029e30 */

undefined4 fw_gdma_disconnect(undefined4 *param_1)
{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  if (param_1 == (undefined4 *)0x0) {
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,&DAT_3c044aa4,"E (%lu) %s: %s(%d): invalid argument\n",uVar1,&DAT_3c044aa4,
                 "gdma_disconnect",0x173);
    uVar1 = 0x102;
  }
  else {
    uVar2 = param_1[5];
    if (uVar2 == 0x3f) {
      uVar1 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,&DAT_3c044aa4,"E (%lu) %s: %s(%d): no peripheral is connected to the channel\n"
                   ,uVar1,&DAT_3c044aa4,"gdma_disconnect",0x174);
      uVar1 = 0x103;
    }
    else {
      piVar5 = (int *)*param_1;
      iVar4 = param_1[4];
      iVar3 = *piVar5;
      if (iVar4 == 0) {
        if (-1 < (int)uVar2) {
          fw_xPortEnterCriticalTimeout(iVar3 + 0x58,0xffffffff);
          *(uint *)(iVar3 + 0x60) =
               *(uint *)(iVar3 + 0x60) & (uint)(0xfffffffefffffffe >> 0x20 - (uVar2 & 0x1f));
          fw_vPortExitCritical(iVar3 + 0x58);
          iVar4 = param_1[4];
        }
      }
      else if (-1 < (int)uVar2) {
        fw_xPortEnterCriticalTimeout(iVar3 + 0x58,0xffffffff);
        *(uint *)(iVar3 + 100) =
             *(uint *)(iVar3 + 100) & (uint)(0xfffffffefffffffe >> 0x20 - (uVar2 & 0x1f));
        fw_vPortExitCritical(iVar3 + 0x58);
        iVar4 = param_1[4];
      }
      fw_gdma_hal_disconnect_all(iVar3 + 8,piVar5[1],iVar4);
      param_1[5] = 0x3f;
      uVar1 = 0;
    }
  }
  return uVar1;
}

/* Native entry 0x42029f2c. 2 conflicting call view(s).
 * SHA-256 52f1d279e297c0cd5074827c08ad6cc5375a48e54f97dc85c54ae735b1489d80 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029f2c FUN_42029f2c */

undefined4 fw_gdma_config_transfer(int *param_1, uint *param_2)
{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;

  if (param_1 == (int *)0x0) {
    return 0x102;
  }
  if (param_2 == (uint *)0x0 || param_1 == (int *)0x0) {
    return 0x102;
  }
  uVar3 = *param_2;
  if (uVar3 == 0) {
    fw_gdma_hal_enable_burst(*(int *)*param_1 + 8,((int *)*param_1)[1],param_1[4],0,1);
  }
  else {
    if ((uVar3 - 1 & uVar3) != 0) {
      uVar2 = fw_esp_log_timestamp();
      pcVar7 = "E (%lu) %s: %s(%d): invalid max_data_burst_size: %lu\n";
      uVar4 = 0x1a9;
LAB_42029f5e:
      fw_esp_log__gh_args8(1,&DAT_3c044aa4,pcVar7,uVar2,&DAT_3c044aa4,"gdma_config_transfer",uVar4,uVar3);
      return 0x102;
    }
    if (((char)param_2[1] != '\0') && (0x40 < uVar3)) {
      uVar2 = fw_esp_log_timestamp();
      pcVar7 =
      "E (%lu) %s: %s(%d): max_data_burst_size must not exceed %d when accessing external memory\n";
      uVar3 = 0x40;
      uVar4 = 0x1ad;
      goto LAB_42029f5e;
    }
    piVar5 = (int *)*param_1;
    iVar6 = *piVar5;
    fw_gdma_hal_enable_burst__gh_args4(iVar6 + 8,piVar5[1],param_1[4],1);
    fw_gdma_hal_set_burst_size(iVar6 + 8,piVar5[1],param_1[4],uVar3);
    iVar6 = 4;
    if (param_1[4] == 1) goto LAB_42029f9c;
  }
  uVar3 = 1;
  iVar6 = 1;
LAB_42029f9c:
  uVar1 = param_2[1];
  param_1[7] = iVar6;
  if ((char)uVar1 == '\0') {
    uVar3 = 0x80000000;
  }
  param_1[8] = uVar3;
  return 0;
}

/* Native entry 0x4202a000. 0 conflicting call view(s).
 * SHA-256 1c8ef7c459d9eac92b17bc34280c56a008aed66702f556a4d4a0e9fa5c7aeb70 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202a000 FUN_4202a000 */

undefined4 fw_gdma_get_group_channel_id(int *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (param_1 == (int *)0x0) {
    uVar1 = 0x102;
  }
  else {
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

