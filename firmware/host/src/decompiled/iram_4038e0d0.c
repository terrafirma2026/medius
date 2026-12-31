/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4038e0d0. 1 conflicting call view(s).
 * SHA-256 1a10ae0563a3eb0771e0f3de9fc0b17a37e6dbda895479c00d71b325d45e3461 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038e0d0 FUN_4038e0d0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4038e0d0(int *param_1, uint param_2)
{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  longlong lVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  bool bVar12;
  code *pcVar13;
  longlong lVar14;

  memw();
  *(undefined1 *)((int)param_1 + 0x41) = 1;
  memw();
  uVar10 = USB_HFNUM_REG;
  memw();
  *(short *)((int)param_1 + 0xba) = (short)uVar10;
  lVar14 = CONCAT44(DAT_3fcbc1dc,DAT_3fcbc1d8);
  if (param_2 == 0xfffffff6) {
    lVar14 = fw_esp_timer_get_time();
    lVar4 = CONCAT44(DAT_3fcbc1d4,DAT_3fcbc1d0);
    DAT_3fcbc1dc = (undefined4)((ulonglong)lVar14 >> 0x20);
    DAT_3fcbc1d8 = (undefined4)lVar14;
    memw();
    memw();
    memw();
    if (*(char *)((int)param_1 + 0x2b) == '\0') {
LAB_4038e219:
      DAT_3fcbc1dc = (undefined4)((ulonglong)lVar14 >> 0x20);
      DAT_3fcbc1d8 = (undefined4)lVar14;
      fw_sub_4038ebe0(param_1);
      memw();
      *(undefined1 *)((int)param_1 + 0x41) = 0;
      return;
    }
    memw();
    if ((*(char *)((int)param_1 + 0x3d) != '\0') ||
       (memw(), lVar4 = CONCAT44(DAT_3fcbc1d4,DAT_3fcbc1d0), (char)param_1[0x10] != '\0'))
    goto LAB_4038e396;
    iVar7 = fw_get_403770dc();
    lVar4 = CONCAT44(DAT_3fcbc1d4,DAT_3fcbc1d0);
    lVar14 = CONCAT44(DAT_3fcbc1dc,DAT_3fcbc1d8);
    if (iVar7 != 0) goto LAB_4038e396;
  }
  else {
    memw();
    if (*(char *)((int)param_1 + 0x2b) == '\0') goto LAB_4038e219;
    memw();
    if ((*(char *)((int)param_1 + 0x3d) == '\0') && (memw(), (char)param_1[0x10] == '\0')) {
      iVar7 = fw_get_403770dc();
      lVar4 = CONCAT44(DAT_3fcbc1d4,DAT_3fcbc1d0);
      lVar14 = CONCAT44(DAT_3fcbc1dc,DAT_3fcbc1d8);
      if (iVar7 != 0) goto LAB_4038e396;
      if (param_2 == 0xfffffff3) {
        memw();
        *(undefined1 *)(param_1 + 0xb) = 0;
        memw();
        *(undefined1 *)((int)param_1 + 0x2b) = 0;
        fw_sub_4038ebe0(param_1);
        memw();
        *(undefined1 *)((int)param_1 + 0x41) = 0;
        return;
      }
      if (param_2 == 0xfffffff8) {
        iVar7 = param_1[5];
        memw();
        *(undefined1 *)(param_1 + 0xb) = 0;
        uVar10 = *(uint *)(iVar7 + 0x28);
        memw();
        *(undefined1 *)((int)param_1 + 0x3d) = 1;
        memw();
        *(undefined1 *)((int)param_1 + 0x2f) = 1;
        *(char *)((int)param_1 + 0x23) = (0x40 < uVar10) * '@' + (0x40 >= uVar10) * (char)uVar10;
        uVar5 = fw_get_403770c8();
        iVar6 = fw_esp_timer_get_time();
        param_1[0xd] = iVar6;
        fw_xPortInIsrContext();
        fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
        iVar7 = param_1[0x12];
        uVar2 = *(undefined1 *)((int)param_1 + 0x22);
        fw_xPortInIsrContext();
        fw_vPortExitCritical(&DAT_3fca60d8);
        bVar3 = *(byte *)((int)param_1 + 0x1a);
        pcVar13 = *(code **)(*param_1 + 4);
        uVar1 = *(undefined1 *)((int)param_1 + 0x23);
        memw();
        *(undefined1 *)(param_1 + 0xc) = 0;
        iVar7 = (*pcVar13)(param_1,&DAT_3fcabf94 + (uint)bVar3 * 0x80,uVar1,(char)iVar7,uVar2,uVar5,
                           iVar6,0,1);
        lVar14 = CONCAT44(DAT_3fcbc1dc,DAT_3fcbc1d8);
        if (iVar7 == 0) {
          memw();
          *(undefined1 *)(param_1 + 0xc) = 1;
          lVar14 = CONCAT44(DAT_3fcbc1dc,DAT_3fcbc1d8);
        }
        goto LAB_4038e219;
      }
      if ((int)param_2 < 0) goto LAB_4038e374;
    }
    else {
      lVar4 = CONCAT44(DAT_3fcbc1d4,DAT_3fcbc1d0);
      if ((int)param_2 < 0) goto LAB_4038e396;
      iVar7 = fw_get_403770dc();
      lVar14 = CONCAT44(DAT_3fcbc1dc,DAT_3fcbc1d8);
      lVar4 = CONCAT44(DAT_3fcbc1d4,DAT_3fcbc1d0);
      if (iVar7 != 0) goto LAB_4038e396;
    }
    lVar14 = CONCAT44(DAT_3fcbc1dc,DAT_3fcbc1d8);
    memw();
    if ((DAT_3fca60d6 != '\0') ||
       (memw(), lVar4 = CONCAT44(DAT_3fcbc1d4,DAT_3fcbc1d0), *(char *)((int)param_1 + 0x3e) == '\0')
       ) {
      if (((param_2 & 0xffff) < (uint)*(ushort *)((int)param_1 + 0x26)) &&
         (*(ushort *)(param_1 + 9) != 0)) {
        bVar12 = (param_2 & 0xffff) % (uint)*(ushort *)(param_1 + 9) == 0;
      }
      else {
        bVar12 = false;
      }
      lVar14 = fw_esp_timer_get_time();
      uVar8 = (undefined4)((ulonglong)lVar14 >> 0x20);
      uVar5 = (undefined4)lVar14;
      memw();
      if ((*(ushort *)(param_1 + 10) < 3) &&
         ((uVar10 = (uint)*(ushort *)(param_1 + 9), uVar10 == 0 ||
          (((int)(*(ushort *)((int)param_1 + 0x26) + uVar10 + -1) / (int)uVar10 & 0xffffU) == 1))))
      {
        iVar7 = fw_host_phase_gate_open();
        fw_xPortInIsrContext();
        fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
        uVar9 = *(byte *)(param_1 + 0x12) + 1;
        uVar10 = uVar9 & 0xff;
        piVar11 = param_1 + (uVar9 & 7) * 2;
        *(char *)(param_1 + 0x12) = (char)uVar9;
        lVar4 = 1;
        if (lVar14 != 0) {
          lVar4 = lVar14;
        }
        *(longlong *)(piVar11 + 0x1e) = lVar4;
        if (iVar7 != 0) {
          *(longlong *)(param_1 + 0x1a) = lVar14 + 500000;
          param_1[0x16] = 0;
          param_1[0x17] = 0;
        }
      }
      else {
        fw_xPortInIsrContext();
        fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
        uVar9 = *(byte *)(param_1 + 0x12) + 1;
        uVar10 = uVar9 & 0xff;
        *(char *)(param_1 + 0x12) = (char)uVar9;
        if (lVar14 == 0) {
          piVar11 = param_1 + (uVar9 & 7) * 2;
          piVar11[0x1e] = 1;
          piVar11[0x1f] = 0;
        }
        else {
          piVar11 = param_1 + (uVar9 & 7) * 2;
          *(longlong *)(piVar11 + 0x1e) = lVar14;
        }
      }
      uVar2 = *(undefined1 *)((int)param_1 + 0x22);
      fw_xPortInIsrContext();
      fw_vPortExitCritical(&DAT_3fca60d8);
      bVar3 = *(byte *)((int)param_1 + 0x1a);
      pcVar13 = *(code **)*param_1;
      memw();
      *(undefined1 *)((int)param_1 + 0x2d) = 0;
      iVar7 = (*pcVar13)(param_1,&DAT_3fcabf94 + (uint)bVar3 * 0x80,param_2 & 0xffff,bVar12,uVar10,
                         uVar2,uVar5,1);
      memw();
      memw();
      memw();
      memw();
      lVar4 = lVar14;
      if (iVar7 == 0) {
        DAT_3fcbc1d0 = uVar5;
        DAT_3fcbc1d4 = uVar8;
        DAT_3fcbc1d8 = uVar5;
        DAT_3fcbc1dc = uVar8;
        fw_xPortInIsrContext();
        fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
        if ((*(byte *)(param_1 + 0x12) - uVar10 & 0xff) < 8) {
          piVar11[0x1e] = 0;
          piVar11[0x1f] = 0;
        }
        DAT_3fcbc1e0 = DAT_3fcbc1e0 + 1;
        fw_xPortInIsrContext();
        fw_vPortExitCritical(&DAT_3fca60d8);
        lVar4 = CONCAT44(DAT_3fcbc1d4,DAT_3fcbc1d0);
        lVar14 = CONCAT44(DAT_3fcbc1dc,DAT_3fcbc1d8);
      }
    }
  }
LAB_4038e374:
  DAT_3fcbc1d4 = (undefined4)((ulonglong)lVar4 >> 0x20);
  DAT_3fcbc1d0 = (undefined4)lVar4;
  DAT_3fcbc1dc = (undefined4)((ulonglong)lVar14 >> 0x20);
  DAT_3fcbc1d8 = (undefined4)lVar14;
  memw();
  if (((*(char *)((int)param_1 + 0x3d) == '\0') && (memw(), (char)param_1[0x10] == '\0')) &&
     (memw(), *(ushort *)(param_1 + 10) < 2)) {
    iVar7 = fw_hid_rearm_with_credit_gate(param_1);
    if ((iVar7 != 1) && (fw_sub_4038ebe0__gh_args1_r32(param_1), iVar7 < 0)) {
      memw();
      *(undefined1 *)((int)param_1 + 0x2d) = 1;
      memw();
      DAT_3fcbca8b = 1;
    }
    memw();
    *(undefined1 *)((int)param_1 + 0x41) = 0;
    return;
  }
LAB_4038e396:
  DAT_3fcbc1d4 = (undefined4)((ulonglong)lVar4 >> 0x20);
  DAT_3fcbc1d0 = (undefined4)lVar4;
  DAT_3fcbc1dc = (undefined4)((ulonglong)lVar14 >> 0x20);
  DAT_3fcbc1d8 = (undefined4)lVar14;
  memw();
  *(undefined1 *)(param_1 + 0xb) = 0;
  fw_sub_4038ebe0(param_1);
  memw();
  *(undefined1 *)((int)param_1 + 0x41) = 0;
  return;
}

