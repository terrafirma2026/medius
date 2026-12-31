/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x420449c0. 5 conflicting call view(s).
 * SHA-256 8eb934501d23252b76d8bbbc0cbb24d0fb0d06ebda4a6607d2f21c57a3d6dfe7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420449c0 FUN_420449c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_device_apply_configuration(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x70. */
  union {
    struct __attribute__((packed)) {
      uint uStack_70;
      uint uStack_6c;
      byte pad_1_cStack_4f[25];
      char cStack_4f;
      undefined1 local_4e;
      undefined1 uStack_4d;
      uint local_4c;
      uint local_48[8];
      byte pad_1_cStack_26[2];
      char cStack_26;
      char cStack_25;
      undefined4 uStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  char *pcVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  /* gh_abi.at_420449c0_extraout_a3 is an unresolved call output. */
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined2 *puVar17;
  uint uVar18;
  undefined8 uVar19;

  uVar18 = 0;
  memw();
  memw();
  frame.uStack_24 = DAT_3fcc68c8;
LAB_420449d1:
  do {
    frame.local_4c = 0;
    uVar10 = 0xffffffff;
    if (DAT_3fcc90a4 != '\0') {
      uVar10 = 1;
    }
    uVar18 = uVar18 & 0xffffcfff;
    fw_xTaskGenericNotifyWait(0,0,0xffffffff,&frame.local_4c,uVar10);
    if ((frame.local_4c & 0x20) != 0) {
      DAT_3fcc90a4 = '\x01';
    }
    if ((frame.local_4c & 1) == 0) {
      if ((frame.local_4c & 2) != 0) {
        uVar18 = uVar18 & 0xffffcfff;
        fw_sub_40379ac8();
      }
    }
    else {
      memw();
      frame.cStack_4f = DAT_3fcc90a5;
      if (DAT_3fcc90a5 != '\0') {
        frame.local_4e = DAT_3fcc90a5 == '\x01';
        frame.uStack_4d = DAT_3fcb75c8;
        uVar18 = uVar18 & 0xffffcfff;
        iVar7 = fw_link_send_now(0x3a,0,&frame.local_4e,2);
        if (iVar7 != 0) {
          uVar18 = uVar18 & 0xffffcfff;
          fw___atomic_compare_exchange_1__gh_args5(&DAT_3fcc90a5,&frame.cStack_4f,0,4,2);
        }
      }
      memw();
      memw();
      memw();
      memw();
      if (((DAT_3fcc92b4 & 1) != 0) && ((uint)DAT_3fcc92bd != (DAT_3fcc92b4 >> 8 & 0xff))) {
        uVar18 = uVar18 & 0xffffcfff;
        iVar7 = fw_esp_timer_get_time();
        memw();
        if (100000 < (uint)(iVar7 - DAT_3fcc92b8)) {
          uVar18 = uVar18 & 0xffffcfff;
          fw_status_signal_change();
        }
      }
      uVar18 = uVar18 & 0xffffcfff;
      fw_sub_40379ac8();
      if ((DAT_3fccaa09 != '\0') || (DAT_3fccaa28 != 0)) {
        uVar18 = uVar18 & 0xffffcfff;
        fw_input_state_lock();
        if (DAT_3fccaa09 == '\0') {
LAB_42044b68:
          uVar18 = uVar18 & 0xffffcfff;
          fw_sub_42040570();
        }
        else {
          uVar18 = uVar18 & 0xffffcfff;
          uVar19 = fw_esp_timer_get_time();
          iVar7 = (int)((ulonglong)uVar19 >> 0x20) - DAT_3fccaa04;
          if ((uint)uVar19 < DAT_3fccaa00) {
            iVar7 = iVar7 + -1;
          }
          if ((iVar7 < 1) && ((iVar7 != 0 || ((uint)uVar19 - DAT_3fccaa00 < 4500000))))
          goto LAB_42044b68;
          uVar18 = uVar18 & 0xffffcfff;
          fw_sub_42041ec8(0xfe);
        }
        uVar18 = uVar18 & 0xffffcfff;
        fw_input_state_unlock();
      }
      memw();
      if (DAT_3fcc9a58 == '\0') {
LAB_42044b71:
        uVar18 = uVar18 & 0xffffcfff;
        fw_sub_4203ca6c();
        uVar4 = 0;
      }
      else {
        uVar18 = uVar18 & 0xffffcfff;
        uVar4 = fw_usb_device_is_configured(0);
        cVar2 = DAT_3fcc9a61;
        if (uVar4 == 0) goto LAB_42044b71;
        memw();
        if (DAT_3fcc9a61 == '\0') {
          uVar18 = uVar18 & 0xffffcfff;
          iVar7 = fw_sub_420418c8();
          if (iVar7 != 0) {
            DAT_3fcc90a4 = cVar2;
          }
        }
        uVar18 = uVar18 & 0xffffcfff;
        fw_sub_4203ca6c();
        memw();
        if (((DAT_3fcd00e0 != '\0') && (memw(), DAT_3fcc9a49 == '\0')) && (DAT_3fcc9a54 != 0)) {
          uVar18 = uVar18 & 0xffffcfff;
          iVar7 = fw_xQueueSemaphoreTake(DAT_3fcc9a54,0);
          if (iVar7 == 1) {
            if (DAT_3fccff34 == 0) {
LAB_42044be7:
              memw();
              if ((DAT_3fcd00e0 != '\0') && (memw(), DAT_3fcc9a58 != '\0')) {
                uVar18 = uVar18 & 0xffffcfff;
                iVar7 = fw_usb_device_is_configured(0);
                if (iVar7 != 0) {
                  memw();
                  DAT_3fcd00e5 = 1;
                  memw();
                  DAT_3fcd00e0 = '\0';
                  uVar18 = uVar18 & 0xffffcfff;
                  memset(frame.local_48,0,0x20);
                  uVar12 = 0;
                  iVar7 = 0xff;
                  while( true ) {
                    if ((&DAT_3fcd00e6)[uVar12] != '\0') {
                      puVar6 = frame.local_48 + (uVar12 >> 5 & 7);
                      *puVar6 = 1U << 0x20 - (0x20 - (uVar12 & 0x1f)) | *puVar6;
                    }
                    uVar12 = uVar12 + 1;
                    if (iVar7 == 0 || (bool)((byte)(uVar18 >> 4) & 1)) break;
                    iVar7 = iVar7 + -1;
                  }
                  uVar18 = uVar18 & 0xffffcfff;
                  fw_sub_403a3650();
                  iVar7 = 7;
                  puVar6 = frame.local_48;
                  while (*puVar6 == 0) {
                    puVar6 = puVar6 + 1;
                    if (iVar7 == 0 || (bool)((byte)(uVar18 >> 4) & 1)) {
                      uVar18 = uVar18 & 0xffffcfff;
                      fw_sub_403a2cf0();
                      goto LAB_420454e2;
                    }
                    iVar7 = iVar7 + -1;
                  }
                  uVar18 = uVar18 & 0xffffcfff;
                  fw_sub_403a2778(frame.local_48,&DAT_3c058a50);
LAB_420454e2:
                  memw();
                  DAT_3fcd00e5 = 0;
                  uVar18 = uVar18 & 0xffffcfff;
                  fw_input_state_unlock();
                  uVar18 = uVar18 & 0xffffcfff;
                  fw_sub_4037835c();
                  uVar18 = uVar18 & 0xffffcfff;
                  uVar10 = fw_esp_log_timestamp();
                  uVar18 = uVar18 & 0xffffcfff;
                  fw_esp_log__gh_args5(2,"usbdev",
                               "W (%lu) %s: SET_CONFIGURATION reselected alt 0 on every interface\n"
                               ,uVar10,"usbdev");
                  goto LAB_42044b62;
                }
              }
              uVar18 = uVar18 & 0xffffcfff;
              fw_input_state_unlock();
            }
            else {
              uVar18 = uVar18 & 0xffffcfff;
              iVar7 = fw_xQueueSemaphoreTake(DAT_3fccff34,0);
              if (iVar7 == 1) goto LAB_42044be7;
            }
            uVar18 = uVar18 & 0xffffcfff;
            fw_sub_4037835c();
          }
        }
LAB_42044b62:
        uVar18 = uVar18 & 0xffffcfff;
        fw_sub_42039984();
      }
      uVar18 = uVar18 & 0xffffcfff;
      uVar19 = fw_esp_timer_get_time();
      iVar7 = (int)((ulonglong)uVar19 >> 0x20);
      uVar12 = (uint)uVar19;
      if (uVar4 != 0) {
        pcVar5 = &DAT_3fcd0768;
        do {
          uVar18 = uVar18 & 0xffffcfff;
          fw_xPortEnterCriticalTimeout(&DAT_3fcb84a8,0xffffffff);
          uVar16 = 0;
          if (*pcVar5 != '\0') {
            if (pcVar5[9] != pcVar5[8]) {
              iVar11 = iVar7 - *(int *)(pcVar5 + 0x1c);
              if (uVar12 < *(uint *)(pcVar5 + 0x18)) {
                iVar11 = iVar11 + -1;
              }
              if ((iVar11 < 1) && ((iVar11 != 0 || (uVar12 - *(uint *)(pcVar5 + 0x18) < 0xc351)))) {
                uVar16 = 0;
              }
              else {
                *(undefined8 *)(pcVar5 + 0x18) = uVar19;
                uVar16 = uVar4;
                frame.cStack_26 = *pcVar5;
                frame.cStack_25 = pcVar5[8];
              }
            }
          }
          uVar18 = uVar18 & 0xffffcfff;
          fw_vPortExitCritical(&DAT_3fcb84a8);
          if (uVar16 != 0) {
            uVar18 = uVar18 & 0xffffcfff;
            fw_link_send_wait100(0x3e,0,&frame.cStack_26,2);
          }
          pcVar5 = pcVar5 + 0x20;
        } while (pcVar5 != &DAT_3fcd08e8);
        for (iVar11 = 0; (iVar11 < DAT_3fcd0ce4 && (iVar11 != 6)); iVar11 = iVar11 + 1) {
          uVar18 = uVar18 & 0xffffcfff;
          puVar6 = (uint *)fw_report_slot_context(iVar11);
          if (puVar6 != (uint *)0x0) {
            memw();
            if (*(char *)((int)puVar6 + 0x4f) == '\0') {
              if ((char)puVar6[0xbf] == '\0') {
                if ((char)puVar6[0xbe] != '\0') {
                  uVar18 = uVar18 & 0xffffcfff;
                  iVar13 = fw_sub_40377444(uVar12,iVar7);
                  if (iVar13 == 0) goto LAB_42044d11;
                }
              }
              else {
                memw();
                uVar16 = *puVar6;
                memw();
                iVar13 = iVar7 - puVar6[1];
                if (uVar12 < uVar16) {
                  iVar13 = iVar13 + -1;
                }
                if ((0 < iVar13) || ((iVar13 == 0 && (100000 < uVar12 - uVar16))))
                goto LAB_42044d11;
              }
              memw();
              uVar16 = puVar6[0xc0];
              memw();
              if (uVar16 != puVar6[0xc1]) {
                iVar13 = iVar7 - puVar6[0xcd];
                if (uVar12 < puVar6[0xcc]) {
                  iVar13 = iVar13 + -1;
                }
                if ((0 < iVar13) || ((iVar13 == 0 && (50000 < uVar12 - puVar6[0xcc]))))
                goto LAB_42044d11;
              }
            }
            else {
LAB_42044d11:
              uVar18 = uVar18 & 0xffffcfff;
              fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
              uVar18 = uVar18 & 0xffffcfff;
              puVar6 = (uint *)fw_report_slot_context(iVar11);
              if (puVar6 != (uint *)0x0) {
                memw();
                if ((((DAT_3fcc9a61 == '\0') && (memw(), *(char *)((int)puVar6 + 0x4e) == '\0')) &&
                    (memw(), (char)puVar6[0x14] == '\0')) && ((char)puVar6[0xbf] != '\0')) {
                  memw();
                  uVar16 = *puVar6;
                  memw();
                  iVar13 = iVar7 - puVar6[1];
                  if (uVar12 < uVar16) {
                    iVar13 = iVar13 + -1;
                  }
                  if ((0 < iVar13) || ((iVar13 == 0 && (100000 < uVar12 - uVar16)))) {
                    uVar18 = uVar18 & 0xffffcfff;
                    iVar13 = fw_dwc2_in_endpoint_is_busy(0,(&DAT_3fcd0cba)[iVar11]);
                    if (iVar13 == 0) {
                      if (puVar6[0xc] != 0) {
                        uVar18 = uVar18 & 0xffffcfff;
                        fw_leaf_4039a060_set_pending__gh_args0();
                        puVar6[0xc] = 0;
                      }
                      *(undefined1 *)((int)puVar6 + 0x47) = 0;
                      *(undefined1 *)(puVar6 + 0xbf) = 0;
                      *(undefined1 *)((int)puVar6 + 0x3ad) = 0;
                    }
                    else {
                      bVar1 = (&DAT_3fcd0cba)[iVar11];
                      memw();
                      if (*(int *)(((bVar1 & 0xf) + 0x3004048) * 0x20) < 0) {
                        memw();
                        if ((*(char *)((int)puVar6 + 0x4d) != '\0') &&
                           (*(char *)((int)puVar6 + 0x51) == '\0')) {
                          memw();
                          DAT_3fccff28 = DAT_3fccff28 + 1;
                          memw();
                        }
                        *(undefined1 *)((int)puVar6 + 0x51) = 1;
                      }
                    }
                  }
                }
                uVar18 = uVar18 & 0xffffcfff;
                fw_sub_4037c468(iVar11,0);
                memw();
                if (((DAT_3fcc9a61 == '\0') && ((char)puVar6[0xbf] == '\0')) &&
                   (uVar16 = puVar6[0xbe], (char)uVar16 != '\0')) {
                  uVar18 = uVar18 & 0xffffcfff;
                  iVar13 = fw_sub_40377444(uVar12,iVar7);
                  if (iVar13 == 0) {
                    uVar16 = (uint)(byte)((char)uVar16 - 1);
                    puVar17 = (undefined2 *)((int)puVar6 + 0xa6);
                    while( true ) {
                      *puVar17 = 0xffff;
                      puVar17 = puVar17 + 0x2a;
                      if (uVar16 == 0 || (bool)((byte)(uVar18 >> 4) & 1)) break;
                      uVar16 = uVar16 - 1;
                    }
                    uVar18 = uVar18 & 0xffffcfff;
                    fw_sub_4037c630__gh_args6(iVar11,puVar6,uVar12,iVar7,uVar12,iVar7);
                  }
                }
                memw();
                uVar16 = puVar6[0xc0];
                memw();
                if (uVar16 != puVar6[0xc1]) {
                  iVar13 = iVar7 - puVar6[0xcd];
                  if (uVar12 < puVar6[0xcc]) {
                    iVar13 = iVar13 + -1;
                  }
                  if ((0 < iVar13) || ((iVar13 == 0 && (50000 < uVar12 - puVar6[0xcc])))) {
                    memw();
                    uVar16 = puVar6[0xc0];
                    memw();
                    puVar6[0xc1] = uVar16;
                    puVar6[0xf6] = 0;
                    puVar6[0xf7] = 0;
                  }
                }
              }
              uVar18 = uVar18 & 0xffffcfff;
              fw_vPortExitCritical(&DAT_3fcb8490);
            }
          }
        }
      }
      memw();
      memw();
      iVar11 = iVar7 - DAT_3fccdc74;
      if (uVar12 < DAT_3fccdc70) {
        iVar11 = iVar11 + -1;
      }
      if ((iVar11 < 1) && ((iVar11 != 0 || (uVar12 - DAT_3fccdc70 < 0xf4241)))) {
        DAT_3fcc90a2 = false;
      }
      else {
        DAT_3fcc90a2 = DAT_3fcb75b8 != DAT_3fccdc70 || DAT_3fcb75bc != DAT_3fccdc74;
      }
      memw();
      memw();
      if ((bool)DAT_3fcc90a2 == false) {
        if (uVar4 != 0) {
          memw();
          if ((((DAT_3fccc65a != '\0') || (memw(), DAT_3fccc659 != '\0')) ||
              (memw(), DAT_3fccc475 != '\0')) || (DAT_3fccc658 != '\0')) {
LAB_42044bd8:
            uVar18 = uVar18 & 0xffffcfff;
            fw_input_state_lock();
            goto LAB_42044bde;
          }
          if (DAT_3fcccc60 != '\0') {
            if (DAT_3fcccc62 == '\0') {
              uVar18 = uVar18 & 0xffffcfff;
              iVar11 = fw_sub_4039d49c__gh_args0();
              if (iVar11 == 0) goto LAB_42044f66;
            }
            goto LAB_42044bd8;
          }
LAB_42044f66:
          pcVar5 = &DAT_3fcce018;
          for (iVar11 = 0; (iVar11 < DAT_3fccdc9c && (iVar11 != 6)); iVar11 = iVar11 + 1) {
            if ((*pcVar5 != '\0') || (pcVar5[0x94] != '\0')) goto LAB_42044bd8;
            pcVar5 = pcVar5 + 0x410;
          }
          if (DAT_3fcb7adc != 0) {
            uVar18 = uVar18 & 0xffffcfff;
            iVar11 = fw_leaf_4039c2c8_pending_byte(&DAT_3fcb7ae0);
            if ((iVar11 != 0) || (DAT_3fcb7f42 != '\0')) goto LAB_42044bd8;
          }
          if (DAT_3fcb7f4c != 0) {
            uVar18 = uVar18 & 0xffffcfff;
            iVar11 = fw_leaf_4039c2c8_pending_byte(&DAT_3fcb7f50);
            if ((iVar11 != 0) || (DAT_3fcb83b2 != '\0')) goto LAB_42044bd8;
          }
LAB_42044fbc:
          if (((DAT_3fcca82c == '\0') && (memw(), DAT_3fccac69 == '\0')) && (DAT_3fccaa38 == '\0'))
          {
            uVar18 = uVar18 & 0xffffcfff;
            iVar7 = fw_sub_4203d898();
            if (iVar7 == 0) {
              if (((DAT_3fcb766c != '\0') && (memw(), DAT_3fcb7a30 != '\0')) &&
                 (memw(), DAT_3fcc9a61 == '\0')) {
                uVar18 = uVar18 & 0xffffcfff;
                iVar7 = fw_sub_403788e4();
                if (((iVar7 != 0) || (DAT_3fcb7ad2 != '\0')) || (memw(), (DAT_3fccf500 & 4) != 0))
                goto LAB_4204535e;
              }
              goto LAB_42045364;
            }
          }
LAB_4204535e:
          uVar18 = uVar18 & 0xffffcfff;
          fw_sub_4037a110();
        }
      }
      else {
        uVar18 = uVar18 & 0xffffcfff;
        fw_input_state_lock();
        if (uVar4 != 0) {
LAB_42044bde:
          uVar18 = uVar18 & 0xffffcfff;
          fw_sub_4037cd5c();
        }
        iVar11 = DAT_3fccdc74;
        uVar16 = DAT_3fccdc70;
        memw();
        memw();
        memw();
        frame.uStack_70 = 0;
        if (DAT_3fcc90a2 != '\0') {
          iVar13 = iVar7 - DAT_3fccdc74;
          if (uVar12 < DAT_3fccdc70) {
            iVar13 = iVar13 + -1;
          }
          frame.uStack_70 = 1;
          if ((iVar13 < 1) && ((iVar13 != 0 || (uVar12 - DAT_3fccdc70 < 0xf4241)))) {
            frame.uStack_70 = 0;
          }
        }
        frame.uStack_6c = 0;
        if (DAT_3fcb766c != '\0') {
          uVar18 = uVar18 & 0xffffcfff;
          uVar14 = fw_sub_403788b0();
          if (uVar14 == 0) {
            uVar18 = uVar18 & 0xffffcfff;
            uVar14 = fw_sub_40399cc8(&DAT_3fcb7670);
          }
          uVar18 = uVar18 & 0xffffcfff;
          uVar8 = fw_input_has_button_overrides(&DAT_3fcb7670);
          frame.uStack_6c = frame.uStack_70 & (uVar8 | uVar14);
          if (frame.uStack_6c != 0) {
            uVar18 = uVar18 & 0xffffcfff;
            fw_sub_420365b8(&DAT_3fcb7670);
            memw();
            DAT_3fcb7a58 = 0;
            memw();
            DAT_3fcb7a5c = 0;
            uVar18 = uVar18 & 0xffffcfff;
            fw_sub_403786b8();
            uVar18 = uVar18 & 0xffffcfff;
            fw_status_signal_change();
          }
        }
        uVar14 = frame.uStack_6c;
        if (frame.uStack_70 != 0) {
          memw();
          uVar14 = (uint)DAT_3fccace2;
          if (uVar14 == 0) {
            uVar14 = frame.uStack_6c;
          }
          else {
            memw();
            DAT_3fccace2 = 0;
            uVar18 = uVar18 & 0xffffcfff;
            fw_sub_4203d834(0);
          }
        }
        uVar8 = (uint)DAT_3fcb7adc;
        if ((frame.uStack_70 & uVar8) == 0) {
LAB_420451ba:
          uVar8 = uVar14;
        }
        else {
          uVar18 = uVar18 & 0xffffcfff;
          iVar13 = fw_sub_40399c7c(&DAT_3fcb7ae0);
          if (iVar13 == 0) {
            uVar18 = uVar18 & 0xffffcfff;
            iVar13 = fw_sub_40399cc8(&DAT_3fcb7ae0);
            if (iVar13 == 0) goto LAB_420451ba;
          }
          uVar18 = uVar18 & 0xffffcfff;
          fw_sub_420365b8(&DAT_3fcb7ae0);
          uVar8 = frame.uStack_70 & uVar8;
        }
        if ((uVar4 != 0) && (DAT_3fcb7adc != 0)) {
          uVar18 = uVar18 & 0xffffcfff;
          iVar13 = fw_leaf_4039c2c8_pending_byte(&DAT_3fcb7ae0);
          if ((iVar13 != 0) || (DAT_3fcb7f42 != '\0')) {
            uVar18 = uVar18 & 0xffffcfff;
            fw_sub_4037e3bc(1);
          }
        }
        uVar9 = frame.uStack_70 & DAT_3fcb7f4c;
        if (uVar9 == 0) {
LAB_42045121:
          uVar9 = uVar8;
        }
        else {
          uVar18 = uVar18 & 0xffffcfff;
          iVar13 = fw_sub_40399c7c(&DAT_3fcb7f50);
          if (iVar13 == 0) {
            uVar18 = uVar18 & 0xffffcfff;
            iVar13 = fw_sub_40399cc8(&DAT_3fcb7f50);
            if (iVar13 == 0) goto LAB_42045121;
          }
          uVar18 = uVar18 & 0xffffcfff;
          fw_sub_420365b8(&DAT_3fcb7f50);
        }
        if ((uVar4 != 0) && (DAT_3fcb7f4c != 0)) {
          uVar18 = uVar18 & 0xffffcfff;
          iVar13 = fw_leaf_4039c2c8_pending_byte(&DAT_3fcb7f50);
          if ((iVar13 != 0) || (DAT_3fcb83b2 != '\0')) {
            uVar18 = uVar18 & 0xffffcfff;
            fw_sub_4037e3bc(2);
          }
        }
        puVar15 = &DAT_3fccdca8;
        for (iVar13 = 0; (iVar13 < DAT_3fccdc9c && (iVar13 != 6)); iVar13 = iVar13 + 1) {
          if (frame.uStack_70 != 0) {
            uVar18 = uVar18 & 0xffffcfff;
            uVar8 = fw_sub_40399cc8(puVar15);
            if (uVar8 != 0) {
              uVar18 = uVar18 & 0xffffcfff;
              fw_sub_420365b8(puVar15);
              uVar9 = uVar8;
            }
          }
          puVar15 = puVar15 + 0x104;
        }
        if (uVar4 != 0) {
          uVar18 = uVar18 & 0xffffcfff;
          fw_sub_420445d0();
        }
        if (DAT_3fcc9dd4 == '\0') {
          if (frame.uStack_70 != 0) goto LAB_42045231;
LAB_420452ec:
          if (uVar4 != 0) {
LAB_420452ee:
            uVar18 = uVar18 & 0xffffcfff;
            fw_sub_40379d24();
            uVar18 = uVar18 & 0xffffcfff;
            uVar8 = fw_sub_4037e3cc(uVar12,iVar7,0);
            uVar14 = uVar8 & 0xff | uVar14;
          }
          if (uVar9 != 0) goto LAB_42045309;
          if (frame.uStack_70 != 0) {
            DAT_3fcb75b8 = uVar16;
            DAT_3fcb75bc = iVar11;
          }
        }
        else {
          if (frame.uStack_70 == 0) goto LAB_420452ec;
          uVar18 = uVar18 & 0xffffcfff;
          fw_sub_42040690();
          uVar9 = 1;
LAB_42045231:
          if (DAT_3fccdc52 != '\0') {
            uVar18 = uVar18 & 0xffffcfff;
            fw_sub_4203ed20(0xff,0xffff,0,0,0,0,0,0,0,0,0);
            uVar9 = 1;
          }
          if (frame.uStack_70 == 0) goto LAB_420452ec;
          memw();
          if ((DAT_3fccac69 == '\0') && (DAT_3fccac68 == '\0')) {
            uVar18 = uVar18 & 0xffffcfff;
            iVar13 = fw_clip_ring_retained_bytes(&DAT_3fccac6c);
            if ((iVar13 != 0) ||
               ((((DAT_3fcca9c0 != '\0' || DAT_3fcca828 != '\0' || (DAT_3fcca9d6 != '\0')) ||
                 (DAT_3fcca9d5 != '\0')) || ((DAT_3fcca9d4 != '\0' || (DAT_3fcca9d8 != 0))))))
            goto LAB_42045271;
            uVar9 = uVar9 & 0xff | (uint)(DAT_3fccaa28 != 0);
          }
          else {
LAB_42045271:
            uVar9 = 1;
          }
          uVar18 = uVar18 & 0xffffcfff;
          fw_sub_42040370();
          uVar18 = uVar18 & 0xffffcfff;
          iVar13 = fw_sub_4201312c();
          uVar3 = DAT_3fcccc63;
          if (iVar13 == 0) {
            if (DAT_3fcccc60 != '\0') goto LAB_42045289;
          }
          else {
            if (DAT_3fcccc60 != '\0') {
LAB_42045289:
              uVar18 = uVar18 & 0xffffcfff;
              fw_sub_42037b30(&DAT_3fccc660);
              if (uVar4 == 0) {
                DAT_3fccc658 = '\0';
              }
              else {
                uVar18 = uVar18 & 0xffffcfff;
                fw_sub_42044880(uVar3);
              }
              uVar18 = uVar18 & 0xffffcfff;
              fw_status_signal_change();
              uVar9 = 1;
              uVar14 = 1;
            }
            uVar18 = uVar18 & 0xffffcfff;
            uVar8 = fw_sub_4201312c();
            uVar9 = uVar8 & 0xff | uVar9;
            uVar18 = uVar18 & 0xffffcfff;
            fw_sub_420122f0(&DAT_3fccc660);
          }
          if (DAT_3fccc620 == 0 && DAT_3fccc624 == 0) {
            uVar18 = uVar18 & 0xffffcfff;
            iVar13 = fw_sub_4203e4cc();
            if (iVar13 == 0) goto LAB_420452ec;
          }
          uVar18 = uVar18 & 0xffffcfff;
          fw_sub_420107f4(&DAT_3fccc478);
          uVar18 = uVar18 & 0xffffcfff;
          fw_sub_42010940(&DAT_3fccc478);
          uVar18 = uVar18 & 0xffffcfff;
          fw_leaf_4039dd18_publish_pair(&DAT_3fccc660,gh_abi.at_420449c0_extraout_a3,DAT_3fccc600,DAT_3fccc604);
          if (uVar4 != 0) {
            uVar9 = uVar4;
            goto LAB_420452ee;
          }
LAB_42045309:
          uVar18 = uVar18 & 0xffffcfff;
          DAT_3fccdc64 = fw_sub_4203c90c();
          if (DAT_3fccdc68 == '\0') {
            DAT_3fccdc60 = DAT_3fccdc60 + 1;
          }
          DAT_3fccdc68 = '\x01';
        }
        memw();
        DAT_3fcc90a2 = '\0';
        if ((frame.uStack_6c != 0) && (memw(), (DAT_3fccf500 & 1) != 0)) {
          uVar18 = uVar18 & 0xffffcfff;
          fw_sub_40379afc(0,0,0,0,4,uVar12);
        }
        uVar18 = uVar18 & 0xffffcfff;
        fw_input_state_unlock();
        if (uVar4 != 0) {
          if (uVar14 == 0) goto LAB_42044fbc;
          goto LAB_4204535e;
        }
      }
LAB_42045364:
      memw();
      DAT_3fcc93b1 = 1;
      uVar18 = uVar18 & 0xffffcfff;
      fw_link_kick_fast_tx();
    }
    if (((frame.local_4c & 4) != 0) && (memw(), DAT_3fcc9a58 != '\0')) {
      uVar18 = uVar18 & 0xffffcfff;
      fw_sub_4203d738();
    }
    if ((((frame.local_4c & 8) != 0) && (memw(), DAT_3fcc9a61 != '\0')) && (memw(), DAT_3fcc9a60 == '\0'))
    {
      memw();
      DAT_3fcc9a60 = '\x01';
      uVar18 = uVar18 & 0xffffcfff;
      iVar7 = fw_sub_403794ec();
      if (iVar7 == 0) {
        memw();
        DAT_3fcc9a60 = '\0';
        memw();
        if (DAT_3fcc9a58 != '\0') {
          uVar18 = uVar18 & 0xffffcfff;
          fw_sub_4203d738();
        }
      }
    }
    if ((((frame.local_4c & 0x10) != 0) && (memw(), DAT_3fcc9a61 != '\0')) &&
       (memw(), DAT_3fcc9a60 == '\0')) {
      uVar18 = uVar18 & 0xffffcfff;
      fw_sub_4203cdc8();
    }
  } while (DAT_3fcc90a4 == '\0');
  memw();
  if (DAT_3fcc9a58 != '\0') {
    uVar18 = uVar18 & 0xffffcfff;
    iVar7 = fw_usb_device_is_configured(0);
    if ((iVar7 != 0) && (memw(), DAT_3fcc9a61 == '\0')) {
      uVar18 = uVar18 & 0xffffcfff;
      iVar7 = fw_sub_420418c8();
      if (iVar7 == 0) goto LAB_420449d1;
    }
  }
  DAT_3fcc90a4 = '\0';
  goto LAB_420449d1;
}

/* Native entry 0x42045514. 6 conflicting call view(s).
 * SHA-256 0a0200c5457f0f7e9cb5f6814d06d465fc37320d4204ab2dec11440086bee451 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42045514 FUN_42045514 */

/* WARNING: Removing unreachable block (ram,0x420458c7) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42045514(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xa0. */
  union {
    struct __attribute__((packed)) {
      uint uStack_a0;
      byte pad_1_local_8b[17];
      undefined1 local_8b;
      undefined1 auStack_8a[2];
      undefined1 uStack_88;
      byte pad_1_local_84[3];
      short local_84[4];
      int local_7c[4];
      byte pad_1_local_69[3];
      undefined1 local_69[4];
      undefined1 local_65[65];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined1 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  /* gh_abi.at_42045514_extraout_a3 is an unresolved call output. */
  /* gh_abi.at_42045514_extraout_a3_00 is an unresolved call output. */
  /* gh_abi.at_42045514_extraout_a3_01 is an unresolved call output. */
  /* gh_abi.at_42045514_extraout_a3_02 is an unresolved call output. */
  char *pcVar9;
  uint uVar10;
  char cVar11;
  byte bVar12;
  bool bVar13;
  int *piVar14;
  short *psVar15;
  uint uVar16;
  short sVar17;
  int iVar18;
  uint uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  ulonglong uVar22;
  longlong lVar23;

  uVar19 = 0;
  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memw();
  frame.uStack_a0 = 0;
  if (DAT_3fcc9a58 != '\0') {
    uVar19 = 0;
    frame.uStack_a0 = fw_usb_device_is_configured(0);
  }
  bVar12 = DAT_3fcc92f0;
  uVar19 = uVar19 & 0xffffcfff;
  fw_input_state_lock();
  uVar19 = uVar19 & 0xffffcfff;
  iVar5 = fw_sub_420131c0(frame.auStack_8a);
  DAT_3fcc92e7 = 0;
  if (iVar5 != 0) {
    DAT_3fcc92e7 = frame.uStack_88;
  }
  memw();
  uVar19 = uVar19 & 0xffffcfff;
  fw_sub_4037cd5c();
  uVar19 = uVar19 & 0xffffcfff;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb7648,0xffffffff);
  uVar8 = (uint)DAT_3fcca82c;
  uVar19 = uVar19 & 0xffffcfff;
  memcpy(frame.local_65,&DAT_3fcca82d,8);
  DAT_3fcca82c = 0;
  uVar19 = uVar19 & 0xffffcfff;
  fw_vPortExitCritical(&DAT_3fcb7648);
  for (uVar6 = 0; uVar20 = CONCAT44(DAT_3fccaa34,DAT_3fccaa30), (uVar6 & 0xff) < uVar8 && uVar6 != 8
      ; uVar6 = uVar6 + 1) {
    uVar19 = uVar19 & 0xffffcfff;
    uVar7 = fw_leaf_42028650_collect_matches__gh_args3_r32(&DAT_3fcca840,frame.local_65[uVar6],frame.local_69);
    for (uVar10 = 0; ((uVar10 & 0xff) < uVar7 && (uVar10 != 4)); uVar10 = uVar10 + 1) {
      uVar19 = uVar19 & 0xffffcfff;
      fw_sub_4203c808(frame.local_69[uVar10]);
    }
  }
  if (DAT_3fccaa38 != 0) {
    bVar13 = false;
    for (uVar6 = 0; uVar6 < DAT_3fccaa38; uVar6 = uVar6 + 1 & 0xff) {
      memw();
      if (DAT_3fcc9a58 != '\0') {
        uVar19 = uVar19 & 0xffffcfff;
        iVar5 = fw_sub_42040e70((&DAT_3fccaa39)[uVar6]);
        memw();
        bVar13 = false;
        if ((DAT_3fccac69 != '\0') && (bVar13 = true, iVar5 == 0)) {
          bVar13 = (byte)((&DAT_3fccaa39)[uVar6] - 3) < 2;
        }
      }
    }
    DAT_3fccaa38 = 0;
    if (bVar13) {
      DAT_3fccac60 = 0;
      DAT_3fccac64 = 0;
    }
    uVar19 = uVar19 & 0xffffcfff;
    uVar20 = fw_esp_timer_get_time();
  }
  DAT_3fccaa34 = (int)((ulonglong)uVar20 >> 0x20);
  DAT_3fccaa30 = (uint)uVar20;
  cVar11 = '\0';
  if (-1 < DAT_3fcb7668) {
    cVar11 = DAT_3fcb766c;
  }
  bVar13 = true;
  if (frame.uStack_a0 != 0) {
    uVar19 = uVar19 & 0xffffcfff;
    uVar20 = fw_esp_timer_get_time();
    uVar7 = (uint)((ulonglong)uVar20 >> 0x20);
    uVar8 = (uint)uVar20;
    memw();
    uVar6 = uVar7;
    if (DAT_3fcc9a61 == '\0') {
      uVar19 = uVar19 & 0xffffcfff;
      fw_sub_4037e3cc(uVar8,uVar7,0);
      uVar6 = gh_abi.at_42045514_extraout_a3;
    }
    uVar21 = CONCAT44(DAT_3fcb7a54,DAT_3fcb7a50);
    memw();
    uVar2 = uVar21;
    if (DAT_3fcc9a61 == '\0') {
      bVar12 = bVar12 ^ 1;
      uVar2 = CONCAT44(DAT_3fcb7a54,DAT_3fcb7a50);
      if (cVar11 != '\0') {
        memw();
        uVar2 = uVar21;
        if (DAT_3fcb7a30 == '\0') goto LAB_420458eb;
        if (bVar12 != 0) {
          uVar19 = uVar19 & 0xffffcfff;
          uVar21 = fw_sub_4039d548__gh_args5(&DAT_3fccc660,uVar6,uVar8,uVar7,frame.local_7c);
          uVar6 = (uint)((ulonglong)uVar21 >> 0x20);
          uVar2 = CONCAT44(DAT_3fcb7a54,DAT_3fcb7a50);
          if ((int)uVar21 != 0) {
            psVar15 = frame.local_84;
            piVar14 = frame.local_7c;
            iVar5 = 3;
            while( true ) {
              iVar18 = *piVar14;
              sVar17 = 0x7fff;
              if (iVar18 < 0x8000) {
                sVar17 = (ushort)(iVar18 < -0x8000) * -0x8000 +
                         (ushort)(iVar18 >= -0x8000) * (short)iVar18;
              }
              *psVar15 = sVar17;
              piVar14 = piVar14 + 1;
              psVar15 = psVar15 + 1;
              if (iVar5 == 0 || (bool)((byte)(uVar19 >> 4) & 1)) break;
              iVar5 = iVar5 + -1;
            }
            memw();
            if ((DAT_3fccf500 & 1) == 0) {
              fw_sub_4039a754(&DAT_3fcb7670,(int)frame.local_84[0],(int)frame.local_84[1],(int)frame.local_84[2],
                           (int)frame.local_84[3]);
              uVar6 = gh_abi.at_42045514_extraout_a3_02;
            }
            else {
              fw_sub_40379afc__gh_args0();
              uVar6 = gh_abi.at_42045514_extraout_a3_00;
            }
            memw();
            memw();
            uVar2 = uVar20;
          }
        }
      }
      DAT_3fcb7a54 = (int)((ulonglong)uVar2 >> 0x20);
      DAT_3fcb7a50 = (uint)uVar2;
      uVar22 = (ulonglong)uVar6 << 0x20;
      memw();
      if (DAT_3fccac69 != '\0') {
        uVar22 = fw_sub_4204072c(uVar8,uVar7);
        uVar2 = CONCAT44(DAT_3fcb7a54,DAT_3fcb7a50);
      }
      uVar19 = (uint)(uVar22 >> 0x20);
      DAT_3fcb7a54 = (int)((ulonglong)uVar2 >> 0x20);
      DAT_3fcb7a50 = (uint)uVar2;
      memw();
      if (DAT_3fccac69 == '\0') {
LAB_420456eb:
        uVar10 = 0xffffffff;
        uVar22 = (ulonglong)uVar19 << 0x20;
      }
      else {
        if ((int)uVar22 == 0) {
          if (bVar12 != 0) {
            iVar5 = uVar7 - DAT_3fccac64;
            if (uVar8 < DAT_3fccac60) {
              iVar5 = iVar5 + -1;
            }
            iVar18 = uVar8 - DAT_3fccac60;
            lVar23 = fw_sub_42040700();
            uVar2 = CONCAT44(DAT_3fcb7a54,DAT_3fcb7a50);
            uVar19 = (uint)((ulonglong)lVar23 >> 0x20);
            if (lVar23 <= CONCAT44(iVar5,iVar18)) goto LAB_4204580f;
          }
          goto LAB_420456eb;
        }
        uVar21 = fw_sub_4038acf4(uVar8,uVar7);
        uVar2 = CONCAT44(DAT_3fcb7a54,DAT_3fcb7a50);
        uVar19 = (uint)((ulonglong)uVar21 >> 0x20);
        if ((int)uVar21 == 0) goto LAB_420456eb;
LAB_4204580f:
        if ((int)uVar22 == 0) {
          DAT_3fccac60 = uVar8;
          DAT_3fccac64 = uVar7;
          fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
          iVar5 = 0;
          if (DAT_3fcc9570 != '\0') {
            fw_esp_timer_get_time();
            iVar5 = fw_sub_40377444__gh_args0();
          }
          uVar4 = DAT_3fcc956c;
          uVar3 = DAT_3fcc9568;
          uVar19 = (uint)DAT_3fcc9558;
          fw_vPortExitCritical(&DAT_3fcb8490);
          uVar20 = CONCAT44(DAT_3fccac64,DAT_3fccac60);
          if (iVar5 == 0) goto LAB_420458d0;
          uVar20 = __divdi3(uVar3,uVar4,1000,0);
          iVar5 = DAT_3fcc92ec - (int)((ulonglong)uVar20 >> 0x20);
          if (DAT_3fcc92e8 < (uint)uVar20) {
            iVar5 = iVar5 + -1;
          }
          iVar18 = DAT_3fcc92e8 - (uint)uVar20;
          if ((iVar5 < 1) && ((iVar5 != 0 || (iVar18 == 0)))) {
            iVar5 = 0;
          }
          else {
            uVar6 = iVar18 + 999;
            if (uVar6 < 999) {
              iVar5 = iVar5 + 1;
            }
            iVar5 = __divdi3(uVar6,iVar5,1000,0);
          }
          uVar20 = CONCAT44(DAT_3fccac64,DAT_3fccac60);
          uVar10 = uVar19 + iVar5 + 1 & 0x7ff;
        }
        else {
LAB_420458d0:
          uVar10 = 0xffffffff;
        }
        DAT_3fccac64 = (uint)((ulonglong)uVar20 >> 0x20);
        DAT_3fccac60 = (uint)uVar20;
        uVar22 = fw_sub_4204405c(uVar8,uVar7,uVar10);
        uVar2 = CONCAT44(DAT_3fcb7a54,DAT_3fcb7a50);
      }
      uVar6 = (uint)(uVar22 >> 0x20);
      uVar19 = (uint)uVar22;
      DAT_3fcb7a54 = (int)((ulonglong)uVar2 >> 0x20);
      DAT_3fcb7a50 = (uint)uVar2;
      if (cVar11 == '\0') {
        if (bVar12 != 0 || uVar19 != 0) goto LAB_42045716;
      }
      else if (bVar12 != 0 || uVar19 != 0) {
        uVar6 = 0xffffffff;
        if ((uVar22 & 9) != 0) {
          uVar6 = uVar10;
        }
        fw_sub_4037dc78(uVar8,uVar7,uVar19 & 1,uVar6);
        uVar2 = CONCAT44(DAT_3fcb7a54,DAT_3fcb7a50);
LAB_42045716:
        pcVar9 = &DAT_3fcb7adc;
        uVar6 = frame.uStack_a0;
        do {
          DAT_3fcb7a54 = (int)((ulonglong)uVar2 >> 0x20);
          DAT_3fcb7a50 = (uint)uVar2;
          if (*pcVar9 != '\0') {
            iVar5 = fw_leaf_4039c2c8_pending_byte(pcVar9 + 4);
            uVar2 = CONCAT44(DAT_3fcb7a54,DAT_3fcb7a50);
            if ((iVar5 != 0) || (pcVar9[0x466] != '\0')) {
              uVar16 = 0xffffffff;
              if ((uVar19 >> (uVar6 & 0x1f) & 1) != 0) {
                uVar16 = uVar10;
              }
              fw_sub_4037e224(uVar6,uVar16);
              uVar2 = CONCAT44(DAT_3fcb7a54,DAT_3fcb7a50);
            }
          }
          DAT_3fcb7a54 = (int)((ulonglong)uVar2 >> 0x20);
          DAT_3fcb7a50 = (uint)uVar2;
          pcVar9 = pcVar9 + 0x470;
          bVar13 = uVar6 != 2;
          uVar6 = 2;
        } while (bVar13);
        fw_sub_420445d0();
        uVar2 = CONCAT44(DAT_3fcb7a54,DAT_3fcb7a50);
        uVar6 = gh_abi.at_42045514_extraout_a3_01;
      }
    }
LAB_420458eb:
    DAT_3fcb7a54 = (int)((ulonglong)uVar2 >> 0x20);
    DAT_3fcb7a50 = (uint)uVar2;
    memw();
    if (DAT_3fcc9a61 == '\0') {
      fw_sub_4038a594(uVar8,uVar7);
      memw();
      if (DAT_3fccc475 != '\0') {
        for (uVar19 = (uint)DAT_3fccc652; uVar19 != 0; uVar19 = uVar19 & uVar19 - 1) {
          iVar18 = LZCOUNT(-uVar19 & uVar19) + -0x1f;
          uVar1 = (&DAT_3fccc47a)[iVar18 * -4];
          iVar5 = fw_sub_4203b49c(uVar1);
          if (iVar5 == 0) {
            iVar5 = fw_sub_4203b468();
            if (iVar5 != 0) {
              uVar20 = fw_sub_42010bf4(&DAT_3fccc478,&DAT_3fccc660);
              iVar5 = fw_sub_42010d14(&DAT_3fccc478,-iVar18,(int)uVar20,
                                   (int)((ulonglong)uVar20 >> 0x20),&frame.local_8b,frame.local_65,0x41);
              if (iVar5 != 0) {
                fw_sub_4203bce8(DAT_3fccaa14,2,uVar1,2,frame.local_8b,frame.local_65,iVar5);
                iVar5 = fw_sub_4203ca28__gh_args0();
                if (iVar5 == 0) {
                  fw_leaf_420287b0_record_result(&DAT_3fccc478,0xf9);
                }
              }
            }
          }
          else {
            fw_sub_4203f494(iVar5,2);
          }
        }
      }
      fw_sub_40379d24();
    }
    else {
      fw_sub_4039d5dc__gh_args4(&DAT_3fccc660,uVar6,uVar8,uVar7);
    }
    if ((((cVar11 == '\0') || (memw(), DAT_3fcb7a30 == '\0')) || (memw(), DAT_3fcc9a61 != '\0')) ||
       (((iVar5 = fw_sub_403788e4(), iVar5 == 0 && (DAT_3fcb7ad2 == '\0')) &&
        ((memw(), (DAT_3fccf500 & 4) == 0 && (memw(), DAT_3fcc9398 == '\0')))))) {
      frame.uStack_a0 = fw_sub_4203d898();
    }
    uVar20 = CONCAT44(DAT_3fccaa34,DAT_3fccaa30);
    memw();
    bVar13 = false;
    if (DAT_3fccac69 == '\0') {
      if ((DAT_3fccaa38 == 0 && DAT_3fcca82c == 0) && ((frame.uStack_a0 & 1) == 0)) {
        memw();
        memw();
        iVar5 = uVar7 - DAT_3fcb7a54;
        if (uVar8 < DAT_3fcb7a50) {
          iVar5 = iVar5 + -1;
        }
        if ((0 < iVar5) || ((iVar5 == 0 && (8000 < uVar8 - DAT_3fcb7a50)))) {
          iVar5 = uVar7 - DAT_3fccaa34;
          if (uVar8 < DAT_3fccaa30) {
            iVar5 = iVar5 + -1;
          }
          bVar13 = true;
          if ((iVar5 < 1) && ((iVar5 != 0 || (uVar8 - DAT_3fccaa30 < 0x1f41)))) {
            bVar13 = false;
          }
          goto LAB_42045994;
        }
      }
      bVar13 = false;
    }
  }
LAB_42045994:
  DAT_3fccaa34 = (int)((ulonglong)uVar20 >> 0x20);
  DAT_3fccaa30 = (uint)uVar20;
  fw_sub_42040570();
  fw_input_state_unlock();
  fw_sub_40379ac8();
  fw_xQueueSemaphoreTake(DAT_3fccdc7c,0xffffffff);
  if ((!bVar13) || (memw(), DAT_3fccdc78 == 0)) goto LAB_42045a12;
  uVar20 = fw_esp_timer_get_time();
  iVar5 = (int)((ulonglong)uVar20 >> 0x20);
  uVar19 = (uint)uVar20;
  memw();
  DAT_3fccdc78 = 0;
  fw_input_state_lock();
  if ((DAT_3fcb7668 < 0) ||
     (((DAT_3fcb766c == '\0' || (memw(), DAT_3fcb7a30 == '\0')) || (memw(), DAT_3fcc9a61 != '\0'))))
  {
LAB_420459e5:
    uVar6 = fw_sub_4203d898();
  }
  else {
    iVar18 = fw_sub_403788e4();
    uVar6 = 1;
    if ((((iVar18 == 0) && (DAT_3fcb7ad2 == '\0')) && (memw(), (DAT_3fccf500 & 4) == 0)) &&
       (memw(), DAT_3fcc9398 == '\0')) goto LAB_420459e5;
  }
  memw();
  if ((DAT_3fcc9a58 == '\0') || (iVar18 = fw_usb_device_is_configured(0), iVar18 == 0)) {
    bVar12 = 1;
  }
  else {
    bVar12 = 0;
    memw();
    if (DAT_3fccac69 == '\0') {
      if ((DAT_3fccaa38 == 0 && DAT_3fcca82c == 0) && ((uVar6 & 1) == 0)) {
        memw();
        memw();
        iVar18 = iVar5 - DAT_3fcb7a54;
        if (uVar19 < DAT_3fcb7a50) {
          iVar18 = iVar18 + -1;
        }
        if ((0 < iVar18) || ((iVar18 == 0 && (8000 < uVar19 - DAT_3fcb7a50)))) {
          iVar5 = iVar5 - DAT_3fccaa34;
          if (uVar19 < DAT_3fccaa30) {
            iVar5 = iVar5 + -1;
          }
          bVar12 = 1;
          if ((0 < iVar5) || ((iVar5 == 0 && (8000 < uVar19 - DAT_3fccaa30)))) goto LAB_420459fe;
        }
      }
      bVar12 = 0;
    }
  }
LAB_420459fe:
  fw_input_state_unlock();
  DAT_3fccdc78 = (bVar12 ^ 0xff) & 1;
  memw();
LAB_42045a12:
  memw();
  if (DAT_3fccdc78 != 0) {
    fw_sub_40379f10();
  }
  fw_xQueueGenericSend(DAT_3fccdc7c,0,0,0);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42045c30. 0 conflicting call view(s).
 * SHA-256 5d262400f03b2962ada48c01a3c6478b949f5e4508ed82ea93f1fa35324d5d5e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42045c30 FUN_42045c30 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_sub_42045c30(uint param_1, uint param_2, undefined2 param_3, undefined1 param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xa8. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_a8[36];
      undefined1 auStack_84[32];
      undefined1 auStack_64[64];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *__dest;
  undefined *puVar9;
  byte bVar10;
  undefined1 *__src;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memset(frame.auStack_84,0,0x20);
  uVar7 = param_1 - 1;
  bVar1 = false;
  if (((uint)(byte)(&DAT_3fcc9e6b)[param_1] & 1U << ((byte)param_2 & 0x1f)) != 0) {
    memcpy(frame.auStack_84,&DAT_3fcc9eb8 + uVar7 * 0x9c + param_2 * 0x1a,0x20);
    iVar3 = fw_sub_420408e0(param_1,param_2,frame.auStack_64);
    bVar1 = *(int *)(&DAT_3fcc9eb4 + param_2 * 0x68 + uVar7 * 0x270) != iVar3;
  }
  pbVar14 = &DAT_3fcc9e6b + param_1;
  *pbVar14 = (byte)(1U << 0x20 - (0x20 - (param_2 & 0x1f))) & *pbVar14 ^ *pbVar14;
  __src = &DAT_3fcb79f0 + param_1 * 0x470;
  puVar11 = &DAT_3fcb7670 + param_1 * 0x11c;
  __dest = &DAT_3fcb7a90 + param_1 * 0x470;
  iVar3 = param_1 * 0x470;
  if (((((&DAT_3fcb766c)[iVar3] != '\0') &&
       (uVar8 = (&DAT_3fcb7668)[param_1 * 0x11c], -1 < (int)uVar8)) &&
      (memw(), (&DAT_3fcb7a30)[iVar3] != '\0')) && ((ushort)(&DAT_3fcb766e)[param_1 * 0x238] < 0x41)
     ) {
    memcpy(&DAT_3fcc9e70 + uVar8 * 0x68 + (uVar7 & 0xffff) * 0x270,__src,0x40);
    iVar6 = uVar8 * 0x68 + uVar7 * 0x270;
    *(undefined2 *)(&DAT_3fcc9eb0 + iVar6) = (&DAT_3fcb766e)[param_1 * 0x238];
    memset(&DAT_3fcc9eb8 + uVar7 * 0x9c + uVar8 * 0x1a,0,0x20);
    fw_sub_42036cf4(puVar11,param_1 == 2,&DAT_3fcc9eb8 + (uVar7 & 0xffff) * 0x9c + uVar8 * 0x1a);
    uVar13 = (&DAT_3fcb7668)[param_1 * 0x11c];
    *pbVar14 = (byte)(1U << 0x20 - (0x20 - (uVar13 & 0x1f))) | *pbVar14;
    uVar4 = fw_sub_420408e0(param_1,uVar13,frame.auStack_64);
    *(undefined4 *)(&DAT_3fcc9eb4 + iVar6) = uVar4;
    (&DAT_3fcc9eb2)[iVar6] = 0;
    iVar5 = fw_sub_420371a4(puVar11);
    if (((iVar5 == 0) && (iVar5 = fw_leaf_4039aa1c_is_pending(puVar11), iVar5 == 0)) &&
       ((&DAT_3fcb7ad2)[iVar3] == '\0')) {
      if ((((uint)DAT_3fccaa41 & 1U << ((byte)param_1 & 0x1f)) != 0) ||
         ((DAT_3fccdc52 == '\0' &&
          (iVar3 = fw_sub_40399d8c((&DAT_3fcb7670)[param_1 * 0x11c],frame.auStack_64,__dest,
                                *(undefined2 *)(&DAT_3fcc9eb0 + iVar6)), iVar3 != 0)))) {
        uVar12 = 0x811c9dc5;
        for (uVar13 = 0;
            (uVar13 & 0xffff) < (uint)*(ushort *)(&DAT_3fcc9eb0 + uVar8 * 0x68 + uVar7 * 0x270);
            uVar13 = uVar13 + 1) {
          uVar12 = ((byte)__dest[uVar13] ^ uVar12) * 0x1000193;
        }
        iVar3 = uVar8 * 0x68 + uVar7 * 0x270;
        *(uint *)(&DAT_3fcc9eb4 + iVar3) = uVar12;
        (&DAT_3fcc9eb2)[iVar3] = (byte)((int)(uint)DAT_3fccaa41 >> (param_1 & 0x1f)) & 1;
      }
    }
    else {
      fw_sub_4204474c((&DAT_3fcb7668)[param_1 * 0x11c],frame.auStack_64,
                   *(undefined2 *)(&DAT_3fcc9eb0 + uVar8 * 0x68 + uVar7 * 0x270),__dest);
    }
  }
  fw_sub_42036cf4(puVar11,param_1 == 2,frame.auStack_84);
  (&DAT_3fcb7668)[param_1 * 0x11c] = param_2;
  fw_sub_4203c618();
  (&DAT_3fcb766e)[param_1 * 0x238] = param_3;
  (&DAT_3fcb7670)[param_1 * 0x11c] = &DAT_3fccf808 + (param_2 & 0xffff) * 0x130;
  memset(__src,0,0x40);
  (&DAT_3fcb79f0)[param_1 * 0x470] = param_4;
  memcpy(__dest,__src,0x40);
  fw_sub_4203b820(param_1);
  (&DAT_3fcb7ad0)[param_1 * 0x238] = 0;
  (&DAT_3fcb766c)[param_1 * 0x470] = 1;
  fw_sub_4203c920(param_1);
  fw_sub_4203d1c4(frame.auStack_a8);
  fw_sub_42037aa0(&DAT_3fccc660,frame.auStack_a8);
  bVar10 = 0;
  for (puVar9 = &DAT_3fcca350 + param_1 * 0x7a;
      (bVar2 = bVar1, bVar10 < (byte)(&DAT_3fcca350)[param_1 * 0x7a] && bVar10 != 0x28 &&
      (bVar2 = bVar10 < (byte)(&DAT_3fcca350)[param_1 * 0x7a] && bVar10 != 0x28,
      (byte)puVar9[1] != param_2)); puVar9 = puVar9 + 1) {
    bVar10 = bVar10 + 1;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return bVar2;
}

/* Native entry 0x42046224. 5 conflicting call view(s).
 * SHA-256 694111d658919db74b84b28cabdbe729a652e95d4cc57f402bbe2a1fe4064ddc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42046224 FUN_42046224 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte fw_device_relay_endpoint_halt(char param_1, byte param_2, char param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x80. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_7c[4];
      undefined4 uStack_7c;
      int iStack_78;
      byte bStack_74;
      byte pad_1_uStack_72[1];
      undefined1 uStack_72;
      byte pad_1_cStack_6e[3];
      char cStack_6e;
      undefined1 uStack_6d;
      undefined1 uStack_6c;
      undefined1 auStack_6b[3];
      undefined1 uStack_68;
      byte pad_1_uStack_27[64];
      undefined1 uStack_27;
      byte bStack_26;
      char cStack_25;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  byte bVar8;
  byte bVar9;
  char *pcVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 uVar13;

  iVar7 = DAT_3fcd0294;
  bVar3 = DAT_3fcc9a58;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  if (((((param_1 == '\0') && ((param_2 & 0x7f) != 0)) && (memw(), DAT_3fcc9a58 != 0)) &&
      ((memw(), DAT_3fcd01f4 == '\0' && (DAT_3fcd0ad8 != 0)))) && (DAT_3fcc9a4c != 0)) {
    memw();
    memw();
    if ((DAT_3fcd027c == '\0') || (iVar5 = fw_usbd_ep0_sync_active(0), iVar5 == 0)) {
      memset(&frame.uStack_7c,0,0x54);
      frame.uStack_7c = fw_esp_timer_get_time();
      frame.cStack_6e = -(param_3 + -2);
      frame.iStack_78 = iVar7;
      frame.bStack_74 = param_2;
      frame.uStack_6c = fw_sub_4203dd6c__gh_args1_r32(param_2);
      memw();
      DAT_3fcc9a4a = 1;
      iVar5 = fw_usbd_ep0_sync_active(0);
      fw_xQueueSemaphoreTake(DAT_3fcc9a4c,0);
      memw();
      DAT_3fcd0209 = '\0';
      memw();
      DAT_3fcc92e5 = frame.uStack_6c;
      memw();
      DAT_3fcc92e4 = -2;
      memw();
      DAT_3fcc92e6 = 1;
      memw();
      DAT_3fcc9a4b = DAT_3fcc92e6;
      uVar12 = fw_esp_timer_get_time();
      bVar8 = 0;
      do {
        memw();
        if (((DAT_3fcd0294 != iVar7) || (memw(), DAT_3fcd01f4 != '\0')) ||
           ((iVar5 == 0 && (memw(), DAT_3fcd0209 != '\0')))) {
LAB_420463f4:
          bVar4 = 0;
          bVar9 = bVar8;
          break;
        }
        uVar13 = fw_esp_timer_get_time();
        iVar11 = (int)((ulonglong)uVar13 >> 0x20) - (int)((ulonglong)uVar12 >> 0x20);
        if ((uint)uVar13 < (uint)uVar12) {
          iVar11 = iVar11 + -1;
        }
        if ((0 < iVar11) || ((iVar11 == 0 && (1499999 < (uint)uVar13 - (uint)uVar12))))
        goto LAB_420463f4;
        bVar4 = fw_device_enqueue_outbound(&frame.uStack_7c,0x14);
        bVar4 = bVar4 | bVar8;
        if (bVar4 == 0) {
          bVar9 = 0;
          break;
        }
        memw();
        DAT_3fcc9a4b = 1;
        fw_xQueueSemaphoreTake(DAT_3fcc9a4c,0xfa);
        memw();
        bVar9 = bVar4;
        bVar8 = DAT_3fcc92e6;
      } while (DAT_3fcc92e6 != 0);
      cVar2 = DAT_3fcc92e4;
      memw();
      DAT_3fcc9a4b = 0;
      memw();
      DAT_3fcc92e6 = 0;
      memw();
      bVar8 = 0;
      bVar1 = bVar8;
      if (DAT_3fcd01f4 == '\0') {
        if (bVar9 == 0) {
          fw_sub_40379c70(frame.uStack_6c);
          memw();
          if (iVar7 == DAT_3fcd0294) {
            memw();
            DAT_3fcd0760 = DAT_3fcd0760 + 1;
            memw();
            bVar1 = bVar3;
          }
        }
        else {
          memw();
          if ((DAT_3fcd0209 == '\x01') && (iVar5 == 0)) {
            memw();
            DAT_3fcd0209 = '\0';
            goto LAB_42046419;
          }
          memw();
          memw();
          if (((iVar7 == DAT_3fcd0294) && (DAT_3fcc92e4 == '\0')) && (bVar1 = bVar3, bVar4 != 0))
          goto LAB_42046421;
          if ((iVar5 != 0) && (memw(), iVar7 == DAT_3fcd0294)) {
            memw();
            DAT_3fcc95b0 = DAT_3fcc95b0 + 1;
            memw();
            if (param_3 == '\0') {
              memw();
              iVar11 = 0;
              if ((DAT_3fcd020c & 1U << ((param_2 >> 7) << 4 | param_2 & 0xf)) != 0) {
                fw_usb_device_set_stall(0,param_2);
                goto LAB_42046572;
              }
            }
            else {
LAB_42046572:
              iVar11 = iVar5;
            }
            uVar6 = fw_esp_log_timestamp();
            pcVar10 = "no answer";
            if (bVar4 != 0) {
              pcVar10 = "refused";
            }
            fw_esp_log__gh_args7(2,"usbdev","W (%lu) %s: ep halt %02x: real device %s\n",uVar6,"usbdev",
                         param_2,pcVar10);
            bVar1 = bVar3;
            if (iVar11 == 0) goto LAB_42046421;
          }
          memw();
          DAT_3fcd00e3 = 0;
          memw();
          bVar1 = bVar8;
          if ((iVar7 == DAT_3fcd0294) && ((bVar4 != 1 || (cVar2 == -2)))) {
            fw_ep0_clear_stall_and_consume(0);
          }
        }
      }
      else {
LAB_42046419:
        fw_ep0_mark_handler_consumed(0);
      }
LAB_42046421:
      memw();
      DAT_3fcc9a4a = 0;
      goto LAB_420462d1;
    }
    frame.uStack_27 = 3;
    frame.bStack_26 = param_2;
    frame.cStack_25 = param_3;
    uVar6 = fw_sub_4203dd6c__gh_args1_r32(param_2);
    memw();
    if ((DAT_3fcd01f4 == '\0') && (DAT_3fcd0ad8 != 0)) {
      memset(&frame.uStack_7c,0,0x54);
      frame.uStack_7c = fw_esp_timer_get_time();
      frame.iStack_78 = iVar7;
      frame.uStack_6d = 0x50;
      memcpy(frame.auStack_6b,&frame.uStack_27,3);
      frame.uStack_68 = (undefined1)uVar6;
      frame.uStack_72 = 4;
      fw___atomic_fetch_add_4__gh_args3(&DAT_3fcd01f0,1,3);
      iVar7 = fw_device_enqueue_outbound(&frame.uStack_7c,0x14);
      if (iVar7 != 0) goto LAB_420462cd;
      fw___atomic_fetch_sub_4__gh_args3(&DAT_3fcd01f0,1,3);
      memw();
      DAT_3fcd0760 = DAT_3fcd0760 + 1;
      memw();
    }
    fw_sub_40379c70(uVar6);
  }
LAB_420462cd:
  bVar1 = 1;
LAB_420462d1:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return bVar1;
}

/* Native entry 0x42046724. 5 conflicting call view(s).
 * SHA-256 c1544d5882adf75ef0c60748ce1d0c693774bf0a6a0a2ccef7fa843db421581f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42046724 FUN_42046724 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42046724(void)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  /* gh_abi.at_42046724_extraout_a3 is an unresolved call output. */
  /* gh_abi.at_42046724_extraout_a3_00 is an unresolved call output. */
  int iVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  undefined8 uVar10;

  memw();
  if (DAT_3fcd027b != '\0') {
    memw();
    DAT_3fcd027b = '\0';
    memw();
    fw_sub_4037947c(0,DAT_3fcd0280);
    fw_sub_40378388();
    memw();
    if ((DAT_3fcc9a58 != '\0') && (memw(), DAT_3fcd01f4 == '\0')) {
      iVar1 = fw_usb_device_is_configured(0);
      bVar6 = 0;
      if (iVar1 != 0) {
        memw();
        bVar6 = DAT_3fcd00e0 ^ 1;
      }
      uVar10 = fw_esp_timer_get_time();
      uVar3 = (undefined4)((ulonglong)uVar10 >> 0x20);
      fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
      fw_xPortEnterCriticalTimeout(&DAT_3fcb84a8,0xffffffff);
      uVar2 = fw_sub_403786d8__gh_args0_r32();
      memw();
      uVar7 = uVar2 & DAT_3fcd0234 ^ DAT_3fcd0234;
      fw_sub_403787bc__gh_args0();
      memw();
      DAT_3fcd0234 = uVar2;
      fw___atomic_fetch_and_4__gh_args3(&DAT_3fcd020c,uVar7 ^ 0xffffffff,0);
      uVar5 = uVar7 & 0xffff;
      for (uVar2 = uVar5; uVar2 != 0; uVar2 = uVar2 & uVar2 - 1) {
        puVar8 = (uint *)(((-(LZCOUNT(-uVar2 & uVar2) + -0x1f) & 0xfU) + 0x3004058) * 0x20);
        memw();
        uVar9 = *puVar8;
        if ((int)uVar9 < 0) {
          memw();
          *puVar8 = uVar9 & 0x3bffffff | 0x4000000;
        }
      }
      fw_vPortExitCritical(&DAT_3fcb84a8);
      for (uVar7 = uVar7 >> 0x10; uVar7 != 0; uVar7 = uVar7 & uVar7 - 1) {
        uVar2 = (-(LZCOUNT(-uVar7 & uVar7) + -0x1f) | 0xffffff80U) & 0xff;
        fw_sub_403a1314(uVar2,bVar6);
        iVar4 = 0;
        iVar1 = gh_abi.at_42046724_extraout_a3;
        if (bVar6 != 0) {
          for (; (iVar4 < DAT_3fcd0ce4 && (iVar4 != 6)); iVar4 = iVar4 + 1) {
            if ((((byte)(&DAT_3fcd0cba)[iVar4] == uVar2) &&
                (((iVar1 = fw_report_slot_context__gh_args2(iVar4,iVar1), iVar1 != 0 && (memw(), DAT_3fcc9a61 == '\0'))
                 && (*(char *)(iVar1 + 0x2fc) == '\0')))) && (*(char *)(iVar1 + 0x2f8) != '\0')) {
              fw_sub_4037c630__gh_args6(iVar4,iVar1,(int)uVar10,uVar3,(int)uVar10,uVar3);
              iVar1 = gh_abi.at_42046724_extraout_a3_00;
            }
          }
        }
      }
      fw_vPortExitCritical(&DAT_3fcb8490);
      if (bVar6 != 0) {
        for (; uVar5 != 0; uVar5 = uVar5 & uVar5 - 1) {
          fw_sub_403a3e00(-(LZCOUNT(-uVar5 & uVar5) + -0x1f));
        }
      }
    }
    fw_sub_4037835c();
  }
  return;
}

/* Native entry 0x420468f4. 0 conflicting call view(s).
 * SHA-256 830754a74670429d36811341bae5677f4d2a1eb9241afaff32bee6217a6ce4e3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420468f4 FUN_420468f4 */

void fw_sub_420468f4(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_27[1];
      undefined1 local_27;
      undefined1 uStack_26;
      undefined1 uStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;

  iVar2 = DAT_3fcb75b4;
  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memw();
  memw();
  if ((((DAT_3fcc9a58 != '\0') && (memw(), DAT_3fcd01f4 == '\0')) && (memw(), DAT_3fcb75b4 != -1))
     && (((DAT_3fcc9a61 == '\0' && (iVar1 = fw_usb_device_is_configured(0), iVar1 != 0)) &&
         ((iVar1 = fw_sub_403791f8(), iVar1 == 0 && (iVar2 = fw_sub_403a369c(iVar2), iVar2 != 0)))))) {
    memw();
    frame.local_27 = DAT_3fcc9093;
    frame.uStack_26 = 1;
    frame.uStack_25 = DAT_3fcd0b5c;
    fw_link_send_wait100(0x24,0,&frame.local_27,3);
    fw_sub_4203bbf4();
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420469a8. 0 conflicting call view(s).
 * SHA-256 c5f2e15d4a85b727596d1923e3a7c85ec261db61a6b5cf3550e2b57a97c6edbb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420469a8 FUN_420469a8 */

undefined4 fw_get_420469a8(void)
{
  memw();
  return DAT_3fccdc90;
}

/* Native entry 0x420469d8. 0 conflicting call view(s).
 * SHA-256 3cd11e529e992e5cc35207683358a95af5758118a34e13f18c75f6d987b24e27 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420469d8 FUN_420469d8 */

undefined4 fw_sub_420469d8(undefined4 param_1, undefined4 param_2)
{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  memw();
  memw();
  uVar3 = 0;
  if ((uint)((int)PTR_DAT_3fcb84cc - (int)PTR_DAT_3fcb84d4) < (uint)DAT_3fcd1afe) {
    uVar2 = (uint)DAT_3fcd1afe - ((int)PTR_DAT_3fcb84cc - (int)PTR_DAT_3fcb84d4);
    uVar3 = (uint)DAT_3fcd1966;
    if (uVar2 <= uVar3) {
      uVar3 = uVar2 & 0xffff;
    }
  }
  uVar1 = fw_sub_42018a58(param_1,DAT_3fccdc96,DAT_3fccdc94,PTR_DAT_3fcb84cc,uVar3,fw_sub_4203b354,0,
                       param_2);
  return uVar1;
}

/* Native entry 0x42046a30. 0 conflicting call view(s).
 * SHA-256 0ae48af1262d7e2d2fc0ff9e26872d18f08533dbe8d2216db4e622e7f5e33c0c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42046a30 FUN_42046a30 */

undefined1 fw_sub_42046a30(void)
{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = 0;
  if ((uint)((int)PTR_DAT_3fcb84cc - (int)PTR_DAT_3fcb84d4) < (uint)DAT_3fcd1afe) {
    uVar2 = (uint)DAT_3fcd1afe - ((int)PTR_DAT_3fcb84cc - (int)PTR_DAT_3fcb84d4);
    uVar3 = (uint)DAT_3fcd1966;
    if (uVar2 <= uVar3) {
      uVar3 = uVar2 & 0xffff;
    }
    uVar1 = 0;
    if (5 < uVar3) {
      uVar1 = PTR_DAT_3fcb84cc[5];
    }
  }
  return uVar1;
}

/* Native entry 0x42046a64. 0 conflicting call view(s).
 * SHA-256 aff23b05d48f244f4c997d55ced61359e747b5b0f9b3ea86c7bf670f2ec60aeb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42046a64 FUN_42046a64 */

int fw_sub_42046a64(undefined1 param_1)
{
  uint uVar1;
  int iVar2;

  uVar1 = fw_sub_4203b2c0(param_1);
  iVar2 = (uVar1 & 0xffff) * 1000;
  if (iVar2 == 0) {
    iVar2 = 1000;
  }
  return iVar2;
}

/* Native entry 0x42046a84. 0 conflicting call view(s).
 * SHA-256 73ad91ff3566b594371b99b6769123a65bfba14bb5a18ec20261388fa3967153 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42046a84 FUN_42046a84 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte fw_sub_42046a84(void)
{
  memw();
  return DAT_3fcc9a61 ^ 1;
}

/* Native entry 0x42046a9c. 0 conflicting call view(s).
 * SHA-256 35ef2a909b0646720cf624e6a7964086b78ca1f0388de6f82d1e65599fc92b70 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42046a9c FUN_42046a9c */

void fw_invoke_42046a9c(void)
{
  fw_sub_40377f68();
  return;
}

/* Native entry 0x42046aa8. 0 conflicting call view(s).
 * SHA-256 8a95ba90d0fe53450b04ba54f62b8152dc92bc94275b422c0a0aaaa8a56cae74 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42046aa8 FUN_42046aa8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_set_42046aa8(void)
{
  DAT_3fccdc60 = DAT_3fccdc60 + 1;
  return;
}

/* Native entry 0x42046ab8. 0 conflicting call view(s).
 * SHA-256 84afc720b289ad1431fcfd829a156a9b7457edfb9774e99684ef7727c89cb067 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42046ab8 FUN_42046ab8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_invoke_42046ab8(void)
{
  fw_set_42046aa8();
  return;
}

/* Native entry 0x42046ae8. 1 conflicting call view(s).
 * SHA-256 37a4e3b35816d3bf5873da3597e15b1237692f02866cd31c06ec9d01a8dd2c20 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42046ae8 FUN_42046ae8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42046ae8(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_acStack_65[3];
      char acStack_65[65];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  int iVar2;

  memw();
  cVar1 = *(char *)(param_1 + 5);
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (cVar1 == '\0') {
    if ((*(char *)(param_1 + 8) != '\0') && (iVar2 = fw_sub_4203b468(), iVar2 != 0)) {
      iVar2 = fw_sub_42011c68(0,frame.acStack_65,0x41);
      if ((iVar2 - 1U & 0xffff) < 0x41) {
        fw_sub_4203bce8(DAT_3fccaa14,1,*(undefined1 *)(param_1 + 6),*(byte *)(param_1 + 9) + 2,
                     frame.acStack_65[0],frame.acStack_65 + (frame.acStack_65[0] == '\0'),
                     iVar2 - (uint)(frame.acStack_65[0] == '\0') & 0xffff);
        iVar2 = fw_sub_4203ca28__gh_args0();
        if (iVar2 == 0) {
          fw_sub_42011d74(0xf9);
        }
      }
    }
  }
  else {
    fw_sub_4203f494(cVar1,1);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42046c04. 1 conflicting call view(s).
 * SHA-256 07be679303efe4e192460e3af3ec4c1420c1f7a2e793c2de50db63acc0038833 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42046c04 FUN_42046c04 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_42046c04(undefined4 param_1, int param_2, int *param_3, undefined4 *param_4)
{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  byte bVar7;
  ushort uVar8;

  iVar3 = fw_ep0_effective_recipient(param_1,param_2);
  cVar1 = *(char *)(param_2 + 1);
  if (cVar1 == '\n') {
    if (iVar3 != 1) {
      return 0;
    }
    uVar8 = *(ushort *)(param_2 + 4) & 0xff;
    uVar6 = 0;
  }
  else if (cVar1 == '\b') {
    uVar8 = 0;
    uVar6 = 2;
    if (iVar3 != 0) {
      return 0;
    }
  }
  else {
    if (cVar1 != '\0') {
      return 0;
    }
    if (iVar3 == 0) {
      uVar8 = 0;
      uVar6 = 3;
    }
    else {
      if (iVar3 != 2) {
        return 0;
      }
      uVar8 = *(ushort *)(param_2 + 4) & 0xff;
      uVar6 = 4;
    }
  }
  iVar4 = fw_sub_403779f8__gh_args2_r32(uVar6,uVar8);
  if (iVar4 < 0) {
    return 0;
  }
  puVar5 = (undefined1 *)*param_3;
  if (*(char *)(param_2 + 1) == '\0') {
    if (iVar3 == 0) {
      bVar7 = 0;
      if (7 < DAT_3fcd1966) {
        bVar7 = (byte)PTR_DAT_3fcb84cc[7] >> 6 & 1;
      }
      uVar2 = fw_ep0_filter_device_status(param_1,bVar7 | (iVar4 != 0) * '\x02');
      *puVar5 = (char)uVar2;
      *(char *)(*param_3 + 1) = (char)((ushort)uVar2 >> 8);
    }
    else {
      *puVar5 = (char)iVar4;
      *(undefined1 *)(*param_3 + 1) = 0;
    }
    uVar6 = 2;
  }
  else {
    *puVar5 = (char)iVar4;
    uVar6 = 1;
  }
  *param_4 = uVar6;
  return 1;
}

/* Native entry 0x42046ed0. 0 conflicting call view(s).
 * SHA-256 5527997f7e20188f5057a66ff596c4e5459da488bb8883f8dc8a32735f553c9b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42046ed0 FUN_42046ed0 */

void fw_sub_42046ed0(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_27[1];
      undefined1 uStack_27;
      undefined1 uStack_26;
      undefined1 uStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb7600,0xffffffff);
  uVar7 = CONCAT44(DAT_3fcc9624,DAT_3fcc9620);
  if (DAT_3fcc962e == '\0') {
    if ((DAT_3fcc99da != '\0') && (DAT_3fcc962f != '\0')) {
      uVar4 = (uint)DAT_3fcc9630;
      uVar5 = (uint)*(ushort *)(&DAT_3fcc9638 + uVar4 * 0x1c8) | DAT_3fcc99c4 & 0xffff0000;
      if (uVar5 < DAT_3fcc99c4) {
        uVar5 = uVar5 + 0x10000;
      }
      bVar1 = (&DAT_3fcc9637)[uVar4 * 0x1c8];
      DAT_3fcc99c4 = (*(ushort *)(&DAT_3fcc9632 + uVar4 * 0x1c8) - 6) + uVar5;
      DAT_3fcc9630 = DAT_3fcc9630 + 1 & 1;
      DAT_3fcc962f = DAT_3fcc962f + -1;
      uVar7 = fw_esp_timer_get_time();
      bVar3 = bVar1 & 1 ^ 1;
      iVar6 = (int)((ulonglong)uVar7 >> 0x20) - DAT_3fcc9624;
      if ((uint)uVar7 < DAT_3fcc9620) {
        iVar6 = iVar6 + -1;
      }
      uVar5 = ((uint)uVar7 - DAT_3fcc9620) + DAT_3fcc99d0;
      DAT_3fcc99d4 = iVar6 + DAT_3fcc99d4;
      if (uVar5 < DAT_3fcc99d0) {
        DAT_3fcc99d4 = DAT_3fcc99d4 + 1;
      }
      iVar6 = DAT_3fcc99c8 + 1;
      DAT_3fcc99c8 = (ushort)iVar6;
      if ((bVar1 & 1) != 0) {
        DAT_3fcc99da = '\0';
      }
      frame.uStack_27 = (&DAT_3fcc9634)[uVar4 * 0x1c8];
      frame.uStack_26 = (undefined1)iVar6;
      frame.uStack_25 = (undefined1)((uint)iVar6 >> 8);
      DAT_3fcc99d0 = uVar5;
      goto LAB_42046eff;
    }
  }
  else {
    DAT_3fcc99da = '\0';
  }
  bVar3 = 0;
LAB_42046eff:
  uVar2 = DAT_3fcc99d9;
  DAT_3fcc9624 = (int)((ulonglong)uVar7 >> 0x20);
  DAT_3fcc9620 = (uint)uVar7;
  fw_vPortExitCritical(&DAT_3fcb7600);
  if (bVar3 != 0) {
    fw_link_send_wait100(0x33,uVar2,&frame.uStack_27,3);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4204700c. 0 conflicting call view(s).
 * SHA-256 854ad5b619d98a46716424872f4bef1fedf08b7704ca7d0277548c4058d764e5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204700c FUN_4204700c */

uint fw_sub_4204700c(uint param_1)
{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb7600,0xffffffff);
  iVar4 = DAT_3fcc99d4;
  uVar2 = DAT_3fcc99d0;
  bVar1 = false;
  if ((DAT_3fcc99da != '\0') && (DAT_3fcc962f == '\0')) {
    bVar1 = true;
  }
  uVar5 = fw_esp_timer_get_time();
  fw_vPortExitCritical(&DAT_3fcb7600);
  if (bVar1) {
    iVar4 = iVar4 - (int)((ulonglong)uVar5 >> 0x20);
    if (uVar2 < (uint)uVar5) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
    if (-1 < iVar4) {
      iVar4 = __divdi3(uVar2 - (uint)uVar5,iVar4,1000,0);
      uVar3 = iVar4 + 1;
    }
    param_1 = (param_1 < uVar3) * param_1 + (param_1 >= uVar3) * uVar3;
  }
  return param_1;
}

/* Native entry 0x420475c0. 1 conflicting call view(s).
 * SHA-256 ead0ff275dd1234c7001b1180fdedb07a4ed29aca415b66d99be0c10b180b75a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420475c0 FUN_420475c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_420475c0(char *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_25[3];
      char local_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  undefined8 uVar10;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if ((*param_1 == '\0') && ((param_1[0x65] & 0x80U) == 0)) {
    bVar7 = param_1[9];
    if ((bVar7 & 0x60) == 0) {
      bVar8 = param_1[10];
      iVar4 = fw_ep0_normalize_recipient(bVar7,bVar8);
      cVar2 = param_1[0xb];
      if (iVar4 == 0) {
        iVar6 = 0;
        cVar5 = cVar2;
        if (bVar8 != 9) goto LAB_420476d6;
LAB_42047620:
        bVar7 = 0;
        cVar2 = cVar5;
      }
      else {
        bVar9 = bVar7 & 0x60;
        if (iVar4 == 1) {
          bVar9 = 1;
        }
        if (bVar9 == 0) {
LAB_420476d6:
          bVar1 = (bVar8 & 0xfd) == 1;
          cVar5 = bVar8 == 3;
          if ((bVar1 && cVar2 == '\x01') && (iVar4 == 0)) {
            iVar6 = 2;
            goto LAB_42047620;
          }
          if ((((!bVar1 || cVar2 != '\0') || (iVar4 != 2)) ||
              (bVar7 = param_1[0xd], (bVar7 & 0xf) == 0)) ||
             ((iVar4 = fw_clone_endpoint_is_served(bVar7), iVar4 != 0 ||
              (iVar4 = fw_sub_40377890(bVar7,&frame.local_25), iVar4 == 0)))) goto LAB_420475d9;
          iVar6 = 3;
          cVar2 = cVar5;
        }
        else {
          bVar9 = 1;
          if (bVar8 != 0xb) {
            bVar9 = bVar7 & 0x60;
          }
          if (bVar9 == 0) goto LAB_420476d6;
          bVar7 = param_1[0xd];
          iVar4 = fw_clone_interface_exists(bVar7);
          iVar6 = 1;
          if (iVar4 == 0) goto LAB_420475d9;
        }
      }
      fw_sub_4203b5bc(iVar6,bVar7,1,cVar2);
      if (iVar6 == 0) {
        iVar4 = fw_usb_device_is_configured(0);
        if (iVar4 != 0) {
          iVar4 = 0;
          do {
            if (((&DAT_3fcd00e6)[iVar4] != '\0') && (iVar6 = fw_ep0_cached_alternate_slot(iVar4), iVar6 == -1)) {
              fw_sub_4203b5bc(1,iVar4,0,0);
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 != 0x100);
        }
LAB_42047662:
        bVar7 = 1;
        do {
          bVar8 = bVar7 & 0xf;
          if (bVar8 == 0) {
            bVar7 = 0x11;
            bVar8 = 1;
          }
          iVar4 = fw_clone_endpoint_in_control_list(bVar8);
          if (iVar4 == 0) {
            bVar8 = bVar8 | (bVar7 & 0x10) << 3;
            iVar4 = fw_sub_40377890(bVar8,&frame.local_25);
            if ((iVar4 != 0) && (frame.local_25 != '\0')) {
              fw_sub_4203b5bc(3,bVar8,0,0);
            }
          }
          bVar7 = bVar7 + 1;
        } while (bVar7 != 0x20);
        fw___atomic_fetch_add_4__gh_args3(&DAT_3fcc95bc,1,0);
      }
      else if (iVar6 == 1) goto LAB_42047662;
      uVar10 = fw_esp_timer_get_time();
      uVar3 = 1;
      DAT_3fcc8882 = 0;
      goto LAB_420475db;
    }
  }
LAB_420475d9:
  uVar10 = CONCAT44(DAT_3fcc888c,DAT_3fcc8888);
  uVar3 = 0;
LAB_420475db:
  DAT_3fcc888c = (undefined4)((ulonglong)uVar10 >> 0x20);
  DAT_3fcc8888 = (undefined4)uVar10;
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar3;
}

/* Native entry 0x42047778. 6 conflicting call view(s).
 * SHA-256 56eb7382efc330cedff0a24d3a1a68c688095c4a66df9354e9fce202f37fee37 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42047778 FUN_42047778 */

/* WARNING: Removing unreachable block (ram,0x42047af5) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42047778(undefined4 param_1, uint param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_iStack_2c[4];
      int iStack_2c;
      byte pad_1_local_26[2];
      byte local_26;
      char cStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined8 uVar17;

  memw();
  param_2 = param_2 & 0xff;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (param_2 == 1) {
    memw();
    DAT_3fcd00e3 = 0;
    fw_sub_4038290c();
    fw_ep0_clear_interface_seen();
    fw_ep0_advance_generation();
    fw_sub_4203d150();
    fw_sub_4037963c();
    if (DAT_3fcd0208 == '\x01') {
      memw();
      uVar16 = USB_DIEPMSK_REG;
      memw();
      USB_DIEPMSK_REG = uVar16 | 0x2000;
    }
    memw();
    DAT_3fcd0294 = DAT_3fcd0294 + 1;
    memw();
    uVar17 = fw_esp_timer_get_time();
    DAT_3fcd0204 = (undefined4)((ulonglong)uVar17 >> 0x20);
    DAT_3fcd0200 = (undefined4)uVar17;
    memw();
    memw();
    memw();
    DAT_3fcb849a = 10000;
    memw();
    DAT_3fcd01f7 = 0;
    DAT_3fcd1c8c = 0;
    fw_ep0_reset_cached_choices();
    fw_sub_403a3ce4();
    fw_capture_record_bus_event(0,0,0);
    memw();
    DAT_3fcc909c = DAT_3fcc909c + 1;
    memw();
    memw();
    DAT_3fccc65a = 1;
    memw();
    DAT_3fcca6a6 = 1;
    memw();
    DAT_3fcc9a61 = 0;
    fw_status_signal_change();
    memw();
    DAT_3fcc93b2 = 1;
    memw();
    DAT_3fcc9a60 = 0;
    DAT_3fcc9a59 = DAT_3fcd0d3a == '\x01' || DAT_3fcd0d3a == '\x04';
    memw();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
    fw_sub_4203d194();
    fw_sub_420396f8();
    DAT_3fcc9570 = 0;
    fw_sub_42039920();
    fw_sub_4203c7e8();
    fw_set_40378698();
    memw();
    DAT_3fcc93b2 = 1;
    fw_sub_403a13e0();
    memw();
    DAT_3fcd020c = 0;
    fw_vPortExitCritical(&DAT_3fcb8490);
    memw();
    if ((DAT_3fcc9a4b != '\0') && (DAT_3fcc9a4c != 0)) {
      memw();
      DAT_3fcc9a4b = '\0';
      frame.iStack_2c = 0;
      fw_xQueueGiveFromISR(DAT_3fcc9a4c,&frame.iStack_2c);
      if (frame.iStack_2c != 0) {
        fw__frxt_setup_switch();
      }
    }
    puVar10 = &USB_DOEPCTL1_REG;
    iVar7 = 1;
    do {
      iVar15 = fw_clone_endpoint_in_control_list(iVar7);
      if (iVar15 != 0) {
        fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
        puVar11 = puVar10 + -0x80;
        memw();
        uVar16 = *puVar11;
        if ((uVar16 & 0x200000) != 0) {
          memw();
          *puVar11 = uVar16 & 0x3ff3ffff | 0x80000;
          memw();
          *puVar11 = uVar16 & 0x3fd3ffff | 0x80000;
          memw();
          *puVar11 = uVar16 & 0x3fd3ffff;
        }
        memw();
        uVar16 = *puVar10;
        if ((uVar16 & 0x200000) != 0) {
          memw();
          *puVar10 = uVar16 & 0x3ff3ffff | 0x80000;
          memw();
          *puVar10 = uVar16 & 0x3fd3ffff | 0x80000;
          memw();
          *puVar10 = uVar16 & 0x3fd3ffff;
        }
        fw_vPortExitCritical(&DAT_3fcb7590);
      }
      iVar7 = iVar7 + 1;
      puVar10 = puVar10 + 8;
    } while (iVar7 != 7);
    fw_sub_4203f41c(0,1,0);
    if (DAT_3fcd0288 != 0) {
      frame.iStack_2c = 0;
      fw_vTaskGenericNotifyGiveFromISR(DAT_3fcd0288,0,&frame.iStack_2c);
      if (frame.iStack_2c != 0) {
        fw__frxt_setup_switch();
      }
    }
    goto LAB_420479c9;
  }
  if (param_2 != 7) {
    uVar13 = 8;
    if (param_2 != 3) {
      if (param_2 != 4) {
        if (param_2 == 5) {
          fw_capture_record_bus_event(1,0,0);
          memw();
          DAT_3fcc9a61 = 1;
          fw_status_signal_change();
          memw();
          DAT_3fcc9a60 = 0;
          fw_sub_4038290c();
          fw_ep0_advance_generation();
          if (DAT_3fcc92b0 != 0) {
            iVar7 = fw_xPortInIsrContext();
            if (iVar7 == 0) {
              fw_xTaskGenericNotify(DAT_3fcc92b0,0,4,1,0);
            }
            else {
              frame.iStack_2c = 0;
              fw_xTaskGenericNotifyFromISR(DAT_3fcc92b0,0,4,1,0,&frame.iStack_2c);
              if (frame.iStack_2c != 0) {
                fw__frxt_setup_switch();
              }
            }
          }
          iVar7 = fw_xPortInIsrContext();
          if (iVar7 == 0) {
            fw_link_kick_fast_tx();
          }
          else {
            fw_sub_40386e64();
          }
          fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
          fw_set_40378698();
          DAT_3fcc9570 = 0;
          fw_sub_42039920();
          fw_vPortExitCritical(&DAT_3fcb8490);
          fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
          iVar7 = 0;
          memw();
          if ((DAT_3fcc8c5d != '\0') && (DAT_3fcc8cbe == '\0')) {
            iVar7 = fw_sub_420475c0__gh_args0();
          }
          fw_vPortExitCritical(&DAT_3fcb7590);
          if (iVar7 != 0) {
            fw_sub_4037aabc(1);
          }
          fw_sub_4203f41c(0,1,1);
        }
        else if (param_2 == 6) {
          fw_capture_record_bus_event(2,0,0);
          fw_ep0_advance_generation();
          memw();
          if (DAT_3fcc8892 != '\0') {
            fw_sub_4037aabc(1);
          }
          memw();
          DAT_3fcb849a = 10000;
          memw();
          DAT_3fcd01f7 = 0;
          memw();
          DAT_3fcc9a61 = 0;
          fw_status_signal_change();
          memw();
          DAT_3fcc93b2 = 1;
          if (DAT_3fcc92b0 != 0) {
            iVar7 = fw_xPortInIsrContext();
            if (iVar7 == 0) {
              fw_xTaskGenericNotify(DAT_3fcc92b0,0,4,1,0);
            }
            else {
              frame.iStack_2c = 0;
              fw_xTaskGenericNotifyFromISR(DAT_3fcc92b0,0,4,1,0,&frame.iStack_2c);
              if (frame.iStack_2c != 0) {
                fw__frxt_setup_switch();
              }
            }
          }
          uVar17 = fw_esp_timer_get_time();
          fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
          DAT_3fcc9570 = 0;
          fw_sub_42039920();
          fw_sub_420398f4((int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
          fw_vPortExitCritical(&DAT_3fcb8490);
        }
        else if ((param_2 - 9 & 0xff) < 2) {
          frame.iStack_2c = CONCAT31(GH_SLICE3(frame.iStack_2c,1),param_2 - 9 == 0);
          fw_sub_4203d090__gh_args3(4,0xffffffff,0);
          DAT_3fcc9a59 = (char)frame.iStack_2c != '\0';
          memw();
          memw();
          fw_sub_403a404c(0x42,&frame.iStack_2c,1,DAT_3fcd0284,0xffffffff);
        }
        goto LAB_420479c9;
      }
      uVar13 = 9;
    }
    fw_capture_record_bus_event(uVar13,0,0);
    goto LAB_420479c9;
  }
  uVar16 = 0;
  fw_sub_4203d090(0xb,0xffffffff);
  uVar4 = DAT_3fcd0284;
  memw();
  uVar16 = uVar16 & 0xffffcfff;
  fw___atomic_fetch_add_4__gh_args3(&DAT_3fcc95bc,1,0);
  uVar9 = 0xffffffff;
  memw();
  if (DAT_3fcc95a5 != '\0') {
    memw();
    uVar16 = uVar16 & 0xffffcfff;
    uVar9 = fw_clone_find_configuration_index(DAT_3fcc95a5);
    if ((uVar9 != 0xffffffff) &&
       ((uint)DAT_3fcd1afe <
        (uint)(ushort)(&DAT_3fcd1af4)[uVar9] + (uint)(ushort)(&DAT_3fcd1aec)[uVar9])) {
      uVar9 = 0xffffffff;
    }
  }
  cVar3 = DAT_3fcc95a5;
  memw();
  if ((uVar9 == 0xffffffff) && (DAT_3fcc95a5 != '\0')) {
    uVar12 = 3;
    uVar14 = (uint)DAT_3fcd1aea;
    uVar13 = 0xffffffff;
  }
  else {
    uVar16 = uVar16 & 0xffffcfff;
    uVar13 = fw_sub_4203dd6c__gh_args1_r32(0);
    uVar12 = 3;
    uVar14 = uVar9;
    if (cVar3 == '\0') {
      uVar12 = 4;
      uVar14 = 0;
    }
  }
  uVar16 = uVar16 & 0xffffcfff;
  fw_capture_record_bus_event(uVar12,uVar14,0);
  memw();
  DAT_3fcc9098 = DAT_3fcc9098 + 1;
  memw();
  memw();
  DAT_3fcc9a61 = 0;
  uVar16 = uVar16 & 0xffffcfff;
  fw_status_signal_change();
  memw();
  DAT_3fcc93b2 = 1;
  uVar16 = uVar16 & 0xffffcfff;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
  uVar16 = uVar16 & 0xffffcfff;
  fw_sub_420396f8();
  uVar16 = uVar16 & 0xffffcfff;
  fw_sub_4203c7e8();
  uVar16 = uVar16 & 0xffffcfff;
  fw_set_40378698();
  uVar16 = uVar16 & 0xffffcfff;
  fw_vPortExitCritical(&DAT_3fcb8490);
  if (cVar3 == '\0') {
    if (uVar9 != 0xffffffff) goto LAB_42047b11;
    frame.local_26 = 0xfa;
    memw();
    frame.cStack_25 = cVar3;
    DAT_3fcb75b4 = uVar9;
    fw_sub_403a404c__gh_args4(0x24,&frame.local_26,2,uVar4);
    fw_sub_4203f41c(1,0,1);
    fw_sub_4203ccd4(PTR_DAT_3fcb84cc,DAT_3fcd1966,0,0);
  }
  else {
    iVar7 = 0;
    iVar15 = 0xff;
    isync();
    while ((&DAT_3fcd00e6)[iVar7] == '\0') {
      iVar7 = iVar7 + 1;
      if (iVar15 == 0 || (bool)((byte)(uVar16 >> 4) & 1)) goto LAB_42047b0b;
      iVar15 = iVar15 + -1;
    }
    memw();
    DAT_3fcd00e0 = '\x01';
LAB_42047b0b:
    if (uVar9 != 0xffffffff) {
LAB_42047b11:
      bVar8 = (byte)uVar9;
      frame.local_26 = bVar8;
      if (DAT_3fcd1aea == uVar9) {
        memw();
        DAT_3fccc659 = 1;
        frame.cStack_25 = '\0';
        iVar7 = fw_sub_403a404c__gh_args4(0x24,&frame.local_26,2,uVar4);
        if (iVar7 != 0) {
          memw();
          memw();
          DAT_3fcb75b4 = uVar4;
          DAT_3fcc9093 = bVar8;
        }
      }
      else {
        uVar16 = uVar16 & 0xffffcfff;
        fw_sub_40378388();
        uVar5 = DAT_3fcd1966;
        puVar1 = PTR_DAT_3fcb84cc;
        memw();
        DAT_3fcd027a = 1;
        uVar16 = uVar16 & 0xffffcfff;
        fw_sub_40377f68();
        PTR_DAT_3fcb84cc = PTR_DAT_3fcb84d4 + (ushort)(&DAT_3fcd1af4)[uVar9];
        DAT_3fcd1966 = (&DAT_3fcd1aec)[uVar9];
        uVar16 = uVar16 & 0xffffcfff;
        DAT_3fcd1aea = bVar8;
        memset(&DAT_3fcd00e6,0,0x100);
        uVar6 = DAT_3fcd1966;
        puVar2 = PTR_DAT_3fcb84cc;
        memw();
        DAT_3fcd00e0 = '\0';
        memw();
        DAT_3fcca6a6 = 1;
        memw();
        uVar16 = uVar16 & 0xffffcfff;
        DAT_3fccc65a = DAT_3fcca6a6;
        fw_sub_4203ccd4(puVar1,uVar5,0,0);
        uVar16 = uVar16 & 0xffffcfff;
        fw_sub_4203ccd4(puVar2,uVar6,1,0);
        uVar16 = uVar16 & 0xffffcfff;
        fw_sub_4203ccd4(puVar2,uVar6,1,1);
        uVar16 = uVar16 & 0xffffcfff;
        fw_set_4203a240();
        uVar16 = uVar16 & 0xffffcfff;
        fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
        iVar7 = 0;
        iVar15 = 0xf;
        while( true ) {
          memw();
          (&DAT_3fcb84b4)[iVar7] = 0xfe;
          iVar7 = iVar7 + 1;
          if (iVar15 == 0 || (bool)((byte)(uVar16 >> 4) & 1)) break;
          iVar15 = iVar15 + -1;
        }
        DAT_3fcd1c8c = 0;
        fw_vPortExitCritical(&DAT_3fcb8490);
        frame.cStack_25 = '\0';
        iVar7 = fw_sub_403a404c(0x24,&frame.local_26,2,uVar4,uVar13);
        if (iVar7 != 0) {
          memw();
          memw();
          DAT_3fcb75b4 = uVar4;
          DAT_3fcc9093 = bVar8;
        }
        memw();
        DAT_3fcd00e4 = '\x01';
      }
      if (cVar3 == '\0') goto LAB_42047f34;
    }
    memw();
    if ((DAT_3fcd00e0 == '\0') && (memw(), DAT_3fcd00e4 == '\0')) {
      fw_sub_403a3650();
      fw_sub_403a2cf0();
    }
  }
LAB_42047f34:
  memw();
  if (((DAT_3fcd00e4 != '\0') && (iVar7 = fw_usbd_ep0_sync_active(0), iVar7 != 0)) &&
     (memw(), DAT_3fcd00e4 != '\0')) {
    fw_sub_4204302c();
  }
  memw();
  DAT_3fcd00e3 = 0;
LAB_420479c9:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420483f0. 12 conflicting call view(s).
 * SHA-256 52ee213b259cce78e2a9473bfa4a4d6d866ea4a566b5bd190724153aa255e95c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420483f0 FUN_420483f0 */

undefined4 fw_device_start_clone(
    int param_1, ushort param_2, undefined4 param_3, ushort param_4,
    undefined4 param_5, ushort param_6, undefined4 param_7, undefined2 param_8,
    undefined4 param_9, undefined4 param_10, undefined4 param_11, int param_12,
    ushort param_13, void *param_14, ushort param_15, void *param_16,
    ushort param_17, char param_18, undefined1 param_19, void *param_20,
    ushort param_21, void *param_22, ushort param_23)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x108. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_104[4];
      ushort uStack_104;
      byte pad_1_uStack_100[2];
      undefined4 uStack_100;
      byte pad_1_uStack_f4[8];
      undefined4 uStack_f4;
      byte pad_1_acStack_a2[78];
      char acStack_a2[4];
      ushort local_9e;
      undefined2 local_9c;
      ushort local_9a;
      ushort local_98;
      ushort local_96;
      int local_94[4];
      undefined4 uStack_84;
      undefined4 uStack_80;
      undefined4 uStack_7c;
      int iStack_78;
      ushort uStack_74;
      ushort uStack_72;
      ushort uStack_70;
      undefined2 uStack_6e;
      ushort uStack_6c;
      undefined1 uStack_6a;
      undefined1 uStack_69;
      byte pad_1_local_66[2];
      undefined1 local_66;
      undefined1 uStack_65;
      char local_64[64];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined2 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  byte *pbVar12;
  bool bVar13;
  uint uVar14;
  undefined1 *puVar15;
  char cVar16;
  short sVar17;
  undefined4 *puVar18;
  short sVar19;
  uint __n;
  undefined4 uVar20;
  byte bVar21;
  uint uVar22;
  char *pcVar23;
  uint uVar24;
  char cVar25;
  undefined4 uVar26;
  char *pcVar27;
  uint uVar28;
  undefined8 uVar29;

  uVar22 = (uint)param_2;
  pcVar23 = (char *)(uint)param_4;
  uVar14 = (uint)param_15;
  uVar24 = (uint)param_13;
  frame.uStack_104 = param_13;
  uVar11 = (uint)param_17;
  __n = (uint)param_23;
  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar28 = 0;
  fw_sub_40378388();
  if (((uint)(pcVar23 + -1) & 0xffff) < 0x800 && (uVar22 - 1 & 0xffff) < 0x12) {
    memw();
    if (DAT_3fcc9a58 != '\0') {
      uVar28 = uVar28 & 0xffffcfff;
      fw_device_stop_clone();
    }
    if (pcVar23 + param_6 < (char *)0x2001) {
      pcVar23 = (char *)((uint)(pcVar23 + param_6) & 0xffff);
    }
    if ((char *)(uint)DAT_3fcd1afe == pcVar23) {
LAB_4204858a:
      DAT_3fcd0cf0 = 0;
      frame.local_94[1] = 0;
      frame.local_94[2] = 0;
      uVar28 = uVar28 & 0xffffcfff;
      pcVar23 = (char *)fw_sub_4203b1dc(frame.local_94 + 1,param_19,param_7,param_8);
      uVar28 = uVar28 & 0xffffcfff;
      fw_sub_4203b1dc(&DAT_3fcd0cf4,param_19,param_7,param_8);
      uVar28 = uVar28 & 0xffffcfff;
      iVar4 = fw_sub_4203cd74__gh_args0();
      if (iVar4 == 0) {
        uVar28 = uVar28 & 0xffffcfff;
        iVar4 = fw_sub_4203cd74(pcVar23);
        if (iVar4 == 0) {
          uVar2 = fw_esp_log_timestamp();
          pcVar27 = "E (%lu) %s: clone not started: no RAM for its report descriptors (%u B)\n";
          goto LAB_420485e7;
        }
      }
      DAT_3fcd0208 = param_18;
      uVar28 = uVar28 & 0xffffcfff;
      memset(&DAT_3fccff3c,0,3);
      if ((param_20 != (void *)0x0) && (2 < param_21)) {
        uVar28 = uVar28 & 0xffffcfff;
        memcpy(&DAT_3fccff3c,param_20,3);
      }
      uVar28 = uVar28 & 0xffffcfff;
      fw_sub_4203da68(&DAT_3fcd1a6a,param_9);
      uVar28 = uVar28 & 0xffffcfff;
      fw_sub_4203da68(&DAT_3fcd19ea,param_10);
      uVar28 = uVar28 & 0xffffcfff;
      fw_sub_4203da68(&DAT_3fcd196a,param_11);
      if ((param_14 == (void *)0x0) || (0x600 < uVar14)) {
        DAT_3fcd1362 = 0;
      }
      else {
        DAT_3fcd1362 = param_15;
        if (uVar14 != 0) {
          uVar28 = uVar28 & 0xffffcfff;
          memcpy(&DAT_3fcd1364,param_14,uVar14);
        }
      }
      if ((param_16 == (void *)0x0) || (0x40f < uVar11)) {
        DAT_3fcd0f50 = 0;
      }
      else {
        DAT_3fcd0f50 = param_17;
        if (uVar11 != 0) {
          uVar28 = uVar28 & 0xffffcfff;
          memcpy(&DAT_3fcd0f52,param_16,uVar11);
        }
      }
      if (((__n - 1 & 0xffff) < 0x200) && (param_22 != (void *)0x0)) {
        uVar28 = uVar28 & 0xffffcfff;
        memcpy(&DAT_3fcd0d50,param_22,__n);
        pcVar23 = &DAT_3fcd0d50;
      }
      else {
        __n = 0;
        pcVar23 = (char *)0x0;
      }
      uVar28 = uVar28 & 0xffffcfff;
      memset(&DAT_3fcd0cfc,0,0x54);
      if (((pcVar23 != (char *)0x0) && (0x4a < __n)) && (*pcVar23 == '?')) {
        iVar4 = 1;
        iVar8 = 0x3e;
        while ((byte)pcVar23[iVar4] < 8) {
          iVar4 = iVar4 + 1;
          if (iVar8 == 0 || (bool)((byte)(uVar28 >> 4) & 1)) {
            cVar25 = '\0';
            uVar28 = 0x4b;
            goto LAB_420486ed;
          }
          iVar8 = iVar8 + -1;
        }
      }
      goto LAB_4204875c;
    }
    uVar28 = uVar28 & 0xffffcfff;
    fw_input_state_lock();
    puVar3 = (undefined *)0x0;
    if (DAT_3fcd1afe != 0) {
      puVar3 = PTR_DAT_3fcb84d4;
    }
    DAT_3fcd1afc = 0;
    DAT_3fcd1afe = 0;
    DAT_3fcd1966 = 0;
    PTR_DAT_3fcb84d4 = &DAT_3fcd1b00;
    PTR_DAT_3fcb84cc = &DAT_3fcd1b00;
    uVar28 = uVar28 & 0xffffcfff;
    fw_input_state_unlock();
    uVar28 = uVar28 & 0xffffcfff;
    fw_heap_caps_free(puVar3);
    uVar28 = uVar28 & 0xffffcfff;
    puVar3 = (undefined *)fw_heap_caps_malloc(pcVar23,0x804);
    if (puVar3 != (undefined *)0x0) {
      uVar28 = uVar28 & 0xffffcfff;
      fw_input_state_lock();
      DAT_3fcd1afe = (ushort)pcVar23;
      uVar28 = uVar28 & 0xffffcfff;
      PTR_DAT_3fcb84cc = puVar3;
      PTR_DAT_3fcb84d4 = puVar3;
      fw_input_state_unlock();
      goto LAB_4204858a;
    }
    uVar2 = fw_esp_log_timestamp();
    pcVar27 = "E (%lu) %s: clone not started: no RAM for its configurations (%u B)\n";
LAB_420485e7:
    fw_esp_log(1,"usbdev",pcVar27,uVar2,"usbdev",pcVar23);
    goto LAB_420485ef;
  }
  uVar2 = fw_esp_log_timestamp();
  pcVar27 = "E (%lu) %s: bad device/config (dev=%u cfg=%u) -> not cloning\n";
LAB_420484bf:
  fw_esp_log__gh_args7(1,"usbdev",pcVar27,uVar2,"usbdev",uVar22,pcVar23);
  fw_sub_4037835c();
  goto LAB_420484cd;
LAB_420486ed:
  if (cVar25 == pcVar23[0x4a]) goto LAB_420486f3;
  if ((((__n < uVar28 + 4) || (2 < (byte)pcVar23[uVar28 + 2])) ||
      ((pcVar23[uVar28 + 2] != 0 && ((byte)pcVar23[uVar28 + 3] != 0)))) ||
     (uVar28 = (uint)(byte)pcVar23[uVar28 + 3] + uVar28 + 4 & 0xffff, __n < uVar28))
  goto LAB_4204875c;
  cVar25 = cVar25 + '\x01';
  goto LAB_420486ed;
LAB_420486f3:
  if (__n == uVar28) {
    memcpy(&DAT_3fcd0cfc,pcVar23 + 1,0x3f);
    DAT_3fcd0d3c = *(undefined2 *)(pcVar23 + 0x40);
    DAT_3fcd0d3e = *(undefined2 *)(pcVar23 + 0x42);
    DAT_3fcd0d40 = *(undefined2 *)(pcVar23 + 0x44);
    DAT_3fcd0d42 = *(undefined2 *)(pcVar23 + 0x46);
    DAT_3fcd0d44 = *(undefined2 *)(pcVar23 + 0x48);
    DAT_3fcd0d48 = pcVar23 + 0x4b;
    DAT_3fcd0d4c = (short)__n + -0x4b;
  }
LAB_4204875c:
  sVar17 = 0;
  sVar19 = 0;
  if (0xb < uVar22) {
    sVar17 = *(short *)(param_1 + 8);
    sVar19 = *(short *)(param_1 + 10);
  }
  bVar13 = true;
  if (((DAT_3fccbfaa != '\0') && (memw(), DAT_3fccdc96 == sVar17)) &&
     (memw(), DAT_3fccdc94 == sVar19)) {
    bVar13 = false;
  }
  frame.local_9e = 0;
  fw_xQueueSemaphoreTake(DAT_3fcc8794,0xffffffff);
  if (bVar13) {
    iVar4 = fw_sub_4200ecec(sVar17,sVar19,&DAT_3fcc75dc,&frame.local_9e,0x471);
    frame.local_9c = 0;
    fw_sub_4200ef94(sVar17,sVar19,&frame.local_9c);
    fw_input_state_lock();
    while (iVar8 = fw_sub_4203b9d0(0x100), iVar8 != 0) {
      memw();
      if ((DAT_3fccdc96 == sVar17) && (memw(), DAT_3fccdc94 == sVar19)) {
        frame.local_9e = 0;
      }
      fw_input_state_unlock();
      iVar8 = 3;
      do {
        iVar9 = fw_sub_4203de20();
        if (iVar9 != 0) break;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      fw_input_state_lock();
    }
  }
  else {
    frame.local_9c = 0;
    fw_input_state_lock();
    iVar4 = 0;
  }
  memw();
  memw();
  DAT_3fccbb01 = 1;
  DAT_3fccbfab = 1;
  DAT_3fccdc94 = sVar19;
  DAT_3fccdc96 = sVar17;
  if (bVar13) {
    fw_invoke_4203c084(&DAT_3fccbfac);
    if ((iVar4 != 0) && (uVar28 = (uint)frame.local_9e, uVar28 != 0)) {
      fw_invoke_4203c084(&DAT_3fccbfac);
      cVar25 = DAT_3fcc75dc;
      uVar22 = 1;
      for (cVar16 = '\0'; cVar25 != cVar16; cVar16 = cVar16 + '\x01') {
        uVar11 = uVar22 + 7;
        if (((uVar28 < uVar11) ||
            (uVar14 = (uint)*(ushort *)(&DAT_3fcc75e1 + uVar22), uVar28 < uVar14 + uVar11)) ||
           (iVar8 = fw_sub_4203e2d4((&DAT_3fcc75dc)[uVar22],(&DAT_3fcc75dd)[uVar22],
                                 (&DAT_3fcc75de)[uVar22],*(undefined2 *)(&DAT_3fcc75df + uVar22),
                                 &DAT_3fcc75e3 + uVar22,uVar14), iVar8 < 0)) {
          fw_invoke_4203c084(&DAT_3fccbfac);
          break;
        }
        uVar22 = uVar14 + uVar11 & 0xffff;
      }
    }
    DAT_3fccbfaa = (char)iVar4;
    DAT_3fccbb02 = 0;
    fw_xPortEnterCriticalTimeout(&DAT_3fcb84a8,0xffffffff);
    memw();
    DAT_3fcd0b6a = frame.local_9c;
    memw();
    DAT_3fcd0b68 = 0;
    fw_vPortExitCritical(&DAT_3fcb84a8);
  }
  fw_invoke_4203c084(&DAT_3fccbb04);
  bVar13 = false;
  if ((DAT_3fccff39 != '\0') && (bVar13 = true, DAT_3fccc44e == '\0')) {
    bVar13 = false;
  }
  fw_input_state_unlock();
  fw_xQueueGenericSend(DAT_3fcc8794,0,0,0);
  frame.uStack_69 = 0;
  frame.uStack_7c = param_7;
  frame.iStack_78 = param_12;
  frame.uStack_6e = param_8;
  frame.uStack_6c = param_13;
  frame.uStack_6a = param_19;
  frame.local_94[3] = param_1;
  frame.uStack_84 = param_3;
  frame.uStack_80 = param_5;
  frame.uStack_74 = param_2;
  frame.uStack_72 = param_4;
  frame.uStack_70 = param_6;
  frame.uStack_100 = fw_sub_4203d008();
  frame.acStack_a2[2] = 0;
  frame.acStack_a2[3] = 0;
  frame.local_94[0] = 0;
  frame.acStack_a2[0] = '\0';
  frame.acStack_a2[1] = 0;
  uVar22 = fw_device_check_iso_endpoint_budget(frame.local_94 + 3,frame.uStack_100,frame.local_94,0,frame.acStack_a2,frame.acStack_a2 + 2);
  pcVar23 = (char *)0x0;
  cVar25 = '\0';
  if (bVar13) {
    fw_input_state_lock();
    memcpy(&DAT_3fccbb04,&DAT_3fccbfac,0x4a6);
    cVar25 = DAT_3fccc44f;
    fw_input_state_unlock();
    pcVar23 = (char *)fw_device_check_iso_endpoint_budget(frame.local_94 + 3,frame.uStack_100,frame.local_94,1,frame.acStack_a2 + 1,frame.acStack_a2 + 3)
    ;
    if (pcVar23 == (char *)0x0) {
      bVar21 = frame.acStack_a2[3];
      if (uVar22 == 0) {
        bVar21 = frame.acStack_a2[2];
      }
      bVar21 = bVar21 & frame.acStack_a2[3] ^ frame.acStack_a2[3];
      if ((bVar21 & 1) == 0) {
        if ((bVar21 & 2) == 0) {
          uVar22 = 0;
          if ((bVar21 & 4) == 0) goto LAB_420489ad;
          pcVar23 = "an endpoint wMaxPacketSize is below the report it must carry";
        }
        else {
          pcVar23 = "HID wDescriptorLength no longer equals the served report descriptor";
        }
      }
      else {
        pcVar23 = "bcdUSB >= 2.01 with no BOS";
      }
    }
    fw_input_state_lock();
    fw_invoke_4203c084(&DAT_3fccbb04);
    fw_input_state_unlock();
    uVar22 = fw_device_check_iso_endpoint_budget(frame.local_94 + 3,frame.uStack_100,frame.local_94,0,frame.acStack_a2,frame.acStack_a2 + 2);
  }
LAB_420489ad:
  fw_input_state_lock();
  DAT_3fccbb02 = DAT_3fccc44f == cVar25 && (uVar22 == 0 && pcVar23 != (char *)0x0);
  fw_input_state_unlock();
  if (frame.local_94[0] < 0) {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args5(2,"usbdev",
                 "W (%lu) %s: config descriptors do not tile -> serving them at the rate the device declared\n"
                 ,uVar2,"usbdev");
    frame.uStack_100 = 0;
  }
  if (uVar22 != 0) {
    uVar2 = fw_esp_log_timestamp();
    pcVar23 = "not cloning";
    if (frame.acStack_a2[0] != '\0') {
      pcVar23 = "refusing; opt into imperfect-clone to allow";
    }
    pcVar27 = "E (%lu) %s: %s -> %s\n";
    goto LAB_420484bf;
  }
  if (pcVar23 != (char *)0x0) {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log(1,"usbdev",
                 "E (%lu) %s: descriptor patch refused (%s) -> cloning the device unpatched\n",uVar2
                 ,"usbdev",pcVar23);
  }
  uVar2 = fw_esp_log_timestamp();
  uVar5 = fw_device_descriptor_read_u16(8);
  uVar6 = fw_device_descriptor_read_u16(10);
  uVar1 = DAT_3fcd1966;
  iVar4 = DAT_3fcd0ce4;
  uVar7 = fw_format_image_identifier__gh_args0_r32();
  fw_esp_log__gh_args10(3,"usbdev","I (%lu) %s: clone active: VID=%04X PID=%04X cfg=%u ifs=%d fw=%s\n",uVar2,
               "usbdev",uVar5,uVar6,uVar1,iVar4,uVar7);
  if (((uVar24 - 1 & 0xffff) < 0x100) && (param_12 != 0)) {
    DAT_3fcc9578 = &DAT_3fcbadc8;
    if (3 < uVar24) {
      frame.uStack_104 = DAT_3fcbadca;
    }
    DAT_3fcb75ec = &DAT_3fcc9578;
    DAT_3fcc9580 = frame.uStack_104;
    DAT_3fcc957c = uVar24;
  }
  else {
    DAT_3fcb75ec = (undefined4 *)0x0;
    DAT_3fcc9580 = 0;
  }
  fw_usbd_desc_register__gh_args1(0);
  puVar18 = &DAT_3fcd0be8;
  iVar4 = 0;
  do {
    iVar4 = iVar4 + 1;
    fw_usbd_add_interface(0,puVar18);
    puVar18 = puVar18 + 7;
  } while (iVar4 != 6);
  fw___atomic_fetch_add_4__gh_args3(&DAT_3fcc95bc,1,0);
  if (DAT_3fcd028c != 0) {
    iVar4 = fw_xQueueSemaphoreTake(DAT_3fcd028c,500);
    memw();
    memw();
    DAT_3fcd0290 = DAT_3fcd0294;
    if (iVar4 == 1) {
      fw_xQueueGenericSend(DAT_3fcd028c,0,0,0);
    }
  }
  memw();
  DAT_3fcb75b4 = 0xffffffff;
  memw();
  DAT_3fccdc90 = DAT_3fccdc90 + 1;
  memw();
  iVar4 = fw_sub_4203a890(PTR_DAT_3fcb84d4,DAT_3fcd1afc);
  fw_input_state_lock();
  fw_sub_420427cc(1,0);
  fw_input_state_unlock();
  uVar28 = DAT_3fcb7668;
  if ((-1 < (int)DAT_3fcb7668) && (DAT_3fcb7668 < 6)) {
    memw();
    memw();
    fw_sub_4200e59c(DAT_3fccdc9a,DAT_3fccdc98);
    memw();
    frame.local_9a = 0;
    memw();
    iVar8 = fw_sub_4200ec74(DAT_3fccdc9a,DAT_3fccdc98,frame.local_64,&frame.local_9a,0x40);
    bVar13 = true;
    if (((&DAT_3fccf80c)[uVar28 * 0x130] != '\0') &&
       ((bVar13 = false, frame.local_9a != 0 && (frame.local_64[0] == (&DAT_3fccf80c)[uVar28 * 0x130])))) {
      bVar13 = true;
    }
    if (((iVar8 != 0) && (uVar22 = (uint)frame.local_9a, DAT_3fcb766e == uVar22 && uVar22 < 0x41)) &&
       (bVar13)) {
      memcpy(&DAT_3fcb79f0,frame.local_64,uVar22);
      memcpy(&DAT_3fcb7a90,frame.local_64,(uint)frame.local_9a);
      memw();
      DAT_3fcb7a31 = 1;
    }
    frame.local_98 = 0;
    uVar22 = fw_sub_4203b2c0((&DAT_3fcd0cba)[uVar28]);
    memw();
    memw();
    iVar8 = fw_sub_4200eeec(DAT_3fccdc9a,DAT_3fccdc98,&frame.local_98);
    if ((iVar8 != 0) && (uVar11 = (uint)frame.local_98, (uVar11 - 0x7d & 0xffff) < 0x7c83)) {
      uVar22 = (uVar22 & 0xffff) * 1000;
      if (uVar11 < uVar22) {
        uVar11 = uVar22 & 0xffff;
        frame.local_98 = (ushort)uVar22;
      }
      uVar22 = 1;
      if (999 < uVar11 + 500) {
        uVar22 = (uVar11 + 500) / 1000;
      }
      DAT_3fccad0c = uVar22 * 1000;
      DAT_3fccad00 = ((DAT_3fccad0c - 500) / 1000 + 1) * 1000 + -500;
      memw();
      memw();
      if (uVar11 != DAT_3fccad0c) {
        memw();
        DAT_3fccad04 = 1;
      }
    }
    pbVar12 = (byte *)(uVar28 * 0x130 + 0x3fccf8e0);
    if (*pbVar12 != 0) {
      frame.local_96 = 0;
      memw();
      memw();
      iVar8 = fw_sub_4200ecb0(DAT_3fccdc9a,DAT_3fccdc98,&frame.local_66,&frame.local_96,2);
      if (((iVar8 != 0) && (*pbVar12 == frame.local_96)) &&
         ((frame.local_96 != 0 && (DAT_3fcb7738 = frame.local_66, frame.local_96 != 1)))) {
        DAT_3fcb7739 = frame.uStack_65;
      }
    }
    memw();
    DAT_3fccdc84 = 0;
  }
  iVar8 = fw_sub_4201cfa8(&DAT_3fccf808,&DAT_3fcd0c90,DAT_3fcd0ce4);
  frame.local_96 = frame.local_96 & 0xff00;
  if (iVar8 != 0) {
    memw();
    memw();
    iVar9 = fw_sub_4200f184(DAT_3fccdc9a,DAT_3fccdc98,&frame.local_96);
    if ((iVar9 != 0) && (1 < (byte)((char)frame.local_96 - 1U))) {
      frame.local_96 = frame.local_96 & 0xff00;
    }
  }
  fw_input_state_lock();
  DAT_3fccacf7 = (undefined1)iVar8;
  DAT_3fccacf6 = (char)frame.local_96;
  fw_input_state_unlock();
  fw_device_log_interface_report("clone bound");
  fw_device_configure_control_relay(0);
  pcVar23 = &DAT_3fcd0cba;
  for (uVar28 = 0; ((int)uVar28 < DAT_3fcd0ce4 && (uVar28 != 6)); uVar28 = uVar28 + 1) {
    if (*pcVar23 != '\0') {
      uVar2 = fw_esp_log_timestamp();
      fw_esp_log__gh_args8(3,"usbdev","I (%lu) %s:   intf %u in ep 0x%02X rpt %u\n",uVar2,"usbdev",
                   (&DAT_3fcd0cc0)[uVar28],*pcVar23,(&DAT_3fcd0ccc)[uVar28 & 0xffff]);
    }
    pcVar23 = pcVar23 + 1;
  }
  for (iVar8 = 0; (iVar8 < DAT_3fcd0ba0 && (iVar8 != 6)); iVar8 = iVar8 + 1) {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log(3,"usbdev","I (%lu) %s:   out ep 0x%02X\n",uVar2,"usbdev",(&DAT_3fcd0bb0)[iVar8]);
  }
  puVar15 = &DAT_3fcd0040;
  for (iVar8 = 0; (iVar8 < DAT_3fcd00b8 && (iVar8 != 0xc)); iVar8 = iVar8 + 1) {
    uVar2 = fw_esp_log_timestamp();
    puVar3 = &DAT_3c052be1;
    if (puVar15[1] == '\x02') {
      puVar3 = &DAT_3c052bdc;
    }
    fw_esp_log__gh_args8(3,"usbdev","I (%lu) %s:   vendor ep 0x%02X %s mps %u\n",uVar2,"usbdev",*puVar15,
                 puVar3,*(undefined2 *)(puVar15 + 2));
    puVar15 = puVar15 + 10;
  }
  uVar2 = fw_heap_caps_get_free_size(0x804);
  uVar5 = fw_heap_caps_get_largest_free_block(0x804);
  uVar6 = fw_heap_caps_get_free_size(0x808);
  uVar7 = fw_heap_caps_get_largest_free_block(0x808);
  if (iVar4 == 0) {
    uVar6 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,"usbdev",
                 "E (%lu) %s: clone not started: no RAM for its audio (%u free, %u in one block)\n",
                 uVar6,"usbdev",uVar2,uVar5);
LAB_420485ef:
    fw_sub_4037835c();
    frame.uStack_f4 = 0;
    goto LAB_420484d1;
  }
  uVar10 = fw_usbd_initialize(0,&SOC_DPORT_USB_BASE,fw_sub_42047778);
  iVar4 = fw_usbd_ep0_task_exists(0);
  cVar25 = DAT_3fcd0208;
  if (iVar4 == 0) {
    uVar6 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,"usbdev",
                 "E (%lu) %s: clone not started: no RAM for the USB controller (%u free, %u in one block)\n"
                 ,uVar6,"usbdev",uVar2,uVar5);
    fw_sub_4203a824();
    goto LAB_420485ef;
  }
  uVar20 = 0x38;
  bVar13 = DAT_3fcd0208 == '\x01';
  if (DAT_3fcd0208 == '\x01') {
    uVar20 = 0x3c;
  }
  rom_gpio_matrix_in(uVar20,0x37,0);
  uVar26 = 0x3c;
  if (cVar25 == '\x01') {
    uVar26 = 0x38;
  }
  rom_gpio_matrix_in(uVar26,0x38,0);
  rom_gpio_matrix_in(uVar20,0x39,0);
  DAT_3fcc8864 = 1;
  DAT_3fcc8865 = bVar13;
  fw_sub_4200dcc8(1);
  memw();
  DAT_3fccacd5 = (undefined1)frame.uStack_100;
  uVar29 = fw_esp_timer_get_time();
  DAT_3fcd0204 = (undefined4)((ulonglong)uVar29 >> 0x20);
  DAT_3fcd0200 = (undefined4)uVar29;
  memw();
  memw();
  memw();
  DAT_3fcb849a = 10000;
  memw();
  DAT_3fcd01f7 = 0;
  memw();
  DAT_3fcc9a58 = '\x01';
  uVar20 = fw_esp_log_timestamp();
  fw_esp_log__gh_args10(3,"usbdev",
               "I (%lu) %s: usbd_initialize rc=%d, internal RAM %u free, %u in one block; DMA %u free, %u in one block\n"
               ,uVar20,"usbdev",uVar10,uVar2,uVar5,uVar6,uVar7);
  fw_sub_4037835c();
  fw_relay_poll_options();
LAB_420484cd:
  frame.uStack_f4 = 1;
LAB_420484d1:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return frame.uStack_f4;
}

/* Native entry 0x4204911c. 0 conflicting call view(s).
 * SHA-256 1dc2c731673af001be7806880b6e2342f52c8583b6922afb3104a360d2186fd7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204911c FUN_4204911c */

void fw_sub_4204911c(void)
{
  fw_sub_40378388();
  fw_device_stop_clone();
  fw_sub_4200dc98(0,0,0);
  fw_sub_4203cd48();
  fw_input_state_lock();
  fw_invoke_4203c084(&DAT_3fccbb04);
  DAT_3fccbb02 = 0;
  DAT_3fccbb01 = 0;
  fw_input_state_unlock();
  fw_sub_4037835c();
  fw_relay_poll_options();
  return;
}

/* Native entry 0x42049880. 0 conflicting call view(s).
 * SHA-256 de0281988a52d19a61daf32d58a3e6c836803e0244463eee04818c41c1254c7a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42049880 FUN_42049880 */

void fw_sub_42049880(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      int iStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memw();
  if ((DAT_3fcc9a58 != '\0') && (DAT_3fcc92b0 != 0)) {
    iVar1 = fw_xPortInIsrContext();
    if (iVar1 == 0) {
      fw_xTaskGenericNotify(DAT_3fcc92b0,0,4,1,0);
    }
    else {
      frame.iStack_28 = 0;
      fw_xTaskGenericNotifyFromISR(DAT_3fcc92b0,0,4,1,0,&frame.iStack_28);
      if (frame.iStack_28 != 0) {
        fw__frxt_setup_switch();
      }
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4204996c. 0 conflicting call view(s).
 * SHA-256 a50a2481b8e04165d9a7555d89cbdad3f1644549eb56600f3f669c67489a1009 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204996c FUN_4204996c */

void fw_sub_4204996c(void)
{
  memw();
  DAT_3fccf500 = 0;
  memw();
  memw();
  DAT_3fcc92b4 = 0;
  memw();
  DAT_3fcc92c8 = 0;
  fw_sub_4203b2a8();
  fw_status_signal_change();
  return;
}

/* Native entry 0x4204a0dc. 0 conflicting call view(s).
 * SHA-256 1a08de9faa869af6a59ef34571dc28b9cb50e3f9207e2058d88c4fd719cf04b5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204a0dc FUN_4204a0dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 fw_sub_4204a0dc(undefined1 param_1, undefined2 param_2, undefined1 param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_25[3];
      undefined1 uStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined1 uVar1;
  uint uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar2 = fw_sub_42028560(&DAT_3fcca840,param_1,param_2,param_3,&frame.uStack_25);
  uVar1 = 0;
  if (-1 < (int)uVar2) {
    fw_sub_42040e70(uVar2 & 0xff);
    DAT_3fcca83c = 1;
    uVar1 = frame.uStack_25;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x4204a134. 2 conflicting call view(s).
 * SHA-256 ca81998da25cb04b52317120a948f8311188dae3e7753ccd6c69f15b66dad9a5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204a134 FUN_4204a134 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4204a134(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  /* gh_abi.at_4204a134_extraout_a3 is an unresolved call output. */
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  longlong lVar9;
  undefined8 uVar10;

  lVar9 = fw_sub_42010534(&DAT_3fccc478,param_1);
  uVar4 = (uint)((ulonglong)lVar9 >> 0x20);
  uVar6 = uVar4;
  lVar1 = lVar9;
  while (uVar7 = (undefined4)((ulonglong)lVar1 >> 0x20), uVar5 = (uint)lVar1,
        uVar5 != 0 || uVar6 != 0) {
    uVar7 = __ctzdi2(uVar5,uVar6);
    uVar2 = __lshrdi3(DAT_3fccc5d8,DAT_3fccc5dc,uVar7);
    iVar3 = fw_sub_4204a0dc__gh_args2(0x11,uVar7);
    if ((iVar3 != 0) && ((uVar2 & 1) != 0)) {
      uVar10 = __ashldi3(1,0,uVar7);
      uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
      fw_sub_420105e4(&DAT_3fccc478,uVar7,(int)uVar10,uVar7);
    }
    uVar8 = uVar5 - 1;
    uVar2 = uVar6 - 1;
    if (uVar8 != 0xffffffff) {
      uVar2 = uVar6;
    }
    uVar6 = uVar6 & uVar2;
    lVar1 = CONCAT44(uVar8,uVar5 & uVar8);
  }
  if (lVar9 != 0) {
    uVar7 = 1;
    if ((DAT_3fccc5d8 & (uint)lVar9) == 0 && (DAT_3fccc5dc & uVar4) == 0) {
      uVar7 = 2;
    }
    fw_sub_420425f4__gh_args2(uVar7,param_2);
    uVar7 = gh_abi.at_4204a134_extraout_a3;
  }
  fw_leaf_4039dd18_publish_pair(&DAT_3fccc660,uVar7,DAT_3fccc600,DAT_3fccc604);
  uVar10 = fw_sub_42010bf4(&DAT_3fccc478,&DAT_3fccc660);
  fw_sub_42010638(&DAT_3fccc478,param_1,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20),param_3);
  fw_sub_40379d24();
  return;
}

/* Native entry 0x4204a1f8. 4 conflicting call view(s).
 * SHA-256 50eab2ed06f2efa5f54f2a0e0bc1b4880ae8ce43b972ff3e1e9bac2af93f8ec2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204a1f8 FUN_4204a1f8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4204a1f8(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xc8. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_bStack_c7[1];
      byte bStack_c7;
      ushort uStack_c6;
      undefined1 *apuStack_c4[3];
      undefined4 uStack_b8;
      uint uStack_b4;
      byte bStack_b0;
      char cStack_af;
      byte bStack_ae;
      char cStack_ad;
      undefined4 uStack_ac;
      undefined1 uStack_a8;
      undefined1 auStack_a7[67];
      byte local_64;
      undefined1 uStack_63;
      undefined1 uStack_62;
      byte pad_1_local_24[61];
      undefined4 local_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  size_t __n;
  int iVar10;
  undefined8 uVar11;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  do {
    do {
      iVar5 = fw_xQueuePeek(DAT_3fcd0ad8,&frame.uStack_b8,0xffffffff);
    } while (iVar5 != 1);
    memw();
    DAT_3fcb84a4 = frame.uStack_b4;
    fw_xQueueReceive(DAT_3fcd0ad8,&frame.uStack_b8,0);
    if (frame.uStack_ac < 0x10000) {
      if (frame.bStack_ae < 0x41) {
        if ((char)frame.uStack_ac == '\0') {
LAB_4204a400:
          if (frame.cStack_ad == '\0') {
            iVar5 = fw_sub_4203e864(GH_SLICE1(frame.uStack_ac,1),frame.bStack_b0,2,frame.auStack_a7,frame.bStack_ae,&frame.local_64,
                                 frame.apuStack_c4,&frame.uStack_c6,&frame.bStack_c7);
            fw_sub_4037ce4c__gh_args9(GH_SLICE1(frame.uStack_ac,1),frame.bStack_b0 & 0xf,2,(frame.bStack_ae == 0) * '\x02' | frame.bStack_c7,
                         frame.uStack_b8,1,frame.auStack_a7,frame.bStack_ae,0);
            if (iVar5 != 0) goto LAB_4204a382;
            if (frame.apuStack_c4[0] != frame.auStack_a7) {
              __n = (size_t)frame.uStack_c6;
              if (0x40 < __n) {
                frame.uStack_c6 = 0x40;
                __n = 0x40;
              }
              memcpy(frame.auStack_a7,frame.apuStack_c4[0],__n);
              frame.bStack_ae = (byte)frame.uStack_c6;
            }
          }
          memw();
          if (frame.cStack_ad == '\0') {
            uVar6 = (int)(uint)DAT_3fccc452 >> (frame.bStack_b0 & 0xf);
            if (((frame.bStack_ae != 0) && (memw(), DAT_3fcb854c != 0)) || ((uVar6 & 1) != 0)) {
              fw_input_state_lock();
              fw_sub_4037cd5c();
              memw();
              iVar5 = 1;
              bVar1 = frame.uStack_b4 == DAT_3fcd0294;
              if ((frame.uStack_b4 == DAT_3fcd0294) && (frame.bStack_ae != 0)) {
                iVar5 = fw_sub_42011bfc(frame.bStack_b0,frame.auStack_a7,frame.bStack_ae,frame.uStack_b8);
              }
              if (((uVar6 & 1) != 0) && (bVar1)) {
                iVar10 = fw_sub_4201035c(&DAT_3fccc478,frame.bStack_b0,frame.auStack_a7,frame.bStack_ae,frame.apuStack_c4);
                if (iVar10 != 0) {
                  fw_sub_4204a134(frame.apuStack_c4,frame.uStack_b8,0);
                }
              }
              uVar11 = fw_esp_timer_get_time();
              cVar2 = fw_sub_4037e3cc((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0);
              cVar3 = fw_sub_40379210();
              fw_input_state_unlock();
              if (cVar2 != '\0' || cVar3 != '\0') {
                fw_sub_4037a110();
              }
              if (iVar5 == 0) goto LAB_4204a382;
              if (frame.cStack_ad != '\0') goto LAB_4204a588;
            }
            memw();
            memw();
            if (frame.bStack_b0 == DAT_3fcd0ac5) {
              memw();
              memw();
              if (DAT_3fcd0ad0 - DAT_3fcd0ac8 < 0) goto LAB_4204a382;
              memw();
              DAT_3fcd0ac5 = 0;
            }
          }
LAB_4204a588:
          memw();
          if (DAT_3fcd0290 < frame.uStack_b4) {
            fw_sub_4037839c(frame.uStack_b4,1);
          }
          iVar5 = 0;
          if ((frame.cStack_af != '\x02') && (DAT_3fcd028c != 0)) {
            iVar5 = fw_sub_403a414c();
          }
          memw();
          if (DAT_3fcd0290 <= frame.uStack_b4) {
            uVar4 = fw_sub_4203ba00(frame.bStack_b0);
            if (frame.cStack_af == '\x02') {
              fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
              uVar6 = fw_sub_4038802c(&DAT_3fcd0040,frame.bStack_b0);
              uVar9 = 0;
              if (uVar6 < 0xc) {
                uVar9 = (uint)(ushort)(&DAT_3fcd0042)[uVar6 * 5];
              }
              fw_vPortExitCritical(&DAT_3fcb8490);
              DAT_3fcc7ff0 = frame.bStack_b0;
              DAT_3fcc7ff1 = (undefined1)frame.uStack_b8;
              DAT_3fcc7ff2 = (undefined1)((uint)frame.uStack_b8 >> 8);
              DAT_3fcc7ff3 = (undefined1)((uint)frame.uStack_b8 >> 0x10);
              DAT_3fcc7ff4 = (undefined1)((uint)frame.uStack_b8 >> 0x18);
              DAT_3fcc7ff6 = 0;
              uVar6 = (uint)frame.bStack_ae;
              DAT_3fcc7ff7 = 1;
              if ((uVar9 != 0) && (DAT_3fcc7ff7 = 1, uVar6 == uVar9)) {
                DAT_3fcc7ff7 = 0;
              }
              DAT_3fcc7ff5 = uVar4;
              if (uVar6 != 0) {
                memcpy(&DAT_3fcc7ff8,frame.auStack_a7,uVar6);
              }
              iVar10 = frame.bStack_ae + 8;
              uVar8 = 0x1d;
            }
            else {
              DAT_3fcc7ff0 = frame.bStack_b0;
              DAT_3fcc7ff1 = uVar4;
              if (frame.bStack_ae != 0) {
                memcpy(&DAT_3fcc7ff2,frame.auStack_a7,(uint)frame.bStack_ae);
              }
              iVar10 = frame.bStack_ae + 2;
              uVar8 = 0x18;
            }
            fw_device_forward_out_frame(uVar8,&DAT_3fcc7ff0,iVar10);
            if (iVar5 != 0) goto LAB_4204a299;
            goto LAB_4204a2c7;
          }
          if (iVar5 != 0) {
            fw_sub_4203bbf4();
          }
          if ((char)frame.uStack_ac == '\0') goto LAB_4204a338;
        }
        else {
          fw_input_state_lock();
          fw_sub_4037cd5c();
          uVar6 = (uint)frame.bStack_b0;
          if ((char)frame.uStack_ac == '\x01') {
            frame.bStack_ae = fw_sub_42011c68(uVar6,frame.auStack_a7,0x40);
          }
          else {
            iVar5 = 0;
            memw();
            if (DAT_3fccc475 != '\0') {
              uVar9 = (uint)DAT_3fccc652;
              while ((uVar9 != 0 && (iVar5 == 0))) {
                iVar10 = LZCOUNT(-uVar9 & uVar9) + -0x1f;
                uVar7 = fw_sub_4203b49c((&DAT_3fccc47a)[iVar10 * -4]);
                iVar5 = 0;
                if (uVar7 == uVar6) {
                  uVar11 = fw_sub_42010bf4(&DAT_3fccc478,&DAT_3fccc660);
                  iVar5 = fw_sub_42010d14(&DAT_3fccc478,-iVar10,(int)uVar11,
                                       (int)((ulonglong)uVar11 >> 0x20),frame.apuStack_c4,frame.auStack_a7,0x40)
                  ;
                }
                uVar9 = uVar9 & uVar9 - 1;
              }
            }
            fw_sub_40379d24();
            frame.bStack_ae = (byte)iVar5;
          }
          fw_input_state_unlock();
          if (frame.bStack_ae != 0) goto LAB_4204a400;
        }
      }
      else {
LAB_4204a338:
        memw();
        DAT_3fcd0760 = DAT_3fcd0760 + 1;
        memw();
      }
LAB_4204a382:
      fw_sub_4203f510(frame.bStack_b0);
    }
    else {
      memw();
      if (DAT_3fcd0290 < frame.uStack_b4) {
        fw_sub_4037839c(frame.uStack_b4,1);
      }
      memw();
      if (DAT_3fcd0290 <= frame.uStack_b4) {
        if (GH_SLICE1(frame.uStack_ac,3) == '\0') {
          frame.local_64 = frame.bStack_b0;
          frame.uStack_63 = GH_SLICE1(frame.uStack_ac,2) == '\x01';
          frame.uStack_62 = frame.uStack_a8;
          fw_device_forward_out_frame(0x3f,&frame.local_64,3);
        }
        else {
          memw();
          if ((DAT_3fcd01f4 == '\0') && (iVar5 = fw_sub_403a369c__gh_args0(), iVar5 != 0)) {
            fw_device_forward_out_frame(GH_SLICE1(frame.uStack_ac,3),frame.auStack_a7,frame.bStack_ae);
LAB_4204a299:
            fw_sub_4203bbf4();
          }
        }
      }
    }
LAB_4204a2c7:
    iVar5 = fw___atomic_fetch_add_4__gh_args3(&DAT_3fcd0ad0,1,3);
    memw();
    if ((DAT_3fcd0ac4 != '\0') && (memw(), -1 < (iVar5 + 1) - DAT_3fcd0acc)) {
      fw_xQueueGenericSend(DAT_3fcd0ac0,0,0,0);
    }
    if (GH_SLICE1(frame.uStack_ac,3) != '\0') {
      fw___atomic_fetch_sub_4__gh_args3(&DAT_3fcd01f0,1,3);
      if (GH_SLICE1(frame.uStack_ac,3) == '\x1f') {
        fw_device_notify_txwd();
      }
    }
    memw();
    DAT_3fcb84a4 = 0xffffffff;
  } while( true );
}

/* Native entry 0x4204a69c. 0 conflicting call view(s).
 * SHA-256 728621d8b7c67af4b4e7c9ffcacef53a893e4a82252a6adf08c886e8f7b9584c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204a69c FUN_4204a69c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4204a69c(
    int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_30[12];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw_input_state_lock();
  fw_sub_4037cd5c();
  iVar3 = fw_sub_42010488(&DAT_3fccc478,*(undefined1 *)(param_1 + 4),*(undefined1 *)(param_1 + 2),
                       param_2,param_3,param_4,frame.auStack_30);
  if (iVar3 != 0) {
    uVar4 = fw_esp_timer_get_time();
    fw_sub_4204a134(frame.auStack_30,uVar4,param_5);
    fw_sub_4203e700(2);
  }
  uVar5 = fw_esp_timer_get_time();
  cVar1 = fw_sub_4037e3cc((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0);
  cVar2 = fw_sub_40379210();
  fw_input_state_unlock();
  if (cVar1 != '\0' || cVar2 != '\0') {
    fw_sub_4037a110();
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4204a730. 8 conflicting call view(s).
 * SHA-256 531d0adf89acb11e0f2402705052f1ba9298b719250d601f55185045fd6d4058 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204a730 FUN_4204a730 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4204a730(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x240. */
  union {
    struct __attribute__((packed)) {
      uint uStack_240;
      byte pad_1_local_23a[2];
      byte local_23a;
      byte bStack_239;
      char cStack_238;
      byte bStack_237;
      byte bStack_236;
      undefined1 uStack_235;
      char cStack_234;
      byte bStack_233;
      undefined2 uStack_232;
      char cStack_230;
      byte bStack_22f;
      byte pad_1_auStack_22c[2];
      undefined1 auStack_22c[56];
      undefined4 uStack_1f4;
      uint uStack_1f0;
      byte pad_1_uStack_1ea[2];
      undefined1 uStack_1ea;
      byte pad_1_uStack_1e5[4];
      undefined1 uStack_1e5;
      byte pad_1_auStack_1e3[1];
      undefined1 auStack_1e3[4];
      undefined1 uStack_1df;
      byte pad_1_auStack_1a0[62];
      undefined1 auStack_1a0[188];
      undefined4 uStack_e4;
      uint uStack_e0;
      byte pad_1_local_24[184];
      undefined4 local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  ushort uVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  void *__s1;
  undefined1 *puVar8;
  undefined4 uVar9;
  size_t sVar10;
  uint uVar11;
  short sVar12;
  uint uVar13;
  byte bVar14;
  char cVar15;
  undefined *puVar16;
  bool bVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined1 uVar21;
  int iVar22;
  uint uVar23;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  do {
    while( true ) {
      do {
        iVar5 = fw_xQueueReceive(DAT_3fcc8c54,&frame.local_23a,0xffffffff);
        bVar4 = frame.bStack_22f;
        cVar1 = frame.cStack_230;
        sVar12 = frame.uStack_232;
        bVar3 = frame.bStack_233;
        bVar14 = frame.bStack_236;
        cVar15 = DAT_3fcc9a58;
      } while (iVar5 != 1);
      if (frame.local_23a != 10) break;
      memcpy(&frame.uStack_240,frame.auStack_22c,4);
      fw_sub_403a2f54(8,0,&frame.cStack_234,1,bVar14 & 1 ^ 1,0,0,frame.auStack_1a0,&frame.uStack_e4);
      if ((bVar14 & 1) != 0) {
        memw();
        if ((DAT_3fcc9a58 != '\0') && (memw(), DAT_3fcd01f4 == 0)) {
          uVar9 = fw_sub_4203dd6c__gh_args1_r32(0);
          GH_SLICE2(frame.uStack_e4,0) = CONCAT11(frame.bStack_233,frame.cStack_230);
          GH_SLICE3(frame.uStack_e4,0) = CONCAT12((undefined1)frame.uStack_232,(undefined2)frame.uStack_e4);
          frame.uStack_e4 = CONCAT13(GH_SLICE1(frame.uStack_232,1),GH_LOW24(frame.uStack_e4));
          fw_xPortEnterCriticalTimeout(&DAT_3fcb84c4,0xffffffff);
          uVar13 = DAT_3fcc95aa & 3;
          (&DAT_3fcc95ab)[uVar13] = (char)uVar9;
          DAT_3fcc95aa = (char)uVar13 + 1U & 3;
          (&DAT_3fcc95a6)[uVar13] = 1;
          fw_vPortExitCritical(&DAT_3fcb84c4);
          uVar13 = frame.uStack_240;
          memw();
          if ((DAT_3fcd01f4 == 0) && (DAT_3fcd0ad8 != 0)) {
            memset(&frame.uStack_1f4,0,0x54);
            frame.uStack_1f4 = fw_esp_timer_get_time();
            frame.uStack_1e5 = 0x4d;
            frame.uStack_1f0 = uVar13;
            memcpy(frame.auStack_1e3,&frame.uStack_e4,4);
            frame.uStack_1ea = 5;
            frame.uStack_1df = (char)uVar9;
            fw___atomic_fetch_add_4__gh_args3(&DAT_3fcd01f0,1,3);
            iVar5 = fw_device_enqueue_outbound(&frame.uStack_1f4,0x14);
            if (iVar5 != 0) goto LAB_4204a84b;
            fw___atomic_fetch_sub_4__gh_args3(&DAT_3fcd01f0,1,3);
            memw();
            DAT_3fcd0760 = DAT_3fcd0760 + 1;
            memw();
          }
          fw_sub_40379c70(uVar9);
        }
LAB_4204a84b:
        fw___atomic_fetch_sub_4__gh_args3(&DAT_3fcd01f0,1,3);
      }
LAB_4204a85e:
      iVar5 = fw_device_relay_counts_pending(frame.local_23a,frame.bStack_236);
      if (iVar5 != 0) {
        fw___atomic_fetch_sub_4__gh_args3(&DAT_3fcc9080,1,4);
      }
    }
    uVar13 = (uint)frame.bStack_239;
    if (6 < uVar13) goto LAB_4204a85e;
    memw();
    DAT_3fcc9a49 = 1;
    memw();
    if ((DAT_3fcc9a58 == '\0') || (memw(), DAT_3fcd01f4 != 0)) {
      (&DAT_3fcc8cd2)[uVar13 * 0x98] = 0;
    }
    else {
      iVar5 = uVar13 * 0x98;
      puVar8 = &DAT_3fcc8c58 + iVar5;
      if (frame.local_23a == 6) {
        memw();
        if (frame.cStack_238 == (&DAT_3fcc8c5e)[uVar13 * 0x98]) {
LAB_4204a983:
          fw_sub_4203f240__gh_args1(puVar8);
        }
      }
      else if (frame.local_23a < 7) {
        if (frame.local_23a == 3) {
          bVar14 = frame.bStack_237;
LAB_4204a993:
          fw_sub_42041fb0(puVar8,frame.cStack_238,bVar14);
          goto LAB_4204aaa9;
        }
        if (frame.local_23a < 4) {
          if (frame.local_23a == 1) {
            iVar7 = uVar13 * 0x98;
            memw();
            if (frame.cStack_238 == (&DAT_3fcc8c5e)[iVar7]) {
              if ((&DAT_3fcc8c85)[iVar7] != '\0') {
                (&DAT_3fcc8c85)[iVar7] = 0;
                fw_sub_420420e4(puVar8,frame.cStack_238,&frame.cStack_234,frame.bStack_237);
                memw();
                if ((frame.cStack_238 != (&DAT_3fcc8c5e)[iVar7]) ||
                   (memw(), (&DAT_3fcc8c5d)[iVar7] != '\x01')) goto LAB_4204aaa9;
              }
              if (frame.bStack_237 < 0x41) {
                fw_sub_403785c0__gh_args2(puVar8,&frame.cStack_234);
                iVar7 = uVar13 * 0x98;
                if (*(char *)(&DAT_3fcc8c8e + uVar13 * 0x4c) != '\0') {
                  fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
                  memw();
                  if ((frame.cStack_238 == (&DAT_3fcc8c5e)[iVar7]) &&
                     (memw(), (&DAT_3fcc8c5d)[iVar7] == '\x01')) {
                    cVar15 = (&DAT_3fcc8cc5)[iVar7];
                    (&DAT_3fcc8cc5)[iVar7] = cVar15 + '\x01';
                    if ((frame.bStack_236 & 1) == 0) {
                      if ((((&DAT_3fcc8cc6)[iVar7] != '\0') && ((&DAT_3fcc8cc7)[iVar7] == '\0')) &&
                         ((byte)((&DAT_3fcc8cc4)[iVar7] - (cVar15 + '\x01')) < 0xc)) {
                        fw_sub_40378d58(puVar8);
                      }
                      goto LAB_4204ad5e;
                    }
                    (&DAT_3fcc8cbe)[iVar7] = 1;
                    uVar9 = fw_sub_40378ad8(puVar8);
                  }
                  else {
LAB_4204ad5e:
                    uVar9 = 0xff;
                  }
                  fw_vPortExitCritical(&DAT_3fcb7590);
                  uVar21 = (&DAT_3fcc8c58)[uVar13 * 0x98];
                  goto LAB_4204acff;
                }
                memset((void *)((int)&frame.uStack_e4 + 3),0,0x40);
                uVar18 = frame.uStack_e4;
                GH_SLICE2(frame.uStack_e4,0) = CONCAT11(frame.cStack_238,(&DAT_3fcc8c58)[iVar7]);
                GH_SLICE1(frame.uStack_e4,3) = SUB41(uVar18,3);
                GH_SLICE3(frame.uStack_e4,0) = CONCAT12(frame.uStack_235,(undefined2)frame.uStack_e4);
                memcpy((void *)((int)&frame.uStack_e4 + 3),&frame.cStack_234,(uint)frame.bStack_237);
                uVar19 = (uint)frame.bStack_237;
                puVar16 = &DAT_3fcc8cd5 + iVar5;
                bVar17 = false;
                uVar18 = 0;
                if ((((&DAT_3fcc8c58)[iVar7] == '\0') && (uVar19 != 0)) &&
                   ((&DAT_3fcc8cd5)[iVar5] == '!')) {
                  cVar15 = (&DAT_3fcc8cd6)[iVar5];
                  if (((cVar15 == '\t') && ((byte)((&DAT_3fcc8cd8)[iVar5] - 2) < 2)) &&
                     ((cVar1 = (&DAT_3fcc8cd9)[iVar5], memw(), cVar1 == DAT_3fcb8556 &&
                      (((&DAT_3fcc8cda)[iVar5] == '\0' &&
                       (*(ushort *)(&DAT_3fcc8cdb + iVar5) == uVar19)))))) {
                    bVar17 = true;
                  }
                  uVar18 = 0;
                  if (((cVar15 == '\t') && ((&DAT_3fcc8cd8)[iVar5] == '\x02')) &&
                     ((&DAT_3fcc8cda)[iVar5] == '\0')) {
                    bVar14 = (&DAT_3fcc8cd9)[iVar5];
                    memw();
                    uVar18 = (uint)(&DAT_3fccc454)[bVar14 >> 5] >> (bVar14 & 0x1f) & 1;
                  }
                }
                if ((frame.bStack_236 & 2) == 0) {
                  iVar5 = uVar13 * 0x98;
                  if ((byte)((&DAT_3fcc8c86)[iVar5] - 2) < 2) {
                    uVar20 = (uint)*(ushort *)(&DAT_3fcc8c8a + iVar5);
                    if ((&DAT_3fcc8c86)[iVar5] == '\x02') {
                      uVar23 = (uint)*(ushort *)(&DAT_3fcc8c88 + iVar5);
                      uVar11 = uVar20;
                    }
                    else {
                      uVar11 = (uint)(ushort)(&DAT_3fcc8c6a)[uVar13 * 0x4c];
                      uVar23 = 0;
                      uVar11 = (uVar11 < uVar20) * uVar11 + (uVar11 >= uVar20) * uVar20;
                    }
                    iVar5 = uVar13 * 0x98;
                    uVar6 = (uint)*(ushort *)(&DAT_3fcc8c98 + iVar5);
                    uVar11 = uVar11 + uVar23;
                    uVar19 = uVar19 + uVar6;
                    if (((uVar6 < uVar11) && (uVar23 < uVar19)) &&
                       (*(ushort *)(&DAT_3fcc8c8c + iVar5) + uVar20 < 0x801)) {
                      iVar22 = (uVar6 < uVar23) * uVar23 + (uVar6 >= uVar23) * uVar6;
                      fw_input_state_lock();
                      uVar2 = *(ushort *)(&DAT_3fcc8c8c + iVar5);
                      sVar10 = ((uVar11 < uVar19) * uVar11 + (uVar11 >= uVar19) * uVar19) - iVar22;
                      iVar7 = memcmp(frame.auStack_1a0 + (iVar22 - (uVar6 - 3)) + 0xbc,
                                     &DAT_3fccd450 + (uint)uVar2 + (iVar22 - uVar23),sVar10);
                      if (iVar7 != 0) {
                        (&DAT_3fcc8cd0)[iVar5] = 0x80;
                      }
                      memcpy(frame.auStack_1a0 + (iVar22 - (uVar6 - 3)) + 0xbc,
                             &DAT_3fccd450 + (uint)uVar2 + (iVar22 - uVar23),sVar10);
                      fw_input_state_unlock();
                    }
                  }
                  if (bVar17) {
                    fw_sub_420448fc(puVar16,(int)&frame.uStack_e4 + 3,frame.bStack_237,0);
                  }
                  if (uVar18 != 0) {
                    fw_sub_4204a69c(puVar16,*(undefined2 *)(&DAT_3fcc8c98 + uVar13 * 0x98),
                                 (int)&frame.uStack_e4 + 3,frame.bStack_237,0);
                  }
                  *(ushort *)(&DAT_3fcc8c98 + uVar13 * 0x98) =
                       (ushort)frame.bStack_237 + *(short *)(&DAT_3fcc8c98 + uVar13 * 0x98);
                  iVar5 = frame.bStack_237 + 3;
                  uVar9 = 0x46;
                  goto LAB_4204af86;
                }
                if (bVar17) {
                  fw_sub_420448fc(puVar16,(int)&frame.uStack_e4 + 3,uVar19,1);
                }
                if (uVar18 != 0) {
                  fw_sub_4204a69c(puVar16,*(undefined2 *)(&DAT_3fcc8c98 + uVar13 * 0x98),
                               (int)&frame.uStack_e4 + 3,frame.bStack_237,1);
                }
                *(ushort *)(&DAT_3fcc8c98 + uVar13 * 0x98) =
                     (ushort)frame.bStack_237 + *(short *)(&DAT_3fcc8c98 + uVar13 * 0x98);
              }
            }
          }
          else if (frame.local_23a == 2) {
            memw();
            if (frame.cStack_238 == (&DAT_3fcc8c5e)[uVar13 * 0x98]) {
              if (*(char *)(&DAT_3fcc8c8e + uVar13 * 0x4c) != '\0') goto LAB_4204a983;
              GH_SLICE2(frame.uStack_e4,0) = CONCAT11(frame.cStack_238,(&DAT_3fcc8c58)[uVar13 * 0x98]);
              bVar14 = frame.bStack_237;
              goto LAB_4204b032;
            }
          }
          else {
            fw_sub_4203bb3c(puVar8);
            if ((&DAT_3fcc8cd2)[uVar13 * 0x98] != '\0') {
              bVar14 = 2;
              if (frame.cStack_234 == (&DAT_3fcc8cd4)[uVar13 * 0x98]) {
                bVar14 = frame.bStack_233;
              }
              fw_sub_42041fb0(puVar8,(&DAT_3fcc8cd4)[uVar13 * 0x98],bVar14);
            }
            fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
            cVar1 = frame.cStack_238;
            iVar7 = uVar13 * 0x98;
            memw();
            cVar15 = (&DAT_3fcc8c5e)[iVar7];
            if (frame.cStack_238 == cVar15) {
              memcpy(&DAT_3fcc8cd5 + iVar5,&DAT_3fcc8c61 + iVar5,8);
              *(undefined4 *)(&DAT_3fcc8ce0 + iVar7) = (&DAT_3fcc8c70)[uVar13 * 0x26];
              *(undefined4 *)(&DAT_3fcc8ce8 + iVar7) = *(undefined4 *)(&DAT_3fcc8c78 + iVar7);
              *(undefined4 *)(&DAT_3fcc8cec + iVar7) = *(undefined4 *)(&DAT_3fcc8c7c + iVar7);
              *(undefined4 *)(&DAT_3fcc8ccc + iVar7) = 0;
              (&DAT_3fcc8cd0)[iVar7] = 0;
              (&DAT_3fcc8c94)[iVar7] = 0;
              *(undefined2 *)(&DAT_3fcc8c98 + iVar7) = 0;
              *(undefined2 *)(&DAT_3fcc8c96 + iVar7) = 0;
            }
            fw_vPortExitCritical(&DAT_3fcb7590);
            if (cVar1 == cVar15) {
              iVar5 = uVar13 * 0x98;
              *(undefined2 *)(&DAT_3fcc8cd2 + iVar5) = 1;
              (&DAT_3fcc8cd4)[iVar5] = frame.cStack_238;
              if ((frame.bStack_236 & 1) == 0) {
                if ((frame.bStack_236 & 0x40) == 0) {
                  if ((((&DAT_3fcc8c6c)[iVar5] == '\0') && ((&DAT_3fcc8c6a)[uVar13 * 0x4c] != 0)) &&
                     (DAT_3fccdc52 != '\0' || DAT_3fcca828 != '\0')) {
                    (&DAT_3fcc8c85)[iVar5] = 1;
                  }
                  else {
                    fw_sub_420420e4(puVar8,frame.cStack_238,0,0);
                  }
                }
                else {
                  memw();
                  DAT_3fcc95b4 = DAT_3fcc95b4 + 1;
                  memw();
                  if ((frame.bStack_236 & 0x20) == 0) {
                    fw_sub_403785c0(puVar8,&frame.uStack_232,1);
                  }
                }
              }
              else {
                if ((&DAT_3fcc8c58)[iVar5] == '\0') {
                  fw_sub_42040ee8(puVar8);
                }
                (&DAT_3fcc8cd3)[uVar13 * 0x98] = 1;
              }
            }
          }
          goto LAB_4204aaa9;
        }
        if (frame.local_23a == 4) {
          bVar14 = 2;
          goto LAB_4204a993;
        }
        iVar5 = uVar13 * 0x98;
        memw();
        if (frame.cStack_238 != (&DAT_3fcc8c5e)[iVar5]) goto LAB_4204aaa9;
        if ((&DAT_3fcc8c86)[iVar5] == '\b') {
          frame.uStack_e4 = CONCAT31(CONCAT21(GH_SLICE2(frame.uStack_e4,2),frame.cStack_238),(&DAT_3fcc8c58)[iVar5]);
          bVar14 = (&DAT_3fcc8c94)[iVar5] + 1;
          (&DAT_3fcc8c94)[iVar5] = bVar14;
LAB_4204b032:
          GH_SLICE3(frame.uStack_e4,0) = CONCAT12(bVar14,(undefined2)frame.uStack_e4);
          iVar5 = 3;
          uVar9 = 0x47;
          goto LAB_4204af86;
        }
        if (0x40 < frame.bStack_237) goto LAB_4204aaa9;
        memcpy(&frame.uStack_e4,&frame.cStack_234,(uint)frame.bStack_237);
        if ((&DAT_3fcc8c86)[iVar5] == '\a') {
          uVar18 = (uint)*(ushort *)(&DAT_3fcc8c88 + iVar5);
          uVar19 = (uint)*(ushort *)(&DAT_3fcc8c96 + iVar5);
          uVar11 = uVar18 + *(ushort *)(&DAT_3fcc8c8a + iVar5);
          uVar20 = frame.bStack_237 + uVar19;
          if (((uVar19 < uVar11) && (uVar18 < uVar20)) &&
             ((uint)*(ushort *)(&DAT_3fcc8c8c + iVar5) + (uint)*(ushort *)(&DAT_3fcc8c8a + iVar5) <
              0x801)) {
            iVar22 = (uVar18 < uVar19) * uVar19 + (uVar18 >= uVar19) * uVar18;
            fw_input_state_lock();
            __s1 = (void *)((int)&frame.uStack_e4 + (iVar22 - uVar19));
            uVar2 = *(ushort *)(&DAT_3fcc8c8c + iVar5);
            sVar10 = ((uVar11 < uVar20) * uVar11 + (uVar11 >= uVar20) * uVar20) - iVar22;
            iVar7 = memcmp(__s1,&DAT_3fccd450 + (uint)uVar2 + (iVar22 - uVar18),sVar10);
            if (iVar7 != 0) {
              (&DAT_3fcc8cd0)[iVar5] = 0x80;
            }
            memcpy(__s1,&DAT_3fccd450 + (uint)uVar2 + (iVar22 - uVar18),sVar10);
            fw_input_state_unlock();
            goto LAB_4204b130;
          }
        }
        else {
LAB_4204b130:
          iVar5 = uVar13 * 0x98;
          if (((&DAT_3fcc8c86)[iVar5] == -2) && (*(short *)(&DAT_3fcc8c96 + iVar5) == 0)) {
            fw_input_state_lock();
            fw_sub_4037cd5c();
            fw_sub_42011ecc((&DAT_3fcc8cd9)[iVar5],&frame.uStack_e4,frame.bStack_237);
            fw_input_state_unlock();
          }
        }
        *(ushort *)(&DAT_3fcc8c96 + uVar13 * 0x98) =
             (ushort)frame.bStack_237 + *(short *)(&DAT_3fcc8c96 + uVar13 * 0x98);
        fw_sub_4203f168(puVar8,frame.cStack_238,&frame.uStack_e4,frame.bStack_237,frame.bStack_236 & 1);
      }
      else if (frame.local_23a == 9) {
        memcpy(&frame.uStack_240,frame.auStack_22c,4);
        fw_sub_4203f04c(&frame.cStack_234,0,frame.uStack_240,1,0);
      }
      else if (frame.local_23a < 10) {
        if (frame.local_23a == 7) {
          memcpy(&frame.uStack_e4,&frame.cStack_234,8);
          memcpy(&frame.uStack_240,frame.auStack_22c,4);
          fw_sub_4203f11c(&frame.uStack_e4,frame.uStack_240,0);
          fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
          memw();
          if (DAT_3fcc8880 != '\0') {
            memw();
            DAT_3fcc8880 = DAT_3fcc8880 + -1;
            memw();
          }
          fw_vPortExitCritical(&DAT_3fcb7590);
          memw();
          if ((DAT_3fcc9a58 != '\0') && (memw(), DAT_3fcd01f4 == 0)) {
            fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
            iVar5 = uVar13 * 0x98;
            memw();
            uVar9 = 0xff;
            if (((&DAT_3fcc8c5d)[iVar5] == '\x01') &&
               ((memw(), frame.cStack_238 == (&DAT_3fcc8c5e)[iVar5] && ((&DAT_3fcc8cbe)[iVar5] != '\0'))))
            {
              uVar9 = fw_sub_40378ad8(puVar8);
            }
            fw_vPortExitCritical(&DAT_3fcb7590);
            uVar21 = (&DAT_3fcc8c58)[uVar13 * 0x98];
LAB_4204acff:
            fw_sub_4037a5e4(uVar21,frame.cStack_238,uVar9,0);
          }
        }
        else {
          iVar5 = uVar13 * 0x98;
          memw();
          if (frame.cStack_238 == (&DAT_3fcc8c5e)[iVar5]) {
            if ((&DAT_3fcc8c85)[iVar5] != '\0') {
              (&DAT_3fcc8c85)[iVar5] = 0;
              fw_sub_420420e4(puVar8,frame.cStack_238,0,0);
              memw();
              if (((&DAT_3fcc8c5e)[iVar5] != frame.cStack_238) ||
                 (memw(), (&DAT_3fcc8c5d)[iVar5] != '\x01')) goto LAB_4204aaa9;
            }
            uVar18 = frame.uStack_e4;
            GH_SLICE2(frame.uStack_e4,0) = CONCAT11(frame.cStack_238,(&DAT_3fcc8c58)[uVar13 * 0x98]);
            GH_SLICE1(frame.uStack_e4,3) = SUB41(uVar18,3);
            GH_SLICE3(frame.uStack_e4,0) = CONCAT12(frame.bStack_237,(undefined2)frame.uStack_e4);
            iVar5 = 3;
            uVar9 = 0x4c;
LAB_4204af86:
            fw_link_send_wait100(uVar9,0,&frame.uStack_e4,iVar5);
          }
        }
      }
      else if (frame.local_23a == 0xb) {
        do {
          fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
          uVar13 = 0xffffffff;
          for (uVar18 = 0; memw(), uVar18 < DAT_3fcc8892; uVar18 = uVar18 + 1 & 0xff) {
            if (((&DAT_3fcc8896)[uVar18 * 6] & 1) == 0) {
              if (uVar13 == 0xffffffff) {
                if ((&DAT_3fcc8893)[uVar18 * 6] == '\0') goto LAB_4204b206;
                uVar13 = uVar18;
              }
              else if ((&DAT_3fcc8893)[uVar18 * 6] == '\0') goto LAB_4204b206;
            }
          }
          sVar12 = 0;
          if (uVar13 != 0xffffffff) {
            uVar18 = uVar13;
LAB_4204b206:
            uVar13 = uVar18;
            iVar5 = uVar13 * 6;
            (&DAT_3fcc8896)[iVar5] = (&DAT_3fcc8896)[iVar5] | 1;
            sVar12 = CONCAT11((&DAT_3fcc8898)[iVar5],(&DAT_3fcc8897)[iVar5]);
            GH_SLICE3(frame.uStack_e4,0) =
                 CONCAT12((&DAT_3fcc8897)[iVar5],*(undefined2 *)(&DAT_3fcc8893 + iVar5));
            frame.uStack_e4 = CONCAT13((&DAT_3fcc8898)[iVar5],GH_LOW24(frame.uStack_e4));
          }
          fw_vPortExitCritical(&DAT_3fcb7590);
          if (uVar13 == 0xffffffff) goto LAB_4204aaa9;
          iVar5 = fw_link_send_wait100(0x4e,0,&frame.uStack_e4,4);
        } while (iVar5 != 0);
        fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
        for (uVar13 = 0; memw(), uVar13 < DAT_3fcc8892; uVar13 = uVar13 + 1 & 0xff) {
          iVar5 = uVar13 * 6;
          if ((((uint)(byte)(&DAT_3fcc8893)[iVar5] == (frame.uStack_e4 & 0xff)) &&
              ((&DAT_3fcc8894)[iVar5] == GH_SLICE1(frame.uStack_e4,1))) &&
             (*(short *)(&DAT_3fcc8897 + iVar5) == sVar12)) {
            (&DAT_3fcc8896)[iVar5] = (&DAT_3fcc8896)[iVar5] & 0xfe;
          }
        }
        memw();
        DAT_3fcc8881 = 1;
        fw_vPortExitCritical(&DAT_3fcb7590);
      }
      else if (frame.local_23a == 0xc) {
        uVar18 = (uint)frame.bStack_233;
        uVar13 = (uint)frame.bStack_22f;
        fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
        for (uVar19 = 0; memw(), uVar19 < DAT_3fcc8892; uVar19 = uVar19 + 1 & 0xff) {
          iVar5 = uVar19 * 6;
          if (((((&DAT_3fcc8893)[iVar5] == frame.cStack_234) && ((byte)(&DAT_3fcc8894)[iVar5] == uVar18))
              && (*(short *)(&DAT_3fcc8897 + iVar5) == sVar12)) &&
             (bVar14 = (&DAT_3fcc8896)[iVar5], (bVar14 & 1) != 0)) {
            if (cVar1 != -1) {
              memw();
              uVar20 = (uint)(byte)(&DAT_3fcc8895)[iVar5];
              DAT_3fcc8892 = DAT_3fcc8892 - 1;
              memw();
              memcpy(&DAT_3fcc8893 + iVar5,&DAT_3fcc8893 + (uint)DAT_3fcc8892 * 6,6);
              uVar19 = bVar14 >> 1 & 1;
              goto LAB_4204b3ba;
            }
            (&DAT_3fcc8896)[iVar5] = bVar14 & 0xfe;
            memw();
            DAT_3fcc8881 = 1;
            break;
          }
        }
        uVar19 = 0;
        uVar20 = 0;
        cVar15 = '\0';
LAB_4204b3ba:
        uVar9 = DAT_3fcd0294;
        memw();
        fw_vPortExitCritical(&DAT_3fcb7590);
        if (((cVar15 == '\x01') && (cVar1 == '\0')) && (memw(), DAT_3fcc9a58 != '\0')) {
          memw();
          uVar11 = (uint)DAT_3fcd01f4;
          if (uVar11 == 0) {
            uVar23 = uVar19 & uVar13 == uVar20;
            frame.uStack_e4 = uVar11;
            frame.uStack_e0 = uVar11;
            if (frame.cStack_234 == '\0') {
              iVar5 = fw_usb_device_is_configured(0);
              uVar20 = frame.uStack_e4;
              uVar18 = 0;
              if ((iVar5 != 0) && (5 < DAT_3fcd1966)) {
                uVar18 = (uint)(byte)PTR_DAT_3fcb84cc[5];
              }
              uVar19 = uVar23 | uVar13 != uVar18;
              GH_SLICE2(frame.uStack_e4,0) = CONCAT11(9,(undefined1)frame.uStack_e4);
              GH_SLICE1(frame.uStack_e4,3) = SUB41(uVar20,3);
              GH_SLICE3(frame.uStack_e4,0) = CONCAT12(bVar4,(undefined2)frame.uStack_e4);
LAB_4204b45f:
              if (uVar19 != 0) {
                fw_sub_4203f11c(&frame.uStack_e4,uVar9,1);
              }
            }
            else if (frame.cStack_234 == '\x01') {
              iVar5 = fw_usb_device_is_configured(0);
              if (iVar5 != 0) {
                uVar19 = 1;
                if (uVar23 == 0) {
                  iVar5 = fw_ep0_cached_alternate_slot(uVar18);
                  uVar19 = 0;
                  if ((iVar5 == -1) && ((byte)(&DAT_3fcd00e6)[uVar18] != uVar13)) {
                    uVar19 = 1;
                  }
                }
                GH_SLICE3(frame.uStack_e4,0) = CONCAT12(bVar4,0xb01);
LAB_4204b4b7:
                frame.uStack_e0 = CONCAT31(GH_SLICE3(frame.uStack_e0,1),bVar3);
                goto LAB_4204b45f;
              }
            }
            else {
              if (frame.cStack_234 == '\x02') {
                memw();
                uVar19 = (uint)DAT_3fcc9a59 ^ (uVar13 & 2) >> 1;
                uVar21 = 3;
                if ((bVar4 & 2) == 0) {
                  uVar21 = 1;
                }
                GH_SLICE2(frame.uStack_e4,0) = CONCAT11(uVar21,DAT_3fcd01f4);
                GH_SLICE3(frame.uStack_e4,0) = CONCAT12(1,(undefined2)frame.uStack_e4);
                frame.uStack_e4 = (uint)GH_LOW24(frame.uStack_e4);
                goto LAB_4204b45f;
              }
              frame.uStack_240 = CONCAT31(GH_SLICE3(frame.uStack_240,1),DAT_3fcd01f4);
              iVar5 = fw_usb_device_is_configured(0);
              if ((iVar5 != 0) && (iVar5 = fw_sub_40377890(uVar18,&frame.uStack_240), iVar5 != 0)) {
                if ((uVar19 == 0) || (uVar20 != (uVar13 & 1))) {
                  uVar19 = uVar13 & 1 ^ frame.uStack_240 & 0xff;
                }
                uVar21 = 1;
                if ((bVar4 & 1) != 0) {
                  uVar21 = 3;
                }
                GH_SLICE2(frame.uStack_e4,0) = CONCAT11(uVar21,2);
                goto LAB_4204b4b7;
              }
            }
          }
        }
      }
    }
LAB_4204aaa9:
    iVar5 = fw_device_relay_counts_pending(frame.local_23a,frame.bStack_236);
    if (iVar5 != 0) {
      fw___atomic_fetch_sub_4__gh_args3(&DAT_3fcc9080,1,4);
    }
    memw();
    DAT_3fcc9a49 = 0;
    fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
    uVar19 = (uint)frame.bStack_239;
    memw();
    uVar18 = (uint)DAT_3fcc8c53;
    memw();
    DAT_3fcc8c53 = 0;
    fw_vPortExitCritical(&DAT_3fcb7590);
    uVar13 = 0;
    do {
      if (((1U << 0x20 - (0x20 - (uVar19 & 0x1f)) & 0xff | uVar18) & 1U << ((byte)uVar13 & 0x1f)) !=
          0) {
        fw_sub_4203bb3c(&DAT_3fcc8c58 + (uVar13 & 0xffff) * 0x98);
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 != 7);
  } while( true );
}

/* Native entry 0x4204b548. 0 conflicting call view(s).
 * SHA-256 90253e1c04aba0c639e0938fe7633868f94fd576427c05d964f8ba9637d81559 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204b548 FUN_4204b548 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4204b548(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x118. */
  union {
    struct __attribute__((packed)) {
      char acStack_118[42];
      short asStack_ee[40];
      char local_9e[42];
      short asStack_74[40];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  ushort *puVar4;
  undefined2 *puVar5;
  char *pcVar6;
  char cVar7;
  int iVar8;

  memw();
  puVar5 = &DAT_3fcc9e48;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  frame.acStack_118[0] = '\0';
  puVar4 = &DAT_3fcc9e48;
  uVar3 = 0;
  iVar8 = 8;
  while( true ) {
    uVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    uVar3 = uVar3 | uVar1;
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
  }
  pcVar6 = frame.acStack_118;
  cVar7 = '\0';
  bVar2 = false;
  for (; uVar3 != 0; uVar3 = uVar3 & uVar3 - 1) {
    *(short *)(pcVar6 + 0x2a) = -((short)LZCOUNT(-uVar3 & uVar3) + -0x1f);
    pcVar6 = pcVar6 + 2;
    cVar7 = cVar7 + '\x01';
    bVar2 = true;
  }
  if (bVar2) {
    frame.acStack_118[0] = cVar7;
  }
  frame.local_9e[0] = '\0';
  iVar8 = 8;
  uVar3 = 0;
  while( true ) {
    puVar4 = puVar5 + 9;
    puVar5 = puVar5 + 1;
    uVar3 = uVar3 | *puVar4;
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
  }
  cVar7 = '\0';
  bVar2 = false;
  pcVar6 = frame.local_9e;
  for (; uVar3 != 0; uVar3 = uVar3 & uVar3 - 1) {
    *(short *)(pcVar6 + 0x2a) = -((short)LZCOUNT(-uVar3 & uVar3) + -0x1f);
    pcVar6 = pcVar6 + 2;
    cVar7 = cVar7 + '\x01';
    bVar2 = true;
  }
  if (bVar2) {
    frame.local_9e[0] = cVar7;
  }
  fw_sub_403a43b0(0,frame.acStack_118,frame.local_9e,param_1,param_2,param_3);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4204b614. 0 conflicting call view(s).
 * SHA-256 345c4df84b186ee01250438bfe13c3a800b955a0b3b18ef685710ae04315d0b2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204b614 FUN_4204b614 */

undefined4 fw_sub_4204b614(undefined1 param_1, undefined2 param_2, undefined4 param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_2c[4];
      undefined4 local_2c;
      undefined1 local_28[4];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  uint uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar1 = fw_sub_4200fbc0(&DAT_3fcca840,param_1,param_2,param_3,frame.local_28,&frame.local_2c);
  for (uVar2 = 0; ((uVar2 & 0xff) < uVar1 && (uVar2 != 4)); uVar2 = uVar2 + 1) {
    fw_sub_42040e70(frame.local_28[uVar2]);
    DAT_3fcca83c = 1;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return frame.local_2c;
}

/* Native entry 0x4204b67c. 2 conflicting call view(s).
 * SHA-256 0cdfd3f5381c1574d5f6f99c744858846b597fae65762b8260e2535b00f5c73e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204b67c FUN_4204b67c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4204b67c(
    undefined4 *param_1, undefined4 param_2, void *param_3, size_t param_4,
    void *param_5, int param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2a[6];
      undefined1 uStack_2a;
      char cStack_29;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  int iVar2;
  void *__src;
  uint uVar3;

  uVar3 = 0;
  __src = param_3;
  do {
    uVar1 = fw_sub_4204dc18__gh_args2_r32(*param_1,uVar3);
    iVar2 = fw_sub_4204b614__gh_args2(3,uVar3);
    if ((iVar2 != 0) && (frame.cStack_29 = (char)(uVar1 >> 0x18), frame.cStack_29 != '\0')) {
      if (param_5 != __src) {
        memcpy(param_5,__src,param_4);
      }
      frame.uStack_2a = (undefined1)(uVar1 >> 0x10);
      fw_leaf_403881cc_clear_bits(param_5,param_4,uVar1 & 0xffff,frame.uStack_2a);
      if (param_6 != 0) {
        *(undefined4 *)((uVar3 & 0xffff) * 4 + param_6) = 0;
      }
      __src = param_5;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 4);
  if (__src != param_3) {
    fw_sub_4039a5f4(param_1,param_3,param_5,param_4);
  }
  return;
}

/* Native entry 0x4204b700. 0 conflicting call view(s).
 * SHA-256 a481c8e0f65280887ab9853a009bf5dafd87cce0a8a550d7262db72e72f91511 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204b700 FUN_4204b700 */

undefined4 fw_invoke_4204b700(undefined1 param_1, undefined2 param_2)
{
  undefined4 uVar1;

  uVar1 = fw_sub_42028604(&DAT_3fcca840,param_1,param_2);
  return uVar1;
}

/* Native entry 0x4204b714. 0 conflicting call view(s).
 * SHA-256 3d542096c457b10a05d4ab36557e43b0ba785ff439e7187dc0fd6f15c79615af */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204b714 FUN_4204b714 */

void fw_invoke_4204b714(undefined4 param_1)
{
  fw_sub_4200fd60(&DAT_3fcca840,param_1);
  return;
}

/* Native entry 0x4204c910. 1 conflicting call view(s).
 * SHA-256 a5cdae75fe6b34fd90a7e4ee62bb852a00bcfd9bd975e787981c4225416978f9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204c910 FUN_4204c910 */

undefined4 fw_sub_4204c910(void)
{
  int iVar1;
  undefined4 uVar2;

  iVar1 = fw___atomic_exchange_1__gh_args3(&DAT_3fccbb00,0,4);
  uVar2 = 0;
  if (iVar1 != 0) {
    fw_input_state_lock();
    uVar2 = fw_sub_4203e1a0();
    fw_input_state_unlock();
  }
  return uVar2;
}

/* Native entry 0x4204caec. 0 conflicting call view(s).
 * SHA-256 ebcecf8032d31474ff8ae11cfcd82e47219bcc24895c4ed7bb9130e183621acf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204caec FUN_4204caec */

void fw_sub_4204caec(void)
{
  fw_input_state_lock();
  DAT_3fccdc64 = fw_sub_4203c90c();
  if (DAT_3fccdc68 == '\0') {
    DAT_3fccdc60 = DAT_3fccdc60 + 1;
  }
  DAT_3fccdc68 = 1;
  fw_input_state_unlock();
  return;
}

/* Native entry 0x4204cb34. 0 conflicting call view(s).
 * SHA-256 df441cd7712bd1637f23ae8a0ebc51dbb1d6cedc140c29e3b31ecc90faed1e09 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204cb34 FUN_4204cb34 */

char fw_sub_4204cb34(undefined1 *param_1, undefined1 *param_2, undefined2 *param_3)
{
  char cVar1;
  char cVar2;

  fw_input_state_lock();
  cVar1 = DAT_3fcb766c;
  cVar2 = '\0';
  if ((DAT_3fcb766c != '\0') && (DAT_3fcb7668 < 6)) {
    memw();
    if (DAT_3fcb7a31 == '\0') {
      cVar2 = '\0';
      if (((DAT_3fcb7670 != 0) && (*(char *)(DAT_3fcb7670 + 0x12a) == '\0')) &&
         (memw(), DAT_3fccdc8b == '\0')) {
        *param_1 = (&DAT_3fcd0cc0)[DAT_3fcb7668];
        *param_2 = *(undefined1 *)(DAT_3fcb7670 + 4);
        *param_3 = DAT_3fcb766e;
        cVar2 = cVar1;
      }
    }
    else {
      cVar2 = '\0';
    }
  }
  fw_input_state_unlock();
  return cVar2;
}

/* Native entry 0x4204cd40. 0 conflicting call view(s).
 * SHA-256 628426bf0c3fe6dfc6423f5432459c520a62894f9c84c614cae4b70580ec6346 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204cd40 FUN_4204cd40 */

undefined4 fw_sub_4204cd40(void)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;

  uVar4 = fw_esp_timer_get_time();
  iVar3 = (int)((ulonglong)uVar4 >> 0x20);
  uVar1 = (uint)uVar4;
  iVar2 = fw_leaf_4039a500_any_group_1(&DAT_3fcb7670);
  if ((((iVar2 == 0) && (iVar2 = fw_leaf_4039a520_any_group_5(&DAT_3fcb7670), iVar2 == 0)) &&
      ((memw(), (DAT_3fccf500 & 1) == 0 || (memw(), (DAT_3fccf500 & 4) == 0)))) &&
     (iVar2 = fw_input_has_button_overrides(&DAT_3fcb7670), iVar2 == 0)) {
    memw();
    memw();
    iVar2 = iVar3 - DAT_3fcb7a3c;
    if (uVar1 < DAT_3fcb7a38) {
      iVar2 = iVar2 + -1;
    }
    if ((0 < iVar2) || ((iVar2 == 0 && (199999 < uVar1 - DAT_3fcb7a38)))) {
      memw();
      memw();
      iVar2 = iVar3 - DAT_3fccacec;
      if (uVar1 < DAT_3fccace8) {
        iVar2 = iVar2 + -1;
      }
      if ((0 < iVar2) || ((iVar2 == 0 && (199999 < uVar1 - DAT_3fccace8)))) {
        memw();
        memw();
        iVar3 = iVar3 - DAT_3fcd0204;
        if (uVar1 < DAT_3fcd0200) {
          iVar3 = iVar3 + -1;
        }
        if (0 < iVar3) {
          return 1;
        }
        if ((iVar3 == 0) && (199999 < uVar1 - DAT_3fcd0200)) {
          return 1;
        }
      }
    }
  }
  return 0;
}

/* Native entry 0x4204ce04. 0 conflicting call view(s).
 * SHA-256 ed001f7ba02f27cfcc47e8cc8f52770a0f4213655947d0709858eb18c42f628e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204ce04 FUN_4204ce04 */

void fw_sub_4204ce04(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_abStack_64[4];
      byte abStack_64[64];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  byte bVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  undefined *puVar16;

  sVar3 = DAT_3fccdc88;
  sVar2 = DAT_3fccdc86;
  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memw();
  if (DAT_3fccdc8a != '\0') {
    bVar7 = 0;
    memw();
    memw();
    if (param_1 == 0) {
      bVar7 = fw_sub_4204cd40();
      bVar7 = bVar7 ^ 1;
    }
    if (sVar3 == 0 && sVar2 == 0) {
      memw();
      DAT_3fccdc8a = '\0';
    }
    else if (bVar7 == 0) {
      uVar8 = fw_sub_4200f09c(sVar3,sVar2);
      iVar9 = fw_store_drop_persist_retry(&DAT_3fcc7169,uVar8);
      if (iVar9 != 0) {
        memw();
        DAT_3fccdc8a = '\0';
      }
      goto LAB_4204cee9;
    }
  }
  memw();
  if (DAT_3fcd0b66 == '\0') {
    if (param_1 == 0) goto LAB_4204cf08;
  }
  else {
    if ((param_1 != 0) || (iVar9 = fw_sub_4204cd40(), iVar9 != 0)) {
      fw_xPortEnterCriticalTimeout(&DAT_3fcb84a8,0xffffffff);
      uVar6 = DAT_3fcd0b64;
      uVar5 = DAT_3fcd0b62;
      uVar4 = DAT_3fcd0b60;
      memw();
      DAT_3fcd0b66 = '\0';
      fw_vPortExitCritical(&DAT_3fcb84a8);
      uVar8 = fw_sub_4200eff4(uVar5,uVar4,uVar6);
      iVar9 = fw_store_drop_persist_retry(&DAT_3fcc7168,uVar8);
      if (iVar9 == 0) {
        fw_xPortEnterCriticalTimeout(&DAT_3fcb84a8,0xffffffff);
        memw();
        DAT_3fcd0b66 = '\x01';
        fw_vPortExitCritical(&DAT_3fcb84a8);
      }
      goto LAB_4204cee9;
    }
LAB_4204cf08:
    iVar9 = fw_profile_stamp_pending();
    if ((iVar9 != 0) && (iVar9 = fw_sub_4204cd40(), iVar9 != 0)) {
      fw_store_persist_stamp();
      goto LAB_4204cee9;
    }
  }
  memw();
  if ((((DAT_3fccdc8c == '\0') && (memw(), DAT_3fccdc84 == '\0')) && (memw(), DAT_3fccad04 == '\0'))
     && (memw(), DAT_3fccace5 == '\0')) goto LAB_4204cee9;
  fw_input_state_lock();
  memw();
  if (((DAT_3fccdc8c == '\0') || ((param_1 == 0 && (iVar9 = fw_sub_4204cd40(), iVar9 == 0)))) ||
     ((iVar9 = DAT_3fcb7670, DAT_3fcb766c == '\0' ||
      (((memw(), DAT_3fcb7a31 == '\0' || (uVar11 = (uint)DAT_3fcb766e, 0x3f < (uVar11 - 1 & 0xffff))
        ) || (DAT_3fcb7670 == 0)))))) {
    fw_input_state_unlock();
    memw();
    if (DAT_3fccdc84 == '\0') {
LAB_4204cf96:
      memw();
      if (DAT_3fccad04 != '\0') {
        fw_input_state_lock();
        if ((((param_1 != 0) || (iVar9 = fw_sub_4204cd40(), iVar9 != 0)) &&
            (sVar3 = DAT_3fccdc9a, sVar2 = DAT_3fccdc98, memw(), DAT_3fccad04 != '\0')) &&
           (memw(), DAT_3fccad0c != 0)) {
          memw();
          uVar11 = DAT_3fccad0c & 0xffff;
          memw();
          memw();
          memw();
          DAT_3fccad04 = '\0';
          fw_input_state_unlock();
          uVar8 = fw_sub_4200ef4c(sVar3,sVar2,uVar11);
          iVar9 = fw_store_drop_persist_retry(&DAT_3fcc7165,uVar8);
          if (iVar9 == 0) {
            fw_input_state_lock();
            memw();
            DAT_3fccad04 = '\x01';
          }
          else {
            fw_input_state_lock();
            memw();
            if ((DAT_3fccdc9a == sVar3) && (memw(), DAT_3fccdc98 == sVar2)) {
              uVar11 = uVar11 + 500;
              uVar15 = 1;
              if (999 < uVar11) {
                uVar15 = uVar11 / 1000;
              }
              DAT_3fccad00 = uVar15 * 1000 + -500;
              memw();
            }
          }
        }
        fw_input_state_unlock();
      }
      memw();
      if (DAT_3fccace5 == '\0') goto LAB_4204cee9;
      fw_input_state_lock();
      if ((param_1 != 0) || (iVar9 = fw_sub_4204cd40(), iVar9 != 0)) {
        sVar3 = DAT_3fccdc9a;
        sVar2 = DAT_3fccdc98;
        cVar1 = DAT_3fccacf6;
        pcVar10 = &DAT_3fccace5;
        memw();
        if ((DAT_3fccace5 != '\0') && (DAT_3fccacf6 != '\0')) {
          memw();
          memw();
          memw();
          DAT_3fccace5 = '\0';
          fw_input_state_unlock();
          uVar8 = fw_sub_4200f1ec(sVar3,sVar2,cVar1);
          puVar16 = &DAT_3fcc7164;
          goto LAB_4204d179;
        }
      }
    }
    else {
      fw_input_state_lock();
      if ((param_1 == 0) && (iVar9 = fw_sub_4204cd40(), iVar9 == 0)) {
LAB_4204cf90:
        fw_input_state_unlock();
        goto LAB_4204cf96;
      }
      sVar3 = DAT_3fccdc9a;
      sVar2 = DAT_3fccdc98;
      pcVar10 = &DAT_3fccdc84;
      memw();
      if ((DAT_3fccdc84 == '\0') || ((DAT_3fcb766c == '\0' || (DAT_3fcb7670 == 0))))
      goto LAB_4204cf90;
      uVar11 = (uint)*(byte *)(DAT_3fcb7670 + 0xd8);
      memw();
      DAT_3fccdc84 = '\0';
      if (uVar11 == 0) goto LAB_4204cf90;
      frame.abStack_64[0] = DAT_3fcb7738;
      if (uVar11 != 1) {
        frame.abStack_64[1] = DAT_3fcb7739;
      }
      memw();
      memw();
      fw_input_state_unlock();
      uVar8 = fw_profile_store_normalization(sVar3,sVar2,frame.abStack_64,(uVar11 < 2) * uVar11 + (uint)(uVar11 >= 2) * 2);
      puVar16 = &DAT_3fcc7166;
LAB_4204d179:
      iVar9 = fw_store_drop_persist_retry(puVar16,uVar8);
      if (iVar9 != 0) goto LAB_4204cee9;
      fw_input_state_lock();
      memw();
      *pcVar10 = '\x01';
    }
  }
  else {
    memcpy(frame.abStack_64,&DAT_3fcb79f0,uVar11);
    fw_sub_403a6c64(iVar9,frame.abStack_64,uVar11);
    sVar3 = DAT_3fccdc9a;
    sVar2 = DAT_3fccdc98;
    for (uVar15 = 0; uVar15 < *(byte *)(iVar9 + 0xca); uVar15 = uVar15 + 1 & 0xff) {
      uVar12 = uVar15 + *(ushort *)(iVar9 + 200);
      uVar13 = uVar12 >> 3 & 0x1fff;
      if (uVar13 < uVar11) {
        pbVar14 = frame.abStack_64 + uVar13;
        bVar7 = *pbVar14;
        *pbVar14 = (byte)(1U << 0x20 - (0x20 - (uVar12 & 7))) & bVar7 ^ bVar7;
      }
    }
    memw();
    memw();
    memw();
    DAT_3fccdc8c = '\0';
    fw_input_state_unlock();
    uVar8 = fw_profile_store_baseline(sVar3,sVar2,frame.abStack_64,uVar11);
    iVar9 = fw_store_drop_persist_retry(&DAT_3fcc7167,uVar8);
    if (iVar9 != 0) goto LAB_4204cee9;
    fw_input_state_lock();
    memw();
    DAT_3fccdc8c = '\x01';
  }
  fw_input_state_unlock();
LAB_4204cee9:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4204d260. 0 conflicting call view(s).
 * SHA-256 a801d6830995e5662f0b7708e5719fef52b8717abbe4faf682fb645688c0d7af */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204d260 FUN_4204d260 */

void fw_sub_4204d260(void)
{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  iVar2 = fw_esp_timer_get_time();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb757c,0xffffffff);
  bVar1 = false;
  if ((DAT_3fcc87a0 != 0) && (bVar1 = true, (uint)(iVar2 - DAT_3fcc8798) < 100000)) {
    bVar1 = 999999 < (uint)(iVar2 - DAT_3fcc879c);
  }
  fw_vPortExitCritical(&DAT_3fcb757c);
  if (((bVar1) || (iVar2 = fw_sub_4203b84c(), iVar2 != 0)) || (iVar2 = fw_profile_stamp_pending(), iVar2 != 0)) {
    uVar3 = fw_uxTaskPriorityGet(0);
    fw_vTaskPrioritySet(0,0xc);
    fw_xQueueSemaphoreTake(DAT_3fcc8794,0xffffffff);
    if (bVar1) {
      iVar6 = 9;
      iVar2 = 1;
      do {
        iVar4 = fw_sub_4203b9d0(iVar2);
        if (iVar4 != 0) {
          uVar5 = fw_sub_4203df34(iVar2);
          iVar6 = fw_store_drop_persist_retry(&DAT_3fcc716a,uVar5);
          if (iVar6 == 0) {
            fw_sub_4203bb00(iVar2);
          }
          break;
        }
        iVar6 = iVar6 + -1;
        iVar2 = iVar2 * 2;
      } while (iVar6 != 0);
    }
    else {
      fw_sub_4204ce04(0);
    }
    fw_xQueueGenericSend(DAT_3fcc8794,0,0,0);
    fw_vTaskPrioritySet(0,uVar3);
  }
  return;
}

/* Native entry 0x4204d334. 0 conflicting call view(s).
 * SHA-256 624290751f586b264d3f9983967b55723f5a79c7003e0028abd6c6d8ecc892c0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204d334 FUN_4204d334 */

void fw_sub_4204d334(void)
{
  int iVar1;
  int iVar2;

  fw_xQueueSemaphoreTake(DAT_3fcc8794,0xffffffff);
  iVar2 = 0x20;
  do {
    iVar1 = fw_sub_4203b84c();
    if (iVar1 == 0) break;
    iVar2 = iVar2 + -1;
    fw_sub_4204ce04(1);
  } while (iVar2 != 0);
  fw_xQueueGenericSend(DAT_3fcc8794,0,0,0);
  return;
}

/* Native entry 0x4204d5cc. 0 conflicting call view(s).
 * SHA-256 ab585492ee14cecba44ebcad044c6674546e2c330a3694a6c193f91d450a4010 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204d5cc FUN_4204d5cc */

void fw_sub_4204d5cc(undefined4 param_1, undefined2 param_2)
{
  fw_input_state_lock();
  fw_gamepad_allocate_identity(param_1,param_2);
  fw_input_state_unlock();
  return;
}

/* Native entry 0x4204da10. 0 conflicting call view(s).
 * SHA-256 d73ff3c600fcb44ec67b7be6be87b9ce318c127a16cb8b697a7d04c08e3453e5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204da10 FUN_4204da10 */

uint fw_leaf_4204da10_map_value(uint param_1)
{
  bool bVar1;

  if (param_1 != 2) {
    if (param_1 < 3) {
      bVar1 = param_1 == 0;
      param_1 = 1;
      if (bVar1) {
        param_1 = 0xf;
      }
    }
    else if (param_1 == 3) {
      param_1 = 4;
    }
    else {
      param_1 = (uint)(param_1 == 4) << 3;
    }
  }
  return param_1;
}

/* Native entry 0x4204da3c. 0 conflicting call view(s).
 * SHA-256 f72f0dee374a391bf838e91d4d17c50849d0387a5d3481b8d693c9762d13b7ec */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204da3c FUN_4204da3c */

undefined4 fw_leaf_4204da3c_map_kind(int param_1)
{
  undefined4 uVar1;

  uVar1 = 2;
  if (((param_1 != 1) && (uVar1 = 3, param_1 != 2)) && (uVar1 = 4, param_1 == 0)) {
    uVar1 = 1;
  }
  return uVar1;
}

/* Native entry 0x4204da58. 0 conflicting call view(s).
 * SHA-256 ca39dbaf7a972c8dd3325a64d2ba39856240ea21fb59da0bc4a707f7a1347c82 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204da58 FUN_4204da58 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_leaf_4204da58_read_signed_bits(int param_1, uint param_2, int param_3, uint param_4)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = 0;
  for (uVar3 = 0; (uVar3 & 0xff) < param_4; uVar3 = uVar3 + 1) {
    uVar2 = param_3 + uVar3 >> 3 & 0x1fff;
    if (param_2 <= uVar2) break;
    if (((uint)*(byte *)(param_1 + uVar2) & 1U << ((byte)(param_3 + uVar3) & 7)) != 0) {
      uVar1 = uVar1 | 1U << 0x20 - (0x20 - (uVar3 & 0x1f));
    }
  }
  if ((param_4 < 0x20) && ((uVar1 & 1U << ((char)param_4 - 1U & 0x1f)) != 0)) {
    uVar1 = uVar1 | -(1U << 0x20 - (0x20 - (param_4 & 0x1f)));
  }
  return uVar1;
}

/* Native entry 0x4204daac. 0 conflicting call view(s).
 * SHA-256 3080f071c4ac974d7ae17e33a9d695d0c15d7d34985371d3f760d41fcfe50a40 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204daac FUN_4204daac */

int fw_leaf_4204daac_read_record_length(int *param_1, int param_2)
{
  int iVar1;

  iVar1 = 0;
  if ((param_2 + 4U <= (uint)*(ushort *)((int)param_1 + 6)) &&
     (iVar1 = *(ushort *)(*param_1 + param_2 + 2) + 4,
     (uint)*(ushort *)((int)param_1 + 6) < (uint)(param_2 + iVar1))) {
    iVar1 = 0;
  }
  return iVar1;
}

/* Native entry 0x4204dad8. 0 conflicting call view(s).
 * SHA-256 08d68bd7643735c0ba1b02ebdd34149ccfcbed722f271c952c087b79ee58706a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204dad8 FUN_4204dad8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte * fw_sub_4204dad8(undefined4 *param_1, byte param_2, ushort *param_3)
{
  ushort uVar1;
  byte *pbVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;

  uVar6 = (uint)*(ushort *)(param_1 + 1);
  bVar4 = 0;
  uVar3 = 1;
  if (uVar6 != 0) {
    while ((pbVar2 = (byte *)*param_1, bVar4 < *pbVar2 && (uVar5 = uVar3 + 3, uVar5 <= uVar6))) {
      pbVar7 = pbVar2 + uVar3;
      uVar1 = *(ushort *)(pbVar7 + 1);
      uVar3 = uVar1 + uVar5;
      if (uVar6 < uVar3) {
        return (byte *)0x0;
      }
      if ((*pbVar7 == param_2) && (uVar1 != 0)) {
        *param_3 = uVar1;
        return pbVar2 + uVar5;
      }
      bVar4 = bVar4 + 1;
    }
  }
  return (byte *)0x0;
}

/* Native entry 0x4204db28. 0 conflicting call view(s).
 * SHA-256 ddb5e6adfe4ff85b867cfd872d7034484cb34a180fd9451589588645543c57dd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204db28 FUN_4204db28 */

uint fw_sub_4204db28(int param_1, uint param_2, undefined1 param_3, undefined4 param_4)
{
  undefined1 *puVar1;

  if (*(byte *)(param_1 + 0x1e) < 0x28) {
    *(undefined1 *)(param_1 + param_2) = param_3;
    puVar1 = (undefined1 *)(param_1 + param_2 + 1);
    *puVar1 = (char)param_4;
    puVar1[1] = (char)((uint)param_4 >> 8);
    *(char *)(param_1 + 0x1e) = *(char *)(param_1 + 0x1e) + '\x01';
    param_2 = param_2 + 3 & 0xffff;
  }
  return param_2;
}

/* Native entry 0x4204db58. 0 conflicting call view(s).
 * SHA-256 5702a63847b246ff73eb338ee35c03ba82a44b3747b29dae5582abd66d470f52 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204db58 FUN_4204db58 */

undefined4 fw_sub_4204db58(byte param_1, uint param_2)
{
  undefined4 uVar1;

  uVar1 = 0;
  if ((param_1 & 0x7f) != 0) {
    param_2 = param_2 & 3;
    uVar1 = 3;
    if (param_2 != 2) {
      if (param_2 == 3) {
        uVar1 = 2;
        if ((char)param_1 < '\0') {
          uVar1 = 1;
        }
      }
      else {
        uVar1 = 4;
        if (param_2 != 1) {
          uVar1 = 5;
        }
      }
    }
  }
  return uVar1;
}

/* Native entry 0x4204db88. 0 conflicting call view(s).
 * SHA-256 f479223845d33e96222a346ff2eaac83f731b0925eb61d64026ea9bf446911b4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204db88 FUN_4204db88 */

undefined4 fw_sub_4204db88(byte *param_1, byte param_2, int param_3)
{
  byte *pbVar1;
  int iVar2;

  if (param_3 == 0) {
    pbVar1 = param_1 + 0x78;
    for (iVar2 = 0; iVar2 < *(int *)pbVar1; iVar2 = iVar2 + 1) {
      if (((param_2 ^ *param_1) & 0x7f) == 0) {
        return 1;
      }
      param_1 = param_1 + 10;
    }
  }
  else {
    for (iVar2 = 0; iVar2 < *(int *)(param_1 + 0x94); iVar2 = iVar2 + 1) {
      if (param_1[iVar2 + 0x7c] == (param_2 & 0x7f)) {
        return 1;
      }
    }
  }
  return 0;
}

/* Native entry 0x4204dbc8. 0 conflicting call view(s).
 * SHA-256 bf5b4612a17f14d569c7a57e9d6733f896cf95eab093e17e07e2fa7f3bdcbc3f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204dbc8 FUN_4204dbc8 */

undefined4 fw_sub_4204dbc8(int param_1, uint param_2, undefined2 *param_3)
{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;

  uVar3 = 0;
  if ((5 < param_2) && (*(char *)(param_1 + 1) == '!')) {
    pcVar5 = (char *)(param_1 + 6);
    uVar4 = 0;
    do {
      if (((uint)*(byte *)(param_1 + 5) <= (uVar4 & 0xff)) ||
         (iVar2 = (uVar4 & 0xffff) * 3, param_2 < iVar2 + 9U)) {
        return 0;
      }
      cVar1 = *pcVar5;
      uVar4 = uVar4 + 1;
      pcVar5 = pcVar5 + 3;
    } while (cVar1 != '\"');
    *param_3 = *(undefined2 *)(param_1 + iVar2 + 7);
    uVar3 = 1;
  }
  return uVar3;
}

/* Native entry 0x4204dc18. 0 conflicting call view(s).
 * SHA-256 1237c82e001647b160a7f5ca5cae21fcd34d5026722c480b2fa76f28dfaf52f5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204dc18 FUN_4204dc18 */

gh_ret16 fw_sub_4204dc18(int param_1, int param_2)
{
  undefined1 auVar1 [16];
  int iVar2;

  iVar2 = 0xb0;
  if (((param_2 != 2) && (iVar2 = 0xbc, param_2 != 3)) && (iVar2 = 0x98, param_2 == 1)) {
    iVar2 = 0xa4;
  }
  GH_SLICE4(auVar1,12) = 0;
  __builtin_memcpy(auVar1, (const void *)(param_1 + iVar2), 12);
  return GH_RESULT(16, auVar1);
}

/* Native entry 0x4204dc4c. 0 conflicting call view(s).
 * SHA-256 585b79780f8b9dcf28db5912602f4786e1aaf2b967a42ea43435e86e7cfe50fd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204dc4c FUN_4204dc4c */

undefined4 fw_sub_4204dc4c(void)
{
  return 0x2aa0;
}

/* Native entry 0x4204e25c. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204e25c FUN_4204e25c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4204e25c(void)
{
  return;
}

