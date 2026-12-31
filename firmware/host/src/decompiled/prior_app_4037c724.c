/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4037c724. 0 conflicting call view(s).
 * SHA-256 52505f4e6ba59c23ff3bfdd974a2c811fb28bba37d709645a44de531fb3df6d4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037c724 FUN_4037c724 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_motion_processing_render_step(
    int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5 , undefined4 param_6)
{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = fw_motion_core_render_step(param_1 + 8,param_2,param_3,param_4,param_5,param_6);
  }
  return uVar1;
}

/* Native entry 0x4037f334. 0 conflicting call view(s).
 * SHA-256 247433f7d0d4296062fde5eb7a381b2ddc490a39762a592b3635d961cce4147d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f334 FUN_4037f334 */

undefined4 fw_motion_core_render_step(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6)
{
  undefined4 uVar1;

  uVar1 = fw_sub_4037d898(param_1,param_2,param_3,param_4,param_5,param_6);
  return uVar1;
}

/* Native entry 0x40391324. 0 conflicting call view(s).
 * SHA-256 090903ea393e9efab4ed06072735bf4467e69f5fdaad354d02216f6d4d95f4f7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391324 FUN_40391324 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_motion_delta_restore(int param_1)
{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;

  uVar7 = 0;
  fw_xPortEnterCriticalTimeout(&DAT_3fca6110,0xffffffff);
  piVar3 = &DAT_3fcc3420;
  iVar4 = 0;
  iVar6 = 3;
  while( true ) {
    pcVar1 = (code *)(int)*(short *)((iVar4 + 8) * 2 + param_1);
    pcVar5 = pcVar1 + *piVar3;
    iVar2 = (uint)(pcVar5 < pcVar1) + (*piVar3 >> 0x1f) + ((int)pcVar1 >> 0x1f);
    if ((iVar2 < -1) || ((iVar2 == -1 && (pcVar5 < (code *)0xc0000000)))) {
      pcVar5 = (code *)0xc0000000;
    }
    else if ((0 < iVar2) || ((iVar2 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar5)))) {
      pcVar5 = f_hci_le_set_ext_adv_param_cmd_handler;
    }
    *piVar3 = (int)pcVar5;
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 1;
    if (iVar6 == 0 || (bool)((byte)(uVar7 >> 4) & 1)) break;
    iVar6 = iVar6 + -1;
  }
  fw_vPortExitCritical(&DAT_3fca6110);
  return;
}

/* Native entry 0x4039168c. 0 conflicting call view(s).
 * SHA-256 ce9bfb18c6659be1342231ea4911706a2a7bdd640579a36553a9f4bee80d77cd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039168c FUN_4039168c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_motion_complete_output(short param_1, short param_2, undefined4 param_3)
{
  code *pcVar1;
  int iVar2;
  code *pcVar3;
  code *pcVar4;
  int *piVar5;

  fw_xPortEnterCriticalTimeout(&DAT_3fca6110,0xffffffff);
  pcVar1 = (code *)(int)param_1;
  pcVar3 = (code *)(int)param_2;
  iVar2 = fw_sub_403920c4(param_3,pcVar1,pcVar3);
  if (iVar2 == 0) goto LAB_4039172e;
  if (DAT_3fcc3526 == 0) {
LAB_403916ba:
    piVar5 = &DAT_3fcc3420;
  }
  else {
    iVar2 = fw_motion_input_program_ready();
    piVar5 = &DAT_3fcc3430;
    if (iVar2 != 0) goto LAB_403916ba;
  }
  pcVar4 = pcVar1 + *piVar5;
  iVar2 = (uint)(pcVar4 < pcVar1) + (*piVar5 >> 0x1f) + ((int)pcVar1 >> 0x1f);
  if ((iVar2 < -1) || ((iVar2 == -1 && (pcVar4 < (code *)0xc0000000)))) {
    pcVar4 = (code *)0xc0000000;
  }
  else if ((0 < iVar2) || ((iVar2 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar4)))) {
    pcVar4 = f_hci_le_set_ext_adv_param_cmd_handler;
  }
  pcVar1 = pcVar3 + piVar5[1];
  *piVar5 = (int)pcVar4;
  iVar2 = (uint)(pcVar1 < pcVar3) + (piVar5[1] >> 0x1f) + ((int)pcVar3 >> 0x1f);
  if ((iVar2 < -1) || ((iVar2 == -1 && (pcVar1 < (code *)0xc0000000)))) {
    pcVar1 = (code *)0xc0000000;
  }
  else if ((0 < iVar2) || ((iVar2 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar1)))) {
    pcVar1 = f_hci_le_set_ext_adv_param_cmd_handler;
  }
  piVar5[1] = (int)pcVar1;
LAB_4039172e:
  fw_vPortExitCritical(&DAT_3fca6110);
  return;
}

/* Native entry 0x40391dd8. 0 conflicting call view(s).
 * SHA-256 3ba085a8e597c728f922bc0882e8b33a0f35d2c1eaeb843e53457609a0d7c883 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391dd8 FUN_40391dd8 */

