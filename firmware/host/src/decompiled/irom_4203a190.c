/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4203a190. 14 conflicting call view(s).
 * SHA-256 0d2d4f97bf69f08ff5ff45034af858485fe8279822bec2be696b5f5145918ca6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203a190 FUN_4203a190 */

/* WARNING: Removing unreachable block (ram,0x4203abd1) */
/* WARNING: Removing unreachable block (ram,0x4203aa50) */
/* WARNING: Removing unreachable block (ram,0x4203aabc) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_host_apply_control_changes(uint param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x98. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_iStack_94[4];
      int iStack_94;
      byte pad_1_local_7c[20];
      undefined4 local_7c[20];
      undefined4 local_2c;
      ushort uStack_28;
      byte pad_1_iStack_24[2];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  bool bVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  /* gh_abi.at_4203a190_extraout_a3 is an unresolved call output. */
  /* gh_abi.at_4203a190_extraout_a3_00 is an unresolved call output. */
  uint uVar9;
  byte bVar10;
  uint uVar11;
  byte bVar12;
  uint uVar13;
  undefined1 uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  undefined4 *puVar20;
  undefined4 uVar21;
  uint uVar22;
  undefined4 uVar23;
  uint uVar24;
  byte bVar25;
  undefined1 uVar26;
  uint uVar27;
  undefined8 uVar28;
  longlong lVar29;
  longlong lVar30;

  uVar27 = 0;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  while( true ) {
    uVar24 = DAT_3fcb49a8;
    memw();
    uVar27 = uVar27 & 0xffffcfff;
    fw_xPortEnterCriticalTimeout(&DAT_3fca60b0,0xffffffff);
    if (DAT_3fcb49b0 == '\0') break;
    iVar6 = (uint)DAT_3fcb49b1 * 0xc;
    uVar11 = *(uint *)(&DAT_3fcb49b4 + iVar6);
    if (param_1 <= uVar11) goto LAB_4203a236;
    DAT_3fcb49b1 = DAT_3fcb49b1 + 1 & 0x1f;
    DAT_3fcb49b0 = DAT_3fcb49b0 + -1;
    bVar25 = (&DAT_3fcb49b9)[iVar6];
    uVar16 = (uint)bVar25;
    uVar2 = *(ushort *)(&DAT_3fcb49bc + iVar6);
    bVar12 = (&DAT_3fcb49ba)[iVar6];
    uVar17 = (uint)bVar12;
    bVar10 = (&DAT_3fcb49b8)[iVar6];
    uVar3 = *(ushort *)(&DAT_3fcb49be + iVar6);
    memw();
    if (DAT_3fcb49a8 < uVar11) {
      memw();
      DAT_3fcb49a8 = uVar11;
    }
    uVar27 = uVar27 & 0xffffcfff;
    fw_vPortExitCritical(&DAT_3fca60b0);
    memw();
    if (uVar24 != DAT_3fcb49a8) {
      uVar27 = uVar27 & 0xffffcfff;
      fw_out_wake_worker();
      uVar27 = uVar27 & 0xffffcfff;
      fw_sub_4202e314();
    }
    memw();
    uVar14 = (undefined1)uVar2;
    DAT_3fca60ac = uVar11;
    if (bVar10 == 0xfe) {
      uVar27 = uVar27 & 0xffffcfff;
      fw_xPortEnterCriticalTimeout(&DAT_3fca60b0,0xffffffff);
      uVar27 = uVar27 & 0xffffcfff;
      DAT_3fca60ba = uVar2;
      fw_vPortExitCritical(&DAT_3fca60b0);
      uVar27 = uVar27 & 0xffffcfff;
      fw_host_mark_activity();
      uVar27 = uVar27 & 0xffffcfff;
      iVar6 = fw_sub_4202e114(1,600);
      pbVar5 = DAT_3fcb4b3c;
      memw();
      if (DAT_3fcb4b3c == (byte *)0x0) {
        bVar12 = 0xff;
      }
      else {
        bVar10 = *DAT_3fcb4b3c__ptr;
        bVar12 = 0xff;
        if (bVar10 != 0) {
          bVar12 = 0;
          memw();
          if ((DAT_3fcbb868 == '\0') && (memw(), DAT_3fcbb88c == '\0')) {
            memw();
            if (DAT_3fcbb876 == '\0') {
              memw();
              bVar12 = 0;
              if (DAT_3fcb980c == 0) {
                uVar27 = uVar27 & 0xffffcfff;
                uVar28 = fw_esp_timer_get_time();
                iVar8 = (int)((ulonglong)uVar28 >> 0x20);
                uVar24 = (uint)uVar28;
                if (-1 < (char)bVar25) {
                  while( true ) {
                    uVar27 = uVar27 & 0xffffcfff;
                    iVar7 = fw_out_pending_through__gh_args1_r32(uVar11);
                    if (iVar7 == 0) break;
                    uVar27 = uVar27 & 0xffffcfff;
                    uVar28 = fw_esp_timer_get_time();
                    uVar15 = (uint)((uint)uVar28 < uVar24);
                    uVar22 = (int)((ulonglong)uVar28 >> 0x20) - iVar8;
                    if ((0 < (int)(uVar22 - uVar15)) ||
                       ((uVar22 == uVar15 && (49999 < (uint)uVar28 - uVar24)))) break;
                    uVar27 = uVar27 & 0xffffcfff;
                    fw_vTaskDelay(1);
                  }
                  uVar27 = uVar27 & 0xffffcfff;
                  fw_out_flush_endpoint(uVar16,uVar11);
                }
                uVar27 = uVar27 & 0xffffcfff;
                fw_sub_42030e90(uVar16,uVar17 != 0);
                if (uVar17 == 0) {
                  if (-1 < (short)uVar3) {
                    memw();
                    DAT_3fcb49a0 = '\x01';
                    uVar27 = uVar27 & 0xffffcfff;
                    iVar8 = fw_sub_42035478(pbVar5,&DAT_3fcb49a0,uVar24,iVar8,2,1,0,uVar16,0);
                    if (iVar8 < 0) {
                      bVar12 = 0xfd;
                      if (iVar8 != -8) {
                        bVar12 = *pbVar5 ^ 0xff;
                      }
                      uVar27 = uVar27 & 0xffffcfff;
                      fw_sub_42036398__gh_args4("ep %02x %s halt not taken by the device (%d)",uVar16,"clear",
                                   iVar8);
                      goto LAB_4203a75e;
                    }
                  }
                  bVar12 = 0;
LAB_4203a779:
                  memw();
                  if ((DAT_3fcb980c == 0) && (*pbVar5 != 0)) {
                    uVar27 = uVar27 & 0xffffcfff;
                    fw_sub_420310ec(uVar16);
                    if (-1 < (short)uVar2) {
                      memw();
                      DAT_3fcb49b3 = uVar14;
                    }
                    uVar27 = uVar27 & 0xffffcfff;
                    fw_sub_42031160(uVar16,bVar10);
                    uVar27 = uVar27 & 0xffffcfff;
                    fw_out_set_halt(uVar16,0,bVar10);
                    goto joined_r0x4203b2e8;
                  }
                }
                else {
                  uVar27 = uVar27 & 0xffffcfff;
                  fw_out_set_halt(uVar16,1,0);
                  if (-1 < (short)uVar3) {
                    memw();
                    DAT_3fcb49a0 = '\x01';
                    uVar27 = uVar27 & 0xffffcfff;
                    iVar8 = fw_sub_42035478(pbVar5,1,uVar24,iVar8,2,3,0,uVar16,0);
                    if (iVar8 < 0) {
                      bVar12 = 0xfd;
                      if (iVar8 != -8) {
                        bVar12 = *pbVar5 ^ 0xff;
                      }
                      uVar27 = uVar27 & 0xffffcfff;
                      fw_sub_42036398__gh_args4("ep %02x %s halt not taken by the device (%d)",uVar16,"set",iVar8
                                  );
LAB_4203a75e:
                      bVar10 = 0;
                      goto LAB_4203a779;
                    }
                  }
                }
                if (-1 < (short)uVar2) {
                  memw();
                  DAT_3fcb49b3 = uVar14;
                }
              }
            }
            else {
              bVar12 = 0;
            }
          }
        }
      }
joined_r0x4203b2e8:
      if (iVar6 != 0) {
        uVar27 = uVar27 & 0xffffcfff;
        fw_host_pipe_submit_event4();
      }
      memw();
      DAT_3fca60ac = 0xffffffff;
      uVar27 = uVar27 & 0xffffcfff;
      fw_xPortEnterCriticalTimeout(&DAT_3fca60b0,0xffffffff);
      DAT_3fca60ba = 0xffff;
      uVar27 = uVar27 & 0xffffcfff;
      DAT_3fca60b8 = uVar2;
      DAT_3fcb49b2 = bVar12;
      fw_vPortExitCritical(&DAT_3fca60b0);
LAB_4203b2ab:
      if (-1 < (short)uVar2) {
        memw();
        frame.local_2c = CONCAT22(GH_SLICE2(frame.local_2c,2),uVar2 & 0xff | (ushort)bVar12 << 8);
        uVar27 = uVar27 & 0xffffcfff;
        DAT_3fcb49b3 = uVar14;
        fw_link_send_wait100(0x44,0,&frame.local_2c,2);
      }
    }
    else {
      uVar27 = uVar27 & 0xffffcfff;
      fw_host_mark_activity();
      pbVar5 = DAT_3fcb4b3c;
      if (bVar10 == 0xfc) {
        memw();
        bVar10 = 1;
        if (uVar17 == 0) {
          bVar10 = bVar12;
        }
        if (DAT_3fcb4b3c == (byte *)0x0) {
          bVar12 = 0;
        }
        else {
          bVar12 = 0;
          if ((((*DAT_3fcb4b3c__ptr != 0) && (*(int *)(DAT_3fcb4b3c + 0x4c) != 0)) &&
              (memw(), DAT_3fcbb868 == '\0')) &&
             ((memw(), DAT_3fcbb88c == '\0' && (memw(), DAT_3fcbb876 == '\0')))) {
            memw();
            bVar12 = DAT_3fcb980c ^ 1;
          }
        }
        uVar27 = uVar27 & 0xffffcfff;
        fw_xPortEnterCriticalTimeout(&DAT_3fca60b0,0xffffffff);
        bVar4 = false;
        if (DAT_3fcb49b0 != '\0') {
          bVar4 = (&DAT_3fcb49b8)[(uint)DAT_3fcb49b1 * 0xc] == -1;
        }
        uVar27 = uVar27 & 0xffffcfff;
        fw_vPortExitCritical(&DAT_3fca60b0);
        DAT_3fcb4976 = bVar10;
        if (uVar16 == 0) {
          if ((DAT_3fcb4974 == 1) && (!bVar4)) {
            DAT_3fcb4974 = 2;
            memw();
            DAT_3fcb4971 = bVar25;
            if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0)) {
              uVar26 = *(undefined1 *)(*(int *)(pbVar5 + 0x54) + 4);
              uVar27 = uVar27 & 0xffffcfff;
              fw_dwc2_host_resume_control__gh_args1(uVar26);
              uVar27 = uVar27 & 0xffffcfff;
              fw_vTaskDelay(0x1f);
              uVar27 = uVar27 & 0xffffcfff;
              fw_dwc2_host_resume_control(uVar26,0);
              uVar27 = uVar27 & 0xffffcfff;
              fw_vTaskDelay(0xb);
            }
            DAT_3fcb4974 = 0;
            uVar27 = uVar27 & 0xffffcfff;
            fw_host_check_resume_frames(pbVar5,DAT_3fcb4978 ^ 1);
          }
        }
        else if ((DAT_3fcb4974 == 0) && ((bVar12 & 1) != 0)) {
          uVar27 = uVar27 & 0xffffcfff;
          lVar29 = fw_esp_timer_get_time();
          while( true ) {
            uVar27 = uVar27 & 0xffffcfff;
            uVar28 = fw_out_pending_through__gh_args1_r64(uVar11);
            uVar23 = (undefined4)((ulonglong)uVar28 >> 0x20);
            if ((int)uVar28 == 0) break;
            uVar27 = uVar27 & 0xffffcfff;
            lVar30 = fw_esp_timer_get_time();
            uVar23 = (undefined4)((ulonglong)(lVar30 - lVar29) >> 0x20);
            if (49999 < lVar30 - lVar29) break;
            uVar27 = uVar27 & 0xffffcfff;
            fw_vTaskDelay(1);
          }
          if (DAT_3fcb4977 != DAT_3fcb4976) {
            uVar27 = uVar27 & 0xffffcfff;
            fw_sub_42035548__gh_args4(pbVar5,uVar23,(int)lVar29,(int)((ulonglong)lVar29 >> 0x20));
          }
          bVar25 = DAT_3fcb49a2;
          memw();
          if (DAT_3fcb49a2 == 0) {
            uVar27 = uVar27 & 0xffffcfff;
            DAT_3fcb4964 = fw_sub_42030de8();
            uVar27 = uVar27 & 0xffffcfff;
            fw_out_pause_keep();
            uVar27 = uVar27 & 0xffffcfff;
            fw_host_pause_iso(1);
            memw();
            DAT_3fcb49a2 = 1;
            bVar12 = *pbVar5;
            DAT_3fcb4978 = bVar25;
            memw();
            if (bVar12 != 0) goto LAB_4203ac4a;
            memw();
LAB_4203ac5e:
            DAT_3fcb4974 = 0;
            DAT_3fcb4971 = 0;
            memw();
            DAT_3fcb49a2 = 0;
            uVar27 = uVar27 & 0xffffcfff;
            fw_sub_42030e50(DAT_3fcb4964);
            DAT_3fcb4964 = 0;
            uVar27 = uVar27 & 0xffffcfff;
            fw_out_resume();
            uVar27 = uVar27 & 0xffffcfff;
            fw_host_pause_iso(0);
          }
          else {
            bVar12 = *pbVar5;
            DAT_3fcb4978 = 1;
            memw();
            if (bVar12 == 0) {
              memw();
              DAT_3fcb4974 = 0;
              DAT_3fcb4971 = 0;
            }
            else {
LAB_4203ac4a:
              DAT_3fcb4974 = 1;
              DAT_3fcb4971 = 1;
              uVar27 = uVar27 & 0xffffcfff;
              iVar6 = fw_dwc2_host_suspend(*(undefined1 *)(*(int *)(pbVar5 + 0x54) + 4));
              if (iVar6 < 0) {
                memw();
                DAT_3fcb4971 = 0;
                DAT_3fcb4974 = 0;
                if (bVar25 == 0) goto LAB_4203ac5e;
              }
              else {
                uVar27 = uVar27 & 0xffffcfff;
                fw_host_set_frame_clock_blocked(1);
                uVar27 = uVar27 & 0xffffcfff;
                fw_vTaskDelay(0x15);
                memw();
                if ((DAT_3fcb4971 != 0) && (*pbVar5 != 0)) {
                  uVar27 = uVar27 & 0xffffcfff;
                  fw_dwc2_host_gate_suspended_clock(*(undefined1 *)(*(int *)(pbVar5 + 0x54) + 4),1);
                }
              }
            }
          }
        }
LAB_4203b315:
        memw();
        DAT_3fca60ac = 0xffffffff;
        bVar12 = 0;
        goto LAB_4203b2ab;
      }
      uVar27 = uVar27 & 0xffffcfff;
      iVar6 = fw_sub_4202e114(1,600);
      pbVar5 = DAT_3fcb4b3c;
      if ((byte)(bVar10 + 8) < 2) {
        if (bVar10 != 0xf9) {
          frame.local_2c = CONCAT22(uVar3,CONCAT11(bVar25,bVar12)) & 0xffffff | (uint)(uVar3 >> 8) << 0x18
          ;
          memw();
          frame.uStack_28 = 0xff;
          if ((((uVar17 < 4) && (DAT_3fcb4b3c != (byte *)0x0)) && (*DAT_3fcb4b3c__ptr != 0)) &&
             (((memw(), DAT_3fcbb868 == '\0' && (memw(), DAT_3fcbb88c == '\0')) &&
              (memw(), DAT_3fcbb876 == '\0' && DAT_3fcb4974 == 0)))) {
            uVar27 = uVar27 & 0xffffcfff;
            uVar28 = fw_esp_timer_get_time();
            uVar23 = (undefined4)((ulonglong)uVar28 >> 0x20);
            memw();
            DAT_3fcb49a0 = '\x01';
            if (uVar17 < 2) {
              if (uVar17 != 1) {
                uVar16 = 0;
                iVar8 = 9;
                uVar21 = 1;
                uVar26 = 8;
                bVar25 = 0x80;
                goto LAB_4203b363;
              }
              if (((DAT_3fcb7dad != '\x01') || (0xf < uVar16)) ||
                 (((uint)DAT_3fcb7d64 & 1U << (bVar25 & 0x1f)) == 0)) {
                iVar8 = 9;
                uVar21 = 1;
                uVar26 = 10;
                bVar25 = 0x81;
                goto LAB_4203b363;
              }
LAB_4203af76:
              frame.uStack_28 = CONCAT11(GH_SLICE1(frame.uStack_28,1),0xfd);
            }
            else {
              bVar25 = (&DAT_3c046a04)[uVar17] | 0x80;
              uVar26 = (&DAT_3c046a00)[uVar17];
              if (uVar17 == 2) {
                uVar16 = 0;
                iVar8 = 10;
                uVar21 = 2;
              }
              else {
                iVar8 = 10;
                uVar21 = 2;
              }
LAB_4203b363:
              uVar27 = uVar27 & 0xffffcfff;
              iVar7 = fw_sub_42035478(pbVar5,uVar23,(int)uVar28,uVar23,bVar25,uVar26,0,uVar16,uVar21);
              if (iVar8 == iVar7) {
                frame.uStack_28 = (ushort)DAT_3fca99fc << 8;
              }
              else {
                if (iVar7 == -8) goto LAB_4203af76;
                frame.uStack_28 = CONCAT11(GH_SLICE1(frame.uStack_28,1),0xfe);
              }
            }
          }
          uVar27 = uVar27 & 0xffffcfff;
          fw_link_send_wait100(0x4f,0,&frame.local_2c,6);
          goto LAB_4203b2ee;
        }
        memw();
        if (((DAT_3fcb4b3c != (byte *)0x0) && (*DAT_3fcb4b3c__ptr != 0)) &&
           (*(int *)(DAT_3fcb4b3c + 0x4c) != 0)) {
          memw();
          if (((DAT_3fcbb868 == '\0') && (memw(), DAT_3fcbb88c == '\0')) &&
             ((memw(), DAT_3fcbb876 == '\0' && ((memw(), DAT_3fcb49a2 == 0 && (DAT_3fcb4974 == 0))))
             )) {
            uVar27 = uVar27 & 0xffffcfff;
            uVar28 = fw_esp_timer_get_time();
            iVar8 = (int)((ulonglong)uVar28 >> 0x20);
            uVar24 = (uint)uVar28;
            while( true ) {
              uVar27 = uVar27 & 0xffffcfff;
              iVar7 = fw_out_pending_through__gh_args1_r32(uVar11);
              if (iVar7 == 0) break;
              uVar27 = uVar27 & 0xffffcfff;
              uVar28 = fw_esp_timer_get_time();
              uVar15 = (uint)((uint)uVar28 < uVar24);
              uVar22 = (int)((ulonglong)uVar28 >> 0x20) - iVar8;
              if ((0 < (int)(uVar22 - uVar15)) ||
                 ((uVar22 == uVar15 && (49999 < (uint)uVar28 - uVar24)))) break;
              uVar27 = uVar27 & 0xffffcfff;
              fw_vTaskDelay(1);
            }
            memw();
            DAT_3fcb49a0 = '\x01';
            uVar27 = uVar27 & 0xffffcfff;
            iVar8 = fw_sub_42035478(pbVar5,1,uVar24,iVar8,0x21,uVar17,uVar3,uVar16,0);
            if (iVar8 < 0) {
              if (iVar8 == -8) {
                bVar12 = 0xfd;
              }
              else {
                bVar12 = 0xfe;
              }
              if (iVar6 != 0) {
                uVar27 = uVar27 & 0xffffcfff;
                fw_host_pipe_submit_event4();
              }
              goto LAB_4203b305;
            }
          }
          goto LAB_4203b2ee;
        }
        bVar12 = 0xff;
        if (iVar6 != 0) {
          uVar27 = uVar27 & 0xffffcfff;
          fw_host_pipe_submit_event4();
          memw();
          DAT_3fca60ac = 0xffffffff;
          bVar12 = 0xff;
          goto LAB_4203b2ab;
        }
LAB_4203b305:
        memw();
        DAT_3fca60ac = 0xffffffff;
        goto LAB_4203b2ab;
      }
      if (bVar10 == 0xff) {
        memw();
        if (((((DAT_3fcb4b3c != (byte *)0x0) && (*DAT_3fcb4b3c__ptr != 0)) &&
             (*(int *)(DAT_3fcb4b3c + 0x4c) != 0)) &&
            ((memw(), DAT_3fcbb868 == '\0' && (memw(), DAT_3fcbb88c == '\0')))) &&
           (memw(), DAT_3fcbb876 == '\0')) {
          memw();
          if (((DAT_3fcb49a2 == 0) || (memw(), DAT_3fcb49a0 != '\0')) || (DAT_3fcb4974 != 0)) {
            uVar27 = uVar27 & 0xffffcfff;
            uVar28 = fw_esp_timer_get_time();
            iVar8 = (int)((ulonglong)uVar28 >> 0x20);
            uVar24 = (uint)uVar28;
            while( true ) {
              uVar27 = uVar27 & 0xffffcfff;
              iVar7 = fw_out_pending_through__gh_args1_r32(uVar11);
              if (iVar7 == 0) break;
              uVar27 = uVar27 & 0xffffcfff;
              uVar28 = fw_esp_timer_get_time();
              uVar17 = (uint)((uint)uVar28 < uVar24);
              uVar16 = (int)((ulonglong)uVar28 >> 0x20) - iVar8;
              if ((0 < (int)(uVar16 - uVar17)) ||
                 ((uVar16 == uVar17 && (49999 < (uint)uVar28 - uVar24)))) break;
              uVar27 = uVar27 & 0xffffcfff;
              fw_vTaskDelay(1);
            }
            memw();
            DAT_3fcb49a2 = 1;
            memw();
            DAT_3fcb49a1 = '\0';
            uVar27 = uVar27 & 0xffffcfff;
            fw_sub_42031308();
            uVar27 = uVar27 & 0xffffcfff;
            fw_out_pause_discard();
            uVar27 = uVar27 & 0xffffcfff;
            fw_host_pause_iso(1);
            if (DAT_3fcb4974 != 0) {
              uVar27 = uVar27 & 0xffffcfff;
              fw_sub_42035420(*(undefined4 *)(pbVar5 + 0x4c),*(undefined4 *)(pbVar5 + 0x54));
            }
            DAT_3fcb4974 = 0;
            DAT_3fcb4976 = DAT_3fcb7dae == '\x01' || DAT_3fcb7dae == '\x04';
            DAT_3fcb4978 = 0;
            uVar27 = uVar27 & 0xffffcfff;
            DAT_3fcb4977 = DAT_3fcb4976;
            uVar28 = fw_sub_4203569c(pbVar5);
            if ((*pbVar5 != 0) && (1 < (int)uVar28 + 4U)) {
              if ((int)uVar28 < 0) {
                uVar27 = uVar27 & 0xffffcfff;
                fw_host_request_recovery("port reset failed after a bus reset",0);
              }
              else {
                bVar25 = pbVar5[2];
                pbVar5[2] = 0;
                uVar27 = uVar27 & 0xffffcfff;
                fw_sub_42035478(pbVar5,(int)((ulonglong)uVar28 >> 0x20),uVar24,iVar8,0x80,6,0x100,0,8);
                if (*pbVar5 == 0) {
                  pbVar5[2] = bVar25;
                }
                else {
                  uVar27 = uVar27 & 0xffffcfff;
                  iVar7 = fw_sub_42035478(pbVar5,gh_abi.at_4203a190_extraout_a3,uVar24,iVar8,0,5,bVar25,0,0);
                  pbVar5[2] = bVar25;
                  if (*pbVar5 != 0) {
                    if (iVar7 < 0) {
                      uVar27 = uVar27 & 0xffffcfff;
                      fw_host_request_recovery("SET_ADDRESS failed after a bus reset",0);
                    }
                    else {
                      uVar27 = uVar27 & 0xffffcfff;
                      fw_vTaskDelay(3);
                      uVar27 = uVar27 & 0xffffcfff;
                      iVar8 = fw_sub_42035478(pbVar5,gh_abi.at_4203a190_extraout_a3_00,uVar24,iVar8,0x80,6,0x100,0,0x12);
                      if (*pbVar5 != 0) {
                        if (iVar8 < 0) {
LAB_4203a590:
                          uVar27 = uVar27 & 0xffffcfff;
                          fw_sub_42031488(0);
                          uVar27 = uVar27 & 0xffffcfff;
                          fw_sub_42034610();
                          memw();
                          DAT_3fcb49a0 = '\0';
                          memw();
                          DAT_3fcb4996 = '\0';
                          memw();
                          DAT_3fcb4990 = 0;
                        }
                        else {
                          if (iVar8 - 8U == (uint)DAT_3fcb9360) {
                            uVar27 = uVar27 & 0xffffcfff;
                            iVar8 = memcmp(&DAT_3fca99fc,&DAT_3fcb9364,iVar8 - 8U);
                            if (iVar8 == 0) goto LAB_4203a590;
                          }
                          uVar27 = uVar27 & 0xffffcfff;
                          uVar28 = fw_esp_timer_get_time();
                          iVar8 = (int)((ulonglong)uVar28 >> 0x20);
                          uVar24 = (uint)uVar28;
                          if (DAT_3fcb4988 != 0 || DAT_3fcb498c != 0) {
                            uVar17 = iVar8 - DAT_3fcb498c;
                            if (((int)(uVar17 - (uVar24 < DAT_3fcb4988)) < 1) &&
                               ((uVar17 != uVar24 < DAT_3fcb4988 ||
                                (uVar24 - DAT_3fcb4988 < 0x989681)))) {
                              uVar27 = uVar27 & 0xffffcfff;
                              fw_sub_42036398__gh_args1(
                                          "the device\'s descriptor changed again after a bus reset; kept as cloned"
                                          );
                              goto LAB_4203a590;
                            }
                          }
                          uVar27 = uVar27 & 0xffffcfff;
                          DAT_3fcb4988 = uVar24;
                          DAT_3fcb498c = iVar8;
                          fw_host_request_recovery("identity check failed after a bus reset",1);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            DAT_3fcb4978 = DAT_3fcb4974;
            DAT_3fcb4976 = DAT_3fcb7dae == '\x01' || DAT_3fcb7dae == '\x04';
            DAT_3fcb4977 = DAT_3fcb4976;
          }
        }
LAB_4203b2ee:
        bVar12 = 0;
        if (iVar6 != 0) {
          uVar27 = uVar27 & 0xffffcfff;
          fw_host_pipe_submit_event4();
          goto LAB_4203b315;
        }
        goto LAB_4203b305;
      }
      uVar24 = (uint)(short)uVar3;
      if (bVar10 != 0xfd) {
        if (bVar10 == 0xfb) {
          DAT_3fcb4976 = uVar17 != 0;
          memw();
          if (DAT_3fcb4977 != DAT_3fcb4976) {
            if ((int)uVar24 < 0) {
              DAT_3fcb4977 = DAT_3fcb4976;
            }
            else if (((((DAT_3fcb4b3c != (byte *)0x0) && (*DAT_3fcb4b3c__ptr != 0)) &&
                      (*(int *)(DAT_3fcb4b3c + 0x4c) != 0)) &&
                     ((memw(), DAT_3fcbb868 == '\0' && (memw(), DAT_3fcbb88c == '\0')))) &&
                    (memw(), DAT_3fcbb876 == '\0' && DAT_3fcb4974 == 0)) {
              uVar27 = uVar27 & 0xffffcfff;
              uVar28 = fw_esp_timer_get_time();
              uVar23 = (undefined4)((ulonglong)uVar28 >> 0x20);
              uVar27 = uVar27 & 0xffffcfff;
              fw_sub_42035548__gh_args4(pbVar5,uVar23,(int)uVar28,uVar23);
            }
          }
        }
        else if (bVar10 == 0xfa) {
          memw();
          if (((DAT_3fcbb876 == '\0') && (memw(), DAT_3fcb4992 == '\0')) &&
             ((DAT_3fcb4974 == 0 && (memw(), DAT_3fcb4996 == '\0')))) {
            memw();
            if ((DAT_3fcbb868 == '\0') && (memw(), DAT_3fcbb88c == '\0')) {
              if (DAT_3fcbb880 != 0) {
                uVar27 = uVar27 & 0xffffcfff;
                iVar8 = fw_uxQueueMessagesWaiting__gh_args0();
                if (iVar8 != 0) goto LAB_4203b03c;
              }
              pbVar5 = DAT_3fcb4b3c;
              memw();
              if ((DAT_3fcb4b3c != (byte *)0x0) && (*DAT_3fcb4b3c__ptr != 0)) {
                uVar27 = uVar27 & 0xffffcfff;
                uVar28 = fw_esp_timer_get_time();
                iVar8 = (int)((ulonglong)uVar28 >> 0x20);
                uVar17 = (uint)uVar28;
                memw();
                if (DAT_3fcb49a2 == 0) {
                  while( true ) {
                    uVar27 = uVar27 & 0xffffcfff;
                    iVar7 = fw_out_pending_through__gh_args1_r32(uVar11);
                    if (iVar7 == 0) break;
                    uVar27 = uVar27 & 0xffffcfff;
                    uVar28 = fw_esp_timer_get_time();
                    uVar15 = (uint)((uint)uVar28 < uVar17);
                    uVar16 = (int)((ulonglong)uVar28 >> 0x20) - iVar8;
                    if ((0 < (int)(uVar16 - uVar15)) ||
                       ((uVar16 == uVar15 && (49999 < (uint)uVar28 - uVar17)))) break;
                    uVar27 = uVar27 & 0xffffcfff;
                    fw_vTaskDelay(1);
                  }
                  memw();
                  DAT_3fcb49a2 = 1;
                  memw();
                  DAT_3fcb49a1 = '\0';
                  uVar27 = uVar27 & 0xffffcfff;
                  fw_sub_42031308();
                  uVar27 = uVar27 & 0xffffcfff;
                  fw_out_pause_discard();
                  uVar27 = uVar27 & 0xffffcfff;
                  fw_host_pause_iso(1);
                }
                if (-1 < (int)uVar24) {
                  memw();
                  DAT_3fcb49a0 = '\x01';
                  uVar27 = uVar27 & 0xffffcfff;
                  iVar8 = fw_sub_42035478(pbVar5,1,uVar17,iVar8,0,9,0,0,0);
                  if ((*pbVar5 != 0) && (iVar8 < 0)) {
                    uVar27 = uVar27 & 0xffffcfff;
                    fw_host_request_recovery("SET_CONFIGURATION(0) failed",0);
                  }
                }
              }
            }
            else {
LAB_4203b03c:
              memw();
            }
          }
        }
        else if (bVar10 == 0xf7) {
          memw();
          memw();
          if ((((DAT_3fcb499c == 1) && (DAT_3fcb4b3c != (byte *)0x0)) && (*DAT_3fcb4b3c__ptr != 0)) &&
             (((memw(), DAT_3fcbb8ea == '\0' && (memw(), DAT_3fcbb868 == '\0')) &&
              ((memw(), DAT_3fcbb88c == '\0' && (memw(), DAT_3fcbb876 == '\0')))))) {
            memw();
            DAT_3fcb49a2 = 1;
            memw();
            DAT_3fcb49a1 = DAT_3fcbb876;
            uVar27 = uVar27 & 0xffffcfff;
            fw_sub_42031308();
            uVar27 = uVar27 & 0xffffcfff;
            fw_out_pause_discard();
            uVar27 = uVar27 & 0xffffcfff;
            fw_host_pause_iso(1);
            if (DAT_3fcb4974 != 0) {
              uVar27 = uVar27 & 0xffffcfff;
              fw_sub_42035420(*(undefined4 *)(pbVar5 + 0x4c),*(undefined4 *)(pbVar5 + 0x54));
            }
            DAT_3fcb4974 = 0;
            DAT_3fcb4976 = DAT_3fcb7dae == '\x01' || DAT_3fcb7dae == '\x04';
            DAT_3fcb4978 = 0;
            uVar27 = uVar27 & 0xffffcfff;
            DAT_3fcb4977 = DAT_3fcb4976;
            uVar28 = fw_esp_timer_get_time();
            uVar23 = (undefined4)((ulonglong)uVar28 >> 0x20);
            uVar27 = uVar27 & 0xffffcfff;
            fw_sub_42035478(pbVar5,uVar23,(int)uVar28,uVar23,0,9,pbVar5[0x21],0,0);
            if (*pbVar5 != 0) {
              uVar27 = uVar27 & 0xffffcfff;
              fw_host_gamepad_restart(pbVar5);
            }
          }
        }
        else if (((bVar10 < DAT_3fcb8b58) && (memw(), DAT_3fcbb876 == '\0')) &&
                ((memw(), DAT_3fcb4992 == '\0' && (DAT_3fcb4974 == 0)))) {
          uVar27 = uVar27 & 0xffffcfff;
          fw_host_restore_configuration_after_reset(bVar10,uVar11,0,uVar24 >> 0x1f);
        }
        goto LAB_4203b2ee;
      }
      memw();
      if ((((DAT_3fcb4b3c == (byte *)0x0) || (*DAT_3fcb4b3c__ptr == 0)) || (memw(), DAT_3fcbb868 != '\0')
          ) || ((memw(), DAT_3fcbb88c != '\0' || (memw(), DAT_3fcbb876 != '\0'))))
      goto LAB_4203b2ee;
      uVar27 = uVar27 & 0xffffcfff;
      uVar28 = fw_esp_timer_get_time();
      iVar8 = (int)((ulonglong)uVar28 >> 0x20);
      uVar15 = (uint)uVar28;
      while( true ) {
        uVar27 = uVar27 & 0xffffcfff;
        iVar7 = fw_out_pending_through__gh_args1_r32(uVar11);
        if (iVar7 == 0) break;
        uVar27 = uVar27 & 0xffffcfff;
        uVar28 = fw_esp_timer_get_time();
        uVar22 = (uint)((uint)uVar28 < uVar15);
        uVar13 = (int)((ulonglong)uVar28 >> 0x20) - iVar8;
        if ((0 < (int)(uVar13 - uVar22)) || ((uVar13 == uVar22 && (49999 < (uint)uVar28 - uVar15))))
        break;
        uVar27 = uVar27 & 0xffffcfff;
        fw_vTaskDelay(1);
      }
      iVar7 = *(int *)(pbVar5 + 0x28);
      memw();
      uVar3 = *(ushort *)(pbVar5 + 0x2c);
      memw();
      iVar18 = *(int *)(pbVar5 + 0x28);
      if ((iVar7 == 0) || ((iVar18 != iVar7 || (uVar3 <= uVar16)))) {
LAB_4203a901:
        memw();
        uVar3 = *(ushort *)(pbVar5 + 0x2c);
        memw();
        if (iVar18 != 0) goto LAB_4203a916;
LAB_4203a90c:
        frame.iStack_94 = 0;
      }
      else {
        iVar7 = iVar7 + uVar16 * 0x20;
        uVar22 = (uint)*(byte *)(iVar7 + 0x1c);
        if (uVar22 != 0) {
          iVar18 = *(int *)(iVar7 + 0x18);
          uVar13 = 0;
          do {
            iVar19 = iVar18 + uVar13 * 0x10;
            uVar9 = 0;
            if (*(char *)(iVar19 + 4) != '\0') {
              do {
                cVar1 = *(char *)(*(int *)(iVar19 + 0xc) + uVar9 * 7 + 2);
                if ('\0' < cVar1) {
                  uVar27 = uVar27 & 0xffffcfff;
                  fw_out_flush_endpoint(cVar1,uVar11);
                  iVar18 = *(int *)(iVar7 + 0x18);
                }
                iVar19 = iVar18 + uVar13 * 0x10;
                uVar9 = uVar9 + 1;
              } while ((uVar9 & 0xff) < (uint)*(byte *)(iVar19 + 4));
              uVar22 = (uint)*(byte *)(iVar7 + 0x1c);
            }
            uVar13 = uVar13 + 1;
          } while ((uVar13 & 0xff) < uVar22);
          iVar18 = *(int *)(pbVar5 + 0x28);
          goto LAB_4203a901;
        }
        memw();
        uVar3 = *(ushort *)(pbVar5 + 0x2c);
        memw();
LAB_4203a916:
        if ((((*(int *)(pbVar5 + 0x28) != iVar18) || (uVar3 <= uVar16)) ||
            (iVar18 = iVar18 + uVar16 * 0x20, *(char *)(iVar18 + 0x1c) == '\0')) ||
           (*(char *)(*(int *)(iVar18 + 0x18) + 5) != '\x03')) goto LAB_4203a90c;
        frame.iStack_94 = *(int *)(iVar18 + 0x14);
      }
      uVar27 = uVar27 & 0xffffcfff;
      fw_sub_42030d78(uVar16);
      iVar7 = 0;
      if (-1 < (int)uVar24) {
        memw();
        DAT_3fcb49a0 = '\x01';
        uVar27 = uVar27 & 0xffffcfff;
        iVar7 = fw_sub_42035478(pbVar5,1,uVar15,iVar8,1,0xb,uVar17,uVar16,0);
      }
      if (((*pbVar5 == 0) || (memw(), DAT_3fcb980c != 0)) || (DAT_3fcb937d == '\0'))
      goto LAB_4203b2ee;
      if (iVar7 < 0) {
        uVar27 = uVar27 & 0xffffcfff;
        fw_sub_42036398__gh_args4("intf %u alt %u not taken by the device (%d)",uVar16,uVar17,iVar7);
        uVar27 = uVar27 & 0xffffcfff;
        fw_sub_42030db0(uVar16);
        goto LAB_4203b2ee;
      }
      uVar27 = uVar27 & 0xffffcfff;
      fw_host_drain_vendor_workers(0x32);
      puVar20 = frame.local_7c;
      iVar8 = 0x13;
      while( true ) {
        *puVar20 = 0;
        puVar20 = puVar20 + 1;
        if (iVar8 == 0 || (bool)((byte)(uVar27 >> 4) & 1)) break;
        iVar8 = iVar8 + -1;
      }
      uVar27 = uVar27 & 0xffffcfff;
      fw_xQueueSemaphoreTake(DAT_3fcbb8ec,0);
      uVar27 = uVar27 & 0xffffcfff;
      iVar8 = fw_xQueueGenericSend(DAT_3fcbb8f0,frame.local_7c,0x32,0);
      if (iVar8 == 1) {
        uVar27 = uVar27 & 0xffffcfff;
        fw_xQueueSemaphoreTake(DAT_3fcbb8ec,0x32);
      }
      uVar27 = uVar27 & 0xffffcfff;
      fw_link_snapshot_tx_counts(frame.local_7c);
      uVar27 = uVar27 & 0xffffcfff;
      lVar29 = fw_esp_timer_get_time();
      while( true ) {
        uVar27 = uVar27 & 0xffffcfff;
        iVar8 = fw_link_tx_counts_reached(frame.local_7c);
        if (iVar8 != 0) break;
        uVar27 = uVar27 & 0xffffcfff;
        lVar30 = fw_esp_timer_get_time();
        if (lVar29 + 50000 <= lVar30) break;
        uVar27 = uVar27 & 0xffffcfff;
        fw_vTaskDelay(1);
      }
      if (-1 < (short)uVar2) {
        memw();
        frame.local_2c = CONCAT22(GH_SLICE2(frame.local_2c,2),uVar2) & 0xffff00ff;
        uVar27 = uVar27 & 0xffffcfff;
        DAT_3fcb49b3 = uVar14;
        fw_link_send_wait100(0x44,0,&frame.local_2c,2);
      }
      uVar27 = uVar27 & 0xffffcfff;
      fw_link_snapshot_tx_counts(frame.local_7c);
      uVar27 = uVar27 & 0xffffcfff;
      lVar29 = fw_esp_timer_get_time();
      while( true ) {
        uVar27 = uVar27 & 0xffffcfff;
        iVar8 = fw_link_tx_counts_reached(frame.local_7c);
        if (iVar8 != 0) break;
        uVar27 = uVar27 & 0xffffcfff;
        lVar30 = fw_esp_timer_get_time();
        if (lVar29 + 50000 <= lVar30) break;
        uVar27 = uVar27 & 0xffffcfff;
        fw_vTaskDelay(1);
      }
      if (frame.iStack_94 == 0) {
        uVar27 = uVar27 & 0xffffcfff;
        fw_vendor_restore_alternate(pbVar5,uVar16,uVar17);
      }
      else {
        uVar27 = uVar27 & 0xffffcfff;
        fw_sub_42039b9c(pbVar5,frame.iStack_94,uVar17,1);
      }
      if (iVar6 != 0) {
        uVar27 = uVar27 & 0xffffcfff;
        fw_host_pipe_submit_event4();
      }
      memw();
      DAT_3fca60ac = 0xffffffff;
    }
    DAT_3fcb49a8 = uVar11 + 1;
    memw();
    uVar27 = uVar27 & 0xffffcfff;
    fw_out_wake_worker();
    uVar27 = uVar27 & 0xffffcfff;
    fw_sub_4202e314();
  }
  memw();
  uVar11 = DAT_3fcb49ac;
LAB_4203a236:
  memw();
  if (DAT_3fcb49a8 < uVar11) {
    memw();
    DAT_3fcb49a8 = uVar11;
    fw_vPortExitCritical(&DAT_3fca60b0);
    memw();
  }
  else {
    fw_vPortExitCritical(&DAT_3fca60b0);
    memw();
  }
  if (uVar24 != DAT_3fcb49a8) {
    fw_out_wake_worker();
    fw_sub_4202e314();
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4203b408. 3 conflicting call view(s).
 * SHA-256 55f94bd2690bc6d7891f95f30198808edf83913356aa7ae08ac27d8dd3c7ec4f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203b408 FUN_4203b408 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_host_recover_after_capture_timeout(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_pcStack_34[4];
      char *pcStack_34;
      byte pad_1_uStack_25[11];
      undefined1 uStack_25;
      undefined4 uStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  size_t __n;
  int *piVar6;
  char cVar7;
  undefined1 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  char *pcVar12;
  uint uVar13;
  undefined8 uVar14;

  memw();
  memw();
  frame.uStack_24 = DAT_3fcb3174;
  uVar13 = 0;
  DAT_3fcb49a4 = fw_xTaskGetCurrentTaskHandle();
LAB_4203b42e:
  do {
    while (pcVar12 = DAT_3fcb4b3c, cVar7 = DAT_3fcb4970, iVar11 = DAT_3fcb496c, iVar9 = DAT_3fcb4968
          , memw(), DAT_3fcb4970 != '\0') {
      memw();
      DAT_3fcb4b34 = 1;
      memw();
      DAT_3fcb4970 = '\0';
      memw();
      if (DAT_3fcb4974 == '\x01') {
        DAT_3fcb4974 = '\x02';
        if ((DAT_3fcb4976 == '\0') || (DAT_3fcb4975 == '\0')) {
          if ((DAT_3fcb4b3c != (char *)0x0) && (*DAT_3fcb4b3c__ptr != '\0')) goto LAB_4203b4b0;
        }
        else if ((DAT_3fcb4b3c != (char *)0x0) && (*DAT_3fcb4b3c__ptr != '\0')) {
          uVar13 = uVar13 & 0xffffcfff;
          fw_link_send_wait100__gh_args3(0x43,0,0);
LAB_4203b4b0:
          uVar8 = *(undefined1 *)(*(int *)(pcVar12 + 0x54) + 4);
          uVar13 = uVar13 & 0xffffcfff;
          uVar2 = fw_dwc2_host_port_raw(uVar8);
          if ((uVar2 & 0x40) == 0) {
            uVar13 = uVar13 & 0xffffcfff;
            fw_dwc2_host_resume_control(uVar8,1);
          }
          uVar13 = uVar13 & 0xffffcfff;
          uVar14 = fw_esp_timer_get_time();
          uVar2 = iVar9 + 30000;
          iVar11 = ((iVar11 + (uint)(uVar2 < 30000)) - (int)((ulonglong)uVar14 >> 0x20)) -
                   (uint)(uVar2 < (uint)uVar14);
          iVar9 = uVar2 - (uint)uVar14;
          if ((0 < iVar11) || ((iVar11 == 0 && (iVar9 != 0)))) {
            uVar13 = uVar13 & 0xffffcfff;
            iVar9 = __divdi3(iVar9,iVar11,1000,0);
            uVar13 = uVar13 & 0xffffcfff;
            fw_vTaskDelay((uint)(iVar9 * 1000) / 1000 + 1);
          }
          uVar13 = uVar13 & 0xffffcfff;
          fw_dwc2_host_resume_control(uVar8,0);
          uVar13 = uVar13 & 0xffffcfff;
          fw_vTaskDelay(0xb);
          if (((DAT_3fcb4976 == '\0') && (DAT_3fcb4975 != '\0')) && (*pcVar12 != '\0')) {
            DAT_3fcb4974 = '\x01';
            memw();
            DAT_3fcb4971 = '\x01';
          }
          memw();
          if (DAT_3fcb4971 != '\0') {
            uVar13 = uVar13 & 0xffffcfff;
            iVar9 = fw_dwc2_host_suspend(uVar8);
            if (iVar9 == 0) {
              uVar13 = uVar13 & 0xffffcfff;
              fw_vTaskDelay(0x15);
              memw();
              if ((DAT_3fcb4971 != '\0') && (*pcVar12 != '\0')) {
                uVar13 = uVar13 & 0xffffcfff;
                fw_dwc2_host_gate_suspended_clock(uVar8,1);
              }
              goto LAB_4203b706;
            }
          }
          memw();
          DAT_3fcb4971 = '\0';
          DAT_3fcb4974 = '\0';
          uVar13 = uVar13 & 0xffffcfff;
          fw_host_check_resume_frames(pcVar12,DAT_3fcb4978 ^ 1);
          goto LAB_4203b706;
        }
        DAT_3fcb4974 = '\0';
        uVar13 = uVar13 & 0xffffcfff;
        fw_host_check_resume_frames(DAT_3fcb4b3c,DAT_3fcb4978 ^ 1);
      }
LAB_4203b706:
      memw();
      DAT_3fcb4b34 = '\0';
    }
    uVar13 = uVar13 & 0xffffcfff;
    iVar9 = fw_xQueueReceive(DAT_3fcb4b40,&DAT_3fcb47a4,0);
    if (iVar9 != 1) {
      memw();
      memw();
      if (DAT_3fcb49a8 == DAT_3fcb49ac) {
        uVar13 = uVar13 & 0xffffcfff;
        fw_xPortEnterCriticalTimeout(&DAT_3fca60b0,0xffffffff);
        if (DAT_3fcb4984 == 0) {
          uVar13 = uVar13 & 0xffffcfff;
          fw_vPortExitCritical(&DAT_3fca60b0);
        }
        else {
          if ((DAT_3fcb4980 == DAT_3fcb497c) && (DAT_3fcb49b0 == '\0')) {
            uVar5 = DAT_3fcb4984 - 1;
            DAT_3fcb4984 = 0;
            uVar13 = uVar13 & 0xffffcfff;
            fw_vPortExitCritical(&DAT_3fca60b0);
            memw();
            DAT_3fcb4b34 = 1;
            memw();
            if (DAT_3fcb49a2 != '\0') {
              uVar13 = uVar13 & 0xffffcfff;
              iVar9 = fw_sub_4202e114(0,0x14);
              if (iVar9 != 0) {
                memw();
                if (((((uVar5 & 0xff) < (ushort)DAT_3fcb8b58) && (memw(), DAT_3fcbb876 == '\0')) &&
                    (memw(), DAT_3fcb4992 == '\0')) && (DAT_3fcb4974 == '\0')) {
                  uVar13 = uVar13 & 0xffffcfff;
                  fw_host_restore_configuration_after_reset(uVar5 & 0xff,DAT_3fcb49ac,1,0);
                }
                uVar13 = uVar13 & 0xffffcfff;
                fw_host_pipe_submit_event4();
                goto LAB_4203b706;
              }
            }
            memw();
            if (((DAT_3fcb49a2 == '\0') && (memw(), (uVar5 & 0xff) < (ushort)DAT_3fcb8b58)) &&
               ((memw(), DAT_3fcbb876 == '\0' &&
                ((memw(), DAT_3fcb4992 == '\0' && (DAT_3fcb4974 == '\0')))))) {
              uVar13 = uVar13 & 0xffffcfff;
              fw_host_restore_configuration_after_reset(uVar5 & 0xff,DAT_3fcb49ac,1,0);
            }
            goto LAB_4203b706;
          }
          DAT_3fcb4984 = 0;
          uVar13 = uVar13 & 0xffffcfff;
          fw_vPortExitCritical(&DAT_3fca60b0);
        }
        memw();
        DAT_3fcb4b34 = 1;
        memw();
        pcVar12 = (char *)0x0;
        if (DAT_3fcbb868 == '\0') {
          memw();
          pcVar12 = DAT_3fcb4b3c;
        }
        uVar13 = uVar13 & 0xffffcfff;
        uVar2 = fw_sub_420175b4(pcVar12);
        memw();
        DAT_3fcb4b34 = '\0';
        if (uVar2 != 0xffffffff) {
          iVar9 = (uVar2 < 60000) * uVar2 + (uint)(uVar2 >= 60000) * 60000;
          uVar2 = (uint)(iVar9 == 0) + (uint)(iVar9 != 0) * iVar9;
        }
        uVar13 = uVar13 & 0xffffcfff;
        fw_ulTaskGenericNotifyTake(0,1,uVar2);
      }
      else {
        memw();
        DAT_3fcb4b34 = 1;
        memw();
        uVar13 = uVar13 & 0xffffcfff;
        fw_host_apply_control_changes(DAT_3fcb49a8 + 1);
        memw();
        DAT_3fcb4b34 = cVar7;
      }
      goto LAB_4203b42e;
    }
    memw();
    DAT_3fcb4b34 = 1;
    memw();
    if (DAT_3fcb49a8 < DAT_3fcb47b0) {
      uVar13 = uVar13 & 0xffffcfff;
      fw_host_apply_control_changes__gh_args0();
    }
    cVar7 = DAT_3fcbb868;
    pcVar12 = DAT_3fcb4b3c;
    memw();
    if (DAT_3fcbb868 == '\0') {
      memw();
      if (DAT_3fcb4b3c == (char *)0x0) {
        memw();
        DAT_3fcb4b34 = '\0';
LAB_4203b8ad:
        uVar8 = 0xff;
LAB_4203ba2b:
        pcVar12 = &DAT_3fcb938c;
        piVar6 = &DAT_3fcb9818;
        uVar2 = 0;
        iVar9 = 5;
        while( true ) {
          iVar11 = *piVar6;
          piVar6 = piVar6 + 3;
          uVar4 = 1;
          if (((iVar11 != 0) && (memw(), *(char *)(iVar11 + 0x2b) != '\0')) &&
             (*(char *)(iVar11 + 0x1c) == DAT_3fcb47a9)) {
            memw();
            if (((&DAT_3fcb9380)[uVar2] != 0) &&
               ((DAT_3fcb47a7 == '\0' || (*pcVar12 == DAT_3fcb47a7)))) {
              memw();
              uVar3 = (uint)(ushort)(&DAT_3fcb9380)[uVar2];
              __n = (uVar3 < 0x40) * uVar3 + (uint)(uVar3 >= 0x40) * 0x40;
              uVar13 = uVar13 & 0xffffcfff;
              memcpy(&DAT_3fca99fc,&DAT_3fcb938c + (uVar2 & 0xffff) * 0x40,__n);
              DAT_3fcb45a8 = 0;
              if (uVar3 == 0) goto LAB_4203bad3;
              goto LAB_4203bac0;
            }
          }
          uVar2 = uVar2 + 1;
          pcVar12 = pcVar12 + 0x40;
          if (iVar9 == 0 || (bool)((byte)(uVar13 >> 4) & 1)) break;
          iVar9 = iVar9 + -1;
        }
        DAT_3fcb45a8 = uVar8;
      }
      else {
        if (*DAT_3fcb4b3c__ptr == '\0') {
          memw();
          DAT_3fcb4b34 = '\0';
          goto LAB_4203b8ad;
        }
        uVar13 = uVar13 & 0xffffcfff;
        iVar9 = fw_sub_4202e114(0,600);
        cVar1 = *pcVar12;
        if (iVar9 == 0) {
          if (cVar1 == '\0') goto LAB_4203b8d1;
          cVar7 = '\0';
LAB_4203b900:
          frame.pcStack_34 = pcVar12 + 0x60;
          DAT_3fca99f4 = 0x1000680;
          DAT_3fca99f8 = 0x120000;
          uVar13 = uVar13 & 0xffffcfff;
          fw_usb_osal_mutex_take(*(undefined4 *)(pcVar12 + 0xa4));
          *(undefined4 **)(pcVar12 + 0x78) = &DAT_3fca99f4;
          *(undefined1 **)(pcVar12 + 0x7c) = &DAT_3fca99fc;
          pcVar12[0x9c] = '\0';
          pcVar12[0x9d] = '\0';
          pcVar12[0x9e] = '\0';
          pcVar12[0x9f] = '\0';
          pcVar12[0xa0] = '\0';
          pcVar12[0xa1] = '\0';
          pcVar12[0xa2] = '\0';
          pcVar12[0xa3] = '\0';
          pcVar12[0x80] = '\x12';
          pcVar12[0x81] = '\0';
          pcVar12[0x82] = '\0';
          pcVar12[0x83] = '\0';
          *(char **)(pcVar12 + 0x6c) = pcVar12 + 0x58;
          pcVar12[0x8c] = '2';
          pcVar12[0x8d] = '\0';
          pcVar12[0x8e] = '\0';
          pcVar12[0x8f] = '\0';
          *(char **)(pcVar12 + 0x68) = pcVar12;
          uVar13 = uVar13 & 0xffffcfff;
          uVar2 = fw_usbh_submit_urb(frame.pcStack_34);
          uVar13 = uVar13 & 0xffffcfff;
          fw_usb_osal_mutex_give(*(undefined4 *)(pcVar12 + 0xa4));
          if (cVar7 != '\0') {
            uVar13 = uVar13 & 0xffffcfff;
            fw_host_pipe_submit_event4();
          }
          memw();
          DAT_3fcb4b34 = '\0';
          if ((uVar2 & 0xfffffffb) != 0xfffffff2) {
LAB_4203b965:
            DAT_3fcb4b34 = '\0';
            uVar8 = 0xfe;
            goto LAB_4203ba2b;
          }
          frame.uStack_25 = 0xfc;
          uVar13 = uVar13 & 0xffffcfff;
          fw_link_send_wait100(0x17,DAT_3fcb47a4,&frame.uStack_25,1);
          uVar13 = uVar13 & 0xffffcfff;
          fw_sub_42036398__gh_args1("EP0 stopped answering after a capture request; re-enumerating the device");
          if ((((DAT_3fcbb880 != 0) && (memw(), DAT_3fcbb868 == '\0')) &&
              (memw(), DAT_3fcbb88c == '\0')) && (memw(), DAT_3fcbb876 == '\0')) {
            memw();
            DAT_3fcbb88d = DAT_3fcb8b57;
            uVar13 = uVar13 & 0xffffcfff;
            uVar14 = fw_esp_timer_get_time();
            uVar13 = uVar13 & 0xffffcfff;
            DAT_3fcbb884 = __divdi3((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),1000,0);
            memw();
            DAT_3fcbb88a = DAT_3fcbb87c;
            DAT_3fcbb888 = DAT_3fcbb87a;
            uVar13 = uVar13 & 0xffffcfff;
            fw_xQueueGenericSend(DAT_3fcbb880,0,0,0);
          }
          goto LAB_4203b42e;
        }
        if (cVar1 == '\0') {
          uVar13 = uVar13 & 0xffffcfff;
          fw_host_pipe_submit_event4();
LAB_4203b8d1:
          memw();
          DAT_3fcb4b34 = cVar1;
          goto LAB_4203b8ad;
        }
        memw();
        if (DAT_3fcb49a2 != '\0') {
          uVar13 = uVar13 & 0xffffcfff;
          fw_host_pipe_submit_event4();
          memw();
          DAT_3fcb4b34 = cVar7;
          goto LAB_4203b8ad;
        }
        memw();
        DAT_3fcb49a0 = 1;
        uVar13 = uVar13 & 0xffffcfff;
        memcpy(&DAT_3fca99f4,&DAT_3fcb47a5,8);
        uVar13 = uVar13 & 0xffffcfff;
        fw_usb_osal_mutex_take(*(undefined4 *)(pcVar12 + 0xa4));
        *(undefined4 **)(pcVar12 + 0x78) = &DAT_3fca99f4;
        uVar2 = DAT_3fca99f8 >> 0x10;
        *(undefined1 **)(pcVar12 + 0x7c) = &DAT_3fca99fc;
        *(uint *)(pcVar12 + 0x80) = uVar2;
        pcVar12[0x8c] = -0xc;
        pcVar12[0x8d] = '\x01';
        pcVar12[0x8e] = '\0';
        pcVar12[0x8f] = '\0';
        pcVar12[0x9c] = '\0';
        pcVar12[0x9d] = '\0';
        pcVar12[0x9e] = '\0';
        pcVar12[0x9f] = '\0';
        pcVar12[0xa0] = '\0';
        pcVar12[0xa1] = '\0';
        pcVar12[0xa2] = '\0';
        pcVar12[0xa3] = '\0';
        *(char **)(pcVar12 + 0x68) = pcVar12;
        *(char **)(pcVar12 + 0x6c) = pcVar12 + 0x58;
        uVar13 = uVar13 & 0xffffcfff;
        iVar9 = fw_usbh_submit_urb(pcVar12 + 0x60);
        if (iVar9 == 0) {
          iVar9 = *(int *)(pcVar12 + 0x88);
        }
        uVar10 = *(undefined4 *)(pcVar12 + 0xa4);
        if (iVar9 < 0) {
          uVar13 = uVar13 & 0xffffcfff;
          fw_usb_osal_mutex_give(uVar10);
          if (iVar9 != -8) {
            cVar7 = *pcVar12;
            if (cVar7 != '\0') goto LAB_4203b900;
            uVar13 = uVar13 & 0xffffcfff;
            fw_host_pipe_submit_event4();
            memw();
            goto LAB_4203b965;
          }
          uVar13 = uVar13 & 0xffffcfff;
          fw_host_pipe_submit_event4();
          memw();
          DAT_3fcb4b34 = '\0';
          uVar8 = 0xfd;
          goto LAB_4203ba2b;
        }
        if (iVar9 < 9) {
          uVar13 = uVar13 & 0xffffcfff;
          fw_usb_osal_mutex_give(uVar10);
          uVar13 = uVar13 & 0xffffcfff;
          fw_host_pipe_submit_event4();
          memw();
LAB_4203ba29:
          DAT_3fcb4b34 = '\0';
          uVar8 = 0;
          goto LAB_4203ba2b;
        }
        uVar13 = uVar13 & 0xffffcfff;
        fw_usb_osal_mutex_give(uVar10);
        uVar13 = uVar13 & 0xffffcfff;
        fw_host_pipe_submit_event4();
        uVar2 = iVar9 - 8U & 0xffff;
        memw();
        DAT_3fcb4b34 = '\0';
        if (uVar2 == 0) goto LAB_4203ba29;
        __n = (uVar2 < 0x1f8) * uVar2 + (uint)(uVar2 >= 0x1f8) * 0x1f8;
LAB_4203bac0:
        DAT_3fcb45a8 = 0;
        uVar13 = uVar13 & 0xffffcfff;
        memcpy(&DAT_3fcb45a9,&DAT_3fca99fc,__n);
        uVar4 = __n + 1 & 0xffff;
      }
LAB_4203bad3:
      uVar13 = uVar13 & 0xffffcfff;
      fw_link_send_wait100(0x17,DAT_3fcb47a4,&DAT_3fcb45a8,uVar4);
      goto LAB_4203b42e;
    }
    memw();
    DAT_3fcb4b34 = '\0';
    frame.uStack_25 = 0xff;
    uVar13 = uVar13 & 0xffffcfff;
    fw_link_send_wait100(0x17,DAT_3fcb47a4,&frame.uStack_25,1);
  } while( true );
}

/* Native entry 0x4203bb0c. 9 conflicting call view(s).
 * SHA-256 f02acc9222891f65d1da47bf009b9e693a363a7a99942687d465fcc98b65c4de */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203bb0c FUN_4203bb0c */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void fw_host_read_configurations_and_strings(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xc8. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_c4[4];
      uint uStack_c4;
      byte pad_1_psStack_bc[4];
      short *psStack_bc;
      uint uStack_b8;
      uint uStack_b4;
      uint uStack_b0;
      byte pad_1_uStack_a0[12];
      undefined8 uStack_a0;
      undefined4 uStack_98;
      undefined4 uStack_94;
      byte pad_1_local_8c[4];
      short local_8c[4];
      char local_84[48];
      char local_54;
      char acStack_53[47];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  short sVar2;
  bool bVar3;
  ushort uVar4;
  undefined2 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  short *psVar9;
  undefined1 uVar10;
  short sVar11;
  undefined1 uVar12;
  char *pcVar13;
  uint uVar14;
  uint uVar15;
  size_t sVar16;
  char cVar17;
  byte bVar18;
  byte bVar19;
  uint uVar20;
  char *pcVar21;
  uint uVar22;
  uint uVar23;
  undefined1 *puVar24;
  void *__src;
  short *psVar25;
  byte *pbVar26;
  byte bVar27;
  undefined1 uVar28;
  uint uVar29;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  uVar29 = 0;
  fw_xQueueSemaphoreTake(DAT_3fcbb8e4,0xffffffff);
  DAT_3fcbb88e = 0;
  uVar29 = uVar29 & 0xffffcfff;
  fw_xQueueGenericSend__gh_args3(DAT_3fcbb8e4,0,0);
  cVar17 = DAT_3fcb4d62 + '\x01';
  DAT_3fcb4d62 = (cVar17 == '\0') + (cVar17 != '\0') * cVar17;
  memw();
  DAT_3fcb4992 = 0;
  memw();
  DAT_3fcb49a2 = 0;
  DAT_3fcb937d = 1;
  memw();
  DAT_3fcb49a1 = 0;
  uVar29 = uVar29 & 0xffffcfff;
  fw_invoke_420174fc();
  uVar29 = uVar29 & 0xffffcfff;
  fw_vendor_reset_selection_state();
  uVar29 = uVar29 & 0xffffcfff;
  fw_out_reset_toggles_resume();
  uVar29 = uVar29 & 0xffffcfff;
  fw_host_pause_iso(0);
  uVar29 = uVar29 & 0xffffcfff;
  fw_host_allocate_iso_packet_memory(param_1);
  memw();
  if (DAT_3fcb499c == 3) {
    memw();
    DAT_3fcb49a2 = 1;
    memw();
    DAT_3fcb49a1 = 0;
    uVar29 = uVar29 & 0xffffcfff;
    fw_sub_42031308();
    uVar29 = uVar29 & 0xffffcfff;
    fw_out_pause_discard();
    uVar29 = uVar29 & 0xffffcfff;
    fw_host_pause_iso(1);
    memw();
    DAT_3fcb49a0 = 0;
  }
  DAT_3fcb937c = 0;
  DAT_3fcb9810 = 0;
  uVar29 = uVar29 & 0xffffcfff;
  fw_set_4202f664();
  bVar19 = DAT_3fcbb878;
  memw();
  DAT_500000cc = 0;
  memw();
  DAT_3fcb8b50 = 1;
  DAT_3fcb48d2 = 0;
  DAT_3fcb4b38 = param_1;
  if (DAT_3fcbb878 != 0) {
    memw();
    DAT_3fcb8b57 = 0;
    if (DAT_3fcbb88d < DAT_3fcb8b58) {
      memw();
      DAT_3fcb8b57 = DAT_3fcbb88d;
    }
    memw();
    if (DAT_3fcbb876 != '\0') {
      memw();
      DAT_3fcb4993 = 1;
      fw_capture_control_requests(param_1);
      memw();
      DAT_3fcb4993 = 0;
    }
    goto LAB_4203c965;
  }
  DAT_3fcb9360 = 0x12;
  uVar29 = uVar29 & 0xffffcfff;
  memcpy(&DAT_3fcb9364,(void *)(param_1 + 7),0x12);
  DAT_3fcb4b44 = *(undefined1 *)(param_1 + 3);
  DAT_3fcbb87c = *(short *)(param_1 + 0xf);
  bVar27 = *(byte *)(param_1 + 0x18);
  DAT_3fcbb87a = (short)((uint)*(undefined4 *)(param_1 + 0x10) >> 8);
  DAT_3fcb8b5a = 0;
  DAT_3fcb8b58 = 1;
  DAT_3fcb8b5c = DAT_3fcb8b5a;
  if (bVar27 < 2) {
    DAT_3fcb8b57 = bVar19;
    if (bVar27 == 0) goto LAB_4203bcbd;
LAB_4203c958:
    __src = *(void **)(param_1 + 0x40);
    if ((__src == (void *)0x0) || (uVar20 = (uint)*(ushort *)(param_1 + 0x44), uVar20 < 9))
    goto LAB_4203bd11;
    uVar15 = (uint)*(ushort *)((int)__src + 2);
    uVar20 = (uVar20 < 0x800) * uVar20 + (uint)(uVar20 >= 0x800) * 0x800;
    sVar16 = (uVar15 < uVar20) * uVar15 + (uVar15 >= uVar20) * uVar20;
    uVar29 = uVar29 & 0xffffcfff;
    memcpy(&DAT_3fcb8b60,__src,sVar16);
    DAT_3fcb8b5c = (ushort)sVar16;
  }
  else {
    memw();
    if (DAT_3fcbb88d == 0) {
LAB_4203bcbd:
      DAT_3fcb8b57 = 0;
      goto LAB_4203c958;
    }
    memw();
    DAT_3fcb8b57 = DAT_3fcbb88d;
    if (bVar27 <= DAT_3fcbb88d) goto LAB_4203bcbd;
    if (DAT_3fcbb88d == 0) goto LAB_4203c958;
LAB_4203bd11:
    uVar29 = uVar29 & 0xffffcfff;
    sVar16 = fw_host_read_config_descriptor(param_1,0);
    if ((sVar16 - 1 & 0xffff) < 0x800) {
      uVar29 = uVar29 & 0xffffcfff;
      memcpy(&DAT_3fcb8b60,&DAT_3fca90f4,sVar16);
      DAT_3fcb8b5c = (ushort)sVar16;
    }
  }
  bVar19 = *(byte *)(param_1 + 0x18);
  if (1 < bVar19) {
    DAT_3fcb8b58 = 1;
    uVar15 = 1;
    uVar20 = 0;
    do {
      uVar29 = uVar29 & 0xffffcfff;
      sVar16 = fw_host_read_config_descriptor(param_1,uVar15);
      if (0x7ff < (sVar16 - 1 & 0xffff)) break;
      if (0x1800 < uVar20 + sVar16) {
        uVar29 = uVar29 & 0xffffcfff;
        fw_sub_42036398__gh_args2("config %u (%u B) does not fit the extra-config budget",uVar15);
        break;
      }
      uVar29 = uVar29 & 0xffffcfff;
      memcpy(&DAT_3fcaa4fc + uVar20,&DAT_3fca90f4,sVar16);
      uVar15 = uVar15 + 1;
      DAT_3fcb8b58 = DAT_3fcb8b58 + 1;
      uVar20 = uVar20 + sVar16 & 0xffff;
    } while ((uVar15 & 0xff) < (uint)bVar19);
    DAT_3fcb8b5a = (ushort)uVar20;
  }
  DAT_3fcb83cc = 0;
  frame.uStack_98 = 0;
  frame.uStack_94 = 0;
  uVar29 = uVar29 & 0xffffcfff;
  frame.uStack_a0 = fw_esp_timer_get_time();
  uVar29 = uVar29 & 0xffffcfff;
  iVar6 = fw_sub_42035138(param_1,&frame.uStack_a0,0,0,0xff);
  uVar20 = (uint)DAT_3fcb83cc;
  if (4 < uVar20) {
    uVar15 = 0;
    while( true ) {
      uVar23 = (uint)(byte)(&DAT_3fcb83d4)[uVar15];
      if (uVar20 < uVar23 + uVar15 + 5) break;
      if ((&DAT_3fcb83d0)[uVar15] == '\0') {
        if (((((&DAT_3fcb83d3)[uVar15] == '\0') && (1 < uVar23)) &&
            ((&DAT_3fcb83d6)[uVar15] == '\x03')) &&
           (uVar20 = (uint)(byte)(&DAT_3fcb83d5)[uVar15],
           uVar20 = (uVar20 < uVar23) * uVar20 + (uVar20 >= uVar23) * uVar23, 3 < uVar20)) {
          psVar25 = frame.local_8c;
          psVar9 = (short *)(&DAT_3fcb83d7 + uVar15);
          iVar8 = 3;
          frame.uStack_b0 = 0;
          goto LAB_4203be4c;
        }
        break;
      }
      uVar15 = uVar23 + uVar15 + 5 & 0xffff;
      if (uVar20 <= uVar15 + 4) break;
    }
  }
  frame.local_8c[0] = 0x409;
  frame.uStack_b0 = 1;
LAB_4203be81:
  frame.psStack_bc = frame.local_8c;
  uVar29 = uVar29 & 0xffffcfff;
  uVar20 = fw_sub_42035264__gh_args3_r32(0,0,frame.local_84);
  uVar29 = uVar29 & 0xffffcfff;
  uVar15 = fw_sub_42035264__gh_args3_r32(&DAT_3fcb8b60,DAT_3fcb8b5c,frame.local_84);
  if ((1 < DAT_3fcb8b58) && (uVar23 = (uint)DAT_3fcb8b5a, 3 < uVar23)) {
    bVar19 = 0;
    bVar27 = 1;
    do {
      uVar7 = 0;
      while( true ) {
        uVar14 = (uint)*(ushort *)(&DAT_3fcaa4fe + uVar7);
        if ((uVar14 < 4) || (uVar23 < uVar14 + uVar7)) goto LAB_4203bf9e;
        if (bVar19 == 0) break;
        uVar7 = uVar7 + uVar14 & 0xffff;
        bVar19 = bVar19 - 1;
        if (uVar23 < uVar7 + 4) goto LAB_4203bf9e;
      }
      uVar29 = uVar29 & 0xffffcfff;
      uVar7 = fw_sub_42035264__gh_args3_r32(&DAT_3fcaa4fc + uVar7,uVar14,&frame.local_54);
      if (uVar7 != 0) {
        uVar14 = (uVar7 < 0x30) * uVar7 + (uint)(uVar7 >= 0x30) * 0x30 & 0xff;
        pcVar13 = &frame.local_54;
        uVar7 = 0;
        do {
          cVar17 = *pcVar13;
          if (cVar17 != '\0') {
            if (uVar15 == 0) goto LAB_4203bf62;
            do {
              while( true ) {
                pcVar21 = frame.local_84;
                uVar22 = uVar15;
                do {
                  uVar22 = uVar22 - 1;
                  if (*pcVar21 == cVar17) goto LAB_4203bf7c;
                  pcVar21 = pcVar21 + 1;
                } while (uVar22 != 0 && !(bool)((byte)(uVar29 >> 4) & 1));
                if (uVar15 < 0x30) break;
                uVar7 = uVar7 + 1 & 0xff;
                if (uVar14 <= uVar7) goto LAB_4203bf88;
                cVar17 = pcVar13[1];
                pcVar13 = pcVar13 + 1;
                if (cVar17 == '\0') goto LAB_4203bf7c;
              }
LAB_4203bf62:
              frame.local_84[uVar15] = cVar17;
              uVar7 = uVar7 + 1 & 0xff;
              uVar15 = uVar15 + 1 & 0xff;
              if (uVar14 <= uVar7) goto LAB_4203bf88;
              cVar17 = pcVar13[1];
              pcVar13 = pcVar13 + 1;
            } while (cVar17 != '\0');
          }
LAB_4203bf7c:
          uVar7 = uVar7 + 1 & 0xff;
          pcVar13 = pcVar13 + 1;
        } while (uVar7 < uVar14);
      }
LAB_4203bf88:
      bVar18 = bVar27 + 1;
      bVar19 = bVar27;
      bVar27 = bVar18;
    } while (bVar18 < DAT_3fcb8b58);
  }
LAB_4203bf9e:
  uVar15 = (uVar15 < 0x30) * uVar15 + (uint)(uVar15 >= 0x30) * 0x30 & 0xff;
  uVar23 = frame.uStack_b0 * 2 - 2 >> 1;
  uVar20 = (uVar20 < uVar15) * uVar20 + (uVar20 >= uVar15) * uVar15 & 0xff;
  bVar19 = 0;
  psVar9 = frame.psStack_bc;
  while( true ) {
    sVar11 = *psVar9;
    psVar9 = psVar9 + 1;
    bVar19 = bVar19 | sVar11 == 0x409;
    if (uVar23 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
    uVar23 = uVar23 - 1;
  }
  if (uVar20 == 0) {
LAB_4203c056:
    if (iVar6 != 0) {
      uVar29 = uVar29 & 0xffffcfff;
      iVar6 = fw_sub_42035138(param_1,&frame.uStack_a0,0xee,0,0x12);
      if (iVar6 != 0) {
        pcVar13 = frame.local_84 + uVar20;
        do {
          if (uVar15 <= uVar20) goto LAB_4203c0c8;
          uVar23 = 0;
          psVar9 = frame.psStack_bc;
          do {
            uVar23 = uVar23 + 1 & 0xff;
            uVar29 = uVar29 & 0xffffcfff;
            iVar8 = fw_sub_42035138(param_1,&frame.uStack_a0,*pcVar13,*psVar9,0xff);
            psVar9 = psVar9 + 1;
            if (frame.uStack_b0 <= uVar23) break;
          } while (iVar8 != 0);
          uVar20 = uVar20 + 1 & 0xff;
          pcVar13 = pcVar13 + 1;
        } while (iVar8 != 0);
      }
    }
  }
  else if (iVar6 != 0) {
    uVar23 = 0;
    pcVar13 = frame.local_84;
    do {
      uVar7 = 0;
      psVar9 = frame.psStack_bc;
      do {
        uVar7 = uVar7 + 1 & 0xff;
        uVar29 = uVar29 & 0xffffcfff;
        iVar6 = fw_sub_42035138(param_1,&frame.uStack_a0,*pcVar13,*psVar9,0xff);
        psVar9 = psVar9 + 1;
        if (frame.uStack_b0 <= uVar7) {
          if ((iVar6 != 0) && ((bool)(bVar19 ^ 1))) {
            uVar29 = uVar29 & 0xffffcfff;
            iVar6 = fw_sub_42035138(param_1,&frame.uStack_a0,*pcVar13,0x409,0xff);
          }
          break;
        }
      } while (iVar6 != 0);
      uVar23 = uVar23 + 1 & 0xff;
      pcVar13 = pcVar13 + 1;
      if (uVar20 <= uVar23) goto LAB_4203c056;
    } while (iVar6 != 0);
  }
  iVar6 = 0;
LAB_4203c0c8:
  uVar20 = frame.uStack_b0 * 2 - 2 >> 1;
  sVar11 = frame.local_8c[0];
  while( true ) {
    sVar2 = *frame.psStack_bc;
    frame.psStack_bc = frame.psStack_bc + 1;
    if (sVar2 == 0x409) {
      sVar11 = 0x409;
    }
    if (uVar20 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
    uVar20 = uVar20 - 1;
  }
  DAT_3fcb4b4c = fw_sub_42034db8(*(undefined1 *)(param_1 + 0x15),sVar11,&DAT_3fcb8ad0);
  DAT_3fcb4b4a = fw_sub_42034db8(*(undefined1 *)(param_1 + 0x16),sVar11,&DAT_3fcb8a50);
  DAT_3fcb4b48 = fw_sub_42034db8(*(undefined1 *)(param_1 + 0x17),sVar11,&DAT_3fcb89d0);
  if (iVar6 == 0) {
    fw_sub_42036398__gh_args2("strings: %u B captured, the rest asked for live",DAT_3fcb83cc);
  }
  uVar29 = *(uint *)(param_1 + 8) >> 8 & 0xffff;
  uVar4 = 0;
  if (0x200 < uVar29) {
    puVar24 = *(undefined1 **)(param_1 + 0x48);
    memset(&DAT_3fca9bfc,0,0x100);
    iVar6 = 2;
    while( true ) {
      *puVar24 = 0x80;
      puVar24[1] = 6;
      puVar24[2] = 0;
      puVar24[3] = 0xf;
      puVar24[4] = 0;
      puVar24[5] = 0;
      puVar24[6] = 5;
      puVar24[7] = 0;
      iVar8 = fw_usbh_control_transfer(param_1,puVar24,&DAT_3fca9bfc);
      uVar4 = DAT_3fca9bfe;
      if (((0xc < iVar8) && (DAT_3fca9bfd == '\x0f')) && (uVar29 = (uint)DAT_3fca9bfe, 4 < uVar29))
      {
        if (0x100 < uVar29) {
          uVar29 = *(uint *)(param_1 + 8) >> 8 & 0xffff;
          uVar4 = 5;
          goto LAB_4203c201;
        }
        puVar24[7] = (char)(DAT_3fca9bfe >> 8);
        puVar24[6] = (char)uVar4;
        iVar8 = fw_usbh_control_transfer(param_1,puVar24,&DAT_3fca9bfc);
        if (((uint)(iVar8 < 7) * 7 + (uint)(iVar8 >= 7) * iVar8) - 8 == uVar29) {
          uVar29 = *(uint *)(param_1 + 8) >> 8 & 0xffff;
          goto LAB_4203c201;
        }
      }
      if (iVar6 == 1) break;
      iVar6 = 1;
    }
    memset(&DAT_3fca9bfc,0,0x100);
    uVar29 = *(uint *)(param_1 + 8) >> 8 & 0xffff;
    uVar4 = 0;
  }
LAB_4203c201:
  DAT_3fcb4b46 = uVar4;
  if (uVar29 < 0x200) {
    sVar11 = 5;
    DAT_3fcb7fbc = 0xff00ff;
    DAT_3fcb7fc0 = 0;
  }
  else {
    puVar24 = *(undefined1 **)(param_1 + 0x48);
    *puVar24 = 0x80;
    puVar24[1] = 6;
    puVar24[2] = 0;
    puVar24[3] = 6;
    puVar24[4] = 0;
    puVar24[5] = 0;
    puVar24[6] = 10;
    puVar24[7] = 0;
    iVar6 = fw_usbh_control_transfer(param_1,puVar24,&DAT_3fca90f4);
    if (iVar6 == -8) {
      frame.uStack_b4 = 4;
      uVar29 = 5;
      frame.uStack_b8 = 3;
      sVar16 = 0;
      frame.psStack_bc = (short *)0x2;
      sVar11 = 5;
      uVar28 = 1;
      frame.uStack_c4 = 0;
    }
    else if (iVar6 < 8) {
      uVar29 = 5;
      uVar28 = 2;
      frame.uStack_b4 = 4;
      frame.psStack_bc = (short *)0x2;
      sVar16 = 0;
      frame.uStack_b8 = 3;
      sVar11 = 5;
      frame.uStack_c4 = 0;
    }
    else {
      iVar6 = iVar6 + -8;
      sVar16 = (uint)(iVar6 < 10) * iVar6 + (uint)(iVar6 >= 10) * 10;
      frame.uStack_c4 = sVar16 & 0xff;
      memcpy(&frame.local_54,&DAT_3fca90f4,sVar16);
      sVar11 = (short)(sVar16 + 5);
      frame.psStack_bc = (short *)(sVar16 + 2 & 0xffff);
      frame.uStack_b8 = sVar16 + 3 & 0xffff;
      frame.uStack_b4 = sVar16 + 4 & 0xffff;
      uVar29 = sVar16 + 5 & 0xffff;
      uVar28 = 0;
    }
    puVar24 = *(undefined1 **)(param_1 + 0x48);
    puVar24[6] = 9;
    *puVar24 = 0x80;
    puVar24[1] = 6;
    puVar24[2] = 0;
    puVar24[3] = 7;
    puVar24[4] = 0;
    puVar24[5] = 0;
    puVar24[7] = 0;
    iVar6 = fw_usbh_control_transfer(param_1,puVar24,&DAT_3fca90f4);
    uVar4 = DAT_3fca90f6;
    uVar10 = 0;
    if (iVar6 == -8) {
LAB_4203c351:
      uVar12 = 0;
      uVar20 = 0;
      uVar23 = 0;
      uVar10 = 1;
      uVar15 = 0;
    }
    else if (iVar6 < 8) {
LAB_4203c364:
      uVar12 = 0;
      uVar20 = 0;
      uVar23 = 0;
      uVar10 = 2;
      uVar15 = 0;
    }
    else {
      uVar20 = iVar6 - 8;
      if ((int)uVar20 < 4) {
LAB_4203c39a:
        uVar23 = uVar20 & 0xffff;
        sVar11 = sVar11 + (short)uVar20;
        uVar12 = (undefined1)(uVar20 >> 8);
        uVar10 = 0;
        uVar15 = uVar20;
      }
      else if (DAT_3fca90f6 < 0x401) {
        if ((int)uVar20 < (int)(uint)DAT_3fca90f6) {
          puVar24 = *(undefined1 **)(param_1 + 0x48);
          puVar24[6] = (char)DAT_3fca90f6;
          puVar24[7] = (char)(uVar4 >> 8);
          *puVar24 = 0x80;
          puVar24[1] = 6;
          puVar24[2] = 0;
          puVar24[3] = 7;
          puVar24[4] = 0;
          puVar24[5] = 0;
          iVar6 = fw_usbh_control_transfer(param_1,puVar24,&DAT_3fca90f4);
          if (iVar6 == -8) goto LAB_4203c351;
          if (iVar6 < 8) goto LAB_4203c364;
          uVar20 = iVar6 - 8;
          if ((int)uVar20 < 0x401) goto LAB_4203c39a;
        }
        else if ((int)uVar20 < 0x401) {
          uVar23 = uVar20 & 0xffff;
          sVar11 = sVar11 + (short)uVar20;
          uVar12 = (undefined1)(uVar20 >> 8);
          uVar15 = uVar20;
          goto LAB_4203c3b6;
        }
        uVar20 = 0;
        sVar11 = sVar11 + 0x400;
        uVar12 = 4;
        uVar23 = 0x400;
        uVar10 = 0;
        uVar15 = 0x400;
      }
      else {
        uVar12 = 0;
        uVar20 = 0;
        uVar23 = 0;
        uVar10 = 3;
        uVar15 = 0;
      }
    }
LAB_4203c3b6:
    GH_SLICE2(DAT_3fcb7fbc,0) = CONCAT11((char)frame.uStack_c4,uVar28);
    if (frame.uStack_c4 != 0) {
      memcpy((void *)((int)&DAT_3fcb7fbc + 2),&frame.local_54,sVar16);
    }
    *(undefined1 *)((int)&DAT_3fcb7fbc + (int)frame.psStack_bc) = uVar10;
    *(char *)((int)&DAT_3fcb7fbc + frame.uStack_b8) = (char)uVar20;
    *(undefined1 *)((int)&DAT_3fcb7fbc + frame.uStack_b4) = uVar12;
    if (uVar23 != 0) {
      memcpy((void *)((int)&DAT_3fcb7fbc + uVar29),&DAT_3fca90f4,uVar15);
    }
  }
  DAT_3fcb48d2 = 0;
  DAT_3fcb7fb8 = sVar11;
  if ((*(int *)(param_1 + 0x40) != 0) && (uVar29 = (uint)*(ushort *)(param_1 + 0x2c), uVar29 != 0))
  {
    uVar20 = 0;
LAB_4203c45a:
    iVar6 = *(int *)(param_1 + 0x28) + (uVar20 & 0xff) * 0x20;
    uVar15 = uVar20 & 0xff;
    if ((*(char *)(iVar6 + 0x1c) != '\0') && (*(char *)(*(int *)(iVar6 + 0x18) + 5) == '\x03')) {
      uVar29 = (uint)*(ushort *)(param_1 + 0x1e);
      if (1 < uVar29) {
        uVar7 = 2;
        uVar23 = 0;
        bVar3 = false;
        do {
          pbVar26 = (byte *)(*(int *)(param_1 + 0x40) + uVar23);
          uVar14 = (uint)*pbVar26;
          if ((uVar14 < 2) || (uVar29 < uVar14 + uVar23)) break;
          bVar19 = pbVar26[1];
          if (bVar19 < 0xc) {
            if ((1U << (bVar19 & 0x1f) & 0x814) != 0) {
              if (bVar3) break;
              if (((bVar19 == 4 && 8 < uVar14) &&
                  (*(byte *)(*(int *)(param_1 + 0x40) + uVar7) == uVar15)) && (pbVar26[3] == 0)) {
                bVar3 = true;
              }
            }
          }
          else if ((bVar19 == 0x21) && (bVar3)) {
            if ((5 < uVar14) && (pbVar26[1] == 0x21)) {
              sVar11 = 0;
              if (pbVar26[5] == 0) goto LAB_4203c545;
              iVar6 = 0;
              goto LAB_4203c51f;
            }
            break;
          }
          uVar23 = uVar14 + uVar23 & 0xffff;
          uVar7 = uVar23 + 2;
        } while (uVar7 <= uVar29);
      }
      goto LAB_4203c551;
    }
    goto LAB_4203c5c4;
  }
LAB_4203c41d:
  memw();
  DAT_3fcb4993 = 1;
  fw_capture_control_requests(param_1);
  memw();
  DAT_3fcb4993 = 0;
  memw();
  uVar29 = (uint)DAT_3fcb8b5c;
  if ((DAT_3fcb499c == 3) ||
     (((DAT_3fcb7db4 = 0, DAT_3fcbb87c != 0x54c || (memw(), DAT_3fcb4995 != '\0')) ||
      (uVar20 = 0xffffffff, uVar29 < 9)))) {
LAB_4203c6ec:
    if (1 < uVar29) goto LAB_4203c6f2;
LAB_4203c79c:
    DAT_3fcb8b52 = 0;
    if ((1 < DAT_3fcb8b58) && (uVar29 = (uint)DAT_3fcb8b5a, 3 < uVar29)) {
      bVar3 = false;
      bVar19 = 1;
      bVar27 = 0;
      do {
        bVar18 = bVar19;
        uVar20 = 0;
LAB_4203c7f8:
        uVar15 = (uint)*(ushort *)(&DAT_3fcaa4fe + uVar20);
        if ((uVar15 < 4) || (uVar29 < uVar20 + uVar15)) goto LAB_4203c843;
        if (bVar27 != 0) goto LAB_4203c832;
        uVar14 = 2;
        uVar7 = 0xffffffff;
        bVar19 = 0;
        uVar23 = 0;
        bVar27 = 0;
        do {
          pbVar26 = &DAT_3fcaa4fc + uVar23 + uVar20;
          uVar22 = (uint)*pbVar26;
          bVar3 = uVar7 != 0xffffffff;
          if ((uVar22 < 2) || (uVar15 < uVar23 + uVar22)) break;
          bVar1 = pbVar26[1];
          if (bVar1 == 5) {
            if (6 < uVar22) {
              bVar3 = false;
              if (uVar7 != 0xffffffff) {
                bVar3 = true;
                bVar27 = bVar27 + 1;
              }
            }
          }
          else if ((bVar1 == 0xb) || (bVar1 == 4)) {
            if (bVar3 && bVar19 < bVar27) goto LAB_4203c8f8;
            if ((uVar22 < 9) || (bVar1 != 4)) goto LAB_4203c8ae;
            uVar7 = (uint)(byte)(&DAT_3fcaa4fc)[uVar14 + uVar20];
            bVar19 = pbVar26[4];
            bVar3 = true;
            bVar27 = 0;
          }
          else if (bVar1 == 2) {
            if (bVar3 && bVar19 < bVar27) goto LAB_4203c8f8;
LAB_4203c8ae:
            bVar3 = false;
            uVar7 = 0xffffffff;
          }
          uVar23 = uVar23 + uVar22 & 0xffff;
          uVar14 = uVar23 + 2;
        } while (uVar14 <= uVar15);
        if ((bVar19 < bVar27) && (bVar3)) {
LAB_4203c8f8:
          DAT_3fcb8b56 = bVar27;
          DAT_3fcb8b54 = 4;
          DAT_3fcb8b55 = (undefined1)uVar7;
          DAT_3fcb8b52 = 1;
          goto LAB_4203c90f;
        }
        bVar19 = bVar18 + 1;
        bVar3 = true;
        bVar27 = bVar18;
      } while (bVar19 < DAT_3fcb8b58);
LAB_4203c8eb:
      DAT_3fcb8b52 = 0;
    }
  }
  else {
    uVar15 = 0;
    do {
      if (((byte)(&DAT_3fcb8b60)[uVar15] < 2) || (uVar20 != 0xffffffff)) break;
      uVar20 = 0xffffffff;
      if (((&DAT_3fcb8b61)[uVar15] == '\x04') && ((&DAT_3fcb8b65)[uVar15] == '\x03')) {
        uVar20 = (uint)(byte)(&DAT_3fcb8b62)[uVar15];
      }
      uVar15 = (byte)(&DAT_3fcb8b60)[uVar15] + uVar15 & 0xffff;
    } while (uVar15 + 8 < uVar29);
    psVar9 = &DAT_3c046a08;
    if (uVar20 != 0xffffffff) {
      do {
        if (*psVar9 == DAT_3fcbb87a) {
          puVar24 = *(undefined1 **)(param_1 + 0x48);
          *puVar24 = 0xa1;
          puVar24[1] = 1;
          sVar11 = psVar9[1];
          puVar24[3] = 3;
          puVar24[2] = (char)sVar11;
          puVar24[4] = (char)uVar20;
          puVar24[5] = (char)(uVar20 >> 8);
          bVar19 = *(byte *)((int)psVar9 + 3);
          puVar24[6] = bVar19;
          puVar24[7] = 0;
          iVar6 = fw_usbh_control_transfer(param_1,puVar24,&DAT_3fca90f4);
          if (iVar6 == bVar19 + 8) {
            DAT_3fcb7db4 = (ushort)bVar19;
            memcpy(&DAT_3fcb7db8,&DAT_3fca90f4,(uint)bVar19);
          }
          else {
            fw_sub_42036398__gh_args3("intf %d calibration report 0x%02X not read (%d)",uVar20,(char)sVar11);
          }
        }
        psVar9 = psVar9 + 2;
      } while (psVar9 != (short *)&DAT_3c046a18);
      uVar29 = (uint)DAT_3fcb8b5c;
      goto LAB_4203c6ec;
    }
LAB_4203c6f2:
    uVar20 = 0xffffffff;
    uVar23 = 2;
    bVar27 = 0;
    uVar15 = 0;
    bVar19 = 0;
    do {
      uVar7 = (uint)(byte)(&DAT_3fcb8b60)[uVar15];
      bVar3 = uVar20 != 0xffffffff;
      if ((uVar7 < 2) || (uVar29 < uVar15 + uVar7)) break;
      cVar17 = (&DAT_3fcb8b61)[uVar15];
      if (cVar17 == '\x05') {
        if ((6 < uVar7) && (bVar3 = false, uVar20 != 0xffffffff)) {
          bVar27 = bVar27 + 1;
          bVar3 = true;
        }
      }
      else if ((cVar17 == '\v') || (cVar17 == '\x04')) {
        if (bVar3 && bVar19 < bVar27) goto LAB_4203c7b0;
        if ((uVar7 < 9) || (cVar17 != '\x04')) goto LAB_4203c772;
        bVar19 = (&DAT_3fcb8b64)[uVar15];
        uVar20 = (uint)(byte)(&DAT_3fcb8b60)[uVar23];
        bVar3 = true;
        bVar27 = 0;
      }
      else if (cVar17 == '\x02') {
        if (bVar3 && bVar19 < bVar27) goto LAB_4203c7b0;
LAB_4203c772:
        bVar3 = false;
        uVar20 = 0xffffffff;
      }
      uVar15 = uVar15 + uVar7 & 0xffff;
      uVar23 = uVar15 + 2;
    } while (uVar23 <= uVar29);
    if ((bVar27 <= bVar19) || (!bVar3)) goto LAB_4203c79c;
LAB_4203c7b0:
    DAT_3fcb8b56 = bVar27;
    DAT_3fcb8b54 = 4;
    DAT_3fcb8b55 = (undefined1)uVar20;
    DAT_3fcb8b52 = 1;
  }
LAB_4203c90f:
  memw();
  if ((((DAT_3fcb499c == 1) && (memw(), DAT_3fcbb88c == '\0')) && (memw(), DAT_3fcbb876 == '\0')) &&
     ((DAT_3fcb8b58 == 1 && (memw(), DAT_3fcb4995 == '\0')))) {
    fw_host_gamepad_restart(param_1);
  }
LAB_4203c965:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
LAB_4203be4c:
  frame.uStack_b0 = frame.uStack_b0 + 1 & 0xff;
  *psVar25 = *psVar9;
  if (frame.uStack_b0 == ((uVar20 >> 1) - 1 & 0xff)) goto LAB_4203be81;
  psVar9 = psVar9 + 1;
  psVar25 = psVar25 + 1;
  if (iVar8 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) goto LAB_4203be81;
  iVar8 = iVar8 + -1;
  goto LAB_4203be4c;
LAB_4203c51f:
  do {
    if (uVar14 < iVar6 + 9U) break;
    if (pbVar26[iVar6 + 6] == 0x22) {
      sVar11 = *(short *)(pbVar26 + iVar6 + 7);
      iVar6 = (int)sVar11;
      if (0x7ff < (ushort)(sVar11 - 1U)) {
LAB_4203c545:
        iVar6 = 0x800;
      }
      goto LAB_4203c556;
    }
    iVar6 = iVar6 + 3;
  } while (iVar6 != (uint)pbVar26[5] * 3);
LAB_4203c551:
  iVar6 = 0x800;
  sVar11 = 0;
LAB_4203c556:
  iVar8 = fw_hid_fetch_report_descriptor(param_1,uVar15,iVar6);
  if (iVar8 + 4U < 2) goto LAB_4203c41d;
  if ((iVar8 < 8) && (iVar8 != -8)) {
    uVar29 = (uint)*(ushort *)(param_1 + 0x2c);
  }
  else {
    iVar6 = fw_hid_store_report_descriptor__gh_args4_r32(uVar15,iVar8,iVar6,sVar11);
    bVar19 = DAT_3fcb48d2;
    uVar15 = (uint)DAT_3fcb48d2;
    (&DAT_3fcb48cc)[uVar15] = (char)uVar20;
    uVar5 = 0;
    if (0 < iVar6) {
      uVar5 = fw_hid_max_input_report_size__gh_args0();
    }
    DAT_3fcb48d2 = bVar19 + 1;
    uVar29 = (uint)*(ushort *)(param_1 + 0x2c);
    (&DAT_3fcb48c0)[uVar15] = uVar5;
  }
LAB_4203c5c4:
  uVar20 = uVar20 + 1 & 0xffff;
  if ((uVar29 <= uVar20) || (5 < DAT_3fcb48d2)) goto LAB_4203c41d;
  goto LAB_4203c45a;
LAB_4203c832:
  uVar20 = uVar20 + uVar15 & 0xffff;
  bVar27 = bVar27 - 1;
  if (uVar29 < uVar20 + 4) {
LAB_4203c843:
    if (!bVar3) goto LAB_4203c90f;
    goto LAB_4203c8eb;
  }
  goto LAB_4203c7f8;
}

/* Native entry 0x4203ca98. 2 conflicting call view(s).
 * SHA-256 72dc0540b990bc8f1c47fac35e61f7916c9123ceafdb850688eac4a5faf6c371 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ca98 FUN_4203ca98 */

void fw_sub_4203ca98(char param_1)
{
  int iVar1;
  int iVar2;

  iVar1 = DAT_3fcbb8e4;
  memw();
  DAT_3fcbb8ea = param_1;
  if (param_1 == '\0') {
    memw();
    memw();
    if ((DAT_3fcbb8e4 != 0) && (iVar2 = fw_xQueueSemaphoreTake__gh_args1(DAT_3fcbb8e4), iVar2 == 1)) {
      memw();
      if ((DAT_3fcbb8e9 != '\0') && (DAT_3fcbb88e != '\0')) {
        memw();
        if (DAT_3fcbb8ea == '\0') {
          fw_host_send_clone_snapshot();
        }
        else {
          memw();
          DAT_3fcbb8e9 = '\x01';
        }
      }
      fw_xQueueGenericSend__gh_args3(iVar1,0,0);
    }
  }
  else {
    fw_sub_4202fbb8();
    memw();
    memw();
  }
  return;
}

/* Native entry 0x4203cb1c. 0 conflicting call view(s).
 * SHA-256 8b0f0525434a9bbeb818d7405cca55c7e6c41d0556605e6dcf2e3a2eece9079e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203cb1c FUN_4203cb1c */

undefined1 fw_get_4203cb1c(void)
{
  memw();
  return DAT_3fcb49a1;
}

/* Native entry 0x4203cc18. 1 conflicting call view(s).
 * SHA-256 dc18b4a90b089715bf65807c923f258838df8a20325d31a45fa9ca46d64e8ac9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203cc18 FUN_4203cc18 */

/* WARNING: Removing unreachable block (ram,0x4203ccaa) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4203cc18(void)
{
  int iVar1;
  undefined8 uVar2;

  iVar1 = DAT_3fcb3174;
  memw();
  memw();
  uVar2 = fw_esp_timer_get_time();
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fca60b0,0xffffffff);
  memw();
  if (DAT_3fcb4971 == '\0') {
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fca60b0);
  }
  else {
    memw();
    DAT_3fcb4971 = '\0';
    memw();
    DAT_3fcb4970 = 1;
    DAT_3fcb4968 = (int)uVar2;
    DAT_3fcb496c = (int)((ulonglong)uVar2 >> 0x20);
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fca60b0);
    if (DAT_3fcb49a4 != 0) {
      fw_vTaskGenericNotifyGiveFromISR__gh_args0();
    }
  }
  memw();
  memw();
  if (iVar1 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4203ccc8. 11 conflicting call view(s).
 * SHA-256 0541ccde35aa60871ac246b9c7bd9de22c2ce6ca61594c0acd45ab235ebe923d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ccc8 FUN_4203ccc8 */

void fw_host_recover_capture_enumeration(void)
{
  int iVar1;
  int iVar2;
  /* gh_abi.at_4203ccc8_extraout_a3 is an unresolved call output. */
  undefined8 uVar3;

  memw();
  if ((DAT_3fcb499c == 2) && (DAT_3fcb937d != '\0')) {
    uVar3 = fw_esp_timer_get_time();
    iVar1 = DAT_3fcb4998;
    memw();
    iVar2 = __divdi3((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),1000,0);
    if (6000 < (uint)(iVar2 - iVar1)) {
      memw();
      DAT_3fcb499c = 0;
      fw_sub_42036398__gh_args1("the pad didn\'t restart; presented as it is");
      if (DAT_3fcb937c == '\0') {
        fw_esp_timer_start_once(DAT_3fcb9378,gh_abi.at_4203ccc8_extraout_a3,15000,0);
      }
    }
  }
  memw();
  if ((((DAT_3fcb4996 != '\0') && (DAT_3fcbb880 != 0)) && (memw(), DAT_3fcbb8ea == '\0')) &&
     (((memw(), DAT_3fcbb868 == '\0' && (memw(), DAT_3fcbb88c == '\0')) &&
      (memw(), DAT_3fcbb876 == '\0')))) {
    fw_sub_42036398__gh_args1("enumerating the device again, as a bus reset left it unconfigured");
    fw_host_schedule_reenumeration(0);
  }
  memw();
  if (((DAT_3fcb4995 != '\0') && (memw(), DAT_3fcb4993 == '\0')) &&
     (((DAT_3fcbb880 != 0 &&
       (((memw(), DAT_3fcbb8ea == '\0' && (memw(), DAT_3fcbb868 == '\0')) &&
        (memw(), DAT_3fcbb88c == '\0')))) && (memw(), DAT_3fcbb876 == '\0')))) {
    memw();
    DAT_3fcb4995 = DAT_3fcbb876;
    fw_sub_42036398__gh_args1("EP0 stopped answering during capture; enumerating the device again");
    memw();
    if ((DAT_3fcb4992 == '\0') && (DAT_3fcb937c != '\0')) {
      fw_host_schedule_reenumeration(1);
    }
    else {
      memw();
      DAT_3fcb4992 = '\x01';
      memw();
      DAT_3fcbb868 = '\x01';
      memw();
      DAT_3fcb4991 = 1;
      memw();
      DAT_3fcbb88d = DAT_3fcb8b57;
      fw_xQueueGenericSend__gh_args3(DAT_3fcbb880,0,0);
    }
  }
  memw();
  if (DAT_3fcbb88c != '\0') {
    uVar3 = fw_esp_timer_get_time();
    iVar1 = DAT_3fcbb884;
    memw();
    iVar2 = __divdi3((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),1000,0);
    if (6000 < (uint)(iVar2 - iVar1)) {
      memw();
      DAT_3fcbb88c = '\0';
      memw();
      DAT_3fcbb88d = 0;
      memw();
      DAT_3fcbb869 = 0;
      fw_link_send_wait100__gh_args3(0x12,0,0);
      fw_sub_42036398__gh_args2("configuration switch did not land in %ums; back to the first configuration",6000
                  );
    }
  }
  memw();
  if (DAT_3fcbb876 != '\0') {
    uVar3 = fw_esp_timer_get_time();
    iVar1 = DAT_3fcbb86c;
    memw();
    iVar2 = __divdi3((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),1000,0);
    if (3000 < (uint)(iVar2 - iVar1)) {
      memw();
      memw();
      if (DAT_3fcbb876 == '\x01') {
        fw_sub_42036398__gh_args4("pre-capture of configuration %u did not land in %ums; %s",DAT_3fcbb875,3000,
                     "back to the first");
        memw();
        DAT_3fcbb876 = '\x02';
        memw();
        DAT_3fcbb88d = 0;
        uVar3 = fw_esp_timer_get_time();
        DAT_3fcbb86c = __divdi3((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),1000,0);
        memw();
        if (DAT_3fcbb880 != 0) {
          fw_xQueueGenericSend__gh_args3(DAT_3fcbb880,0,0);
        }
      }
      else {
        fw_sub_42036398__gh_args4("pre-capture of configuration %u did not land in %ums; %s",DAT_3fcbb875,3000,
                     "abandoned");
        memw();
        DAT_3fcbb876 = '\0';
        memw();
        DAT_3fcbb88d = 0;
        memw();
        DAT_3fcbb869 = 0;
        fw_link_send_wait100__gh_args3(0x12,0,0);
      }
    }
  }
  iVar1 = DAT_3fcb9860;
  memw();
  if (DAT_3fcb9860 != 0) {
    uVar3 = fw_esp_timer_get_time();
    iVar2 = __divdi3((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),1000,0);
    if (((7999 < (uint)(iVar2 - iVar1)) && (DAT_3fcb985c < 3)) &&
       ((memw(), DAT_3fcb9860 != 0 &&
        (((memw(), DAT_3fcbb868 == '\0' && (memw(), DAT_3fcbb88c == '\0')) &&
         (memw(), DAT_3fcbb876 == '\0')))))) {
      DAT_3fcb985c = DAT_3fcb985c + 1;
      memw();
      DAT_3fcb9860 = iVar2;
      fw_sub_42036398__gh_args4("enumerate stuck >%dms -> host-stack restart %d/%d",8000,DAT_3fcb985c,3);
      fw_host_block_frame_interval_updates();
      fw_usbh_deinitialize(0);
      fw_vTaskDelay(0x32);
      fw_usbh_initialize(0,&SOC_DPORT_USB_BASE,fw_usb_host_event_callback);
      fw_sub_420336f8();
    }
  }
  return;
}

/* Native entry 0x4203d038. 0 conflicting call view(s).
 * SHA-256 55f329291186b62db0a1a78d9ac71e29a776bb690101af8c2c93576b9f9729f4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d038 FUN_4203d038 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_sub_4203d038(int param_1, byte param_2)
{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  if ((param_2 & 0xf) != 0) {
    uVar6 = 0;
    do {
      iVar3 = *(int *)(param_1 + 0x28);
      memw();
      uVar1 = *(ushort *)(param_1 + 0x2c);
      memw();
      if (((iVar3 != 0) && (*(int *)(param_1 + 0x28) == iVar3)) && ((uVar6 & 0xffff) < (uint)uVar1))
      {
        iVar3 = iVar3 + (uVar6 & 0xffff) * 0x20;
        uVar4 = (uint)*(byte *)(iVar3 + 0x1c);
        if (uVar4 != 0) {
          iVar3 = *(int *)(iVar3 + 0x18);
          iVar5 = uVar4 * 0x10 + iVar3;
          do {
            uVar4 = (uint)*(byte *)(iVar3 + 4);
            if (uVar4 != 0) {
              iVar2 = *(int *)(iVar3 + 0xc);
              do {
                uVar4 = uVar4 - 1;
                if ((((*(byte *)(iVar2 + 3) & 3) == 0) && ((*(byte *)(iVar2 + 2) & 0xf) != 0)) &&
                   (((*(ushort *)(iVar2 + 4) & 0x7ff) != 0 &&
                    (((*(byte *)(iVar2 + 2) ^ param_2) & 0xf) == 0)))) {
                  return iVar2;
                }
                iVar2 = iVar2 + 7;
              } while (uVar4 != 0);
            }
            iVar3 = iVar3 + 0x10;
          } while (iVar3 != iVar5);
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != 0x100);
  }
  return 0;
}

/* Native entry 0x4203d96c. 0 conflicting call view(s).
 * SHA-256 67e46e458195974535d3a1b7c838f2459c5b696c9c0be4818efdb6ad6e01baaf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d96c FUN_4203d96c */

byte fw_sub_4203d96c(int param_1, int param_2)
{
  byte bVar1;
  byte bVar2;
  byte bVar3;

  bVar1 = *(byte *)(param_2 + 4);
  bVar2 = *(byte *)(param_1 + 4);
  if (bVar1 == 0xfb) {
    bVar3 = bVar2 == 0xfb;
  }
  else {
    bVar3 = -((0xf6 < bVar2) + -1) | bVar2 == 0xfa;
    if (bVar1 < 0xfc) {
      if (bVar1 == 0xf8) {
        bVar3 = 0;
        if ((bVar2 == 0xf8) && (*(char *)(param_1 + 5) == *(char *)(param_2 + 5))) {
          bVar3 = *(char *)(param_1 + 6) == *(char *)(param_2 + 6);
        }
      }
      else if (bVar1 == 0xf9) {
        if (((bVar2 == 0xf9) && (*(char *)(param_1 + 5) == *(char *)(param_2 + 5))) &&
           (*(char *)(param_2 + 6) == *(char *)(param_1 + 6))) {
          if (*(char *)(param_2 + 6) == '\n') {
            bVar3 = bVar3 | ((*(ushort *)(param_1 + 10) ^ *(ushort *)(param_2 + 10)) & 0xff) == 0;
          }
          else {
            bVar3 = 1;
          }
        }
      }
      else if (bVar1 == 0xf7) {
        bVar3 = bVar2 == 0xf7;
      }
    }
    else if (bVar1 == 0xfd) {
      if (bVar2 == 0xfd) {
        bVar3 = bVar3 | *(char *)(param_1 + 5) == *(char *)(param_2 + 5);
      }
    }
    else {
      bVar3 = -((0xfd < bVar1) + -1) & bVar2 == 0xfc;
    }
  }
  return bVar3;
}

/* Native entry 0x4203da5c. 2 conflicting call view(s).
 * SHA-256 3a6e5e82ce6af5593998782f6214c4cc2013bd8caca49fa4b146de08464fcd91 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203da5c FUN_4203da5c */

/* WARNING: Removing unreachable block (ram,0x4203df5b) */
/* WARNING: Removing unreachable block (ram,0x4203e0d5) */
/* WARNING: Removing unreachable block (ram,0x4203de81) */
/* WARNING: Removing unreachable block (ram,0x4203df74) */
/* WARNING: Removing unreachable block (ram,0x4203df4c) */
/* WARNING: Removing unreachable block (ram,0x4203e042) */
/* WARNING: Removing unreachable block (ram,0x4203e035) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4203da5c(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x80. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_7c[4];
      uint uStack_7c;
      uint uStack_78;
      uint uStack_74;
      int iStack_70;
      int iStack_6c;
      uint uStack_68;
      int iStack_64;
      int iStack_60;
      int iStack_5c;
      uint uStack_58;
      uint uStack_54;
      byte pad_1_uStack_4c[4];
      uint uStack_4c;
      uint uStack_48;
      byte pad_1_uStack_38[12];
      undefined4 uStack_38;
      float fStack_34;
      float fStack_30;
      float fStack_2c;
      float fStack_28;
      undefined4 uStack_24;
    };
  } __attribute__((aligned(8))) frame;
  float fVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  float fVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  byte bVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined8 uVar20;
  longlong lVar21;
  longlong lVar22;

  memw();
  memw();
  frame.uStack_24 = DAT_3fcb3174;
  fw_log_watchdog_subscription();
  frame.uStack_54 = 0;
  frame.iStack_60 = 0;
  frame.uStack_4c = 0;
  frame.iStack_70 = 0;
  frame.uStack_58 = 0;
  frame.iStack_64 = 0;
  frame.uStack_48 = 0;
  frame.iStack_6c = 0;
  bVar13 = 0;
  frame.uStack_7c = 0;
  uVar20 = CONCAT44(DAT_3fcc42c4,DAT_3fcc42c0);
LAB_4203da91:
  do {
    while( true ) {
      DAT_3fcc42c4 = (int)((ulonglong)uVar20 >> 0x20);
      DAT_3fcc42c0 = (uint)uVar20;
      fw_worker_watchdog_feed();
      memw();
      if (DAT_3fcc42c9 != '\0') {
        memw();
        DAT_3fcc42ca = '\0';
        DAT_3fcc43fc = 0;
        DAT_3fcc43fe = 0;
        fw_xPortEnterCriticalTimeout(&DAT_3fca6140,0xffffffff);
        DAT_3fcc42b4 = 0;
        memw();
        DAT_3fcc42c9 = '\0';
        DAT_3fcc42b0 = 0;
        memw();
        DAT_3fcc5648 = '\0';
        DAT_3fcc42ac = 0;
        memw();
        DAT_3fcc42a8 = 0;
        DAT_3fcc4288 = 0;
        DAT_3fcc428c = 0;
        DAT_3fcc4290 = 0;
        DAT_3fcc4294 = 0;
        DAT_3fcc4274 = DAT_3fcc4274 + 1;
        memw();
        DAT_3fcc4298 = 0;
        DAT_3fcc429c = 0;
        DAT_3fcc42a0 = 0;
        DAT_3fcc42a4 = 0;
        DAT_3fcc4278 = 0;
        DAT_3fcc427c = 0;
        DAT_3fcc4280 = 0;
        DAT_3fcc4284 = 0;
        fw_vPortExitCritical(&DAT_3fca6140);
        DAT_3fcc4400 = '\0';
        memw();
        memw();
        DAT_3fcc3a6c = DAT_3fcc3a70;
        fw_sub_42019b3c(&DAT_3fcc7ad0,&DAT_3fcc8d10);
        DAT_3fcc43d8 = fw_sub_4037b6b0;
        DAT_3fcc43dc = 0;
        DAT_3fcc43e0 = 0;
        DAT_3fcc43e4 = 0;
        DAT_3fcc43e8 = 0;
        DAT_3fcc43ec = 0;
        DAT_3fcc43ee = 0;
        _DAT_3fcc43f0 = 0;
        DAT_3fcc43f4 = 0;
        DAT_3fcc43f8 = 0;
        fw_motion_filter_reset(&DAT_3fcc42d8);
      }
      fw_xPortEnterCriticalTimeout(&DAT_3fca6140,0xffffffff);
      cVar6 = DAT_3fcc42c8;
      memw();
      memw();
      DAT_3fcc42c8 = '\0';
      fw_vPortExitCritical(&DAT_3fca6140);
      if (cVar6 != '\0') {
        memw();
        DAT_3fcc42ca = '\0';
        memw();
        memw();
        DAT_3fcc3a6c = DAT_3fcc3a70;
        fw_sub_42019b3c(&DAT_3fcc7ad0,&DAT_3fcc8d10);
        DAT_3fcc43fc = 0;
        DAT_3fcc43fe = 0;
        DAT_3fcc43d8 = fw_sub_4037b6b0;
        DAT_3fcc43dc = 0;
        DAT_3fcc43e0 = 0;
        DAT_3fcc43e4 = 0;
        DAT_3fcc43e8 = 0;
        DAT_3fcc43ec = 0;
        DAT_3fcc43ee = 0;
        _DAT_3fcc43f0 = 0;
        DAT_3fcc43f4 = 0;
        DAT_3fcc43f8 = 0;
      }
      memw();
      if (DAT_3fcc42ce != '\0') break;
      if ((DAT_3fcc4400 != '\0') && (memw(), DAT_3fcc42c9 == '\0')) {
        DAT_3fcc4400 = DAT_3fcc42c9;
        iVar2 = fw_sub_4037c0f0(&DAT_3fcc4408,(int)DAT_3fcc4404,(int)DAT_3fcc4402);
        if (iVar2 == 0) {
          memcpy(&DAT_3fcc5650,&DAT_3fcc4408,0x1240);
          memw();
          DAT_3fcc5648 = '\x01';
        }
      }
      fw_sub_4037b944();
      memw();
      memw();
      if (DAT_3fcc3a6c == DAT_3fcc3a70) {
LAB_4203ebad:
        if (DAT_3fcc43ee != 0) goto LAB_4203ebb2;
        fw_ulTaskGenericNotifyTake(0,1,0x32);
        uVar20 = CONCAT44(DAT_3fcc42c4,DAT_3fcc42c0);
      }
      else {
LAB_4203ebb2:
        fw_vTaskDelay(1);
        uVar20 = CONCAT44(DAT_3fcc42c4,DAT_3fcc42c0);
      }
    }
    memw();
    if (DAT_3fcc42ca == '\0') {
      fw_sub_4037b944();
      if ((DAT_3fcc4400 != '\0') && (memw(), DAT_3fcc42c9 == '\0')) {
        DAT_3fcc4400 = DAT_3fcc42c9;
        iVar2 = fw_sub_4037c0f0(&DAT_3fcc4408,(int)DAT_3fcc4404,(int)DAT_3fcc4402);
        if (iVar2 == 0) {
          memcpy(&DAT_3fcc5650,&DAT_3fcc4408,0x1240);
          memw();
          DAT_3fcc5648 = '\x01';
        }
      }
      fw_xPortEnterCriticalTimeout(&DAT_3fca6140,0xffffffff);
      uVar10 = DAT_3fcc42b4;
      uVar7 = DAT_3fcc42b0;
      uVar16 = DAT_3fcc42ac;
      uVar3 = DAT_3fcc42a8;
      iVar9 = DAT_3fcc427c + DAT_3fcc4278;
      iVar2 = DAT_3fcc4284 + DAT_3fcc4280;
      fw_vPortExitCritical(&DAT_3fca6140);
      if (((((((uVar10 == 0 && uVar7 == 0) && uVar16 == 0) && uVar3 == 0) && iVar9 == 0) &&
            iVar2 == 0) || (memw(), DAT_3fcc5648 == '\0')) || (memw(), DAT_3fcc42c9 != '\0')) {
        do {
          iVar2 = fw_xQueueSemaphoreTake(DAT_3fcc42b8,0);
        } while (iVar2 == 1);
        memw();
        memw();
        if (DAT_3fcc3a70 == DAT_3fcc3a6c) goto LAB_4203ebad;
        goto LAB_4203ebb2;
      }
    }
    iVar2 = fw_xQueueSemaphoreTake(DAT_3fcc42b8,0);
    if (iVar2 == 1) {
      frame.uStack_7c = frame.uStack_7c + 1;
      if (0x1f < frame.uStack_7c) {
        fw_vTaskDelay__gh_args0();
        goto LAB_4203dd09;
      }
    }
    else {
      fw_xQueueSemaphoreTake(DAT_3fcc42b8,10);
LAB_4203dd09:
      frame.uStack_7c = 0;
    }
    uVar20 = CONCAT44(DAT_3fcc42c4,DAT_3fcc42c0);
    memw();
    if (DAT_3fcc42ca != '\0') {
LAB_4203ddec:
      DAT_3fcc42c4 = (int)((ulonglong)uVar20 >> 0x20);
      DAT_3fcc42c0 = (uint)uVar20;
      memw();
      memw();
      if ((DAT_3fcc3a28 + 1 & 7) != DAT_3fcc3a24) {
        fw_sub_4037b7a0();
        lVar21 = fw_esp_timer_get_time();
        uVar5 = (uint)((ulonglong)lVar21 >> 0x20);
        uVar4 = (uint)lVar21;
        fw_xPortEnterCriticalTimeout(&DAT_3fca6140,0xffffffff);
        uVar16 = DAT_3fcc42ac;
        uVar3 = DAT_3fcc42a8;
        iVar12 = DAT_3fcc42a4;
        uVar10 = DAT_3fcc42a0;
        iVar9 = DAT_3fcc429c;
        uVar7 = DAT_3fcc4298;
        iVar2 = DAT_3fcc4274;
        lVar22 = CONCAT44(DAT_3fcc429c,DAT_3fcc4298);
        memw();
        fw_vPortExitCritical(&DAT_3fca6140);
        if (uVar7 != 0 || iVar9 != 0) {
          uVar17 = uVar5 - 1;
          if (uVar4 != 0) {
            uVar17 = uVar5;
          }
          if ((uVar16 == 0) || ((int)(uVar5 | uVar17) < 0)) {
LAB_4203df6a:
            if ((-1 < (int)(uVar5 | uVar17) && lVar21 < lVar22) && (uVar3 != 0)) {
              uVar19 = (uVar5 - iVar12) - (uint)(uVar4 < uVar10);
              uVar17 = uVar19 - 1;
              if (uVar4 != uVar10) {
                uVar17 = uVar19;
              }
              iVar11 = uVar7 - uVar10;
              frame.uStack_78 = uVar4 - uVar10;
              uVar18 = (iVar9 - iVar12) - (uint)(uVar7 < uVar10);
              if (-1 < (int)(uVar19 | uVar17)) {
                uVar7 = uVar18 - 1;
                if (iVar11 != 0) {
                  uVar7 = uVar18;
                }
                if (-1 < (int)(uVar18 | uVar7)) goto LAB_4203dfc9;
              }
              uVar3 = 0;
            }
          }
          else {
            if (lVar22 <= lVar21) goto LAB_4203e04c;
            uVar19 = (uVar5 - iVar12) - (uint)(uVar4 < uVar10);
            uVar14 = uVar19 - 1;
            if (uVar4 != uVar10) {
              uVar14 = uVar19;
            }
            uVar18 = (iVar9 - iVar12) - (uint)(uVar7 < uVar10);
            frame.uStack_78 = uVar4 - uVar10;
            iVar11 = uVar7 - uVar10;
            if ((int)(uVar19 | uVar14) < 0) {
LAB_4203df68:
              uVar16 = 0;
              goto LAB_4203df6a;
            }
            uVar14 = uVar18 - 1;
            if (iVar11 != 0) {
              uVar14 = uVar18;
            }
            if ((int)(uVar18 | uVar14) < 0) goto LAB_4203df68;
            iVar9 = uVar19 * uVar16 + ((int)uVar16 >> 0x1f) * frame.uStack_78 +
                    (int)((ulonglong)frame.uStack_78 * (ulonglong)uVar16 >> 0x20);
            if (iVar9 < 0) {
              uVar7 = -((int)uVar18 >> 0x1f) + iVar11;
              iVar12 = uVar18 + (uVar7 < (uint)-((int)uVar18 >> 0x1f));
              iVar15 = -(iVar12 >> 1);
              iVar12 = (int)(CONCAT44(iVar12,uVar7) >> 1);
              uVar7 = frame.uStack_78 * uVar16 - iVar12;
              if (iVar12 != 0) {
                iVar15 = iVar15 + -1;
              }
              lVar22 = __divdi3(uVar7,iVar15 + iVar9 + (uint)(uVar7 < (uint)-iVar12));
            }
            else {
              uVar7 = (uint)(CONCAT44(uVar18,iVar11) >> 1);
              uVar10 = uVar7 + frame.uStack_78 * uVar16;
              lVar22 = __divdi3(uVar10,((int)uVar18 >> 1) + iVar9 + (uint)(uVar10 < uVar7));
            }
            if ((int)uVar16 < 1) {
              if ((int)uVar16 < lVar22) goto LAB_4203df5e;
            }
            else if (lVar22 < (int)uVar16) {
LAB_4203df5e:
              uVar16 = (uint)lVar22;
            }
            if (uVar3 == 0) goto LAB_4203e04c;
LAB_4203dfc9:
            iVar9 = ((int)uVar3 >> 0x1f) * frame.uStack_78 + uVar19 * uVar3 +
                    (int)((ulonglong)uVar3 * (ulonglong)frame.uStack_78 >> 0x20);
            if (iVar9 < 0) {
              uVar7 = -((int)uVar18 >> 0x1f) + iVar11;
              iVar12 = uVar18 + (uVar7 < (uint)-((int)uVar18 >> 0x1f));
              iVar11 = -(iVar12 >> 1);
              iVar12 = (int)(CONCAT44(iVar12,uVar7) >> 1);
              uVar7 = uVar3 * frame.uStack_78 - iVar12;
              if (iVar12 != 0) {
                iVar11 = iVar11 + -1;
              }
              lVar22 = __divdi3(uVar7,iVar11 + iVar9 + (uint)(uVar7 < (uint)-iVar12));
            }
            else {
              uVar7 = (uint)(CONCAT44(uVar18,iVar11) >> 1);
              uVar10 = uVar7 + uVar3 * frame.uStack_78;
              lVar22 = __divdi3(uVar10,((int)uVar18 >> 1) + iVar9 + (uint)(uVar10 < uVar7));
            }
            if ((int)uVar3 < 1) {
              if ((int)uVar3 < lVar22) goto LAB_4203e045;
            }
            else if (lVar22 < (int)uVar3) {
LAB_4203e045:
              uVar3 = (uint)lVar22;
            }
          }
        }
LAB_4203e04c:
        fw_xPortEnterCriticalTimeout(&DAT_3fca6140,0xffffffff);
        memw();
        if ((DAT_3fcc42c8 == '\0') && (memw(), DAT_3fcc42c9 == '\0')) {
          memw();
          if (DAT_3fcc4274 != iVar2) {
            uVar16 = 0;
            uVar3 = 0;
          }
          DAT_3fcc42ac = DAT_3fcc42ac - uVar16;
          DAT_3fcc42a8 = DAT_3fcc42a8 - uVar3;
          if (DAT_3fcc42ac == 0 && DAT_3fcc42a8 == 0) {
            DAT_3fcc4298 = 0;
            DAT_3fcc429c = 0;
            lVar22 = 0;
          }
          else {
            lVar22 = CONCAT44(DAT_3fcc42a4,DAT_3fcc42a0);
            if ((DAT_3fcc4298 != 0 || DAT_3fcc429c != 0) &&
               (lVar22 = CONCAT44(DAT_3fcc42a4,DAT_3fcc42a0),
               CONCAT44(DAT_3fcc42a4,DAT_3fcc42a0) < lVar21)) {
              lVar22 = lVar21;
            }
          }
          DAT_3fcc42a4 = (int)((ulonglong)lVar22 >> 0x20);
          DAT_3fcc42a0 = (uint)lVar22;
          uVar16 = uVar16 + DAT_3fcc42b4;
          iVar2 = (int)uVar16 >> 0x1f;
          uVar7 = DAT_3fcc4288 + DAT_3fcc428c;
          uVar3 = uVar3 + DAT_3fcc42b0;
          uVar10 = (((((int)uVar7 >> 0x1f) - iVar2) - (uint)(uVar7 < uVar16)) -
                   ((int)DAT_3fcc42ac >> 0x1f)) - (uint)(uVar7 - uVar16 < DAT_3fcc42ac);
          uVar7 = (uVar7 - uVar16) - DAT_3fcc42ac;
          if ((int)uVar16 < 1) {
            if (uVar16 != 0) {
              if ((0 < (int)uVar10) || ((uVar10 == 0 && (uVar7 != 0)))) {
                uVar7 = 0;
                uVar10 = 0;
              }
              uVar17 = uVar7 + 0x1000;
              iVar9 = uVar10 + (uVar17 < 0x1000);
              if ((0 < iVar9) || ((iVar9 == 0 && (uVar17 != 0)))) {
                iVar9 = (uVar10 ^ 0xffffffff) - (uint)(0xfffff000 < uVar7);
                if ((iVar9 < iVar2) || ((iVar2 == iVar9 && (-(uVar7 + 0x1000) < uVar16))))
                goto LAB_4203e219;
                uVar7 = -uVar17;
                iVar2 = (iVar2 - ((int)uVar7 >> 0x1f)) - (uint)(uVar16 < uVar7);
                frame.uStack_74 = uVar16 + uVar17;
                if ((iVar2 < -1) || ((iVar2 == -1 && (frame.uStack_74 < 0xe0000000)))) {
                  frame.uStack_74 = 0xe0000000;
                }
                goto LAB_4203e201;
              }
              frame.uStack_74 = (uint)((int)uVar16 < -0x20000000) * -0x20000000 +
                          ((int)uVar16 >= -0x20000000) * uVar16;
              goto LAB_4203e1ae;
            }
            iVar2 = 0;
            frame.uStack_78 = 0;
            frame.uStack_74 = 0;
          }
          else if (((int)uVar10 < 1) && ((uVar10 != 0 || (uVar7 < 0x1000)))) {
            if ((int)uVar10 < 0) {
              uVar10 = 0;
              uVar7 = uVar10;
            }
            uVar17 = uVar7 - 0x1000;
            iVar9 = -(uint)(0x1000 < uVar7) - uVar10;
            uVar7 = -uVar17;
            if ((iVar2 < iVar9) || ((iVar9 == iVar2 && (uVar16 < uVar7)))) {
LAB_4203e219:
              iVar2 = 0;
              frame.uStack_78 = 0;
              frame.uStack_74 = 0;
            }
            else {
              frame.uStack_74 = uVar16 + uVar17;
              if ((0 < (int)((iVar2 - iVar9) - (uint)(uVar16 < uVar7))) ||
                 ((iVar2 - iVar9 == (uint)(uVar16 < uVar7) && (0x20000000 < frame.uStack_74)))) {
                frame.uStack_74 = 0x20000000;
              }
LAB_4203e201:
              iVar2 = frame.uStack_74 - (uVar16 + uVar17);
              frame.uStack_78 = iVar2 >> 0x1f;
              uVar16 = uVar7;
            }
          }
          else {
            frame.uStack_74 = ((int)uVar16 < 0x20000000) * uVar16 +
                        (uint)((int)uVar16 >= 0x20000000) * 0x20000000;
LAB_4203e1ae:
            iVar2 = frame.uStack_74 - uVar16;
            frame.uStack_78 = iVar2 >> 0x1f;
            uVar16 = 0;
          }
          iVar9 = (int)uVar3 >> 0x1f;
          uVar7 = DAT_3fcc4290 + DAT_3fcc4294;
          uVar10 = (((((int)uVar7 >> 0x1f) - iVar9) - (uint)(uVar7 < uVar3)) -
                   ((int)DAT_3fcc42a8 >> 0x1f)) - (uint)(uVar7 - uVar3 < DAT_3fcc42a8);
          uVar7 = (uVar7 - uVar3) - DAT_3fcc42a8;
          frame.uStack_68 = uVar16;
          if ((int)uVar3 < 1) {
            if (uVar3 != 0) {
              if ((0 < (int)uVar10) || ((uVar10 == 0 && (uVar7 != 0)))) {
                uVar7 = 0;
                uVar10 = 0;
              }
              uVar17 = uVar7 + 0x1000;
              iVar12 = uVar10 + (uVar17 < 0x1000);
              if ((0 < iVar12) || ((iVar12 == 0 && (uVar17 != 0)))) {
                iVar12 = (uVar10 ^ 0xffffffff) - (uint)(0xfffff000 < uVar7);
                if ((iVar12 < iVar9) || ((iVar9 == iVar12 && (-(uVar7 + 0x1000) < uVar3))))
                goto LAB_4203e308;
                uVar7 = -uVar17;
                iVar9 = (iVar9 - ((int)uVar7 >> 0x1f)) - (uint)(uVar3 < uVar7);
                DAT_3fcc42b0 = uVar3 + uVar17;
                if ((iVar9 < -1) || ((iVar9 == -1 && (DAT_3fcc42b0 < 0xe0000000)))) {
                  DAT_3fcc42b0 = 0xe0000000;
                }
                goto LAB_4203e33e;
              }
              DAT_3fcc42b0 = (uint)((int)uVar3 < -0x20000000) * -0x20000000 +
                             ((int)uVar3 >= -0x20000000) * uVar3;
              goto LAB_4203e2da;
            }
            iVar9 = 0;
            DAT_3fcc42b0 = 0;
            frame.iStack_5c = 0;
          }
          else if (((int)uVar10 < 1) && ((uVar10 != 0 || (uVar7 < 0x1000)))) {
            if ((int)uVar10 < 0) {
              uVar10 = 0;
              uVar7 = uVar10;
            }
            iVar12 = -(uint)(0x1000 < uVar7) - uVar10;
            uVar17 = uVar7 - 0x1000;
            uVar7 = -uVar17;
            if ((iVar9 < iVar12) || ((iVar12 == iVar9 && (uVar3 < uVar7)))) {
LAB_4203e308:
              iVar9 = 0;
              frame.iStack_5c = 0;
              DAT_3fcc42b0 = 0;
              frame.uStack_68 = uVar3 | uVar16;
            }
            else {
              DAT_3fcc42b0 = uVar3 + uVar17;
              if ((0 < (int)((iVar9 - iVar12) - (uint)(uVar3 < uVar7))) ||
                 ((iVar9 - iVar12 == (uint)(uVar3 < uVar7) && (0x20000000 < DAT_3fcc42b0)))) {
                DAT_3fcc42b0 = 0x20000000;
              }
LAB_4203e33e:
              iVar9 = DAT_3fcc42b0 - (uVar3 + uVar17);
              frame.iStack_5c = iVar9 >> 0x1f;
              uVar3 = uVar7;
              frame.uStack_68 = uVar16 | uVar7;
            }
          }
          else {
            DAT_3fcc42b0 = ((int)uVar3 < 0x20000000) * uVar3 +
                           (uint)((int)uVar3 >= 0x20000000) * 0x20000000;
LAB_4203e2da:
            iVar9 = DAT_3fcc42b0 - uVar3;
            frame.iStack_5c = iVar9 >> 0x1f;
            uVar3 = 0;
          }
          uVar7 = DAT_3fcc428c + iVar2;
          DAT_3fcc42b4 = frame.uStack_74;
          iVar2 = ((int)DAT_3fcc428c >> 0x1f) + frame.uStack_78 + (uint)(uVar7 < DAT_3fcc428c);
          if (iVar2 < 1) {
            if (iVar2 == 0) {
              if (uVar7 < 0x20000001) goto LAB_4203e3a0;
              goto LAB_4203e381;
            }
            if ((-2 < iVar2) && ((iVar2 != -1 || (0xdfffffff < uVar7)))) {
LAB_4203e3a0:
              if (0 < (int)DAT_3fcc4288) {
                if ((int)uVar7 < 0) goto LAB_4203e3a6;
                goto LAB_4203e3cc;
              }
              if ((DAT_3fcc4288 == 0) || ((int)uVar7 < 1)) goto LAB_4203e3cc;
              goto LAB_4203e3c1;
            }
            uVar7 = 0xe0000000;
            if (0 < (int)DAT_3fcc4288) {
LAB_4203e3a6:
              iVar2 = -uVar7;
              iVar2 = (uint)(iVar2 < (int)DAT_3fcc4288) * iVar2 +
                      (iVar2 >= (int)DAT_3fcc4288) * DAT_3fcc4288;
              DAT_3fcc4288 = DAT_3fcc4288 - iVar2;
              uVar7 = uVar7 + iVar2;
            }
          }
          else {
LAB_4203e381:
            uVar7 = 0x20000000;
            if ((int)DAT_3fcc4288 < 0) {
LAB_4203e3c1:
              iVar2 = -DAT_3fcc4288;
              iVar2 = (uint)(iVar2 < (int)uVar7) * iVar2 + (iVar2 >= (int)uVar7) * uVar7;
              DAT_3fcc4288 = DAT_3fcc4288 + iVar2;
              uVar7 = uVar7 - iVar2;
            }
          }
LAB_4203e3cc:
          uVar10 = DAT_3fcc4294 + iVar9;
          iVar2 = ((int)DAT_3fcc4294 >> 0x1f) + frame.iStack_5c + (uint)(uVar10 < DAT_3fcc4294);
          if (iVar2 < 1) {
            if (iVar2 == 0) {
              if (uVar10 < 0x20000001) goto LAB_4203e405;
              goto LAB_4203e3e5;
            }
            if ((-2 < iVar2) && ((iVar2 != -1 || (0xdfffffff < uVar10)))) {
LAB_4203e405:
              if (0 < (int)DAT_3fcc4290) {
                if ((int)uVar10 < 0) goto LAB_4203e40b;
                goto LAB_4203e430;
              }
              if (((int)uVar10 < 1) || (DAT_3fcc4290 == 0)) goto LAB_4203e430;
              goto LAB_4203e425;
            }
            uVar10 = 0xe0000000;
            if (0 < (int)DAT_3fcc4290) {
LAB_4203e40b:
              iVar2 = -uVar10;
              iVar2 = (uint)(iVar2 < (int)DAT_3fcc4290) * iVar2 +
                      (iVar2 >= (int)DAT_3fcc4290) * DAT_3fcc4290;
              DAT_3fcc4290 = DAT_3fcc4290 - iVar2;
              uVar10 = uVar10 + iVar2;
            }
          }
          else {
LAB_4203e3e5:
            uVar10 = 0x20000000;
            if ((int)DAT_3fcc4290 < 0) {
LAB_4203e425:
              iVar2 = -DAT_3fcc4290;
              iVar2 = (uint)(iVar2 < (int)uVar10) * iVar2 + (iVar2 >= (int)uVar10) * uVar10;
              DAT_3fcc4290 = DAT_3fcc4290 + iVar2;
              uVar10 = uVar10 - iVar2;
            }
          }
LAB_4203e430:
          uVar17 = DAT_3fcc4278 + DAT_3fcc4288;
          iVar2 = ((int)DAT_3fcc4278 >> 0x1f) + ((int)DAT_3fcc4288 >> 0x1f) +
                  (uint)(uVar17 < DAT_3fcc4288);
          bVar13 = bVar13 | frame.uStack_68 != 0;
          iVar12 = (int)uVar7 >> 0x1f;
          iVar9 = (int)DAT_3fcc427c >> 0x1f;
          if (iVar2 < 1) {
            if (iVar2 == 0) {
              if (uVar17 < 0x20000001) goto LAB_4203e480;
              goto LAB_4203e45c;
            }
            if ((iVar2 < -1) || ((iVar2 == -1 && (uVar17 < 0xe0000000)))) {
              DAT_3fcc4288 = 0xe0000000;
LAB_4203e4b0:
              if (0 < (int)uVar7) {
                iVar2 = -DAT_3fcc4288;
                iVar2 = (uint)(iVar2 < (int)uVar7) * iVar2 + (iVar2 >= (int)uVar7) * uVar7;
                DAT_3fcc4288 = DAT_3fcc4288 + iVar2;
                iVar2 = -iVar2;
                goto LAB_4203e4d2;
              }
              DAT_3fcc428c = DAT_3fcc427c + uVar7;
              iVar2 = iVar9 + iVar12 + (uint)(DAT_3fcc428c < uVar7);
              if (iVar2 < 1) {
                if (iVar2 == 0) {
                  if (0x20000000 < DAT_3fcc428c) goto LAB_4203e589;
                }
                else if ((iVar2 < -1) || ((iVar2 == -1 && (DAT_3fcc428c < 0xe0000000)))) {
LAB_4203e53c:
                  DAT_3fcc428c = 0xe0000000;
                  goto LAB_4203e5bc;
                }
                goto LAB_4203e57c;
              }
LAB_4203e589:
              uVar7 = 0x20000000;
              goto LAB_4203e58c;
            }
LAB_4203e480:
            DAT_3fcc4288 = uVar17;
            if (0 < (int)uVar17) goto LAB_4203e4c4;
            if (uVar17 != 0) goto LAB_4203e4b0;
            DAT_3fcc428c = DAT_3fcc427c + uVar7;
            iVar2 = iVar9 + iVar12 + (uint)(DAT_3fcc428c < uVar7);
            if (0 < iVar2) goto LAB_4203ec24;
            if (iVar2 == 0) {
              if (0x20000000 < DAT_3fcc428c) goto LAB_4203ec24;
            }
            else if ((iVar2 < -1) || ((iVar2 == -1 && (DAT_3fcc428c < 0xe0000000))))
            goto LAB_4203e53c;
          }
          else {
LAB_4203e45c:
            DAT_3fcc4288 = 0x20000000;
LAB_4203e4c4:
            if ((int)uVar7 < 0) {
              iVar2 = -uVar7;
              iVar2 = (uint)(iVar2 < (int)DAT_3fcc4288) * iVar2 +
                      (iVar2 >= (int)DAT_3fcc4288) * DAT_3fcc4288;
              DAT_3fcc4288 = DAT_3fcc4288 - iVar2;
LAB_4203e4d2:
              DAT_3fcc428c = iVar2 + uVar7 + DAT_3fcc427c;
              iVar2 = ((int)(iVar2 + uVar7) >> 0x1f) + iVar9 + (uint)(DAT_3fcc428c < DAT_3fcc427c);
              if (iVar2 < 1) {
                if (iVar2 == 0) {
                  if (0x20000000 < DAT_3fcc428c) goto LAB_4203e4f4;
                }
                else if ((iVar2 < -1) || ((iVar2 == -1 && (DAT_3fcc428c < 0xe0000000)))) {
                  DAT_3fcc428c = 0xe0000000;
                  if (0 < (int)DAT_3fcc4288) goto LAB_4203e5a7;
                  goto LAB_4203e5bc;
                }
                if (0 < (int)DAT_3fcc4288) goto LAB_4203e5a1;
LAB_4203e57c:
                if ((DAT_3fcc4288 != 0) && (uVar7 = DAT_3fcc428c, 0 < (int)DAT_3fcc428c))
                goto LAB_4203e58c;
              }
              else {
LAB_4203e4f4:
                DAT_3fcc428c = 0x20000000;
                uVar7 = 0x20000000;
                if ((int)DAT_3fcc4288 < 0) {
LAB_4203e58c:
                  iVar2 = -DAT_3fcc4288;
                  iVar2 = (uint)(iVar2 < (int)uVar7) * iVar2 + (iVar2 >= (int)uVar7) * uVar7;
                  DAT_3fcc428c = uVar7 - iVar2;
                  DAT_3fcc4288 = iVar2 + DAT_3fcc4288;
                }
              }
            }
            else {
              DAT_3fcc428c = DAT_3fcc427c + uVar7;
              iVar2 = iVar9 + iVar12 + (uint)(DAT_3fcc428c < uVar7);
              if (iVar2 < 1) {
                if (iVar2 == 0) {
                  if (0x20000000 < DAT_3fcc428c) goto LAB_4203ec24;
LAB_4203e5a1:
                  if (-1 < (int)DAT_3fcc428c) goto LAB_4203e5bc;
                }
                else {
                  if ((-2 < iVar2) && ((iVar2 != -1 || (0xdfffffff < DAT_3fcc428c))))
                  goto LAB_4203e5a1;
LAB_4203e5a7:
                  DAT_3fcc428c = 0xe0000000;
                }
                iVar2 = -DAT_3fcc428c;
                iVar2 = (uint)(iVar2 < (int)DAT_3fcc4288) * iVar2 +
                        (iVar2 >= (int)DAT_3fcc4288) * DAT_3fcc4288;
                DAT_3fcc428c = DAT_3fcc428c + iVar2;
                DAT_3fcc4288 = DAT_3fcc4288 - iVar2;
              }
              else {
LAB_4203ec24:
                DAT_3fcc428c = 0x20000000;
              }
            }
          }
LAB_4203e5bc:
          iVar2 = (int)DAT_3fcc4290 >> 0x1f;
          DAT_3fcc4290 = DAT_3fcc4290 + DAT_3fcc4280;
          iVar2 = iVar2 + ((int)DAT_3fcc4280 >> 0x1f) + (uint)(DAT_3fcc4290 < DAT_3fcc4280);
          iVar12 = (int)uVar10 >> 0x1f;
          iVar9 = (int)DAT_3fcc4284 >> 0x1f;
          if (iVar2 < 1) {
            if (iVar2 == 0) {
              if (DAT_3fcc4290 < 0x20000001) goto LAB_4203e5fc;
              goto LAB_4203e5d8;
            }
            if ((iVar2 < -1) || ((iVar2 == -1 && (DAT_3fcc4290 < 0xe0000000)))) {
              DAT_3fcc4290 = 0xe0000000;
LAB_4203e648:
              if (0 < (int)uVar10) {
                iVar2 = -DAT_3fcc4290;
                iVar2 = (uint)(iVar2 < (int)uVar10) * iVar2 + (iVar2 >= (int)uVar10) * uVar10;
                DAT_3fcc4290 = DAT_3fcc4290 + iVar2;
                iVar2 = -iVar2;
                goto LAB_4203e66a;
              }
              DAT_3fcc4294 = DAT_3fcc4284 + uVar10;
              iVar2 = iVar9 + iVar12 + (uint)(DAT_3fcc4294 < uVar10);
              if (iVar2 < 1) {
                if (iVar2 == 0) {
                  if (0x20000000 < DAT_3fcc4294) goto LAB_4203e6fd;
                }
                else if ((iVar2 < -1) || ((iVar2 == -1 && (DAT_3fcc4294 < 0xe0000000)))) {
LAB_4203e6bc:
                  DAT_3fcc4294 = 0xe0000000;
                  goto LAB_4203e732;
                }
                goto LAB_4203e6f2;
              }
LAB_4203e6fd:
              uVar7 = 0x20000000;
              goto LAB_4203e700;
            }
LAB_4203e5fc:
            if (0 < (int)DAT_3fcc4290) goto LAB_4203e65c;
            if (DAT_3fcc4290 != 0) goto LAB_4203e648;
            DAT_3fcc4294 = uVar10 + DAT_3fcc4284;
            iVar2 = iVar12 + iVar9 + (uint)(DAT_3fcc4294 < DAT_3fcc4284);
            if (0 < iVar2) goto LAB_4203ebf4;
            if (iVar2 == 0) {
              if (0x20000000 < DAT_3fcc4294) goto LAB_4203ebf4;
            }
            else if ((iVar2 < -1) || ((iVar2 == -1 && (DAT_3fcc4294 < 0xe0000000))))
            goto LAB_4203e6bc;
          }
          else {
LAB_4203e5d8:
            DAT_3fcc4290 = 0x20000000;
LAB_4203e65c:
            if ((int)uVar10 < 0) {
              iVar2 = -uVar10;
              iVar2 = (uint)(iVar2 < (int)DAT_3fcc4290) * iVar2 +
                      (iVar2 >= (int)DAT_3fcc4290) * DAT_3fcc4290;
              DAT_3fcc4290 = DAT_3fcc4290 - iVar2;
LAB_4203e66a:
              DAT_3fcc4294 = iVar2 + uVar10 + DAT_3fcc4284;
              iVar2 = ((int)(iVar2 + uVar10) >> 0x1f) + iVar9 + (uint)(DAT_3fcc4294 < DAT_3fcc4284);
              if (iVar2 < 1) {
                if (iVar2 == 0) {
                  if (0x20000000 < DAT_3fcc4294) goto LAB_4203e68c;
                }
                else if ((iVar2 < -1) || ((iVar2 == -1 && (DAT_3fcc4294 < 0xe0000000)))) {
                  DAT_3fcc4294 = 0xe0000000;
                  if (0 < (int)DAT_3fcc4290) goto LAB_4203e71d;
                  goto LAB_4203e732;
                }
                if (0 < (int)DAT_3fcc4290) goto LAB_4203e715;
LAB_4203e6f2:
                if ((0 < (int)DAT_3fcc4294) && (uVar7 = DAT_3fcc4294, DAT_3fcc4290 != 0))
                goto LAB_4203e700;
              }
              else {
LAB_4203e68c:
                DAT_3fcc4294 = 0x20000000;
                uVar7 = 0x20000000;
                if ((int)DAT_3fcc4290 < 0) {
LAB_4203e700:
                  iVar2 = -DAT_3fcc4290;
                  iVar2 = (uint)(iVar2 < (int)uVar7) * iVar2 + (iVar2 >= (int)uVar7) * uVar7;
                  DAT_3fcc4290 = iVar2 + DAT_3fcc4290;
                  DAT_3fcc4294 = uVar7 - iVar2;
                }
              }
            }
            else {
              DAT_3fcc4294 = DAT_3fcc4284 + uVar10;
              iVar2 = iVar9 + iVar12 + (uint)(DAT_3fcc4294 < uVar10);
              if (iVar2 < 1) {
                if (iVar2 == 0) {
                  if (0x20000000 < DAT_3fcc4294) goto LAB_4203ebf4;
LAB_4203e715:
                  if (-1 < (int)DAT_3fcc4294) goto LAB_4203e732;
                }
                else {
                  if ((-2 < iVar2) && ((iVar2 != -1 || (0xdfffffff < DAT_3fcc4294))))
                  goto LAB_4203e715;
LAB_4203e71d:
                  DAT_3fcc4294 = 0xe0000000;
                }
                iVar2 = -DAT_3fcc4294;
                iVar2 = (uint)(iVar2 < (int)DAT_3fcc4290) * iVar2 +
                        (iVar2 >= (int)DAT_3fcc4290) * DAT_3fcc4290;
                DAT_3fcc4290 = DAT_3fcc4290 - iVar2;
                DAT_3fcc4294 = iVar2 + DAT_3fcc4294;
              }
              else {
LAB_4203ebf4:
                DAT_3fcc4294 = 0x20000000;
              }
            }
          }
LAB_4203e732:
          iVar9 = DAT_3fcc4278 + DAT_3fcc427c + uVar16;
          iVar2 = DAT_3fcc4280 + DAT_3fcc4284 + uVar3;
          DAT_3fcc4278 = 0;
          DAT_3fcc427c = 0;
          DAT_3fcc4280 = 0;
          DAT_3fcc4284 = 0;
          fw_vPortExitCritical(&DAT_3fca6140);
          lVar22 = CONCAT44(DAT_3fcc42c4,DAT_3fcc42c0);
          if (iVar9 != 0 || iVar2 != 0) {
            lVar22 = lVar21;
          }
          DAT_3fcc42c4 = (int)((ulonglong)lVar22 >> 0x20);
          DAT_3fcc42c0 = (uint)lVar22;
          frame.iStack_6c = frame.iStack_6c + iVar9;
          frame.iStack_70 = frame.iStack_70 + iVar2;
          if (DAT_3fcc42cb == '\x02') {
            fVar8 = ((float)iVar2 / 1.0) * 65536.0 * 1.0;
            if (2.1474836e+09 <= fVar8) {
              uVar16 = 0x7fffffff;
            }
            else if (fVar8 <= -2.1474836e+09) {
              uVar16 = 0x80000000;
            }
            else {
              uVar16 = (uint)fVar8;
            }
            fVar8 = ((float)iVar9 / 1.0) * 65536.0 * 1.0;
            if (2.1474836e+09 <= fVar8) {
              uVar3 = 0x7fffffff;
            }
            else if (fVar8 <= -2.1474836e+09) {
              uVar3 = 0x80000000;
            }
            else {
              uVar3 = (uint)fVar8;
            }
            frame.iStack_60 = (uint)(frame.uStack_54 + uVar16 < frame.uStack_54) + frame.iStack_60 + ((int)uVar16 >> 0x1f);
            frame.iStack_64 = (uint)(frame.uStack_58 + uVar3 < frame.uStack_58) + frame.iStack_64 + ((int)uVar3 >> 0x1f);
            frame.uStack_58 = frame.uStack_58 + uVar3;
            frame.uStack_54 = frame.uStack_54 + uVar16;
          }
          else {
            iVar12 = fw_sub_4037f544(&DAT_3fcc42d8,(float)iVar9 / 1.0,(float)iVar2 / 1.0,&frame.fStack_2c);
            uVar16 = 0;
            uVar3 = 0;
            lVar22 = CONCAT44(DAT_3fcc42c4,DAT_3fcc42c0);
            if (iVar12 != 0) {
              fVar8 = frame.fStack_2c * 65536.0 * 1.0;
              if (2.1474836e+09 <= fVar8) {
                uVar3 = 0x7fffffff;
              }
              else if (fVar8 <= -2.1474836e+09) {
                uVar3 = 0x80000000;
              }
              else {
                fVar1 = fVar8 - FLOOR(fVar8);
                uVar3 = (uint)FLOOR(fVar8);
                if ((0.5 <= fVar1) && ((0.5 < fVar1 || ((uVar3 & 1) != 0)))) {
                  uVar3 = uVar3 + 1;
                }
              }
              fVar8 = frame.fStack_28 * 65536.0 * 1.0;
              if (2.1474836e+09 <= fVar8) {
                uVar16 = 0x7fffffff;
              }
              else if (fVar8 <= -2.1474836e+09) {
                uVar16 = 0x80000000;
              }
              else {
                fVar1 = fVar8 - FLOOR(fVar8);
                uVar16 = (uint)FLOOR(fVar8);
                if ((0.5 <= fVar1) && ((0.5 < fVar1 || ((uVar16 & 1) != 0)))) {
                  uVar16 = uVar16 + 1;
                }
              }
              frame.iStack_64 = (uint)(frame.uStack_58 + uVar3 < frame.uStack_58) + frame.iStack_64 + ((int)uVar3 >> 0x1f);
              frame.iStack_60 = (uint)(frame.uStack_54 + uVar16 < frame.uStack_54) + frame.iStack_60 + ((int)uVar16 >> 0x1f)
              ;
              frame.uStack_58 = frame.uStack_58 + uVar3;
              frame.uStack_54 = frame.uStack_54 + uVar16;
              lVar22 = CONCAT44(DAT_3fcc42c4,DAT_3fcc42c0);
            }
          }
          DAT_3fcc42c4 = (int)((ulonglong)lVar22 >> 0x20);
          DAT_3fcc42c0 = (uint)lVar22;
          frame.fStack_34 = (float)((uint)(frame.iStack_6c < 0) * frame.iStack_6c);
          frame.fStack_2c = (float)((uint)(-1 < frame.iStack_6c) * frame.iStack_6c);
          if (frame.iStack_64 < 0) {
            iVar12 = -(uint)(0x8000 < frame.uStack_58) - frame.iStack_64;
            iVar11 = -(iVar12 >> 0x10);
            iVar12 = (int)(CONCAT44(iVar12,-(frame.uStack_58 - 0x8000)) >> 0x10);
            if (iVar12 != 0) {
              iVar11 = iVar11 + -1;
            }
            uVar7 = -iVar12;
          }
          else {
            iVar11 = frame.iStack_64;
            if (frame.uStack_58 + 0x8000 < 0x8000) {
              iVar11 = frame.iStack_64 + 1;
            }
            uVar7 = (uint)(CONCAT44(iVar11,frame.uStack_58 + 0x8000) >> 0x10);
            iVar11 = iVar11 >> 0x10;
          }
          iVar12 = (iVar11 - ((int)frame.uStack_48 >> 0x1f)) - (uint)(uVar7 < frame.uStack_48);
          fVar8 = (float)(uVar7 - frame.uStack_48);
          if ((int)uVar3 < 1) {
            if ((uVar3 != 0) &&
               ((iVar12 < (int)frame.fStack_34 >> 0x1f ||
                (((int)frame.fStack_34 >> 0x1f == iVar12 && ((uint)fVar8 < (uint)frame.fStack_34)))))) {
              frame.fStack_34 = fVar8;
            }
          }
          else if ((int)frame.fStack_2c >> 0x1f < iVar12) {
LAB_4203e895:
            frame.fStack_2c = fVar8;
          }
          else if (iVar12 == (int)frame.fStack_2c >> 0x1f) {
            if ((uint)frame.fStack_2c < (uint)fVar8) goto LAB_4203e895;
          }
          frame.fStack_30 = (float)((uint)(frame.iStack_70 < 0) * frame.iStack_70);
          frame.fStack_28 = (float)((uint)(-1 < frame.iStack_70) * frame.iStack_70);
          if (frame.iStack_60 < 0) {
            iVar12 = -(uint)(0x8000 < frame.uStack_54) - frame.iStack_60;
            iVar11 = -(iVar12 >> 0x10);
            iVar12 = (int)(CONCAT44(iVar12,-(frame.uStack_54 - 0x8000)) >> 0x10);
            if (iVar12 != 0) {
              iVar11 = iVar11 + -1;
            }
            uVar7 = -iVar12;
          }
          else {
            iVar11 = frame.iStack_60;
            if (frame.uStack_54 + 0x8000 < 0x8000) {
              iVar11 = frame.iStack_60 + 1;
            }
            uVar7 = (uint)(CONCAT44(iVar11,frame.uStack_54 + 0x8000) >> 0x10);
            iVar11 = iVar11 >> 0x10;
          }
          iVar12 = (iVar11 - ((int)frame.uStack_4c >> 0x1f)) - (uint)(uVar7 < frame.uStack_4c);
          fVar8 = (float)(uVar7 - frame.uStack_4c);
          if ((int)uVar16 < 1) {
            if (((iVar12 < (int)frame.fStack_30 >> 0x1f) ||
                (((int)frame.fStack_30 >> 0x1f == iVar12 && ((uint)fVar8 < (uint)frame.fStack_30)))) &&
               (uVar16 != 0)) {
              frame.fStack_30 = fVar8;
            }
          }
          else if ((int)frame.fStack_28 >> 0x1f < iVar12) {
LAB_4203e929:
            frame.fStack_28 = fVar8;
          }
          else if (iVar12 == (int)frame.fStack_28 >> 0x1f) {
            if ((uint)frame.fStack_28 < (uint)fVar8) goto LAB_4203e929;
          }
          iVar12 = fw_motion_processing_render_step(&DAT_3fcc6890,uVar3,uVar16,&frame.fStack_34,&frame.fStack_2c,&frame.uStack_38);
          if (iVar12 == 0) {
            frame.iStack_6c = frame.iStack_6c - (short)frame.uStack_38;
            frame.uStack_48 = frame.uStack_48 + (int)(short)frame.uStack_38;
            frame.iStack_70 = frame.iStack_70 - GH_SLICE2(frame.uStack_38,2);
            frame.uStack_4c = frame.uStack_4c + (int)GH_SLICE2(frame.uStack_38,2);
            if ((short)frame.uStack_38 != 0 || GH_SLICE2(frame.uStack_38,2) != 0) {
              fw_xPortEnterCriticalTimeout(&DAT_3fca6140,0xffffffff);
              iVar12 = DAT_3fcc4274;
              memw();
              if (DAT_3fcc42c8 == '\0') {
                memw();
                if (DAT_3fcc42c9 == '\0') {
                  memw();
                  fw_vPortExitCritical(&DAT_3fca6140);
                  if (DAT_3fcc42d0 != 0) {
                    memw();
                    *(undefined4 *)(&DAT_3fcc3a2c + DAT_3fcc3a28 * 8) = frame.uStack_38;
                    *(int *)(&DAT_3fcc3a30 + DAT_3fcc3a28 * 8) = iVar12;
                    memw();
                    DAT_3fcc3a28 = DAT_3fcc3a28 + 1 & 7;
                    memw();
                  }
                }
                else {
                  fw_vPortExitCritical(&DAT_3fca6140);
                }
              }
              else {
                fw_vPortExitCritical(&DAT_3fca6140);
              }
            }
          }
          memw();
          memw();
          uVar20 = CONCAT44(DAT_3fcc42c4,DAT_3fcc42c0);
          if (iVar9 != 0 || iVar2 != 0) goto LAB_4203da91;
          uVar3 = (uint)(uVar4 < DAT_3fcc42c0);
          uVar5 = uVar5 - DAT_3fcc42c4;
          uVar4 = uVar4 - DAT_3fcc42c0;
          uVar20 = CONCAT44(DAT_3fcc42c4,DAT_3fcc42c0);
          if ((DAT_3fcc3a24 != DAT_3fcc3a28) ||
             (((int)(uVar5 - uVar3) < 1 &&
              ((uVar20 = CONCAT44(DAT_3fcc42c4,DAT_3fcc42c0), uVar5 != uVar3 ||
               (uVar20 = CONCAT44(DAT_3fcc42c4,DAT_3fcc42c0), uVar4 < 0x9c41))))))
          goto LAB_4203da91;
          fw_xPortEnterCriticalTimeout(&DAT_3fca6140,0xffffffff);
          if (DAT_3fcc4288 + DAT_3fcc428c == 0 && DAT_3fcc4294 + DAT_3fcc4290 == 0) {
            cVar6 = '\x01';
          }
          else if ((0 < (int)(uVar5 - uVar3)) ||
                  ((cVar6 = '\0', uVar5 == uVar3 && (200000 < uVar4)))) {
            cVar6 = bVar13 + 1;
          }
          if ((((DAT_3fcc42b4 == 0) && (DAT_3fcc42b0 == 0)) && (DAT_3fcc42ac == 0)) &&
             ((DAT_3fcc42a8 == 0 && (cVar6 != '\0')))) {
            if (cVar6 == '\x02') {
              DAT_3fcc427c = DAT_3fcc428c;
              DAT_3fcc4278 = DAT_3fcc4288;
              DAT_3fcc4280 = DAT_3fcc4290;
              DAT_3fcc4284 = DAT_3fcc4294;
            }
            memw();
            DAT_3fcc4274 = DAT_3fcc4274 + 1;
            memw();
            DAT_3fcc4288 = 0;
            DAT_3fcc428c = 0;
            DAT_3fcc4290 = 0;
            DAT_3fcc4294 = 0;
            memw();
            DAT_3fcc42ca = '\0';
            fw_vPortExitCritical(&DAT_3fca6140);
            fw_sub_42019b3c(&DAT_3fcc7ad0,&DAT_3fcc8d10);
            DAT_3fcc43dc = 0;
            DAT_3fcc43fc = 0;
            DAT_3fcc43fe = 0;
            DAT_3fcc43e0 = 0;
            DAT_3fcc43d8 = fw_sub_4037b6b0;
            DAT_3fcc43e4 = 0;
            DAT_3fcc43e8 = 0;
            DAT_3fcc43ec = 0;
            DAT_3fcc43ee = 0;
            _DAT_3fcc43f0 = 0;
            DAT_3fcc43f4 = 0;
            DAT_3fcc43f8 = 0;
            uVar20 = CONCAT44(DAT_3fcc42c4,DAT_3fcc42c0);
            goto LAB_4203da91;
          }
        }
        fw_vPortExitCritical(&DAT_3fca6140);
        uVar20 = CONCAT44(DAT_3fcc42c4,DAT_3fcc42c0);
      }
      goto LAB_4203da91;
    }
    memw();
    if ((DAT_3fcc42c9 == '\0') && (memw(), DAT_3fcc5648 != '\0')) {
      memcpy(&DAT_3fcc6890,&DAT_3fcc5650,0x1240);
      fw_motion_filter_reset(&DAT_3fcc42d8);
      memw();
      DAT_3fcc4379 = DAT_3fcc42cc == '\x01';
      DAT_3fcc42cb = DAT_3fcc42cc;
      uVar20 = fw_esp_timer_get_time();
      uVar3 = (uint)((ulonglong)uVar20 >> 0x20);
      memw();
      iVar2 = fw_motion_seed_processing__gh_args4(&DAT_3fcc6890,uVar3,(int)uVar20,DAT_3fcc3a70 ^ uVar3);
      if (iVar2 == 0) {
        fw_xPortEnterCriticalTimeout(&DAT_3fca6140,0xffffffff);
        iVar9 = (int)DAT_3fca6148;
        iVar2 = (int)DAT_3fca614a;
        fw_vPortExitCritical(&DAT_3fca6140);
        iVar2 = fw_motion_processing_set_limits(&DAT_3fcc6890,iVar9,iVar2);
        if (iVar2 == 0) {
          memw();
          DAT_3fcc42ca = '\x01';
          uVar20 = fw_esp_timer_get_time();
          frame.uStack_7c = 0;
          frame.iStack_70 = 0;
          frame.iStack_6c = 0;
          frame.iStack_64 = 0;
          frame.iStack_60 = 0;
          frame.uStack_58 = 0;
          frame.uStack_54 = 0;
          bVar13 = 0;
          frame.uStack_4c = 0;
          frame.uStack_48 = 0;
          goto LAB_4203ddec;
        }
      }
    }
    fw_sub_4037b944();
    uVar20 = CONCAT44(DAT_3fcc42c4,DAT_3fcc42c0);
  } while( true );
}

/* Native entry 0x4203ec7c. 1 conflicting call view(s).
 * SHA-256 5c75941f7de84ae157246bdf28c6f188d15e2d3b3659cac91059a5825548e457 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ec7c FUN_4203ec7c */

char fw_sub_4203ec7c(short param_1, short param_2)
{
  char cVar1;

  fw_xPortEnterCriticalTimeout(&DAT_3fca6140,0xffffffff);
  cVar1 = DAT_3fcc5648;
  memw();
  if (((DAT_3fcc42ce == '\0') || (memw(), DAT_3fcc5648 == '\0')) || (memw(), DAT_3fcc42c9 != '\0'))
  {
    fw_vPortExitCritical(&DAT_3fca6140);
    return '\0';
  }
  fw_motion_accumulate__gh_args2((int)param_1,(int)param_2);
  fw_vPortExitCritical(&DAT_3fca6140);
  if (DAT_3fcc42bc == 0) {
    return cVar1;
  }
  fw_xTaskGenericNotify(DAT_3fcc42bc,0,0,2,0);
  return cVar1;
}

/* Native entry 0x4203ecfc. 0 conflicting call view(s).
 * SHA-256 90a1493d8ac56ab087ece89650bc05f00e4b24d3f5dba0deb1cf8a5d40581027 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ecfc FUN_4203ecfc */

void fw_sub_4203ecfc(int *param_1, int *param_2, int *param_3, int *param_4)
{
  char cVar1;

  fw_xPortEnterCriticalTimeout(&DAT_3fca6140,0xffffffff);
  if (param_1 != (int *)0x0) {
    *param_1 = DAT_3fcc428c + DAT_3fcc427c;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = DAT_3fcc4294 + DAT_3fcc4284;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = DAT_3fcc4288 + DAT_3fcc4278;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = DAT_3fcc4280 + DAT_3fcc4290;
  }
  cVar1 = '\x01';
  if (((((((DAT_3fcc42b4 == 0 && DAT_3fcc42b0 == 0) && DAT_3fcc42ac == 0) && DAT_3fcc42a8 == 0) &&
        DAT_3fcc428c + DAT_3fcc4288 == 0) && DAT_3fcc4290 + DAT_3fcc4294 == 0) &&
      DAT_3fcc4278 + DAT_3fcc427c == 0) && DAT_3fcc4280 + DAT_3fcc4284 == 0) {
    memw();
    cVar1 = DAT_3fcc42ca;
  }
  memw();
  DAT_3fcc4274 = DAT_3fcc4274 + 1;
  DAT_3fcc4278 = 0;
  DAT_3fcc427c = 0;
  DAT_3fcc4280 = 0;
  DAT_3fcc4284 = 0;
  DAT_3fcc42b4 = 0;
  DAT_3fcc42b0 = 0;
  DAT_3fcc42ac = 0;
  DAT_3fcc42a8 = 0;
  DAT_3fcc4298 = 0;
  DAT_3fcc429c = 0;
  DAT_3fcc42a0 = 0;
  DAT_3fcc42a4 = 0;
  DAT_3fcc4288 = 0;
  DAT_3fcc428c = 0;
  DAT_3fcc4290 = 0;
  DAT_3fcc4294 = 0;
  memw();
  if (cVar1 == '\0') {
    fw_vPortExitCritical(&DAT_3fca6140);
  }
  else {
    memw();
    DAT_3fcc42c8 = 1;
    fw_vPortExitCritical(&DAT_3fca6140);
    if (DAT_3fcc42bc != 0) {
      fw_xTaskGenericNotify(DAT_3fcc42bc,0,0,2,0);
    }
  }
  return;
}

/* Native entry 0x4203ee00. 0 conflicting call view(s).
 * SHA-256 72f99852a05de84b52cab789e838a5ffe6bffbcee213eae8208eb70b3ffb4bed */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ee00 FUN_4203ee00 */

byte fw_sub_4203ee00(byte param_1, undefined1 param_2, byte param_3)
{
  byte bVar1;
  byte bVar2;

  fw_xPortEnterCriticalTimeout(&DAT_3fca6140,0xffffffff);
  bVar2 = DAT_3fcc42ce;
  bVar1 = DAT_3fcc42cd;
  memw();
  memw();
  memw();
  memw();
  memw();
  DAT_3fcc42cc = param_2;
  DAT_3fcc42cd = param_3;
  DAT_3fcc42ce = param_1;
  fw_vPortExitCritical(&DAT_3fca6140);
  bVar2 = bVar2 & (param_1 ^ 1);
  if (bVar2 == 0) {
    bVar2 = bVar1 & (param_3 ^ 1);
  }
  return bVar2;
}

/* Native entry 0x4203ee60. 0 conflicting call view(s).
 * SHA-256 cc57b13991f170125e9246c15a7c937e12572aa6aef07e19efaea2669dad1b34 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ee60 FUN_4203ee60 */

void fw_sub_4203ee60(void)
{
  fw_xPortEnterCriticalTimeout(&DAT_3fca6140,0xffffffff);
  DAT_3fcc42b4 = 0;
  DAT_3fcc42b0 = 0;
  memw();
  DAT_3fcc42ac = 0;
  DAT_3fcc4274 = DAT_3fcc4274 + 1;
  DAT_3fcc4288 = 0;
  DAT_3fcc428c = 0;
  DAT_3fcc4290 = 0;
  DAT_3fcc4294 = 0;
  DAT_3fcc4278 = 0;
  DAT_3fcc427c = 0;
  DAT_3fcc4280 = 0;
  DAT_3fcc4284 = 0;
  DAT_3fcc42a8 = 0;
  DAT_3fcc4298 = 0;
  DAT_3fcc429c = 0;
  DAT_3fcc42a0 = 0;
  DAT_3fcc42a4 = 0;
  memw();
  fw_vPortExitCritical(&DAT_3fca6140);
  memw();
  DAT_3fcc42c9 = 1;
  if (DAT_3fcc42bc != 0) {
    fw_xTaskGenericNotify(DAT_3fcc42bc,0,0,2,0);
  }
  return;
}

/* Native entry 0x4203eee4. 0 conflicting call view(s).
 * SHA-256 02c206341f6b87228d553f161796affee05565e2195554cf417423413288735e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203eee4 FUN_4203eee4 */

void fw_sub_4203eee4(int param_1, int param_2)
{
  fw_xPortEnterCriticalTimeout(&DAT_3fca6140,0xffffffff);
  DAT_3fca6148 = 1;
  if (0 < param_1) {
    DAT_3fca6148 = (ushort)(0x7fff < param_1) * 0x7fff +
                   (ushort)(0x7fff >= param_1) * (short)param_1;
  }
  DAT_3fca614a = 1;
  if (0 < param_2) {
    DAT_3fca614a = (ushort)(0x7fff < param_2) * 0x7fff +
                   (ushort)(0x7fff >= param_2) * (short)param_2;
  }
  fw_vPortExitCritical(&DAT_3fca6140);
  return;
}

/* Native entry 0x4203f708. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f708 FUN_4203f708 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4203f708(void)
{
  return;
}