/* Native entry 0x4038e450. 0 conflicting call view(s).
 * SHA-256 6c5e243a9e2de2ae74d2d65ee9e530dac0e6973552af4b6c60f2dae8c81da26d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038e450 FUN_4038e450 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4038e450(int param_1, uint param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x88. */
  union {
    struct __attribute__((packed)) {
      int *piStack_88;
      byte pad_1_local_78[12];
      int local_78;
      undefined2 local_74;
      byte bStack_72;
      undefined1 local_71;
      ushort uStack_70;
      byte pad_1_uStack_6c[2];
      uint uStack_6c;
      ushort uStack_68;
      undefined1 auStack_66[66];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  ushort uVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  char cVar9;
  undefined4 uVar10;
  size_t sVar11;
  undefined1 *puVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  longlong lVar16;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  memw();
  *(undefined1 *)(param_1 + 0x41) = 1;
  uVar3 = CONCAT44(DAT_3fcbc1d4,DAT_3fcbc1d0);
  uVar14 = CONCAT44(DAT_3fcbc1dc,DAT_3fcbc1d8);
  memw();
  if (*(char *)(param_1 + 0x2b) != '\0') {
    if ((*(char *)(param_1 + 0x1f) == '\x03') && (param_2 == 0xfffffff6)) {
      uVar14 = fw_esp_timer_get_time();
      uVar3 = CONCAT44(DAT_3fcbc1d4,DAT_3fcbc1d0);
      memw();
      memw();
      memw();
      uVar15 = uVar3;
      if (((*(char *)(param_1 + 0x3d) != '\0') ||
          (memw(), uVar15 = CONCAT44(DAT_3fcbc1d4,DAT_3fcbc1d0), *(char *)(param_1 + 0x40) != '\0'))
         || (memw(), uVar15 = CONCAT44(DAT_3fcbc1d4,DAT_3fcbc1d0), DAT_3fcbcaac != '\0'))
      goto LAB_4038e816;
LAB_4038e80a:
      DAT_3fcbc1d4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      DAT_3fcbc1d0 = (undefined4)uVar3;
      DAT_3fcbc1dc = (undefined4)((ulonglong)uVar14 >> 0x20);
      DAT_3fcbc1d8 = (undefined4)uVar14;
      memw();
      uVar15 = uVar3;
      if (*(ushort *)(param_1 + 0x28) < 2) {
        iVar7 = fw_vendor_rearm(param_1);
        if ((iVar7 != -6) && (iVar7 < 0)) {
          memw();
          *(char *)(param_1 + 0x2c) = (char)(iVar7 >> 0x1f) + '\x01';
          memw();
          if (*(char *)(param_1 + 0x3d) == '\0') {
            memw();
            *(undefined1 *)(param_1 + 0x2d) = 1;
            memw();
            DAT_3fcbca8b = 1;
          }
        }
LAB_4038e861:
        memw();
        *(undefined1 *)(param_1 + 0x41) = 0;
        goto LAB_4038e8f0;
      }
    }
    else {
      memw();
      if ((*(char *)(param_1 + 0x3d) == '\0') && (memw(), *(char *)(param_1 + 0x40) == '\0')) {
        memw();
        uVar15 = CONCAT44(DAT_3fcbc1d4,DAT_3fcbc1d0);
        if (DAT_3fcbcaac != '\0') goto LAB_4038e816;
        if (param_2 != 0xfffffff3) {
          if (param_2 != 0xfffffff8) {
            if (-1 < (int)param_2) {
              bVar2 = false;
              goto LAB_4038e576;
            }
            goto LAB_4038e80a;
          }
          memw();
          *(undefined1 *)(param_1 + 0x2c) = 0;
          memw();
          *(undefined1 *)(param_1 + 0x2f) = 1;
          uVar13 = 0;
          uVar4 = fw_get_403770c8();
          *(ushort *)(param_1 + 0x32) = (ushort)*(byte *)(param_1 + 0x48);
          uVar13 = uVar13 & 0xffffcfff;
          uVar6 = fw_esp_timer_get_time();
          frame.local_74 = *(ushort *)(param_1 + 0x1e);
          *(uint *)(param_1 + 0x34) = uVar6;
          uVar1 = *(ushort *)(param_1 + 0x32);
          if (frame.local_74 >> 8 == 2) {
            puVar12 = &frame.local_71;
            iVar7 = 0x4c;
            while( true ) {
              *puVar12 = 0;
              puVar12 = puVar12 + 1;
              if (iVar7 == 0 || (bool)((byte)(uVar13 >> 4) & 1)) break;
              iVar7 = iVar7 + -1;
            }
            frame.bStack_72 = 3;
            uVar10 = DAT_3fcbcf70;
          }
          else {
            puVar12 = &frame.local_71;
            iVar7 = 0x4c;
            while( true ) {
              *puVar12 = 0;
              puVar12 = puVar12 + 1;
              if (iVar7 == 0 || (bool)((byte)(uVar13 >> 4) & 1)) break;
              iVar7 = iVar7 + -1;
            }
            frame.bStack_72 = 4;
            uVar10 = DAT_3fcbcabc;
          }
          frame.piStack_88 = &frame.local_78;
          frame.uStack_68 = 1;
          frame.local_78 = 0;
          frame.uStack_70 = uVar1;
          frame.uStack_6c = uVar6;
          frame.auStack_66[0] = uVar4;
          iVar7 = fw_xQueueGenericSendFromISR(uVar10,&frame.local_74,frame.piStack_88,0);
          if (iVar7 != 1) {
            memw();
            *(undefined1 *)(param_1 + 0x30) = 1;
          }
          memw();
          *(undefined1 *)(param_1 + 0x41) = 0;
joined_r0x4038e56a:
          if (frame.local_78 != 0) {
            fw__frxt_setup_switch();
          }
          goto LAB_4038e8f0;
        }
        memw();
        *(undefined1 *)(param_1 + 0x2c) = 0;
        memw();
        if (*(char *)(param_1 + 0x3e) == '\0') {
          memw();
          *(undefined1 *)(param_1 + 0x2b) = 0;
        }
        goto LAB_4038e861;
      }
      uVar15 = CONCAT44(DAT_3fcbc1d4,DAT_3fcbc1d0);
      if (-1 < (int)param_2) {
        bVar2 = true;
        memw();
        uVar15 = uVar3;
        if (DAT_3fcbcaac == '\0') {
LAB_4038e576:
          uVar15 = fw_esp_timer_get_time();
          frame.uStack_6c = (uint)uVar15;
          frame.local_74 = *(ushort *)(param_1 + 0x1e);
          frame.uStack_70 = fw_vendor_history_append(param_1);
          cVar9 = *(char *)(param_1 + 0x1f);
          frame.uStack_68 = (ushort)param_2;
          if (param_2 == 0) {
            if (cVar9 != '\x02') {
              bVar8 = 2;
LAB_4038e5c0:
              bVar5 = fw_host_phase_gate_open();
              frame.bStack_72 = bVar5 << 3 | bVar8;
              sVar11 = (size_t)frame.uStack_68;
              if (sVar11 != 0) goto LAB_4038e604;
              goto LAB_4038e618;
            }
            frame.bStack_72 = *(short *)(param_1 + 0x24) != 0;
            cVar9 = '\x02';
          }
          else {
            if ((int)param_2 < 0x41) {
              sVar11 = param_2 & 0xffff;
              if (cVar9 != '\x02') {
LAB_4038e5a8:
                bVar8 = 0;
                goto LAB_4038e5c0;
              }
              frame.bStack_72 = *(ushort *)(param_1 + 0x24) != sVar11;
            }
            else {
              frame.uStack_68 = 0x40;
              if (cVar9 != '\x02') goto LAB_4038e5a8;
              sVar11 = 0x40;
              frame.bStack_72 = *(short *)(param_1 + 0x24) != 0x40;
            }
LAB_4038e604:
            memcpy(frame.auStack_66,&DAT_3fcabf94 + (uint)*(byte *)(param_1 + 0x1a) * 0x80,sVar11);
LAB_4038e618:
            cVar9 = *(char *)(param_1 + 0x1f);
          }
          frame.local_78 = 0;
          if (cVar9 == '\x02') {
            memw();
            if (DAT_3fcc0a84 == 0) {
              uVar10 = DAT_3fcbcf70;
              goto LAB_4038e647;
            }
LAB_4038e639:
            uVar10 = DAT_3fcbcf70;
LAB_4038e76e:
            iVar7 = fw_xQueueGenericSendFromISR(uVar10,&frame.local_74,&frame.local_78,0);
            uVar3 = CONCAT44(DAT_3fcbc1d4,DAT_3fcbc1d0);
            uVar14 = CONCAT44(DAT_3fcbc1dc,DAT_3fcbc1d8);
            if (*(char *)(param_1 + 0x1f) == '\x03') {
              memw();
              memw();
              memw();
              memw();
              uVar14 = uVar15;
              uVar3 = uVar15;
              if (iVar7 != 1) {
LAB_4038e7ec:
                DAT_3fcbc1d4 = (undefined4)((ulonglong)uVar3 >> 0x20);
                DAT_3fcbc1d0 = (undefined4)uVar3;
                DAT_3fcbc1dc = (undefined4)((ulonglong)uVar14 >> 0x20);
                DAT_3fcbc1d8 = (undefined4)uVar14;
                fw_vendor_history_drop(param_1,frame.uStack_70,1);
                uVar14 = CONCAT44(DAT_3fcbc1dc,DAT_3fcbc1d8);
                uVar3 = CONCAT44(DAT_3fcbc1d4,DAT_3fcbc1d0);
              }
            }
            else if (iVar7 != 1) {
              if (*(char *)(param_1 + 0x1f) == '\x02') {
                memcpy(&DAT_3fcbcac0 + (uint)*(byte *)(param_1 + 0x1a) * 0x50,&frame.local_74,0x50);
                memw();
                *(undefined1 *)(param_1 + 0x2c) = 0;
                memw();
                *(undefined1 *)(param_1 + 0x2e) = 1;
                memw();
                *(undefined1 *)(param_1 + 0x41) = 0;
                goto joined_r0x4038e56a;
              }
              goto LAB_4038e7ec;
            }
          }
          else {
            uVar10 = DAT_3fcbcabc;
LAB_4038e647:
            iVar7 = fw_uxQueueMessagesWaitingFromISR(uVar10);
            if ((iVar7 != 0) || (iVar7 = fw_host_get_forwarding_inhibit(), iVar7 != 0)) {
LAB_4038e760:
              if (*(char *)(param_1 + 0x1f) == '\x02') goto LAB_4038e639;
              uVar10 = DAT_3fcbcabc;
              goto LAB_4038e76e;
            }
            uVar13 = (uint)frame.uStack_68;
            sVar11 = (uVar13 < 0x40) * uVar13 + (uint)(uVar13 >= 0x40) * 0x40;
            if (GH_SLICE1(frame.local_74,1) == '\x02') {
              DAT_3fcabf4c = (uint)(byte)frame.local_74 | (frame.uStack_6c & 0xff) << 8 |
                             (frame.uStack_6c >> 8 & 0xff) << 0x10 | (frame.uStack_6c >> 0x10) << 0x18;
              DAT_3fcabf50 = GH_LOW24((CONCAT24(frame.uStack_70,frame.uStack_6c) >> 0x18)) & 0xffff |
                             (uint)(frame.uStack_70 >> 8) << 0x10 | (uint)frame.bStack_72 << 0x18;
              memcpy(&DAT_3fcabf54,frame.auStack_66,sVar11);
              iVar7 = fw_link_send_from_isr(&DAT_3fcabd40,0x1c,0,&DAT_3fcabf4c,sVar11 + 8 & 0xffff,&frame.local_78)
              ;
              if (iVar7 == 0) goto LAB_4038e760;
              fw_xPortInIsrContext();
              fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
              uVar1 = frame.uStack_70;
              uVar13 = (uint)frame.uStack_70;
              lVar16 = fw_esp_timer_get_time();
              if (((*(byte *)(param_1 + 0x48) - uVar13 & 0xff) < 8) &&
                 (iVar7 = (uVar13 & 7) * 8 + param_1,
                 *(int *)(iVar7 + 0x78) != 0 || *(int *)(iVar7 + 0x7c) != 0)) {
                if (lVar16 == 0) {
                  lVar16 = 1;
                }
                *(longlong *)(iVar7 + 0x78) = lVar16;
                *(char *)(param_1 + 0x75) = (char)uVar1;
              }
              fw_xPortInIsrContext();
              fw_vPortExitCritical(&DAT_3fca60d8);
            }
            else {
              iVar7 = fw_sub_40377928((uint)(byte)frame.local_74,frame.uStack_6c,frame.bStack_72,frame.uStack_70 & 0xff,
                                   frame.auStack_66,sVar11,&frame.local_78);
              if (iVar7 == 0) goto LAB_4038e760;
            }
            uVar14 = CONCAT44(DAT_3fcbc1dc,DAT_3fcbc1d8);
            uVar3 = CONCAT44(DAT_3fcbc1d4,DAT_3fcbc1d0);
            if (*(char *)(param_1 + 0x1f) == '\x03') {
              memw();
              memw();
              memw();
              memw();
              uVar14 = uVar15;
              uVar3 = uVar15;
            }
          }
          DAT_3fcbc1d4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          DAT_3fcbc1d0 = (undefined4)uVar3;
          DAT_3fcbc1dc = (undefined4)((ulonglong)uVar14 >> 0x20);
          DAT_3fcbc1d8 = (undefined4)uVar14;
          if (frame.local_78 != 0) {
            fw__frxt_setup_switch();
            uVar3 = CONCAT44(DAT_3fcbc1d4,DAT_3fcbc1d0);
            uVar14 = CONCAT44(DAT_3fcbc1dc,DAT_3fcbc1d8);
          }
          uVar15 = uVar3;
          if (!bVar2) goto LAB_4038e80a;
        }
      }
    }
LAB_4038e816:
    DAT_3fcbc1d4 = (undefined4)((ulonglong)uVar15 >> 0x20);
    DAT_3fcbc1d0 = (undefined4)uVar15;
    DAT_3fcbc1dc = (undefined4)((ulonglong)uVar14 >> 0x20);
    DAT_3fcbc1d8 = (undefined4)uVar14;
    memw();
    *(undefined1 *)(param_1 + 0x2c) = 0;
  }
  memw();
  *(undefined1 *)(param_1 + 0x41) = 0;
LAB_4038e8f0:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4038e9bc. 0 conflicting call view(s).
 * SHA-256 7ed3808e58594d43ac847639b113dd07cf943d6ee4c1aa9d41d0f23af962946f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038e9bc FUN_4038e9bc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4038e9bc(uint param_1, char param_2)
{
  int iVar1;

  memw();
  iVar1 = (&DAT_3fcbca94)[param_1 & 0xff];
  if (((iVar1 != 0) && (*(char *)(iVar1 + 0x22) == param_2)) &&
     (memw(), *(char *)(iVar1 + 0x3d) != '\0')) {
    memw();
    *(undefined1 *)(iVar1 + 0x30) = 1;
  }
  return;
}

/* Native entry 0x4038e9f0. 0 conflicting call view(s).
 * SHA-256 c1a50f6665fd90ecee0a52675f0967431770c94e6e6fb815cba56f96d190110e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038e9f0 FUN_4038e9f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_get_4038e9f0(void)
{
  return DAT_3fcbc1e0;
}

/* Native entry 0x4038e9fc. 0 conflicting call view(s).
 * SHA-256 b33e732311fb46a8d34a7f237850d19b733d0bc330ce6b8eab5145af0bdcd716 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038e9fc FUN_4038e9fc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_get_4038e9fc(void)
{
  return DAT_3fcbc1e4;
}

/* Native entry 0x4038ea08. 0 conflicting call view(s).
 * SHA-256 a0bfb78752bb968646f7a4d65b6074407465d24be81df32817f0bffe33607fbb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ea08 FUN_4038ea08 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4038ea08(uint param_1, char param_2, uint param_3, char param_4)
{
  int iVar1;

  memw();
  iVar1 = (&DAT_3fcbca94)[param_1 & 0xff];
  fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
  if (param_4 != '\0') {
    DAT_3fcbc1e0 = DAT_3fcbc1e0 + 1;
  }
  if (((iVar1 != 0) && (*(char *)(iVar1 + 0x22) == param_2)) &&
     ((*(byte *)(iVar1 + 0x48) - param_3 & 0xff) < 8)) {
    iVar1 = ((param_3 & 7) + 6) * 8 + iVar1;
    *(undefined4 *)(iVar1 + 0x48) = 0;
    *(undefined4 *)(iVar1 + 0x4c) = 0;
  }
  fw_vPortExitCritical(&DAT_3fca60d8);
  return;
}

/* Native entry 0x4038ebe0. 0 conflicting call view(s).
 * SHA-256 9b977ce46142956dd755fd98a74dc2abf456c08b8015236cd4762624442ebc69 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ebe0 FUN_4038ebe0 */

void fw_sub_4038ebe0(int param_1)
{
  uint uVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;

  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fca60cc,0xffffffff);
  memw();
  uVar5 = (uint)DAT_3fca60d4;
  memw();
  if ((*(short *)(param_1 + 0xc0) == -1) || (memw(), *(ushort *)(param_1 + 0xc0) != uVar5)) {
    memw();
    *(undefined2 *)(param_1 + 0xc0) = 0xffff;
  }
  else {
    memw();
    *(undefined2 *)(param_1 + 0xc0) = 0xffff;
    uVar2 = DAT_3fcbc1c4;
    sVar3 = DAT_3fcbc1c0;
    memw();
    if (DAT_3fcbc1bc != 0) {
      memw();
      DAT_3fcbc1bc = DAT_3fcbc1bc - 1;
      memw();
      if (DAT_3fcbc1bc == 0) {
        memw();
        memw();
        memw();
        memw();
        DAT_3fcbc1c0 = 0;
        DAT_3fcbc1c4 = (uint)DAT_3fcbc1bc;
        fw_xPortInIsrContext();
        fw_vPortExitCritical(&DAT_3fca60cc);
        memw();
        uVar1 = USB_HFNUM_REG;
        if (uVar2 != 0) {
          uVar6 = 1;
          iVar4 = 0;
          if ((uVar1 & 0xffff) == uVar5) {
            uVar6 = 0;
          }
          do {
            if ((uVar2 & 1U << ((byte)iVar4 & 0x1f)) != 0) {
              memw();
              if ((&DAT_3fcbca94)[iVar4] != 0) {
                fw_sub_4038ecd8((&DAT_3fcbca94)[iVar4],uVar6);
              }
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 != 6);
        }
        if (sVar3 == 0) {
          return;
        }
        memw();
        uVar2 = USB_HFNUM_REG;
        fw_sub_403771ac(sVar3,(uVar2 & 0xffff) != uVar5);
        return;
      }
    }
  }
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca60cc);
  memw();
  uVar5 = USB_HFNUM_REG;
  return;
}

/* Native entry 0x4038ecd8. 0 conflicting call view(s).
 * SHA-256 0d58f5a8cf1e5a07d2b17749ea98b0b7f87bd8333c4eb90912c8f22960fc6566 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ecd8 FUN_4038ecd8 */

void fw_sub_4038ecd8(int param_1, int param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;

  memw();
  if (*(char *)(param_1 + 0x2b) == '\0') {
    return;
  }
  memw();
  if (*(ushort *)(param_1 + 0x28) < 2) {
    return;
  }
  memw();
  if (*(char *)(param_1 + 0x2d) != '\0') {
    return;
  }
  memw();
  if (*(char *)(param_1 + 0x2c) != '\0') {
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
  if (*(char *)(param_1 + 0x3e) != '\0') {
    return;
  }
  iVar1 = fw_get_403770dc();
  if (iVar1 != 0) {
    return;
  }
  lVar8 = fw_esp_timer_get_time();
  iVar1 = (int)((ulonglong)lVar8 >> 0x20);
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
  uVar3 = (uint)*(byte *)(param_1 + 0x48);
  if (*(char *)(param_1 + 0x4b) == '\0') {
    iVar6 = 8;
    uVar7 = 0;
  }
  else {
    uVar7 = (uint)*(byte *)(param_1 + 0x4a);
    if (uVar3 == *(byte *)(param_1 + 0x49)) goto LAB_4038ee0c;
    uVar4 = uVar3 - *(byte *)(param_1 + 0x49) & 0xff;
    iVar6 = (uVar4 < 8) * uVar4 + (uint)(uVar4 >= 8) * 8;
  }
  uVar4 = uVar3 - iVar6 & 0xff;
  do {
    iVar6 = (uVar3 & 7) * 8 + param_1;
    iVar5 = *(int *)(iVar6 + 0x78);
    iVar6 = *(int *)(iVar6 + 0x7c);
    if (*(char *)(param_1 + 0x74) != '\0') {
      for (; (uVar3 != *(byte *)(param_1 + 0x75) && ((uVar3 - *(byte *)(param_1 + 0x75) & 0xff) < 9)
             ); uVar3 = uVar3 & 0xff) {
        uVar3 = uVar3 - 1;
        if (iVar5 != 0 || iVar6 != 0) {
          uVar7 = uVar7 + 1;
        }
        if ((uVar3 & 0xff) == uVar4) goto LAB_4038ee0c;
        iVar6 = ((uVar3 & 7) + 6) * 8 + param_1;
        iVar5 = *(int *)(iVar6 + 0x48);
        iVar6 = *(int *)(iVar6 + 0x4c);
      }
    }
    if (iVar5 != 0 || iVar6 != 0) {
      uVar2 = *(uint *)(param_1 + 0x70);
      iVar6 = ((int)uVar2 >> 0x1f) + iVar6 + (uint)(uVar2 + iVar5 < uVar2);
      if ((*(int *)(param_1 + 0x54) < iVar6) ||
         ((*(int *)(param_1 + 0x54) == iVar6 && (*(uint *)(param_1 + 0x50) < uVar2 + iVar5)))) {
        uVar7 = uVar7 + 1;
      }
    }
    uVar3 = uVar3 - 1 & 0xff;
  } while (uVar4 != uVar3);
LAB_4038ee0c:
  uVar3 = (uint)*(byte *)(param_1 + 0x4d);
  if ((iVar1 < *(int *)(param_1 + 0x6c)) ||
     ((*(int *)(param_1 + 0x6c) == iVar1 && ((uint)lVar8 < *(uint *)(param_1 + 0x68))))) {
    uVar3 = uVar3 + 1;
  }
  else if (*(int *)(param_1 + 0x58) != 0 || *(int *)(param_1 + 0x5c) != 0) {
    lVar8 = lVar8 - *(longlong *)(param_1 + 0x58);
    iVar6 = (int)((ulonglong)lVar8 >> 0x20);
    iVar1 = 1;
    if ((*(int *)(param_1 + 100) <= iVar6) &&
       ((*(int *)(param_1 + 100) != iVar6 || (*(uint *)(param_1 + 0x60) <= (uint)lVar8)))) {
      iVar1 = 0;
    }
    uVar3 = uVar3 + iVar1;
  }
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca60d8);
  if ((int)((uVar7 < 0xff) * uVar7 + (uint)(uVar7 >= 0xff) * 0xff) < (int)uVar3) {
    iVar1 = 0;
    if (param_2 != 0) {
      memw();
      uVar7 = USB_HFNUM_REG;
      memw();
      uVar3 = USB_HFIR_REG;
      iVar1 = -((uVar7 >> 0x10 < (uVar3 >> 1 & 0x7fff)) - 1);
    }
    memw();
    *(undefined1 *)(param_1 + 0x2c) = 1;
    iVar1 = fw_hid_submit_read(param_1,iVar1);
    if ((iVar1 < 0) && (iVar1 != -6)) {
      memw();
      *(undefined1 *)(param_1 + 0x2c) = 0;
      memw();
      *(undefined1 *)(param_1 + 0x2d) = 1;
      memw();
      DAT_3fcbca8b = 1;
    }
  }
  return;
}

/* Native entry 0x4038f088. 0 conflicting call view(s).
 * SHA-256 9099f9a465913e9dcd8bb90cee42667d97860b310461ec9349bf04d2ed5a4187 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038f088 FUN_4038f088 */

void fw_sub_4038f088(void)
{
  ushort uVar1;
  bool bVar2;
  short sVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  undefined2 uVar15;
  uint uVar16;
  undefined2 uVar17;
  int iVar18;
  uint uVar19;

  uVar19 = 0;
  fw_sub_4037b644();
  memw();
  if ((DAT_3fcbc1c4 != 0) || (memw(), DAT_3fcbc1c0 != 0)) {
    uVar19 = uVar19 & 0xffffcfff;
    fw_xPortInIsrContext();
    uVar19 = uVar19 & 0xffffcfff;
    fw_xPortEnterCriticalTimeout(&DAT_3fca60cc,0xffffffff);
    uVar8 = DAT_3fcbc1c4;
    sVar3 = DAT_3fcbc1c0;
    memw();
    memw();
    memw();
    DAT_3fcbc1c4 = 0;
    memw();
    DAT_3fcbc1c0 = 0;
    memw();
    DAT_3fcbc1bc = 0;
    uVar19 = uVar19 & 0xffffcfff;
    fw_xPortInIsrContext();
    uVar19 = uVar19 & 0xffffcfff;
    fw_vPortExitCritical(&DAT_3fca60cc);
    iVar6 = 0;
    do {
      if ((uVar8 & 1U << ((byte)iVar6 & 0x1f)) != 0) {
        memw();
        if ((&DAT_3fcbca94)[iVar6] != 0) {
          uVar19 = uVar19 & 0xffffcfff;
          fw_sub_4038ecd8((&DAT_3fcbca94)[iVar6],1);
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 6);
    if (sVar3 != 0) {
      uVar19 = uVar19 & 0xffffcfff;
      fw_sub_403771ac(sVar3,1);
    }
  }
  iVar6 = 0;
  memw();
  uVar8 = USB_HFNUM_REG;
  uVar5 = uVar8 & 0xffff;
  uVar4 = (undefined2)uVar8;
  uVar8 = uVar5 + 1;
  uVar9 = uVar8 & 0x3fff;
  iVar18 = 5;
  while( true ) {
    memw();
    iVar10 = (&DAT_3fcbca94)[iVar6];
    iVar6 = iVar6 + 1;
    if (((((iVar10 != 0) && (memw(), *(char *)(iVar10 + 0x2b) != '\0')) &&
         (memw(), *(ushort *)(iVar10 + 0x28) < 2)) &&
        ((memw(), *(char *)(iVar10 + 0x40) == '\0' && (memw(), *(char *)(iVar10 + 0x3d) == '\0'))))
       && (memw(), *(char *)(iVar10 + 0x3e) == '\0')) goto LAB_4038f40c;
    if (iVar18 == 0 || (bool)((byte)(uVar19 >> 4) & 1)) break;
    iVar18 = iVar18 + -1;
  }
  piVar13 = &DAT_3fcbd370;
  iVar18 = 0xe;
  iVar6 = 0;
  while( true ) {
    memw();
    if ((((&DAT_3fcbd39b)[iVar6 * 200] != '\0') && (*(char *)((int)piVar13 + 0x1f) == '\x03')) &&
       ((*piVar13 == 0 &&
        ((memw(), (ushort)(&DAT_3fcbd398)[iVar6 * 100] < 2 &&
         (memw(), (&DAT_3fcbd3ae)[iVar6 * 200] == '\0')))))) goto LAB_4038f40c;
    piVar13 = piVar13 + 0x32;
    if (iVar18 == 0 || (bool)((byte)(uVar19 >> 4) & 1)) break;
    iVar18 = iVar18 + -1;
    iVar6 = iVar6 + 1;
  }
  uVar19 = uVar19 & 0xffffcfff;
  fw_xPortInIsrContext();
  uVar19 = uVar19 & 0xffffcfff;
  fw_xPortEnterCriticalTimeout(&DAT_3fca60cc,0xffffffff);
  iVar6 = 0;
  uVar14 = 0;
LAB_4038f26b:
  uVar12 = 0;
  memw();
  uVar7 = 0;
  iVar18 = 5;
  DAT_3fca60d4 = uVar4;
  do {
    memw();
    iVar10 = (&DAT_3fcbca94)[uVar12];
    if (iVar10 != 0) {
      memw();
      uVar1 = *(ushort *)(iVar10 + 0x28);
      if ((1 < uVar1) && (memw(), *(char *)(iVar10 + 0x2b) != '\0')) {
        memw();
        uVar16 = 0;
        if ((*(ushort *)(iVar10 + 0x42) & 0x8000) == 0) {
          memw();
          uVar16 = (uint)*(ushort *)(iVar10 + 0x42);
        }
        uVar11 = uVar1 - 1;
        if (uVar14 == 0) {
          if (iVar6 == 0) {
            if ((uVar16 == (uVar8 & uVar11 & 0xffff)) &&
               (memw(), uVar15 = (short)uVar9, uVar9 != *(ushort *)(iVar10 + 0xbe)))
            goto LAB_4038f31d;
          }
          else if ((uVar16 == (uVar5 & uVar11)) &&
                  (memw(), uVar15 = uVar4, uVar5 != *(ushort *)(iVar10 + 0xbe))) {
LAB_4038f31d:
            memw();
            *(undefined2 *)(iVar10 + 0xbe) = uVar15;
            goto LAB_4038f2dc;
          }
        }
        else if ((uVar16 == (uVar8 & uVar11 & 0xffff)) &&
                (memw(), uVar9 != *(ushort *)(iVar10 + 0xbe))) {
          memw();
          *(short *)(iVar10 + 0xbe) = (short)uVar9;
LAB_4038f2dc:
          uVar7 = uVar7 | 1U << 0x20 - (0x20 - (uVar12 & 0x1f));
        }
      }
    }
    uVar12 = uVar12 + 1;
    if (iVar18 == 0 || (bool)((byte)(uVar19 >> 4) & 1)) {
      if (uVar14 == 0) {
        memw();
        memw();
        DAT_3fcbc1c0 = 0;
        DAT_3fcbc1c4 = uVar14;
        if (uVar7 == 0) {
          memw();
          DAT_3fcbc1bc = 0;
          fw_xPortInIsrContext();
          fw_vPortExitCritical(&DAT_3fca60cc);
        }
        else {
          memw();
          DAT_3fcbc1bc = 0;
          fw_xPortInIsrContext();
          fw_vPortExitCritical(&DAT_3fca60cc);
        }
        iVar18 = 0;
        do {
          if ((uVar7 & 1U << ((byte)iVar18 & 0x1f)) != 0) {
            memw();
            if ((&DAT_3fcbca94)[iVar18] != 0) {
              fw_sub_4038ecd8((&DAT_3fcbca94)[iVar18],iVar6);
            }
          }
          iVar18 = iVar18 + 1;
        } while (iVar18 != 6);
        memw();
        if ((DAT_3fcbc1be != 0) && (iVar18 = fw_sub_4037757c(uVar5,uVar9,0,iVar6), iVar18 != 0)) {
          fw_sub_403771ac(iVar18,iVar6);
        }
      }
      else {
        bVar2 = false;
        memw();
        iVar18 = 0;
        if (DAT_3fcbc1be != 0) {
          iVar18 = fw_sub_4037757c(uVar5,uVar9,uVar14,iVar6);
          bVar2 = iVar18 != 0;
        }
        memw();
        memw();
        DAT_3fcbc1c0 = (short)iVar18;
        DAT_3fcbc1c4 = uVar7;
        if ((uVar7 != 0) || (bVar2)) {
          memw();
          DAT_3fcbc1bc = (undefined1)uVar14;
          fw_xPortInIsrContext();
          fw_vPortExitCritical(&DAT_3fca60cc);
        }
        else {
          memw();
          DAT_3fcbc1bc = 0;
          fw_xPortInIsrContext();
          fw_vPortExitCritical(&DAT_3fca60cc);
        }
      }
      return;
    }
    iVar18 = iVar18 + -1;
  } while( true );
LAB_4038f40c:
  uVar19 = uVar19 & 0xffffcfff;
  fw_xPortInIsrContext();
  uVar19 = uVar19 & 0xffffcfff;
  fw_xPortEnterCriticalTimeout(&DAT_3fca60cc,0xffffffff);
  uVar14 = 0;
  uVar15 = 0xffff;
  iVar18 = 0;
  iVar6 = 6;
  do {
    memw();
    iVar10 = (&DAT_3fcbca94)[iVar18];
    if (iVar10 != 0) {
      memw();
      uVar17 = uVar15;
      if (((*(char *)(iVar10 + 0x2b) != '\0') && (memw(), *(ushort *)(iVar10 + 0x28) < 2)) &&
         (memw(), *(char *)(iVar10 + 0x2c) != '\0')) {
        memw();
        uVar17 = 0xffff;
        if (((*(char *)(iVar10 + 0x2d) == '\0') && (memw(), *(char *)(iVar10 + 0x40) == '\0')) &&
           ((memw(), *(char *)(iVar10 + 0x3d) == '\0' &&
            ((uVar7 = (uint)*(ushort *)(iVar10 + 0x24), uVar7 == 0 ||
             (((int)(*(ushort *)(iVar10 + 0x26) + uVar7 + -1) / (int)uVar7 & 0xffffU) == 1)))))) {
          memw();
          uVar17 = 0xffff;
          if ((uVar5 == *(ushort *)(iVar10 + 0xbc)) && (memw(), uVar5 != *(ushort *)(iVar10 + 0xba))
             ) {
            uVar14 = uVar14 + 1 & 0xff;
            uVar17 = uVar4;
          }
        }
      }
      memw();
      *(undefined2 *)(iVar10 + 0xc0) = uVar17;
    }
    iVar18 = iVar18 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  iVar6 = 1;
  goto LAB_4038f26b;
}

/* Native entry 0x4038f488. 0 conflicting call view(s).
 * SHA-256 96e05373ef4c244939cb5d70ffe693cc2daba80a76f7641d789ae990fb6b9ce0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038f488 FUN_4038f488 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4038f488(undefined4 *param_1, undefined4 *param_2)
{
  *param_1 = DAT_3fcc07ec;
  *param_2 = DAT_3fcc07e8;
  return;
}

/* Native entry 0x4038f760. 0 conflicting call view(s).
 * SHA-256 eeec24725a866aa112390b855a90ea63934c0383812aebf95a9122349d4d03cd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038f760 FUN_4038f760 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_4038f760(int param_1, uint param_2, int param_3, uint param_4, int param_5)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if (((param_4 - 1 & 0xff) < 0x20) && (param_5 == 1)) {
    uVar4 = 0;
    uVar2 = 0;
    do {
      uVar3 = param_3 + uVar4;
      uVar1 = uVar4 & 0x1f;
      uVar5 = uVar3 >> 3 & 0x1fff;
      uVar4 = uVar4 + 1;
      if (param_2 <= uVar5) goto LAB_4038f7ca;
      if ((*(byte *)(param_1 + uVar5) >> (uVar3 & 7) & 1) != 0) {
        uVar2 = uVar2 | 1U << 0x20 - (0x20 - uVar1);
      }
    } while ((uVar4 & 0xff) < param_4);
    if (param_4 != 0x20) {
      if ((1U << 0x20 - (0x20 - (param_4 - 1 & 0x1f)) & uVar2) != 0) {
        uVar2 = uVar2 | -(1U << 0x20 - (0x20 - (param_4 & 0x1f)));
      }
    }
  }
  else {
LAB_4038f7ca:
    uVar2 = 0;
  }
  return uVar2;
}

/* Native entry 0x4038f7d0. 0 conflicting call view(s).
 * SHA-256 1dd3f16ab9b3058cfe7a32a8bec573f01ec447b69b8a67ca103235a53d0b8a0a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038f7d0 FUN_4038f7d0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4038f7d0(void)
{
  char cVar1;

  fw_xPortEnterCriticalTimeout(&DAT_3fca6110,0xffffffff);
  cVar1 = DAT_3fcc3200;
  if (DAT_3fcc3200 == '\0') {
    DAT_3fcc3200 = 1;
    fw_vPortExitCritical(&DAT_3fca6110);
    fw_sub_403924f0();
    fw_xPortEnterCriticalTimeout(&DAT_3fca6110,0xffffffff);
    DAT_3fcc3200 = cVar1;
    fw_vPortExitCritical(&DAT_3fca6110);
  }
  else {
    fw_vPortExitCritical(&DAT_3fca6110);
  }
  return;
}

/* Native entry 0x4038f818. 0 conflicting call view(s).
 * SHA-256 5eb0f343aaa9a79ab6d36f71801f8233250e05e7817614fbb7df50485cf6571a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038f818 FUN_4038f818 */

/* WARNING: Removing unreachable block (ram,0x4038fa31) */
/* WARNING: Removing unreachable block (ram,0x4038f960) */
/* WARNING: Removing unreachable block (ram,0x4038f911) */
/* WARNING: Removing unreachable block (ram,0x4038fa0d) */
/* WARNING: Removing unreachable block (ram,0x4038fa56) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4038f818(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      uint uStack_38;
      int iStack_34;
      uint uStack_30;
      int iStack_2c;
      byte pad_1_iStack_24[4];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  ulonglong uVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  /* gh_abi.at_4038f818_extraout_a3 is an unresolved call output. */
  /* gh_abi.at_4038f818_extraout_a3_00 is an unresolved call output. */
  /* gh_abi.at_4038f818_extraout_a3_01 is an unresolved call output. */
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  longlong lVar12;
  undefined8 uVar13;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  lVar12 = fw_esp_timer_get_time();
  iVar4 = (int)((ulonglong)lVar12 >> 0x20);
  uVar6 = (uint)lVar12;
  fw_xPortEnterCriticalTimeout(&DAT_3fca6110,0xffffffff);
  iVar11 = DAT_3fcc320c;
  uVar7 = DAT_3fcc3208;
  if ((DAT_3fcc3440 != '\0') && (DAT_3fcc34d0 != '\0')) {
    fw_vPortExitCritical(&DAT_3fca6110);
    iVar3 = fw_get_40391dc8();
    if (iVar3 == 0) goto LAB_4038f8ea;
    iVar8 = iVar4 - (uint)(uVar6 < uVar6 - iVar3);
    uVar5 = uVar6 - (uVar6 - iVar3);
    if ((uVar7 == 0 && iVar11 == 0) || (uVar5 == 0 && iVar8 == 0)) goto LAB_4038f8ea;
    uVar7 = uVar7 - 500;
    iVar11 = iVar11 + -1 + (uint)(uVar7 < 0xfffffe0c);
    if ((iVar8 < iVar11) ||
       (((iVar11 == iVar8 && (uVar5 < uVar7)) || (DAT_3fcc31c0 == uVar5 && DAT_3fcc31c4 == iVar8))))
    goto LAB_4038f8ea;
    DAT_3fcc31c0 = uVar5;
    DAT_3fcc31c4 = iVar8;
    if (DAT_3fcc31c8 == 0) goto LAB_4038fb48;
    uVar13 = fw_esp_timer_get_time();
    uVar6 = uVar6 + 500;
    iVar11 = ((iVar4 + (uint)(uVar6 < 500)) - (int)((ulonglong)uVar13 >> 0x20)) -
             (uint)(uVar6 < (uint)uVar13);
    uVar6 = uVar6 - (uint)uVar13;
    fw_esp_timer_stop(DAT_3fcc31c8);
    uVar10 = gh_abi.at_4038f818_extraout_a3;
    if (-1 < iVar11) goto LAB_4038fab7;
    goto LAB_4038fabe;
  }
  fw_vPortExitCritical(&DAT_3fca6110);
LAB_4038f8ea:
  iVar3 = fw_sub_40391870(&frame.uStack_38,&frame.uStack_30,0);
  fw_xPortEnterCriticalTimeout(&DAT_3fca6110,0xffffffff);
  iVar11 = DAT_3fcc320c;
  uVar7 = DAT_3fcc3208;
  uVar1 = CONCAT44(DAT_3fcc320c,DAT_3fcc3208);
  if (DAT_3fcc3208 == 0 && DAT_3fcc320c == 0) {
    uVar1 = lVar12 + 1000;
    uVar5 = 1;
LAB_4038f996:
    if (iVar3 != 0) {
LAB_4038f99e:
      DAT_3fcc320c = (int)(uVar1 >> 0x20);
      DAT_3fcc3208 = (uint)uVar1;
      uVar7 = DAT_3fcc3208 * 1000 - frame.uStack_38;
      lVar12 = __moddi3(uVar7 - DAT_3fca6108,
                        ((((DAT_3fcc320c * 1000 + (int)((uVar1 & 0xffffffff) * 1000 >> 0x20)) -
                          frame.iStack_34) - (uint)(DAT_3fcc3208 * 1000 < frame.uStack_38)) - DAT_3fca610c) -
                        (uint)(uVar7 < DAT_3fca6108),frame.uStack_30,frame.iStack_2c);
      uVar7 = -(frame.iStack_2c >> 0x1f) + frame.uStack_30;
      iVar11 = frame.iStack_2c + (uint)(uVar7 < (uint)-(frame.iStack_2c >> 0x1f));
      iVar3 = -(iVar11 >> 1);
      iVar11 = (int)(CONCAT44(iVar11,uVar7) >> 1);
      if (iVar11 != 0) {
        iVar3 = iVar3 + -1;
      }
      if (lVar12 < CONCAT44(iVar3,-iVar11)) {
        lVar12 = lVar12 + CONCAT44(frame.iStack_2c,frame.uStack_30);
      }
      else {
        iVar8 = -iVar3;
        if (-iVar11 != 0) {
          iVar8 = -iVar3 + -1;
        }
        if (CONCAT44(iVar8,iVar11) <= lVar12) {
          lVar12 = lVar12 - CONCAT44(frame.iStack_2c,frame.uStack_30);
        }
      }
      iVar11 = (int)((ulonglong)lVar12 >> 0x20);
      if (lVar12 < -0x100000000) {
LAB_4038fa6c:
        lVar12 = 0x14;
      }
      else {
        if (iVar11 == -1) {
          if ((uint)lVar12 < 0xffffadf9) goto LAB_4038fa6c;
        }
        else if (20999 < lVar12) {
          lVar12 = -0x14;
          goto LAB_4038fa78;
        }
        lVar12 = __divdi3((uint)lVar12,iVar11,0xfffffc18,0xffffffff);
      }
LAB_4038fa78:
      uVar2 = uVar1 + lVar12;
      uVar1 = lVar12 + uVar1;
      if (uVar5 == 0) goto LAB_4038fae8;
    }
    DAT_3fcc320c = (int)(uVar1 >> 0x20);
    iVar11 = DAT_3fcc320c;
    DAT_3fcc3208 = (uint)uVar1;
    uVar7 = DAT_3fcc3208;
    fw_vPortExitCritical(&DAT_3fca6110);
    if (DAT_3fcc31c8 != 0) {
      uVar13 = fw_esp_timer_get_time();
      uVar7 = uVar7 + 0x32;
      uVar9 = uVar7 - (uint)uVar13;
      iVar11 = ((iVar11 + (uint)(uVar7 < 0x32)) - (int)((ulonglong)uVar13 >> 0x20)) -
               (uint)(uVar7 < (uint)uVar13);
      fw_esp_timer_stop(DAT_3fcc31c8);
      if ((iVar11 < 0) || ((iVar11 == 0 && (uVar9 < 0x14)))) {
        uVar9 = 0x14;
        iVar11 = 0;
      }
      fw_esp_timer_start_once(DAT_3fcc31c8,gh_abi.at_4038f818_extraout_a3_01,uVar9,iVar11);
    }
    iVar11 = 0;
    do {
      iVar11 = iVar11 + 1;
      fw_sub_4038f7d0();
      fw_motion_wake_worker();
    } while (iVar11 < (int)uVar5);
    fw_sub_403911ec(uVar6,iVar4);
    fw_sub_40391398(0);
    goto LAB_4038fb48;
  }
  if ((longlong)uVar1 <= lVar12) {
    uVar13 = __divdi3((int)(lVar12 - uVar1),(int)(lVar12 - uVar1 >> 0x20),1000,0);
    uVar5 = (int)uVar13 + 1;
    iVar8 = (int)((ulonglong)uVar13 >> 0x20) + (uint)(uVar5 == 0);
    if ((0 < iVar8) || ((iVar8 == 0 && (4 < uVar5)))) {
      uVar5 = 4;
    }
    uVar9 = uVar7 + uVar5 * 1000;
    uVar1 = CONCAT44((uint)(uVar9 < uVar7) +
                     iVar11 + (int)((ulonglong)((longlong)(int)uVar5 * 1000) >> 0x20),uVar9);
    if ((longlong)uVar1 <= lVar12) {
      uVar1 = lVar12 + 1000;
    }
    goto LAB_4038f996;
  }
  uVar2 = uVar1;
  if (iVar3 != 0) {
    uVar5 = 0;
    goto LAB_4038f99e;
  }
LAB_4038fae8:
  DAT_3fcc320c = (int)(uVar2 >> 0x20);
  iVar11 = DAT_3fcc320c;
  DAT_3fcc3208 = (uint)uVar2;
  uVar6 = DAT_3fcc3208;
  fw_vPortExitCritical(&DAT_3fca6110);
  if (DAT_3fcc31c8 == 0) goto LAB_4038fb48;
  uVar13 = fw_esp_timer_get_time();
  uVar6 = uVar6 + 0x96;
  iVar11 = ((iVar11 + (uint)(uVar6 < 0x96)) - (int)((ulonglong)uVar13 >> 0x20)) -
           (uint)(uVar6 < (uint)uVar13);
  uVar6 = uVar6 - (uint)uVar13;
  fw_esp_timer_stop(DAT_3fcc31c8);
  uVar10 = gh_abi.at_4038f818_extraout_a3_00;
  if (iVar11 < 0) {
LAB_4038fabe:
    uVar6 = 0x14;
    iVar11 = 0;
  }
  else {
LAB_4038fab7:
    if ((iVar11 == 0) && (uVar6 < 0x14)) goto LAB_4038fabe;
  }
  fw_esp_timer_start_once(DAT_3fcc31c8,uVar10,uVar6,iVar11);
LAB_4038fb48:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4038fb60. 0 conflicting call view(s).
 * SHA-256 2aae4d29753c4aa75e3911ea141779de8321b9f2211716602627562081ddaf47 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038fb60 FUN_4038fb60 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4038fb60(void)
{
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fca6110,0xffffffff);
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca6110);
  return;
}

/* Native entry 0x4038fba0. 0 conflicting call view(s).
 * SHA-256 7a3b56ff21b6f42af99a1cf6e0310638def7e3ca35c611774fe4b862804841dc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038fba0 FUN_4038fba0 */

/* WARNING: Removing unreachable block (ram,0x4038fdfc) */
/* WARNING: Removing unreachable block (ram,0x4038fd08) */
/* WARNING: Removing unreachable block (ram,0x4038fd16) */
/* WARNING: Removing unreachable block (ram,0x4038fe0d) */
/* WARNING: Type propagation algorithm not settling */

byte fw_sub_4038fba0(uint param_1, uint param_2, int param_3, int param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      code *pcStack_68;
      byte pad_1_pcStack_60[4];
      code *pcStack_60;
      byte pad_1_pcStack_4c[16];
      code *pcStack_4c;
      byte pad_1_local_34[20];
      code *local_34[2];
      int iStack_2c;
      int iStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  code **ppcVar7;
  uint uVar8;
  byte bVar9;
  undefined1 *puVar10;
  short sVar11;
  undefined4 *puVar12;
  undefined2 *puVar13;
  int iVar14;
  code *pcVar15;
  uint uVar16;
  short *psVar17;
  code *pcVar18;
  code **ppcVar19;
  uint uVar20;
  uint uVar21;
  code *pcVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  code *pcVar26;
  size_t __n;
  uint uVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  uint uVar32;
  longlong lVar33;
  longlong lVar34;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  uVar32 = 0;
  fw_xPortEnterCriticalTimeout(&DAT_3fca6110,0xffffffff);
  ppcVar7 = frame.local_34;
  puVar12 = &DAT_3fcc3420;
  iVar31 = 3;
  ppcVar19 = ppcVar7;
  while( true ) {
    pcVar26 = (code *)*puVar12;
    *puVar12 = 0;
    pcVar22 = DAT_3fcc3434;
    pcVar15 = DAT_3fcc3430;
    uVar6 = DAT_3fcc3414;
    uVar5 = DAT_3fcc3410;
    *ppcVar19 = pcVar26;
    puVar12 = puVar12 + 1;
    ppcVar19 = ppcVar19 + 1;
    if (iVar31 == 0 || (bool)((byte)(uVar32 >> 4) & 1)) break;
    iVar31 = iVar31 + -1;
  }
  if ((param_3 == 0) && (DAT_3fcc3526 != 0)) {
    if ((DAT_3fcc3240 == 0 && DAT_3fcc3244 == 0) &&
       (DAT_3fcc3430 != (code *)0x0 || DAT_3fcc3434 != (code *)0x0)) {
      DAT_3fcc3240 = param_1;
      DAT_3fcc3244 = param_2;
    }
    goto LAB_40390188;
  }
  frame.pcStack_68 = DAT_3fcc3434;
  iVar28 = (int)DAT_3fcc3434 >> 0x1f;
  lVar4 = (longlong)(int)DAT_3fcc3434;
  lVar2 = (longlong)(int)DAT_3fcc3434;
  iVar31 = (int)DAT_3fcc3430 >> 0x1f;
  lVar3 = (longlong)(int)DAT_3fcc3430;
  lVar34 = (longlong)(int)DAT_3fcc3430;
  if (DAT_3fcc3410 == 0 && DAT_3fcc3414 == 0) {
LAB_4038fe5c:
    uVar20 = (uint)DAT_3fcc3400;
    if (uVar20 != 0) {
      if ((0 < (int)param_2) || ((param_2 == 0 && (param_1 != 0)))) {
        frame.pcStack_60 = DAT_3fcc3430;
        frame.pcStack_4c = DAT_3fcc3434;
        goto LAB_4038fe9c;
      }
      frame.pcStack_60 = DAT_3fcc3430;
      __n = 0;
      frame.pcStack_4c = DAT_3fcc3434;
      uVar30 = uVar20;
      goto LAB_4038ff48;
    }
    frame.pcStack_60 = DAT_3fcc3430;
LAB_4038fe68:
    DAT_3fcc3430 = pcVar15 + -(int)frame.pcStack_60;
    DAT_3fcc3434 = (code *)0x0;
    pcVar15 = DAT_3fcc3430;
  }
  else {
    uVar20 = param_2 - 1;
    if (param_1 != 0) {
      uVar20 = param_2;
    }
    uVar20 = param_2 | uVar20;
    bVar1 = DAT_3fcc3434 == (code *)0x0;
    if ((DAT_3fcc3430 == (code *)0x0) || ((int)uVar20 < 0)) {
      if ((int)uVar20 < 0 || bVar1) goto LAB_4038fe5c;
      if (((int)DAT_3fcc3414 <= (int)param_2) &&
         ((DAT_3fcc3414 != param_2 || (DAT_3fcc3410 <= param_1)))) goto LAB_4038fe48;
      uVar30 = (param_2 - DAT_3fcc341c) - (uint)(param_1 < DAT_3fcc3418);
      uVar20 = uVar30 - 1;
      if (param_1 != DAT_3fcc3418) {
        uVar20 = uVar30;
      }
      iVar14 = DAT_3fcc3410 - DAT_3fcc3418;
      uVar16 = (DAT_3fcc3414 - DAT_3fcc341c) - (uint)(DAT_3fcc3410 < DAT_3fcc3418);
      uVar21 = param_1 - DAT_3fcc3418;
      if (-1 < (int)(uVar30 | uVar20)) {
        uVar20 = uVar16 - 1;
        if (iVar14 != 0) {
          uVar20 = uVar16;
        }
        if (-1 < (int)(uVar16 | uVar20)) {
          frame.pcStack_60 = DAT_3fcc3430;
          goto LAB_4038fd82;
        }
      }
      frame.pcStack_60 = DAT_3fcc3430;
LAB_4038fe30:
      uVar20 = (uint)DAT_3fcc3400;
      frame.pcStack_4c = (code *)0x0;
      if (uVar20 == 0) {
        DAT_3fcc3430 = DAT_3fcc3430 + -(int)frame.pcStack_60;
        pcVar15 = (code *)((uint)DAT_3fcc3430 | (uint)DAT_3fcc3434);
        frame.pcStack_68 = (code *)0x0;
        goto LAB_40390026;
      }
    }
    else {
      if (((int)param_2 < (int)DAT_3fcc3414) ||
         ((DAT_3fcc3414 == param_2 && (param_1 < DAT_3fcc3410)))) {
        uVar30 = (param_2 - DAT_3fcc341c) - (uint)(param_1 < DAT_3fcc3418);
        uVar25 = uVar30;
        if (param_1 == DAT_3fcc3418) {
          uVar25 = uVar30 - 1;
        }
        uVar16 = (DAT_3fcc3414 - DAT_3fcc341c) - (uint)(DAT_3fcc3410 < DAT_3fcc3418);
        iVar14 = DAT_3fcc3410 - DAT_3fcc3418;
        uVar21 = param_1 - DAT_3fcc3418;
        if (-1 < (int)(uVar30 | uVar25)) {
          uVar25 = uVar16 - 1;
          if (iVar14 != 0) {
            uVar25 = uVar16;
          }
          if (-1 < (int)(uVar16 | uVar25)) {
            iVar29 = uVar30 * (int)DAT_3fcc3430 + iVar31 * uVar21 +
                     (int)((ulonglong)uVar21 * ZEXT48(DAT_3fcc3430) >> 0x20);
            if (iVar29 < 0) {
              uVar25 = -((int)uVar16 >> 0x1f) + iVar14;
              iVar24 = uVar16 + (uVar25 < (uint)-((int)uVar16 >> 0x1f));
              iVar23 = -(iVar24 >> 1);
              iVar24 = (int)(CONCAT44(iVar24,uVar25) >> 1);
              if (iVar24 != 0) {
                iVar23 = iVar23 + -1;
              }
              uVar25 = uVar21 * (int)DAT_3fcc3430 - iVar24;
              uVar32 = uVar32 & 0xffffcfff;
              lVar33 = __divdi3(uVar25,iVar23 + iVar29 + (uint)(uVar25 < (uint)-iVar24));
            }
            else {
              uVar25 = (uint)(CONCAT44(uVar16,iVar14) >> 1);
              uVar8 = uVar25 + uVar21 * (int)DAT_3fcc3430;
              uVar32 = uVar32 & 0xffffcfff;
              lVar33 = __divdi3(uVar8,((int)uVar16 >> 1) + iVar29 + (uint)(uVar8 < uVar25));
            }
            frame.pcStack_60 = pcVar15;
            if ((int)pcVar15 < 1) {
              if (lVar3 < lVar33) {
LAB_4038fd19:
                frame.pcStack_60 = (code *)lVar33;
              }
            }
            else if (lVar33 < lVar34) goto LAB_4038fd19;
            if ((int)uVar20 < 0 || bVar1) goto joined_r0x403901e6;
LAB_4038fd82:
            uVar20 = (uint)DAT_3fcc3400;
            iVar29 = uVar30 * (int)pcVar22 + iVar28 * uVar21 +
                     (int)((ulonglong)uVar21 * ZEXT48(pcVar22) >> 0x20);
            if (iVar29 < 0) {
              uVar30 = -((int)uVar16 >> 0x1f) + iVar14;
              iVar14 = uVar16 + (uVar30 < (uint)-((int)uVar16 >> 0x1f));
              iVar24 = -(iVar14 >> 1);
              iVar14 = (int)(CONCAT44(iVar14,uVar30) >> 1);
              uVar30 = uVar21 * (int)pcVar22 - iVar14;
              if (iVar14 != 0) {
                iVar24 = iVar24 + -1;
              }
              uVar32 = uVar32 & 0xffffcfff;
              lVar34 = __divdi3(uVar30,iVar24 + iVar29 + (uint)(uVar30 < (uint)-iVar14));
            }
            else {
              uVar30 = (uint)(CONCAT44(uVar16,iVar14) >> 1);
              uVar21 = uVar30 + uVar21 * (int)pcVar22;
              uVar32 = uVar32 & 0xffffcfff;
              lVar34 = __divdi3(uVar21,((int)uVar16 >> 1) + iVar29 + (uint)(uVar21 < uVar30));
            }
            frame.pcStack_68 = pcVar22;
            if ((int)pcVar22 < 1) {
              if (lVar2 < lVar34) goto LAB_4038fe10;
            }
            else if (lVar34 < lVar4) {
LAB_4038fe10:
              frame.pcStack_68 = (code *)lVar34;
            }
            frame.pcStack_4c = frame.pcStack_68;
            if (uVar20 == 0) {
              DAT_3fcc3434 = pcVar22 + -(int)frame.pcStack_68;
              DAT_3fcc3430 = pcVar15 + -(int)frame.pcStack_60;
              pcVar15 = (code *)((uint)DAT_3fcc3430 | (uint)DAT_3fcc3434);
              goto LAB_40390026;
            }
            goto LAB_4038fe9c;
          }
        }
        if (-1 < (int)uVar20 && !bVar1) {
          frame.pcStack_60 = (code *)0x0;
          goto LAB_4038fe30;
        }
        frame.pcStack_60 = (code *)0x0;
joined_r0x403901e6:
        uVar20 = (uint)DAT_3fcc3400;
        if (uVar20 == 0) goto LAB_4038fe68;
      }
      else {
        if ((int)uVar20 < 0 || bVar1) {
          frame.pcStack_60 = DAT_3fcc3430;
          goto joined_r0x403901e6;
        }
LAB_4038fe48:
        uVar20 = (uint)DAT_3fcc3400;
        if (uVar20 == 0) {
          frame.pcStack_60 = DAT_3fcc3430;
          DAT_3fcc3430 = (code *)0x0;
          DAT_3fcc3434 = (code *)0x0;
          pcVar15 = (code *)0x0;
          goto LAB_40390026;
        }
        frame.pcStack_60 = DAT_3fcc3430;
      }
      frame.pcStack_4c = pcVar22;
    }
LAB_4038fe9c:
    uVar16 = (uint)(param_1 < DAT_3fcc3408);
    uVar21 = param_2 - DAT_3fcc340c;
    uVar25 = (uint)DAT_3fcc3401;
    if (((int)(uVar21 - uVar16) < 0) ||
       ((uVar21 == uVar16 && (param_1 - DAT_3fcc3408 < DAT_3fcc3404 >> 1)))) {
      uVar8 = 0;
LAB_4038fef8:
      puVar13 = &DAT_3fcc3380 + uVar8 * 8;
      uVar27 = uVar8;
      uVar30 = uVar8;
      do {
        uVar8 = uVar27;
        if (((int)param_2 < (int)*(uint *)(puVar13 + 6)) ||
           ((*(uint *)(puVar13 + 6) == param_2 && (param_1 < *(uint *)(puVar13 + 4)))))
        goto LAB_4038ff14;
        uVar30 = uVar30 + 1;
        puVar13 = puVar13 + 8;
        uVar27 = uVar30 & 0xff;
      } while ((uVar30 & 0xff) < uVar20);
      uVar8 = uVar8 + 1 & 0xff;
      uVar30 = uVar8;
LAB_4038ff14:
      uVar27 = uVar20 - uVar30;
      if ((int)uVar25 < (int)uVar27) {
LAB_4038ff1a:
        uVar8 = uVar20 - uVar25 & 0xff;
        uVar27 = uVar20 - uVar8;
        uVar30 = uVar8;
      }
      __n = uVar27 << 4;
      if (((int)(uVar21 - uVar16) < 0) ||
         ((uVar21 == uVar16 && (param_1 - DAT_3fcc3408 < DAT_3fcc3404 >> 1)))) {
        uVar20 = uVar8;
        if (uVar8 != 0) goto LAB_4038ff48;
      }
      else if (uVar8 != 0) goto LAB_4038ff38;
    }
    else {
      uVar8 = (uVar20 < uVar25) * uVar20 + (uVar20 >= uVar25) * uVar25 & 0xff;
      if (uVar25 < uVar20) goto LAB_4038fef8;
      if ((int)uVar25 < (int)(uVar20 - uVar8)) goto LAB_4038ff1a;
      __n = (uVar20 - uVar8) * 0x10;
      uVar30 = uVar8;
LAB_4038ff38:
      uVar20 = uVar8;
      DAT_3fcc3408 = param_1;
      DAT_3fcc340c = param_2;
LAB_4038ff48:
      iVar29 = 0;
      psVar17 = &DAT_3fcc3380;
      pcVar26 = (code *)0x0;
      iVar14 = (uVar20 - 1 & 0xff) + 1;
      if (uVar20 == 0) {
        iVar14 = 1;
      }
      do {
        iVar14 = iVar14 + -1;
        pcVar26 = pcVar26 + *psVar17;
        iVar29 = iVar29 + psVar17[1];
        psVar17 = psVar17 + 8;
      } while (iVar14 != 0 && !(bool)((byte)(uVar32 >> 4) & 1));
      memmove(&DAT_3fcc3380,&DAT_3fcc3380 + uVar20 * 8,__n);
      DAT_3fcc3400 = DAT_3fcc3400 - (char)uVar20;
      if (uVar30 != 0) {
        pcVar18 = pcVar22 + iVar29;
        iVar28 = (uint)(pcVar18 < pcVar22) + (iVar29 >> 0x1f) + iVar28;
        frame.pcStack_60 = frame.pcStack_60 + (int)pcVar26;
        if ((iVar28 < -1) || ((iVar28 == -1 && (pcVar18 < (code *)0xc0000000)))) {
          pcVar18 = (code *)0xc0000000;
        }
        else if ((0 < iVar28) ||
                ((iVar28 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar18)))) {
          pcVar18 = f_hci_le_set_ext_adv_param_cmd_handler;
        }
        pcVar15 = pcVar15 + (int)pcVar26;
        iVar31 = (uint)(pcVar15 < pcVar26) + iVar31 + ((int)pcVar26 >> 0x1f);
        frame.pcStack_68 = frame.pcStack_4c + iVar29;
        if ((iVar31 < -1) || ((iVar31 == -1 && (pcVar15 < (code *)0xc0000000)))) {
          pcVar15 = (code *)0xc0000000;
        }
        else if ((0 < iVar31) ||
                ((iVar31 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar15)))) {
          pcVar15 = f_hci_le_set_ext_adv_param_cmd_handler;
        }
        DAT_3fcc3430 = pcVar15 + -(int)frame.pcStack_60;
        DAT_3fcc3434 = pcVar18 + -(int)frame.pcStack_68;
        pcVar15 = (code *)((uint)DAT_3fcc3430 | (uint)DAT_3fcc3434);
        goto LAB_40390026;
      }
    }
    DAT_3fcc3434 = pcVar22 + -(int)frame.pcStack_4c;
    frame.pcStack_68 = frame.pcStack_4c;
    DAT_3fcc3430 = pcVar15 + -(int)frame.pcStack_60;
    pcVar15 = (code *)((uint)DAT_3fcc3430 | (uint)DAT_3fcc3434);
  }
LAB_40390026:
  frame.local_34[0] = frame.pcStack_60 + (int)frame.local_34[0];
  frame.local_34[1] = frame.local_34[1] + (int)frame.pcStack_68;
  frame.iStack_2c = frame.iStack_2c + DAT_3fcc3438;
  frame.iStack_28 = frame.iStack_28 + DAT_3fcc343c;
  DAT_3fcc343c = 0;
  DAT_3fcc3438 = 0;
  if (pcVar15 == (code *)0x0) {
    DAT_3fcc3410 = 0;
    DAT_3fcc3414 = 0;
    DAT_3fcc3418 = 0;
    DAT_3fcc341c = 0;
  }
  else if ((uVar5 != 0 || uVar6 != 0) &&
          (((int)DAT_3fcc341c < (int)param_2 ||
           ((DAT_3fcc341c == param_2 && (DAT_3fcc3418 < param_1)))))) {
    DAT_3fcc3418 = param_1;
    DAT_3fcc341c = param_2;
  }
  DAT_3fcc3240 = 0;
  DAT_3fcc3244 = 0;
LAB_40390188:
  puVar12 = &DAT_3fcc3420;
  iVar31 = 0;
  bVar9 = 0;
  iVar28 = 4;
  do {
    pcVar22 = (code *)*puVar12;
    pcVar15 = *ppcVar7;
    iVar14 = (int)pcVar22 >> 0x1f;
    if ((int)pcVar15 < 0x8000) {
      if ((int)pcVar15 < -0x8000) {
        pcVar15 = pcVar15 + 0x8000;
        pcVar22 = pcVar15 + (int)pcVar22;
        iVar14 = (uint)(pcVar22 < pcVar15) + ((int)pcVar15 >> 0x1f) + iVar14;
        if ((iVar14 < -1) || ((iVar14 == -1 && (pcVar22 < (code *)0xc0000000)))) {
          pcVar22 = (code *)0xc0000000;
        }
        else if ((0 < iVar14) ||
                ((iVar14 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar22)))) {
          pcVar22 = f_hci_le_set_ext_adv_param_cmd_handler;
        }
        sVar11 = -0x8000;
        bVar9 = 1;
      }
      else {
        sVar11 = (short)pcVar15;
        if ((int)pcVar22 < 0) {
          pcVar22 = (code *)((uint)(pcVar22 < (code *)0xc0000000) * -0x40000000 +
                            (uint)(pcVar22 >= (code *)0xc0000000) * (int)pcVar22);
        }
        else if ((-1 < (int)pcVar22) && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar22)) {
          pcVar22 = f_hci_le_set_ext_adv_param_cmd_handler;
        }
        bVar9 = bVar9 | sVar11 != 0;
      }
    }
    else {
      pcVar15 = pcVar15 + -0x7fff;
      pcVar22 = pcVar15 + (int)pcVar22;
      iVar14 = (uint)(pcVar22 < pcVar15) + ((int)pcVar15 >> 0x1f) + iVar14;
      if ((iVar14 < -1) || ((iVar14 == -1 && (pcVar22 < (code *)0xc0000000)))) {
        pcVar22 = (code *)0xc0000000;
      }
      else if ((0 < iVar14) || ((iVar14 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar22)))
              ) {
        pcVar22 = f_hci_le_set_ext_adv_param_cmd_handler;
      }
      bVar9 = 1;
      sVar11 = 0x7fff;
    }
    puVar10 = (undefined1 *)((iVar31 + 8) * 2 + param_4);
    *puVar10 = (char)sVar11;
    puVar10[1] = (char)((ushort)sVar11 >> 8);
    *puVar12 = pcVar22;
    iVar31 = iVar31 + 1;
    ppcVar7 = ppcVar7 + 1;
    puVar12 = puVar12 + 1;
    iVar28 = iVar28 + -1;
  } while (iVar28 != 0);
  fw_vPortExitCritical(&DAT_3fca6110);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return bVar9;
}