void fw_motion_accumulate(
    uint param_1, uint param_2, int param_3, undefined4 param_4, int param_5,
    int param_6, uint param_7)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;

  if ((param_7 == 0) || (param_3 != 0)) {
    puVar5 = &DAT_3fcc42b0;
    puVar7 = &DAT_3fcc42b4;
  }
  else {
    if (param_1 != 0 || param_2 != 0) {
      if (DAT_3fcc4298 == 0 && DAT_3fcc429c == 0) {
        DAT_3fcc42a0 = param_5;
        DAT_3fcc42a4 = param_6;
      }
      DAT_3fcc4298 = param_7 + param_5;
      DAT_3fcc429c = param_6 + (uint)(DAT_3fcc4298 < param_7);
    }
    puVar5 = &DAT_3fcc42a8;
    puVar7 = &DAT_3fcc42ac;
  }
  uVar6 = *puVar7;
  uVar2 = uVar6 + param_1;
  iVar1 = (uint)(uVar2 < param_1) + ((int)uVar6 >> 0x1f) + ((int)param_1 >> 0x1f);
  uVar3 = *puVar5;
  if ((iVar1 < -1) || ((iVar1 == -1 && (uVar2 < 0xe0000000)))) {
    uVar2 = 0xe0000000;
  }
  else if ((0 < iVar1) || ((iVar1 == 0 && (0x20000000 < uVar2)))) {
    uVar2 = 0x20000000;
  }
  uVar4 = uVar3 + param_2;
  *puVar7 = uVar2;
  iVar1 = (uint)(uVar4 < param_2) + ((int)uVar3 >> 0x1f) + ((int)param_2 >> 0x1f);
  if ((iVar1 < -1) || ((iVar1 == -1 && (uVar4 < 0xe0000000)))) {
    uVar4 = 0xe0000000;
  }
  else if ((0 < iVar1) || ((iVar1 == 0 && (0x20000000 < uVar4)))) {
    uVar4 = 0x20000000;
  }
  iVar1 = uVar2 - uVar6;
  *puVar5 = uVar4;
  if (param_3 == 0) {
    uVar2 = DAT_3fcc428c + iVar1;
    iVar1 = ((int)DAT_3fcc428c >> 0x1f) + (iVar1 >> 0x1f) + (uint)(uVar2 < DAT_3fcc428c);
    if (iVar1 < 1) {
      if (iVar1 == 0) {
        if (0x20000000 < uVar2) goto LAB_40391f91;
LAB_40391fb6:
        DAT_3fcc428c = uVar2;
        if ((int)DAT_3fcc4288 < 1) {
          if ((DAT_3fcc4288 != 0) && (0 < (int)uVar2)) goto LAB_40391fdd;
        }
        else if ((int)uVar2 < 0) {
          iVar1 = -uVar2;
          goto LAB_40391fc1;
        }
      }
      else {
        if ((-2 < iVar1) && ((iVar1 != -1 || (0xdfffffff < uVar2)))) goto LAB_40391fb6;
        DAT_3fcc428c = 0xe0000000;
        iVar1 = 0x20000000;
        uVar2 = 0xe0000000;
        if ((int)DAT_3fcc4288 < 1) goto LAB_40391fec;
LAB_40391fc1:
        iVar1 = (uint)(iVar1 < (int)DAT_3fcc4288) * iVar1 +
                (iVar1 >= (int)DAT_3fcc4288) * DAT_3fcc4288;
        DAT_3fcc4288 = DAT_3fcc4288 - iVar1;
        DAT_3fcc428c = iVar1 + uVar2;
      }
    }
    else {
LAB_40391f91:
      DAT_3fcc428c = 0x20000000;
      if ((int)DAT_3fcc4288 < 0) {
        uVar2 = 0x20000000;
LAB_40391fdd:
        iVar1 = -DAT_3fcc4288;
        iVar1 = (uint)(iVar1 < (int)uVar2) * iVar1 + (iVar1 >= (int)uVar2) * uVar2;
        DAT_3fcc4288 = iVar1 + DAT_3fcc4288;
        DAT_3fcc428c = uVar2 - iVar1;
      }
    }
LAB_40391fec:
    uVar4 = uVar4 - uVar3;
    uVar2 = DAT_3fcc4294 + uVar4;
    iVar1 = ((int)DAT_3fcc4294 >> 0x1f) + ((int)uVar4 >> 0x1f) + (uint)(uVar2 < uVar4);
    if (iVar1 < 1) {
      if (iVar1 == 0) {
        if (0x20000000 < uVar2) goto LAB_40392010;
      }
      else if ((iVar1 < -1) || ((iVar1 == -1 && (uVar2 < 0xe0000000)))) {
        iVar1 = 0x20000000;
        uVar2 = 0xe0000000;
        if ((int)DAT_3fcc4290 < 1) {
          DAT_3fcc4294 = 0xe0000000;
          return;
        }
        goto LAB_40392045;
      }
      if (0 < (int)DAT_3fcc4290) {
        if (-1 < (int)uVar2) {
          DAT_3fcc4294 = uVar2;
          return;
        }
        iVar1 = -uVar2;
LAB_40392045:
        iVar1 = (uint)(iVar1 < (int)DAT_3fcc4290) * iVar1 +
                (iVar1 >= (int)DAT_3fcc4290) * DAT_3fcc4290;
        DAT_3fcc4290 = DAT_3fcc4290 - iVar1;
        DAT_3fcc4294 = iVar1 + uVar2;
        return;
      }
      if (DAT_3fcc4290 == 0) {
        DAT_3fcc4294 = uVar2;
        return;
      }
      if ((int)uVar2 < 1) {
        DAT_3fcc4294 = uVar2;
        return;
      }
    }
    else {
LAB_40392010:
      uVar2 = 0x20000000;
      if (-1 < (int)DAT_3fcc4290) {
        DAT_3fcc4294 = 0x20000000;
        return;
      }
    }
    iVar1 = -DAT_3fcc4290;
    iVar1 = (uint)(iVar1 < (int)uVar2) * iVar1 + (iVar1 >= (int)uVar2) * uVar2;
    DAT_3fcc4290 = iVar1 + DAT_3fcc4290;
    DAT_3fcc4294 = uVar2 - iVar1;
    return;
  }
  uVar2 = DAT_3fcc4288 + iVar1;
  iVar1 = ((int)DAT_3fcc4288 >> 0x1f) + (iVar1 >> 0x1f) + (uint)(uVar2 < DAT_3fcc4288);
  if (iVar1 < 1) {
    if (iVar1 == 0) {
      if (0x20000000 < uVar2) goto LAB_40391ea8;
LAB_40391ec8:
      DAT_3fcc4288 = uVar2;
      if (0 < (int)uVar2) goto LAB_40391ecd;
      if (uVar2 != 0) goto LAB_40391ee6;
    }
    else {
      if ((-2 < iVar1) && ((iVar1 != -1 || (0xdfffffff < uVar2)))) goto LAB_40391ec8;
      DAT_3fcc4288 = 0xe0000000;
LAB_40391ee6:
      if (0 < (int)DAT_3fcc428c) {
        iVar1 = -DAT_3fcc4288;
        iVar1 = (uint)(iVar1 < (int)DAT_3fcc428c) * iVar1 +
                (iVar1 >= (int)DAT_3fcc428c) * DAT_3fcc428c;
        DAT_3fcc4288 = iVar1 + DAT_3fcc4288;
        DAT_3fcc428c = DAT_3fcc428c - iVar1;
      }
    }
  }
  else {
LAB_40391ea8:
    DAT_3fcc4288 = 0x20000000;
LAB_40391ecd:
    if ((int)DAT_3fcc428c < 0) {
      iVar1 = -DAT_3fcc428c;
      iVar1 = (uint)(iVar1 < (int)DAT_3fcc4288) * iVar1 +
              (iVar1 >= (int)DAT_3fcc4288) * DAT_3fcc4288;
      DAT_3fcc428c = DAT_3fcc428c + iVar1;
      DAT_3fcc4288 = DAT_3fcc4288 - iVar1;
    }
  }
  uVar4 = uVar4 - uVar3;
  iVar1 = (int)DAT_3fcc4290 >> 0x1f;
  DAT_3fcc4290 = DAT_3fcc4290 + uVar4;
  iVar1 = iVar1 + ((int)uVar4 >> 0x1f) + (uint)(DAT_3fcc4290 < uVar4);
  if (iVar1 < 1) {
    if (iVar1 == 0) {
      if (0x20000000 < DAT_3fcc4290) goto LAB_40391f1c;
LAB_40391f3c:
      if (0 < (int)DAT_3fcc4290) goto LAB_40391f41;
      if (DAT_3fcc4290 == 0) {
        return;
      }
    }
    else {
      if ((-2 < iVar1) && ((iVar1 != -1 || (0xdfffffff < DAT_3fcc4290)))) goto LAB_40391f3c;
      DAT_3fcc4290 = 0xe0000000;
    }
    if (0 < (int)DAT_3fcc4294) {
      iVar1 = -DAT_3fcc4290;
      iVar1 = (uint)(iVar1 < (int)DAT_3fcc4294) * iVar1 +
              (iVar1 >= (int)DAT_3fcc4294) * DAT_3fcc4294;
      DAT_3fcc4290 = iVar1 + DAT_3fcc4290;
      DAT_3fcc4294 = DAT_3fcc4294 - iVar1;
    }
  }
  else {
LAB_40391f1c:
    DAT_3fcc4290 = 0x20000000;
LAB_40391f41:
    if ((int)DAT_3fcc4294 < 0) {
      iVar1 = -DAT_3fcc4294;
      iVar1 = (uint)(iVar1 < (int)DAT_3fcc4290) * iVar1 +
              (iVar1 >= (int)DAT_3fcc4290) * DAT_3fcc4290;
      DAT_3fcc4290 = DAT_3fcc4290 - iVar1;
      DAT_3fcc4294 = DAT_3fcc4294 + iVar1;
    }
  }
  return;
}

