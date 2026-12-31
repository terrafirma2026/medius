/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42009fe0. 0 conflicting call view(s).
 * SHA-256 54f098de4eea09f9c6605f95ce537f2ff56eb040a6ffafe136885d010636ac71 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009fe0 FUN_42009fe0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fw_sub_42009fe0(undefined4 *param_1)
{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;

  memw();
  _DAT_50000000 = 0;
  memw();
  _DAT_50000008 = DAT_3fcb39e8;
  if (param_1 == (undefined4 *)0x0) {
    memw();
    _DAT_50000010 = 0xff;
    _DAT_5000000c = 0;
  }
  else {
    _DAT_50000010 = *param_1;
    _DAT_5000000c = param_1[1] + 1;
    memw();
  }
  memw();
  memw();
  _DAT_50000020 = 0;
  memw();
  _DAT_5000001c = 0;
  memw();
  _DAT_50000018 = 0;
  memw();
  _DAT_50000014 = 0;
  iVar3 = 0;
  memw();
  _DAT_5000003c = 0;
  iVar7 = 5;
  while( true ) {
    memw();
    *(undefined4 *)(iVar3 * 4 + 0x50000024) = 0;
    iVar3 = iVar3 + 1;
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
  }
  if ((param_1 != (undefined4 *)0x0) && (iVar3 = param_1[7], iVar3 != 0)) {
    _DAT_50000014 = *(undefined4 *)(iVar3 + 4);
    memw();
    memw();
    if ((_DAT_5000000c - 4U < 2) || (_DAT_5000000c == 1)) {
      _DAT_50000018 = *(undefined4 *)(iVar3 + 0xc);
      _DAT_5000001c = *(undefined4 *)(iVar3 + 0x54);
      memw();
      _DAT_50000020 = *(undefined4 *)(iVar3 + 0x50);
      memw();
      memw();
      uVar6 = *(uint *)(iVar3 + 4);
      uVar2 = *(uint *)(iVar3 + 0x10);
      memw();
      _DAT_5000003c = 0;
      while (uVar2 + 0xc0377ff0 < 0x77ff0) {
        iVar3 = _DAT_5000003c + 1;
        if ((uVar2 & 0xf) != 0) break;
        uVar4 = *(uint *)(uVar2 - 0x10) & 0x3fffffff | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
        bVar1 = (-((0xfffff < uVar4 + 0xc0000000) + -1) | -((0xffffff < uVar4 + 0xbe000000) + -1)) ^
                1;
        bVar5 = 1;
        if (uVar4 != uVar6) {
          bVar5 = bVar1;
        }
        if ((bVar1 != 0) || (bVar5 != 0)) break;
        uVar2 = *(uint *)(uVar2 - 0xc);
        memw();
        *(uint *)(&DAT_50000004 + (_DAT_5000003c + 8) * 4) = uVar4;
        memw();
        _DAT_5000003c = iVar3;
        if (iVar3 == 6) break;
        uVar6 = uVar4;
      }
    }
    else {
    }
  }
  memw();
  iVar3 = 0;
  iVar7 = 0x60;
  if (_DAT_50000040 == 0x54574454) {
    _DAT_50000044 = 0x54574456;
    memw();
  }
  else {
    do {
      memw();
      *(undefined1 *)(iVar3 + 0x50000048) = 0;
      iVar3 = iVar3 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    _DAT_50000044 = 0;
    memw();
  }
  _DAT_50000040 = 0;
  memw();
  _DAT_50000004 = fw_panic_record_checksum();
  memw();
  memw();
  _DAT_50000000 = 0xc0debeef;
  fw_esp_panic_handler(param_1);
  return;
}

/* Native entry 0x4200a164. 6 conflicting call view(s).
 * SHA-256 f23947a3443fea7dcad0c9628d8249093e9c6f48e4c175b2f9f04c283b29194d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a164 FUN_4200a164 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_format_saved_fault(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;

  iVar1 = fw_esp_app_get_description();
  if (iVar1 != 0) {
    memcpy(&DAT_3fcb39e8,(void *)(iVar1 + 0x90),4);
  }
  iVar1 = _DAT_50000004;
  uVar3 = (uint)(param_1 == 0);
  if (param_1 != 0) {
    if (param_2 == 0) {
      uVar3 = 1;
    }
    if ((uVar3 == 0) && (memw(), _DAT_50000000 == -0x3f214111)) {
      memw();
      iVar2 = fw_panic_record_checksum();
      iVar5 = _DAT_50000044;
      if ((iVar1 == iVar2) && (memw(), _DAT_5000003c < 7)) {
        pcVar7 = "";
        memw();
        memw();
        memw();
        if ((_DAT_50000008 != DAT_3fcb39e8) && (memw(), _DAT_50000008 != 0)) {
          pcVar7 = " (PREVIOUS IMAGE: addresses are not this one\'s)";
        }
        memw();
        memw();
        pcVar8 = "";
        if ((DAT_3fcb39e8 != _DAT_50000008) && (memw(), _DAT_50000008 != 0)) {
          pcVar8 = " (prev image)";
        }
        _DAT_50000000 = uVar3;
        if (_DAT_5000000c == 2) {
          memw();
          memw();
          uVar3 = fw_snprintf(param_1,param_2,"PANIC was: int watchdog, core=%u pc=0x%08x%s",
                               _DAT_50000010,_DAT_50000014,pcVar8);
          if ((0 < (int)uVar3 && iVar5 == 0x54574456) && (uVar3 < param_2)) {
            fw_snprintf__gh_args5(param_1 + uVar3,param_2 - uVar3,",%.*s",0x60,0x50000048);
          }
        }
        else if (_DAT_50000044 == 0x54574456) {
          memw();
          fw_snprintf__gh_args7(param_1,param_2,"PANIC was: task watchdog, core=%u%s,%.*s",_DAT_50000010,
                       pcVar8,0x60,0x50000048);
        }
        else {
          if ((_DAT_5000000c - 4 < 2) || (_DAT_5000000c == 1)) {
            memw();
            if (_DAT_50000020 < 0x40) {
              if (_DAT_5000000c == 4) {
                pcVar8 = "abort";
              }
              else {
                pcVar8 = "fault";
                if (_DAT_5000000c != 5) {
                  pcVar8 = "debug";
                }
              }
              memw();
              memw();
              memw();
              memw();
              memw();
              uVar3 = fw_snprintf__gh_args10(param_1,param_2,
                                   "PANIC was: %s core=%u pc=0x%08x a0=0x%08x vaddr=0x%08x cause=%u%s"
                                   ,pcVar8,_DAT_50000010,_DAT_50000014,_DAT_50000018,_DAT_5000001c,
                                   _DAT_50000020,pcVar7);
              memw();
              uVar6 = 0;
              if (_DAT_5000003c != 0) {
                do {
                  if (((int)uVar3 < 1) || (param_2 <= uVar3)) break;
                  memw();
                  iVar1 = fw_snprintf__gh_args4(param_1 + uVar3,param_2 - uVar3," <-0x%08x",
                                       *(undefined4 *)(&DAT_50000004 + (uVar6 + 8) * 4));
                  memw();
                  uVar6 = uVar6 + 1;
                  uVar3 = uVar3 + iVar1;
                } while (uVar6 < _DAT_5000003c);
              }
              goto LAB_4200a266;
            }
            if (_DAT_5000000c == 4) {
              pcVar8 = "abort";
            }
            else {
              pcVar8 = "debug";
              if (_DAT_5000000c == 5) {
                pcVar8 = "fault";
              }
            }
          }
          else {
            pcVar8 = "?";
            if ((_DAT_5000000c < 5) && (_DAT_5000000c == 3)) {
              pcVar8 = "task-wdt";
            }
          }
          memw();
          memw();
          memw();
          pcVar4 = "";
          if (0x3f < _DAT_50000020) {
            pcVar4 = " (no exception frame: watchdog or abort)";
          }
          uVar3 = fw_snprintf__gh_args8(param_1,param_2,"PANIC was: %s core=%u pc=0x%08x%s%s",pcVar8,
                               _DAT_50000010,_DAT_50000014,pcVar4,pcVar7);
          memw();
          uVar6 = 0;
          if (_DAT_5000003c != 0) {
            do {
              if (((int)uVar3 < 1) || (param_2 <= uVar3)) break;
              memw();
              iVar1 = fw_snprintf__gh_args4(param_1 + uVar3,param_2 - uVar3," <-0x%08x",
                                   *(undefined4 *)(&DAT_50000004 + (uVar6 + 8) * 4));
              memw();
              uVar6 = uVar6 + 1;
              uVar3 = uVar3 + iVar1;
            } while (uVar6 < _DAT_5000003c);
          }
        }
LAB_4200a266:
        iVar1 = 0;
        iVar5 = 0x60;
        do {
          memw();
          *(undefined1 *)(iVar1 + 0x50000048) = 0;
          iVar1 = iVar1 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        memw();
        _DAT_50000044 = 0;
        return 1;
      }
    }
  }
  return 0;
}

/* Native entry 0x4200dfec. 0 conflicting call view(s).
 * SHA-256 ffac52df9d14aaec5a715f7acf944a63844247ba739bc7181a06343f137966a0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200dfec FUN_4200dfec */

/* WARNING: Removing unreachable block (ram,0x4200e080) */

int fw_sub_4200dfec(
    char *param_1, void *param_2, int param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8)
{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;

  do {
    uVar1 = *(undefined1 *)((int)param_2 + 0x10);
    memset(param_2,0,0x44);
    *(undefined1 *)((int)param_2 + 0x10) = uVar1;
    *(undefined4 *)((int)param_2 + 0x1c) = param_4;
    *(char **)((int)param_2 + 8) = param_1;
    *(undefined4 *)((int)param_2 + 0x20) = param_5;
    *(int *)((int)param_2 + 0xc) = param_3;
    *(undefined4 *)((int)param_2 + 0x18) = 0;
    *(undefined4 *)((int)param_2 + 0x2c) = 100;
    *(undefined4 *)((int)param_2 + 0x3c) = 0;
    *(undefined4 *)((int)param_2 + 0x40) = 0;
    if ((byte)param_1[3] < 3) {
      uVar3 = (uint)*(byte *)(param_3 + 6) * 1000;
    }
    else {
      uVar3 = 0x7dU << 0x20 - (0x20 - (*(byte *)(param_3 + 6) - 1 & 0x1f));
    }
    *(uint *)((int)param_2 + 0x14) = uVar3;
    iVar2 = fw_usbh_submit_urb(param_2);
    if (iVar2 != -10) {
      if (-1 < iVar2) {
        iVar2 = *(int *)((int)param_2 + 0x28);
      }
      return iVar2;
    }
    fw_usb_osal_msleep(1);
    if (*param_1 == '\0') {
      return -10;
    }
    lVar4 = fw_esp_timer_get_time();
  } while (lVar4 < CONCAT44(param_8,param_7));
  return -10;
}

/* Native entry 0x4200e0c8. 4 conflicting call view(s).
 * SHA-256 614ab1a4dd9a84434bd29dc9105f33277d752fc2445a6010d6fdc2caefda2bb2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200e0c8 FUN_4200e0c8 */

/* WARNING: Removing unreachable block (ram,0x4200e3ec) */

int fw_sub_4200e0c8(char *param_1, void *param_2, ushort *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x58. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_54[4];
      uint uStack_54;
      byte pad_1_iStack_3c[20];
      int iStack_3c;
      undefined4 uStack_38;
      byte pad_1_uStack_32[2];
      undefined2 uStack_32;
      undefined1 uStack_30;
      undefined1 uStack_2f;
      undefined2 uStack_2e;
      undefined1 uStack_2c;
      undefined1 uStack_2b;
      undefined1 uStack_2a;
      undefined1 uStack_29;
      undefined1 uStack_28;
      undefined1 uStack_27;
      undefined1 uStack_26;
      byte pad_1_iStack_24[1];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  longlong lVar17;
  longlong lVar18;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  frame.uStack_38 = 0;
  iVar6 = fw_host_find_vendor_47d0(param_1,&frame.iStack_3c);
  uVar5 = frame.uStack_38;
  if (iVar6 == 0) {
    iVar6 = -3;
  }
  else {
    memset(&DAT_3fcc0a40,0,0x44);
    memset(&DAT_3fcc09fc,0,0x44);
    memset(&DAT_3fcc07f4,0,0x206);
    lVar17 = fw_esp_timer_get_time();
    memcpy(&DAT_3fcacbec,&DAT_3c046b18,4);
    if ((frame.iStack_3c != 0) &&
       (iVar6 = fw_sub_4200dfec__gh_args5(param_1,&DAT_3fcc0a40,uVar5,&DAT_3fcacbec,4), -1 < iVar6)) {
      bVar4 = false;
LAB_4200e3d4:
      if (*param_1 != '\0') {
        if (bVar4) goto LAB_4200e400;
        while( true ) {
          lVar18 = fw_esp_timer_get_time();
          if (lVar17 + 250000 <= lVar18) goto LAB_4200e414;
          uVar7 = fw_sub_4200dfec__gh_args5(param_1,&DAT_3fcc09fc,frame.iStack_3c,&DAT_3fcacbac,0x40);
          if (0 < (int)uVar7) break;
          if ((uVar7 != 0) || (*param_1 == '\0')) goto LAB_4200e414;
        }
        uVar8 = uVar7 & 0xffff;
        uVar9 = 0;
        do {
          if (((int)((uVar7 & 0xffff) - uVar9) < 4) ||
             (uVar14 = uVar9 + 3 & 0xffff, uVar8 <= uVar14)) break;
          uVar12 = 0;
          pbVar16 = &DAT_3fcacbac + uVar14;
          uVar10 = 0;
          while( true ) {
            uVar14 = uVar14 + 1 & 0xffff;
            uVar12 = uVar12 | (*pbVar16 & 0x7f) << 0x20 - (0x20 - (uVar10 & 0x1f));
            if (-1 < (char)*pbVar16) break;
            pbVar16 = pbVar16 + 1;
            if ((uVar8 <= uVar14) || (bVar1 = uVar10 == 0x15, uVar10 = uVar10 + 7, bVar1))
            goto LAB_4200e3d4;
          }
          bVar3 = (&DAT_3fcacbad)[uVar9];
          frame.uStack_54 = 0;
          if ((char)bVar3 < '\0') {
            if (uVar8 <= uVar14) break;
            pbVar16 = &DAT_3fcacbac + uVar14;
            uVar10 = 0;
            while( true ) {
              uVar14 = uVar14 + 1 & 0xffff;
              frame.uStack_54 = frame.uStack_54 | (*pbVar16 & 0x7f) << 0x20 - (0x20 - (uVar10 & 0x1f));
              if (-1 < (char)*pbVar16) break;
              pbVar16 = pbVar16 + 1;
              if ((uVar8 <= uVar14) || (bVar1 = uVar10 == 0x15, uVar10 = uVar10 + 7, bVar1))
              goto LAB_4200e3d4;
            }
          }
          if ((uVar7 & 0xffff) - uVar14 < uVar12) break;
          uVar10 = uVar14 + uVar12 & 0xffff;
          if (((&DAT_3fcacbac)[uVar9] == '\x04') && ((bVar3 & 7) == 0)) {
            cVar2 = (&DAT_3fcacbae)[uVar9];
            if ((char)bVar3 < '\0') {
              uVar15 = frame.uStack_54;
              if ((bVar3 & 0x40) != 0) goto LAB_4200e1c5;
              if ((DAT_3fcc07f4 == cVar2) && (uVar13 = (uint)DAT_3fcc07f8, frame.uStack_54 <= uVar13)) {
                uVar11 = frame.uStack_54 + (uVar12 & 0xffff);
                uVar15 = (uint)DAT_3fcc07f6;
                goto LAB_4200e21f;
              }
            }
            else {
              uVar15 = uVar12 & 0xffff;
LAB_4200e1c5:
              uVar11 = uVar12 & 0xffff;
              if (0x200 < uVar15) {
                uVar15 = 0;
              }
              if ((DAT_3fcc07f6 == uVar15) && (DAT_3fcc07f4 == cVar2)) {
                uVar13 = (uint)DAT_3fcc07f8;
                frame.uStack_54 = 0;
              }
              else {
                uVar13 = 0;
                DAT_3fcc07f6 = (ushort)uVar15;
                DAT_3fcc07f8 = 0;
                frame.uStack_54 = 0;
                DAT_3fcc07f4 = cVar2;
              }
LAB_4200e21f:
              if ((uVar11 <= uVar15) && (uVar13 < uVar11)) {
                memcpy(&DAT_3fcc07fa + frame.uStack_54,&DAT_3fcacbac + uVar14,uVar12 & 0xffff);
                DAT_3fcc07f8 = (ushort)(uVar12 + frame.uStack_54);
                bVar4 = (bool)(bVar4 | (uint)DAT_3fcc07f6 == (uVar12 + frame.uStack_54 & 0xffff));
              }
            }
            if ((bVar3 & 0x10) != 0) {
              frame.uStack_30 = (&DAT_3fcacbae)[uVar9];
              frame.uStack_32 = 0x2001;
              frame.uStack_2f = 9;
              frame.uStack_2b = (undefined1)DAT_3fcc07f8;
              frame.uStack_2e = 0x400;
              frame.uStack_2a = (undefined1)(DAT_3fcc07f8 >> 8);
              frame.uStack_2c = 0x20;
              frame.uStack_29 = 0;
              frame.uStack_28 = 0;
              frame.uStack_27 = (undefined1)((uint)DAT_3fcc07f6 - (uint)DAT_3fcc07f8);
              frame.uStack_26 = (undefined1)((uint)DAT_3fcc07f6 - (uint)DAT_3fcc07f8 >> 8);
              memcpy(&DAT_3fcacbec,&frame.uStack_32,0xd);
              fw_esp_timer_get_time();
              fw_sub_4200dfec__gh_args5(param_1,&DAT_3fcc0a40,uVar5,&DAT_3fcacbec,0xd);
            }
          }
          uVar9 = uVar10;
        } while (uVar10 <= uVar8);
        goto LAB_4200e3d4;
      }
      if (bVar4) {
LAB_4200e400:
        uVar7 = (uint)DAT_3fcc07f6;
        *param_3 = DAT_3fcc07f6;
        memcpy(param_2,&DAT_3fcc07fa,uVar7);
      }
    }
LAB_4200e414:
    memcpy(&DAT_3fcacbec,&DAT_3c046b10,5);
    fw_esp_timer_get_time();
    iVar6 = fw_sub_4200dfec__gh_args5(param_1,&DAT_3fcc0a40,uVar5,&DAT_3fcacbec,5);
    iVar6 = (uint)(iVar6 < 0) * iVar6;
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar6;
}

/* Native entry 0x4200e46c. 1 conflicting call view(s).
 * SHA-256 7c1dc13a6e0de4d2db77a79f1b802cea59daeef59aa9080d5aa06c940bb33e11 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200e46c FUN_4200e46c */

/* WARNING: Removing unreachable block (ram,0x4200e4e9) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_link_update_reply(undefined1 param_1, undefined1 param_2, undefined4 param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2a[6];
      undefined1 uStack_2a;
      undefined1 uStack_29;
      undefined1 uStack_28;
      undefined1 uStack_27;
      undefined1 uStack_26;
      undefined1 uStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;

  memw();
  frame.uStack_26 = (undefined1)((uint)param_3 >> 0x18);
  frame.uStack_29 = (undefined1)param_3;
  memw();
  frame.local_24 = DAT_3fcb3174;
  frame.uStack_28 = (undefined1)((uint)param_3 >> 8);
  frame.uStack_27 = (undefined1)((uint)param_3 >> 0x10);
  frame.uStack_2a = param_2;
  frame.uStack_25 = param_1;
  lVar3 = fw_esp_timer_get_time();
  iVar1 = fw_host_get_forwarding_inhibit();
  uVar2 = 50000;
  if (iVar1 != 0) {
    uVar2 = 2000000;
  }
  do {
    iVar1 = fw_link_send_now(0x29,0,&frame.uStack_2a,6);
    if (iVar1 != 0) goto LAB_4200e4f5;
    fw_vTaskDelay(1);
    lVar4 = fw_esp_timer_get_time();
  } while (lVar4 < (longlong)(lVar3 + (ulonglong)uVar2));
  fw_sub_42036398__gh_args1("the link would not take an update answer");
LAB_4200e4f5:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4200e574. 0 conflicting call view(s).
 * SHA-256 0b655ebed19655f45c0074c0c44d781ea4f1294874d725f5aead4a3ea494d144 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200e574 FUN_4200e574 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4200e574(void)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  DAT_3fcc2f6c = fw_esp_timer_get_time();
  uVar1 = fw_get_4201bbfc();
  uVar2 = fw_get_4201bc04();
  uVar3 = fw_sub_42026558();
  fw_update_session_initialize(&DAT_3fcc2f70,uVar1,uVar2,uVar3);
  DAT_3fcc2f8c = 6;
  return;
}

/* Native entry 0x4200e7b4. 3 conflicting call view(s).
 * SHA-256 f3e21dee77befa5629e5730a79ec528841a95d6644da59d552b5c71c6b89971d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200e7b4 FUN_4200e7b4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_host_update_poll_timeout(void)
{
  int iVar1;
  int iVar2;

  iVar1 = fw_esp_timer_get_time();
  if (10000000 < iVar1 - DAT_3fcc2f6c) {
    iVar1 = fw_host_get_forwarding_inhibit();
    iVar2 = fw_update_session_is_active(&DAT_3fcc2f70);
    if (iVar2 == 0) {
      if (iVar1 != 0) {
        fw_sub_4203ca98__gh_args0();
        fw_link_set_baud_probe_inhibit(0);
        fw_led_set_status(0);
        fw_sub_42036398__gh_args1("nothing has driven this update for a while, polling again");
      }
    }
    else {
      fw_sub_42026528(&DAT_3fcc2f70);
      if (iVar1 != 0) {
        fw_sub_4203ca98(0);
        fw_link_set_baud_probe_inhibit(0);
        fw_led_set_status(0);
      }
      fw_sub_42036398__gh_args1("update went quiet, dropping it");
    }
  }
  return;
}

/* Native entry 0x4200e824. 0 conflicting call view(s).
 * SHA-256 e5c1ac44899f91b3c5a30bf9215d121b32cd8e99cc7c756dc4e4a9ed75406cf8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200e824 FUN_4200e824 */

uint fw_sub_4200e824(int param_1, uint param_2)
{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  char cVar10;
  undefined1 uVar11;

  uVar4 = (uint)*(ushort *)(param_1 + 2);
  uVar4 = (uVar4 < param_2) * uVar4 + (uVar4 >= param_2) * param_2;
  if (uVar4 < 2) {
    return 0;
  }
  uVar9 = 0;
  uVar11 = 0;
  cVar10 = -1;
  uVar3 = 0;
  uVar6 = 1;
LAB_4200e940:
  uVar5 = (uint)*(byte *)(param_1 + uVar9);
  if (uVar5 == 0) {
    return uVar3;
  }
  uVar7 = uVar9;
  if (uVar3 == 4) {
    return 4;
  }
  do {
    uVar9 = uVar5 + uVar7;
    if (uVar4 < uVar9) {
      return uVar3;
    }
    if ((*(char *)(param_1 + uVar6) == '\x04') && (8 < uVar5)) {
      if (uVar4 <= uVar9 + 1) {
        return uVar3;
      }
      uVar5 = (uint)*(byte *)(param_1 + uVar9);
      if (uVar5 == 0) {
        return uVar3;
      }
      uVar11 = *(undefined1 *)(param_1 + uVar7 + 2);
      cVar10 = *(char *)(param_1 + uVar7 + 3);
    }
    else if ((*(char *)(param_1 + uVar6) == '\x05' && 6 < uVar5) && (cVar10 == '\0')) {
      iVar8 = param_1 + uVar7;
      cVar1 = *(char *)(iVar8 + 2);
      if ((cVar1 < '\0') &&
         (((~*(byte *)(iVar8 + 3) & 3) == 0 &&
          (uVar2 = *(ushort *)(iVar8 + 4) & 0x7ff, (ushort)(uVar2 - 1) < 0x40)))) break;
      if (uVar4 <= uVar9 + 1) {
        return uVar3;
      }
      uVar5 = (uint)*(byte *)(param_1 + uVar9);
      if (uVar5 == 0) {
        return uVar3;
      }
      cVar10 = '\0';
    }
    else {
      if (uVar4 <= uVar9 + 1) {
        return uVar3;
      }
      uVar5 = (uint)*(byte *)(param_1 + uVar9);
      if (uVar5 == 0) {
        return uVar3;
      }
    }
    uVar6 = uVar9 + 1;
    uVar7 = uVar9;
  } while( true );
  uVar6 = 1;
  if (1 < *(byte *)(iVar8 + 6)) {
    do {
      uVar6 = uVar6 * 2 & 0xff;
      if ((uint)*(byte *)(iVar8 + 6) < uVar6 * 2) break;
    } while (((uVar6 ^ 0xffffffff) & 0x80) != 0);
  }
  iVar8 = uVar3 * 0xc;
  cVar10 = '\0';
  (&DAT_3fcc374c)[uVar3 * 3] = 0;
  (&DAT_3fcc3744)[uVar3 * 3] = 0xffffffff;
  (&DAT_3fcc3748)[iVar8] = cVar1;
  (&DAT_3fcc3749)[iVar8] = (char)uVar2;
  (&DAT_3fcc374a)[iVar8] = (char)uVar6;
  (&DAT_3fcc374b)[iVar8] = uVar11;
  uVar6 = uVar9 + 1;
  uVar3 = uVar3 + 1 & 0xff;
  if (uVar4 <= uVar6) {
    return uVar3;
  }
  goto LAB_4200e940;
}

/* Native entry 0x4200e958. 0 conflicting call view(s).
 * SHA-256 ffc87780b5f67ad8eddd8e0fb8f1e6972b03d5f24c1c5e6d901beddbc066ebf3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200e958 FUN_4200e958 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint fw_sub_4200e958(int param_1, int param_2, int param_3)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;

  uVar1 = (uint)*(byte *)(DAT_3fcc36c4 + param_1 * 0x10 + param_2 + 0xb);
  if (uVar1 == 0) {
    uVar1 = 0xc;
  }
  else {
    iVar6 = (param_1 * 2 + param_2 & 0xffffU) * (uint)GH_SLICE1(DAT_3fcc36c8,1);
    pbVar7 = (byte *)(iVar6 * 7 + _DAT_3fcc36cc + param_3);
    uVar8 = 0;
    do {
      uVar3 = (uint)*pbVar7;
      if ((char)*pbVar7 < '\0') {
        uVar2 = 0x800000;
        uVar5 = 0;
        if (uVar3 != 0x80) {
          uVar4 = (-(uVar3 - 0x80) ^ 0xffffffff) & 0xff;
          while( true ) {
            uVar3 = uVar5 * 0x112b9 + (int)((ulonglong)uVar2 * 0x112b9 >> 0x20);
            uVar2 = (uint)(CONCAT44(uVar3,uVar2 * 0x112b9) >> 0x10);
            uVar5 = uVar3 >> 0x10;
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
          }
        }
      }
      pbVar7 = pbVar7 + 7;
      uVar8 = (uVar8 < uVar3) * uVar3 + (uVar8 >= uVar3) * uVar8;
    } while ((byte *)((uVar1 + iVar6) * 7 + _DAT_3fcc36cc + param_3) != pbVar7);
    uVar1 = 0;
    if (uVar8 < 0x191) {
      uVar1 = uVar8 + 0xc & 0xffff;
    }
  }
  return uVar1;
}

/* Native entry 0x4200e9e4. 0 conflicting call view(s).
 * SHA-256 b1edd40d9867cf5654c24fbd8c864e060769804b9d233b7b0a10baa5549f0242 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200e9e4 FUN_4200e9e4 */

void fw_sub_4200e9e4(int param_1, uint param_2)
{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;

  uVar8 = param_2 + 1 & 0xff;
  if (0x7f < param_2) {
    uVar6 = 0x80;
    uVar3 = 0x80;
    while( true ) {
      uVar8 = uVar3 + 1 & 0xff;
      uVar11 = 0x800000;
      uVar9 = 0;
      iVar2 = ((-(uVar8 - 0x80) ^ 0xffffffff) & 0xff) + 1;
      do {
        uVar4 = uVar9 * 0x112b9 + (int)((ulonglong)uVar11 * 0x112b9 >> 0x20);
        uVar11 = (uint)(CONCAT44(uVar4,uVar11 * 0x112b9) >> 0x10);
        uVar9 = uVar4 >> 0x10;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      if (param_2 < uVar4) break;
      if (uVar8 == 0xff) goto LAB_4200eaa0;
      uVar11 = (-((uVar3 + 1 & 0xff) - 0x80) ^ 0xffffffff) & 0xff;
      uVar9 = 0x800000;
      uVar3 = 0;
      while( true ) {
        uVar6 = uVar3 * 0x112b9 + (int)((ulonglong)uVar9 * 0x112b9 >> 0x20);
        uVar9 = (uint)(CONCAT44(uVar6,uVar9 * 0x112b9) >> 0x10);
        uVar3 = uVar6 >> 0x10;
        if (uVar11 == 0) break;
        uVar11 = uVar11 - 1;
      }
      uVar3 = uVar8;
    }
    if ((((int)(param_2 - uVar6) < 0) || (uVar4 - uVar6 <= (param_2 - uVar6) * 2)) &&
       (uVar8 != 0xff)) {
      uVar8 = uVar3 + 2 & 0xff;
    }
  }
LAB_4200eaa0:
  puVar7 = &DAT_3fcc36c4;
  if ((byte)DAT_3fcc36c8 != 0) {
    pcVar10 = DAT_3fcc36c4 + param_1 * 0x10;
    uVar3 = (uint)(byte)DAT_3fcc36c8 * 0x10 - 0x10 >> 4;
    cVar1 = *pcVar10;
    pcVar5 = DAT_3fcc36c4;
    while( true ) {
      if (((*pcVar5 == cVar1) && (pcVar5[1] == pcVar10[1])) && (*(byte *)(puVar7 + 6) < uVar8)) {
        *(char *)(puVar7 + 6) = (char)uVar8;
      }
      pcVar5 = pcVar5 + 0x10;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
    }
  }
  return;
}

/* Native entry 0x4200eae0. 0 conflicting call view(s).
 * SHA-256 6581efab0ba2c5c6e25b90d943728a7b15b2c999164fda0db9607e72004defb3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200eae0 FUN_4200eae0 */

undefined4 fw_sub_4200eae0(uint param_1, uint param_2, uint param_3, int param_4)
{
  uint uVar1;

  uVar1 = 300;
  if (param_4 != 0) {
    uVar1 = 1000;
  }
  do {
    param_1 = param_1 + 1 & 0xff;
    if (param_2 < param_1) {
      return 0;
    }
  } while (((ushort)(&DAT_3fcaf54a)[param_1 * 6] <= (ushort)(&DAT_3fcaf54a)[(param_1 - 1) * 6]) ||
          (uVar1 <= (uint)((&DAT_3fcaf540)[param_1 * 3] - (&DAT_3fcaf540)[(param_1 - 1) * 3]) /
                    param_3));
  return 1;
}

/* Native entry 0x4200eb30. 0 conflicting call view(s).
 * SHA-256 9f0af8c6aeaf2527f1fd23555daff57db26ab456c13430f15c74f7b256ce65d1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200eb30 FUN_4200eb30 */

void fw_sub_4200eb30(byte *param_1, uint param_2, int param_3, int param_4, int param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_3c[4];
      char local_3c[24];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  short sVar4;
  uint uVar5;
  char cVar6;
  char *pcVar7;
  byte *pbVar8;
  int iVar9;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  uVar5 = 0xff;
  pbVar8 = param_1;
  iVar9 = param_3;
  do {
    iVar9 = iVar9 + -1;
    uVar2 = (uint)*pbVar8;
    pbVar8 = pbVar8 + 1;
    if (uVar2 != 0) {
      uVar5 = (uVar5 < uVar2) * uVar5 + (uVar5 >= uVar2) * uVar2 & 0xff;
    }
  } while (iVar9 != 0);
  pcVar3 = frame.local_3c;
  pcVar7 = pcVar3;
  pbVar8 = param_1;
  iVar9 = param_3;
  do {
    iVar9 = iVar9 + -1;
    bVar1 = *pbVar8;
    pbVar8 = pbVar8 + 1;
    cVar6 = -((uVar5 + 3 < (uint)bVar1) + -1);
    if (bVar1 == 0) {
      cVar6 = '\0';
    }
    *pcVar7 = cVar6;
    pcVar7 = pcVar7 + 1;
  } while (iVar9 != 0);
  uVar2 = 0;
  uVar5 = 0;
  do {
    if (param_1[uVar2] != 0) {
      if (uVar2 < 8) {
        sVar4 = (short)((param_2 & 7) * (uint)*(ushort *)(param_1 + 0x18) >> 3) + 1;
      }
      else {
        sVar4 = *(ushort *)(param_1 + 0x1a) +
                (short)((((uint)*(ushort *)(param_1 + 0x1c) - (uint)*(ushort *)(param_1 + 0x1a)) + 1
                        ) * (param_2 - 0x38 & 0xf) >> 4);
      }
      cVar6 = *pcVar3;
      *(short *)(uVar5 * 2 + param_4) = sVar4;
      pcVar7 = (char *)(param_5 + uVar5);
      uVar5 = uVar5 + 1 & 0xff;
      *pcVar7 = cVar6;
    }
    uVar2 = uVar2 + 1;
    pcVar3 = pcVar3 + 1;
    param_2 = param_2 + 7;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4200ec00. 1 conflicting call view(s).
 * SHA-256 73e398515f91b6b0b1feb3731c528738ac1ec34cc9177ddbba05cf620027cc6f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200ec00 FUN_4200ec00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fw_sub_4200ec00(int param_1, uint param_2, int param_3, int param_4, short param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x230. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_22c[4];
      uint uStack_22c;
      byte pad_1_abStack_1ec[60];
      byte abStack_1ec[24];
      ushort auStack_1d4[24];
      ushort local_1a4[31];
      byte pad_1_abStack_165[1];
      byte abStack_165[63];
      byte abStack_126[66];
      byte local_e4[62];
      byte abStack_a6[64];
      byte abStack_66[66];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  byte bVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  byte bVar15;
  ushort uVar16;
  uint uVar17;
  ushort *puVar18;
  int iVar19;
  byte *pbVar20;
  uint uVar21;
  ushort *puVar22;
  int iVar23;
  byte *pbVar24;
  uint uVar25;

  memw();
  sVar3 = *(short *)(param_1 + 0x18);
  memw();
  frame.local_24 = DAT_3fcb3174;
  if (sVar3 != 0) {
    iVar9 = DAT_3fcc36c4 + param_2 * 0x10 + param_3;
    uVar8 = (uint)*(byte *)(iVar9 + 0xb);
    if ((uVar8 != 0) && (uVar6 = (uint)GH_SLICE1(DAT_3fcc36c8,1), uVar8 <= uVar6)) {
      uVar25 = 0;
      uVar4 = fw_sub_4200eb30__gh_args5_r32(param_1,param_2,0x18,frame.auStack_1d4,frame.abStack_1ec);
      if (3 < uVar4) {
        uVar10 = (param_2 & 0xffff) * 2 + param_3;
        puVar18 = frame.local_1a4;
        iVar11 = (uVar10 & 0xffff) * uVar6;
        pbVar7 = (byte *)(iVar11 * 7 + _DAT_3fcc36cc + param_4);
        puVar22 = puVar18;
        do {
          uVar6 = (uint)*pbVar7;
          if ((char)*pbVar7 < '\0') {
            uVar12 = 0x800000;
            uVar5 = 0;
            if (uVar6 != 0x80) {
              uVar17 = (-(uVar6 - 0x80) ^ 0xffffffff) & 0xff;
              while( true ) {
                uVar6 = uVar5 * 0x112b9 + (int)((ulonglong)uVar12 * 0x112b9 >> 0x20);
                uVar12 = (uint)(CONCAT44(uVar6,uVar12 * 0x112b9) >> 0x10);
                uVar5 = uVar6 >> 0x10;
                if (uVar17 == 0 || (bool)((byte)(uVar25 >> 4) & 1)) break;
                uVar17 = uVar17 - 1;
              }
            }
          }
          *puVar22 = (ushort)uVar6;
          puVar22 = puVar22 + 1;
          pbVar7 = pbVar7 + 7;
        } while (puVar18 + uVar8 != puVar22);
        if ((uVar4 - 1 & 0xff) < 0x40) {
          pbVar13 = frame.abStack_165 + 1;
          uVar4 = uVar4 - 1 & 0xff;
          pbVar7 = pbVar13;
          uVar6 = 0;
          while( true ) {
            *pbVar7 = (byte)uVar6;
            pbVar7 = pbVar7 + 1;
            uVar5 = uVar6 + 1 & 0xff;
            if (uVar4 == 0 || (bool)((byte)(uVar25 >> 4) & 1)) break;
            uVar4 = uVar4 - 1;
            uVar6 = uVar5;
          }
          uVar4 = 0;
          pbVar7 = pbVar13;
          do {
            iVar23 = uVar4 + 1;
            pbVar20 = pbVar7;
            do {
              bVar15 = pbVar20[1];
              if (frame.auStack_1d4[*pbVar20] <= frame.auStack_1d4[bVar15]) break;
              pbVar20[1] = *pbVar20;
              *pbVar20 = bVar15;
              pbVar20 = pbVar20 + -1;
              iVar23 = iVar23 + -1;
            } while (iVar23 != 0);
            uVar4 = uVar4 + 1;
            pbVar7 = pbVar7 + 1;
          } while (uVar6 != uVar4);
          uVar4 = 0;
          frame.uStack_22c = 0;
          bVar15 = 0;
          do {
            bVar1 = frame.abStack_1ec[*pbVar13];
            uVar12 = frame.uStack_22c + 1 & 0xff;
            frame.abStack_a6[uVar4 + 2] = (byte)frame.uStack_22c;
            frame.abStack_66[uVar4 + 2] = (byte)(frame.uStack_22c + 1);
            frame.abStack_126[uVar4 + 2] = bVar1;
            uVar4 = uVar4 + 1 & 0xff;
            bVar15 = bVar1 | bVar15;
            if (1 < uVar4) {
              uVar17 = (uint)frame.abStack_a6[uVar4 + 1];
              pbVar24 = frame.abStack_126 + uVar4;
              pbVar20 = frame.abStack_66 + uVar4;
              pbVar7 = frame.abStack_a6 + uVar4;
              iVar23 = (uVar4 - 2 & 0xff) + 1;
              do {
                iVar19 = pbVar20[1] - uVar17;
                uVar17 = (uint)*pbVar7;
                bVar1 = *pbVar24;
                bVar2 = pbVar24[1];
                if (iVar19 * (uint)bVar1 <= (*pbVar20 - uVar17) * (uint)bVar2) break;
                *pbVar20 = pbVar20[1];
                *pbVar24 = bVar1 + bVar2;
                uVar4 = uVar4 - 1 & 0xff;
                pbVar24 = pbVar24 + -1;
                pbVar20 = pbVar20 + -1;
                pbVar7 = pbVar7 + -1;
                iVar23 = iVar23 + -1;
              } while (iVar23 != 0);
            }
            pbVar13 = pbVar13 + 1;
            frame.uStack_22c = uVar12;
          } while ((uVar6 + 1 & 0xff) != uVar12);
          if (bVar15 != 0) {
            if (1 < uVar4) {
              pbVar13 = frame.abStack_66 + uVar4;
              pbVar20 = frame.abStack_a6 + uVar4;
              pbVar7 = frame.abStack_126 + uVar4;
              iVar23 = (uVar4 - 2 & 0xff) + 1;
              do {
                bVar15 = *pbVar7;
                uVar6 = (uint)pbVar13[1] - (uint)pbVar20[1];
                bVar1 = pbVar7[1];
                if (((int)(uVar5 >> 2) <= (int)uVar6) &&
                   ((uint)bVar15 * (uVar6 & 0xffff) <=
                    ((uint)*pbVar13 - (uint)*pbVar20) * (uint)bVar1)) break;
                *pbVar13 = pbVar13[1];
                *pbVar7 = bVar15 + bVar1;
                uVar4 = uVar4 - 1 & 0xff;
                pbVar13 = pbVar13 + -1;
                pbVar20 = pbVar20 + -1;
                pbVar7 = pbVar7 + -1;
                iVar23 = iVar23 + -1;
              } while (iVar23 != 0);
            }
            pbVar13 = frame.local_e4;
            bVar15 = 0;
            iVar23 = (uVar8 - 1 & 0xff) + 1;
            pbVar7 = pbVar13;
            if (uVar8 == 0) {
              iVar23 = 1;
            }
            do {
              iVar23 = iVar23 + -1;
              *pbVar7 = bVar15;
              bVar15 = bVar15 + 1;
              pbVar7 = pbVar7 + 1;
            } while (iVar23 != 0 && !(bool)((byte)(uVar25 >> 4) & 1));
            if (uVar8 != 1) {
              uVar6 = 0;
              pbVar7 = pbVar13;
              do {
                iVar23 = uVar6 + 1;
                pbVar20 = pbVar7;
                do {
                  bVar15 = pbVar20[1];
                  if (frame.local_1a4[*pbVar20] <= frame.local_1a4[bVar15]) break;
                  pbVar20[1] = *pbVar20;
                  *pbVar20 = bVar15;
                  pbVar20 = pbVar20 + -1;
                  iVar23 = iVar23 + -1;
                } while (iVar23 != 0);
                uVar6 = uVar6 + 1;
                pbVar7 = pbVar7 + 1;
              } while (uVar6 != (uVar8 - 1 & 0xff));
            }
            if (uVar4 != 0) {
              uVar6 = 0;
              iVar23 = 1;
LAB_4200efd8:
              do {
                pbVar7 = frame.abStack_126 + 2;
                pbVar24 = frame.abStack_66 + 2;
                pbVar20 = frame.abStack_a6 + 2;
                uVar5 = 0;
                do {
                  if (((uint)*pbVar24 - (uint)*pbVar20) * iVar23 <= (uint)*pbVar7 * uVar8 * 2) {
                    if (uVar4 != uVar5) {
                      uVar5 = (uint)frame.abStack_a6[uVar5 + 2];
                      if (uVar5 == 0) {
                        uVar16 = frame.auStack_1d4[frame.abStack_165[1]];
                      }
                      else {
                        uVar16 = (ushort)((uint)frame.auStack_1d4[frame.abStack_165[uVar5]] +
                                          (uint)frame.auStack_1d4[frame.abStack_165[uVar5 + 1]] >> 1);
                      }
                      frame.local_1a4[*pbVar13] = param_5 + uVar16;
                    }
                    uVar6 = uVar6 + 1 & 0xff;
                    if (uVar8 <= uVar6) goto LAB_4200eff9;
                    pbVar13 = pbVar13 + 1;
                    iVar23 = iVar23 + 2;
                    goto LAB_4200efd8;
                  }
                  uVar5 = uVar5 + 1 & 0xff;
                  pbVar7 = pbVar7 + 1;
                  pbVar24 = pbVar24 + 1;
                  pbVar20 = pbVar20 + 1;
                } while (uVar5 != uVar4);
                uVar6 = uVar6 + 1 & 0xff;
                pbVar13 = pbVar13 + 1;
                iVar23 = iVar23 + 2;
              } while (uVar6 < uVar8);
            }
LAB_4200eff9:
            frame.uStack_22c = 0;
            do {
              uVar6 = (uint)*puVar18;
              uVar8 = 0x80;
              uVar4 = 0x80;
              if (0x7f < uVar6) {
                while( true ) {
                  uVar17 = uVar8 + 1 & 0xff;
                  uVar21 = uVar17 + 0x7f & 0xff;
                  uVar12 = 0x800000;
                  uVar5 = 0;
                  while( true ) {
                    uVar14 = uVar5 * 0x112b9 + (int)((ulonglong)uVar12 * 0x112b9 >> 0x20);
                    uVar12 = (uint)(CONCAT44(uVar14,uVar12 * 0x112b9) >> 0x10);
                    uVar5 = uVar14 >> 0x10;
                    if (uVar21 == 0 || (bool)((byte)(uVar25 >> 4) & 1)) break;
                    uVar21 = uVar21 - 1;
                  }
                  if (uVar6 < uVar14) {
                    iVar23 = uVar6 - uVar4;
                    uVar6 = uVar17;
                    if ((-1 < iVar23) && ((uint)(iVar23 * 2) < uVar14 - uVar4)) {
                      uVar6 = uVar8;
                    }
                    goto LAB_4200f0b0;
                  }
                  if (uVar17 == 0xff) break;
                  uVar12 = uVar8 + 0x80 & 0xff;
                  uVar5 = 0x800000;
                  uVar8 = 0;
                  while( true ) {
                    uVar4 = uVar8 * 0x112b9 + (int)((ulonglong)uVar5 * 0x112b9 >> 0x20);
                    uVar5 = (uint)(CONCAT44(uVar4,uVar5 * 0x112b9) >> 0x10);
                    uVar8 = uVar4 >> 0x10;
                    if (uVar12 == 0 || (bool)((byte)(uVar25 >> 4) & 1)) break;
                    uVar12 = uVar12 - 1;
                  }
                  uVar8 = uVar17;
                }
                uVar6 = uVar17;
              }
LAB_4200f0b0:
              *(char *)(_DAT_3fcc36cc + (iVar11 + frame.uStack_22c) * 7 + param_4) = (char)uVar6;
              frame.uStack_22c = frame.uStack_22c + 1;
              if ((uint)*(byte *)(iVar9 + 0xb) <= (frame.uStack_22c & 0xff)) break;
              iVar11 = (uVar10 & 0xffff) * (uint)GH_SLICE1(DAT_3fcc36c8,1);
              puVar18 = puVar18 + 1;
            } while( true );
          }
        }
      }
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4200f0ec. 0 conflicting call view(s).
 * SHA-256 107ef4caf0bc712a0dca0bf67465e66f5f2602d846a111009146c3c7107e6b41 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200f0ec FUN_4200f0ec */

uint fw_sub_4200f0ec(byte *param_1, ushort *param_2, uint param_3, uint param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x2a8. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2a4[4];
      uint uStack_2a4;
      byte pad_1_puStack_298[8];
      ushort *puStack_298;
      uint uStack_294;
      uint uStack_290;
      byte pad_1_uStack_284[8];
      uint uStack_284;
      uint *puStack_280;
      byte pad_1_local_264[24];
      uint local_264[63];
      uint uStack_168;
      uint local_164[64];
      byte local_64[64];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  ushort *puVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint *puVar16;
  uint uVar17;

  memw();
  uVar4 = param_3 * 2 - 2 >> 1;
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  pbVar14 = frame.local_64;
  puVar11 = param_2;
  pbVar15 = param_1;
  while( true ) {
    bVar1 = *pbVar15;
    pbVar15 = pbVar15 + 1;
    *pbVar14 = (byte)(((uint)bVar1 * 4 + *puVar11 + 2) % 1000 >> 2);
    puVar11 = puVar11 + 1;
    pbVar14 = pbVar14 + 1;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
  }
  frame.uStack_284 = 0;
  puVar6 = frame.local_264;
  frame.puStack_298 = param_2;
  frame.puStack_280 = puVar6;
  do {
    uVar3 = (uint)param_1[frame.uStack_284];
    frame.uStack_294 = (uint)(frame.uStack_284 == 0);
    uVar12 = 0;
    frame.uStack_2a4 = 0xffffffff;
    uVar2 = 0xffffffff;
    uVar4 = param_3;
    frame.uStack_290 = frame.uStack_294;
    do {
      uVar4 = uVar4 - 1;
      uVar17 = uVar12 & 0xff;
      if ((frame.uStack_284 & 0xff) != uVar17) {
        uVar5 = ((uVar3 - param_1[uVar12]) * 4 + 1000) % 1000;
        uVar9 = ((uVar3 - param_1[uVar12]) * -4 + 1000) % 1000;
        if (uVar5 < uVar2) {
          uVar2 = uVar5;
          frame.uStack_294 = uVar17;
        }
        if (uVar9 < frame.uStack_2a4) {
          frame.uStack_2a4 = uVar9;
          frame.uStack_290 = uVar17;
        }
      }
      uVar12 = uVar12 + 1;
    } while (uVar4 != 0);
    uVar2 = (uint)param_1[frame.uStack_294];
    uVar4 = (uint)frame.local_64[frame.uStack_294] * 4;
    if (uVar4 < uVar2 * 4) {
      uVar4 = uVar4 + 1000;
    }
    iVar13 = uVar4 + uVar2 * -4;
    if (iVar13 + 500U < (uint)param_2[frame.uStack_294]) {
      iVar13 = (((param_2[frame.uStack_294] + 499) - iVar13) / 1000) * 1000 + iVar13;
    }
    uVar4 = (uint)param_1[frame.uStack_290];
    uVar12 = (uint)frame.local_64[frame.uStack_290] * 4;
    if (uVar12 < uVar4 * 4) {
      uVar12 = uVar12 + 1000;
    }
    iVar7 = uVar12 + uVar4 * -4;
    if (iVar7 + 500U < (uint)param_2[frame.uStack_290]) {
      iVar7 = (((param_2[frame.uStack_290] + 499) - iVar7) / 1000) * 1000 + iVar7;
    }
    uVar2 = (uVar3 - uVar2) * 4 + 1000;
    uVar2 = ((uVar2 / 1000) * 1000 + iVar13) - uVar2;
    if ((int)uVar2 < (int)param_4) {
      uVar4 = ((uVar4 - uVar3) * 4 + 1000) % 1000 + iVar7;
      uVar2 = (((param_4 - uVar2) + 999) / 1000) * 1000 + uVar2;
      uVar2 = (uVar4 < uVar2) * uVar4 + (uVar4 >= uVar2) * uVar2;
    }
    uVar12 = 0;
    uVar17 = 0;
    uVar5 = 0;
    uVar4 = param_3;
    do {
      uVar4 = uVar4 - 1;
      if ((frame.uStack_284 & 0xff) != (uVar12 & 0xff)) {
        uVar9 = (frame.local_64[uVar12] - uVar3) * 4;
        if ((uint)frame.local_64[uVar12] * 4 + 2 < uVar3 * 4 + 2) {
          uVar9 = uVar9 + 1000;
        }
        if (uVar9 + 500 < uVar2) {
          uVar9 = (((uVar2 + 499) - uVar9) / 1000) * 1000 + uVar9;
        }
        if (uVar9 < param_4) {
          uVar9 = (((param_4 + 999) - uVar9) / 1000) * 1000 + uVar9;
        }
        if (uVar2 < uVar9) {
          uVar10 = uVar9 - uVar2;
        }
        else {
          uVar10 = uVar2 - uVar9;
        }
        if (uVar10 < 0x29) {
          uVar10 = (uint)*frame.puStack_298;
          iVar13 = uVar10 - uVar9;
          if (uVar10 < uVar9) {
            iVar13 = uVar9 - uVar10;
          }
          uVar5 = uVar5 + iVar13;
          uVar17 = uVar17 + 1;
        }
      }
      uVar12 = uVar12 + 1;
    } while (uVar4 != 0);
    uVar4 = 0xffffffff;
    if (uVar17 != 0) {
      uVar4 = uVar5 / uVar17;
    }
    *frame.puStack_280 = uVar4;
    frame.puStack_280 = frame.puStack_280 + 1;
    frame.puStack_298 = frame.puStack_298 + 1;
    frame.uStack_284 = frame.uStack_284 + 1;
  } while (frame.uStack_284 != param_3);
  uVar4 = 0;
  puVar16 = &frame.uStack_168;
  do {
    uVar2 = uVar4;
    if (uVar4 == 0) {
      puVar16 = puVar16 + 1;
      frame.local_164[0] = *puVar6;
      puVar6 = puVar6 + 1;
      uVar2 = 1;
    }
    uVar3 = *puVar6;
    iVar13 = (uVar2 - 1 & 0xff) + 1;
    puVar8 = puVar16;
    uVar4 = uVar2;
    do {
      if (*puVar8 <= uVar3) goto LAB_4200f3da;
      puVar8[1] = *puVar8;
      uVar4 = uVar4 - 1;
      puVar8 = puVar8 + -1;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    uVar4 = 0;
LAB_4200f3da:
    frame.local_164[uVar4] = *puVar6;
    uVar4 = uVar2 + 1;
    if (uVar4 == param_3) {
      uVar3 = frame.local_164[(int)uVar2 >> 1] + frame.local_164[uVar4 >> 1 & 0xff];
      uVar2 = uVar3 >> 1;
      if (uVar3 < frame.local_164[uVar4 >> 1 & 0xff]) {
        uVar2 = 0x7fffffff;
      }
      memw();
      memw();
      if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return uVar2;
    }
    puVar6 = puVar6 + 1;
    puVar16 = puVar16 + 1;
  } while( true );
}

/* Native entry 0x4200f44c. 1 conflicting call view(s).
 * SHA-256 20c78f4f8b49cc0419fa0ce97a850dcb05fc21b429116cf159007cfd484b959f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200f44c FUN_4200f44c */

char fw_sub_4200f44c(void *param_1, undefined4 param_2, byte *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;

  iVar2 = DAT_3fcd4e5c;
  memw();
  uVar8 = 0;
  memcpy(&DAT_3fcc3738,param_3,8);
  memw();
  DAT_3fcc37dd = 0;
  memw();
  DAT_3fcc37dc = '\0';
  memw();
  DAT_3fcc3789 = '\0';
  memw();
  DAT_3fcc3788 = '\0';
  memw();
  DAT_3fcc3774 = 0;
  memw();
  memw();
  DAT_3fcc378c = DAT_3fcc37a0;
  memw();
  memw();
  DAT_3fcc378b = DAT_3fcc3790;
  if (param_1 == (void *)0x0) {
    uVar8 = uVar8 & 0xffffcfff;
    memcpy(&DAT_3fcafb20,param_3,8);
    GH_SLICE2(DAT_3fcc37e4,2) = DAT_3fcc37ce;
    puVar5 = (undefined4 *)&DAT_3fcc37e0;
    iVar1 = 0xb;
    while( true ) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
      if (iVar1 == 0 || (bool)((byte)(uVar8 >> 4) & 1)) break;
      iVar1 = iVar1 + -1;
    }
    GH_SLICE2(DAT_3fcc37e4,0) = *(undefined2 *)(param_3 + 6);
    if (GH_SLICE2(DAT_3fcc37e4,2) == 0) {
      GH_SLICE2(DAT_3fcc37e4,2) = 8;
    }
    DAT_3fcc37e1 = *param_3 >> 7;
    fw_sub_4037a31c();
    DAT_3fcc37e0 = 1;
    DAT_3fcc37e2 = 1;
    DAT_3fcc37e8 = 8;
    fw_sub_4037a250(0,3,8,DAT_3fcc37ea);
  }
  else {
    memcpy(&DAT_3fcaeb38,param_3,8);
    memw();
    DAT_3fcc377c = param_2;
    memcpy(&DAT_3fcafb20,param_1,8);
    iVar1 = fw_sub_40383660(DAT_3fcc37cc,DAT_3fcc37d0,*(undefined1 *)(DAT_3fcc37d8 + 2),0x80,
                         DAT_3fcc37ce,*(undefined1 *)(DAT_3fcc37d8 + 3),2,&DAT_3fcaf720,DAT_3fcc37ce
                        );
    if (iVar1 != 0) goto LAB_4200f625;
    memw();
    DAT_3fcc378a = 1;
    fw_sub_4037a250(0,3,8,0);
  }
  uVar9 = fw_esp_timer_get_time();
  memw();
  while( true ) {
    if (DAT_3fcc37dc != '\0') {
      memw();
      if (DAT_3fcc3788 != '\0') {
        memw();
        DAT_3fcc378a = 0;
        return '\x01';
      }
      memw();
      if (DAT_3fcc3789 == '\0') {
        memw();
        return (DAT_3fcd4e5c != iVar2) * '\x02';
      }
      return '\x02';
    }
    uVar10 = fw_esp_timer_get_time();
    iVar1 = (int)((ulonglong)uVar10 >> 0x20);
    uVar8 = (uint)uVar10;
    uVar6 = (uint)(uVar8 < (uint)uVar9);
    uVar4 = iVar1 - (int)((ulonglong)uVar9 >> 0x20);
    uVar7 = uVar8 - (uint)uVar9;
    if (0 < (int)(uVar4 - uVar6)) break;
    if (uVar4 == uVar6) {
      if (50000 < uVar7) break;
LAB_4200f67a:
      if (1999 < uVar7) goto LAB_4200f688;
LAB_4200f67d:
      fw_vPortYield();
    }
    else {
      if ((int)(uVar4 - uVar6) < 1) {
        if (uVar4 == uVar6) goto LAB_4200f67a;
        goto LAB_4200f67d;
      }
LAB_4200f688:
      fw_vTaskDelay(1);
    }
    memw();
  }
  iVar2 = fw_dwc2_host_halt_periodic(DAT_3fcc37cc,DAT_3fcc37d4);
  if (((-1 < DAT_3fcc37d0) && (iVar3 = fw_dwc2_host_halt_periodic__gh_args1(DAT_3fcc37cc), iVar3 != 0)) || (iVar2 != 0)) {
    memw();
    while (DAT_3fcc37dc == '\0') {
      uVar9 = fw_esp_timer_get_time();
      uVar4 = (uint)((uint)uVar9 < uVar8);
      uVar6 = (int)((ulonglong)uVar9 >> 0x20) - iVar1;
      if ((0 < (int)(uVar6 - uVar4)) || ((uVar6 == uVar4 && (4999 < (uint)uVar9 - uVar8)))) break;
      fw_vPortYield();
      memw();
    }
  }
  memw();
  DAT_3fcc378a = 0;
LAB_4200f625:
  memw();
  DAT_3fcc37dc = 1;
  return '\x01';
}

/* Native entry 0x4200f6d4. 0 conflicting call view(s).
 * SHA-256 e98b8616ffc3cd839f0fe058d92f05939c9831ae32d628f19f7401f3a0a560f7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200f6d4 FUN_4200f6d4 */

undefined4 fw_sub_4200f6d4(undefined4 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 uVar8;

  lVar5 = fw_esp_timer_get_time();
LAB_4200f76f:
  uVar8 = fw_esp_timer_get_time();
  uVar3 = (uint)((uint)uVar8 < (uint)lVar5);
  uVar4 = (int)((ulonglong)uVar8 >> 0x20) - (int)((ulonglong)lVar5 >> 0x20);
  if (((int)(uVar4 - uVar3) < 1) && ((uVar4 != uVar3 || ((uint)uVar8 - (uint)lVar5 < 1500000)))) {
    uVar8 = fw_esp_timer_get_time();
    uVar3 = (int)((ulonglong)uVar8 >> 0x20) - DAT_3fcc3734;
    uVar4 = (uint)((uint)uVar8 < DAT_3fcc3730);
    if ((0 < (int)(uVar3 - uVar4)) ||
       ((uVar6 = CONCAT44(DAT_3fcc3734,DAT_3fcc3730), uVar3 == uVar4 &&
        (uVar6 = CONCAT44(DAT_3fcc3734,DAT_3fcc3730), 19999 < (uint)uVar8 - DAT_3fcc3730)))) {
      fw_vTaskDelay(1);
      uVar6 = fw_esp_timer_get_time();
    }
    DAT_3fcc3734 = (int)((ulonglong)uVar6 >> 0x20);
    DAT_3fcc3730 = (uint)uVar6;
    iVar1 = fw_sub_4200f44c(0,0,&DAT_3c046d40);
    if (iVar1 != 0) goto LAB_4200f761;
    memw();
    if (DAT_3fcc37dd < 2) goto LAB_4200f764;
    lVar7 = fw_esp_timer_get_time();
    uVar2 = __divdi3((int)(lVar7 - lVar5),(int)((ulonglong)(lVar7 - lVar5) >> 0x20),1000,0);
    *param_1 = uVar2;
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
LAB_4200f761:
  if (iVar1 != 1) {
LAB_4200f764:
    fw_vTaskDelay(1);
  }
  goto LAB_4200f76f;
}

/* Native entry 0x4200f794. 0 conflicting call view(s).
 * SHA-256 7deb7690107e6ad7f0085d887b8e0877aa314fd8077f4b0c917178194d10c109 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200f794 FUN_4200f794 */

/* WARNING: Removing unreachable block (ram,0x4200fbe5) */

uint fw_sub_4200f794(int param_1, uint param_2, int param_3, byte *param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x2b0. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2ac[4];
      uint uStack_2ac;
      byte pad_1_puStack_294[20];
      ushort *puStack_294;
      byte pad_1_uStack_28c[4];
      ushort uStack_28c;
      byte pad_1_iStack_27c[14];
      int iStack_27c;
      uint uStack_278;
      byte pad_1_uStack_270[4];
      uint uStack_270;
      byte pad_1_uStack_268[4];
      uint uStack_268;
      uint uStack_264;
      uint uStack_260;
      byte pad_1_local_240[28];
      ushort local_240[22];
      ushort local_214[22];
      ushort local_1e8[63];
      ushort uStack_16a;
      int local_168;
      int iStack_164;
      int iStack_160;
      byte pad_2_uStack_e8[116];
      ushort uStack_e8;
      undefined2 uStack_e6;
      undefined2 local_e4;
      undefined1 local_e2;
      byte abStack_e1[61];
      byte abStack_a4[64];
      byte local_64[64];
      int iStack_24;
    };
    struct __attribute__((packed)) {
      byte pad_2_uStack_162[334];
      ushort uStack_162;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;
  uint uVar9;
  ushort *puVar10;
  ushort *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  ushort *puVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  byte *pbVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  byte bVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;

  uVar29 = 0;
  memw();
  uVar4 = 0;
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  if (0x20 < param_2) goto LAB_4200ffac;
  bVar26 = *param_4;
  uVar19 = (uint)bVar26;
  if (param_2 < uVar19) goto LAB_4200ffac;
  bVar1 = param_4[1];
  uVar13 = (uint)bVar1;
  if (param_2 < uVar13) goto LAB_4200ffac;
  pbVar21 = param_4 + 2;
  iVar28 = param_3 * param_2 * 2;
  do {
    if (*param_4 == 0) {
    }
    else {
      pbVar15 = (byte *)(param_1 + iVar28 * 7);
      uVar27 = *param_4 + uVar4 & 0xff;
      do {
        uVar14 = (uint)pbVar15[2];
        if ((char)pbVar15[2] < '\0') {
          uVar25 = 0x800000;
          uVar23 = 0;
          if (uVar14 == 0x80) {
            uVar14 = 0x80;
          }
          else {
            iVar5 = ((-(uVar14 - 0x80) ^ 0xffffffff) & 0xff) + 1;
            do {
              uVar14 = uVar23 * 0x112b9 + (int)((ulonglong)uVar25 * 0x112b9 >> 0x20);
              uVar25 = (uint)(CONCAT44(uVar14,uVar25 * 0x112b9) >> 0x10);
              uVar23 = uVar14 >> 0x10;
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
          }
        }
        frame.local_1e8[uVar4] = (ushort)uVar14;
        frame.abStack_a4[uVar4] = pbVar15[1];
        frame.local_64[uVar4] = *pbVar15;
        uVar4 = uVar4 + 1 & 0xff;
        pbVar15 = pbVar15 + 7;
      } while (uVar4 != uVar27);
      uVar4 = uVar27;
    }
    param_4 = param_4 + 1;
    iVar28 = iVar28 + param_2;
  } while (pbVar21 != param_4);
  if ((7 < uVar19) && (7 < uVar13)) {
    puVar11 = frame.local_1e8;
    puVar10 = puVar11 + uVar19;
    uVar27 = 0;
    puVar8 = puVar11;
    do {
      uVar14 = uVar13 * 2 - 2 >> 1;
      puVar16 = puVar10;
      while( true ) {
        iVar28 = 2;
        if ((*puVar8 <= *puVar16) && (iVar28 = 1, *puVar16 != *puVar8)) {
          iVar28 = 0;
        }
        uVar27 = uVar27 + iVar28;
        puVar16 = puVar16 + 1;
        if (uVar14 == 0) break;
        uVar14 = uVar14 - 1;
      }
      puVar8 = puVar8 + 1;
    } while (puVar10 != puVar8);
    uVar23 = uVar19 * uVar13;
    uVar14 = uVar23 - uVar27;
    if (uVar23 < uVar27) {
      uVar14 = uVar27 - uVar23;
    }
    if (((int)((ulonglong)uVar14 * (ulonglong)uVar14 >> 0x20) * 3 +
         (int)((ulonglong)(uVar14 * uVar14) * 3 >> 0x20) != 0) ||
       ((uVar19 + uVar13 + 1) * uVar23 * 0xb <= uVar14 * uVar14 * 3)) {
      uVar27 = 0;
      puVar8 = &frame.uStack_16a;
      do {
        if (uVar27 == 0) {
          puVar8 = puVar8 + 1;
          frame.local_168 = CONCAT22(GH_SLICE2(frame.local_168,2),*puVar11);
          puVar11 = puVar11 + 1;
          uVar27 = 1;
        }
        uVar2 = *puVar11;
        iVar28 = (uVar27 - 1 & 0xff) + 1;
        puVar16 = puVar8;
        uVar14 = uVar27;
        do {
          if (*puVar16 <= uVar2) goto LAB_4200f944;
          puVar16[1] = *puVar16;
          uVar14 = uVar14 - 1;
          puVar16 = puVar16 + -1;
          iVar28 = iVar28 + -1;
        } while (iVar28 != 0);
        uVar14 = 0;
LAB_4200f944:
        frame.local_1e8[uVar14 + 0x40] = *puVar11;
        uVar27 = uVar27 + 1;
        if (uVar27 == uVar19) goto LAB_4200f975;
        puVar11 = puVar11 + 1;
        puVar8 = puVar8 + 1;
      } while( true );
    }
  }
  goto LAB_4200fa0c;
LAB_4200f975:
  uVar27 = 0;
  uVar19 = (uint)frame.local_1e8[((int)(uVar19 - 1) >> 1) + 0x40] +
           (uint)*(ushort *)((int)frame.local_1e8 + (uVar19 & 0xfffffffe) + 0x80);
  puVar8 = &frame.uStack_16a;
  do {
    if (uVar27 == 0) {
      puVar8 = puVar8 + 1;
      frame.local_168 = CONCAT22(GH_SLICE2(frame.local_168,2),*puVar10);
      puVar10 = puVar10 + 1;
      uVar27 = 1;
    }
    uVar2 = *puVar10;
    iVar28 = (uVar27 - 1 & 0xff) + 1;
    puVar11 = puVar8;
    uVar14 = uVar27;
    do {
      if (*puVar11 <= uVar2) goto LAB_4200f9b7;
      puVar11[1] = *puVar11;
      uVar14 = uVar14 - 1;
      puVar11 = puVar11 + -1;
      iVar28 = iVar28 + -1;
    } while (iVar28 != 0);
    uVar14 = 0;
LAB_4200f9b7:
    frame.local_1e8[uVar14 + 0x40] = *puVar10;
    uVar27 = uVar27 + 1;
    if (uVar13 == uVar27) break;
    puVar10 = puVar10 + 1;
    puVar8 = puVar8 + 1;
  } while( true );
  uVar13 = (uint)frame.local_1e8[((int)(uVar13 - 1) >> 1) + 0x40] + (uint)frame.local_1e8[(bVar1 >> 1) + 0x40];
  if (uVar13 < uVar19) {
    uVar19 = uVar19 - uVar13;
  }
  else {
    uVar19 = uVar13 - uVar19;
  }
  frame.uStack_278 = 2;
  uVar13 = 0x10;
  if (7 < uVar19) goto LAB_4200fa12;
LAB_4200fa0c:
  uVar13 = 0;
  frame.uStack_278 = 1;
LAB_4200fa12:
  frame.uStack_e6 = CONCAT11(bVar1,bVar26);
  frame.iStack_27c = 0;
  uVar19 = 0;
  frame.uStack_260 = 1;
  frame.uStack_270 = 0;
  frame.uStack_e8 = (ushort)bVar26 << 8;
LAB_4200fa38:
  iVar28 = frame.iStack_27c;
  if (frame.uStack_278 == 2) {
    frame.uStack_2ac = (uint)frame.abStack_e1[frame.iStack_27c + -7];
    frame.puStack_294 = frame.local_1e8 + frame.uStack_2ac;
    pbVar21 = frame.abStack_a4 + frame.uStack_2ac;
    uVar27 = (uint)frame.abStack_e1[frame.iStack_27c + -5];
  }
  else {
    pbVar21 = frame.abStack_a4;
    frame.puStack_294 = frame.local_1e8;
    frame.uStack_2ac = 0;
    uVar27 = uVar4;
  }
  if ((uVar27 - 0xc & 0xff) < 0x35) {
    uVar19 = 0;
    do {
      bVar26 = (byte)uVar19;
      if (uVar19 == 0) {
        frame.local_e4 = frame.local_e4 & 0xff00;
        uVar19 = 1;
        bVar26 = 1;
      }
      bVar1 = pbVar21[uVar19];
      pbVar15 = frame.abStack_e1 + (uVar19 - 4);
      iVar5 = (uVar19 - 1 & 0xff) + 1;
      uVar14 = uVar19;
      do {
        if (pbVar21[*pbVar15] <= bVar1) goto LAB_4200fac0;
        pbVar15[1] = *pbVar15;
        uVar14 = uVar14 - 1;
        pbVar15 = pbVar15 + -1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      uVar14 = 0;
LAB_4200fac0:
      frame.abStack_e1[uVar14 - 3] = bVar26;
      uVar19 = uVar19 + 1;
    } while (uVar27 != uVar19);
    puVar8 = frame.local_240;
    uVar19 = uVar27 / 3;
    if (pbVar21[frame.abStack_e1[uVar19 - 4]] < pbVar21[frame.abStack_e1[(uVar27 - uVar19) + -3]]) {
      puVar16 = frame.local_214;
      uVar14 = uVar19 * 2 - 2 >> 1;
      pbVar21 = (byte *)&frame.local_e4;
      puVar10 = puVar16;
      puVar11 = puVar8;
      while( true ) {
        uVar2 = frame.puStack_294[pbVar21[uVar27 - uVar19]];
        *puVar11 = frame.puStack_294[*pbVar21];
        *puVar10 = uVar2;
        pbVar21 = pbVar21 + 1;
        puVar11 = puVar11 + 1;
        puVar10 = puVar10 + 1;
        if (uVar14 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
        uVar14 = uVar14 - 1;
      }
      uVar14 = 0;
      puVar10 = puVar8;
      do {
        uVar23 = uVar19 * 2 - 2 >> 1;
        puVar11 = puVar16;
        while( true ) {
          iVar5 = 2;
          if ((*puVar10 <= *puVar11) && (iVar5 = 1, *puVar11 != *puVar10)) {
            iVar5 = 0;
          }
          uVar14 = uVar14 + iVar5;
          puVar11 = puVar11 + 1;
          if (uVar23 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
          uVar23 = uVar23 - 1;
        }
        puVar10 = puVar10 + 1;
      } while (puVar10 != puVar8 + uVar19);
      uVar25 = uVar19 * uVar19;
      uVar23 = uVar25 - uVar14;
      if (uVar25 < uVar14) {
        uVar23 = uVar14 - uVar25;
      }
      if (((int)((ulonglong)uVar23 * (ulonglong)uVar23 >> 0x20) * 3 +
           (int)((ulonglong)(uVar23 * uVar23) * 3 >> 0x20) != 0) ||
         ((uVar19 * 2 + 1) * uVar25 * 0xb <= uVar23 * uVar23 * 3)) {
        uVar14 = 0;
        puVar10 = &frame.uStack_16a;
        do {
          uVar23 = uVar14;
          if (uVar14 == 0) {
            puVar10 = puVar10 + 1;
            frame.local_168 = CONCAT22(GH_SLICE2(frame.local_168,2),*puVar8);
            puVar8 = puVar8 + 1;
            uVar23 = 1;
          }
          uVar2 = *puVar8;
          iVar5 = (uVar23 - 1 & 0xff) + 1;
          puVar11 = puVar10;
          uVar14 = uVar23;
          do {
            if (*puVar11 <= uVar2) goto LAB_4200fc1f;
            puVar11[1] = *puVar11;
            uVar14 = uVar14 - 1;
            puVar11 = puVar11 + -1;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          uVar14 = 0;
LAB_4200fc1f:
          frame.local_1e8[uVar14 + 0x40] = *puVar8;
          uVar14 = uVar23 + 1;
          if (uVar19 == uVar14) goto LAB_4200fc47;
          puVar8 = puVar8 + 1;
          puVar10 = puVar10 + 1;
        } while( true );
      }
    }
    goto LAB_4200fcea;
  }
  if (7 < uVar27) goto LAB_4200fcea;
  goto LAB_4200ff81;
LAB_4200fc47:
  iVar5 = (int)(uVar19 - 1) >> 1;
  uVar14 = (uint)frame.local_1e8[iVar5 + 0x40] + (uint)frame.local_1e8[(uVar19 >> 1) + 0x40];
  uVar25 = 0;
  puVar8 = &frame.uStack_16a;
  do {
    if (uVar25 == 0) {
      puVar8 = puVar8 + 1;
      frame.local_168 = CONCAT22(GH_SLICE2(frame.local_168,2),*puVar16);
      puVar16 = puVar16 + 1;
      uVar25 = 1;
    }
    uVar2 = *puVar16;
    iVar22 = (uVar25 - 1 & 0xff) + 1;
    uVar7 = uVar25;
    puVar10 = puVar8;
    do {
      if (*puVar10 <= uVar2) goto LAB_4200fc8f;
      puVar10[1] = *puVar10;
      uVar7 = uVar7 - 1;
      puVar10 = puVar10 + -1;
      iVar22 = iVar22 + -1;
    } while (iVar22 != 0);
    uVar7 = 0;
LAB_4200fc8f:
    frame.local_1e8[uVar7 + 0x40] = *puVar16;
    if (uVar23 == uVar25) break;
    uVar25 = uVar25 + 1;
    puVar16 = puVar16 + 1;
    puVar8 = puVar8 + 1;
  } while( true );
  uVar19 = (uint)frame.local_1e8[iVar5 + 0x40] + (uint)frame.local_1e8[(uVar19 >> 1) + 0x40];
  if (uVar19 < uVar14) {
    uVar14 = uVar14 - uVar19;
  }
  else {
    uVar14 = uVar19 - uVar14;
  }
  frame.uStack_270 = frame.uStack_270 | 7 < uVar14;
LAB_4200fcea:
  uVar19 = uVar27 >> 1;
  uVar14 = uVar27 - uVar19;
  if (uVar19 < uVar27) {
    bVar3 = false;
    uVar25 = uVar27;
    uVar20 = 0;
    uVar23 = uVar19;
    uVar7 = uVar19;
    frame.uStack_268 = uVar19;
    frame.uStack_264 = uVar14;
  }
  else {
    if ((uVar19 * uVar14 & 0x3fffffff) != 0) {
LAB_4200ff50:
      frame.uStack_260 = 0;
LAB_4200ff7f:
      uVar19 = 1;
LAB_4200ff81:
      frame.iStack_27c = 1;
      if (frame.uStack_278 <= iVar28 + 1U) goto LAB_4200ff91;
      goto LAB_4200fa38;
    }
    bVar3 = true;
    uVar23 = 0;
    uVar25 = uVar19;
    uVar20 = uVar19;
    uVar7 = uVar27;
    frame.uStack_268 = uVar14;
    frame.uStack_264 = uVar19;
  }
  do {
    frame.uStack_28c = (ushort)uVar20 | (ushort)(uVar20 << 8);
    puVar10 = frame.puStack_294 + uVar23;
    uVar9 = 0;
    uVar17 = uVar23;
    puVar8 = puVar10;
    do {
      if (uVar20 < uVar7) {
        uVar18 = (int)frame.puStack_294 +
                 ((((uVar7 - 1) - uVar20 & 0xff) + uVar20) * 2 - (int)(frame.puStack_294 + uVar20)) >> 1;
        uVar24 = (uint)*puVar8;
        puVar11 = frame.puStack_294 + uVar20;
        while( true ) {
          uVar12 = (uint)*puVar11;
          iVar5 = uVar24 - uVar12;
          if (uVar24 < uVar12) {
            iVar5 = uVar12 - uVar24;
          }
          uVar9 = uVar9 + iVar5;
          puVar11 = puVar11 + 1;
          if (uVar18 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
          uVar18 = uVar18 - 1;
        }
      }
      uVar17 = uVar17 + 1 & 0xff;
      puVar8 = puVar8 + 1;
    } while (uVar17 < uVar25);
    if (uVar23 < uVar25) {
      pbVar21 = frame.local_64 + uVar23 + (frame.uStack_2ac - 100) + 100;
      iVar5 = 0;
      do {
        frame.local_e4 = frame.uStack_28c;
        frame.local_e2 = (char)uVar20;
        frame.iStack_164 = 0x100000;
        frame.local_168 = 0x100000;
        frame.iStack_160 = 0x100000;
        if (uVar20 < uVar7) {
          bVar26 = *pbVar21;
          pbVar15 = frame.local_64 + uVar20 + (frame.uStack_2ac - 100) + 100;
          uVar17 = uVar20;
          do {
            iVar22 = (uint)*pbVar15 - (uint)bVar26;
            if (iVar22 < 1) {
              iVar22 = -iVar22;
            }
            if (0x7d < iVar22) {
              iVar22 = 0xfa - iVar22;
            }
            if (iVar22 < frame.local_168) {
              iVar6 = 0;
LAB_4200fe78:
              uVar29 = uVar29 & 0xffffcfff;
              memmove(frame.local_1e8 + (iVar6 + 1) * 2 + 0x40,frame.local_1e8 + iVar6 * 2 + 0x40,
                      (-(iVar6 + -2) & 0xffffU) << 2);
              uVar29 = uVar29 & 0xffffcfff;
              memmove(frame.abStack_e1 + iVar6 + -2,frame.abStack_e1 + iVar6 + -3,-(iVar6 + -2));
LAB_4200fecf:
              *(int *)(frame.local_1e8 + iVar6 * 2 + 0x40) = iVar22;
              frame.abStack_e1[iVar6 + -3] = (byte)uVar17;
            }
            else {
              if (iVar22 < frame.iStack_164) {
                iVar6 = 1;
                goto LAB_4200fe78;
              }
              if (iVar22 < frame.iStack_160) {
                iVar6 = 2;
                goto LAB_4200fecf;
              }
            }
            uVar17 = uVar17 + 1 & 0xff;
            pbVar15 = pbVar15 + 1;
          } while (uVar17 != uVar7);
        }
        pbVar15 = (byte *)&frame.local_e4;
        uVar17 = (uint)*puVar10;
        do {
          uVar18 = (uint)frame.puStack_294[*pbVar15];
          iVar22 = uVar17 - uVar18;
          if (uVar17 < uVar18) {
            iVar22 = uVar18 - uVar17;
          }
          pbVar15 = pbVar15 + 1;
          iVar5 = iVar5 + iVar22;
        } while (pbVar15 != frame.abStack_e1);
        puVar10 = puVar10 + 1;
        pbVar21 = pbVar21 + 1;
      } while (frame.puStack_294 + ((uVar25 - 1) - uVar23 & 0xff) + uVar23 + 1 != puVar10);
      if ((uVar9 < frame.uStack_268 * frame.uStack_264 * 4) || (uVar9 * 3 < frame.uStack_268 * iVar5 * 2))
      goto LAB_4200ff50;
    }
    else if (uVar9 < frame.uStack_268 * frame.uStack_264 * 4) goto LAB_4200ff50;
    uVar23 = 0;
    if (bVar3) goto LAB_4200ff7f;
    bVar3 = true;
    uVar25 = uVar19;
    uVar7 = uVar27;
    uVar20 = uVar19;
    frame.uStack_268 = uVar14;
    frame.uStack_264 = uVar19;
  } while( true );
LAB_4200ff91:
  uVar4 = uVar13 | frame.uStack_270 << 5 | (frame.uStack_260 & uVar19) << 3;
LAB_4200ffac:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar4;
}

/* Native entry 0x42010018. 0 conflicting call view(s).
 * SHA-256 dcaf854664e86a2b2f6d78e64b0efc3d261d5225935c4a4850f7bb39359c859a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010018 FUN_42010018 */

undefined4 fw_sub_42010018(uint param_1, int param_2)
{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;

  if (param_1 < 2) {
    uVar13 = param_1 - 1 & 0xff;
  }
  else {
    uVar10 = 0;
    uVar12 = 1;
    piVar5 = &DAT_3fcaf540;
    puVar4 = &DAT_3fcaf540;
    uVar13 = 0;
    uVar11 = 0;
    uVar7 = 0;
    uVar9 = 0;
    iVar3 = (param_1 - 2 & 0xff) + 1;
    do {
      if (*(char *)((int)puVar4 + 0x15) == '\x02') {
        if (*(char *)(puVar4 + 5) == '\0') {
          uVar10 = uVar11;
          uVar11 = uVar12;
          if (uVar9 == 0) {
            uVar9 = uVar12;
          }
          else {
            if (uVar7 == 0) {
              uVar7 = uVar12;
            }
          }
        }
      }
      else if (((byte)(*(char *)((int)puVar4 + 0x15) - 4U) < 2) && (*(char *)(puVar4 + 5) == '\0'))
      {
        uVar13 = uVar12;
      }
      uVar12 = uVar12 + 1 & 0xff;
      puVar4 = puVar4 + 3;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    if (uVar11 != 0) {
      if (uVar9 < param_1) {
        uVar12 = 300;
        if (*(char *)(param_2 + 0x16) != '\0') {
          uVar12 = 1000;
        }
        if (uVar9 != 0) {
          uVar8 = DAT_3fcaf54a;
          do {
            puVar1 = (ushort *)((int)piVar5 + 0x16);
            if ((uVar8 < *puVar1) &&
               ((uint)(piVar5[3] - *piVar5) / *(uint *)(param_2 + 0xc) < uVar12)) {
              return 1;
            }
            piVar5 = piVar5 + 3;
            uVar8 = *puVar1;
          } while (&DAT_3fcaf54c + (uVar9 - 1 & 0xff) * 3 != piVar5);
        }
      }
      if ((uVar7 != 0) && (uVar7 < param_1)) {
        uVar12 = 300;
        uVar9 = uVar9 + 1 & 0xff;
        if (*(char *)(param_2 + 0x16) != '\0') {
          uVar12 = 1000;
        }
        if (uVar9 <= uVar7) {
          do {
            iVar6 = uVar9 - 1;
            iVar3 = uVar9 * 3;
            iVar2 = uVar9 * 6;
            uVar9 = uVar9 + 1 & 0xff;
            if (((&DAT_3fcaf54a)[iVar6 * 6] < (&DAT_3fcaf54a)[iVar2]) &&
               ((uint)((&DAT_3fcaf540)[iVar3] - (&DAT_3fcaf540)[iVar6 * 3]) /
                *(uint *)(param_2 + 0xc) < uVar12)) {
              return 1;
            }
          } while (uVar9 <= uVar7);
        }
      }
      if ((uVar10 != 0) && (uVar11 < param_1)) {
        uVar9 = 300;
        uVar7 = uVar10 + 1 & 0xff;
        if (*(char *)(param_2 + 0x16) != '\0') {
          uVar9 = 1000;
        }
        if (uVar7 <= uVar11) {
          do {
            iVar6 = uVar7 - 1;
            iVar3 = uVar7 * 3;
            iVar2 = uVar7 * 6;
            uVar7 = uVar7 + 1 & 0xff;
            if (((&DAT_3fcaf54a)[iVar6 * 6] < (&DAT_3fcaf54a)[iVar2]) &&
               ((uint)((&DAT_3fcaf540)[iVar3] - (&DAT_3fcaf540)[iVar6 * 3]) /
                *(uint *)(param_2 + 0xc) < uVar9)) {
              return 1;
            }
          } while (uVar7 <= uVar11);
        }
      }
      if (uVar13 <= uVar11 || param_1 <= uVar13) {
        return 0;
      }
      uVar9 = 300;
      uVar7 = uVar11 + 1 & 0xff;
      if (*(char *)(param_2 + 0x16) != '\0') {
        uVar9 = 1000;
      }
      if (uVar13 < uVar7) {
        return 0;
      }
      while( true ) {
        uVar10 = uVar7 - 1 & 0xffff;
        iVar3 = uVar7 * 3;
        iVar2 = uVar7 * 6;
        uVar7 = uVar7 + 1 & 0xff;
        if (((&DAT_3fcaf54a)[uVar10 * 6] < (&DAT_3fcaf54a)[iVar2]) &&
           ((uint)((&DAT_3fcaf540)[iVar3] - (&DAT_3fcaf540)[uVar10 * 3]) / *(uint *)(param_2 + 0xc)
            < uVar9)) break;
        if (uVar13 < uVar7) {
          return 0;
        }
      }
      return 1;
    }
    if (uVar13 == 0) {
      uVar13 = uVar12 - 1;
      goto LAB_42010098;
    }
  }
  if (param_1 <= uVar13) {
    return 0;
  }
LAB_42010098:
  uVar7 = 300;
  piVar5 = &DAT_3fcaf540;
  if (*(char *)(param_2 + 0x16) != '\0') {
    uVar7 = 1000;
  }
  uVar8 = DAT_3fcaf54a;
  while ((puVar1 = (ushort *)((int)piVar5 + 0x16), *puVar1 <= uVar8 ||
         (uVar7 <= (uint)(piVar5[3] - *piVar5) / *(uint *)(param_2 + 0xc)))) {
    piVar5 = piVar5 + 3;
    uVar8 = *puVar1;
    if (piVar5 == &DAT_3fcaf54c + (uVar13 - 1 & 0xff) * 3) {
      return 0;
    }
  }
  return 1;
}

/* Native entry 0x42010240. 0 conflicting call view(s).
 * SHA-256 6717eeaa23d6486b7e01248e08eb46f2cc284cadca7c8116735deb17a8cdbe9a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010240 FUN_42010240 */

undefined4 fw_sub_42010240(
    byte *param_1, uint param_2, ushort *param_3, int param_4, int param_5,
    undefined1 *param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      uint uStack_48;
      byte pad_1_uStack_30[20];
      uint uStack_30;
      uint uStack_2c;
    };
  } __attribute__((aligned(8))) frame;
  char *pcVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  undefined4 *puVar10;
  byte bVar11;
  short sVar12;
  undefined4 *puVar13;
  uint uVar14;
  int iVar15;
  undefined4 *puVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  byte bVar21;
  uint uVar22;
  undefined4 uVar23;
  uint uVar24;
  char cVar25;
  int *piVar26;
  uint uVar27;
  undefined8 uVar28;
  longlong lVar29;

  uVar27 = 0;
  uVar22 = *(uint *)(param_3 + 8);
  if (uVar22 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  uVar24 = 0;
  puVar13 = &DAT_3fcaf540;
  do {
    if ((*(char *)((int)puVar13 + 9) != '\x01') ||
       (pcVar1 = (char *)(puVar13 + 2), puVar13 = puVar13 + 3, *pcVar1 != -0xc)) break;
    uVar24 = uVar24 + 1 & 0xff;
  } while (uVar24 != param_2);
  if (2 < uVar24) {
    return 0;
  }
  if ((int)param_2 <= (int)(uVar24 + 1)) {
    return 0;
  }
  piVar26 = &DAT_3fcaf540 + uVar24 * 3;
  if ((&DAT_3fcaf549)[uVar24 * 0xc] != '\x01') {
    return 0;
  }
  if ((&DAT_3fcaf548)[uVar24 * 0xc] != '\0') {
    return 0;
  }
  uVar14 = uVar24 + 1 & 0xff;
  if (uVar14 < param_2) {
    puVar13 = &DAT_3fcaf540 + uVar14 * 3;
    do {
      pcVar1 = (char *)((int)puVar13 + 9);
      puVar13 = puVar13 + 3;
      if (*pcVar1 == '\x01') {
        return 0;
      }
    } while (&DAT_3fcaf54c + (((param_2 - 2) - uVar24 & 0xff) + uVar14) * 3 != puVar13);
  }
  if (param_5 == 0) {
    piVar26 = &DAT_3fcaf540;
  }
  if (*(ushort *)((int)piVar26 + 10) < uVar22) {
    frame.uStack_30 = uVar22 - *(ushort *)((int)piVar26 + 10);
    uVar27 = 0;
    uVar28 = __udivdi3(frame.uStack_30 * 0xfa,(int)((ulonglong)frame.uStack_30 * 0xfa >> 0x20),uVar22,0);
    uVar27 = uVar27 & 0xffffcfff;
    uVar5 = __umoddi3((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0xfa,0);
  }
  else {
    uVar5 = 0;
    frame.uStack_30 = 0;
  }
  uVar14 = 0;
  frame.uStack_48 = 0;
  *param_6 = uVar5;
  uVar24 = 0;
  sVar12 = 0;
  bVar21 = 0;
  uVar22 = 1;
  puVar13 = &DAT_3fcaf54c;
  puVar16 = &DAT_3fcaf540;
  while( true ) {
    puVar10 = puVar13;
    if (*(char *)((int)puVar16 + 0x15) == '\x02') {
      if (*(char *)(puVar16 + 5) == '\0') {
        if (uVar14 == 0) {
          uVar14 = uVar22;
        }
        sVar12 = sVar12 + *(short *)(puVar16 + 4);
        frame.uStack_48 = uVar22;
        bVar21 = bVar21 + 1;
      }
    }
    else if (((byte)(*(char *)((int)puVar16 + 0x15) - 4U) < 2) && (*(char *)(puVar16 + 5) == '\0'))
    {
      uVar24 = uVar22;
    }
    uVar22 = uVar22 + 1 & 0xff;
    if (param_2 <= uVar22) break;
    puVar13 = puVar10 + 3;
    puVar16 = puVar10;
  }
  uVar22 = param_2 - 1 & 0xffff;
  cVar9 = (&DAT_3fcaf548)[uVar22 * 0xc];
  bVar3 = cVar9 == -8;
  if (param_4 == 0) {
    if ((bool)param_1[9] != bVar3) {
      return 0;
    }
  }
  else {
    param_1[9] = bVar3;
  }
  if (((*param_1 & 0x80) == 0) || (param_1[6] == 0 && param_1[7] == 0)) {
    if (cVar9 == -8) {
      bVar4 = false;
      goto LAB_420103bc;
    }
    if (uVar24 == 0) {
      return 0;
    }
    uVar27 = uVar27 & 0xffffcfff;
    iVar6 = __udivdi3(((&DAT_3fcaf540)[uVar24 * 3] - *piVar26) * 10,
                      (int)((ulonglong)(uint)((&DAT_3fcaf540)[uVar24 * 3] - *piVar26) * 10 >> 0x20),
                      *(undefined4 *)(param_3 + 6),0);
    iVar15 = 0xa0;
    if ((char)param_3[0xb] == '\0') {
      iVar15 = 0x14;
    }
    iVar15 = (iVar6 - (uint)param_3[3]) - iVar15;
    if (0 < iVar15) {
      bVar4 = false;
      frame.uStack_2c = (iVar15 + 5U) / 10;
      goto LAB_420104cd;
    }
    frame.uStack_2c = 0;
    bVar4 = false;
    uVar22 = 0;
  }
  else {
    if (cVar9 == -8) {
      bVar4 = true;
LAB_420103bc:
      uVar27 = uVar27 & 0xffffcfff;
      iVar6 = __udivdi3(((&DAT_3fcaf540)[uVar22 * 3] - *piVar26) * 10,
                        (int)((ulonglong)(uint)((&DAT_3fcaf540)[uVar22 * 3] - *piVar26) * 10 >> 0x20
                             ),*(undefined4 *)(param_3 + 6),0);
      if ((int)(iVar6 - (uint)param_3[4]) < 1) {
        frame.uStack_2c = 0;
        uVar22 = 0;
        goto LAB_42010580;
      }
      frame.uStack_2c = ((iVar6 - (uint)param_3[4]) + 5) / 10;
    }
    else {
      if (uVar14 == 0) {
        return 0;
      }
      if (uVar24 == 0 || uVar14 == 0) {
        return 0;
      }
      uVar2 = *(ushort *)(&DAT_3fcaf546 + uVar14 * 0xc);
      uVar27 = uVar27 & 0xffffcfff;
      iVar6 = __udivdi3(((&DAT_3fcaf540)[uVar14 * 3] - *piVar26) * 10,
                        (int)((ulonglong)(uint)((&DAT_3fcaf540)[uVar14 * 3] - *piVar26) * 10 >> 0x20
                             ),*(undefined4 *)(param_3 + 6),0);
      if ((char)param_3[0xb] == '\0') {
        uVar22 = ((uint)uVar2 * 10) / 0xc;
      }
      else {
        uVar22 = ((uint)uVar2 * 0x14) / 3;
      }
      iVar6 = (iVar6 - (uint)*param_3) - uVar22;
      if (iVar6 < 1) {
        frame.uStack_2c = 0;
        bVar4 = true;
        uVar22 = 0;
        goto LAB_42010580;
      }
      bVar4 = true;
      frame.uStack_2c = (iVar6 + 5U) / 10;
    }
LAB_420104cd:
    uVar8 = 0x80;
    uVar17 = 0x80;
    uVar22 = frame.uStack_2c;
    if (0x7f < frame.uStack_2c) {
      while( true ) {
        uVar22 = uVar8 + 1 & 0xff;
        uVar7 = uVar22 + 0x7f & 0xff;
        uVar19 = 0x800000;
        uVar20 = 0;
        while( true ) {
          uVar18 = uVar20 * 0x112b9 + (int)((ulonglong)uVar19 * 0x112b9 >> 0x20);
          uVar19 = (uint)(CONCAT44(uVar18,uVar19 * 0x112b9) >> 0x10);
          uVar20 = uVar18 >> 0x10;
          if (uVar7 == 0 || (bool)((byte)(uVar27 >> 4) & 1)) break;
          uVar7 = uVar7 - 1;
        }
        if (frame.uStack_2c < uVar18) {
          if ((-1 < (int)(frame.uStack_2c - uVar17)) && ((frame.uStack_2c - uVar17) * 2 < uVar18 - uVar17)) {
            uVar22 = uVar8;
          }
          goto LAB_42010580;
        }
        if (uVar22 == 0xff) break;
        uVar19 = uVar8 + 0x80 & 0xff;
        uVar20 = 0x800000;
        uVar8 = 0;
        while( true ) {
          uVar17 = uVar8 * 0x112b9 + (int)((ulonglong)uVar20 * 0x112b9 >> 0x20);
          uVar20 = (uint)(CONCAT44(uVar17,uVar20 * 0x112b9) >> 0x10);
          uVar8 = uVar17 >> 0x10;
          if (uVar19 == 0 || (bool)((byte)(uVar27 >> 4) & 1)) break;
          uVar19 = uVar19 - 1;
        }
        uVar8 = uVar22;
      }
    }
  }
LAB_42010580:
  uVar23 = *(undefined4 *)(param_3 + 8);
  param_6[2] = (char)uVar22;
  uVar27 = uVar27 & 0xffffcfff;
  lVar29 = __udivdi3(frame.uStack_30 * 1000,(int)((ulonglong)frame.uStack_30 * 1000 >> 0x20),uVar23,0);
  uVar27 = uVar27 & 0xffffcfff;
  uVar22 = __umoddi3((int)(lVar29 + (ulonglong)frame.uStack_2c),
                     (int)(lVar29 + (ulonglong)frame.uStack_2c >> 0x20),1000,0);
  param_6[6] = (char)(uVar22 >> 2);
  if (param_4 == 0) {
    bVar11 = param_1[8];
    if ((bVar11 & 1) == 0) {
      if ((bVar11 & 2) != 0) {
        if (bVar21 < 2) {
          return 0;
        }
        goto LAB_42010754;
      }
    }
    else {
      if (bVar21 < 3) {
        return 0;
      }
      iVar6 = (uVar14 + 1) * 0xc;
      if ((&DAT_3fcaf549)[iVar6] != '\x02') {
        return 0;
      }
LAB_42010646:
      if ((&DAT_3fcaf548)[iVar6] != '\0') {
        return 0;
      }
      uVar22 = *(int *)((int)&DAT_3fcaf540 + iVar6) - (&DAT_3fcaf540)[uVar14 * 3];
      uVar2 = *(ushort *)(&DAT_3fcaf546 + iVar6);
      uVar27 = uVar27 & 0xffffcfff;
      iVar6 = __udivdi3(uVar22 * 10,(int)((ulonglong)uVar22 * 10 >> 0x20),
                        *(undefined4 *)(param_3 + 6));
      if ((char)param_3[0xb] == '\0') {
        uVar22 = ((uint)uVar2 * 10) / 0xc;
      }
      else {
        uVar22 = ((uint)uVar2 * 0x14) / 3;
      }
      uVar14 = 0;
      iVar6 = (iVar6 - (uint)param_3[1]) - uVar22;
      if (0 < iVar6) {
        uVar20 = iVar6 + 5;
        uVar22 = 0x80;
        uVar17 = uVar20 / 10;
        uVar8 = 0x80;
        uVar14 = uVar17;
        if (0x4ff < (int)uVar20) {
          while( true ) {
            uVar14 = uVar22 + 1 & 0xff;
            uVar7 = uVar14 + 0x7f & 0xff;
            uVar19 = 0x800000;
            uVar20 = 0;
            while( true ) {
              uVar18 = uVar20 * 0x112b9 + (int)((ulonglong)uVar19 * 0x112b9 >> 0x20);
              uVar19 = (uint)(CONCAT44(uVar18,uVar19 * 0x112b9) >> 0x10);
              uVar20 = uVar18 >> 0x10;
              if (uVar7 == 0 || (bool)((byte)(uVar27 >> 4) & 1)) break;
              uVar7 = uVar7 - 1;
            }
            if (uVar17 < uVar18) break;
            if (uVar14 == 0xff) goto LAB_42010748;
            uVar19 = uVar22 + 0x80 & 0xff;
            uVar20 = 0x800000;
            uVar22 = 0;
            while( true ) {
              uVar8 = uVar22 * 0x112b9 + (int)((ulonglong)uVar20 * 0x112b9 >> 0x20);
              uVar20 = (uint)(CONCAT44(uVar8,uVar20 * 0x112b9) >> 0x10);
              uVar22 = uVar8 >> 0x10;
              if (uVar19 == 0 || (bool)((byte)(uVar27 >> 4) & 1)) break;
              uVar19 = uVar19 - 1;
            }
            uVar22 = uVar14;
          }
          if ((-1 < (int)(uVar17 - uVar8)) && ((uVar17 - uVar8) * 2 < uVar18 - uVar8)) {
            uVar14 = uVar22;
          }
        }
      }
LAB_42010748:
      bVar11 = param_1[8];
      param_6[3] = (char)uVar14;
      if ((bVar11 & 2) != 0) goto LAB_42010754;
    }
  }
  else {
    param_1[8] = 0;
    if ((cVar9 == -8) || (!bVar4)) {
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      return 1;
    }
    *(short *)(param_1 + 0xe) = sVar12;
    param_1[8] = 4;
    if (bVar21 < 3) {
      if (bVar21 != 2) goto LAB_4201087e;
    }
    else {
      iVar6 = (uVar14 + 1) * 0xc;
      if ((((&DAT_3fcaf549)[iVar6] == '\x02') && ((&DAT_3fcaf548)[iVar6] == '\0')) &&
         (*(ushort *)(&DAT_3fcaf544 + iVar6) == param_3[10])) {
        param_1[8] = 7;
        goto LAB_42010646;
      }
    }
    param_1[8] = 6;
LAB_42010754:
    iVar6 = (frame.uStack_48 - 1) * 0xc;
    if ((&DAT_3fcaf549)[iVar6] != '\x02') {
      return 0;
    }
    if ((&DAT_3fcaf548)[iVar6] != '\0') {
      return 0;
    }
    uVar2 = *(ushort *)(&DAT_3fcaf546 + frame.uStack_48 * 0xc);
    uVar27 = uVar27 & 0xffffcfff;
    iVar6 = __udivdi3(((&DAT_3fcaf540)[frame.uStack_48 * 3] - (&DAT_3fcaf540)[(frame.uStack_48 - 1) * 3]) * 10,
                      (int)((ulonglong)
                            (uint)((&DAT_3fcaf540)[frame.uStack_48 * 3] -
                                  (&DAT_3fcaf540)[(frame.uStack_48 - 1) * 3]) * 10 >> 0x20),
                      *(undefined4 *)(param_3 + 6));
    if ((char)param_3[0xb] == '\0') {
      uVar22 = ((uint)uVar2 * 10) / 0xc;
    }
    else {
      uVar22 = ((uint)uVar2 * 0x14) / 3;
    }
    iVar6 = (iVar6 - (uint)param_3[1]) - uVar22;
    if (iVar6 < 1) {
      uVar22 = 0;
LAB_420107fb:
      cVar25 = (char)uVar22;
    }
    else {
      uVar8 = iVar6 + 5;
      uVar22 = uVar8 / 10;
      uVar14 = 0x80;
      cVar9 = -0x80;
      if ((int)uVar8 < 0x500) goto LAB_420107fb;
      while( true ) {
        cVar25 = cVar9 + '\x01';
        uVar20 = (uint)(byte)(cVar9 + 0x80);
        uVar17 = 0x800000;
        uVar8 = 0;
        while( true ) {
          uVar19 = uVar8 * 0x112b9 + (int)((ulonglong)uVar17 * 0x112b9 >> 0x20);
          uVar17 = (uint)(CONCAT44(uVar19,uVar17 * 0x112b9) >> 0x10);
          uVar8 = uVar19 >> 0x10;
          if (uVar20 == 0 || (bool)((byte)(uVar27 >> 4) & 1)) break;
          uVar20 = uVar20 - 1;
        }
        if (uVar22 < uVar19) break;
        if (cVar25 == -1) goto LAB_42010872;
        uVar20 = (uint)(byte)(cVar9 + 0x80);
        uVar17 = 0x800000;
        uVar8 = 0;
        while( true ) {
          uVar14 = uVar8 * 0x112b9 + (int)((ulonglong)uVar17 * 0x112b9 >> 0x20);
          uVar17 = (uint)(CONCAT44(uVar14,uVar17 * 0x112b9) >> 0x10);
          uVar8 = uVar14 >> 0x10;
          cVar9 = cVar25;
          if (uVar20 == 0 || (bool)((byte)(uVar27 >> 4) & 1)) break;
          uVar20 = uVar20 - 1;
        }
      }
      if ((-1 < (int)(uVar22 - uVar14)) && ((uVar22 - uVar14) * 2 < uVar19 - uVar14)) {
        cVar25 = cVar9;
      }
    }
LAB_42010872:
    bVar11 = param_1[8];
    param_6[4] = cVar25;
  }
  if ((bVar11 & 4) == 0) {
    return 1;
  }
LAB_4201087e:
  if ((uVar24 == 0) || (bVar3)) {
    return 0;
  }
  uVar27 = uVar27 & 0xffffcfff;
  iVar6 = __udivdi3(((&DAT_3fcaf540)[uVar24 * 3] - (&DAT_3fcaf540)[frame.uStack_48 * 3]) * 10,
                    (int)((ulonglong)
                          (uint)((&DAT_3fcaf540)[uVar24 * 3] - (&DAT_3fcaf540)[frame.uStack_48 * 3]) * 10
                         >> 0x20),*(undefined4 *)(param_3 + 6));
  iVar15 = 0x14;
  if ((char)param_3[0xb] != '\0') {
    iVar15 = 0xa0;
  }
  iVar15 = (iVar6 - (uint)param_3[2]) - iVar15;
  if (iVar15 < 1) {
    uVar24 = 0;
  }
  else {
    uVar14 = iVar15 + 5;
    uVar22 = 0x80;
    uVar17 = uVar14 / 10;
    uVar8 = 0x80;
    uVar24 = uVar17;
    if (0x4ff < (int)uVar14) {
      while( true ) {
        uVar24 = uVar22 + 1 & 0xff;
        uVar20 = 0x800000;
        uVar14 = 0;
        iVar6 = (uVar24 + 0x7f & 0xff) + 1;
        do {
          uVar19 = uVar14 * 0x112b9 + (int)((ulonglong)uVar20 * 0x112b9 >> 0x20);
          uVar20 = (uint)(CONCAT44(uVar19,uVar20 * 0x112b9) >> 0x10);
          uVar14 = uVar19 >> 0x10;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        if (uVar17 < uVar19) break;
        if (uVar24 == 0xff) goto LAB_42010968;
        uVar20 = uVar22 + 0x80 & 0xff;
        uVar14 = 0x800000;
        uVar22 = 0;
        while( true ) {
          uVar8 = uVar22 * 0x112b9 + (int)((ulonglong)uVar14 * 0x112b9 >> 0x20);
          uVar14 = (uint)(CONCAT44(uVar8,uVar14 * 0x112b9) >> 0x10);
          uVar22 = uVar8 >> 0x10;
          if (uVar20 == 0 || (bool)((byte)(uVar27 >> 4) & 1)) break;
          uVar20 = uVar20 - 1;
        }
        uVar22 = uVar24;
      }
      if ((-1 < (int)(uVar17 - uVar8)) && ((uVar17 - uVar8) * 2 < uVar19 - uVar8)) {
        uVar24 = uVar22;
      }
    }
  }
LAB_42010968:
  param_6[5] = (char)uVar24;
  return 1;
}

/* Native entry 0x42010970. 1 conflicting call view(s).
 * SHA-256 be99684f572eebf00f400212954f09d448c725a96c09275978fb4e0421c60b2f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010970 FUN_42010970 */

/* WARNING: Removing unreachable block (ram,0x4201110e) */
/* WARNING: Removing unreachable block (ram,0x42010c49) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fw_sub_42010970(
    int param_1, uint param_2, uint param_3, int param_4, uint param_5,
    undefined4 param_6, undefined4 param_7, undefined4 param_8)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x70. */
  union {
    struct __attribute__((packed)) {
      int iStack_70;
      byte pad_1_uStack_64[8];
      uint uStack_64;
      byte pad_1_auStack_28[56];
      undefined1 auStack_28[4];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  byte bVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  char *pcVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  short sVar18;
  uint uVar19;
  uint uVar20;
  undefined4 *puVar21;
  int *piVar22;
  int iVar23;
  uint uVar24;
  undefined1 uVar25;
  ushort uVar26;
  uint uVar27;
  uint uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  longlong lVar31;

  uVar30 = CONCAT44(DAT_3fcc3734,DAT_3fcc3730);
  uVar28 = 0;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  frame.uStack_64 = 0;
  if (param_2 != 0) {
    while( true ) {
      DAT_3fcc3734 = (int)((ulonglong)uVar30 >> 0x20);
      DAT_3fcc3730 = (uint)uVar30;
      uVar28 = uVar28 & 0xffffcfff;
      lVar31 = fw_esp_timer_get_time();
      uVar30 = CONCAT44(DAT_3fcc3734,DAT_3fcc3730);
      if (CONCAT44(param_8,param_7) <= lVar31) break;
      uVar28 = uVar28 & 0xffffcfff;
      uVar29 = fw_esp_timer_get_time();
      uVar15 = (int)((ulonglong)uVar29 >> 0x20) - DAT_3fcc3734;
      uVar19 = (uint)((uint)uVar29 < DAT_3fcc3730);
      if ((0 < (int)(uVar15 - uVar19)) ||
         ((uVar30 = CONCAT44(DAT_3fcc3734,DAT_3fcc3730), uVar15 == uVar19 &&
          (uVar30 = CONCAT44(DAT_3fcc3734,DAT_3fcc3730), 19999 < (uint)uVar29 - DAT_3fcc3730)))) {
        uVar28 = uVar28 & 0xffffcfff;
        fw_vTaskDelay(1);
        uVar28 = uVar28 & 0xffffcfff;
        uVar30 = fw_esp_timer_get_time();
      }
      DAT_3fcc3734 = (int)((ulonglong)uVar30 >> 0x20);
      DAT_3fcc3730 = (uint)uVar30;
      if (param_3 <= frame.uStack_64 / param_2) break;
      if ((frame.uStack_64 % param_2 == 0) && (((param_5 ^ 1) & 0xff) != 0)) {
        uVar28 = uVar28 & 0xffffcfff;
        uVar15 = fw_esp_random();
        uVar28 = uVar28 & 0xffffcfff;
        FUN_40000600(uVar15 % 1000);
        uVar30 = CONCAT44(DAT_3fcc3734,DAT_3fcc3730);
      }
      DAT_3fcc3734 = (int)((ulonglong)uVar30 >> 0x20);
      DAT_3fcc3730 = (uint)uVar30;
      uVar15 = (uint)*(byte *)(param_1 + frame.uStack_64 % param_2);
      if ((byte)DAT_3fcc36c8 <= uVar15) break;
      pcVar13 = (char *)(DAT_3fcc36c4 + uVar15 * 0x10);
      cVar1 = pcVar13[10];
      if ((cVar1 == '\0') && ((uint)(byte)pcVar13[param_4 + 0xb] <= frame.uStack_64 / param_2)) {
        cVar3 = '\0';
        if (param_5 == 0) goto LAB_42010aea;
        uVar28 = uVar28 & 0xffffcfff;
        uVar19 = fw_esp_random();
        uVar28 = uVar28 & 0xffffcfff;
        FUN_40000600(uVar19 % 1000);
        uVar28 = uVar28 & 0xffffcfff;
        DAT_3fcc3780 = cVar1;
        uVar19 = fw_sub_4200f44c(0,0,pcVar13);
        DAT_3fcc36d4 = DAT_3fcc36d4 + 1;
        if (uVar19 == 0) {
LAB_42010c74:
          memw();
          uVar19 = (uint)DAT_3fcc37dd;
          if (1 < uVar19) {
            if ((&DAT_3fcaf548)[(uVar19 - 1 & 0xffff) * 0xc] == -8) {
              piVar22 = &DAT_3fcaf540;
              uVar14 = 300;
              if (*(char *)(DAT_3fcc36d0 + 0x16) != '\0') {
                uVar14 = 1000;
              }
              uVar26 = DAT_3fcaf54a;
              do {
                puVar8 = (ushort *)((int)piVar22 + 0x16);
                if ((uVar26 < *puVar8) &&
                   ((uint)(piVar22[3] - *piVar22) / *(uint *)(DAT_3fcc36d0 + 0xc) < uVar14)) {
                  uVar19 = 2;
                  goto LAB_42010cee;
                }
                piVar22 = piVar22 + 3;
                uVar26 = *puVar8;
              } while (&DAT_3fcaf54c + (uVar19 - 2 & 0xff) * 3 != piVar22);
              uVar19 = 0;
            }
            else {
              uVar28 = uVar28 & 0xffffcfff;
              iVar7 = fw_sub_42010018__gh_args0();
              uVar19 = iVar7 * 2;
            }
LAB_42010cee:
            if (param_5 == 0) {
              uVar14 = uVar19 >> 1 & 1;
              do {
                uVar30 = CONCAT44(DAT_3fcc3734,DAT_3fcc3730);
                cVar3 = cVar3 + '\x01';
                if ((cVar3 == '\x03') || (uVar14 == 0)) {
                  if (uVar19 == 0) goto LAB_42010d10;
                  goto LAB_4201101c;
                }
                if (*(char *)(DAT_3fcc36d0 + 0x16) != '\0') {
                  uVar28 = uVar28 & 0xffffcfff;
                  uVar19 = fw_esp_random();
                  uVar28 = uVar28 & 0xffffcfff;
                  FUN_40000600(uVar19 % 1000);
                  uVar30 = CONCAT44(DAT_3fcc3734,DAT_3fcc3730);
                }
LAB_42010aea:
                DAT_3fcc3734 = (int)((ulonglong)uVar30 >> 0x20);
                DAT_3fcc3730 = (uint)uVar30;
                DAT_3fcc3780 = '\0';
                puVar8 = &DAT_3c046d48;
                uVar19 = 0;
                do {
                  uVar17 = (uint)*puVar8;
                  uVar16 = 0x80;
                  uVar10 = 0x80;
                  uVar14 = uVar17 & 0xff;
                  if (0x7f < uVar17) {
                    while( true ) {
                      uVar14 = uVar16 + 1 & 0xff;
                      uVar20 = uVar14 + 0x7f & 0xff;
                      uVar24 = 0x800000;
                      uVar12 = 0;
                      while( true ) {
                        uVar27 = uVar12 * 0x112b9 + (int)((ulonglong)uVar24 * 0x112b9 >> 0x20);
                        uVar24 = (uint)(CONCAT44(uVar27,uVar24 * 0x112b9) >> 0x10);
                        uVar12 = uVar27 >> 0x10;
                        if (uVar20 == 0 || (bool)((byte)(uVar28 >> 4) & 1)) break;
                        uVar20 = uVar20 - 1;
                      }
                      if (uVar17 < uVar27) break;
                      if (uVar14 == 0xff) goto LAB_42010bb5;
                      uVar24 = uVar16 + 0x80 & 0xff;
                      uVar12 = 0x800000;
                      uVar16 = 0;
                      while( true ) {
                        uVar10 = uVar16 * 0x112b9 + (int)((ulonglong)uVar12 * 0x112b9 >> 0x20);
                        uVar12 = (uint)(CONCAT44(uVar10,uVar12 * 0x112b9) >> 0x10);
                        uVar16 = uVar10 >> 0x10;
                        if (uVar24 == 0 || (bool)((byte)(uVar28 >> 4) & 1)) break;
                        uVar24 = uVar24 - 1;
                      }
                      uVar16 = uVar14;
                    }
                    if ((-1 < (int)(uVar17 - uVar10)) && ((uVar17 - uVar10) * 2 < uVar27 - uVar10))
                    {
                      uVar14 = uVar16;
                    }
                  }
                  if ((byte)(&DAT_3fcc36dc)[uVar15] <= uVar14) {
LAB_42010bb5:
                    uVar28 = uVar28 & 0xffffcfff;
                    uVar14 = fw_esp_random();
                    DAT_3fcc3784 = (uint)(ushort)(&DAT_3c046d48)[uVar14 % -(uVar19 - 0x40) + uVar19]
                    ;
                    if ((0x3b < DAT_3fcc3784) || (DAT_3fcc37d0 < 0)) goto LAB_42010be1;
                    DAT_3fcc3780 = '\x01';
                    uVar28 = uVar28 & 0xffffcfff;
                    uVar19 = fw_sub_4200f44c(&DAT_3c046d40,DAT_3fcc3784 * DAT_3fcc37a4,pcVar13);
                    goto LAB_42010c4f;
                  }
                  uVar19 = uVar19 + 1 & 0xff;
                  puVar8 = puVar8 + 1;
                } while (uVar19 != 0x3f);
                uVar28 = uVar28 & 0xffffcfff;
                fw_esp_random();
                DAT_3fcc3784 = 1000;
LAB_42010be1:
                memw();
                DAT_3fcc3780 = '\0';
                if (DAT_3fcc3790 != '\0') {
                  memw();
                  memw();
                  uVar19 = DAT_3fcc3784 + DAT_3fcc3798;
                  iVar7 = (uint)(uVar19 < DAT_3fcc3784) + DAT_3fcc379c;
                  do {
                    uVar28 = uVar28 & 0xffffcfff;
                    lVar31 = fw_esp_timer_get_time();
                  } while (lVar31 < CONCAT44(iVar7,uVar19));
                }
                uVar28 = uVar28 & 0xffffcfff;
                uVar19 = fw_sub_4200f44c(0,0,pcVar13);
LAB_42010c4f:
                DAT_3fcc36d4 = DAT_3fcc36d4 + 1;
                if (uVar19 == 0) goto LAB_42010c74;
                uVar14 = (uint)(uVar19 == 2);
              } while( true );
            }
            if (uVar19 != 0) goto LAB_42011022;
          }
LAB_42010d10:
          bVar2 = pcVar13[param_4 + 0xb];
          uVar19 = (uint)GH_SLICE1(DAT_3fcc36c8,1);
          if (bVar2 < uVar19) {
            puVar21 = &DAT_3fcaf540;
            memw();
            pbVar5 = &DAT_3fcaeb40;
            bVar9 = 0;
            if (DAT_3fcc37dd != 0) {
              do {
                if ((*(char *)((int)puVar21 + 9) == '\x02') && (*(char *)(puVar21 + 2) == '\0')) {
                  uVar14 = (uint)*(ushort *)(puVar21 + 1);
                  if (uVar14 < 0x41) {
                    if (uVar14 == 0) {
                      uVar14 = 0;
                      sVar18 = 0;
                      uVar16 = 0;
                    }
                    else {
                      uVar10 = 0xffff;
                      sVar18 = 0;
                      uVar16 = 0;
                      pbVar11 = pbVar5;
                      do {
                        uVar12 = (uint)*pbVar11;
                        frame.iStack_70 = 8;
                        uVar10 = ((uVar12 ^ uVar10) & 0xff) << 8 | uVar10 >> 8;
                        uVar10 = (uVar10 & 0xf0f) << 4 | (uVar10 & 0xfffff0f0) >> 4;
                        uVar10 = (uVar10 & 0x3333) << 2 | (uVar10 & 0xffffcccc) >> 2;
                        uVar10 = (uVar10 & 0x5555) * 2 | (uVar10 & 0xffffaaaa) >> 1;
                        uVar10 = (*(ushort *)(&DAT_3c046b38 + (uVar10 >> 8) * 2) & 0xff) << 8 |
                                 (uVar10 << 8 ^ (uint)*(ushort *)(&DAT_3c046b38 + (uVar10 >> 8) * 2)
                                 ) >> 8 & 0xff;
                        uVar10 = (uVar10 & 0xf0f) << 4 | (uVar10 & 0xfffff0f0) >> 4;
                        uVar10 = (uVar10 & 0x3333) << 2 | (uVar10 & 0xffffcccc) >> 2;
                        uVar10 = (uVar10 & 0x5555) * 2 | (uVar10 & 0xffffaaaa) >> 1;
                        uVar17 = uVar16;
                        while( true ) {
                          uVar16 = uVar12 & 1;
                          if (((uVar12 & 1) != 0) && (uVar16 = uVar17 + 1, uVar16 == 6)) {
                            sVar18 = sVar18 + 1;
                            uVar16 = 0;
                          }
                          uVar12 = uVar12 >> 1;
                          frame.iStack_70 = frame.iStack_70 + -1;
                          if (frame.iStack_70 == 0) break;
                          uVar17 = uVar16;
                        }
                        pbVar11 = pbVar11 + 1;
                      } while (pbVar5 + uVar14 != pbVar11);
                      uVar14 = (uVar10 ^ 0xffffffff) & 0xffff;
                    }
                    iVar7 = 0xf;
                    while( true ) {
                      uVar10 = uVar14 & 1;
                      if (((uVar14 & 1) != 0) && (uVar10 = uVar16 + 1, uVar10 == 6)) {
                        sVar18 = sVar18 + 1;
                        uVar10 = 0;
                      }
                      uVar14 = uVar14 >> 1;
                      if (iVar7 == 0 || (bool)((byte)(uVar28 >> 4) & 1)) break;
                      iVar7 = iVar7 + -1;
                      uVar16 = uVar10;
                    }
                    *(ushort *)((int)puVar21 + 6) = (*(ushort *)(puVar21 + 1) + 3) * 8 + sVar18;
                  }
                }
                memw();
                bVar9 = bVar9 + 1;
                puVar21 = puVar21 + 3;
                pbVar5 = pbVar5 + 0x40;
              } while ((bVar9 < DAT_3fcc37dd) && (bVar9 != 0x28));
            }
            cVar1 = DAT_3fcc3780;
            memw();
            iVar7 = _DAT_3fcc36cc + ((uVar15 * 2 + param_4 & 0xffff) * uVar19 + (uint)bVar2) * 7;
            uVar25 = 0;
            if ((pcVar13[0xb] == '\0') && (uVar25 = 1, pcVar13[0xc] != '\0')) {
              uVar25 = 0;
            }
            uVar28 = uVar28 & 0xffffcfff;
            iVar6 = fw_sub_42010240(pcVar13,DAT_3fcc37dd,DAT_3fcc36d0,uVar25,DAT_3fcc3780,iVar7);
            if (iVar6 != 0) {
              uVar19 = 0xff;
              memw();
              if (DAT_3fcc378b != '\0') {
                memw();
                if ((DAT_3fcc37dd != 0) && (DAT_3fcc37a4 != 0)) {
                  iVar6 = 0;
                  if (cVar1 != '\0') {
                    memw();
                    if (DAT_3fcc37dd < 2) {
                      iVar6 = 0;
                    }
                    else {
                      iVar6 = 0;
                      puVar21 = &DAT_3fcaf540;
                      do {
                        if ((*(char *)((int)puVar21 + 9) != '\x01') ||
                           (*(char *)(puVar21 + 2) != -0xc)) break;
                        memw();
                        iVar23 = iVar6 + 2;
                        iVar6 = iVar6 + 1;
                        puVar21 = puVar21 + 3;
                      } while (iVar23 < (int)(uint)DAT_3fcc37dd);
                    }
                  }
                  memw();
                  uVar14 = (uint)((&DAT_3fcaf540)[iVar6 * 3] - DAT_3fcc378c) / DAT_3fcc37a4;
                  uVar19 = uVar14;
                  if (0x7f < uVar14) {
                    uVar10 = 0x80;
                    uVar16 = 0x80;
                    while( true ) {
                      uVar19 = uVar16 + 1 & 0xff;
                      uVar24 = uVar19 + 0x7f & 0xff;
                      uVar12 = 0x800000;
                      uVar17 = 0;
                      while( true ) {
                        uVar20 = uVar17 * 0x112b9 + (int)((ulonglong)uVar12 * 0x112b9 >> 0x20);
                        uVar12 = (uint)(CONCAT44(uVar20,uVar12 * 0x112b9) >> 0x10);
                        uVar17 = uVar20 >> 0x10;
                        if (uVar24 == 0 || (bool)((byte)(uVar28 >> 4) & 1)) break;
                        uVar24 = uVar24 - 1;
                      }
                      if (uVar14 < uVar20) break;
                      if (uVar19 == 0xff) goto LAB_4201100c;
                      uVar12 = uVar16 + 0x80 & 0xff;
                      uVar17 = 0x800000;
                      uVar16 = 0;
                      while( true ) {
                        uVar10 = uVar16 * 0x112b9 + (int)((ulonglong)uVar17 * 0x112b9 >> 0x20);
                        uVar17 = (uint)(CONCAT44(uVar10,uVar17 * 0x112b9) >> 0x10);
                        uVar16 = uVar10 >> 0x10;
                        if (uVar12 == 0 || (bool)((byte)(uVar28 >> 4) & 1)) break;
                        uVar12 = uVar12 - 1;
                      }
                      uVar16 = uVar19;
                    }
                    if ((-1 < (int)(uVar14 - uVar10)) && ((uVar14 - uVar10) * 2 < uVar20 - uVar10))
                    {
                      uVar19 = uVar16;
                    }
                  }
                }
              }
LAB_4201100c:
              *(char *)(iVar7 + 1) = (char)uVar19;
              pcVar13[param_4 + 0xb] = pcVar13[param_4 + 0xb] + '\x01';
            }
          }
LAB_42011022:
          if (pcVar13[6] == '\0' && pcVar13[7] == '\0') {
            uVar19 = (uint)DAT_3fcc3742;
            puVar21 = &DAT_3fcc3744;
            if (uVar19 != 0) {
              iVar7 = 0;
              do {
                cVar1 = *pcVar13;
                if (cVar1 == '\x02') {
                  if ((pcVar13[1] == '\x01') && (pcVar13[4] == *(char *)(puVar21 + 1)))
                  goto LAB_42011085;
                }
                else if (cVar1 == '\x01') {
                  if ((pcVar13[1] == '\v') && (pcVar13[4] == *(char *)((int)puVar21 + 7)))
                  goto LAB_42011085;
                }
                else if ((cVar1 == '\0') && (pcVar13[1] == '\t')) {
LAB_42011085:
                  memw();
                  *(undefined1 *)(&DAT_3fcc374c + iVar7 * 3) = 0;
                }
                iVar7 = iVar7 + 1;
                puVar21 = puVar21 + 3;
                uVar19 = uVar19 - 1;
              } while (uVar19 != 0);
            }
          }
          uVar30 = CONCAT44(DAT_3fcc3734,DAT_3fcc3730);
          if (param_5 != 0) {
            uVar28 = uVar28 & 0xffffcfff;
            iVar7 = fw_sub_4200f44c(0,0,&DAT_3c046d40);
            if (iVar7 == 1) {
              uVar28 = uVar28 & 0xffffcfff;
              fw_vTaskDelay(2);
              goto LAB_420110c5;
            }
            uVar28 = uVar28 & 0xffffcfff;
            fw_vTaskDelay(2);
            uVar30 = CONCAT44(DAT_3fcc3734,DAT_3fcc3730);
          }
        }
        else {
LAB_4201101c:
          if (uVar19 != 1) goto LAB_42011022;
LAB_420110c5:
          cVar1 = DAT_3fcc3780;
          uVar28 = uVar28 & 0xffffcfff;
          iVar7 = fw_sub_4200f6d4(frame.auStack_28);
          if (cVar1 == '\0') {
            *(undefined1 *)(DAT_3fcc36c4 + uVar15 * 0x10 + 10) = 1;
          }
          else {
            uVar28 = uVar28 & 0xffffcfff;
            fw_sub_4200e9e4(uVar15,DAT_3fcc3784);
          }
          uVar30 = CONCAT44(DAT_3fcc3734,DAT_3fcc3730);
          uVar4 = 0;
          if (iVar7 == 0) goto LAB_4201111c;
        }
      }
      frame.uStack_64 = frame.uStack_64 + 1;
    }
  }
  uVar4 = 1;
LAB_4201111c:
  DAT_3fcc3734 = (int)((ulonglong)uVar30 >> 0x20);
  DAT_3fcc3730 = (uint)uVar30;
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar4;
}

/* Native entry 0x4201114c. 0 conflicting call view(s).
 * SHA-256 38cad7e0f3258e513234854ef9705b0cd0916de37fc8372207f11664e47f5cde */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201114c FUN_4201114c */

undefined * fw_get_4201114c(void)
{
  return &DAT_3fcc3738;
}

/* Native entry 0x42011154. 0 conflicting call view(s).
 * SHA-256 756446f9e7d5190d273524da159ddd799c1c5668a921c79d29a803f4fd011dc1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42011154 FUN_42011154 */

undefined1 fw_get_42011154(void)
{
  return DAT_3fcc372c;
}

/* Native entry 0x42014000. 0 conflicting call view(s).
 * SHA-256 dcd16470561a28fb06f07666baef46203c9451523f71fdf4a90605607c19ca86 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42014000 FUN_42014000 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_sub_42014000(
    char *param_1, void *param_2, ushort param_3, ushort param_4, undefined2 param_5,
    short param_6, short param_7, void *param_8)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x90. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_iStack_8c[4];
      int iStack_8c;
      byte pad_1_pcStack_68[32];
      code *pcStack_68;
      int local_64[6];
      undefined4 uStack_4c;
      undefined4 uStack_48;
      uint uStack_44;
      undefined2 uStack_40;
      undefined2 uStack_3e;
      undefined4 local_3c;
      undefined4 uStack_38;
      undefined4 uStack_34;
      uint uStack_30;
      int iStack_2c;
      undefined4 uStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  ushort *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  byte bVar5;
  bool bVar6;
  uint uVar7;
  char cVar8;
  ushort uVar9;
  uint uVar10;
  uint uVar11;
  short sVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  undefined8 uVar17;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  uVar16 = 0;
  memset(param_8,0,0x28);
  if (((param_1 != (char *)0x0) && (iVar2 = *(int *)(param_1 + 0x54), iVar2 != 0)) &&
     (*param_1 != '\0')) {
    if ((param_6 == 0 && param_7 == 0) || (DAT_3fcc37bc != 0)) {
LAB_420140a8:
      bVar5 = param_1[0xe];
      DAT_3fcc37cc = *(undefined1 *)(iVar2 + 4);
      DAT_3fcc37ce = 8;
      if (bVar5 != 0) {
        DAT_3fcc37ce = (ushort)(bVar5 < 0x40) * (ushort)bVar5 + (ushort)(bVar5 >= 0x40) * 0x40;
      }
      uVar16 = uVar16 & 0xffffcfff;
      DAT_3fcc37d8 = param_1;
      DAT_3fcc37a4 = ets_get_cpu_frequency();
      cVar8 = param_1[3];
      memw();
      uVar10 = USB_HFIR_REG;
      iVar2 = 10;
      if (cVar8 != '\x01') {
        iVar2 = 0;
      }
      frame.iStack_2c = (uVar10 & 0xffff) + 1;
      frame.uStack_28 = (uint)CONCAT12(cVar8 == '\x01',DAT_3fcc37ce);
      frame.local_3c = 0;
      frame.uStack_38 = 0;
      frame.uStack_34 = 0;
      uVar16 = uVar16 & 0xffffcfff;
      frame.uStack_30 = DAT_3fcc37a4;
      memcpy(&frame.local_3c,&DAT_3c046dc8 + iVar2,10);
      uVar16 = uVar16 & 0xffffcfff;
      DAT_3fcc37d4 = fw_dwc2_host_open_periodic(DAT_3fcc37cc,fw_sub_4037a364,0);
      if (-1 < DAT_3fcc37d4) {
        memw();
        DAT_3fcc37ba = 0;
        memw();
        DAT_3fcc37bb = param_6 != 0 || param_7 != 0;
        memw();
        DAT_3fcc37c8 = param_7;
        DAT_3fcc37d0 = 0xffffffff;
        memw();
        uVar16 = uVar16 & 0xffffcfff;
        DAT_3fcc37ca = param_6;
        uVar17 = fw_sub_4202f520();
        *(undefined8 *)((int)param_8 + 0x20) = uVar17;
        uVar16 = uVar16 & 0xffffcfff;
        uVar17 = fw_esp_timer_get_time();
        *(undefined8 *)((int)param_8 + 0x18) = uVar17;
        uVar16 = uVar16 & 0xffffcfff;
        frame.iStack_8c = fw_sub_4200f44c(0,0,param_2);
        if (frame.iStack_8c == 1) {
          memw();
          memw();
          DAT_3fcc37ba = 0;
          if (DAT_3fcc3788 != '\0') {
            frame.iStack_8c = 3;
          }
          if (DAT_3fcc37bc == 0) {
            memw();
            DAT_3fcc37bb = 0;
            memw();
            DAT_3fcc37c8 = 0;
            memw();
            DAT_3fcc37ca = 0;
            fw_dwc2_host_close_periodic(DAT_3fcc37cc,DAT_3fcc37d4);
            DAT_3fcc37d4 = -1;
            goto LAB_420146c9;
          }
LAB_420141c0:
          DAT_3fcc37ba = 0;
          uVar16 = uVar16 & 0xffffcfff;
          fw_gptimer_set_alarm_action(DAT_3fcc37bc,0);
        }
        else {
          memw();
          DAT_3fcc37ba = 0;
          if (DAT_3fcc37bc != 0) goto LAB_420141c0;
        }
        memw();
        DAT_3fcc37bb = 0;
        memw();
        DAT_3fcc37c8 = 0;
        memw();
        DAT_3fcc37ca = 0;
        uVar16 = uVar16 & 0xffffcfff;
        fw_dwc2_host_close_periodic(DAT_3fcc37cc,DAT_3fcc37d4);
        DAT_3fcc37d4 = -1;
        if (frame.iStack_8c != 0) goto LAB_420146c9;
        memw();
        if (DAT_3fcc37dd < 2) {
LAB_4201468c:
          frame.iStack_8c = 1;
          goto LAB_420146c9;
        }
        if (param_6 == 0 && param_7 == 0) {
          memw();
          uVar10 = (uint)DAT_3fcc37dd;
          if (1 < uVar10) {
            if ((&DAT_3fcaf548)[(uVar10 - 1 & 0xffff) * 0xc] == -8) {
              uVar13 = 300;
              piVar3 = &DAT_3fcaf540;
              if (GH_SLICE1(frame.uStack_28,2) != '\0') {
                uVar13 = 1000;
              }
              uVar9 = DAT_3fcaf54a;
              do {
                puVar1 = (ushort *)((int)piVar3 + 0x16);
                if ((uVar9 < *puVar1) && ((uint)(piVar3[3] - *piVar3) / frame.uStack_30 < uVar13))
                goto LAB_42014694;
                piVar3 = piVar3 + 3;
                uVar9 = *puVar1;
              } while (piVar3 != &DAT_3fcaf54c + (uVar10 - 2 & 0xff) * 3);
            }
            else {
              uVar16 = uVar16 & 0xffffcfff;
              iVar2 = fw_sub_42010018(uVar10,&frame.local_3c);
              if (iVar2 != 0) goto LAB_42014694;
            }
          }
          frame.uStack_44 = (uint)(ushort)(param_4 & 0xff | param_3 << 8);
          frame.uStack_4c = 0;
          frame.uStack_48 = 0;
          frame.uStack_40 = 0;
          uVar16 = uVar16 & 0xffffcfff;
          frame.uStack_3e = param_5;
          memcpy(&frame.uStack_4c,param_2,8);
          memw();
          pbVar15 = &DAT_3fcaeb40;
          bVar5 = 0;
          piVar3 = &DAT_3fcaf540;
          if (DAT_3fcc37dd != 0) {
            do {
              if ((*(char *)((int)piVar3 + 9) == '\x02') && ((char)piVar3[2] == '\0')) {
                uVar10 = (uint)*(ushort *)(piVar3 + 1);
                if (uVar10 < 0x41) {
                  if (uVar10 == 0) {
                    uVar10 = 0;
                    uVar13 = 0;
                    sVar12 = 0;
                  }
                  else {
                    uVar11 = 0xffff;
                    uVar13 = 0;
                    sVar12 = 0;
                    pbVar14 = pbVar15;
                    do {
                      uVar7 = (uint)*pbVar14;
                      uVar11 = ((uVar7 ^ uVar11) & 0xff) << 8 | uVar11 >> 8;
                      uVar11 = (uVar11 & 0xf0f) << 4 | (uVar11 & 0xfffff0f0) >> 4;
                      uVar11 = (uVar11 & 0x3333) << 2 | (uVar11 & 0xffffcccc) >> 2;
                      uVar11 = (uVar11 & 0x5555) * 2 | (uVar11 & 0xffffaaaa) >> 1;
                      uVar11 = (*(ushort *)(&DAT_3c046b38 + (uVar11 >> 8) * 2) & 0xff) << 8 |
                               (uVar11 << 8 ^ (uint)*(ushort *)(&DAT_3c046b38 + (uVar11 >> 8) * 2))
                               >> 8 & 0xff;
                      uVar11 = (uVar11 & 0xf0f) << 4 | (uVar11 & 0xfffff0f0) >> 4;
                      uVar11 = (uVar11 & 0x3333) << 2 | (uVar11 & 0xffffcccc) >> 2;
                      uVar11 = (uVar11 & 0x5555) * 2 | (uVar11 & 0xffffaaaa) >> 1;
                      iVar2 = 7;
                      uVar4 = uVar13;
                      while( true ) {
                        uVar13 = uVar7 & 1;
                        if (((uVar7 & 1) != 0) && (uVar13 = uVar4 + 1, uVar13 == 6)) {
                          sVar12 = sVar12 + 1;
                          uVar13 = 0;
                        }
                        uVar7 = uVar7 >> 1;
                        if (iVar2 == 0 || (bool)((byte)(uVar16 >> 4) & 1)) break;
                        iVar2 = iVar2 + -1;
                        uVar4 = uVar13;
                      }
                      pbVar14 = pbVar14 + 1;
                    } while (pbVar15 + uVar10 != pbVar14);
                    uVar10 = (uVar11 ^ 0xffffffff) & 0xffff;
                  }
                  iVar2 = 0xf;
                  while( true ) {
                    uVar11 = uVar10 & 1;
                    if (((uVar10 & 1) != 0) && (uVar11 = uVar13 + 1, uVar11 == 6)) {
                      sVar12 = sVar12 + 1;
                      uVar11 = 0;
                    }
                    uVar10 = uVar10 >> 1;
                    if (iVar2 == 0 || (bool)((byte)(uVar16 >> 4) & 1)) break;
                    iVar2 = iVar2 + -1;
                    uVar13 = uVar11;
                  }
                  *(ushort *)((int)piVar3 + 6) = (*(ushort *)(piVar3 + 1) + 3) * 8 + sVar12;
                }
              }
              bVar5 = bVar5 + 1;
              memw();
              piVar3 = piVar3 + 3;
              pbVar15 = pbVar15 + 0x40;
            } while ((bVar5 < DAT_3fcc37dd) && (bVar5 != 0x28));
          }
          memw();
          iVar2 = fw_sub_42010240(&frame.uStack_4c,DAT_3fcc37dd,&frame.local_3c,0,0,param_8);
          uVar16 = DAT_3fcc37a4;
          if (iVar2 == 0) goto LAB_4201468c;
          memw();
          if (DAT_3fcc37dd < 2) {
            bVar6 = false;
            uVar10 = 0;
            uVar13 = 0;
LAB_420144dd:
            memw();
            uVar11 = DAT_3fcc37dd - 1 & 0xff;
          }
          else {
            uVar10 = 0;
            piVar3 = &DAT_3fcaf540;
            uVar4 = 1;
            uVar13 = 0;
            uVar11 = 0;
            do {
              if (*(char *)((int)piVar3 + 0x15) == '\x02') {
                if (((char)piVar3[5] == '\0') && (uVar13 = uVar4, uVar11 == 0)) {
                  uVar11 = uVar4;
                }
              }
              else if ((byte)(*(char *)((int)piVar3 + 0x15) - 4U) < 2) {
                if ((char)piVar3[5] == '\0') {
                  uVar10 = uVar4;
                }
              }
              memw();
              uVar4 = uVar4 + 1 & 0xff;
              piVar3 = piVar3 + 3;
            } while ((uVar4 < DAT_3fcc37dd) && (uVar4 != 0x28));
            bVar6 = uVar13 != 0 && uVar13 < uVar10;
            if (uVar11 == 0) goto LAB_420144dd;
          }
          uVar11 = (uint)((&DAT_3fcaf540)[uVar11 * 3] - DAT_3fcaf540) / DAT_3fcc37a4;
          *(ushort *)((int)param_8 + 8) =
               (ushort)(uVar11 < 0xffff) * (short)uVar11 - (ushort)(uVar11 >= 0xffff);
          if (bVar6) {
            uVar16 = (uint)((&DAT_3fcaf540)[uVar10 * 3] - (&DAT_3fcaf540)[uVar13 * 3]) / uVar16;
            *(ushort *)((int)param_8 + 10) =
                 (ushort)(uVar16 < 0xffff) * (short)uVar16 - (ushort)(uVar16 >= 0xffff);
          }
          goto LAB_420146c9;
        }
        memw();
        if (DAT_3fcc37dd < 2) {
LAB_4201456c:
          if ((_DAT_3fcaf548 == 0x100) &&
             ((DAT_3fcaf555 != '\x01' && ((DAT_3fcaf554 + 8U & 0xf7) == 0)))) {
            if (param_6 != 0) {
              memw();
              cVar8 = '\x01';
              if (DAT_3fcc37a4 <= (uint)(DAT_3fcaf54c - DAT_3fcc37c4)) {
                uVar16 = (uint)(DAT_3fcaf54c - DAT_3fcc37c4) / DAT_3fcc37a4;
                cVar8 = (uVar16 < 0xff) * (char)uVar16 - (uVar16 >= 0xff);
              }
              memw();
              uVar16 = (uint)(DAT_3fcc37c4 - DAT_3fcaf540) / DAT_3fcc37a4;
              *(char *)((int)param_8 + 0xc) = cVar8;
              *(short *)((int)param_8 + 0xe) = (short)uVar16;
            }
            memw();
            if ((param_7 != 0) && (memw(), 2 < DAT_3fcc37dd)) {
              uVar16 = (uint)(byte)(DAT_3fcc37dd - 1);
              if (((&DAT_3fcaf549)[uVar16 * 0xc] == '\x05') &&
                 ((&DAT_3fcaf548)[uVar16 * 0xc] == '\0')) {
                iVar2 = (uVar16 - 1) * 0xc;
                if ((((&DAT_3fcaf549)[iVar2] == '\x02') && ((&DAT_3fcaf548)[iVar2] == '\0')) &&
                   ((memw(), DAT_3fcc37dd <= uVar16 ||
                    (iVar2 = fw_sub_4200eae0(DAT_3fcc37dd - 2,uVar16,frame.uStack_30,GH_SLICE1(frame.uStack_28,2)),
                    iVar2 == 0)))) {
                  uVar10 = DAT_3fcc37a4;
                  memw();
                  cVar8 = '\x01';
                  if (DAT_3fcc37a4 <= (uint)((&DAT_3fcaf540)[uVar16 * 3] - DAT_3fcc37c0)) {
                    uVar13 = (uint)((&DAT_3fcaf540)[uVar16 * 3] - DAT_3fcc37c0) / DAT_3fcc37a4;
                    cVar8 = (uVar13 < 0xff) * (char)uVar13 - (uVar13 >= 0xff);
                  }
                  *(char *)((int)param_8 + 0xd) = cVar8;
                  iVar2 = (&DAT_3fcaf540)[(uVar16 - 1) * 3];
                  memw();
                  *(short *)((int)param_8 + 0x10) = (short)((uint)(DAT_3fcc37c0 - iVar2) / uVar10);
                }
              }
            }
            goto LAB_420146c9;
          }
        }
        else {
          uVar16 = 300;
          if (GH_SLICE1(frame.uStack_28,2) != '\0') {
            uVar16 = 1000;
          }
          if ((DAT_3fcaf556 <= DAT_3fcaf54a) ||
             (uVar16 <= (uint)(DAT_3fcaf54c - DAT_3fcaf540) / frame.uStack_30)) goto LAB_4201456c;
        }
LAB_42014694:
        frame.iStack_8c = 2;
        goto LAB_420146c9;
      }
    }
    else {
      frame.local_64[1] = 4;
      frame.local_64[2] = 1;
      frame.local_64[4] = 1;
      frame.local_64[3] = 1000000;
      frame.local_64[5] = DAT_3fcc37bc;
      frame.local_64[0] = DAT_3fcc37bc;
      frame.pcStack_68 = fw_sub_4037a2a4;
      uVar16 = uVar16 & 0xffffcfff;
      iVar2 = fw_gptimer_new_timer(frame.local_64 + 1,frame.local_64);
      if (iVar2 == 0) {
        uVar16 = uVar16 & 0xffffcfff;
        iVar2 = fw_gptimer_register_event_callbacks(frame.local_64[0],&frame.pcStack_68,0);
        if (iVar2 == 0) {
          uVar16 = uVar16 & 0xffffcfff;
          iVar2 = fw_gptimer_enable(frame.local_64[0]);
          if (iVar2 == 0) {
            uVar16 = uVar16 & 0xffffcfff;
            iVar2 = fw_gptimer_start(frame.local_64[0]);
            if (iVar2 == 0) {
              iVar2 = *(int *)(param_1 + 0x54);
              DAT_3fcc37bc = frame.local_64[0];
              goto LAB_420140a8;
            }
          }
        }
        fw_gptimer_del_timer(frame.local_64[0]);
      }
    }
  }
  frame.iStack_8c = 3;
LAB_420146c9:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return frame.iStack_8c;
}

/* Native entry 0x420146e4. 0 conflicting call view(s).
 * SHA-256 2e565db7d13c56cc52dbf1e2d8b37832ae782fc80a77cc7df324d32695e515d9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420146e4 FUN_420146e4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_420146e4(short *param_1)
{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  char *pcVar5;

  iVar2 = DAT_3fcc3a08;
  bVar1 = *(byte *)(param_1 + 1);
  pbVar3 = (byte *)(*param_1 * 0x28 + DAT_3fcc3a08 + 0x828);
  *pbVar3 = (byte)(1U << 0x20 - (0x20 - (bVar1 & 0x1f))) | *pbVar3;
  pcVar5 = (char *)((uint)bVar1 * 0x10c + iVar2 + 0x3e0);
  uVar4 = (uint)*pcVar5;
  if ((-1 < (int)uVar4) && (param_1 == (short *)((uVar4 & 0xffff) * 0xc6 + iVar2))) {
    *pcVar5 = -1;
  }
  *param_1 = -1;
  return;
}

/* Native entry 0x42014744. 1 conflicting call view(s).
 * SHA-256 c3356762f581f4b57ac14be9e3650e3a2d40c94aeae171601f5e782b9f0a3079 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42014744 FUN_42014744 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42014744(void)
{
  if (DAT_3fcc3834 != 0) {
    fw_xTaskGenericNotify__gh_args4(DAT_3fcc3834,0,0,2);
  }
  return;
}

/* Native entry 0x42014760. 1 conflicting call view(s).
 * SHA-256 32846ba3acb91eaaac487cb73929258e07461d13782e524d7f4a0063e26e13a3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42014760 FUN_42014760 */

void fw_sub_42014760(undefined1 param_1)
{
  fw_xPortEnterCriticalTimeout(&DAT_3fca6138,0xffffffff);
  DAT_3fcc3840 = DAT_3fcc3840 + 1;
  DAT_3fcc383b = param_1;
  fw_vPortExitCritical(&DAT_3fca6138);
  if (DAT_3fcc3834 != 0) {
    fw_xTaskGenericNotify__gh_args4(DAT_3fcc3834,0,0,2);
  }
  return;
}

/* Native entry 0x420147a0. 0 conflicting call view(s).
 * SHA-256 025a8da022ca4d89ce60156ea14b66e8d5153afd79a236f28187fb9d9b5920e4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420147a0 FUN_420147a0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

short * fw_sub_420147a0(uint param_1, undefined1 *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xa8. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_sStack_a6[2];
      short sStack_a6;
      short local_a4[64];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  short sVar1;
  bool bVar2;
  short sVar3;
  short *psVar4;
  uint uVar5;
  short *psVar6;
  short *psVar7;
  short *psVar8;
  short *psVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;

  psVar4 = DAT_3fcc3a08;
  frame.iStack_24 = DAT_3fcb3174;
  psVar8 = DAT_3fcc3a08 + param_1 * 0x86 + 0x1f0;
  memw();
  *param_2 = 0;
  sVar3 = *psVar8;
  memw();
  if ((char)sVar3 < 0) {
    iVar14 = 0;
    psVar8 = psVar4 + 0x18c;
    uVar11 = 4;
    uVar5 = 0xffffffff;
    iVar17 = 4;
    while( true ) {
      if (*psVar8 < 0) {
        uVar5 = uVar11;
      }
      else {
        iVar14 = iVar14 + (uint)(*(byte *)(psVar8 + 1) == param_1);
      }
      uVar11 = uVar11 - 1;
      psVar8 = psVar8 + -99;
      if (iVar17 == 0) break;
      iVar17 = iVar17 + -1;
    }
    iVar17 = 1;
    if (param_1 != 0) {
      iVar17 = 4;
    }
    if (iVar17 <= iVar14) {
      uVar5 = uVar11;
    }
    if (*(byte *)(psVar4 + 0x400) != 0) {
      pbVar13 = (byte *)(psVar4 + 0x414);
      uVar11 = 0;
      do {
        if (((uint)*pbVar13 & 1U << 0x20 - (0x20 - (param_1 & 0x1f))) == 0) {
          psVar8 = psVar4;
          while ((uVar11 != (int)*psVar8 || (*(byte *)(psVar8 + 1) != param_1))) {
            psVar8 = psVar8 + 99;
            if (psVar8 == psVar4 + 0x1ef) goto LAB_42014880;
          }
        }
        uVar11 = uVar11 + 1;
        pbVar13 = pbVar13 + 0x28;
      } while (uVar11 != *(byte *)(psVar4 + 0x400));
      uVar11 = 0xffffffff;
    }
LAB_42014880:
    uVar10 = 0;
    psVar8 = psVar4;
LAB_4201488c:
    uVar18 = uVar10;
    if (((-1 < *psVar8) && (*(byte *)(psVar8 + 1) == param_1)) && (0xf < *(byte *)((int)psVar8 + 3))
       ) {
      if (param_1 != 0) {
        psVar7 = psVar4 + 0x2fc;
        bVar2 = uVar11 == 0xffffffff;
        if ((*(byte *)(psVar4 + 0x37d) & 0x80) == 0) goto LAB_42014c69;
        uVar10 = (uint)*(byte *)(psVar4 + 0x37c);
        if ((7 < uVar10) && (uVar15 = (uint)*(byte *)((int)psVar4 + 0x6f9), 5 < uVar15)) {
          uVar12 = 0;
          psVar6 = &frame.sStack_a6;
          do {
            if (uVar12 == 0) {
              psVar6 = psVar6 + 1;
              frame.local_a4[0] = *psVar7;
              psVar7 = psVar7 + 1;
              uVar12 = 1;
            }
            sVar3 = *psVar7;
            iVar14 = (uVar12 - 1 & 0xff) + 1;
            psVar9 = psVar6;
            uVar16 = uVar12;
            do {
              if (*psVar9 <= sVar3) goto LAB_42014946;
              psVar9[1] = *psVar9;
              uVar16 = uVar16 - 1;
              psVar9 = psVar9 + -1;
              iVar14 = iVar14 + -1;
            } while (iVar14 != 0);
            uVar16 = 0;
LAB_42014946:
            frame.local_a4[uVar16] = *psVar7;
            uVar12 = uVar12 + 1;
            if (uVar12 == (uVar10 < 0x40) * uVar10 + (uint)(uVar10 >= 0x40) * 0x40)
            goto LAB_4201496c;
            psVar7 = psVar7 + 1;
            psVar6 = psVar6 + 1;
          } while( true );
        }
        if (!bVar2 && -1 < (int)uVar5) goto LAB_42014bd0;
        *(undefined1 *)(psVar4 + 0x37d) = 0;
        if ((*(byte *)(psVar4 + 0x3ff) & 0x80) == 0) goto LAB_42014b8a;
        uVar10 = (uint)*(byte *)(psVar4 + 0x3fe);
        if ((7 < uVar10) && (uVar15 = (uint)*(byte *)((int)psVar4 + 0x7fd), 5 < uVar15))
        goto LAB_42014a59;
        goto LAB_420148fc;
      }
      goto LAB_42014b8a;
    }
    goto LAB_42014bd0;
  }
  *param_2 = 1;
  psVar8 = psVar4 + ((int)(char)sVar3 & 0xffffU) * 99;
  goto LAB_42014cbb;
LAB_4201496c:
  sVar3 = frame.local_a4[uVar12 >> 1 & 0xff];
  uVar10 = 0;
  psVar6 = psVar4 + 0x33c;
  psVar7 = &frame.sStack_a6;
  do {
    if (uVar10 == 0) {
      psVar7 = psVar7 + 1;
      frame.local_a4[0] = *psVar6;
      psVar6 = psVar6 + 1;
      uVar10 = 1;
    }
    sVar1 = *psVar6;
    iVar14 = (uVar10 - 1 & 0xff) + 1;
    psVar9 = psVar7;
    uVar12 = uVar10;
    do {
      if (*psVar9 <= sVar1) goto LAB_420149ba;
      psVar9[1] = *psVar9;
      uVar12 = uVar12 - 1;
      psVar9 = psVar9 + -1;
      iVar14 = iVar14 + -1;
    } while (iVar14 != 0);
    uVar12 = 0;
LAB_420149ba:
    frame.local_a4[uVar12] = *psVar6;
    uVar10 = uVar10 + 1;
    if (uVar10 == (uVar15 < 0x40) * uVar15 + (uint)(uVar15 >= 0x40) * 0x40) break;
    psVar6 = psVar6 + 1;
    psVar7 = psVar7 + 1;
  } while( true );
  iVar14 = (int)sVar3 - (int)frame.local_a4[uVar10 >> 1 & 0xff];
  if (iVar14 < 8) {
    if (iVar14 < 5) {
      *(undefined1 *)(psVar4 + 0x37d) = 0;
      goto LAB_42014c69;
    }
    if (!bVar2 && -1 < (int)uVar5) goto LAB_42014bd0;
    *(bool *)(psVar4 + 0x37d) = iVar14 != 5;
    if ((*(byte *)(psVar4 + 0x3ff) & 0x80) == 0) goto LAB_42014b8a;
    uVar10 = (uint)*(byte *)(psVar4 + 0x3fe);
    if (uVar10 < 8) goto LAB_420148fc;
LAB_42014a46:
    uVar15 = (uint)*(byte *)((int)psVar4 + 0x7fd);
    if (5 < uVar15) {
LAB_42014a59:
      uVar12 = 0;
      uVar10 = (uVar10 < 0x40) * uVar10 + (uint)(uVar10 >= 0x40) * 0x40;
      psVar6 = psVar4 + 0x37e;
      psVar7 = &frame.sStack_a6;
      do {
        if (uVar12 == 0) {
          psVar7 = psVar7 + 1;
          frame.local_a4[0] = *psVar6;
          psVar6 = psVar6 + 1;
          uVar12 = 1;
        }
        sVar3 = *psVar6;
        iVar14 = (uVar12 - 1 & 0xff) + 1;
        psVar9 = psVar7;
        uVar16 = uVar12;
        do {
          if (*psVar9 <= sVar3) goto LAB_42014a99;
          psVar9[1] = *psVar9;
          uVar16 = uVar16 - 1;
          psVar9 = psVar9 + -1;
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
        uVar16 = 0;
LAB_42014a99:
        frame.local_a4[uVar16] = *psVar6;
        uVar12 = uVar12 + 1;
        if (uVar10 == uVar12) goto LAB_42014ac0;
        psVar6 = psVar6 + 1;
        psVar7 = psVar7 + 1;
      } while( true );
    }
  }
  else {
    *(undefined1 *)(psVar4 + 0x37d) = 1;
LAB_42014c69:
    if ((*(byte *)(psVar4 + 0x3ff) & 0x80) == 0) goto LAB_42014b8a;
    uVar10 = (uint)*(byte *)(psVar4 + 0x3fe);
    if (7 < uVar10) goto LAB_42014a46;
  }
  if (!bVar2 && -1 < (int)uVar5) {
LAB_42014bd0:
    psVar8 = psVar8 + 99;
    uVar10 = uVar18 + 1;
    if (uVar18 + 1 == 5) goto LAB_42014bdd;
    goto LAB_4201488c;
  }
  goto LAB_420148fc;
LAB_42014ac0:
  sVar3 = *(short *)((int)frame.local_a4 + (uVar10 & 0xfffffffe));
  uVar10 = 0;
  psVar6 = psVar4 + 0x3be;
  psVar7 = &frame.sStack_a6;
  do {
    if (uVar10 == 0) {
      psVar7 = psVar7 + 1;
      frame.local_a4[0] = *psVar6;
      psVar6 = psVar6 + 1;
      uVar10 = 1;
    }
    sVar1 = *psVar6;
    iVar14 = (uVar10 - 1 & 0xff) + 1;
    psVar9 = psVar7;
    uVar12 = uVar10;
    do {
      if (*psVar9 <= sVar1) goto LAB_42014b0e;
      psVar9[1] = *psVar9;
      uVar12 = uVar12 - 1;
      psVar9 = psVar9 + -1;
      iVar14 = iVar14 + -1;
    } while (iVar14 != 0);
    uVar12 = 0;
LAB_42014b0e:
    frame.local_a4[uVar12] = *psVar6;
    uVar10 = uVar10 + 1;
    if (uVar10 == (uVar15 < 0x40) * uVar15 + (uint)(uVar15 >= 0x40) * 0x40) break;
    psVar6 = psVar6 + 1;
    psVar7 = psVar7 + 1;
  } while( true );
  iVar14 = (int)sVar3 - (int)frame.local_a4[uVar10 >> 1 & 0xff];
  if (7 < iVar14) {
    *(undefined1 *)(psVar4 + 0x3ff) = 1;
    goto LAB_42014b8a;
  }
  if (4 < iVar14) {
    if (bVar2 || (int)uVar5 < 0) {
      *(bool *)(psVar4 + 0x3ff) = iVar14 != 5;
    }
    else if ((*(byte *)(psVar4 + 0x3ff) & 0x80) != 0) goto LAB_42014bd0;
    goto LAB_42014b8a;
  }
LAB_420148fc:
  *(undefined1 *)(psVar4 + 0x3ff) = 0;
LAB_42014b8a:
  memset(psVar4 + param_1 * 0x86 + 0x1f0,0,0x10c);
  psVar8 = psVar4 + (uVar18 & 0xffff) * 99;
  *(char *)(psVar4 + param_1 * 0x86 + 0x1f0) = (char)uVar18;
  *param_2 = 1;
  goto LAB_42014cbb;
LAB_42014bdd:
  uVar10 = 0;
  psVar8 = psVar4;
  while( true ) {
    if (((-1 < *psVar8) && (*(byte *)(psVar8 + 1) == param_1)) &&
       (*(byte *)((int)psVar8 + 3) < 0x10)) {
      psVar8 = psVar4 + (uVar10 & 0xffff) * 99;
      goto LAB_42014cbb;
    }
    uVar10 = uVar10 + 1;
    psVar8 = psVar8 + 99;
    if (uVar18 == 0) break;
    uVar18 = uVar18 - 1;
  }
  if (-1 < (int)uVar5) {
    uVar10 = 1;
    if (uVar11 != 0xffffffff) {
      uVar10 = uVar5 >> 0x1f;
    }
    if (uVar10 == 0) {
      psVar8 = psVar4 + (uVar5 & 0xffff) * 99;
      memset(psVar8,0,0xc6);
      *psVar8 = (short)uVar11;
      *(char *)(psVar8 + 1) = (char)param_1;
      goto LAB_42014cbb;
    }
  }
  psVar8 = (short *)0x0;
LAB_42014cbb:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return psVar8;
}

/* Native entry 0x42014cd8. 0 conflicting call view(s).
 * SHA-256 2d31f4a74fe7ec05c7629da158f1a45cf792a29ab6f41b6e63925507b4472277 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42014cd8 FUN_42014cd8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42014cd8(int param_1, byte *param_2)
{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;

  iVar2 = DAT_3fcc3a08;
  iVar3 = param_1 * 0x10c + DAT_3fcc3a08;
  if (5 < *(byte *)(iVar3 + 0x3e1)) {
    if (*param_2 < 2) {
      pcVar4 = (char *)(iVar3 + (uint)*param_2 + 0x444);
      cVar1 = *pcVar4;
      if (cVar1 != '\0') {
        *pcVar4 = cVar1 + -1;
      }
    }
    if (param_2[1] < 2) {
      pcVar4 = (char *)(param_1 * 0x10c + iVar2 + (uint)param_2[1] + 0x4c8);
      cVar1 = *pcVar4;
      if (cVar1 != '\0') {
        *pcVar4 = cVar1 + -1;
      }
    }
  }
  return;
}

/* Native entry 0x42014d30. 0 conflicting call view(s).
 * SHA-256 b5f0c13db10ca2e2702441b91cad22b0afb76eb263c1652978b772cfc85c2eed */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42014d30 FUN_42014d30 */

/* WARNING: Removing unreachable block (ram,0x42014f8b) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42014d30(int param_1, uint param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xb0. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_ac[4];
      uint uStack_ac;
      byte pad_1_local_8c[28];
      char local_8c[22];
      ushort auStack_76[41];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  ulonglong uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  char *pcVar6;
  ushort *puVar7;
  ushort *puVar8;
  uint uVar9;
  char cVar10;
  ushort *puVar11;
  int iVar12;
  int iVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint uVar16;
  undefined1 uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  undefined1 *puVar25;
  ulonglong uVar26;

  iVar2 = DAT_3fcc3a08;
  uVar21 = (uint)*(byte *)(param_1 + 2);
  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  if ((uVar21 != 0) && (*(char *)(param_2 * 0x104 + DAT_3fcc3a08 + 0x6fa) == '\x01'))
  goto LAB_42015075;
  uVar18 = (uint)*(byte *)(param_1 + 3);
  uVar9 = (uint)*(byte *)(uVar21 * 0x10c + DAT_3fcc3a08 + 0x3e1);
  iVar4 = uVar21 * 0x10c + param_2 * 0x84;
  iVar24 = DAT_3fcc3a08 + iVar4 + 0x3e4;
  uVar19 = (uVar18 < 0x10) * uVar18 + (uint)(uVar18 >= 0x10) * 0x10;
  if (uVar9 == 0) {
    uVar9 = uVar19;
    if (uVar19 != 0) goto LAB_42014e13;
LAB_42014fba:
    uVar17 = 1;
    *(undefined2 *)(iVar2 + param_2 * 0x84 + uVar21 * 0x10c + 0x464) = 0;
  }
  else {
    iVar12 = (uVar9 < 0x18) * uVar9 + (uint)(uVar9 >= 0x18) * 0x18;
    iVar20 = 0;
    uVar9 = 0xff;
    iVar13 = 1;
    if (iVar12 != 0) {
      iVar13 = (iVar12 - 1U & 0xff) + 1;
    }
    do {
      iVar13 = iVar13 + -1;
      uVar15 = (uint)*(byte *)(iVar24 + iVar20);
      iVar20 = iVar20 + 1;
      if (uVar15 != 0) {
        uVar9 = (uVar9 < uVar15) * uVar9 + (uVar9 >= uVar15) * uVar15 & 0xff;
      }
    } while (iVar13 != 0);
    iVar20 = 0;
    pcVar6 = frame.local_8c;
    iVar13 = (iVar12 - 1U & 0xff) + 1;
    if (iVar12 == 0) {
      iVar13 = 1;
    }
    do {
      iVar13 = iVar13 + -1;
      cVar10 = -((uVar9 + 3 < (uint)*(byte *)(iVar24 + iVar20)) + -1);
      if (*(byte *)(iVar24 + iVar20) == 0) {
        cVar10 = '\0';
      }
      *pcVar6 = cVar10;
      iVar20 = iVar20 + 1;
      pcVar6 = pcVar6 + 1;
    } while (iVar13 != 0);
    uVar9 = uVar19 + iVar12;
LAB_42014e13:
    puVar14 = (undefined1 *)(DAT_3fcc3a08 + iVar4 + 0x447);
    puVar11 = (ushort *)(param_1 + (param_2 & 0xffff) * 0x20 + 0x86);
    iVar4 = DAT_3fcc3a08 + iVar4 + 0x414;
    uVar23 = 0;
    uVar15 = 0;
    puVar7 = puVar11;
    puVar25 = puVar14;
    do {
      if (uVar23 < uVar19) {
        *puVar25 = 0;
        uVar5 = *puVar7;
LAB_42014e7b:
        uVar3 = uVar15 + 1;
        if (uVar15 != 0) {
          puVar8 = frame.auStack_76 + uVar15;
          iVar13 = (uVar15 - 1 & 0xff) + 1;
          do {
            if (*puVar8 <= uVar5) goto LAB_42014eae;
            puVar8[1] = *puVar8;
            uVar15 = uVar15 - 1;
            puVar8 = puVar8 + -1;
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
        }
        uVar15 = 0;
LAB_42014eae:
        frame.auStack_76[uVar15 + 1] = uVar5;
        uVar15 = uVar3 & 0xff;
      }
      else {
        uVar3 = (int)puVar25 - (int)(puVar14 + uVar19) & 0xff;
        if ((*(byte *)(iVar24 + uVar3) != 0) && (frame.local_8c[uVar3] == '\0')) {
          uVar5 = (ushort)*(byte *)(iVar24 + uVar3) + *(short *)(uVar3 * 2 + iVar4);
          goto LAB_42014e7b;
        }
      }
      uVar23 = uVar23 + 1 & 0xff;
      puVar25 = puVar25 + 1;
      puVar7 = puVar7 + 1;
    } while (uVar23 != (uVar9 & 0xff));
    if (uVar15 == 0) goto LAB_42014fba;
    uVar9 = uVar15 * 2 - 2 >> 1;
    puVar8 = frame.auStack_76 + 1;
    iVar4 = 0;
    puVar7 = puVar8;
    while( true ) {
      uVar5 = *puVar7;
      puVar7 = puVar7 + 1;
      iVar4 = iVar4 + (uint)uVar5;
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
    }
    if (uVar15 == 1) goto LAB_42014fba;
    iVar13 = 0;
    iVar24 = 0;
    frame.uStack_ac = 0;
    uVar1 = 0;
    uVar3 = 0;
    uVar9 = uVar15 - 1;
    uVar23 = 1;
    do {
      uVar3 = uVar3 + *puVar8;
      if ((((uVar23 & 0xff) != 1) && (1 < (int)uVar9)) && (*puVar8 + 4 < (uint)puVar8[1])) {
        uVar16 = iVar4 - uVar3;
        iVar22 = uVar23 * uVar9;
        iVar20 = (int)((ulonglong)((longlong)iVar22 * 10) >> 0x20);
        iVar12 = ((iVar24 * uVar16 + (int)((ulonglong)uVar16 * (ulonglong)uVar23 >> 0x20)) -
                 (iVar13 * uVar3 + (int)((ulonglong)uVar3 * (ulonglong)uVar9 >> 0x20))) -
                 (uint)(uVar16 * uVar23 < uVar3 * uVar9);
        uVar16 = uVar16 * uVar23 - uVar3 * uVar9;
        if (((iVar20 <= iVar12) && ((iVar20 != iVar12 || ((uint)(iVar22 * 10) <= uVar16)))) &&
           (uVar26 = __udivdi3(uVar16 * uVar16,
                               iVar12 * uVar16 * 2 +
                               (int)((ulonglong)uVar16 * (ulonglong)uVar16 >> 0x20),iVar22,
                               iVar24 * uVar9 + iVar13 * uVar23 +
                               (int)((ulonglong)uVar23 * (ulonglong)uVar9 >> 0x20)), uVar1 < uVar26)
           ) {
          frame.uStack_ac = uVar23 & 0xff;
          uVar1 = uVar26;
        }
      }
      uVar16 = uVar23 + 1;
      puVar8 = puVar8 + 1;
      iVar24 = (uint)(uVar16 < uVar23) + iVar24;
      iVar13 = (uint)(uVar9 - 1 < uVar9) + iVar13 + -1;
      uVar9 = uVar9 - 1;
      uVar23 = uVar16;
    } while ((uVar16 & 0xff) < uVar15);
    if (frame.uStack_ac == 0) goto LAB_42014fba;
    uVar5 = frame.auStack_76[frame.uStack_ac + 1];
    *(ushort *)(iVar2 + param_2 * 0x84 + uVar21 * 0x10c + 0x464) = uVar5;
    iVar4 = 0;
    if (uVar18 != 0) {
      iVar24 = (uVar19 - 1 & 0xff) + 1;
      if (uVar19 == 0) {
        iVar24 = 1;
      }
      do {
        puVar14[iVar4] = -((*puVar11 < uVar5) + -1);
        iVar4 = iVar4 + 1;
        puVar11 = puVar11 + 1;
        iVar24 = iVar24 + -1;
      } while (iVar24 != 0);
    }
    uVar17 = 2;
  }
  *(undefined1 *)(iVar2 + param_2 * 0x84 + uVar21 * 0x10c + 0x446) = uVar17;
LAB_42015075:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42015090. 0 conflicting call view(s).
 * SHA-256 fed7962e30faef7de8a13426f0e3c61ee743494264aab4aa26a988849ba87bbe */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42015090 FUN_42015090 */

/* WARNING: Removing unreachable block (ram,0x42015cb7) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

ushort fw_sub_42015090(short *param_1, undefined4 param_2, int param_3, int param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x2e0. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_pbStack_2dc[4];
      byte *pbStack_2dc;
      byte pad_1_uStack_2c0[24];
      uint uStack_2c0;
      uint uStack_2bc;
      uint uStack_2b8;
      byte pad_1_puStack_2b0[4];
      ushort *puStack_2b0;
      byte pad_1_psStack_28c[32];
      short *psStack_28c;
      byte pad_1_local_244[68];
      byte local_244[24];
      byte abStack_22c[24];
      ushort local_214[16];
      ushort local_1f4[16];
      ushort local_1d4[24];
      byte local_1a4[15];
      byte abStack_195[63];
      byte abStack_156[66];
      byte local_114[62];
      byte abStack_d6[80];
      byte abStack_86[12];
      ushort uStack_7a;
      undefined1 uStack_78;
      undefined1 auStack_77[83];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  byte bVar2;
  short sVar3;
  ushort uVar4;
  bool bVar5;
  bool bVar6;
  ulonglong uVar7;
  char cVar8;
  byte bVar9;
  size_t __n;
  ushort *puVar10;
  int iVar11;
  int iVar12;
  ushort uVar13;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  char *pcVar17;
  uint uVar18;
  size_t sVar19;
  short sVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  byte *pbVar26;
  byte bVar27;
  short *psVar28;
  uint uVar29;
  ushort *puVar30;
  uint uVar31;
  byte *pbVar32;
  byte *pbVar33;
  byte bVar34;
  ushort uVar35;
  uint uVar36;
  int iVar37;
  uint uVar38;
  byte *pbVar39;
  int iVar40;
  byte *pbVar41;
  byte *pbVar42;
  ushort uVar43;
  int iVar44;
  uint uVar45;
  byte bVar46;
  ushort uVar47;
  int iVar48;
  int iVar49;
  uint uVar50;
  ulonglong uVar51;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  uVar50 = 0;
  fw_xPortEnterCriticalTimeout(&DAT_3fca6138,0xffffffff);
  psVar28 = &DAT_3fcc3848;
  frame.psStack_28c = &DAT_3fcc3848;
  iVar49 = 0;
  do {
    sVar20 = *psVar28;
    bVar5 = iVar49 != 3;
    bVar6 = bVar5 && sVar20 != 0;
    uVar43 = (ushort)bVar6;
    psVar28 = psVar28 + 0x38;
    iVar49 = iVar49 + 1;
  } while (bVar5 && sVar20 != 0);
  uVar50 = uVar50 & 0xffffcfff;
  fw_vPortExitCritical(&DAT_3fca6138);
  iVar49 = DAT_3fcc3a08;
  if (sVar20 != 0) {
LAB_420163ac:
    memw();
    memw();
    if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
      fw___stack_chk_fail();
    }
    return uVar43;
  }
  uVar29 = (uint)*(byte *)(param_1 + 1);
  iVar44 = (int)*param_1;
  uVar21 = (uint)*(char *)(uVar29 * 0x10c + DAT_3fcc3a08 + 0x3e0);
  if ((-1 < (int)uVar21) && (param_1 == (short *)((uVar21 & 0xffff) * 0xc6 + DAT_3fcc3a08))) {
    frame.puStack_2b0 = (ushort *)(uVar29 * 0x10c + DAT_3fcc3a08 + 0x414);
    pcVar17 = (char *)(uVar29 * 0x10c + DAT_3fcc3a08 + 0x446);
    if (*(short *)(iVar44 * 0x28 + DAT_3fcc3a08 + 0x80e) == 0) goto LAB_42015185;
    iVar11 = 2;
    uVar13 = uVar43;
LAB_420151b2:
    uVar50 = uVar50 & 0xffffcfff;
    fw_sub_42014d30(param_1,uVar13);
    uVar21 = (uint)*(byte *)((int)param_1 + 3);
    if (uVar21 != 0) {
      iVar22 = (int)param_1 + iVar11;
      puVar30 = frame.local_1f4;
      uVar31 = 0;
      do {
        uVar18 = (uint)*(byte *)(iVar22 + 6);
        if ((char)*(byte *)(iVar22 + 6) < '\0') {
          uVar14 = 0x800000;
          uVar36 = 0;
          if (uVar18 != 0x80) {
            uVar25 = (-(uVar18 - 0x80) ^ 0xffffffff) & 0xff;
            while( true ) {
              uVar18 = uVar36 * 0x112b9 + (int)((ulonglong)uVar14 * 0x112b9 >> 0x20);
              uVar14 = (uint)(CONCAT44(uVar18,uVar14 * 0x112b9) >> 0x10);
              uVar36 = uVar18 >> 0x10;
              if (uVar25 == 0 || (bool)((byte)(uVar50 >> 4) & 1)) break;
              uVar25 = uVar25 - 1;
            }
          }
        }
        *puVar30 = (ushort)uVar18;
        uVar31 = uVar31 + 1 & 0xff;
        iVar22 = iVar22 + 7;
        puVar30 = puVar30 + 1;
      } while ((uVar31 < uVar21) && (uVar31 != 0x10));
    }
    iVar22 = 0;
    uVar18 = (uint)*(byte *)(iVar49 + uVar29 * 0x10c + 0x3e1);
    cVar1 = *pcVar17;
    uVar4 = *(ushort *)(pcVar17 + 0x1e);
    uVar31 = 0xff;
    iVar48 = (uVar18 < 0x18) * uVar18 + (uint)(uVar18 >= 0x18) * 0x18;
    if (uVar18 == 0) {
      frame.uStack_2c0 = 0xff;
    }
    else {
      iVar23 = 1;
      if (iVar48 != 0) {
        iVar23 = (iVar48 - 1U & 0xff) + 1;
      }
      do {
        uVar36 = (uint)*(byte *)((int)frame.puStack_2b0 + iVar22 + -0x30);
        iVar22 = iVar22 + 1;
        if (uVar36 != 0) {
          uVar31 = (uVar36 < uVar31) * uVar36 + (uVar36 >= uVar31) * uVar31 & 0xff;
        }
        iVar23 = iVar23 + -1;
      } while (iVar23 != 0);
      pbVar26 = frame.local_244;
      iVar23 = 0;
      iVar22 = (iVar48 - 1U & 0xff) + 1;
      if (iVar48 == 0) {
        iVar22 = 1;
      }
      do {
        iVar22 = iVar22 + -1;
        uVar36 = (uint)*(byte *)((int)frame.puStack_2b0 + iVar23 + -0x30);
        iVar23 = iVar23 + 1;
        bVar27 = -((uVar31 + 3 < uVar36) + -1);
        if (uVar36 == 0) {
          bVar27 = bVar6;
        }
        *pbVar26 = bVar27;
        pbVar26 = pbVar26 + 1;
      } while (iVar22 != 0 && !(bool)((byte)(uVar50 >> 4) & 1));
      frame.uStack_2c0 = 0xff;
      iVar23 = 0;
      iVar22 = (iVar48 - 1U & 0xff) + 1;
      if (iVar48 == 0) {
        iVar22 = 1;
      }
      do {
        iVar22 = iVar22 + -1;
        uVar31 = (uint)*(byte *)((int)frame.puStack_2b0 + iVar23 + -0x30);
        iVar23 = iVar23 + 1;
        if (uVar31 != 0) {
          frame.uStack_2c0 = (uVar31 < frame.uStack_2c0) * uVar31 + (uVar31 >= frame.uStack_2c0) * frame.uStack_2c0 & 0xff;
        }
      } while (iVar22 != 0 && !(bool)((byte)(uVar50 >> 4) & 1));
    }
    frame.pbStack_2dc = frame.abStack_86 + 2;
    if (cVar1 != '\0') {
      cVar8 = '\0';
      sVar20 = (uVar13 ^ 1) * 8;
      iVar22 = (uVar21 < 0x10) * uVar21 + (uint)(uVar21 >= 0x10) * 0x10;
      bVar5 = frame.uStack_2c0 != 0xff && frame.uStack_2c0 < uVar4;
      do {
        if (uVar21 == 0) {
          if (uVar18 == 0) goto LAB_420163ea;
          uVar36 = 0;
          uVar47 = uVar43;
LAB_420153c3:
          iVar12 = 0;
          pbVar26 = frame.local_244;
          uVar31 = 0;
          iVar23 = (iVar48 - 1U & 0xff) + 1;
          puVar30 = frame.puStack_2b0;
          if (iVar48 == 0) {
            iVar23 = 1;
          }
          do {
            iVar23 = iVar23 + -1;
            uVar14 = (uint)*(byte *)((int)frame.puStack_2b0 + iVar12 + -0x30);
            if (uVar14 != 0) {
              if (cVar1 == '\x01') {
                bVar27 = *pbVar26;
                uVar35 = *puVar30;
LAB_4201542e:
                frame.abStack_22c[uVar31] = bVar27;
                frame.local_1d4[uVar31] = uVar35;
                uVar31 = uVar31 + 1 & 0xff;
              }
              else if (*(char *)((int)frame.puStack_2b0 + iVar12 + -0x18) == cVar8) {
                bVar27 = *pbVar26;
                uVar35 = *puVar30;
                if (((cVar8 != '\0') || (bVar27 != 0)) || (uVar35 + uVar14 + 3 < (uint)uVar4))
                goto LAB_4201542e;
              }
            }
            iVar12 = iVar12 + 1;
            puVar30 = puVar30 + 1;
            pbVar26 = pbVar26 + 1;
          } while (iVar23 != 0 && !(bool)((byte)(uVar50 >> 4) & 1));
          if ((2 < uVar31) || (uVar47 == 0)) {
            if ((2 < uVar31 && uVar36 != 0) &&
               (((uVar31 - 1 & 0xff) < 0x40 && ((uVar36 - 1 & 0xff) < 0x20)))) {
              pbVar33 = frame.abStack_195 + 1;
              uVar14 = uVar31 - 1 & 0xff;
              uVar31 = 0;
              pbVar26 = pbVar33;
              while( true ) {
                *pbVar26 = (byte)uVar31;
                pbVar26 = pbVar26 + 1;
                uVar25 = uVar31 + 1 & 0xff;
                if (uVar14 == 0 || (bool)((byte)(uVar50 >> 4) & 1)) break;
                uVar14 = uVar14 - 1;
                uVar31 = uVar25;
              }
              uVar14 = 0;
              pbVar26 = pbVar33;
              if (uVar25 != 1) {
                do {
                  iVar23 = uVar14 + 1;
                  pbVar39 = pbVar26;
                  do {
                    bVar27 = pbVar39[1];
                    if (frame.local_1d4[*pbVar39] <= frame.local_1d4[bVar27]) break;
                    pbVar39[1] = *pbVar39;
                    *pbVar39 = bVar27;
                    pbVar39 = pbVar39 + -1;
                    iVar23 = iVar23 + -1;
                  } while (iVar23 != 0);
                  uVar14 = uVar14 + 1;
                  pbVar26 = pbVar26 + 1;
                } while (uVar14 != uVar31);
              }
              uVar15 = 0;
              uVar14 = 0;
              bVar27 = 0;
              do {
                bVar34 = frame.abStack_22c[*pbVar33];
                uVar45 = uVar14 + 1;
                frame.abStack_d6[uVar15 + 2] = (byte)uVar14;
                uVar14 = uVar45 & 0xff;
                frame.pbStack_2dc[uVar15] = (byte)uVar45;
                frame.abStack_156[uVar15 + 2] = bVar34;
                uVar15 = uVar15 + 1 & 0xff;
                bVar27 = bVar34 | bVar27;
                if (1 < uVar15) {
                  uVar45 = (uint)frame.abStack_d6[uVar15 + 1];
                  pbVar42 = frame.abStack_156 + uVar15;
                  pbVar39 = frame.abStack_86 + uVar15;
                  pbVar26 = frame.abStack_d6 + uVar15;
                  iVar23 = (uVar15 - 2 & 0xff) + 1;
                  do {
                    iVar12 = pbVar39[1] - uVar45;
                    uVar45 = (uint)*pbVar26;
                    bVar34 = *pbVar42;
                    bVar46 = pbVar42[1];
                    if (iVar12 * (uint)bVar34 <= (*pbVar39 - uVar45) * (uint)bVar46) break;
                    *pbVar39 = pbVar39[1];
                    *pbVar42 = bVar34 + bVar46;
                    uVar15 = uVar15 - 1 & 0xff;
                    pbVar42 = pbVar42 + -1;
                    pbVar39 = pbVar39 + -1;
                    pbVar26 = pbVar26 + -1;
                    iVar23 = iVar23 + -1;
                  } while (iVar23 != 0);
                }
                pbVar33 = pbVar33 + 1;
              } while ((uVar31 + 1 & 0xff) != uVar14);
              if (bVar27 != 0) {
                uVar31 = 1;
                if (3 < uVar25) {
                  uVar31 = uVar25 >> 2;
                }
                if (1 < uVar15) {
                  pbVar39 = frame.abStack_d6 + uVar15;
                  pbVar33 = frame.abStack_86 + uVar15;
                  pbVar26 = frame.abStack_156 + uVar15;
                  iVar23 = (uVar15 - 2 & 0xff) + 1;
                  do {
                    bVar27 = *pbVar26;
                    uVar14 = (uint)pbVar33[1] - (uint)pbVar39[1];
                    bVar34 = pbVar26[1];
                    if (((int)uVar31 <= (int)uVar14) &&
                       ((uint)bVar27 * (uVar14 & 0xffff) <=
                        ((uint)*pbVar33 - (uint)*pbVar39) * (uint)bVar34)) break;
                    *pbVar33 = pbVar33[1];
                    *pbVar26 = bVar27 + bVar34;
                    uVar15 = uVar15 - 1 & 0xff;
                    pbVar33 = pbVar33 + -1;
                    pbVar39 = pbVar39 + -1;
                    pbVar26 = pbVar26 + -1;
                    iVar23 = iVar23 + -1;
                  } while (iVar23 != 0);
                }
                pbVar33 = frame.local_114;
                bVar27 = 0;
                iVar23 = (uVar36 - 1 & 0xff) + 1;
                pbVar26 = pbVar33;
                do {
                  *pbVar26 = bVar27;
                  bVar27 = bVar27 + 1;
                  pbVar26 = pbVar26 + 1;
                  iVar23 = iVar23 + -1;
                } while (iVar23 != 0);
                uVar31 = 0;
                pbVar26 = pbVar33;
                if (uVar36 != 1) {
                  do {
                    iVar23 = uVar31 + 1;
                    pbVar39 = pbVar26;
                    do {
                      bVar27 = pbVar39[1];
                      if (frame.local_214[*pbVar39] <= frame.local_214[bVar27]) break;
                      pbVar39[1] = *pbVar39;
                      *pbVar39 = bVar27;
                      pbVar39 = pbVar39 + -1;
                      iVar23 = iVar23 + -1;
                    } while (iVar23 != 0);
                    uVar31 = uVar31 + 1;
                    pbVar26 = pbVar26 + 1;
                  } while ((uVar36 - 1 & 0xff) != uVar31);
                }
                iVar23 = uVar36 * 2;
                iVar12 = iVar23 + 1;
                if (uVar15 == 0) {
                  iVar24 = 1;
                  do {
                    if (iVar12 == iVar24 + 2) break;
                    iVar24 = iVar24 + 4;
                  } while (iVar12 != iVar24);
                }
                else {
                  uVar31 = (uint)frame.abStack_195[1];
                  iVar24 = 1;
LAB_42015835:
                  do {
                    pbVar39 = frame.abStack_156 + 2;
                    pbVar42 = frame.abStack_d6 + 2;
                    uVar36 = 0;
                    pbVar26 = frame.pbStack_2dc;
                    do {
                      if (((uint)*pbVar26 - (uint)*pbVar42) * iVar24 <= (uint)*pbVar39 * iVar23) {
                        if (uVar15 != uVar36) {
                          uVar36 = (uint)frame.abStack_d6[uVar36 + 2];
                          if (uVar36 == 0) {
                            uVar47 = frame.local_1d4[uVar31];
                          }
                          else {
                            uVar47 = (ushort)((uint)frame.local_1d4[frame.abStack_195[uVar36]] +
                                              (uint)frame.local_1d4[frame.abStack_195[uVar36 + 1]] >> 1);
                          }
                          frame.local_214[*pbVar33] = sVar20 + uVar47;
                        }
                        iVar24 = iVar24 + 2;
                        if (iVar12 == iVar24) goto LAB_4201585c;
                        pbVar33 = pbVar33 + 1;
                        goto LAB_42015835;
                      }
                      uVar36 = uVar36 + 1 & 0xff;
                      pbVar39 = pbVar39 + 1;
                      pbVar26 = pbVar26 + 1;
                      pbVar42 = pbVar42 + 1;
                    } while (uVar36 != uVar15);
                    iVar24 = iVar24 + 2;
                    pbVar33 = pbVar33 + 1;
                  } while (iVar12 != iVar24);
                }
LAB_4201585c:
                uVar31 = iVar23 - 2U >> 1;
                pbVar26 = frame.local_1a4;
                puVar30 = frame.local_214;
                while( true ) {
                  frame.local_1f4[*pbVar26] = *puVar30;
                  pbVar26 = pbVar26 + 1;
                  puVar30 = puVar30 + 1;
                  if (uVar31 == 0 || (bool)((byte)(uVar50 >> 4) & 1)) break;
                  uVar31 = uVar31 - 1;
                }
              }
            }
          }
          else if ((cVar8 != '\0') && (bVar5)) goto LAB_420154a8;
        }
        else {
          while( true ) {
            while( true ) {
              iVar12 = 0;
              puVar30 = frame.local_1f4;
              iVar23 = (iVar22 - 1U & 0xff) + 1;
              uVar31 = 0;
              if (iVar22 == 0) {
                iVar23 = 1;
              }
              do {
                iVar23 = iVar23 + -1;
                uVar36 = uVar31;
                if (*(char *)((int)frame.puStack_2b0 + iVar12 + 0x33) == cVar8) {
                  uVar47 = *puVar30;
                  frame.local_1a4[uVar31] = (byte)iVar12;
                  uVar36 = uVar31 + 1 & 0xff;
                  frame.local_214[uVar31] = uVar47;
                }
                iVar12 = iVar12 + 1;
                puVar30 = puVar30 + 1;
                uVar31 = uVar36;
              } while (iVar23 != 0 && !(bool)((byte)(uVar50 >> 4) & 1));
              if (uVar18 != 0) {
                uVar47 = (ushort)(uVar36 != 0);
                goto LAB_420153c3;
              }
              if (uVar36 != 0) break;
              cVar8 = cVar8 + '\x01';
              if (cVar1 == cVar8) goto LAB_420158d4;
            }
            if ((cVar8 != '\0') && (bVar5)) break;
            cVar8 = cVar8 + '\x01';
            if (cVar1 == cVar8) goto LAB_420158bd;
          }
LAB_420154a8:
          pbVar26 = frame.local_1a4;
          iVar23 = (uVar36 - 1 & 0xff) + 1;
          if (uVar36 == 0) {
            iVar23 = 1;
          }
          do {
            iVar23 = iVar23 + -1;
            bVar27 = *pbVar26;
            pbVar26 = pbVar26 + 1;
            frame.local_1f4[bVar27] = (uVar4 + sVar20) - (short)frame.uStack_2c0;
          } while (iVar23 != 0 && !(bool)((byte)(uVar50 >> 4) & 1));
        }
        cVar8 = cVar8 + '\x01';
      } while (cVar1 != cVar8);
    }
LAB_420158bd:
    if (uVar21 != 0) {
LAB_420158d4:
      puVar30 = frame.local_1f4;
      iVar11 = (int)param_1 + iVar11;
      bVar27 = 0;
      do {
        uVar21 = (uint)*puVar30;
        uVar18 = 0x80;
        uVar31 = 0x80;
        if (0x7f < uVar21) {
          while( true ) {
            uVar15 = uVar18 + 1 & 0xff;
            uVar25 = (-(uVar15 - 0x80) ^ 0xffffffff) & 0xff;
            uVar14 = 0x800000;
            uVar36 = 0;
            while( true ) {
              uVar45 = uVar36 * 0x112b9 + (int)((ulonglong)uVar14 * 0x112b9 >> 0x20);
              uVar14 = (uint)(CONCAT44(uVar45,uVar14 * 0x112b9) >> 0x10);
              uVar36 = uVar45 >> 0x10;
              if (uVar25 == 0 || (bool)((byte)(uVar50 >> 4) & 1)) break;
              uVar25 = uVar25 - 1;
            }
            if (uVar21 < uVar45) {
              iVar22 = uVar21 - uVar31;
              uVar21 = uVar15;
              if ((-1 < iVar22) && ((uint)(iVar22 * 2) < uVar45 - uVar31)) {
                uVar21 = uVar18;
              }
              goto LAB_420159a1;
            }
            if (uVar15 == 0xff) break;
            uVar25 = (-((uVar18 + 1 & 0xff) - 0x80) ^ 0xffffffff) & 0xff;
            uVar14 = 0x800000;
            uVar18 = 0x80;
            uVar36 = 0;
            while( true ) {
              uVar31 = uVar36 * 0x112b9 + (int)((ulonglong)uVar14 * 0x112b9 >> 0x20);
              uVar14 = (uint)(CONCAT44(uVar31,uVar14 * 0x112b9) >> 0x10);
              uVar36 = uVar31 >> 0x10;
              uVar18 = uVar18 + 1;
              if (uVar25 == 0 || (bool)((byte)(uVar50 >> 4) & 1)) break;
              uVar25 = uVar25 - 1;
            }
          }
          uVar21 = uVar15;
        }
LAB_420159a1:
        *(char *)(iVar11 + 6) = (char)uVar21;
        bVar27 = bVar27 + 1;
        puVar30 = puVar30 + 1;
        iVar11 = iVar11 + 7;
      } while ((bVar27 < *(byte *)((int)param_1 + 3)) && (bVar27 != 0x10));
    }
    goto LAB_420158c9;
  }
  bVar5 = false;
LAB_420159e9:
  frame.pbStack_2dc = frame.abStack_86 + 2;
  bVar27 = *(byte *)(iVar44 * 0x28 + iVar49 + 0x80b);
  uVar31 = (uint)bVar27;
  uVar29 = uVar31 & 1;
  uVar21 = (uVar31 & 2) >> 1;
  iVar22 = uVar29 + 2 + uVar21 + ((uVar31 & 4) >> 2);
  frame.uStack_2c0 = uVar31 & 7;
  iVar48 = 0;
  iVar11 = DAT_3fcc3a08;
  do {
    if (iVar48 == 0) goto LAB_42015a5c;
    while( true ) {
      if ((frame.uStack_2c0 & (byte)(&DAT_3c046de0)[iVar48]) == 0) goto LAB_420161fa;
LAB_42015a5c:
      uVar36 = (uint)*(byte *)((int)param_1 + 3);
      sVar19 = (uVar36 < 0x10) * uVar36 + (uint)(uVar36 >= 0x10) * 0x10;
      uVar18 = (uint)(iVar48 == 3);
      if ((!bVar5) ||
         (uVar14 = (uint)*(byte *)(param_1 + 1),
         *(char *)(iVar11 + uVar18 * 0x84 + uVar14 * 0x10c + 0x446) == '\0')) break;
      iVar23 = *param_1 * 0x28 + iVar11;
      if (iVar48 == 3) {
        sVar20 = *(short *)(iVar23 + 0x810);
      }
      else {
        sVar20 = *(short *)(iVar23 + 0x80e);
      }
      if (sVar20 == 0) break;
      iVar23 = 0x84;
      if (uVar18 == 0) {
        iVar23 = 0;
      }
      uVar50 = uVar50 & 0xffffcfff;
      memcpy(frame.local_114,(void *)(iVar11 + uVar14 * 0x10c + 0x447 + iVar23),0x10);
      bVar34 = *(byte *)(iVar11 + uVar18 * 0x84 + uVar14 * 0x10c + 0x446);
      if (uVar36 != 0) goto LAB_42015d52;
      uVar18 = (uint)*(byte *)(param_1 + 1);
      if (iVar48 != 0) {
        if (bVar34 == 0) goto LAB_420161d3;
        goto LAB_42015da4;
      }
      if (bVar34 != 0) goto LAB_42015dc6;
      iVar48 = 1;
      iVar11 = DAT_3fcc3a08;
    }
    uVar50 = uVar50 & 0xffffcfff;
    memset(frame.local_114,0,0x10);
    uVar14 = (uint)*(byte *)((int)param_1 + 3);
    if (uVar14 == 0) goto LAB_42015ce6;
    __n = (uVar14 < 0x10) * uVar14 + (uint)(uVar14 >= 0x10) * 0x10;
    uVar50 = uVar50 & 0xffffcfff;
    memset(frame.local_114,0,__n);
    iVar11 = (__n - 1 & 0xff) + 1;
    bVar34 = 0;
    pbVar26 = frame.pbStack_2dc;
    if (__n == 0) {
      iVar11 = 1;
    }
    do {
      iVar11 = iVar11 + -1;
      *pbVar26 = bVar34;
      bVar34 = bVar34 + 1;
      pbVar26 = pbVar26 + 1;
    } while (iVar11 != 0 && !(bool)((byte)(uVar50 >> 4) & 1));
    uVar25 = 1;
    pbVar26 = frame.pbStack_2dc;
    if (uVar14 != 1) {
      do {
        pbVar39 = pbVar26 + 1;
        pbVar33 = pbVar26 + ((uint)frame.pbStack_2dc ^ 0xffffffff) + 2;
        do {
          bVar34 = pbVar26[1];
          if ((ushort)param_1[uVar18 * 0x10 + *pbVar26 + 0x43] <=
              (ushort)param_1[uVar18 * 0x10 + bVar34 + 0x43]) break;
          pbVar26[1] = *pbVar26;
          *pbVar26 = bVar34;
          pbVar26 = pbVar26 + -1;
          pbVar33 = pbVar33 + -1;
        } while (pbVar33 != (byte *)0x0);
        uVar25 = uVar25 + 1 & 0xff;
        pbVar26 = pbVar39;
      } while (uVar25 < __n);
    }
    puVar10 = frame.local_1d4;
    iVar11 = (__n - 1 & 0xff) + 1;
    puVar30 = puVar10;
    pbVar26 = frame.pbStack_2dc;
    if (__n == 0) {
      iVar11 = 1;
    }
    do {
      iVar11 = iVar11 + -1;
      bVar34 = *pbVar26;
      pbVar26 = pbVar26 + 1;
      *puVar30 = param_1[uVar18 * 0x10 + bVar34 + 0x43];
      puVar30 = puVar30 + 1;
    } while (iVar11 != 0 && !(bool)((byte)(uVar50 >> 4) & 1));
    iVar23 = 0;
    iVar11 = (__n - 1 & 0xff) + 1;
    puVar30 = puVar10;
    if (__n == 0) {
      iVar11 = 1;
    }
    do {
      iVar11 = iVar11 + -1;
      uVar43 = *puVar30;
      puVar30 = puVar30 + 1;
      iVar23 = iVar23 + (uint)uVar43;
    } while (iVar11 != 0 && !(bool)((byte)(uVar50 >> 4) & 1));
    if (uVar14 == 1) {
LAB_42015ce6:
      bVar34 = 1;
    }
    else {
      iVar12 = 0;
      frame.uStack_2bc = 0;
      uVar7 = 0;
      uVar25 = 0;
      iVar11 = 0;
      uVar18 = __n - 1;
      uVar14 = 1;
      do {
        uVar25 = uVar25 + *puVar10;
        if ((((uVar14 & 0xff) != 1) && (1 < (int)uVar18)) && (*puVar10 + 4 < (uint)puVar10[1])) {
          uVar15 = iVar23 - uVar25;
          iVar40 = uVar14 * uVar18;
          iVar37 = (int)((ulonglong)((longlong)iVar40 * 10) >> 0x20);
          iVar24 = ((iVar11 * uVar15 + (int)((ulonglong)uVar15 * (ulonglong)uVar14 >> 0x20)) -
                   (iVar12 * uVar25 + (int)((ulonglong)uVar25 * (ulonglong)uVar18 >> 0x20))) -
                   (uint)(uVar15 * uVar14 < uVar25 * uVar18);
          uVar15 = uVar15 * uVar14 - uVar25 * uVar18;
          if ((iVar37 <= iVar24) && ((iVar37 != iVar24 || ((uint)(iVar40 * 10) <= uVar15)))) {
            uVar50 = uVar50 & 0xffffcfff;
            uVar51 = __udivdi3(uVar15 * uVar15,
                               iVar24 * uVar15 * 2 +
                               (int)((ulonglong)uVar15 * (ulonglong)uVar15 >> 0x20),iVar40,
                               iVar12 * uVar14 + iVar11 * uVar18 +
                               (int)((ulonglong)uVar18 * (ulonglong)uVar14 >> 0x20));
            if (uVar7 < uVar51) {
              frame.uStack_2bc = uVar14 & 0xff;
              uVar7 = uVar51;
            }
          }
        }
        uVar15 = uVar14 + 1;
        puVar10 = puVar10 + 1;
        iVar11 = (uint)(uVar15 < uVar14) + iVar11;
        iVar12 = (uint)(uVar18 - 1 < uVar18) + iVar12 + -1;
        uVar18 = uVar18 - 1;
        uVar14 = uVar15;
      } while ((uVar15 & 0xff) < __n);
      if (frame.uStack_2bc == 0) goto LAB_42015ce6;
      if (frame.uStack_2bc < __n) {
        pbVar33 = frame.pbStack_2dc + frame.uStack_2bc;
        pbVar26 = frame.pbStack_2dc + ((((__n - 1) - frame.uStack_2bc & 0xff) + frame.uStack_2bc) - (int)pbVar33);
        while( true ) {
          bVar34 = *pbVar33;
          pbVar33 = pbVar33 + 1;
          frame.local_114[bVar34] = 1;
          if (pbVar26 == (byte *)0x0 || (bool)((byte)(uVar50 >> 4) & 1)) break;
          pbVar26 = pbVar26 + -1;
        }
      }
      bVar34 = 2;
    }
    if (uVar36 == 0) {
      uVar18 = (uint)*(byte *)(param_1 + 1);
      if (iVar48 == 0) {
LAB_42015dc6:
        sVar20 = *(short *)(iVar49 + (iVar44 * 0x14 + uVar18) * 2 + 0x822);
        sVar3 = *(short *)(iVar49 + (iVar44 * 5 + uVar18) * 8 + 0x812);
LAB_42015ff9:
        frame.uStack_2bc = (uint)sVar20;
        frame.uStack_2b8 = (uint)sVar3;
        if ((int)frame.uStack_2b8 < 0) {
          bVar46 = 0;
          if ((int)frame.uStack_2bc < 0) goto LAB_4201614c;
          bVar46 = 0;
          bVar9 = 1;
          uVar18 = frame.uStack_2bc;
          if (uVar36 != 0) goto LAB_4201617c;
        }
        else {
          bVar46 = 0;
          while (bVar9 = 0, uVar18 = frame.uStack_2b8, uVar36 != 0) {
LAB_4201617c:
LAB_4201602d:
            pbVar32 = frame.local_114;
            pbVar42 = frame.abStack_156 + 2;
            pbVar41 = frame.abStack_d6 + 2;
            uVar25 = 0;
            uVar14 = 0;
            pbVar26 = pbVar32;
            pbVar33 = pbVar41;
            pbVar39 = pbVar42;
            do {
              uVar15 = uVar14;
              if ((*pbVar26 == bVar46) && (*pbVar33 == bVar9)) {
                uVar15 = uVar14 + 1 & 0xff;
                if (uVar14 != 0) {
                  bVar2 = *pbVar39;
                  pbVar16 = frame.abStack_86 + uVar14 + 1;
                  iVar11 = (uVar14 - 1 & 0xff) + 1;
                  do {
                    if (*pbVar16 <= bVar2) goto LAB_420160bc;
                    pbVar16[1] = *pbVar16;
                    uVar14 = uVar14 - 1;
                    pbVar16 = pbVar16 + -1;
                    iVar11 = iVar11 + -1;
                  } while (iVar11 != 0);
                }
                uVar14 = 0;
LAB_420160bc:
                frame.pbStack_2dc[uVar14] = *pbVar39;
              }
              uVar25 = uVar25 + 1 & 0xff;
              pbVar26 = pbVar26 + 1;
              pbVar39 = pbVar39 + 1;
              pbVar33 = pbVar33 + 1;
              uVar14 = uVar15;
            } while (uVar25 < sVar19);
            if (uVar15 != 0) {
              uVar14 = (uint)frame.pbStack_2dc[uVar15 >> 1];
              uVar25 = uVar18 & 0xff;
              if (uVar25 < uVar14) {
                uVar45 = uVar14 - uVar25;
              }
              else {
                uVar45 = uVar25 - uVar14;
              }
              uVar38 = 1;
              if (-1 < (char)((uVar14 < uVar25) * (char)uVar18 +
                             (uVar14 >= uVar25) * frame.pbStack_2dc[uVar15 >> 1])) {
                uVar38 = 4;
              }
              if ((uVar45 & 0xff) <= uVar38) {
                iVar11 = (sVar19 - 1 & 0xff) + 1;
                if (sVar19 == 0) {
                  iVar11 = 1;
                }
                do {
                  iVar11 = iVar11 + -1;
                  if ((*pbVar32 == bVar46) && (*pbVar41 == bVar9)) {
                    *pbVar42 = bVar9 ^ 0xff;
                  }
                  pbVar32 = pbVar32 + 1;
                  pbVar41 = pbVar41 + 1;
                  pbVar42 = pbVar42 + 1;
                } while (iVar11 != 0 && !(bool)((byte)(uVar50 >> 4) & 1));
              }
            }
            if (bVar9 == 1) {
              bVar46 = bVar46 + 1;
              if (bVar34 == bVar46) goto LAB_420161ea;
              if ((int)frame.uStack_2b8 < 0) {
                if ((int)frame.uStack_2bc < 0) goto LAB_4201614c;
                uVar18 = frame.uStack_2bc;
              }
              else {
                bVar9 = 0;
                uVar18 = frame.uStack_2b8;
              }
              goto LAB_4201602d;
            }
            if (-1 < (int)frame.uStack_2bc) {
              bVar9 = 1;
              uVar18 = frame.uStack_2bc;
              goto LAB_4201602d;
            }
LAB_4201614c:
            do {
              bVar46 = bVar46 + 1;
              if (bVar34 == bVar46) goto LAB_420161ea;
            } while ((int)frame.uStack_2b8 < 0);
          }
          do {
            bVar46 = bVar46 + 1;
          } while (bVar34 != bVar46);
        }
      }
      else {
LAB_42015da4:
        sVar20 = *(short *)(iVar49 + (uVar18 * 4 + iVar44 * 0x14 + iVar48) * 2 + 0x812);
LAB_42015e57:
        bVar46 = 0;
        uVar18 = (int)sVar20 & 0xff;
        do {
          if ((-1 < sVar20) && (uVar36 != 0)) {
            pbVar32 = frame.local_114;
            pbVar42 = frame.abStack_156 + 2;
            pbVar41 = frame.abStack_d6 + 2;
            uVar25 = 0;
            pbVar26 = pbVar42;
            uVar14 = 0;
            pbVar33 = pbVar32;
            pbVar39 = pbVar41;
            do {
              uVar15 = uVar14;
              if ((*pbVar33 == bVar46) && (*pbVar39 == 0)) {
                uVar15 = uVar14 + 1 & 0xff;
                if (uVar14 != 0) {
                  bVar9 = *pbVar26;
                  pbVar16 = frame.abStack_86 + uVar14 + 1;
                  iVar11 = (uVar14 - 1 & 0xff) + 1;
                  do {
                    if (*pbVar16 <= bVar9) goto LAB_42015ef3;
                    pbVar16[1] = *pbVar16;
                    uVar14 = uVar14 - 1;
                    pbVar16 = pbVar16 + -1;
                    iVar11 = iVar11 + -1;
                  } while (iVar11 != 0);
                }
                uVar14 = 0;
LAB_42015ef3:
                frame.pbStack_2dc[uVar14] = *pbVar26;
              }
              uVar25 = uVar25 + 1 & 0xff;
              pbVar33 = pbVar33 + 1;
              pbVar26 = pbVar26 + 1;
              pbVar39 = pbVar39 + 1;
              uVar14 = uVar15;
            } while (uVar25 < sVar19);
            if (uVar15 != 0) {
              uVar14 = (uint)frame.pbStack_2dc[uVar15 >> 1];
              if (uVar18 < uVar14) {
                uVar25 = uVar14 - uVar18;
              }
              else {
                uVar25 = uVar18 - uVar14;
              }
              uVar45 = 1;
              if (-1 < (char)((uVar14 < uVar18) * (char)sVar20 +
                             (uVar14 >= uVar18) * frame.pbStack_2dc[uVar15 >> 1])) {
                uVar45 = 4;
              }
              if ((uVar25 & 0xff) <= uVar45) {
                iVar11 = (sVar19 - 1 & 0xff) + 1;
                if (sVar19 == 0) {
                  iVar11 = 1;
                }
                do {
                  iVar11 = iVar11 + -1;
                  if ((*pbVar32 == bVar46) && (*pbVar41 == 0)) {
                    *pbVar42 = 0xff;
                  }
                  pbVar32 = pbVar32 + 1;
                  pbVar41 = pbVar41 + 1;
                  pbVar42 = pbVar42 + 1;
                } while (iVar11 != 0 && !(bool)((byte)(uVar50 >> 4) & 1));
              }
            }
          }
          bVar46 = bVar46 + 1;
        } while (bVar34 != bVar46);
LAB_420161ea:
        if (uVar36 != 0) goto LAB_4201619e;
      }
    }
    else {
LAB_42015d52:
      pbVar33 = frame.abStack_156 + 2;
      pbVar39 = (byte *)((int)param_1 + (byte)(&DAT_3c046ddc)[iVar48] + 6);
      iVar11 = (sVar19 - 1 & 0xff) + 1;
      pbVar26 = pbVar33;
      if (sVar19 == 0) {
        iVar11 = 1;
      }
      do {
        iVar11 = iVar11 + -1;
        bVar46 = *pbVar39;
        pbVar39 = pbVar39 + 7;
        *pbVar26 = bVar46;
        pbVar26 = pbVar26 + 1;
      } while (iVar11 != 0 && !(bool)((byte)(uVar50 >> 4) & 1));
      uVar18 = (uint)*(byte *)(param_1 + 1);
      if (iVar48 == 0) {
        sVar20 = *(short *)(iVar49 + (iVar44 * 0x14 + uVar18) * 2 + 0x822);
        sVar3 = *(short *)(iVar49 + (iVar44 * 5 + uVar18) * 8 + 0x812);
        bVar46 = *(byte *)(iVar44 * 0x28 + iVar49 + uVar18 + 0x826);
        pbVar26 = frame.abStack_d6 + 2;
        iVar11 = (sVar19 - 1 & 0xff) + 1;
        if (sVar19 == 0) {
          iVar11 = 1;
        }
        do {
          iVar11 = iVar11 + -1;
          bVar9 = *pbVar33;
          *pbVar26 = bVar46 < bVar9;
          if (0xfd < bVar9) {
            *pbVar33 = 0xfd;
          }
          pbVar33 = pbVar33 + 1;
          pbVar26 = pbVar26 + 1;
        } while (iVar11 != 0 && !(bool)((byte)(uVar50 >> 4) & 1));
        if (bVar34 != 0) goto LAB_42015ff9;
      }
      else {
        sVar20 = *(short *)(iVar49 + (uVar18 * 4 + iVar44 * 0x14 + iVar48) * 2 + 0x812);
        uVar50 = uVar50 & 0xffffcfff;
        memset(frame.abStack_d6 + 2,0,sVar19);
        iVar11 = (sVar19 - 1 & 0xff) + 1;
        if (sVar19 == 0) {
          iVar11 = 1;
        }
        do {
          iVar11 = iVar11 + -1;
          if (0xfd < *pbVar33) {
            *pbVar33 = 0xfd;
          }
          pbVar33 = pbVar33 + 1;
        } while (iVar11 != 0 && !(bool)((byte)(uVar50 >> 4) & 1));
        if (bVar34 != 0) goto LAB_42015e57;
      }
LAB_4201619e:
      pbVar26 = frame.abStack_156 + 2;
      pbVar33 = (byte *)((int)param_1 + (byte)(&DAT_3c046ddc)[iVar48] + 6);
      iVar11 = (sVar19 - 1 & 0xff) + 1;
      if (sVar19 == 0) {
        iVar11 = 1;
      }
      do {
        iVar11 = iVar11 + -1;
        bVar34 = *pbVar26;
        pbVar26 = pbVar26 + 1;
        *pbVar33 = bVar34;
        pbVar33 = pbVar33 + 7;
      } while (iVar11 != 0 && !(bool)((byte)(uVar50 >> 4) & 1));
    }
LAB_420161d3:
    iVar11 = DAT_3fcc3a08;
LAB_420161fa:
    iVar48 = iVar48 + 1;
  } while (iVar48 != 4);
  iVar48 = uVar29 + 2;
  if (uVar21 != 0) {
    iVar48 = uVar29 + 3;
  }
  pbVar26 = frame.abStack_d6 + 2;
  pbVar39 = (byte *)(param_1 + 0x3b);
  pbVar33 = (byte *)(param_1 + 4);
  pbVar42 = pbVar26 + iVar48;
  iVar48 = 0xf;
  while( true ) {
    bVar34 = *pbVar33;
    *pbVar26 = *pbVar39;
    pbVar26[1] = bVar34;
    if ((bVar27 & 1) != 0) {
      pbVar26[2] = pbVar33[1];
    }
    if ((bVar27 & 2) != 0) {
      pbVar26[uVar29 + 2] = pbVar33[2];
    }
    if ((bVar27 & 4) != 0) {
      *pbVar42 = pbVar33[3];
    }
    pbVar39 = pbVar39 + 1;
    pbVar26 = pbVar26 + iVar22;
    pbVar33 = pbVar33 + 7;
    pbVar42 = pbVar42 + iVar22;
    if (iVar48 == 0 || (bool)((byte)(uVar50 >> 4) & 1)) break;
    iVar48 = iVar48 + -1;
  }
  bVar27 = *(byte *)(param_1 + 1);
  if (bVar27 != 0) {
    if (*(char *)(iVar11 + 0x6fa) == '\x01') {
      frame.uStack_2c0 = frame.uStack_2c0 | 0xffffff80;
    }
    else {
      iVar22 = (uVar31 & 1) + 2 + ((uVar31 & 2) >> 1) + (frame.uStack_2c0 >> 2);
      frame.uStack_2c0 = frame.uStack_2c0 | (uint)(*(char *)(iVar11 + 0x7fe) == '\x01') << 7;
    }
  }
  frame.abStack_86[2] = *(undefined1 *)(iVar11 + 0x801);
  frame.abStack_86[3] = 0;
  uVar50 = uVar50 & 0xffffcfff;
  memcpy(frame.abStack_86 + 4,(void *)(iVar49 + iVar44 * 0x28 + 0x802),8);
  frame.uStack_78 = 0x10;
  uVar50 = uVar50 & 0xffffcfff;
  frame.uStack_7a = (ushort)bVar27 | (ushort)(frame.uStack_2c0 << 8);
  memcpy(frame.auStack_77,frame.abStack_d6 + 2,iVar22 * 0x10);
  uVar50 = uVar50 & 0xffffcfff;
  fw_xPortEnterCriticalTimeout(&DAT_3fca6138,0xffffffff);
  sVar19 = iVar22 * 0x10 + 0xd;
  uVar21 = 0;
  iVar49 = 3;
  while (*frame.psStack_28c != 0) {
    uVar21 = uVar21 + 1;
    frame.psStack_28c = frame.psStack_28c + 0x38;
    if (iVar49 == 0 || (bool)((byte)(uVar50 >> 4) & 1)) goto LAB_4201638b;
    iVar49 = iVar49 + -1;
  }
  memcpy(&DAT_3fcc3858 + (uVar21 & 0xffff) * 0x70,frame.pbStack_2dc,sVar19);
  (&DAT_3fcc3848)[uVar21 * 0x38] = (short)sVar19;
  (&DAT_3fcc384a)[uVar21 * 0x70] = 1;
  (&DAT_3fcc3850)[uVar21 * 0x1c] = param_3 + 500000U;
  (&DAT_3fcc3854)[uVar21 * 0x1c] = param_4 + (uint)(param_3 + 500000U < 500000);
LAB_4201638b:
  fw_vPortExitCritical(&DAT_3fca6138);
  fw_link_send_wait100(0x51,0,frame.pbStack_2dc,sVar19);
  fw_sub_420146e4(param_1);
  uVar43 = 1;
  goto LAB_420163ac;
  while (cVar8 = cVar8 + '\x02', cVar1 != cVar8) {
LAB_420163ea:
    if (cVar1 == (char)(cVar8 + '\x01')) break;
  }
LAB_420158c9:
  if (uVar13 == 1) {
    bVar5 = true;
    goto LAB_420159e9;
  }
LAB_42015185:
  frame.puStack_2b0 = frame.puStack_2b0 + 0x42;
  pcVar17 = pcVar17 + 0x84;
  uVar13 = 1;
  iVar11 = 5;
  if (*(short *)(iVar44 * 0x28 + iVar49 + 0x810) == 0) goto LAB_42015178;
  goto LAB_420151b2;
LAB_42015178:
  bVar5 = true;
  goto LAB_420159e9;
}