/* Native entry 0x403901fc. 0 conflicting call view(s).
 * SHA-256 38700e08140a8fc6b14e7134c566349c98b5fb05567173b1dac7ccae9c7ff61f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403901fc FUN_403901fc */

/* WARNING: Removing unreachable block (ram,0x40390781) */
/* WARNING: Removing unreachable block (ram,0x4039076e) */
/* WARNING: Removing unreachable block (ram,0x4039084f) */
/* WARNING: Removing unreachable block (ram,0x40390865) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char fw_sub_403901fc(char param_1, int param_2, char *param_3, short param_4, void *param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x108. */
  union {
    struct __attribute__((packed)) {
      uint *puStack_108;
      byte pad_1_uStack_f8[12];
      uint uStack_f8;
      byte pad_1_uStack_d0[36];
      uint uStack_d0;
      int iStack_cc;
      int iStack_c8;
      undefined4 uStack_c4;
      byte pad_1_uStack_bc[4];
      uint uStack_bc;
      uint uStack_b8;
      uint uStack_b4;
      uint uStack_b0;
      int local_ac[4];
      uint local_9c[4];
      byte pad_1_local_8a[2];
      char local_8a;
      char cStack_89;
      short sStack_88;
      undefined2 uStack_86;
      undefined2 uStack_84;
      undefined2 uStack_82;
      undefined2 uStack_80;
      undefined1 uStack_7e;
      undefined1 uStack_7d;
      undefined1 uStack_7c;
      undefined1 uStack_7b;
      byte bStack_7a;
      byte pad_1_cStack_39[64];
      char cStack_39;
      byte pad_1_uStack_34[4];
      ushort uStack_34;
      byte pad_1_cStack_28[10];
      char cStack_28;
      byte bStack_27;
      undefined1 uStack_26;
      byte pad_1_iStack_24[1];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  short sVar1;
  bool bVar2;
  longlong lVar3;
  char cVar4;
  uint *puVar5;
  int iVar6;
  bool bVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  code *pcVar19;
  short *psVar20;
  uint *puVar21;
  uint uVar22;
  code *pcVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int *piVar27;
  uint *puVar28;
  uint uVar29;
  longlong lVar30;
  longlong lVar31;
  longlong lVar32;
  undefined8 uVar33;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  uVar29 = 0;
  fw_xPortEnterCriticalTimeout(&DAT_3fca6110,0xffffffff);
  cVar4 = DAT_3fcc3440;
  uVar29 = uVar29 & 0xffffcfff;
  memcpy(&frame.local_8a,&DAT_3fcc34d0,0x66);
  uVar29 = uVar29 & 0xffffcfff;
  fw_vPortExitCritical(&DAT_3fca6110);
  if (((((cVar4 != '\0') && (frame.local_8a != '\0')) && (frame.local_8a == param_1 && frame.local_8a != '\0')) &&
      ((frame.cStack_89 == '\0' || ((param_4 != 0 && (*param_3 == frame.cStack_89)))))) &&
     (frame.uStack_f8 = (uint)(frame.sStack_88 != 0 && frame.sStack_88 != param_4),
     frame.sStack_88 == 0 || frame.sStack_88 == param_4)) {
    uVar29 = uVar29 & 0xffffcfff;
    frame.uStack_bc = fw_sub_4038f760(param_3,param_4,frame.uStack_86,frame.uStack_7e,frame.bStack_7a & 1);
    uVar29 = uVar29 & 0xffffcfff;
    frame.uStack_b8 = fw_sub_4038f760(param_3,param_4,frame.uStack_84,frame.uStack_7d,frame.bStack_7a >> 1 & 1);
    uVar29 = uVar29 & 0xffffcfff;
    frame.uStack_b4 = fw_sub_4038f760(param_3,param_4,frame.uStack_82,frame.uStack_7c,frame.bStack_7a >> 2 & 1);
    uVar29 = uVar29 & 0xffffcfff;
    frame.uStack_b0 = fw_sub_4038f760(param_3,param_4,frame.uStack_80,frame.uStack_7b,frame.bStack_7a >> 3 & 1);
    uVar29 = uVar29 & 0xffffcfff;
    memcpy(frame.local_ac,&frame.uStack_bc,0x10);
    iVar11 = frame.local_ac[1];
    iVar6 = frame.local_ac[0];
    bVar2 = frame.local_ac[0] != 0 || frame.local_ac[1] != 0;
    uVar29 = uVar29 & 0xffffcfff;
    lVar30 = fw_esp_timer_get_time();
    iVar14 = (int)((ulonglong)lVar30 >> 0x20);
    uVar16 = (uint)lVar30;
    uVar29 = uVar29 & 0xffffcfff;
    fw_xPortEnterCriticalTimeout(&DAT_3fca6110,0xffffffff);
    if ((frame.uStack_34 != 0) && (bVar2)) {
      if (DAT_3fcc3240 != 0 || DAT_3fcc3244 != 0) {
        if ((0 < (int)((iVar14 - DAT_3fcc3244) - (uint)(uVar16 < DAT_3fcc3240))) ||
           ((iVar14 - DAT_3fcc3244 == (uint)(uVar16 < DAT_3fcc3240) &&
            ((uint)frame.uStack_34 * 1000 < uVar16 - DAT_3fcc3240)))) {
          uVar29 = uVar29 & 0xffffcfff;
          memset(&DAT_3fcc3430,0,0x10);
          DAT_3fcc3410 = 0;
          DAT_3fcc3414 = 0;
          DAT_3fcc3418 = 0;
          DAT_3fcc341c = 0;
          uVar29 = uVar29 & 0xffffcfff;
          memset(&DAT_3fcc3380,0,0x90);
          uVar29 = uVar29 & 0xffffcfff;
          memset(&DAT_3fcc3230,0,0x10);
          uVar29 = uVar29 & 0xffffcfff;
          memset(&DAT_3fcc3210,0,0x20);
          uVar29 = uVar29 & 0xffffcfff;
          memset(&DAT_3fcc348c,0,0x10);
        }
      }
      DAT_3fcc3240 = 0;
      DAT_3fcc3244 = 0;
    }
    frame.local_9c[0] = 0;
    frame.local_9c[1] = 0;
    frame.local_9c[2] = 0;
    frame.local_9c[3] = 0;
    bVar7 = false;
    if ((DAT_3fcc3526 != 0) && (DAT_3fcc3240 != 0 || DAT_3fcc3244 != 0)) {
      bVar7 = true;
      if (((int)((iVar14 - DAT_3fcc3244) - (uint)(uVar16 < DAT_3fcc3240)) < 1) &&
         ((iVar14 - DAT_3fcc3244 != (uint)(uVar16 < DAT_3fcc3240) ||
          (uVar16 - DAT_3fcc3240 <= (uint)DAT_3fcc3526 * 1000)))) {
        bVar7 = false;
      }
    }
    piVar27 = &DAT_3fcc3430;
    uVar15 = (uint)DAT_3fcc3524 * 1000;
    iVar26 = 0;
    puVar28 = frame.local_9c;
    puVar21 = &DAT_3fcc3230;
    frame.puStack_108 = &DAT_3fcc3210;
    puVar5 = (uint *)&DAT_3fcc3420;
    do {
      uVar12 = *puVar5;
      iVar24 = (int)uVar12 >> 0x1f;
      if (bVar7) {
LAB_403904ba:
        if ((iVar24 < -1) || ((iVar24 == -1 && (uVar12 < 0x80000001)))) {
          uVar8 = 0x80000001;
          goto LAB_403904d8;
        }
        uVar8 = uVar12;
        if (uVar12 != 0) goto LAB_403904d8;
        uVar8 = *puVar21;
        uVar25 = *frame.puStack_108;
        lVar3 = *(longlong *)frame.puStack_108;
        if (uVar15 != 0) {
          lVar3 = *(longlong *)frame.puStack_108;
          if (uVar25 != 0 || frame.puStack_108[1] != 0) {
            lVar3 = *(longlong *)frame.puStack_108;
            if (iVar14 - frame.puStack_108[1] == (uint)(uVar16 < uVar25)) {
              lVar3 = *(longlong *)frame.puStack_108;
              if (uVar16 - uVar25 <= uVar15) {
                uVar12 = uVar8;
                lVar3 = *(longlong *)frame.puStack_108;
              }
            }
          }
        }
      }
      else {
        uVar8 = uVar12 + *piVar27;
        iVar24 = (uint)(uVar8 < uVar12) + iVar24 + (*piVar27 >> 0x1f);
        uVar12 = uVar8;
        if (iVar26 < 2) {
          psVar20 = &DAT_3fcc3380;
          if (DAT_3fcc3400 == 0) {
            iVar10 = 0;
            iVar13 = 0;
          }
          else {
            uVar12 = (uint)DAT_3fcc3400 * 0x10 - 0x10 >> 4;
            iVar10 = 0;
            iVar13 = 0;
            while( true ) {
              iVar10 = iVar10 + *psVar20;
              iVar13 = iVar13 + psVar20[1];
              psVar20 = psVar20 + 8;
              if (uVar12 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
              uVar12 = uVar12 - 1;
            }
          }
          if (iVar26 == 0) {
            iVar13 = iVar10;
          }
          uVar12 = uVar8 + iVar13;
          iVar24 = (uint)(uVar12 < uVar8) + iVar24 + (iVar13 >> 0x1f);
        }
        if ((iVar24 < 1) && ((iVar24 != 0 || (-1 < (int)uVar12)))) goto LAB_403904ba;
        uVar8 = 0x7fffffff;
LAB_403904d8:
        lVar3 = lVar30;
        if (uVar15 == 0) {
          uVar12 = 0;
        }
        else {
          uVar12 = 0;
          if (lVar30 != 0) {
            uVar12 = uVar8;
          }
        }
      }
      *puVar28 = uVar12;
      uVar25 = frame.local_9c[1];
      uVar12 = frame.local_9c[0];
      *(longlong *)frame.puStack_108 = lVar3;
      frame.puStack_108 = frame.puStack_108 + 2;
      *puVar21 = uVar8;
      iVar26 = iVar26 + 1;
      puVar5 = puVar5 + 1;
      puVar28 = puVar28 + 1;
      puVar21 = puVar21 + 1;
      piVar27 = piVar27 + 1;
    } while (iVar26 != 4);
    uVar29 = frame.local_9c[0];
    if ((int)frame.local_9c[0] < 1) {
      uVar29 = -frame.local_9c[0];
    }
    uVar16 = frame.local_9c[1];
    if ((int)frame.local_9c[1] < 1) {
      uVar16 = -frame.local_9c[1];
    }
    uVar29 = (uVar29 < uVar16) * uVar16 + (uVar29 >= uVar16) * uVar29;
    if (uVar29 < 0x8000) {
      uVar29 = frame.local_9c[1];
      uVar16 = frame.local_9c[0];
    }
    else {
      uVar29 = uVar29 + 0x7ffe;
      uVar15 = ((uVar29 & 0x3fffffff) + (uint)(CONCAT14(uVar29 < 0x7ffe,uVar29) >> 0x1e)) % 0x7fff;
      uVar8 = uVar29 - uVar15;
      uVar16 = __divdi3(frame.local_9c[0],(int)frame.local_9c[0] >> 0x1f,uVar8 * -0x40008001);
      uVar29 = __divdi3(uVar25,(int)uVar25 >> 0x1f,uVar8 * -0x40008001,
                        ((uint)(uVar29 < 0x7ffe) - (uint)(uVar29 < uVar15)) * -0x40008001 +
                        uVar8 * -0x10002001 + (int)((ulonglong)uVar8 * 0xbfff7fff >> 0x20));
      if (((uVar16 == 0) && (uVar12 != 0)) && (uVar16 = 0xffffffff, 0 < (int)uVar12)) {
        uVar16 = 1;
      }
      if (((uVar25 != 0) && (uVar29 == 0)) && (uVar29 = 0xffffffff, 0 < (int)uVar25)) {
        uVar29 = 1;
      }
    }
    uVar25 = frame.local_9c[3];
    uVar8 = frame.local_9c[2];
    uVar12 = frame.uStack_b8;
    uVar15 = frame.uStack_bc;
    iVar26 = (uint)((int)frame.local_9c[2] < -0x7fff) * -0x7fff +
             ((int)frame.local_9c[2] >= -0x7fff) * frame.local_9c[2];
    iVar14 = (uint)((int)frame.local_9c[3] < -0x7fff) * -0x7fff +
             ((int)frame.local_9c[3] >= -0x7fff) * frame.local_9c[3];
    DAT_3fcc3494 = (uint)(iVar26 < 0x7fff) * iVar26 + (uint)(iVar26 >= 0x7fff) * 0x7fff;
    DAT_3fcc3498 = (uint)(iVar14 < 0x7fff) * iVar14 + (uint)(iVar14 >= 0x7fff) * 0x7fff;
    DAT_3fcc349c = DAT_3fcc3523;
    iVar26 = (int)frame.uStack_bc >> 0x1f;
    lVar30 = (longlong)(int)frame.uStack_bc;
    iVar14 = (int)frame.uStack_b8 >> 0x1f;
    lVar3 = (longlong)(int)frame.uStack_b8;
    DAT_3fcc348c = uVar16;
    DAT_3fcc3490 = uVar29;
    if (DAT_3fcc3523 == '\x01') {
      uVar15 = uVar16 * uVar16 + uVar29 * uVar29;
      iVar26 = (int)((ulonglong)((longlong)(int)uVar16 * (longlong)(int)uVar16) >> 0x20) +
               (int)((ulonglong)((longlong)(int)uVar29 * (longlong)(int)uVar29) >> 0x20) +
               (uint)(uVar15 < uVar29 * uVar29);
      uVar17 = uVar16 * frame.uStack_bc + uVar29 * frame.uStack_b8;
      iVar14 = (int)((ulonglong)((longlong)(int)uVar16 * (longlong)(int)frame.uStack_bc) >> 0x20) +
               (int)((ulonglong)((longlong)(int)uVar29 * (longlong)(int)frame.uStack_b8) >> 0x20) +
               (uint)(uVar17 < uVar29 * frame.uStack_b8);
      if ((uVar15 != 0 || iVar26 != 0) && (uVar17 != 0 || iVar14 != 0)) {
        if ((iVar14 < 1) && ((iVar14 != 0 || (uVar17 == 0)))) {
          iVar24 = 3;
        }
        else {
          iVar24 = 2;
        }
        iVar10 = (int)*(short *)((int)&DAT_3fcc344c + iVar24 * 2);
        iVar24 = (int)*(short *)((int)&DAT_3fcc3444 + iVar24 * 2);
        iVar24 = (uint)(iVar24 < iVar10) * iVar24 + (uint)(iVar24 >= iVar10) * iVar10;
        if (iVar24 != 100) {
          uVar18 = iVar24 - 100;
          iVar24 = uVar18 * uVar17 * 100;
          iVar14 = (((int)uVar18 >> 0x1f) * uVar17 + iVar14 * uVar18 +
                   (int)((ulonglong)uVar18 * (ulonglong)uVar17 >> 0x20)) * 100 +
                   (int)((ulonglong)(uVar18 * uVar17) * 100 >> 0x20);
          if (DAT_3fcc34a8 != '\0') {
            lVar31 = __moddi3(iVar24,iVar14,uVar15,iVar26);
            lVar31 = __divdi3((int)(lVar31 * (int)uVar16),
                              (int)((ulonglong)(lVar31 * (int)uVar16) >> 0x20),uVar15,iVar26);
            lVar32 = __divdi3(iVar24,iVar14,uVar15,iVar26);
            lVar31 = lVar32 * (int)uVar16 + lVar31;
            uVar16 = (int)lVar31 + DAT_3fcc3484;
            lVar31 = __divdi3(uVar16,(int)((ulonglong)lVar31 >> 0x20) + ((int)DAT_3fcc3484 >> 0x1f)
                                     + (uint)(uVar16 < DAT_3fcc3484),10000,0);
            DAT_3fcc3484 = uVar16 + (int)lVar31 * -10000;
            if (lVar31 != 0) {
              lVar31 = lVar31 + lVar30;
              lVar30 = lVar31;
              if ((int)DAT_3fcc34a0 <= lVar31) {
                lVar30 = (longlong)(int)DAT_3fcc34a0;
              }
              lVar32 = (longlong)(int)DAT_3fcc34a4;
              if ((int)DAT_3fcc34a4 <= lVar30) {
                lVar32 = lVar30;
              }
              frame.uStack_bc = (uint)lVar32;
              if (lVar31 != lVar32) {
                DAT_3fcc3484 = 0;
              }
            }
          }
          if (DAT_3fcc34b4 != '\0') {
            lVar30 = __moddi3(iVar24,iVar14,uVar15,iVar26);
            lVar30 = __divdi3((int)(lVar30 * (int)uVar29),
                              (int)((ulonglong)(lVar30 * (int)uVar29) >> 0x20),uVar15,iVar26);
            lVar31 = __divdi3(iVar24,iVar14,uVar15,iVar26);
            lVar30 = lVar31 * (int)uVar29 + lVar30;
            uVar29 = (int)lVar30 + DAT_3fcc3488;
            lVar30 = __divdi3(uVar29,(int)((ulonglong)lVar30 >> 0x20) + ((int)DAT_3fcc3488 >> 0x1f)
                                     + (uint)(uVar29 < DAT_3fcc3488),10000,0);
            DAT_3fcc3488 = uVar29 + (int)lVar30 * -10000;
            if (lVar30 != 0) {
              lVar30 = lVar30 + lVar3;
              lVar3 = lVar30;
              if ((int)DAT_3fcc34ac <= lVar30) {
                lVar3 = (longlong)(int)DAT_3fcc34ac;
              }
              lVar31 = (longlong)(int)DAT_3fcc34b0;
              if ((int)DAT_3fcc34b0 <= lVar3) {
                lVar31 = lVar3;
              }
              uVar12 = (uint)lVar31;
              if (lVar30 != lVar31) {
                DAT_3fcc3488 = 0;
              }
              goto LAB_4039087c;
            }
          }
        }
      }
LAB_4039087c:
      uVar29 = frame.uStack_bc;
      if (frame.uStack_bc != 0) {
        iVar14 = (int)frame.uStack_bc >> 0x1f;
        iVar26 = (int)*(short *)((int)&DAT_3fcc3444 + iVar14 * -2);
        if (iVar26 == 0) {
          uVar16 = 0;
          iVar26 = 0;
LAB_4039090a:
          iVar24 = (int)DAT_3fcc34a0 >> 0x1f;
          if (iVar26 < iVar24) {
LAB_40390919:
            uVar29 = uVar16;
            iVar24 = iVar26;
          }
          else {
            uVar29 = DAT_3fcc34a0;
            if ((iVar24 == iVar26) && (uVar16 < DAT_3fcc34a0)) goto LAB_40390919;
          }
          if ((iVar24 < (int)DAT_3fcc34a4 >> 0x1f) ||
             (((int)DAT_3fcc34a4 >> 0x1f == iVar24 && (uVar29 < DAT_3fcc34a4)))) {
            uVar29 = DAT_3fcc34a4;
          }
          if (uVar29 != uVar16) {
            (&DAT_3fcc3464)[-iVar14] = 0;
          }
        }
        else if (iVar26 != 100) {
          uVar16 = (&DAT_3fcc3444)[8 - iVar14];
          uVar17 = iVar26 * frame.uStack_bc * 100 + uVar16;
          iVar26 = (int)((ulonglong)((longlong)iVar26 * (longlong)(int)frame.uStack_bc) >> 0x20) * 100 +
                   (int)((ulonglong)(iVar26 * frame.uStack_bc) * 100 >> 0x20) + ((int)uVar16 >> 0x1f) +
                   (uint)(uVar17 < uVar16);
          uVar15 = __divdi3(uVar17,iVar26,10000,0);
          (&DAT_3fcc3444)[8 - iVar14] = uVar17 + uVar15 * -10000;
          uVar16 = 0x7fffffff;
          if (iVar26 < 5000) {
            if ((iVar26 < -5000) || ((iVar26 == -5000 && (uVar17 == 0)))) {
              uVar16 = 0x80000001;
            }
            else {
              uVar16 = uVar15;
            }
          }
          if (uVar29 != uVar16) {
            iVar26 = (int)uVar16 >> 0x1f;
            goto LAB_4039090a;
          }
        }
      }
      frame.uStack_bc = uVar29;
      if (uVar12 != 0) {
        iVar14 = (int)uVar12 >> 0x1f;
        iVar26 = (int)*(short *)((int)&DAT_3fcc344c + iVar14 * -2);
        if (iVar26 == 0) {
          uVar29 = 0;
          iVar26 = 0;
LAB_403909cf:
          iVar24 = (int)DAT_3fcc34ac >> 0x1f;
          if (iVar26 < iVar24) {
LAB_403909de:
            uVar12 = uVar29;
            iVar24 = iVar26;
          }
          else {
            uVar12 = DAT_3fcc34ac;
            if ((iVar24 == iVar26) && (uVar29 < DAT_3fcc34ac)) goto LAB_403909de;
          }
          if ((iVar24 < (int)DAT_3fcc34b0 >> 0x1f) ||
             (((int)DAT_3fcc34b0 >> 0x1f == iVar24 && (uVar12 < DAT_3fcc34b0)))) {
            uVar12 = DAT_3fcc34b0;
          }
          if (uVar12 != uVar29) {
            (&DAT_3fcc346c)[-iVar14] = 0;
          }
        }
        else if (iVar26 != 100) {
          uVar29 = (&DAT_3fcc3444)[10 - iVar14];
          uVar15 = iVar26 * uVar12 * 100 + uVar29;
          iVar26 = (int)((ulonglong)((longlong)iVar26 * (longlong)(int)uVar12) >> 0x20) * 100 +
                   (int)((ulonglong)(iVar26 * uVar12) * 100 >> 0x20) + ((int)uVar29 >> 0x1f) +
                   (uint)(uVar15 < uVar29);
          uVar16 = __divdi3(uVar15,iVar26,10000,0);
          (&DAT_3fcc3444)[10 - iVar14] = uVar15 + uVar16 * -10000;
          uVar29 = 0x7fffffff;
          if (iVar26 < 5000) {
            if ((iVar26 < -5000) || ((iVar26 == -5000 && (uVar15 == 0)))) {
              uVar29 = 0x80000001;
            }
            else {
              uVar29 = uVar16;
            }
          }
          if (uVar12 != uVar29) {
            iVar26 = (int)uVar29 >> 0x1f;
            goto LAB_403909cf;
          }
        }
      }
    }
    else {
      if (frame.uStack_bc != 0) {
        iVar24 = (int)*(short *)((int)&DAT_3fcc3444 + iVar26 * -2);
        if (uVar16 == 0) {
          uVar17 = 100;
          uVar16 = frame.uStack_f8;
        }
        else {
          iVar10 = 3;
          if ((bool)-((0 < (int)frame.uStack_bc) + -1) != 0 < (int)uVar16) {
            iVar10 = 2;
          }
          uVar17 = (uint)*(short *)((int)&DAT_3fcc3444 + iVar10 * 2);
          uVar16 = (uint)(uVar17 == 0);
        }
        if ((iVar24 == 0) || (uVar16 != 0)) {
          iVar24 = 0;
          uVar16 = 0;
LAB_40390add:
          iVar10 = (int)DAT_3fcc34a0 >> 0x1f;
          if (iVar24 < iVar10) {
LAB_40390aec:
            uVar15 = uVar16;
            iVar10 = iVar24;
          }
          else {
            uVar15 = DAT_3fcc34a0;
            if ((iVar10 == iVar24) && (uVar16 < DAT_3fcc34a0)) goto LAB_40390aec;
          }
          if ((iVar10 < (int)DAT_3fcc34a4 >> 0x1f) ||
             (((int)DAT_3fcc34a4 >> 0x1f == iVar10 && (uVar15 < DAT_3fcc34a4)))) {
            uVar15 = DAT_3fcc34a4;
          }
          if (uVar15 != uVar16) {
            (&DAT_3fcc3464)[-iVar26] = 0;
          }
        }
        else if ((iVar24 != 100) || (uVar17 != 100)) {
          uVar22 = iVar24 * frame.uStack_bc;
          uVar16 = (&DAT_3fcc3444)[8 - iVar26];
          uVar18 = uVar22 * uVar17 + uVar16;
          iVar24 = (int)((ulonglong)((longlong)iVar24 * (longlong)(int)frame.uStack_bc) >> 0x20) * uVar17
                   + ((int)uVar17 >> 0x1f) * uVar22 +
                   (int)((ulonglong)uVar22 * (ulonglong)uVar17 >> 0x20) + ((int)uVar16 >> 0x1f) +
                   (uint)(uVar18 < uVar16);
          uVar17 = __divdi3(uVar18,iVar24,10000,0);
          (&DAT_3fcc3444)[8 - iVar26] = uVar18 + uVar17 * -10000;
          uVar16 = 0x7fffffff;
          if (iVar24 < 5000) {
            if ((iVar24 < -5000) || ((iVar24 == -5000 && (uVar18 == 0)))) {
              uVar16 = 0x80000001;
            }
            else {
              uVar16 = uVar17;
            }
          }
          iVar24 = (int)uVar16 >> 0x1f;
          if (uVar16 != uVar15) goto LAB_40390add;
        }
      }
      frame.uStack_bc = uVar15;
      if (uVar12 != 0) {
        iVar26 = (int)*(short *)((int)&DAT_3fcc344c + iVar14 * -2);
        if (uVar29 == 0) {
          uVar16 = 100;
          uVar29 = frame.uStack_f8;
        }
        else {
          iVar24 = 3;
          if ((bool)-((0 < (int)uVar12) + -1) != 0 < (int)uVar29) {
            iVar24 = 2;
          }
          uVar16 = (uint)*(short *)((int)&DAT_3fcc344c + iVar24 * 2);
          uVar29 = (uint)(uVar16 == 0);
        }
        if ((iVar26 == 0) || (uVar29 != 0)) {
          uVar29 = 0;
          iVar26 = 0;
LAB_40390bdd:
          iVar24 = (int)DAT_3fcc34ac >> 0x1f;
          if (iVar26 < iVar24) {
LAB_40390bec:
            uVar12 = uVar29;
            iVar24 = iVar26;
          }
          else {
            uVar12 = DAT_3fcc34ac;
            if ((iVar24 == iVar26) && (uVar29 < DAT_3fcc34ac)) goto LAB_40390bec;
          }
          if ((iVar24 < (int)DAT_3fcc34b0 >> 0x1f) ||
             (((int)DAT_3fcc34b0 >> 0x1f == iVar24 && (uVar12 < DAT_3fcc34b0)))) {
            uVar12 = DAT_3fcc34b0;
          }
          if (uVar12 != uVar29) {
            (&DAT_3fcc346c)[-iVar14] = 0;
          }
        }
        else if ((iVar26 != 100) || (uVar16 != 100)) {
          uVar17 = iVar26 * uVar12;
          uVar29 = (&DAT_3fcc3444)[10 - iVar14];
          uVar15 = uVar17 * uVar16 + uVar29;
          iVar26 = (int)((ulonglong)((longlong)iVar26 * (longlong)(int)uVar12) >> 0x20) * uVar16 +
                   ((int)uVar16 >> 0x1f) * uVar17 +
                   (int)((ulonglong)uVar17 * (ulonglong)uVar16 >> 0x20) + ((int)uVar29 >> 0x1f) +
                   (uint)(uVar15 < uVar29);
          uVar16 = __divdi3(uVar15,iVar26,10000,0);
          (&DAT_3fcc3444)[10 - iVar14] = uVar15 + uVar16 * -10000;
          uVar29 = 0x7fffffff;
          if (iVar26 < 5000) {
            if ((iVar26 < -5000) || ((iVar26 == -5000 && (uVar15 == 0)))) {
              uVar29 = 0x80000001;
            }
            else {
              uVar29 = uVar16;
            }
          }
          iVar26 = (int)uVar29 >> 0x1f;
          if (uVar29 != uVar12) goto LAB_40390bdd;
        }
      }
    }
    uVar29 = frame.uStack_b4;
    frame.uStack_b8 = uVar12;
    if (frame.uStack_b4 != 0) {
      iVar14 = (int)frame.uStack_b4 >> 0x1f;
      iVar26 = (int)*(short *)(&DAT_3fcc3454 + iVar14 * -2);
      if (uVar8 == 0) {
        uVar15 = 100;
        uVar16 = frame.uStack_f8;
      }
      else {
        iVar24 = 3;
        if (0 < (int)uVar8 != (bool)-((0 < (int)frame.uStack_b4) + -1)) {
          iVar24 = 2;
        }
        uVar15 = (uint)*(short *)(&DAT_3fcc3454 + iVar24 * 2);
        uVar16 = (uint)(uVar15 == 0);
      }
      if ((iVar26 == 0) || (uVar16 != 0)) {
        iVar26 = 0;
        uVar16 = 0;
LAB_40390ce2:
        iVar24 = (int)DAT_3fcc34b8 >> 0x1f;
        if (iVar26 < iVar24) {
LAB_40390cf1:
          uVar29 = uVar16;
          iVar24 = iVar26;
        }
        else {
          uVar29 = DAT_3fcc34b8;
          if ((iVar24 == iVar26) && (uVar16 < DAT_3fcc34b8)) goto LAB_40390cf1;
        }
        if ((iVar24 < (int)DAT_3fcc34bc >> 0x1f) ||
           (((int)DAT_3fcc34bc >> 0x1f == iVar24 && (uVar29 < DAT_3fcc34bc)))) {
          uVar29 = DAT_3fcc34bc;
        }
        if (uVar16 != uVar29) {
          (&DAT_3fcc3474)[-iVar14] = 0;
        }
      }
      else if ((iVar26 != 100) || (uVar15 != 100)) {
        uVar8 = iVar26 * frame.uStack_b4;
        uVar16 = (&DAT_3fcc3444)[0xc - iVar14];
        uVar12 = uVar8 * uVar15 + uVar16;
        iVar26 = (int)((ulonglong)((longlong)iVar26 * (longlong)(int)frame.uStack_b4) >> 0x20) * uVar15 +
                 ((int)uVar15 >> 0x1f) * uVar8 + (int)((ulonglong)uVar8 * (ulonglong)uVar15 >> 0x20)
                 + ((int)uVar16 >> 0x1f) + (uint)(uVar12 < uVar16);
        uVar15 = __divdi3(uVar12,iVar26,10000,0);
        (&DAT_3fcc3444)[0xc - iVar14] = uVar12 + uVar15 * -10000;
        uVar16 = 0x7fffffff;
        if (iVar26 < 5000) {
          if ((iVar26 < -5000) || ((iVar26 == -5000 && (uVar12 == 0)))) {
            uVar16 = 0x80000001;
          }
          else {
            uVar16 = uVar15;
          }
        }
        if (uVar29 != uVar16) {
          iVar26 = (int)uVar16 >> 0x1f;
          goto LAB_40390ce2;
        }
      }
    }
    uVar16 = frame.uStack_b0;
    frame.uStack_b4 = uVar29;
    if (frame.uStack_b0 != 0) {
      iVar14 = (int)frame.uStack_b0 >> 0x1f;
      iVar26 = (int)*(short *)(&DAT_3fcc345c + iVar14 * -2);
      if (uVar25 == 0) {
        uVar15 = 100;
        uVar29 = frame.uStack_f8;
      }
      else {
        iVar24 = 3;
        if ((bool)-((0 < (int)frame.uStack_b0) + -1) != 0 < (int)uVar25) {
          iVar24 = 2;
        }
        uVar15 = (uint)*(short *)(&DAT_3fcc345c + iVar24 * 2);
        uVar29 = (uint)(uVar15 == 0);
      }
      if ((iVar26 == 0) || (uVar29 != 0)) {
        iVar26 = 0;
        uVar29 = 0;
LAB_40390de6:
        iVar24 = (int)DAT_3fcc34c4 >> 0x1f;
        if (iVar26 < iVar24) {
LAB_40390df5:
          uVar16 = uVar29;
          iVar24 = iVar26;
        }
        else {
          uVar16 = DAT_3fcc34c4;
          if ((iVar24 == iVar26) && (uVar29 < DAT_3fcc34c4)) goto LAB_40390df5;
        }
        if ((iVar24 < (int)DAT_3fcc34c8 >> 0x1f) ||
           (((int)DAT_3fcc34c8 >> 0x1f == iVar24 && (uVar16 < DAT_3fcc34c8)))) {
          uVar16 = DAT_3fcc34c8;
        }
        if (uVar29 != uVar16) {
          (&DAT_3fcc347c)[-iVar14] = 0;
        }
      }
      else if ((iVar26 != 100) || (uVar15 != 100)) {
        uVar8 = iVar26 * frame.uStack_b0;
        uVar29 = (&DAT_3fcc3444)[0xe - iVar14];
        uVar12 = uVar8 * uVar15 + uVar29;
        iVar26 = (int)((ulonglong)((longlong)iVar26 * (longlong)(int)frame.uStack_b0) >> 0x20) * uVar15 +
                 ((int)uVar15 >> 0x1f) * uVar8 + (int)((ulonglong)uVar8 * (ulonglong)uVar15 >> 0x20)
                 + ((int)uVar29 >> 0x1f) + (uint)(uVar12 < uVar29);
        uVar15 = __divdi3(uVar12,iVar26,10000,0);
        (&DAT_3fcc3444)[0xe - iVar14] = uVar12 + uVar15 * -10000;
        uVar29 = 0x7fffffff;
        if (iVar26 < 5000) {
          if ((iVar26 < -5000) || ((iVar26 == -5000 && (uVar12 == 0)))) {
            uVar29 = 0x80000001;
          }
          else {
            uVar29 = uVar15;
          }
        }
        if (uVar16 != uVar29) {
          iVar26 = (int)uVar29 >> 0x1f;
          goto LAB_40390de6;
        }
      }
    }
    frame.uStack_b0 = uVar16;
    fw_vPortExitCritical(&DAT_3fca6110);
    iVar14 = fw_motion_input_program_ready();
    if ((iVar14 == 0) || ((frame.bStack_27 & 3) != 0 || frame.cStack_28 != '\0')) {
      if (frame.cStack_39 != '\0') {
        iVar6 = (uint)(frame.local_ac[0] < -0x8000) * -0x8000 +
                (uint)(frame.local_ac[0] >= -0x8000) * frame.local_ac[0];
        iVar6 = (uint)(iVar6 < 0x7fff) * iVar6 + (uint)(iVar6 >= 0x7fff) * 0x7fff;
        if (frame.local_ac[1] < 0x8000) {
          if (frame.local_ac[1] < -0x8000) {
            frame.local_ac[1] = -0x8000;
          }
          fw_sub_40392640(param_2,iVar6,frame.local_ac[1]);
        }
        else {
          fw_sub_40392640(param_2,iVar6,0x7fff);
        }
      }
    }
    else {
      if (frame.cStack_39 != '\0') {
        iVar26 = (uint)((int)frame.uStack_b8 < -0x8000) * -0x8000 +
                 ((int)frame.uStack_b8 >= -0x8000) * frame.uStack_b8;
        iVar14 = (uint)((int)frame.uStack_bc < -0x8000) * -0x8000 +
                 ((int)frame.uStack_bc >= -0x8000) * frame.uStack_bc;
        fw_sub_40392640(param_2,(uint)(iVar14 < 0x7fff) * iVar14 + (uint)(iVar14 >= 0x7fff) * 0x7fff,
                     (uint)(iVar26 < 0x7fff) * iVar26 + (uint)(iVar26 >= 0x7fff) * 0x7fff);
      }
      if (iVar6 != 0 || iVar11 != 0) {
        iVar6 = (uint)((int)frame.uStack_bc < -0x8000) * -0x8000 + ((int)frame.uStack_bc >= -0x8000) * frame.uStack_bc
        ;
        iVar11 = (uint)((int)frame.uStack_b8 < -0x8000) * -0x8000 +
                 ((int)frame.uStack_b8 >= -0x8000) * frame.uStack_b8;
        iVar6 = (uint)(iVar6 < 0x7fff) * iVar6 + (uint)(iVar6 >= 0x7fff) * 0x7fff;
        iVar11 = (uint)(iVar11 < 0x7fff) * iVar11 + (uint)(iVar11 >= 0x7fff) * 0x7fff;
        uVar29 = fw_sub_403925bc(iVar6,iVar11);
        if (uVar29 != 0) {
          fw_xPortEnterCriticalTimeout(&DAT_3fca6110,0xffffffff);
          iVar6 = frame.uStack_bc - iVar6;
          pcVar19 = DAT_3fcc3420 + iVar6;
          iVar6 = (uint)(pcVar19 < DAT_3fcc3420) + (iVar6 >> 0x1f) + ((int)DAT_3fcc3420 >> 0x1f);
          if ((iVar6 < -1) || ((iVar6 == -1 && (pcVar19 < (code *)0xc0000000)))) {
            pcVar19 = (code *)0xc0000000;
          }
          else if ((0 < iVar6) ||
                  ((iVar6 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar19)))) {
            pcVar19 = f_hci_le_set_ext_adv_param_cmd_handler;
          }
          iVar11 = frame.uStack_b8 - iVar11;
          pcVar23 = DAT_3fcc3424 + iVar11;
          iVar6 = (uint)(pcVar23 < DAT_3fcc3424) + (iVar11 >> 0x1f) + ((int)DAT_3fcc3424 >> 0x1f);
          if ((iVar6 < -1) || ((iVar6 == -1 && (pcVar23 < (code *)0xc0000000)))) {
            pcVar23 = (code *)0xc0000000;
          }
          else if ((0 < iVar6) ||
                  ((iVar6 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar23)))) {
            pcVar23 = f_hci_le_set_ext_adv_param_cmd_handler;
          }
          DAT_3fcc3420 = pcVar19;
          DAT_3fcc3424 = pcVar23;
          fw_vPortExitCritical(&DAT_3fca6110);
          frame.uStack_b8 = 0;
          frame.uStack_bc = 0;
          frame.uStack_f8 = uVar29;
        }
      }
    }
    uVar33 = fw_esp_timer_get_time();
    uVar29 = (uint)uVar33;
    iVar11 = (int)((ulonglong)uVar33 >> 0x20) - (uint)(uVar29 < uVar29 - param_2);
    uVar29 = uVar29 - (uVar29 - param_2);
    iVar6 = fw_sub_40391870(&frame.uStack_d0,&frame.iStack_c8,0);
    if (iVar6 == 0) {
      fw_xPortEnterCriticalTimeout(&DAT_3fca6110,0xffffffff);
LAB_4039103f:
      lVar30 = CONCAT44(DAT_3fca610c,DAT_3fca6108);
      if (!(DAT_3fcc3208 == 0 && DAT_3fcc320c == 0)) {
        iVar6 = DAT_3fcc320c + -1;
LAB_40391046:
        uVar16 = DAT_3fcc3208 - 999;
        iVar14 = iVar6;
        if (uVar16 < 0xfffffc19) {
          iVar14 = DAT_3fcc320c;
        }
        if (DAT_3fcc3208 - 500 < 0xfffffe0c) {
          iVar6 = DAT_3fcc320c;
        }
        if ((iVar6 <= iVar11) && ((iVar6 != iVar11 || (DAT_3fcc3208 - 500 <= uVar29)))) {
          if ((iVar14 <= iVar11) && ((iVar14 != iVar11 || (uVar16 <= uVar29)))) {
            DAT_3fcc3208 = uVar29 + 1000;
            if (DAT_3fcc3208 < 1000) {
              iVar11 = iVar11 + 1;
            }
            DAT_3fcc320c = iVar11;
          }
          goto LAB_403911a4;
        }
        if ((iVar14 <= iVar11) && ((iVar14 != iVar11 || (uVar16 <= uVar29)))) {
          DAT_3fcc3208 = uVar29 + 1000;
          DAT_3fcc320c = iVar11 + (uint)(DAT_3fcc3208 < 1000);
        }
        goto LAB_403911c0;
      }
LAB_4039106d:
      DAT_3fca610c = (undefined4)((ulonglong)lVar30 >> 0x20);
      DAT_3fca6108 = (undefined4)lVar30;
      DAT_3fcc3208 = uVar29 + 1000;
      DAT_3fcc320c = iVar11 + (uint)(DAT_3fcc3208 < 1000);
      fw_vPortExitCritical(&DAT_3fca6110);
LAB_403910b2:
      fw_sub_4038f7d0();
      fw_motion_wake_worker();
    }
    else {
      lVar30 = __moddi3(uVar29 * 1000 - frame.uStack_d0,
                        ((iVar11 * 1000 + (int)((ulonglong)uVar29 * 1000 >> 0x20)) - frame.iStack_cc) -
                        (uint)(uVar29 * 1000 < frame.uStack_d0),frame.iStack_c8,frame.uStack_c4);
      if (lVar30 < 0) {
        lVar30 = lVar30 + CONCAT44(frame.uStack_c4,frame.iStack_c8);
        fw_xPortEnterCriticalTimeout(&DAT_3fca6110,0xffffffff);
        if (lVar30 < 0) goto LAB_4039103f;
      }
      else {
        fw_xPortEnterCriticalTimeout(&DAT_3fca6110,0xffffffff);
      }
      lVar3 = CONCAT44(DAT_3fca610c,DAT_3fca6108);
      if (DAT_3fcc3208 == 0 && DAT_3fcc320c == 0) goto LAB_4039106d;
      iVar6 = DAT_3fcc320c + -1;
      iVar14 = iVar6;
      if (DAT_3fcc3208 - 999 < 0xfffffc19) {
        iVar14 = DAT_3fcc320c;
      }
      if ((iVar14 <= iVar11) && ((iVar14 != iVar11 || (DAT_3fcc3208 - 999 <= uVar29))))
      goto LAB_40391046;
      if (DAT_3fcc3208 - 500 < 0xfffffe0c) {
        iVar6 = DAT_3fcc320c;
      }
      lVar30 = lVar3;
      if (iVar6 <= iVar11) {
        lVar30 = CONCAT44(DAT_3fca610c,DAT_3fca6108);
        if (iVar6 == iVar11) {
          lVar30 = lVar3;
          if (uVar29 < DAT_3fcc3208 - 500) goto LAB_403911c0;
        }
LAB_403911a4:
        DAT_3fca610c = (undefined4)((ulonglong)lVar30 >> 0x20);
        DAT_3fca6108 = (undefined4)lVar30;
        fw_vPortExitCritical(&DAT_3fca6110);
        goto LAB_403910b2;
      }
LAB_403911c0:
      DAT_3fca610c = (undefined4)((ulonglong)lVar30 >> 0x20);
      DAT_3fca6108 = (undefined4)lVar30;
      fw_vPortExitCritical(&DAT_3fca6110);
    }
    uVar33 = fw_esp_timer_get_time();
    uVar9 = (undefined4)((ulonglong)uVar33 >> 0x20);
    memset(param_5,0,0x1a);
    *(undefined1 *)((int)param_5 + 0x18) = frame.uStack_26;
    if (frame.uStack_f8 != 0) {
      *(byte *)((int)param_5 + 0x19) = *(byte *)((int)param_5 + 0x19) | 1;
      memcpy(param_5,&frame.uStack_bc,0x10);
      fw_sub_4038fba0((int)uVar33,uVar9,bVar2,param_5);
LAB_4039118c:
      fw_sub_40391398(0);
      goto LAB_40391178;
    }
    memcpy(param_5,&frame.uStack_bc,0x10);
    fw_sub_4038fba0((int)uVar33,uVar9,bVar2,param_5);
    piVar27 = frame.local_ac;
    iVar6 = 0;
    do {
      if (*(int *)(iVar6 * 4 + (int)param_5) != *piVar27) goto LAB_4039118c;
      sVar1 = *(short *)((iVar6 + 8) * 2 + (int)param_5);
      iVar6 = iVar6 + 1;
      piVar27 = piVar27 + 1;
    } while ((iVar6 != 4) && (sVar1 == 0));
    fw_sub_40391398(0);
    if (sVar1 != 0) goto LAB_40391178;
  }
  uVar33 = CONCAT44(DAT_3fcc31fc,DAT_3fcc31f8);
  cVar4 = '\0';
LAB_40391178:
  DAT_3fcc31fc = (undefined4)((ulonglong)uVar33 >> 0x20);
  DAT_3fcc31f8 = (undefined4)uVar33;
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return cVar4;
}