/* Native entry 0x40392070. 0 conflicting call view(s).
 * SHA-256 45798ce8b2c226cc2d2c42bd11abc3304187a3197212f83816e5161dc8ff5bb5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392070 FUN_40392070 */

char fw_motion_pending(void)
{
  char cVar1;

  fw_xPortEnterCriticalTimeout(&DAT_3fca6140,0xffffffff);
  memw();
  cVar1 = DAT_3fcc42ca;
  if (DAT_3fcc42ca == '\0') {
    memw();
    memw();
    if (DAT_3fcc3a24 == DAT_3fcc3a28) {
      if (DAT_3fcc427c + DAT_3fcc4278 != 0 || DAT_3fcc4280 + DAT_3fcc4284 != 0) {
        cVar1 = '\x01';
      }
    }
    else {
      cVar1 = '\x01';
    }
  }
  fw_vPortExitCritical(&DAT_3fca6140);
  return cVar1;
}

/* Native entry 0x40392548. 0 conflicting call view(s).
 * SHA-256 4ff70d5c64775473df05cd7d8299480d275fca0418f20b6c589f3c516c57f3b2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392548 FUN_40392548 */

undefined1 fw_motion_input_program_ready(void)
{
  undefined1 uVar1;

  memw();
  uVar1 = 0;
  if (DAT_3fcc42ce != '\0') {
    memw();
    uVar1 = 0;
    if (DAT_3fcc42cd != '\0') {
      memw();
      uVar1 = DAT_3fcc5648;
    }
  }
  return uVar1;
}

/* Native entry 0x40392690. 0 conflicting call view(s).
 * SHA-256 1683aa32cdee4fcca309bb5b92c31b05956111e81bcc718eca425532ee127b61 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392690 FUN_40392690 */

undefined1 fw_motion_program_ready(void)
{
  memw();
  return DAT_3fcc5648;
}

/* Native entry 0x403926a4. 1 conflicting call view(s).
 * SHA-256 7fb2b577a5db505191023951812bd5e9fe480f297a14041825ad7e9897b3cd7c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403926a4 FUN_403926a4 */

void fw_motion_wake_worker(void)
{
  if (DAT_3fcc42b8 != 0) {
    fw_xQueueGenericSend__gh_args3(DAT_3fcc42b8,0,0);
  }
  return;
}

