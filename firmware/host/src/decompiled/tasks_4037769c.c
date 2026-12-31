/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4037769c. 0 conflicting call view(s).
 * SHA-256 88396d6a897bfd3db9cd62887f866a8ec9fd85299679b50e820c879be9d9e1c2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037769c FUN_4037769c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_credit_receive(undefined4 param_1, void *param_2, uint param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      int local_38;
      byte abStack_34[16];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte *pbVar1;
  byte *pbVar2;
  size_t __n;
  byte *pbVar3;
  undefined1 *puVar4;
  uint uVar5;

  memw();
  param_3 = param_3 & 0xffff;
  memw();
  frame.local_24 = DAT_3fcb3174;
  frame.abStack_34[0] = 0;
  frame.abStack_34[1] = 0;
  frame.abStack_34[2] = 0;
  frame.abStack_34[3] = 0;
  frame.abStack_34[4] = 0;
  frame.abStack_34[5] = 0;
  frame.abStack_34[6] = 0;
  frame.abStack_34[7] = 0;
  frame.abStack_34[8] = 0;
  frame.abStack_34[9] = 0;
  frame.abStack_34[10] = 0;
  frame.abStack_34[0xb] = 0;
  frame.abStack_34[0xc] = 0;
  frame.abStack_34[0xd] = 0;
  frame.abStack_34[0xe] = 0;
  frame.abStack_34[0xf] = 0;
  __n = (param_3 < 0x40) * param_3 + (uint)(param_3 >= 0x40) * 0x40;
  fw_xPortEnterCriticalTimeout(&DAT_3fca60c4,0xffffffff);
  if (((DAT_3fcabcfc - 1 & 0xffff) < 0x40) && (DAT_3fcabd00 != 0)) {
    puVar4 = &DAT_3fcabd00;
    do {
      if (puVar4 == &DAT_3fcabd00 + (DAT_3fcabcfc - 1 & 0xfffffffc)) break;
      frame.abStack_34[(byte)puVar4[1] & 0xf] = puVar4[4] & 1 | frame.abStack_34[(byte)puVar4[1] & 0xf];
      puVar4 = puVar4 + 4;
    } while (puVar4 != &DAT_3fcabd04 + (DAT_3fcabd00 - 1 & 0xffff) * 4);
  }
  memcpy(&DAT_3fcabd00,param_2,__n);
  uVar5 = (uint)DAT_3fcabd00;
  if (uVar5 != 0) {
    pbVar3 = &DAT_3fcabd00;
    do {
      if ((int)__n <= (int)(pbVar3 + -0x3fcabcfc)) break;
      pbVar1 = pbVar3 + 1;
      pbVar2 = pbVar3 + 4;
      pbVar3 = pbVar3 + 4;
      *pbVar3 = frame.abStack_34[*pbVar1 & 0xf] | *pbVar2;
    } while (pbVar3 != &DAT_3fcabd04 + (uVar5 - 1 & 0xffff) * 4);
  }
  DAT_3fcabcfc = (ushort)__n;
  fw_vPortExitCritical(&DAT_3fca60c4);
  if (DAT_3fcbc1b8 != 0) {
    frame.local_38 = 0;
    fw_vTaskGenericNotifyGiveFromISR(DAT_3fcbc1b8,0,&frame.local_38);
    if (frame.local_38 != 0) {
      fw__frxt_setup_switch();
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return 1;
}

/* Native entry 0x403777b4. 3 conflicting call view(s).
 * SHA-256 492121d53da2f551864cb01c550ffb8959e7a45ae1e555b19828c88c010812dd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403777b4 FUN_403777b4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_vendor_forward_item(undefined1 *param_1, undefined1 *param_2)
{
  byte bVar1;
  undefined2 uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  size_t __n;
  longlong lVar8;

  iVar4 = fw_host_get_forwarding_inhibit();
  if (iVar4 == 0) {
    uVar7 = (uint)*(ushort *)(param_1 + 0xc);
    *param_2 = *param_1;
    param_2[1] = (char)*(undefined4 *)(param_1 + 8);
    __n = (uVar7 < 0x40) * uVar7 + (uint)(uVar7 >= 0x40) * 0x40;
    param_2[2] = (char)((uint)*(undefined4 *)(param_1 + 8) >> 8);
    param_2[3] = (char)*(undefined2 *)(param_1 + 10);
    param_2[4] = param_1[0xb];
    if (param_1[1] == '\x02') {
      param_2[5] = (char)*(undefined2 *)(param_1 + 4);
      param_2[6] = (char)((ushort)*(undefined2 *)(param_1 + 4) >> 8);
      param_2[7] = param_1[2];
      memcpy(param_2 + 8,param_1 + 0xe,__n);
      iVar4 = fw_link_send_wait100(0x1c,0,param_2,__n + 8 & 0xffff);
      bVar1 = param_1[2];
      if (((bVar1 & 2) == 0) && (iVar5 = fw_vendor_find_by_endpoint__gh_args1_r32(*param_1), iVar5 != 0)) {
        fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
        uVar3 = *(ushort *)(param_1 + 4);
        uVar7 = (uint)uVar3;
        if (iVar4 == 0) {
          if ((*(byte *)(iVar5 + 0x48) - uVar7 & 0xff) < 8) {
            iVar5 = (uVar7 & 7) * 8 + iVar5;
            *(undefined4 *)(iVar5 + 0x78) = 0;
            *(undefined4 *)(iVar5 + 0x7c) = 0;
          }
          DAT_3fcbc1e4 = DAT_3fcbc1e4 + 1;
        }
        else {
          lVar8 = fw_esp_timer_get_time();
          if (((*(byte *)(iVar5 + 0x48) - uVar7 & 0xff) < 8) &&
             (iVar4 = (uVar7 & 7) * 8 + iVar5,
             *(int *)(iVar4 + 0x78) != 0 || *(int *)(iVar4 + 0x7c) != 0)) {
            if (lVar8 == 0) {
              lVar8 = CONCAT44((uint)(bVar1 & 2),1);
            }
            *(longlong *)(iVar4 + 0x78) = lVar8;
            *(char *)(iVar5 + 0x75) = (char)uVar3;
          }
        }
        fw_vPortExitCritical(&DAT_3fca60d8);
      }
    }
    else {
      param_2[5] = param_1[2];
      memcpy(param_2 + 6,param_1 + 0xe,__n);
      iVar4 = fw_link_send_wait100(0x10,param_1[4],param_2,__n + 6 & 0xffff);
      if ((iVar4 == 0) && ((param_1[2] & 4) == 0)) {
        uVar2 = *(undefined2 *)(param_1 + 4);
        iVar4 = fw_vendor_find_by_endpoint__gh_args1_r32(*param_1);
        if (iVar4 != 0) {
          fw_vendor_history_drop(iVar4,uVar2,1);
        }
      }
    }
  }
  else {
    bVar1 = param_1[2];
    bVar6 = 4;
    if (param_1[1] == '\x02') {
      bVar6 = 2;
    }
    if ((bVar1 & bVar6) == 0) {
      uVar2 = *(undefined2 *)(param_1 + 4);
      iVar4 = fw_vendor_find_by_endpoint__gh_args1_r32(*param_1);
      if (iVar4 != 0) {
        fw_vendor_history_drop(iVar4,uVar2,bVar1 & bVar6);
      }
    }
  }
  return;
}

/* Native entry 0x4037fa8c. 0 conflicting call view(s).
 * SHA-256 6fe3dc1732353a8f4fdacbed524266e6ae76e87f8e0b569f22dda8d817030815 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037fa8c FUN_4037fa8c */

bool fw_link_can_send_direct(uint param_1, int param_2)
{
  int iVar1;

  memw();
  if (((DAT_3fcd5bc4 == 0) && (memw(), DAT_3fcd5950 == '\0')) && (memw(), DAT_3fcd5100 == '\0')) {
    memw();
    iVar1 = (&DAT_3fcd5954)[param_1 & 0xffff];
    memw();
    if ((iVar1 == param_2) && (iVar1 = fw_uxQueueMessagesWaitingFromISR((&DAT_3fcd5940)[param_1]), iVar1 == 0)) {
      if (param_1 == 0) {
        return true;
      }
      memw();
      memw();
      if (DAT_3fcd5954 == 0) {
        iVar1 = fw_uxQueueMessagesWaitingFromISR(DAT_3fcd5940);
        return iVar1 == 0;
      }
      return false;
    }
  }
  return false;
}

/* Native entry 0x4038058c. 1 conflicting call view(s).
 * SHA-256 a01586366fb87817a4d3b07f8ff9eb5ac46a834cf0c27d0233d341c7ba030269 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038058c FUN_4038058c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_link_transmit_task(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_65[3];
      undefined1 uStack_65;
      undefined1 auStack_64[64];
      undefined4 uStack_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;

  memw();
  memw();
  frame.uStack_24 = DAT_3fcb3174;
LAB_403805a8:
  while (cVar3 = DAT_3fcd5100, memw(), DAT_3fcd5100 != '\0') {
    fw_xPortEnterCriticalTimeout(&DAT_3fca6168,0xffffffff);
    memw();
    DAT_3fcd5950 = '\x01';
    fw_vPortExitCritical(&DAT_3fca6168);
    memw();
    DAT_3fcd5100 = '\0';
    frame.uStack_65 = 0;
    if (((DAT_3fcd5104 == (code *)0x0) ||
        (iVar4 = (*DAT_3fcd5104__ptr)(&frame.uStack_65,frame.auStack_64,0x40), iVar4 == 0)) ||
       (uVar5 = fw_link_frame_encode(&DAT_3fcd4e12,0x48,frame.uStack_65,0,frame.auStack_64,iVar4), (int)uVar5 < 1)) {
      fw_xPortEnterCriticalTimeout(&DAT_3fca6168,0xffffffff);
      memw();
      DAT_3fcd5950 = '\0';
      fw_vPortExitCritical(&DAT_3fca6168);
    }
    else {
LAB_403806c9:
      DAT_3fcd4e10 = (undefined2)uVar5;
      fw_link_uart_transmit_wait(&DAT_3fcd4e12,uVar5 & 0xffff);
    }
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fca6168,0xffffffff);
  memw();
  DAT_3fcd5950 = '\x01';
  fw_vPortExitCritical(&DAT_3fca6168);
  iVar4 = fw_xQueueReceive(DAT_3fcd5940,&DAT_3fcd5110,0);
  if (iVar4 == 1) {
    memw();
    DAT_3fcd5964 = DAT_3fcd5964 + 1;
  }
  else {
    fw_xPortEnterCriticalTimeout(&DAT_3fca6168,0xffffffff);
    memw();
    DAT_3fcd5950 = cVar3;
    fw_vPortExitCritical(&DAT_3fca6168);
    memw();
    if (DAT_3fcd50ec != '\0') {
      fw_xPortEnterCriticalTimeout(&DAT_3fca6168,0xffffffff);
      memw();
      DAT_3fcd5950 = '\x01';
      fw_vPortExitCritical(&DAT_3fca6168);
      fw_xPortEnterCriticalTimeout(&DAT_3fca615c,0xffffffff);
      memcpy(frame.auStack_64,&DAT_3fcd50f0,0x10);
      uVar2 = DAT_3fcd50ed;
      memw();
      DAT_3fcd50ec = cVar3;
      fw_vPortExitCritical(&DAT_3fca615c);
      uVar5 = fw_link_frame_encode(&DAT_3fcd4e12,0x48,2,uVar2,frame.auStack_64,0x10);
      if (0 < (int)uVar5) goto LAB_403806c9;
      fw_xPortEnterCriticalTimeout(&DAT_3fca6168,0xffffffff);
      memw();
      DAT_3fcd5950 = cVar3;
      fw_vPortExitCritical(&DAT_3fca6168);
      goto LAB_403805a8;
    }
    bVar1 = false;
    if ((DAT_3fcd594c != 0) && (iVar4 = fw_xQueuePeek(DAT_3fcd594c,&DAT_3fcd5110,0), iVar4 == 1)) {
      if ((DAT_3fcd510c == (code *)0x0) ||
         (iVar4 = (*DAT_3fcd510c__ptr)(DAT_3fcd5113,DAT_3fcd5110,DAT_3fcd5108), iVar4 != 0)) {
        fw_xPortEnterCriticalTimeout(&DAT_3fca6168,0xffffffff);
        memw();
        DAT_3fcd5950 = '\x01';
        fw_vPortExitCritical(&DAT_3fca6168);
        fw_xQueueReceive(DAT_3fcd594c,&DAT_3fcd5110,0);
        fw_link_uart_transmit_wait(&DAT_3fcd5112,DAT_3fcd5110);
        goto LAB_403805a8;
      }
      bVar1 = true;
    }
    iVar4 = fw_xQueuePeek(DAT_3fcd5944,&DAT_3fcd5110,0);
    if (iVar4 == 1) {
      if (((200 < DAT_3fcd5110) && (DAT_3fcd510c != (code *)0x0)) &&
         (iVar4 = (*DAT_3fcd510c__ptr)(DAT_3fcd5113,DAT_3fcd5110,DAT_3fcd5108), iVar4 == 0)) {
LAB_403807cf:
        fw_ulTaskGenericNotifyTake__gh_args2(0,1);
        goto LAB_403805a8;
      }
      fw_xPortEnterCriticalTimeout(&DAT_3fca6168,0xffffffff);
      memw();
      DAT_3fcd5950 = '\x01';
      fw_vPortExitCritical(&DAT_3fca6168);
      fw_xQueueReceive(DAT_3fcd5944,&DAT_3fcd5110,0);
      memw();
      DAT_3fcd5968 = DAT_3fcd5968 + 1;
    }
    else {
      iVar4 = fw_xQueuePeek(DAT_3fcd5948,&DAT_3fcd5110,0);
      if (iVar4 != 1) {
        uVar6 = 1;
        if (!bVar1) {
          uVar6 = 0xffffffff;
        }
        fw_ulTaskGenericNotifyTake(0,1,uVar6);
        goto LAB_403805a8;
      }
      if ((DAT_3fcd510c != (code *)0x0) &&
         (iVar4 = (*DAT_3fcd510c__ptr)(DAT_3fcd5113,DAT_3fcd5110,DAT_3fcd5108), iVar4 == 0))
      goto LAB_403807cf;
      fw_xPortEnterCriticalTimeout(&DAT_3fca6168,0xffffffff);
      memw();
      DAT_3fcd5950 = '\x01';
      fw_vPortExitCritical(&DAT_3fca6168);
      fw_xQueueReceive(DAT_3fcd5948,&DAT_3fcd5110,0);
      memw();
      DAT_3fcd596c = DAT_3fcd596c + 1;
    }
  }
  fw_link_uart_transmit_wait(&DAT_3fcd5112,DAT_3fcd5110);
  goto LAB_403805a8;
}

/* Native entry 0x40380874. 0 conflicting call view(s).
 * SHA-256 44a9b531cb6c92fd182a9952b77e101b721aaea58ab2d5d760f0e7651a092df5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380874 FUN_40380874 */

undefined4 fw_link_send_from_isr(
    undefined2 *param_1, char param_2, undefined1 param_3, undefined4 param_4,
    undefined2 param_5, undefined4 param_6)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;

  iVar3 = 0;
  if (param_2 != '\x10') {
    if (param_2 == '\x1c') {
      iVar3 = 2;
    }
    else {
      iVar3 = 1;
      if (param_2 == 'W') {
        iVar3 = 3;
      }
    }
  }
  if ((&DAT_3fcd5940)[iVar3] != 0) {
    piVar4 = &DAT_3fcd5954 + iVar3;
    memw();
    iVar2 = *piVar4;
    do {
      iVar5 = iVar2 + 1;
      bVar1 = *piVar4 != iVar2;
      iVar2 = *piVar4;
    } while (bVar1);
    *piVar4 = iVar5;
    iVar2 = fw_link_frame_encode(param_1 + 1,0x208,param_2,param_3,param_4,param_5);
    if (-1 < iVar2) {
      *param_1 = (short)iVar2;
      if ((iVar3 == 0) || ((iVar3 == 1 && (iVar2 < 0xc9)))) {
        fw_xPortInIsrContext();
        fw_xPortEnterCriticalTimeout(&DAT_3fca6168,0xffffffff);
        iVar5 = fw_link_can_send_direct(iVar3,1);
        if ((iVar5 != 0) && (iVar2 = fw_sub_4037f9a8(iVar3,param_1 + 1,iVar2), iVar2 != 0)) {
          fw_xPortInIsrContext();
          fw_vPortExitCritical(&DAT_3fca6168);
          memw();
          iVar3 = *piVar4;
          do {
            iVar2 = iVar3 + -1;
            bVar1 = *piVar4 != iVar3;
            iVar3 = *piVar4;
          } while (bVar1);
          *piVar4 = iVar2;
          return 1;
        }
        fw_xPortInIsrContext();
        fw_vPortExitCritical(&DAT_3fca6168);
      }
      iVar2 = fw_xQueueGenericSendFromISR((&DAT_3fcd5940)[iVar3],param_1,param_6,0);
      if (iVar2 == 1) {
        piVar6 = &DAT_3fcd5970 + iVar3;
        memw();
        iVar3 = *piVar6;
        do {
          iVar2 = iVar3 + 1;
          bVar1 = *piVar6 != iVar3;
          iVar3 = *piVar6;
        } while (bVar1);
        *piVar6 = iVar2;
        memw();
        iVar3 = *piVar4;
        do {
          iVar2 = *piVar4;
          if (iVar2 == iVar3) {
            *piVar4 = iVar3 + -1;
          }
          iVar5 = iVar2 - iVar3;
          bVar1 = iVar2 != iVar3;
          iVar3 = iVar2;
        } while (bVar1);
        if (DAT_3fcd593c != 0) {
          fw_vTaskGenericNotifyGiveFromISR(DAT_3fcd593c,iVar5,param_6);
        }
        return 1;
      }
    }
    memw();
    iVar3 = *piVar4;
    do {
      iVar2 = iVar3 + -1;
      bVar1 = *piVar4 != iVar3;
      iVar3 = *piVar4;
    } while (bVar1);
    *piVar4 = iVar2;
  }
  return 0;
}

/* Native entry 0x403809c4. 0 conflicting call view(s).
 * SHA-256 776c7cfde6920bf0ac5e56f02c0497e683df145911f38149348ffd709849d17b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403809c4 FUN_403809c4 */

undefined4 fw_link_try_direct_frame(char param_1, undefined4 param_2, ushort param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x80. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_7c[4];
      undefined1 auStack_7c[88];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  if ((((param_1 == '\x1c' || (param_1 == '\x10' || 0x50 < param_3)) ||
       (param_1 == 'W' || (param_1 == '\x1c' || (param_1 == '\x10' || 0x50 < param_3)))) ||
      (DAT_3fcd5944 == 0)) || (iVar2 = fw_link_can_send_direct(1,0), iVar2 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar3 = fw_link_frame_encode(frame.auStack_7c,0x58,param_1,0,param_2,param_3);
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fca6168,0xffffffff);
    iVar2 = fw_link_can_send_direct(1,0);
    uVar1 = 0;
    if (iVar2 != 0) {
      uVar1 = fw_sub_4037f9a8(1,frame.auStack_7c,uVar3);
    }
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fca6168);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x40380a7c. 0 conflicting call view(s).
 * SHA-256 4ec09ffb7b8ac05df93d45e2ae451fcd371b005e39c1c8dc943695af4b12160f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380a7c FUN_40380a7c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_link_send_with_scratch(
    undefined2 *param_1, char param_2, undefined1 param_3, undefined4 param_4,
    undefined2 param_5)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;

  iVar4 = 0;
  if (param_2 != '\x10') {
    if (param_2 == '\x1c') {
      iVar4 = 2;
    }
    else {
      iVar4 = 3;
      if (param_2 != 'W') {
        iVar4 = 1;
      }
    }
  }
  if ((&DAT_3fcd5940)[iVar4] != 0) {
    piVar5 = &DAT_3fcd5954 + iVar4;
    memw();
    iVar2 = *piVar5;
    do {
      iVar7 = *piVar5;
      if (iVar7 == iVar2) {
        *piVar5 = iVar2 + 1;
      }
      iVar3 = iVar7 - iVar2;
      bVar1 = iVar7 != iVar2;
      iVar2 = iVar7;
    } while (bVar1);
    iVar2 = fw_link_frame_encode(param_1 + 1,0x208,param_2,param_3,param_4,param_5);
    if (-1 < iVar2) {
      *param_1 = (short)iVar2;
      iVar2 = fw_xQueueGenericSend((&DAT_3fcd5940)[iVar4],param_1,iVar3,iVar3);
      if (iVar2 == 1) {
        piVar6 = &DAT_3fcd5970 + iVar4;
        memw();
        iVar4 = *piVar6;
        do {
          iVar2 = iVar4 + 1;
          bVar1 = *piVar6 != iVar4;
          iVar4 = *piVar6;
        } while (bVar1);
        *piVar6 = iVar2;
        memw();
        iVar4 = *piVar5;
        do {
          iVar2 = *piVar5;
          if (iVar2 == iVar4) {
            *piVar5 = iVar4 + -1;
          }
          iVar7 = iVar2 - iVar4;
          bVar1 = iVar2 != iVar4;
          iVar4 = iVar2;
        } while (bVar1);
        if (DAT_3fcd593c != 0) {
          fw_xTaskGenericNotify(DAT_3fcd593c,iVar7,iVar7,2,iVar7);
        }
        return 1;
      }
    }
    memw();
    iVar4 = *piVar5;
    do {
      iVar2 = iVar4 + -1;
      bVar1 = *piVar5 != iVar4;
      iVar4 = *piVar5;
    } while (bVar1);
    *piVar5 = iVar2;
  }
  return 0;
}

/* Native entry 0x4038c1a0. 1 conflicting call view(s).
 * SHA-256 4556eb7a4a6edc3848268429e6f85823c397b8b16268d24e9ddd2cf7124898d2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c1a0 FUN_4038c1a0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_host_enqueue_link_work(char param_1, byte *param_2, ushort param_3, undefined4 param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x80. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_80;
      ushort uStack_7c;
      byte pad_1_uStack_78[2];
      undefined4 uStack_78;
      undefined4 uStack_74;
      byte pad_1_auStack_68[8];
      undefined1 auStack_68[68];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  uint __n;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;

  puVar2 = &frame.local_80;
  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  uVar4 = 0;
  uVar5 = fw_esp_timer_get_time();
  DAT_3fcc2ac4 = (undefined4)((ulonglong)uVar5 >> 0x20);
  DAT_3fcc2ac0 = (undefined4)uVar5;
  __n = (uint)param_3;
  memw();
  memw();
  iVar3 = 0x16;
  while( true ) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    if (iVar3 == 0 || (bool)((byte)(uVar4 >> 4) & 1)) break;
    iVar3 = iVar3 + -1;
  }
  GH_SLICE1(frame.local_80,1) = param_1;
  frame.uStack_78 = param_4;
  frame.uStack_74 = fw_get_4037797c();
  if ((DAT_3fcc0aa4 != 0) && (__n < 0x44)) {
    if ((param_1 == 'E' || 0x43 < __n) && ((__n != 0 && (bVar1 = *param_2, bVar1 < 7)))) {
      memw();
      DAT_3fcc0a84 = DAT_3fcc0a84 | 1U << 0x20 - (0x20 - (bVar1 & 0x1f));
    }
    frame.uStack_7c = param_3;
    memcpy(frame.auStack_68,param_2,__n);
    fw_xQueueGenericSend(DAT_3fcc0aa8,&frame.local_80,0xffffffff,0);
    fw_xTaskGenericNotify__gh_args4(DAT_3fcc0aa4,0,0x100,1);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4038ea64. 2 conflicting call view(s).
 * SHA-256 660a0df978ee80befac9007a9e69cc1a8c07b075d206a4ff081da5c768c65c3d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ea64 FUN_4038ea64 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_vendor_interrupt_task(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xd8. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_d4[4];
      char local_d4[80];
      ushort uStack_84;
      undefined1 uStack_82;
      undefined1 local_81;
      undefined2 uStack_80;
      byte pad_1_uStack_7c[2];
      undefined4 uStack_7c;
      undefined2 uStack_78;
      undefined1 uStack_76;
      byte pad_1_local_33[66];
      byte local_33[15];
      undefined4 uStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined2 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  uint uVar11;

  uVar11 = 0;
  memw();
  memw();
  frame.uStack_24 = DAT_3fcb3174;
  do {
    do {
      uVar11 = uVar11 & 0xffffcfff;
      iVar3 = fw_xQueuePeek(DAT_3fcbcabc,frame.local_d4,10);
      if (iVar3 != 0) {
        if (frame.local_d4[0] != '\0') {
          uVar11 = uVar11 & 0xffffcfff;
          fw_vendor_forward_item(frame.local_d4,&DAT_3fcbc160);
        }
        uVar11 = uVar11 & 0xffffcfff;
        fw_xQueueReceive(DAT_3fcbcabc,frame.local_d4,0);
        if (frame.local_d4[0] == '\0') {
          uVar11 = uVar11 & 0xffffcfff;
          fw_xQueueGenericSend(DAT_3fcbcab4,0,0,0);
        }
      }
      uVar11 = uVar11 & 0xffffcfff;
      iVar3 = fw_esp_timer_get_time();
      uVar11 = uVar11 & 0xffffcfff;
      uVar2 = fw_get_403770c8();
      uVar11 = uVar11 & 0xffffcfff;
      iVar4 = fw_vendor_sorted_indices__gh_args1_r32(frame.local_33);
    } while (iVar4 == 0);
    pbVar8 = frame.local_33;
    do {
      uVar11 = uVar11 & 0xffffcfff;
      iVar6 = fw_host_recovery_gate();
      if (iVar6 != 0) break;
      uVar7 = (uint)*pbVar8;
      iVar6 = uVar7 * 200;
      memw();
      if (((((&DAT_3fcbd39b)[iVar6] != '\0') && (memw(), (&DAT_3fcbd39f)[iVar6] != '\0')) &&
          (memw(), (&DAT_3fcbd3ad)[iVar6] == '\0')) &&
         ((memw(), (&DAT_3fcbd3a0)[iVar6] != '\0' ||
          (99999 < (uint)(iVar3 - *(int *)(&DAT_3fcbd3a4 + iVar6)))))) {
        uVar11 = uVar11 & 0xffffcfff;
        uVar5 = fw_esp_timer_get_time();
        *(undefined4 *)(&DAT_3fcbd3a4 + uVar7 * 200) = uVar5;
        frame.uStack_84 = *(ushort *)(&DAT_3fcbd38e + uVar7 * 200);
        uVar1 = *(undefined2 *)(&DAT_3fcbd3a2 + uVar7 * 200);
        if (frame.uStack_84 >> 8 == 2) {
          puVar9 = &frame.local_81;
          iVar6 = 0x4c;
          while( true ) {
            *puVar9 = 0;
            puVar9 = puVar9 + 1;
            if (iVar6 == 0 || (bool)((byte)(uVar11 >> 4) & 1)) break;
            iVar6 = iVar6 + -1;
          }
          frame.uStack_82 = 3;
          uVar10 = DAT_3fcbcf70;
        }
        else {
          puVar9 = &frame.local_81;
          iVar6 = 0x4c;
          while( true ) {
            *puVar9 = 0;
            puVar9 = puVar9 + 1;
            if (iVar6 == 0 || (bool)((byte)(uVar11 >> 4) & 1)) break;
            iVar6 = iVar6 + -1;
          }
          frame.uStack_82 = 4;
          uVar10 = DAT_3fcbcabc;
        }
        frame.uStack_78 = 1;
        uVar11 = uVar11 & 0xffffcfff;
        frame.uStack_80 = uVar1;
        frame.uStack_7c = uVar5;
        frame.uStack_76 = uVar2;
        iVar6 = fw_xQueueGenericSend__gh_args3(uVar10,&frame.uStack_84,0);
        if (iVar6 == 1) {
          memw();
          (&DAT_3fcbd3a0)[uVar7 * 200] = 0;
        }
      }
      pbVar8 = pbVar8 + 1;
    } while (pbVar8 != frame.local_33 + iVar4);
  } while( true );
}

/* Native entry 0x4038f43c. 0 conflicting call view(s).
 * SHA-256 0b8f8226c2f578f557b4854ee600fa4344941218edc1b6bc41806fc8b7a4fb4a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038f43c FUN_4038f43c */

void fw_vendor_find_by_endpoint(uint param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar2 = 0;
  piVar3 = &DAT_3fcbd370;
  piVar1 = (int *)0x0;
  iVar4 = 0xe;
  while( true ) {
    memw();
    if (((((&DAT_3fcbd39b)[iVar2 * 200] != '\0') && (*piVar3 == 0)) &&
        (*(byte *)((int)piVar3 + 0x1e) == param_1)) &&
       ((piVar1 == (int *)0x0 || (*(ushort *)(piVar3 + 6) < *(ushort *)(piVar1 + 6))))) {
      piVar1 = piVar3;
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 0x32;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
  }
  return;
}

/* Native entry 0x4039196c. 2 conflicting call view(s).
 * SHA-256 e2cea00fe9ad4779eea39ba85bd5666e95e7039e05570da3a55c3bb0ae67b50d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039196c FUN_4039196c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_hid_forward_task(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x90. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_8e[2];
      undefined1 auStack_8e[26];
      byte local_74;
      byte bStack_73;
      undefined1 uStack_72;
      undefined1 uStack_71;
      uint uStack_70;
      ushort uStack_6c;
      char cStack_6a;
      char cStack_69;
      undefined1 uStack_68;
      undefined1 auStack_67[67];
      undefined4 uStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  uint uVar5;

  memw();
  memw();
  frame.uStack_24 = DAT_3fcb3174;
  fw_log_watchdog_subscription();
  do {
    while( true ) {
      do {
        fw_worker_watchdog_feed();
        iVar1 = fw_xQueuePeek(DAT_3fcbb8f0,&frame.local_74,1000);
      } while (iVar1 == 0);
      if (frame.local_74 != 0) break;
      fw_xQueueReceive(DAT_3fcbb8f0,&frame.local_74,0);
      fw_xQueueGenericSend(DAT_3fcbb8ec,0,0,0);
    }
    if (0x40 < frame.uStack_6c) {
      frame.uStack_6c = 0x40;
    }
    memw();
    if (DAT_3fcbb8ea == '\0') {
      DAT_3fcb4548 = (uint)frame.local_74 | (frame.uStack_70 & 0xff) << 8 | (frame.uStack_70 >> 8 & 0xff) << 0x10 |
                     (frame.uStack_70 >> 0x10) << 0x18;
      DAT_3fcb454c = (undefined1)(frame.uStack_70 >> 0x18);
      if (frame.cStack_69 == '\0') {
        fw_sub_42032494();
        if ((frame.uStack_6c == 0) ||
           (iVar1 = fw_sub_403901fc(frame.local_74,frame.uStack_70,frame.auStack_67,frame.uStack_6c,frame.auStack_8e), iVar1 == 0)) {
          iVar1 = 6;
          DAT_3fcb454d = 0;
          sVar4 = 6;
        }
        else {
          DAT_3fcb454d = 1;
          memcpy(&DAT_3fcb454e,frame.auStack_8e,0x1a);
          iVar1 = 0x20;
          sVar4 = 0x20;
        }
        if (frame.cStack_6a != '\0') {
          DAT_3fcb454d = DAT_3fcb454d | 2;
        }
        iVar3 = fw_host_phase_gate_open();
        if (iVar3 != 0) {
          DAT_3fcb454d = DAT_3fcb454d | 8;
        }
        memcpy((void *)((int)&DAT_3fcb4548 + iVar1),frame.auStack_67,(uint)frame.uStack_6c);
        iVar1 = fw_link_send_wait100(0x10,frame.uStack_72,&DAT_3fcb4548,sVar4 + frame.uStack_6c);
        if ((iVar1 == 0) && (fw_sub_4038ea08__gh_args4_r32(frame.bStack_73,frame.uStack_71,frame.uStack_72,1), sVar4 != 6)) {
          fw_motion_delta_restore(frame.auStack_8e);
        }
        fw_sub_420324b4();
      }
      else {
        uVar5 = (uint)frame.bStack_73;
        uVar2 = fw_esp_timer_get_time();
        iVar3 = fw_sub_42033674(frame.local_74);
        iVar1 = uVar5 * 0xc;
        if (iVar3 == 0) {
          *(undefined4 *)(&DAT_3fcb981c + iVar1) = 0;
        }
        else {
          uVar5 = *(uint *)(&DAT_3fcb981c + iVar1);
          if (uVar5 == 0) {
            uVar5 = uVar2 | 1;
            *(uint *)(&DAT_3fcb981c + iVar1) = uVar5;
          }
          if (uVar2 - uVar5 < 450000) goto LAB_40391a91;
        }
        DAT_3fcb454d = 4;
        DAT_3fcb454e = frame.uStack_68;
        memcpy(&DAT_3fcb454f,frame.auStack_67,(uint)frame.uStack_6c);
        iVar1 = fw_link_send_wait100(0x10,frame.uStack_72,&DAT_3fcb4548,frame.uStack_6c + 7);
        if (iVar1 == 0) goto LAB_40391a91;
      }
    }
    else if (frame.cStack_69 == '\0') {
      fw_sub_4038ea08__gh_args3(frame.bStack_73,frame.uStack_71,frame.uStack_72);
    }
    else {
LAB_40391a91:
      fw_sub_4038e9bc(frame.bStack_73,frame.uStack_71);
    }
    fw_xQueueReceive(DAT_3fcbb8f0,&frame.local_74,0);
  } while( true );
}