/* Native entry 0x403911ec. 0 conflicting call view(s).
 * SHA-256 c858ca426737f97ee83ee73eb89fd6167b723721696b4f80dc48a1f607f418d4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403911ec FUN_403911ec */

void fw_sub_403911ec(uint param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_3e[2];
      undefined1 auStack_3e[16];
      short asStack_2e[4];
      undefined1 uStack_26;
      byte pad_1_local_24[1];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  int iVar2;
  code *pcVar3;
  code *pcVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  if (((int)((param_2 - DAT_3fcc31fc) - (uint)(param_1 < DAT_3fcc31f8)) < 1) &&
     ((param_2 - DAT_3fcc31fc != (uint)(param_1 < DAT_3fcc31f8) || (param_1 - DAT_3fcc31f8 < 500))))
  goto LAB_4039130d;
  uVar8 = 0;
  memset(frame.auStack_3e,0,0x1a);
  frame.uStack_26 = DAT_3fcc3534;
  memw();
  iVar2 = DAT_3fcc31e4;
  do {
    iVar7 = DAT_3fcc31e4;
    if (DAT_3fcc31e4 == iVar2) {
      DAT_3fcc31e4 = iVar2 + 1;
    }
    iVar5 = iVar7 - iVar2;
    bVar1 = iVar7 != iVar2;
    iVar2 = iVar7;
  } while (bVar1);
  uVar8 = uVar8 & 0xffffcfff;
  iVar2 = fw_sub_4038fba0(param_1,param_2,iVar5,frame.auStack_3e);
  if (iVar2 != 0) {
    if (DAT_3fcc3538 != 0) {
      uVar8 = uVar8 & 0xffffcfff;
      iVar2 = fw_xQueueSemaphoreTake(DAT_3fcc3538,0xffffffff);
      if (iVar2 == 1) {
        uVar8 = uVar8 & 0xffffcfff;
        iVar2 = fw_link_send_with_scratch(&DAT_3fcc2fb0,0x36,iVar5,frame.auStack_3e,0x1a);
        uVar8 = uVar8 & 0xffffcfff;
        fw_xQueueGenericSend(DAT_3fcc3538,iVar5,iVar5,iVar5);
        if (iVar2 != 0) {
          DAT_3fcc31f8 = param_1;
          DAT_3fcc31fc = param_2;
          goto LAB_40391307;
        }
      }
    }
    uVar8 = uVar8 & 0xffffcfff;
    fw_xPortEnterCriticalTimeout(&DAT_3fca6110,0xffffffff);
    piVar6 = &DAT_3fcc3420;
    iVar2 = 0;
    iVar7 = 3;
    while( true ) {
      pcVar3 = (code *)(int)frame.asStack_2e[iVar2];
      pcVar4 = pcVar3 + *piVar6;
      iVar5 = (uint)(pcVar4 < pcVar3) + (*piVar6 >> 0x1f) + ((int)pcVar3 >> 0x1f);
      if ((iVar5 < -1) || ((iVar5 == -1 && (pcVar4 < (code *)0xc0000000)))) {
        pcVar4 = (code *)0xc0000000;
      }
      else if ((0 < iVar5) || ((iVar5 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar4)))) {
        pcVar4 = f_hci_le_set_ext_adv_param_cmd_handler;
      }
      *piVar6 = (int)pcVar4;
      iVar2 = iVar2 + 1;
      piVar6 = piVar6 + 1;
      if (iVar7 == 0 || (bool)((byte)(uVar8 >> 4) & 1)) break;
      iVar7 = iVar7 + -1;
    }
    fw_vPortExitCritical(&DAT_3fca6110);
  }
LAB_40391307:
  fw_sub_420324b4();
LAB_4039130d:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40391398. 0 conflicting call view(s).
 * SHA-256 8a41c53726c6be94c4e0430cf84a39fbe4c04ee563fcfe66631f8fbe2bd1bd9b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391398 FUN_40391398 */

/* WARNING: Removing unreachable block (ram,0x40391446) */

void fw_sub_40391398(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_48[4];
      undefined1 auStack_44[4];
      undefined2 uStack_40;
      undefined2 uStack_3e;
      undefined2 uStack_3c;
      undefined2 uStack_3a;
      undefined2 uStack_38;
      undefined4 local_36;
      undefined2 uStack_32;
      undefined2 uStack_30;
      undefined2 uStack_2e;
      undefined2 uStack_2c;
      undefined2 uStack_2a;
      undefined2 uStack_28;
      undefined2 uStack_26;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  longlong lVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  char cVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  longlong lVar17;

  cVar2 = DAT_3fcc31e9;
  cVar7 = DAT_3fcc31e8;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  memw();
  memw();
  memw();
  memw();
  uVar16 = 0;
  iVar5 = fw_motion_program_ready();
  bVar3 = 0x13;
  if (iVar5 == 0) {
    bVar3 = 0x11;
  }
  uVar16 = uVar16 & 0xffffcfff;
  lVar17 = fw_esp_timer_get_time();
  uVar16 = uVar16 & 0xffffcfff;
  iVar5 = fw_sub_40392578();
  uVar16 = uVar16 & 0xffffcfff;
  fw_xPortEnterCriticalTimeout(&DAT_3fca6110,0xffffffff);
  lVar1 = CONCAT44(DAT_3fcc31d4,DAT_3fcc31d0);
  if ((iVar5 == 0) && (DAT_3fcc3400 == '\0')) {
    piVar8 = &DAT_3fcc3430;
    piVar13 = &DAT_3fcc3420;
    iVar5 = 0;
    do {
      if (*piVar8 != 0) break;
      iVar5 = iVar5 + 1;
      iVar10 = *piVar13;
      piVar8 = piVar8 + 1;
      piVar13 = piVar13 + 1;
      if (iVar5 == 4) {
        if (iVar10 == 0) {
          uVar16 = uVar16 & 0xffffcfff;
          fw_vPortExitCritical(&DAT_3fca6110);
          if (lVar17 < lVar1) goto LAB_4039144d;
          uVar16 = uVar16 & 0xffffcfff;
          iVar5 = fw_motion_pending();
          if (iVar5 != 0) goto LAB_4039145d;
          goto LAB_40391465;
        }
        break;
      }
    } while (iVar10 == 0);
  }
  DAT_3fcc31d0 = (undefined4)(lVar17 + 20000);
  DAT_3fcc31d4 = (undefined4)((ulonglong)(lVar17 + 20000) >> 0x20);
  uVar16 = uVar16 & 0xffffcfff;
  fw_vPortExitCritical(&DAT_3fca6110);
LAB_4039144d:
  bVar3 = bVar3 | 8;
  uVar16 = uVar16 & 0xffffcfff;
  fw_motion_pending();
LAB_4039145d:
  bVar3 = bVar3 | 4;
LAB_40391465:
  if (DAT_3fcc31f4 != cVar7) {
    memw();
    memw();
    if (DAT_3fcc31e4 != 0) {
      memw();
      DAT_3fcc31e0 = 1;
      memw();
      memw();
      memw();
      if (DAT_3fcc31e4 == 0) {
        memw();
        DAT_3fcc31e0 = 0;
        memw();
      }
      else {
        cVar7 = DAT_3fcc31f4;
      }
    }
  }
  iVar5 = 0;
  if ((0xf < DAT_3fcc3374) && (DAT_3fcc3378 < 0x9f)) {
    uVar12 = (uint)DAT_3fcc3528;
    uVar9 = (uint)DAT_3fcc3378 * 0xfa;
    if ((uVar12 == 0) || (uVar9 == 0)) {
      iVar5 = 0;
    }
    else {
      uVar14 = uVar9 * uVar12;
      iVar5 = (int)((ulonglong)uVar9 * (ulonglong)uVar12 >> 0x20);
      uVar9 = ((uVar14 & 0xfffff) + (int)(CONCAT44(iVar5,uVar14) >> 0x14)) % 0x19;
      uVar12 = uVar14 - uVar9;
      iVar5 = (int)(CONCAT44((iVar5 - (uint)(uVar14 < uVar9)) * -0x3d70a3d7 + uVar12 * -0x70a3d70b +
                             (int)((ulonglong)uVar12 * 0xc28f5c29 >> 0x20),uVar12 * -0x3d70a3d7) >>
                   2);
    }
  }
  uVar16 = uVar16 & 0xffffcfff;
  iVar10 = fw_get_40383c08();
  if (((((param_1 == 0) && (DAT_3fcc31cc == 0)) && (DAT_3fcc31f6 == bVar3)) &&
      ((DAT_3fcc31f0 == iVar5 && (DAT_3fcc31ec == iVar10)))) &&
     ((DAT_3fcc31f5 == cVar2 && DAT_3fcc31f4 == cVar7 || ((bVar3 & 4) != 0)))) {
    uVar12 = (uint)((uint)lVar17 < DAT_3fcc31d8);
    uVar9 = (int)((ulonglong)lVar17 >> 0x20) - DAT_3fcc31dc;
    if (((int)(uVar9 - uVar12) < 1) &&
       ((frame.local_36 = CONCAT22(GH_SLICE2(frame.local_36,2),(undefined2)frame.local_36),
        lVar1 = CONCAT44(DAT_3fcc31dc,DAT_3fcc31d8), uVar9 != uVar12 ||
        (frame.local_36 = CONCAT22(GH_SLICE2(frame.local_36,2),(undefined2)frame.local_36),
        lVar1 = CONCAT44(DAT_3fcc31dc,DAT_3fcc31d8), (uint)lVar17 - DAT_3fcc31d8 < 1000000))))
    goto LAB_40391674;
  }
  puVar11 = &frame.local_36;
  iVar15 = 8;
  while( true ) {
    *(undefined2 *)puVar11 = 0;
    puVar11 = (undefined4 *)((int)puVar11 + 2);
    if (iVar15 == 0 || (bool)((byte)(uVar16 >> 4) & 1)) break;
    iVar15 = iVar15 + -1;
  }
  frame.uStack_40 = CONCAT11(DAT_3fcc3534,bVar3);
  frame.uStack_38 = (undefined2)((uint)iVar10 >> 0x10);
  frame.uStack_3a = (undefined2)iVar10;
  frame.uStack_3e = (undefined2)iVar5;
  frame.uStack_3c = (undefined2)((uint)iVar5 >> 0x10);
  iVar15 = fw_get_40383c2c();
  frame.local_36 = fw_get_4038e9fc();
  frame.local_36 = iVar15 + frame.local_36;
  uVar6 = fw_get_4038e9f0();
  frame.uStack_32 = (undefined2)uVar6;
  frame.uStack_30 = (undefined2)((uint)uVar6 >> 0x10);
  frame.uStack_26 = CONCAT11(cVar7,cVar2);
  fw_sub_4038f488(frame.auStack_48,frame.auStack_44);
  frame.uStack_2a = GH_SLICE2(frame.auStack_44,0);
  frame.uStack_2c = GH_SLICE2(frame.auStack_48,2);
  frame.uStack_2e = GH_SLICE2(frame.auStack_48,0);
  frame.uStack_28 = GH_SLICE2(frame.auStack_44,2);
  bVar4 = fw_link_send_now(0x37,0,&frame.uStack_40,0x1c);
  DAT_3fcc31cc = bVar4 ^ 1;
  lVar1 = CONCAT44(DAT_3fcc31dc,DAT_3fcc31d8);
  if (DAT_3fcc31cc == 0) {
    DAT_3fcc31f5 = cVar2;
    DAT_3fcc31ec = iVar10;
    DAT_3fcc31f0 = iVar5;
    DAT_3fcc31f4 = cVar7;
    DAT_3fcc31f6 = bVar3;
    lVar1 = lVar17;
  }
LAB_40391674:
  DAT_3fcc31dc = (int)((ulonglong)lVar1 >> 0x20);
  DAT_3fcc31d8 = (uint)lVar1;
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40391738. 0 conflicting call view(s).
 * SHA-256 369468b04827237cd40546e197667f4e4fd86e58d93fe8d31985ec72882225b2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391738 FUN_40391738 */

undefined4 fw_sub_40391738(int *param_1)
{
  uint uVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 uVar10;

  fw_xPortEnterCriticalTimeout(&DAT_3fca6128,0xffffffff);
  if ((DAT_3fca6124 == 0) && (memw(), DAT_3fcc353c == '\0')) {
    memw();
    uVar6 = USB_HPRT_REG;
    if ((uVar6 & 4) != 0) {
      memw();
      uVar6 = USB_HCFG_REG;
      iVar4 = 6;
      if ((uVar6 & 3) != 2) {
        iVar4 = 0x30;
      }
      iVar3 = 0x10;
      do {
        lVar7 = fw_esp_timer_get_time();
        memw();
        uVar1 = USB_HFNUM_REG;
        memw();
        uVar5 = USB_HFIR_REG;
        lVar8 = fw_esp_timer_get_time();
        uVar6 = uVar1 >> 0x10;
        iVar3 = iVar3 + -1;
        if (0x1f < uVar6) {
          fw_vPortExitCritical(&DAT_3fca6128);
          DAT_3fcc353d = iVar4 == 6;
          uVar5 = uVar5 & 0xffff;
          memw();
          if (uVar5 < uVar6) {
            uVar9 = 0;
          }
          else {
            uVar9 = __divdi3((uVar5 - uVar6) * 1000,(int)((ulonglong)(uVar5 - uVar6) * 1000 >> 0x20)
                             ,iVar4,0);
          }
          param_1[4] = iVar4 * 1000;
          param_1[5] = uVar5;
          *(short *)(param_1 + 6) = (short)uVar1;
          uVar10 = __divdi3((uVar5 + 1) * 1000,0,iVar4);
          uVar2 = lVar7 + lVar8;
          uVar6 = (int)uVar2 * 500;
          *(undefined8 *)(param_1 + 2) = uVar10;
          *param_1 = uVar6 - (uint)uVar9;
          param_1[1] = (((int)(uVar2 >> 0x20) * 500 + (int)((uVar2 & 0xffffffff) * 500 >> 0x20)) -
                       (int)((ulonglong)uVar9 >> 0x20)) - (uint)(uVar6 < (uint)uVar9);
          return 1;
        }
      } while (iVar3 != 0);
    }
  }
  fw_vPortExitCritical(&DAT_3fca6128);
  return 0;
}

/* Native entry 0x40391870. 0 conflicting call view(s).
 * SHA-256 df12fc7d1a6088cbac8872561d7bb2b386319b2be2febd30e448a1905958e26f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391870 FUN_40391870 */

int fw_sub_40391870(undefined4 *param_1, undefined4 *param_2, undefined2 *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      undefined4 uStack_48;
      undefined4 uStack_44;
      undefined4 uStack_40;
      undefined4 uStack_3c;
      byte pad_1_uStack_30[8];
      undefined2 uStack_30;
      byte pad_1_local_24[10];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  iVar1 = fw_sub_40391738(&frame.uStack_48);
  if (iVar1 != 0) {
    *param_1 = frame.uStack_48;
    param_1[1] = frame.uStack_44;
    *param_2 = frame.uStack_40;
    param_2[1] = frame.uStack_3c;
    if (param_3 != (undefined2 *)0x0) {
      *param_3 = frame.uStack_30;
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x40391b48. 1 conflicting call view(s).
 * SHA-256 9b0dd99dd2b427dd92d039798f7d709da78b915e493d0328b8caf14b27bfd47a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391b48 FUN_40391b48 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_40391b48(
    int param_1, void *param_2, uint param_3, byte param_4, undefined1 param_5,
    undefined1 param_6, int param_7, char param_8)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x78. */
  union {
    struct __attribute__((packed)) {
      int local_78;
      byte local_74;
      undefined1 uStack_73;
      undefined1 uStack_72;
      undefined1 uStack_71;
      int iStack_70;
      ushort uStack_6c;
      ushort uStack_6a;
      byte pad_1_abStack_67[1];
      byte abStack_67[67];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  size_t __n;

  iVar3 = DAT_3fcb4960;
  memw();
  frame.uStack_73 = *(undefined1 *)(param_1 + 0x1b);
  memw();
  frame.local_24 = DAT_3fcb3174;
  param_3 = param_3 & 0xffff;
  frame.iStack_70 = param_7;
  frame.uStack_6a = (ushort)param_4;
  if (param_3 != 0) {
    memw();
    memw();
    DAT_3fcb4960 = param_7;
    memw();
    if ((uint)(param_7 - iVar3) < DAT_3fca60a8) {
      memw();
      DAT_3fca60a8 = param_7 - iVar3;
    }
    memw();
    DAT_3fcb4950 = DAT_3fcb4950 + 1;
    memw();
    if (0xff < DAT_3fcb4950) {
      memw();
      memw();
      DAT_3fcb495c = DAT_3fca60a8;
      memw();
      DAT_3fca60a8 = 0xffffffff;
      memw();
      DAT_3fcb4950 = 0;
    }
  }
  __n = (param_3 < 0x40) * param_3 + (uint)(param_3 >= 0x40) * 0x40;
  frame.local_74 = *(byte *)(param_1 + 0x1e);
  frame.uStack_6c = (ushort)__n;
  frame.uStack_72 = param_5;
  frame.uStack_71 = param_6;
  memcpy(frame.abStack_67,param_2,__n);
  if (frame.uStack_6c != 0) {
    memw();
    if (((DAT_3fcb4958 != 0) && ((ushort)frame.local_74 == (DAT_3fcb4958 & 0xff))) &&
       ((DAT_3fcb4958 >> 8 == 0 || ((ushort)frame.abStack_67[0] == DAT_3fcb4958 >> 8)))) {
      memw();
      DAT_3fcb4954 = frame.iStack_70;
    }
    memcpy(&DAT_3fcb938c + (uint)*(byte *)(param_1 + 0x1b) * 0x40,frame.abStack_67,(uint)frame.uStack_6c);
    bVar1 = *(byte *)(param_1 + 0x1b);
    memw();
    (&DAT_3fcb9380)[bVar1] = frame.uStack_6c;
  }
  frame.local_78 = 0;
  if (param_8 == '\0') {
    iVar3 = fw_xQueueGenericSend(DAT_3fcbb8f0,&frame.local_74,0,0);
    uVar4 = (uint)(iVar3 == 1);
  }
  else {
    memw();
    if (((DAT_3fcbb8ea == '\0') && (iVar3 = fw_sub_4038fb60__gh_args1_r32(frame.local_74), iVar3 == 0)) &&
       (iVar3 = fw_uxQueueMessagesWaitingFromISR(DAT_3fcbb8f0), bVar1 = frame.local_74, iVar3 == 0)) {
      bVar2 = fw_host_phase_gate_open();
      uVar4 = fw_sub_40377928(bVar1,param_7,(int)(char)(bVar2 << 3 | param_4 * '\x02'),param_5,
                           frame.abStack_67,frame.uStack_6c,&frame.local_78);
      if (uVar4 != 0) goto LAB_40391cdd;
    }
    iVar3 = fw_xQueueGenericSendFromISR(DAT_3fcbb8f0,&frame.local_74,&frame.local_78,0);
    uVar4 = (uint)(iVar3 == 1);
  }
LAB_40391cdd:
  if (frame.local_78 != 0) {
    fw__frxt_setup_switch();
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar4;
}

/* Native entry 0x40391cfc. 1 conflicting call view(s).
 * SHA-256 daed8008bb7b2487d7364845c5414dd9ee64439613b7c0d9a4862a2e60004d0f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391cfc FUN_40391cfc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_sub_40391cfc(
    int param_1, void *param_2, uint param_3, ushort param_4, ushort param_5,
    undefined1 param_6, undefined4 param_7, char param_8, char param_9)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x78. */
  union {
    struct __attribute__((packed)) {
      int local_78;
      undefined2 uStack_74;
      ushort uStack_72;
      undefined4 uStack_70;
      undefined2 uStack_6c;
      undefined2 local_6a;
      undefined1 uStack_68;
      undefined1 auStack_67[67];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  bool bVar2;
  undefined2 *puVar3;
  size_t __n;
  int iVar4;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  bVar1 = *(byte *)(param_1 + 0x1b);
  param_3 = param_3 & 0xff;
  frame.uStack_72 = param_4 & 0xff | param_5 << 8;
  if (param_8 == '\0') {
    *(undefined4 *)(&DAT_3fcb981c + (uint)bVar1 * 0xc) = 0;
  }
  puVar3 = &frame.local_6a;
  iVar4 = 0x22;
  while( true ) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
  }
  frame.uStack_74 = CONCAT11(bVar1,*(undefined1 *)(param_1 + 0x1e));
  __n = (param_3 < 0x40) * param_3 + (uint)(param_3 >= 0x40) * 0x40;
  frame.uStack_70 = param_7;
  GH_SLICE1(frame.local_6a,1) = 1;
  frame.uStack_6c = (undefined2)__n;
  frame.uStack_68 = param_6;
  memcpy(frame.auStack_67,param_2,__n);
  frame.local_78 = 0;
  if (param_9 == '\0') {
    iVar4 = fw_xQueueGenericSend(DAT_3fcbb8f0,&frame.uStack_74,0,0);
    bVar2 = true;
    if (iVar4 != 1) {
      bVar2 = false;
    }
  }
  else {
    iVar4 = fw_xQueueGenericSendFromISR__gh_args3(DAT_3fcbb8f0,&frame.uStack_74,&frame.local_78);
    bVar2 = iVar4 == 1;
  }
  if (frame.local_78 != 0) {
    fw__frxt_setup_switch();
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return bVar2;
}

/* Native entry 0x40391dc8. 0 conflicting call view(s).
 * SHA-256 b22ea2df4495f82f66a81740fe24b40c6b3a848a1b5a2c39a85d9ac656c8c977 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391dc8 FUN_40391dc8 */

undefined4 fw_get_40391dc8(void)
{
  memw();
  return DAT_3fcb4954;
}

/* Native entry 0x403920c4. 0 conflicting call view(s).
 * SHA-256 2f7685222425076fcfad7ecc15984d10996542f6323972d0b500c8dd988642a3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403920c4 FUN_403920c4 */

bool fw_sub_403920c4(int param_1, short param_2, short param_3)
{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;

  uVar4 = (uint)param_3;
  fw_xPortEnterCriticalTimeout(&DAT_3fca6140,0xffffffff);
  iVar7 = DAT_3fcc4294;
  iVar6 = DAT_3fcc428c;
  memw();
  uVar3 = (uint)param_2;
  bVar2 = DAT_3fcc4274 == param_1;
  if (DAT_3fcc4274 != param_1) goto LAB_403924e5;
  if ((int)uVar3 < 1) {
    if (uVar3 == 0) {
LAB_40392231:
      uVar9 = 0;
      uVar8 = uVar9;
      uVar3 = uVar9;
LAB_40392237:
      iVar5 = (((int)DAT_3fcc4288 >> 0x1f) - uVar8) - (uint)(DAT_3fcc4288 < uVar3);
      DAT_3fcc4288 = DAT_3fcc4288 - uVar3;
      if (iVar5 < 1) {
        if (iVar5 != 0) goto LAB_40392290;
        if (DAT_3fcc4288 < 0x20000001) goto LAB_403922c4;
      }
LAB_40392268:
      DAT_3fcc4288 = 0x20000000;
      goto LAB_403922d0;
    }
    if ((int)DAT_3fcc4288 < 0) {
      iVar5 = ((int)uVar3 < (int)DAT_3fcc4288) * DAT_3fcc4288 +
              ((int)uVar3 >= (int)DAT_3fcc4288) * uVar3;
      uVar3 = uVar3 - iVar5;
      DAT_3fcc4288 = DAT_3fcc4288 - iVar5;
      if (0 < (int)uVar3) {
        if (0 < DAT_3fcc428c) goto LAB_403921e0;
        iVar5 = (((int)DAT_3fcc4288 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(DAT_3fcc4288 < uVar3);
        DAT_3fcc4288 = DAT_3fcc4288 - uVar3;
LAB_403921a0:
        if (-2 < iVar5) {
          if ((iVar5 != -1) || (uVar3 = 0xe0000000, 0xdfffffff < DAT_3fcc4288)) goto LAB_403922b6;
          goto LAB_4039226f;
        }
        goto LAB_403921a3;
      }
      goto LAB_403921f2;
    }
LAB_403921f4:
    if (DAT_3fcc428c < 0) {
      uVar9 = (uint)((int)uVar3 < DAT_3fcc428c) * DAT_3fcc428c +
              ((int)uVar3 >= DAT_3fcc428c) * uVar3;
      DAT_3fcc428c = DAT_3fcc428c - uVar9;
      uVar8 = (int)(uVar3 - uVar9) >> 0x1f;
      uVar3 = uVar3 - uVar9;
      goto LAB_40392237;
    }
    uVar8 = ((int)DAT_3fcc4288 >> 0x1f) - ((int)uVar3 >> 0x1f);
    bVar1 = DAT_3fcc4288 < uVar3;
    iVar6 = uVar8 - bVar1;
    DAT_3fcc4288 = DAT_3fcc4288 - uVar3;
    if (0 < iVar6) {
      uVar3 = 0x20000000;
LAB_4039226f:
      DAT_3fcc4288 = uVar3;
      goto LAB_403922f9;
    }
    if (uVar8 == bVar1) {
      uVar3 = 0x20000000;
      if (DAT_3fcc4288 < 0x20000001) goto LAB_40392286;
      goto LAB_4039226f;
    }
    if ((iVar6 < -1) || ((iVar6 == -1 && (DAT_3fcc4288 < 0xe0000000)))) goto LAB_403922b1;
LAB_40392286:
    if (0 < (int)DAT_3fcc4288) goto LAB_403922f9;
LAB_403922e5:
    if (DAT_3fcc4288 != 0) {
LAB_403922e7:
      if (0 < DAT_3fcc428c) {
        iVar6 = -DAT_3fcc4288;
        iVar6 = (uint)(iVar6 < DAT_3fcc428c) * iVar6 + (uint)(iVar6 >= DAT_3fcc428c) * DAT_3fcc428c;
        DAT_3fcc428c = DAT_3fcc428c - iVar6;
        DAT_3fcc4288 = iVar6 + DAT_3fcc4288;
      }
    }
  }
  else {
    if ((int)DAT_3fcc4288 < 1) {
      iVar5 = (int)DAT_3fcc4288 >> 0x1f;
      if (DAT_3fcc428c < 1) {
        iVar6 = (iVar5 - ((int)uVar3 >> 0x1f)) - (uint)(DAT_3fcc4288 < uVar3);
        DAT_3fcc4288 = DAT_3fcc4288 - uVar3;
        if (iVar6 < -1) {
LAB_403921a3:
          uVar3 = 0xe0000000;
          goto LAB_4039226f;
        }
        if ((iVar6 == -1) && (uVar3 = 0xe0000000, DAT_3fcc4288 < 0xe0000000)) goto LAB_4039226f;
        goto LAB_403922f9;
      }
      uVar9 = ((int)uVar3 < DAT_3fcc428c) * uVar3 +
              (uint)((int)uVar3 >= DAT_3fcc428c) * DAT_3fcc428c;
      uVar3 = uVar3 - uVar9;
      DAT_3fcc428c = DAT_3fcc428c - uVar9;
      bVar1 = DAT_3fcc4288 < uVar3;
      DAT_3fcc4288 = DAT_3fcc4288 - uVar3;
      iVar5 = (iVar5 - ((int)uVar3 >> 0x1f)) - (uint)bVar1;
LAB_40392290:
      if ((iVar5 < -1) || ((iVar5 == -1 && (DAT_3fcc4288 < 0xe0000000)))) {
LAB_403922b1:
        DAT_3fcc4288 = 0xe0000000;
        goto LAB_403922e7;
      }
LAB_403922c4:
      if ((int)DAT_3fcc4288 < 1) goto LAB_403922e5;
    }
    else {
      iVar5 = ((int)uVar3 < (int)DAT_3fcc4288) * uVar3 +
              ((int)uVar3 >= (int)DAT_3fcc4288) * DAT_3fcc4288;
      uVar3 = uVar3 - iVar5;
      DAT_3fcc4288 = DAT_3fcc4288 - iVar5;
      if ((int)uVar3 < 1) {
LAB_403921f2:
        if (uVar3 != 0) goto LAB_403921f4;
        goto LAB_40392231;
      }
      if (0 < DAT_3fcc428c) {
LAB_403921e0:
        uVar9 = ((int)uVar3 < DAT_3fcc428c) * uVar3 +
                (uint)((int)uVar3 >= DAT_3fcc428c) * DAT_3fcc428c;
        uVar3 = uVar3 - uVar9;
        DAT_3fcc428c = DAT_3fcc428c - uVar9;
        uVar8 = (int)uVar3 >> 0x1f;
        goto LAB_40392237;
      }
      iVar5 = (((int)DAT_3fcc4288 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(DAT_3fcc4288 < uVar3);
      DAT_3fcc4288 = DAT_3fcc4288 - uVar3;
      if (0 < iVar5) {
LAB_40392261:
        uVar9 = 0;
        goto LAB_40392268;
      }
      if (iVar5 != 0) goto LAB_403921a0;
      if (0x20000000 < DAT_3fcc4288) goto LAB_40392261;
LAB_403922b6:
      if ((int)DAT_3fcc4288 < 1) goto LAB_403922f9;
      uVar9 = 0;
    }
LAB_403922d0:
    if (DAT_3fcc428c < 0) {
      iVar6 = uVar9 - iVar6;
      iVar6 = (uint)(iVar6 < (int)DAT_3fcc4288) * iVar6 +
              (iVar6 >= (int)DAT_3fcc4288) * DAT_3fcc4288;
      DAT_3fcc428c = DAT_3fcc428c + iVar6;
      DAT_3fcc4288 = DAT_3fcc4288 - iVar6;
    }
  }
LAB_403922f9:
  if ((int)uVar4 < 1) {
    if (uVar4 != 0) {
      if ((int)DAT_3fcc4290 < 0) {
        iVar6 = ((int)uVar4 < (int)DAT_3fcc4290) * DAT_3fcc4290 +
                ((int)uVar4 >= (int)DAT_3fcc4290) * uVar4;
        uVar4 = uVar4 - iVar6;
        DAT_3fcc4290 = DAT_3fcc4290 - iVar6;
        if ((int)uVar4 < 1) goto LAB_403923c2;
        if (0 < DAT_3fcc4294) goto LAB_403923b0;
        iVar6 = (((int)DAT_3fcc4290 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(DAT_3fcc4290 < uVar4);
        DAT_3fcc4290 = DAT_3fcc4290 - uVar4;
LAB_40392370:
        if (iVar6 < -1) goto LAB_403924c5;
        if ((iVar6 != -1) || (uVar3 = 0xe0000000, 0xdfffffff < DAT_3fcc4290)) goto LAB_40392381;
      }
      else {
LAB_403923c4:
        if (DAT_3fcc4294 < 0) {
          uVar3 = (uint)((int)uVar4 < DAT_3fcc4294) * DAT_3fcc4294 +
                  ((int)uVar4 >= DAT_3fcc4294) * uVar4;
          uVar4 = uVar4 - uVar3;
          DAT_3fcc4294 = DAT_3fcc4294 - uVar3;
          uVar8 = (int)uVar4 >> 0x1f;
          goto LAB_40392404;
        }
        uVar8 = ((int)DAT_3fcc4290 >> 0x1f) - ((int)uVar4 >> 0x1f);
        bVar1 = DAT_3fcc4290 < uVar4;
        iVar6 = uVar8 - bVar1;
        DAT_3fcc4290 = DAT_3fcc4290 - uVar4;
        uVar3 = 0x20000000;
        if (iVar6 < 1) {
          if (uVar8 == bVar1) {
            uVar3 = 0x20000000;
            if (0x20000000 < DAT_3fcc4290) goto LAB_403923e8;
          }
          else if ((iVar6 < -1) || ((iVar6 == -1 && (DAT_3fcc4290 < 0xe0000000))))
          goto LAB_40392471;
          if (0 < (int)DAT_3fcc4290) goto LAB_403924e5;
          goto LAB_40392498;
        }
      }
LAB_403923e8:
      DAT_3fcc4290 = uVar3;
      goto LAB_403924e5;
    }
LAB_403923fe:
    uVar4 = 0;
    uVar3 = uVar4;
    uVar8 = uVar4;
LAB_40392404:
    iVar6 = (((int)DAT_3fcc4290 >> 0x1f) - uVar8) - (uint)(DAT_3fcc4290 < uVar4);
    DAT_3fcc4290 = DAT_3fcc4290 - uVar4;
    if (iVar6 < 1) {
      if (iVar6 != 0) goto LAB_40392450;
      if (DAT_3fcc4290 < 0x20000001) goto LAB_40392476;
    }
LAB_4039242a:
    DAT_3fcc4290 = 0x20000000;
  }
  else {
    if (0 < (int)DAT_3fcc4290) {
      iVar6 = ((int)uVar4 < (int)DAT_3fcc4290) * uVar4 +
              ((int)uVar4 >= (int)DAT_3fcc4290) * DAT_3fcc4290;
      uVar4 = uVar4 - iVar6;
      DAT_3fcc4290 = DAT_3fcc4290 - iVar6;
      if ((int)uVar4 < 1) {
LAB_403923c2:
        if (uVar4 != 0) goto LAB_403923c4;
        goto LAB_403923fe;
      }
      if (0 < DAT_3fcc4294) {
LAB_403923b0:
        uVar3 = ((int)uVar4 < DAT_3fcc4294) * uVar4 +
                (uint)((int)uVar4 >= DAT_3fcc4294) * DAT_3fcc4294;
        uVar4 = uVar4 - uVar3;
        DAT_3fcc4294 = DAT_3fcc4294 - uVar3;
        uVar8 = (int)uVar4 >> 0x1f;
        goto LAB_40392404;
      }
      iVar6 = (((int)DAT_3fcc4290 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(DAT_3fcc4290 < uVar4);
      DAT_3fcc4290 = DAT_3fcc4290 - uVar4;
      if (iVar6 < 1) {
        if (iVar6 != 0) goto LAB_40392370;
        if (DAT_3fcc4290 < 0x20000001) {
LAB_40392381:
          if ((int)DAT_3fcc4290 < 1) goto LAB_403924e5;
          uVar3 = 0;
          goto LAB_40392482;
        }
      }
      uVar3 = 0;
      goto LAB_4039242a;
    }
    if (DAT_3fcc4294 < 1) {
      iVar6 = (((int)DAT_3fcc4290 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(DAT_3fcc4290 < uVar4);
      DAT_3fcc4290 = DAT_3fcc4290 - uVar4;
      if (iVar6 < -1) {
LAB_403924c5:
        uVar3 = 0xe0000000;
      }
      else if ((iVar6 != -1) || (uVar3 = 0xe0000000, 0xdfffffff < DAT_3fcc4290)) goto LAB_403924e5;
      goto LAB_403923e8;
    }
    uVar3 = ((int)uVar4 < DAT_3fcc4294) * uVar4 + (uint)((int)uVar4 >= DAT_3fcc4294) * DAT_3fcc4294;
    uVar4 = uVar4 - uVar3;
    DAT_3fcc4294 = DAT_3fcc4294 - uVar3;
    iVar6 = (((int)DAT_3fcc4290 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(DAT_3fcc4290 < uVar4);
    DAT_3fcc4290 = DAT_3fcc4290 - uVar4;
LAB_40392450:
    if ((iVar6 < -1) || ((iVar6 == -1 && (DAT_3fcc4290 < 0xe0000000)))) {
LAB_40392471:
      DAT_3fcc4290 = 0xe0000000;
LAB_4039249b:
      if (0 < DAT_3fcc4294) {
        iVar6 = -DAT_3fcc4290;
        iVar6 = (uint)(iVar6 < DAT_3fcc4294) * iVar6 + (uint)(iVar6 >= DAT_3fcc4294) * DAT_3fcc4294;
        DAT_3fcc4294 = DAT_3fcc4294 - iVar6;
        DAT_3fcc4290 = iVar6 + DAT_3fcc4290;
      }
      goto LAB_403924e5;
    }
LAB_40392476:
    if ((int)DAT_3fcc4290 < 1) {
LAB_40392498:
      if (DAT_3fcc4290 == 0) goto LAB_403924e5;
      goto LAB_4039249b;
    }
  }
LAB_40392482:
  if (DAT_3fcc4294 < 0) {
    iVar7 = uVar3 - iVar7;
    iVar6 = (uint)(iVar7 < (int)DAT_3fcc4290) * iVar7 + (iVar7 >= (int)DAT_3fcc4290) * DAT_3fcc4290;
    DAT_3fcc4294 = DAT_3fcc4294 + iVar6;
    DAT_3fcc4290 = DAT_3fcc4290 - iVar6;
  }
LAB_403924e5:
  fw_vPortExitCritical(&DAT_3fca6140);
  return bVar2;
}

/* Native entry 0x403924f0. 0 conflicting call view(s).
 * SHA-256 33cd96a45d61418a767ad176f0c5678545d7a1d52c410865edb4121c3ae4cc48 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403924f0 FUN_403924f0 */

void fw_sub_403924f0(void)
{
  int iVar1;

  memw();
  memw();
  if (DAT_3fcc3a24 != DAT_3fcc3a28) {
    do {
      memw();
      memw();
      if (DAT_3fcc42d0 != (code *)0x0) {
        iVar1 = DAT_3fcc3a24 * 8;
        (*DAT_3fcc42d0__ptr)((int)*(short *)(&DAT_3fcc3a2c + iVar1),
                        (int)*(short *)(&DAT_3fcc3a2e + iVar1),
                        *(undefined4 *)(&DAT_3fcc3a30 + iVar1));
      }
      memw();
      DAT_3fcc3a24 = DAT_3fcc3a24 + 1 & 7;
      memw();
      memw();
      memw();
    } while (DAT_3fcc3a24 != DAT_3fcc3a28);
  }
  return;
}

/* Native entry 0x40392578. 0 conflicting call view(s).
 * SHA-256 5d9fe09a41d0c71b0a33eecf1314c2c76486c7c296b245fc8f0997c9dbc22333 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392578 FUN_40392578 */

bool fw_sub_40392578(void)
{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;

  fw_xPortEnterCriticalTimeout(&DAT_3fca6140,0xffffffff);
  bVar5 = DAT_3fcc428c != 0;
  bVar6 = DAT_3fcc4294 != 0;
  bVar4 = DAT_3fcc427c != 0;
  bVar3 = DAT_3fcc4284 != 0;
  bVar2 = DAT_3fcc42ac != 0;
  bVar1 = DAT_3fcc42a8 != 0;
  fw_vPortExitCritical(&DAT_3fca6140);
  return ((((bVar5 || bVar6) || bVar4) || bVar3) || bVar2) || bVar1;
}

/* Native entry 0x403925bc. 2 conflicting call view(s).
 * SHA-256 ef301560be8f0d3f360ed290f710a6e55becefbd30fb3d33a1af99157abdb5de */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403925bc FUN_403925bc */

char fw_sub_403925bc(short param_1, short param_2)
{
  char cVar1;

  fw_xPortEnterCriticalTimeout(&DAT_3fca6140,0xffffffff);
  cVar1 = DAT_3fcc5648;
  memw();
  if ((((DAT_3fcc42ce == '\0') || (memw(), DAT_3fcc42cd == '\0')) || (memw(), DAT_3fcc5648 == '\0'))
     || (memw(), DAT_3fcc42c9 != '\0')) {
    fw_vPortExitCritical(&DAT_3fca6140);
    return '\0';
  }
  fw_motion_accumulate__gh_args3((int)param_1,(int)param_2,1);
  fw_vPortExitCritical(&DAT_3fca6140);
  if (DAT_3fcc42bc == 0) {
    return cVar1;
  }
  fw_xTaskGenericNotify__gh_args4(DAT_3fcc42bc,0,0,2);
  return cVar1;
}

/* Native entry 0x40392640. 1 conflicting call view(s).
 * SHA-256 c8b9145d32a377d51334271f3811fda9937eae1855f4e02fd6d38715314e4659 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392640 FUN_40392640 */

void fw_sub_40392640(undefined4 param_1, uint param_2, uint param_3)
{
  uint uVar1;

  memw();
  memw();
  uVar1 = DAT_3fcc3a70 + 1 & 0xff;
  if (DAT_3fcc3a6c != uVar1) {
    *(undefined4 *)(&DAT_3fcc3a74 + DAT_3fcc3a70 * 8) = param_1;
    *(uint *)(&DAT_3fcc3a78 + DAT_3fcc3a70 * 8) = param_2 & 0xffff | param_3 << 0x10;
    memw();
    DAT_3fcc3a70 = uVar1;
    if (DAT_3fcc42bc != 0) {
      fw_xTaskGenericNotify__gh_args4(DAT_3fcc42bc,0,0,2);
    }
  }
  return;
}

/* Native entry 0x4039589c. 0 conflicting call view(s).
 * SHA-256 5bf0f4e47fc42eeb56633ac4b716338fd8141b93dc5e290ad755c263e5f20e56 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039589c FUN_4039589c */

void fw_sub_4039589c(undefined4 param_1)
{
  undefined1 in_INTSET = gh_abi.at_4039589c_in_INTSET;

  wsr(in_INTSET,param_1);
  return;
}

