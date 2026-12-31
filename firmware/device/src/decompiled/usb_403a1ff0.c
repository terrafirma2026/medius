/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x403a1ff0. 0 conflicting call view(s).
 * SHA-256 6a910e9733247ddf1e8758739eecce8f5f3c343f706cb11cf02e3127e6da6f35 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a1ff0 FUN_403a1ff0 */

void fw_ep0_clear_stall_and_consume(undefined1 param_1)
{
  int iVar1;

  iVar1 = fw_ep0_worker_io_suppressed();
  if ((iVar1 == 0) || (iVar1 = fw_ep0_in_worker(), iVar1 == 0)) {
    memw();
    DAT_3fcd35df = 0;
    fw_ep0_mark_handler_consumed(param_1);
  }
  return;
}

/* Native entry 0x403a2014. 1 conflicting call view(s).
 * SHA-256 5ecad46f70a195b9e06155c92d2acca725383063b512e56512253136b4c70376 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a2014 FUN_403a2014 */

undefined4 fw_usb_device_clear_stall(undefined1 param_1, byte param_2)
{
  undefined4 uVar1;

  if ((param_2 & 0x7f) == 0) {
    uVar1 = fw_usbd_ep_clear_stall__gh_args0();
    return uVar1;
  }
  fw_ep0_advance_generation();
  uVar1 = fw_usbd_ep_clear_stall(param_1,param_2);
  return uVar1;
}

/* Native entry 0x403a2040. 0 conflicting call view(s).
 * SHA-256 145413fd5dbbcc7e473424adef8eeb1bd145f230b32e1830d6e47e3f905f0fdb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a2040 FUN_403a2040 */

undefined4 fw_usb_device_set_stall(undefined1 param_1, byte param_2)
{
  int iVar1;
  undefined4 uVar2;

  if ((param_2 & 0x7f) == 0) {
    iVar1 = fw_ep0_worker_io_suppressed();
    if (iVar1 == 0) {
      memw();
      DAT_3fcd35df = 0;
      iVar1 = fw_sub_403831d8(param_1,param_2);
    }
    else {
      iVar1 = fw_ep0_in_worker();
      if (iVar1 != 0) {
        return 0;
      }
      memw();
      DAT_3fcd35df = 0;
      iVar1 = fw_sub_403831d8(param_1,param_2);
    }
    if (iVar1 == 0) {
      uVar2 = fw_usbd_ep_set_stall(param_1,param_2);
      fw_ep0_note_driver_stall();
      return uVar2;
    }
  }
  else {
    fw_ep0_advance_generation();
    iVar1 = fw_sub_403831d8(param_1,param_2);
    if (iVar1 == 0) {
      uVar2 = fw_usbd_ep_set_stall(param_1,param_2);
      return uVar2;
    }
  }
  return 0;
}

/* Native entry 0x403a20b4. 0 conflicting call view(s).
 * SHA-256 0ef80ab29f84bcfda01cd3c77e87ab2cba79b08e4bd9d0428d4d10e97a8d58f5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a20b4 FUN_403a20b4 */

void fw_ep0_process_setup(undefined1 param_1, byte *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      undefined4 uStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  undefined8 uVar12;

  memw();
  if (DAT_3fcd35d4 != '\0') {
    memw();
    DAT_3fcd35df = 0;
    memw();
    DAT_3fcd35e0 = '\0';
  }
  memw();
  DAT_3fcd35d4 = 0;
  uVar7 = rsr_ccount();
  uVar11 = 0;
  uVar12 = fw_esp_timer_get_time();
  uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar2 = (undefined4)uVar12;
  if (((*param_2 & 0x60) == 0) || (((*param_2 & 0x60) == 0x20 && ((param_2[1] & 0xf6) == 2)))) {
    uVar11 = uVar11 & 0xffffcfff;
    frame.iStack_24 = fw_ep0_effectively_configured();
    uVar11 = uVar11 & 0xffffcfff;
    uVar12 = fw_ep0_current_max_packet();
    uVar11 = uVar11 & 0xffffcfff;
    fw_ep0_begin_and_match(param_2,(int)((ulonglong)uVar12 >> 0x20),uVar2,uVar4,uVar7,frame.iStack_24,(int)uVar12);
    frame.uStack_28 = 1;
  }
  else {
    uVar11 = uVar11 & 0xffffcfff;
    uVar12 = fw_ep0_effectively_configured();
    frame.iStack_24 = (int)uVar12;
    uVar11 = uVar11 & 0xffffcfff;
    fw_ep0_begin_unmatched_setup(param_2,(int)((ulonglong)uVar12 >> 0x20),uVar2,uVar4,uVar7);
    frame.uStack_28 = 0;
  }
  uVar11 = uVar11 & 0xffffcfff;
  iVar3 = fw_ep0_has_previous_transfer();
  if (iVar3 != 0) {
    uVar6 = 0;
    if ((param_2[1] == 7) && (memw(), DAT_3fcd35e0 != '\0')) {
      memw();
      uVar6 = DAT_3fcd35df;
    }
    uVar11 = uVar11 & 0xffffcfff;
    uVar7 = fw_sub_4037ea94(param_2);
    uVar11 = uVar11 & 0xffffcfff;
    fw_sub_40382c38(param_1,uVar6,uVar7);
  }
  if (((*param_2 & 0x80) == 0) || (param_2[6] == 0 && param_2[7] == 0)) {
    uVar11 = uVar11 & 0xffffcfff;
    fw_ep0_advance_generation();
    uVar11 = uVar11 & 0xffffcfff;
    fw_ep0_cancel_pending_reply(uVar2,uVar4);
    uVar11 = uVar11 & 0xffffcfff;
    fw_report_set_endpoint_transition_pending(0);
    uVar5 = (uint)*param_2;
    if (uVar5 == 0) goto LAB_403a216c;
LAB_403a21de:
    bVar1 = param_2[1];
    uVar11 = uVar11 & 0xffffcfff;
    iVar3 = fw_ep0_get_request_policy();
    uVar9 = uVar5 & 0x1f;
    if ((uVar5 >> 5 & 3) == 0) {
      if (((byte)(bVar1 - 8) < 2) || (bVar1 == 5)) {
LAB_403a2268:
        uVar8 = 0;
        if (*(char *)(iVar3 + 6) == '\x01') goto LAB_403a219e;
      }
      else {
      }
    }
    uVar8 = uVar9;
    if (((uVar5 >> 2 & 7) != 0) && (*(char *)(iVar3 + 2) == '\x02')) {
      if (*(char *)(iVar3 + 3) == '\x01') {
        uVar8 = uVar5 & 3;
      }
    }
  }
  else {
    uVar11 = uVar11 & 0xffffcfff;
    fw_ep0_cancel_pending_reply(uVar2,uVar4);
    uVar11 = uVar11 & 0xffffcfff;
    fw_report_set_endpoint_transition_pending(0);
    uVar5 = (uint)*param_2;
    if (uVar5 != 0) goto LAB_403a21de;
LAB_403a216c:
    bVar1 = param_2[1];
    uVar9 = uVar5;
    if (bVar1 == 5) {
      if (param_2[6] == 0) {
        uVar8 = uVar5;
        if (param_2[7] != 0) {
          uVar8 = 1;
        }
        if ((uVar8 == 0) && (frame.iStack_24 == 0)) {
          uVar11 = uVar11 & 0xffffcfff;
          iVar3 = fw_ep0_timed_status_ready();
          if (iVar3 != 0) {
            uVar11 = uVar11 & 0xffffcfff;
            fw_sub_4037edcc(param_2,uVar5,0xffffffff);
            uVar11 = uVar11 & 0xffffcfff;
            iVar3 = fw_ep0_issue_timed_status(param_1);
            if (iVar3 != 0) {
              memw();
              DAT_3fcd35e0 = '\0';
              memw();
              DAT_3fcd35df = 1;
              if (iVar3 == 1) {
                fw_usbd_set_address(param_1,param_2[2]);
                fw_usbd_set_cached_address(param_1,param_2[2]);
              }
              goto LAB_403a21c1;
            }
          }
          uVar5 = (uint)*param_2;
          goto LAB_403a21de;
        }
        goto LAB_403a2175;
      }
      uVar11 = uVar11 & 0xffffcfff;
      iVar3 = fw_ep0_get_request_policy();
      goto LAB_403a2268;
    }
LAB_403a2175:
    uVar11 = uVar11 & 0xffffcfff;
    iVar3 = fw_ep0_get_request_policy();
    if (((byte)(bVar1 - 8) < 2) || (bVar1 == 5)) goto LAB_403a2268;
    uVar8 = uVar5;
  }
LAB_403a219e:
  uVar11 = uVar11 & 0xffffcfff;
  iVar3 = fw_ep0_runtime_phase_active();
  if (iVar3 != 0) {
    uVar11 = uVar11 & 0xffffcfff;
    uVar7 = fw_ep0_timed_status_ready();
    uVar11 = uVar11 & 0xffffcfff;
    iVar3 = fw_ep0_should_defer_setup(param_2,uVar8,uVar7);
    if (iVar3 != 0) {
      uVar11 = uVar11 & 0xffffcfff;
      fw_sub_4037f598();
      uVar11 = uVar11 & 0xffffcfff;
      fw_sub_4037edcc(param_2,0,0xffffffff);
      pbVar10 = &DAT_3fcd35d6;
      iVar3 = 7;
      DAT_3fcd35d5 = param_1;
      while( true ) {
        bVar1 = *param_2;
        param_2 = param_2 + 1;
        *pbVar10 = bVar1;
        pbVar10 = pbVar10 + 1;
        if (iVar3 == 0 || (bool)((byte)(uVar11 >> 4) & 1)) break;
        iVar3 = iVar3 + -1;
      }
      memw();
      DAT_3fcd35d4 = 1;
      fw_ep0_end_clock_sample();
      return;
    }
  }
  fw_ep0_dispatch_live_setup(param_1,param_2,uVar2,uVar4,frame.uStack_28,uVar8);
LAB_403a21c1:
  fw_ep0_end_clock_sample();
  return;
}

/* Native entry 0x403a2334. 0 conflicting call view(s).
 * SHA-256 1648a8668bb81d1ffeabd307541be2f8c8079e8f069460f96b91da1c77d7ecb2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a2334 FUN_403a2334 */

uint fw_ep0_resolve_setup_policy(byte *param_1, byte *param_2, byte *param_3, byte *param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x58. */
  union {
    struct __attribute__((packed)) {
      char *local_58;
      undefined2 uStack_54;
      undefined2 uStack_52;
      undefined2 uStack_50;
      undefined1 uStack_4e;
      byte bStack_4d;
      undefined1 uStack_4c;
      undefined1 uStack_4b;
      byte pad_1_pcStack_48[2];
      code *pcStack_48;
      code *pcStack_44;
      code *pcStack_40;
      code *pcStack_3c;
      code *pcStack_38;
      code *pcStack_34;
      undefined1 uStack_30;
      byte pad_1_pcStack_2c[3];
      code *pcStack_2c;
      ushort uStack_28;
      undefined1 uStack_26;
      byte pad_1_local_24[1];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  bool bVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  *param_4 = 0;
  *param_2 = 0;
  iVar3 = fw_clone_get_attached();
  uVar6 = 0;
  if (iVar3 == 0) goto LAB_403a259d;
  memset(&frame.local_58,0,0x34);
  frame.local_58 = (char *)fw_ep0_get_request_policy();
  frame.uStack_54 = fw_ep0_get_missing_interface_default_mask();
  frame.uStack_52 = fw_ep0_get_endpoint_status_stall_mask();
  frame.uStack_50 = fw_ep0_get_set_interface_stall_mask();
  frame.uStack_4e = fw_ep0_effectively_configured();
  frame.bStack_4d = fw_clone_get_configuration_count();
  frame.uStack_4c = fw_clone_configuration_has_remote_wakeup();
  frame.uStack_4b = fw_clone_has_bos_descriptor();
  frame.pcStack_48 = fw_clone_configuration_value_exists;
  frame.pcStack_44 = fw_clone_interface_alternate_exists;
  frame.pcStack_40 = fw_clone_interface_exists;
  frame.pcStack_3c = fw_clone_endpoint_is_in_active_alternate;
  frame.pcStack_38 = fw_clone_has_report_descriptor;
  frame.pcStack_34 = fw_clone_has_hid_descriptor;
  memw();
  frame.uStack_30 = 0;
  if (DAT_3fcd35e0 != '\0') {
    memw();
    frame.uStack_30 = DAT_3fcd35df;
  }
  frame.pcStack_2c = fw_clone_endpoint_is_served;
  frame.uStack_28 = fw_ep0_get_interface_seen_mask();
  memw();
  frame.uStack_26 = DAT_3fcd35de;
  bVar5 = *param_1;
  bVar4 = 0;
  if (((bVar5 < 0x20) && (bVar8 = param_1[1], bVar8 < 0xc)) && ((1U << (bVar8 & 0x1f) & 0xaaa) != 0)
     ) {
    if ((*(short *)(param_1 + 6) == 0) || ((bVar8 & 0xfd) == 5)) {
      bVar4 = 0;
    }
    else if ((bVar8 != 9) || (bVar4 = 1, frame.local_58[6] != '\x01')) {
      if (((bVar5 >> 2 & 7) != 0) && ((frame.local_58[2] == '\x02' && (frame.local_58[3] == '\x01')))) {
        bVar5 = bVar5 & 3;
      }
      bVar4 = -((2 < bVar5) + -1);
    }
  }
  *param_2 = bVar4 & 1;
  bVar5 = *param_3;
  if ((frame.bStack_4d <= bVar5) && (frame.local_58[9] == '\x01')) {
    bVar5 = 0;
  }
  *param_3 = bVar5;
  bVar5 = 0;
  if (((frame.local_58[0x3d] == '\x01') && (bVar4 = *param_1, (bVar4 >> 5 & 3) == 0)) &&
     (param_1[1] == 10)) {
    bVar8 = bVar4 & 0x1f;
    if ((((bVar4 >> 2 & 7) != 0) && (frame.local_58[2] == '\x02')) && (frame.local_58[3] == '\x01')) {
      bVar8 = bVar4 & 3;
    }
    bVar5 = 0;
    if ((bVar8 == 1) && (param_1[4] < 0x10)) {
      bVar5 = (byte)((int)(uint)frame.uStack_28 >> (param_1[4] & 0x1f)) & 1;
    }
  }
  *param_4 = bVar5;
  uVar6 = fw_ep0_classify_standard_request(param_1,&frame.local_58);
  bVar5 = *param_1;
  if ((((bVar5 >> 5 != 4) || (param_1[6] != 0)) || (param_1[7] != 0)) ||
     (((uVar6 & 0xfffffffb) != 3 && (uVar6 != 0)))) goto LAB_403a259d;
  uVar7 = (uint)param_1[1];
  bVar4 = bVar5 & 0x1f;
  if ((((uVar7 - 8 & 0xff) < 2) || (uVar7 == 5)) && (frame.local_58[6] == '\x01')) {
    bVar4 = 0;
LAB_403a2547:
    if ((bVar4 == 0) && (uVar7 - 8 == 0)) {
      iVar3 = 0x11;
      goto LAB_403a2558;
    }
    if ((uVar7 == 10) && (iVar3 = 0x16, bVar4 == 1)) goto LAB_403a2558;
  }
  else {
    if ((((bVar5 >> 2 & 7) != 0) && (frame.local_58[2] == '\x02')) && (frame.local_58[3] == '\x01')) {
      bVar4 = bVar5 & 3;
    }
    if (uVar7 != 0) goto LAB_403a2547;
    iVar3 = 0xe;
    if ((bVar4 != 0) && (iVar3 = 0x14, bVar4 != 1)) {
      iVar3 = 0x18;
    }
LAB_403a2558:
    if ((frame.local_58[iVar3] != '\0') && ((frame.local_58[iVar3] != '\x03' || (*frame.local_58 != '\x03'))))
    goto LAB_403a259d;
  }
  cVar1 = *frame.local_58;
  if (cVar1 == '\x02') {
    uVar6 = 1;
  }
  else if (cVar1 == '\x03') {
    bVar2 = uVar6 != 0;
    uVar6 = 5;
    if (bVar2) {
      uVar6 = 4;
    }
  }
  else if ((cVar1 == '\x04' && uVar7 == 6) && (uVar6 == 0)) {
    uVar6 = 6;
  }
LAB_403a259d:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar6;
}

/* Native entry 0x403a25b8. 0 conflicting call view(s).
 * SHA-256 3f716cccf10655b2a3759ad77023aa2b3551820229ac56f146beaf3e034d79ea */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a25b8 FUN_403a25b8 */

void fw_ep0_note_transition(byte *param_1, int param_2, int param_3)
{
  ushort uVar1;
  int iVar2;
  byte bVar3;

  bVar3 = *param_1 & 0x60;
  if ((*param_1 & 0x60) == 0) {
    if (param_2 == 0) {
      bVar3 = 1;
    }
    if ((bVar3 != 0) || (param_2 == 5)) {
      uVar1 = *(ushort *)(param_1 + 2);
      if ((param_3 == 0) && (param_1[1] == 9)) {
        fw_clone_note_set_configuration(uVar1 & 0xff);
        if (((uVar1 & 0xff) != 0) && (iVar2 = fw_clone_configuration_value_exists(uVar1 & 0xff), iVar2 != 0)) {
LAB_403a2605:
          fw_report_set_endpoint_transition_pending(1);
          return;
        }
      }
      else if (((param_3 == 2 && param_1[1] == 3) && (uVar1 == 0)) && ((char)param_1[4] < '\0')) {
        if ((param_1[4] & 0xf) == 0) {
          return;
        }
        goto LAB_403a2605;
      }
    }
  }
  return;
}

/* Native entry 0x403a2638. 0 conflicting call view(s).
 * SHA-256 3d09dd859f8979849eb18092df92aabdc38cb49bac52e6877e68cc49b6b381ae */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a2638 FUN_403a2638 */

undefined1 fw_ep0_get_route(void)
{
  int iVar1;

  iVar1 = fw_usbd_ep0_sync_active(0);
  if ((iVar1 == 0) || (iVar1 = fw_ep0_in_worker(), iVar1 == 0)) {
    memw();
    return DAT_3fcd35e2;
  }
  memw();
  return DAT_3fcd35e1;
}

/* Native entry 0x403a33c0. 0 conflicting call view(s).
 * SHA-256 631be48b0f60df49012567553c01b8c5de4d9a83de9f8ded5ad70ee9161aad68 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a33c0 FUN_403a33c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined * fw_clone_selected_configuration_descriptor(void)
{
  int iVar1;
  undefined **ppuVar2;

  iVar1 = fw_ep0_is_sync_worker();
  if (iVar1 == 0) {
    memw();
    if (DAT_3fcc9592 == '\x01') goto LAB_403a33d9;
    if ((((DAT_3fcc9592 == '\x02') && (memw(), DAT_3fcc9591 < DAT_3fcb84d0)) &&
        (memw(), DAT_3fcc9591 < 4)) &&
       (memw(), (ushort)(&DAT_3fcd1af4)[DAT_3fcc9591] < DAT_3fcd1afe)) {
      memw();
      return PTR_DAT_3fcb84d4 + (ushort)(&DAT_3fcd1af4)[DAT_3fcc9591];
    }
  }
  else {
    memw();
    if (DAT_3fcc9590 != '\0') {
LAB_403a33d9:
      ppuVar2 = &PTR_DAT_3fcb84d4;
      goto LAB_403a33dc;
    }
  }
  ppuVar2 = &PTR_DAT_3fcb84cc;
LAB_403a33dc:
  return *ppuVar2;
}

/* Native entry 0x403a3450. 0 conflicting call view(s).
 * SHA-256 cb6a93497a181cc8154b6ffb3fade0911f76419c9e2012cba4473f7da350d3f4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a3450 FUN_403a3450 */

uint fw_clone_find_configuration_index(uint param_1)
{
  uint uVar1;
  ushort *puVar2;
  ushort *puVar3;

  puVar2 = &DAT_3fcd1af4;
  puVar3 = &DAT_3fcd1aec;
  uVar1 = 0;
  while( true ) {
    if ((uVar1 == 4) || ((uint)DAT_3fcb84d0 <= (uVar1 & 0xff))) {
      return 0xffffffff;
    }
    if ((5 < *puVar3) &&
       ((*puVar2 + 5 < (uint)DAT_3fcd1afe && ((byte)PTR_DAT_3fcb84d4[*puVar2 + 5] == param_1))))
    break;
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return uVar1;
}

/* Native entry 0x403a349c. 0 conflicting call view(s).
 * SHA-256 8bfac303e9f07b9a0955d8672ff8547bd36d6439717675e6d23f18febc865c59 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a349c FUN_403a349c */

void fw_clone_selected_configuration_patched(void)
{
  char *pcVar1;
  byte bVar2;

  bVar2 = 0;
  for (pcVar1 = &DAT_3fccbb04;
      (bVar2 != 0x10 && bVar2 < DAT_3fccbfa6 && ((*pcVar1 != '\x01' || (pcVar1[1] != DAT_3fcd1aea)))
      ); pcVar1 = pcVar1 + 10) {
    bVar2 = bVar2 + 1;
  }
  return;
}

/* Native entry 0x403a427c. 0 conflicting call view(s).
 * SHA-256 96c66a8ecb7a8f4c4efc20eb66fcb5c15e5820ed31c727f240d0498d326f0bd3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a427c FUN_403a427c */

undefined4 fw_ep0_apply_descriptor_policy(undefined4 param_1, int param_2, undefined4 *param_3, uint *param_4, int param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_acStack_34[4];
      char acStack_34[8];
      char local_2c[8];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (DAT_3fcd0f50 < 0x410) {
    iVar3 = fw_ep0_decode_speed_replies(DAT_3fcd0f50,frame.acStack_34,frame.local_2c);
    if (iVar3 != 0) {
      pcVar5 = frame.acStack_34;
      if (param_5 != 0) {
        pcVar5 = frame.local_2c;
      }
      if (*(char *)(param_2 + 2) == '\0') {
        cVar1 = *pcVar5;
        if (cVar1 == '\x02') {
LAB_403a42fc:
          fw_ep0_clear_stall_and_consume(param_1);
        }
        else if (cVar1 == -1) {
          if (DAT_3fcd0d04 == '\x03') goto LAB_403a42fc;
        }
        else if (cVar1 == '\0') {
          uVar2 = *(ushort *)(pcVar5 + 2);
          memcpy((void *)*param_3,*(void **)(pcVar5 + 4),(uint)uVar2);
          uVar4 = 0;
          *param_4 = (uint)uVar2;
          goto LAB_403a42e0;
        }
      }
    }
  }
  uVar4 = 0xffffffff;
LAB_403a42e0:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar4;
}

/* Native entry 0x403a4844. 0 conflicting call view(s).
 * SHA-256 f747e376a0599570aaf17f0f68a893281b1e02ac3d97607225616030305096e7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a4844 FUN_403a4844 */

int fw_ep0_configuration_bytes_left(undefined4 param_1, undefined *param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = 0;
  if (PTR_DAT_3fcb84d4 <= param_2) {
    uVar2 = (uint)DAT_3fcd1afc;
    uVar3 = (uint)DAT_3fcd1afe;
    uVar2 = (uVar2 < uVar3) * uVar2 + (uVar2 >= uVar3) * uVar3;
    if ((uint)((int)param_2 - (int)PTR_DAT_3fcb84d4) < uVar2) {
      iVar1 = uVar2 - ((int)param_2 - (int)PTR_DAT_3fcb84d4);
    }
  }
  return iVar1;
}

/* Native entry 0x403a486c. 0 conflicting call view(s).
 * SHA-256 bfbde0f4504653b6801f1fe745cd298d150771752188fc2ddd9653f13cf3b56f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a486c FUN_403a486c */

undefined4 fw_ep0_get_special_descriptor(undefined1 param_1, int param_2, undefined4 *param_3, uint *param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      char acStack_30[4];
      void *pvStack_2c;
      byte bStack_28;
      byte pad_1_local_24[3];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  ushort uVar2;
  byte *pbVar3;
  bool bVar4;
  byte *__dest;
  uint uVar5;
  char *pcVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char cVar11;
  undefined4 uVar12;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  cVar11 = *(char *)(param_2 + 3);
  uVar2 = *(ushort *)(param_2 + 2);
  uVar5 = 0;
  if (cVar11 == '\x06') {
    uVar12 = 0;
  }
  else {
    if (cVar11 != '\a') {
      uVar12 = 1;
      if (cVar11 != '\x03') goto LAB_403a4977;
      __dest = (byte *)*param_3;
      if ((uVar2 & 0xff) != 0) {
        pcVar6 = &DAT_3fccbb04;
        for (bVar7 = 0; (bVar7 < DAT_3fccbfa6 && (bVar7 != 0x10)); bVar7 = bVar7 + 1) {
          if ((*pcVar6 == '\x03') && ((ushort)(byte)pcVar6[2] == (uVar2 & 0xff))) {
            uVar10 = (uint)*(ushort *)(pcVar6 + 8);
            if (*(ushort *)(pcVar6 + 6) + uVar10 < 0x401) {
              uVar5 = 0;
              goto LAB_403a4948;
            }
          }
          pcVar6 = pcVar6 + 10;
        }
      }
      if (0x600 < DAT_3fcd1362) {
        if ((uVar2 & 0xff) == 0) {
          iVar8 = 0;
          cVar11 = '\0';
          goto LAB_403a49ec;
        }
LAB_403a4a00:
        uVar12 = 0xffffffff;
        goto LAB_403a4977;
      }
      frame.acStack_30[0] = '\0';
      frame.bStack_28 = 0;
      iVar8 = fw_ep0_lookup_string(DAT_3fcd1362,uVar2 & 0xff,*(undefined2 *)(param_2 + 4),frame.acStack_30);
      uVar5 = (uint)frame.bStack_28;
      cVar11 = frame.acStack_30[0];
      if ((uVar2 & 0xff) == 0) {
        if (iVar8 == 0) {
LAB_403a49ec:
          pcVar6 = &DAT_3fccbb04;
          bVar7 = 0;
          bVar4 = false;
          while (((bVar7 != DAT_3fccbfa6 && (bVar7 != 0x10)) && ((bool)(bVar4 ^ 1)))) {
            cVar1 = *pcVar6;
            bVar7 = bVar7 + 1;
            pcVar6 = pcVar6 + 10;
            bVar4 = cVar1 == '\x03';
          }
          if (bVar4) {
            memcpy(__dest,&DAT_3c058bee,4);
            uVar5 = 4;
            goto LAB_403a4973;
          }
          goto LAB_403a49fe;
        }
        if ((frame.acStack_30[0] != '\0') || (uVar5 < 3)) {
          iVar8 = 1;
          goto LAB_403a49ec;
        }
      }
      else {
LAB_403a49fe:
        if ((iVar8 == 0) || (cVar11 != '\0')) goto LAB_403a4a00;
      }
      memcpy(__dest,frame.pvStack_2c,uVar5);
      goto LAB_403a4973;
    }
    uVar12 = 1;
  }
  uVar12 = fw_ep0_apply_descriptor_policy(param_1,param_2,param_3,param_4,uVar12);
  goto LAB_403a4977;
LAB_403a4948:
  uVar9 = uVar5 & 0xffff;
  if (*(ushort *)(pcVar6 + 6) <= uVar9) goto LAB_403a495a;
  if (uVar5 == 0x7e) {
    uVar9 = 0x7e;
    goto LAB_403a495a;
  }
  if ((&DAT_3fccbba4)[uVar5 + uVar10] == '\0') goto LAB_403a495a;
  uVar5 = uVar5 + 1;
  goto LAB_403a4948;
LAB_403a495a:
  *__dest = (char)(uVar5 + 1) * '\x02';
  __dest[1] = 3;
  pbVar3 = __dest;
  for (uVar5 = 0; (uVar5 & 0xffff) < uVar9; uVar5 = uVar5 + 1) {
    pbVar3[2] = (&DAT_3fccbba4)[uVar5 + uVar10];
    pbVar3[3] = 0;
    pbVar3 = pbVar3 + 2;
  }
  uVar5 = (uint)*__dest;
LAB_403a4973:
  *param_4 = uVar5;
  uVar12 = 0;
LAB_403a4977:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar12;
}

/* Native entry 0x403a4a2c. 0 conflicting call view(s).
 * SHA-256 eede08330785b37365b9a20578d26411a26168fb27795baf44eb312bbeb93647 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a4a2c FUN_403a4a2c */

ushort fw_ep0_filter_device_status(undefined4 param_1, ushort param_2)
{
  ushort uVar1;

  uVar1 = 2;
  if ((DAT_3fcd0d3a != '\x04') && (uVar1 = 0, DAT_3fcd0d26 != '\x02')) {
    uVar1 = param_2 & 2;
  }
  if (DAT_3fcd0d08 == '\x01') {
    param_2 = DAT_3fcd0d3c;
  }
  return param_2 & 0xfffd | uVar1;
}

/* Native entry 0x403a4a64. 0 conflicting call view(s).
 * SHA-256 fa4bbd4eee241ce09759df39efbc41a48c2f78fd62d2a2bf5afbaf7b16e1554e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a4a64 FUN_403a4a64 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_ep0_default_wakeup_enabled(void)
{
  return DAT_3fcd0d3a == '\x01' || DAT_3fcd0d3a == '\x04';
}

/* Native entry 0x403a4cdc. 0 conflicting call view(s).
 * SHA-256 0e6a3b75361ee87a78f63dde8d225c689dc4c0956cfde476695181aabc91fcd3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a4cdc FUN_403a4cdc */

undefined4 fw_ep0_forward_unhandled_request(void)
{
  return 0xffffffff;
}

/* Native entry 0x403a4ce4. 0 conflicting call view(s).
 * SHA-256 6ec06f572c04775bad4aad9b1e83b392226e30059cb982c0d7d5a6ec17f70560 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a4ce4 FUN_403a4ce4 */

undefined4 fw_ep0_effective_recipient(undefined4 param_1, undefined1 *param_2)
{
  undefined4 uVar1;

  uVar1 = fw_ep0_normalize_recipient(*param_2,param_2[1]);
  return uVar1;
}

/* Native entry 0x403a4cf4. 2 conflicting call view(s).
 * SHA-256 bf8a53e1884f60d17480bd52afb8a530d99d256d3e7ec126892017ab0416901c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a4cf4 FUN_403a4cf4 */

undefined4 fw_ep0_apply_request_override(undefined1 param_1, byte *param_2, int *param_3, uint *param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_29[7];
      byte local_29;
      byte *local_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  ushort *puVar9;
  undefined1 uVar10;
  void *__s;
  size_t sVar11;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  if (((*param_2 & 0x80) == 0) || (*(short *)(param_2 + 6) == 0)) {
    fw_ep0_advance_generation();
  }
  iVar3 = fw_ep0_is_sync_worker();
  if (iVar3 != 0) {
    memw();
    memw();
    if (DAT_3fcd0280 == DAT_3fcd0294) goto LAB_403a4d41;
    goto LAB_403a4f5a;
  }
LAB_403a4d41:
  uVar4 = fw_ep0_get_route();
  bVar6 = (byte)*(ushort *)(param_2 + 4);
  uVar1 = *(ushort *)(param_2 + 4);
  if (uVar4 == 9) {
    if (param_2[3] == 0x22) {
      puVar9 = &DAT_3fcd0ccc;
      for (iVar3 = 0; (iVar3 < DAT_3fcd0ce4 && (iVar3 != 6)); iVar3 = iVar3 + 1) {
        if (((&DAT_3fcd0cc0)[iVar3] == bVar6) && (uVar4 = (uint)*puVar9, uVar4 != 0)) {
          *param_3 = (int)(&DAT_3fcbb8c8 + (ushort)(&DAT_3fcd0cd8)[iVar3]);
          goto LAB_403a4f99;
        }
        puVar9 = puVar9 + 1;
      }
    }
    else {
      iVar3 = fw_clone_selected_configuration_patched__gh_args0_r32();
      if (iVar3 == 0) {
        uVar10 = 0;
        if (5 < DAT_3fcd1966) {
          uVar10 = PTR_DAT_3fcb84cc[5];
        }
        iVar3 = fw_ep0_lookup_hid_override(uVar10,uVar1 & 0xff,&frame.local_28,&frame.local_29);
        if (iVar3 != 1) {
          if (iVar3 != 2) {
            if (iVar3 != 0) goto LAB_403a4fad;
            goto LAB_403a500d;
          }
LAB_403a5002:
          fw_ep0_clear_stall_and_consume(param_1);
        }
      }
      else {
LAB_403a4fad:
        uVar4 = 0;
        if ((uint)((int)PTR_DAT_3fcb84cc - (int)PTR_DAT_3fcb84d4) < (uint)DAT_3fcd1afe) {
          uVar7 = (uint)DAT_3fcd1afe - ((int)PTR_DAT_3fcb84cc - (int)PTR_DAT_3fcb84d4);
          uVar4 = (uint)DAT_3fcd1966;
          if (uVar7 <= uVar4) {
            uVar4 = uVar7 & 0xffff;
          }
        }
        frame.local_28 = (byte *)fw_ep0_find_hid_descriptor(PTR_DAT_3fcb84cc,uVar4,uVar1 & 0xff);
        if (frame.local_28 != (byte *)0x0) {
          frame.local_29 = *frame.local_28;
LAB_403a500d:
          uVar4 = (uint)frame.local_29;
          memcpy((void *)*param_3,frame.local_28,uVar4);
LAB_403a4f99:
          *param_4 = uVar4;
          goto LAB_403a4d9c;
        }
      }
    }
LAB_403a4f5a:
    uVar5 = 0xffffffff;
  }
  else {
    if (uVar4 < 10) {
      if (uVar4 == 6) {
        fw_ep0_mark_length_override(param_1);
      }
      else {
        if (6 < uVar4) {
          sVar11 = 1;
          if (param_2[1] != 10) {
            sVar11 = 2;
          }
          __s = (void *)*param_3;
          *param_4 = sVar11;
          memset(__s,0,sVar11);
          if (uVar4 == 8) {
            fw_ep0_mark_length_override(param_1);
          }
          goto LAB_403a4d9c;
        }
        if (uVar4 < 3) {
          if (uVar4 != 0) goto LAB_403a4f5a;
        }
        else if (uVar4 == 3) goto LAB_403a4d9c;
      }
LAB_403a4d6e:
      memw();
      if ((DAT_3fcd0238 == '\0') ||
         (iVar3 = fw_sub_42046c04(param_1,param_2,param_3,param_4), iVar3 == 0)) {
        uVar5 = 1;
        memw();
        if ((DAT_3fcc9593 != 0) && (param_2[1] == 8)) {
          iVar3 = fw_ep0_effective_recipient(param_1,param_2);
          uVar5 = 1;
          if (iVar3 == 0) {
            pbVar8 = (byte *)*param_3;
            memw();
            *pbVar8 = DAT_3fcc9593;
            *param_4 = 1;
            uVar5 = 0;
          }
        }
        iVar3 = fw_ep0_effective_recipient(param_1,param_2);
        if (iVar3 == 1) {
          if ((byte)(param_2[1] - 10) < 2) {
            fw_xPortEnterCriticalTimeout(&DAT_3fcb75f0,0xffffffff);
            iVar3 = fw_ep0_cached_alternate_slot(uVar1 & 0xff);
            if (iVar3 != -1) {
              iVar3 = iVar3 * 2;
              if (param_2[1] == 10) {
                uVar5 = 0;
                *(undefined *)*param_3 = (&DAT_3fcc9596)[iVar3];
                *param_4 = 1;
              }
              else {
                memw();
                DAT_3fcc9594 = DAT_3fcc9594 - 1;
                memw();
                uVar10 = (&DAT_3fcc9596)[(uint)DAT_3fcc9594 * 2];
                (&DAT_3fcc9595)[iVar3] = (&DAT_3fcc9595)[(uint)DAT_3fcc9594 * 2];
                (&DAT_3fcc9596)[iVar3] = uVar10;
              }
            }
            fw_vPortExitCritical(&DAT_3fcb75f0);
            goto LAB_403a50b3;
          }
LAB_403a50bf:
          if (((param_2[1] == 6) && (param_2[3] == 0x21)) && (iVar3 = fw_clone_selected_configuration_patched__gh_args0_r32(), iVar3 == 0)) {
            uVar10 = 0;
            if (5 < DAT_3fcd1966) {
              uVar10 = PTR_DAT_3fcb84cc[5];
            }
            iVar3 = fw_ep0_lookup_hid_override(uVar10,param_2[4],&frame.local_28,&frame.local_29);
            if (iVar3 == 1) goto LAB_403a4f5a;
            if (iVar3 == 2) goto LAB_403a5002;
            if (iVar3 == 0) {
              memcpy((void *)*param_3,frame.local_28,(uint)frame.local_29);
              uVar5 = 0;
              *param_4 = (uint)frame.local_29;
            }
          }
        }
        else {
LAB_403a50b3:
          iVar3 = fw_ep0_effective_recipient(param_1,param_2);
          if (iVar3 == 1) goto LAB_403a50bf;
        }
        if (uVar4 == 5) {
          fw_ep0_mark_setup_consumed(param_1);
        }
        goto LAB_403a4f5c;
      }
      if (uVar4 == 5) {
        fw_ep0_mark_setup_consumed(param_1);
      }
    }
    else {
      if (uVar4 == 0xb) {
        fw_sub_4203d090(1,0xffffffff);
        fw_xPortEnterCriticalTimeout(&DAT_3fcb75f0,0xffffffff);
        memw();
        memw();
        if (DAT_3fcd0284 == DAT_3fcd0294) {
          DAT_3fcc9593 = param_2[2];
          memw();
        }
      }
      else {
        if (uVar4 == 0xc) {
          uVar4 = (uint)*(ushort *)(param_2 + 6);
          sVar11 = (uVar4 < 0x800) * uVar4 + (uint)(uVar4 >= 0x800) * 0x800;
          memset((void *)*param_3,0,sVar11);
          memw();
          if ((DAT_3fcd0238 == '\0') ||
             (iVar3 = fw_sub_42046c04(param_1,param_2,param_3,param_4), iVar3 == 0)) {
            bVar6 = DAT_3fcc9593;
            if (param_2[1] == 0) {
              uVar4 = 0;
              if (7 < DAT_3fcd1966) {
                uVar4 = (byte)PTR_DAT_3fcb84cc[7] >> 6 & 1;
              }
              memw();
              uVar2 = fw_ep0_filter_device_status(param_1,uVar4 | (uint)DAT_3fcc9a59 * 2);
              *(char *)*param_3 = (char)uVar2;
              *(char *)(*param_3 + 1) = (char)((ushort)uVar2 >> 8);
            }
            else {
              memw();
              if (DAT_3fcc9593 == 0) {
                iVar3 = fw_usb_device_is_configured(0);
                if ((iVar3 != 0) && (5 < DAT_3fcd1966)) {
                  bVar6 = PTR_DAT_3fcb84cc[5];
                }
              }
              else {
                memw();
              }
              *(byte *)*param_3 = bVar6;
            }
          }
          *param_4 = sVar11;
          goto LAB_403a4d9c;
        }
        if (uVar4 != 10) goto LAB_403a4d6e;
        fw_sub_4203d090(2,uVar1 & 0xff);
        fw_xPortEnterCriticalTimeout(&DAT_3fcb75f0,0xffffffff);
        uVar4 = fw_ep0_cached_alternate_slot(uVar1 & 0xff);
        if (uVar4 == 0xffffffff) {
          memw();
          if (7 < DAT_3fcc9594) goto LAB_403a4e61;
          memw();
          uVar4 = (uint)DAT_3fcc9594;
          DAT_3fcc9594 = DAT_3fcc9594 + 1;
          memw();
        }
        (&DAT_3fcc9595)[uVar4 * 2] = bVar6;
        (&DAT_3fcc9596)[uVar4 * 2] = param_2[2];
      }
LAB_403a4e61:
      fw_vPortExitCritical(&DAT_3fcb75f0);
    }
LAB_403a4d9c:
    uVar5 = 0;
  }
LAB_403a4f5c:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar5;
}

/* Native entry 0x403a5154. 0 conflicting call view(s).
 * SHA-256 a422b032a5ffea07fbd7d70d7e8d5a50c3722eed8dc0bc2613cdaa02864c1901 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a5154 FUN_403a5154 */

void fw_clone_set_descriptor_selection(undefined1 param_1, undefined1 param_2)
{
  memw();
  DAT_3fcc9592 = param_1;
  memw();
  DAT_3fcc9591 = param_2;
  return;
}

/* Native entry 0x403a516c. 0 conflicting call view(s).
 * SHA-256 43effaba115e6990365d0cdc3e7dc4767257de2d5cb4cd1218456248d5b22020 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a516c FUN_403a516c */

undefined1 fw_clone_get_attached(void)
{
  memw();
  return DAT_3fcc9a58;
}

/* Native entry 0x403a5180. 0 conflicting call view(s).
 * SHA-256 778b7607e524558f2a15aa51b6ef84e8e23e7c60dcc31adffeb7763e3ac1e5d6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a5180 FUN_403a5180 */

byte fw_clone_configuration_has_remote_wakeup(void)
{
  byte bVar1;

  bVar1 = 0;
  memw();
  if ((DAT_3fcc9a58 != '\0') && (7 < DAT_3fcd1966)) {
    bVar1 = (byte)PTR_DAT_3fcb84cc[7] >> 5 & 1;
  }
  return bVar1;
}

/* Native entry 0x403a51ac. 1 conflicting call view(s).
 * SHA-256 4b20b5ddc116f9c5f8999678514f0ae8aef2aa14129188ab8ebbec2c4c4a66c7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a51ac FUN_403a51ac */

byte fw_clone_configuration_value_exists(char param_1)
{
  byte bVar1;
  int iVar2;

  memw();
  bVar1 = param_1 == '\0' | DAT_3fcc9a58 ^ 1;
  if ((bVar1 == 0) && (iVar2 = fw_clone_find_configuration_index__gh_args0(), iVar2 != -1)) {
    bVar1 = 1;
  }
  return bVar1;
}

/* Native entry 0x403a51dc. 0 conflicting call view(s).
 * SHA-256 6fb4849cdec6959c432a4bc7ab900bb8ba10d84567711aa2be80393de3d6e24b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a51dc FUN_403a51dc */

undefined2 fw_ep0_get_set_interface_stall_mask(void)
{
  return DAT_3fcd0d42;
}

/* Native entry 0x403a51e8. 0 conflicting call view(s).
 * SHA-256 1573a710718203652888035e8098dc19bd7e9644b98e5ed2770eb3438bd33c8c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a51e8 FUN_403a51e8 */

undefined4 * fw_ep0_get_request_policy(void)
{
  return &DAT_3fcd0cfc;
}

/* Native entry 0x403a51f0. 0 conflicting call view(s).
 * SHA-256 ab0cdd5c3cf618108f95c4ee380b0eedabd8dd36ab8f69efe761dda5cff5ddc8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a51f0 FUN_403a51f0 */

undefined2 fw_ep0_get_endpoint_status_stall_mask(void)
{
  return DAT_3fcd0d40;
}

/* Native entry 0x403a51fc. 0 conflicting call view(s).
 * SHA-256 068ae56ac6de2be36da087700c0f40d7aa5f36d5275b5b0acdeccbe61503fc02 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a51fc FUN_403a51fc */

undefined2 fw_ep0_get_interface_seen_mask(void)
{
  return DAT_3fcd0d44;
}

/* Native entry 0x403a5208. 0 conflicting call view(s).
 * SHA-256 e85a2066725ac8492c716113a96fdc105b8a4719b1ac22e2d3a3bf62c2cc273c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a5208 FUN_403a5208 */

undefined2 fw_ep0_get_missing_interface_default_mask(void)
{
  return DAT_3fcd0d3e;
}

/* Native entry 0x403a5214. 0 conflicting call view(s).
 * SHA-256 e4a98d725cbb60003eddf43138b922f4fbb4efed199c2fa1434fd92b4f0c41df */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a5214 FUN_403a5214 */

void fw_report_set_endpoint_transition_pending(undefined1 param_1)
{
  memw();
  DAT_3fcd00e3 = param_1;
  return;
}

/* Native entry 0x403a5224. 0 conflicting call view(s).
 * SHA-256 8aa654df196da9894eabd7c58d6db9059bc3d517d483ab5a70dcbd4643597179 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a5224 FUN_403a5224 */

char fw_clone_endpoint_is_in_active_alternate(byte param_1)
{
  bool bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;

  memw();
  cVar2 = DAT_3fcc9a58;
  if ((DAT_3fcc9a58 != '\0') && ((param_1 & 0x7f) != 0)) {
    uVar5 = 0;
    if ((uint)((int)PTR_DAT_3fcb84cc - (int)PTR_DAT_3fcb84d4) < (uint)DAT_3fcd1afe) {
      uVar3 = (uint)DAT_3fcd1afe - ((int)PTR_DAT_3fcb84cc - (int)PTR_DAT_3fcb84d4);
      uVar5 = (uint)DAT_3fcd1966;
      if (uVar3 <= uVar5) {
        uVar5 = uVar3 & 0xffff;
      }
    }
    bVar1 = false;
    for (uVar3 = 0; uVar3 + 1 < uVar5; uVar3 = uVar4 + uVar3 & 0xffff) {
      pbVar6 = PTR_DAT_3fcb84cc + uVar3;
      uVar4 = (uint)*pbVar6;
      if ((uVar4 < 2) || (uVar5 < uVar4 + uVar3)) break;
      if ((pbVar6[1] == 4) && (8 < uVar4)) {
        bVar1 = (&DAT_3fcd00e6)[pbVar6[2]] == pbVar6[3];
      }
      else if ((((pbVar6[1] == 5) && (6 < uVar4)) && (bVar1 != false)) && (pbVar6[2] == param_1)) {
        return bVar1;
      }
    }
    cVar2 = '\0';
  }
  return cVar2;
}

/* Native entry 0x403a52bc. 0 conflicting call view(s).
 * SHA-256 9ca868e454a8e722b3c7630585407c6ec4bddcddbd710c4dbaa87f64a5741e72 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a52bc FUN_403a52bc */

undefined1 fw_clone_get_configuration_count(void)
{
  undefined1 uVar1;

  memw();
  uVar1 = 1;
  if (DAT_3fcc9a58 != '\0') {
    uVar1 = DAT_3fcb84d0;
  }
  return uVar1;
}

/* Native entry 0x403a52d8. 0 conflicting call view(s).
 * SHA-256 dee3a2ccf9a1f136d55f4272295a5013da271d017828db3870d29bbe0b55e9b6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a52d8 FUN_403a52d8 */

void fw_clone_note_set_configuration(undefined1 param_1)
{
  memw();
  DAT_3fcc95a5 = param_1;
  fw_ep0_reset_cached_choices();
  return;
}

/* Native entry 0x403a52ec. 0 conflicting call view(s).
 * SHA-256 6456a77063fba96b0b33468199459a2a0271647c334a5561d364e4e4967c2a3d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a52ec FUN_403a52ec */

void fw_ep0_cancel_pending_reply(undefined4 param_1, undefined4 param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      int iStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memw();
  memw();
  DAT_3fcd0284 = DAT_3fcd0294;
  memw();
  memw();
  memw();
  DAT_3fcd0200 = param_1;
  DAT_3fcd0204 = param_2;
  if ((DAT_3fcc9a4b != '\0') && (DAT_3fcc9a4c != 0)) {
    memw();
    DAT_3fcd0209 = 1;
    memw();
    DAT_3fcc9a4b = '\0';
    frame.iStack_28 = 0;
    fw_xQueueGiveFromISR(DAT_3fcc9a4c,&frame.iStack_28);
    if (frame.iStack_28 != 0) {
      fw__frxt_setup_switch();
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

/* Native entry 0x403a6b88. 0 conflicting call view(s).
 * SHA-256 ffdab556416d665fefcedbc90ba4c06381e0b125618cbbf06fe0a662368a041a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a6b88 FUN_403a6b88 */

bool fw_clone_has_bos_descriptor(void)
{
  return DAT_3fcb75ec != 0;
}

/* Native entry 0x403a6b98. 1 conflicting call view(s).
 * SHA-256 766d21113aa024c2a0072a5a4f0da91aa284cb0c7d9d7aa972cfaed92b345fd0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a6b98 FUN_403a6b98 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char fw_clone_has_hid_descriptor(undefined1 param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_29[7];
      undefined1 uStack_29;
      undefined1 auStack_28[4];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  ushort uVar1;
  char cVar2;
  int iVar3;
  undefined1 uVar4;

  cVar2 = DAT_3fcc9a58;
  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memw();
  if (DAT_3fcc9a58 != '\0') {
    iVar3 = fw_clone_selected_configuration_patched__gh_args0_r32();
    uVar1 = DAT_3fcd1966;
    if (iVar3 == 0) {
      uVar4 = 0;
      if (5 < DAT_3fcd1966) {
        uVar4 = PTR_DAT_3fcb84cc[5];
      }
      iVar3 = fw_ep0_lookup_hid_override(uVar4,param_1,frame.auStack_28,&frame.uStack_29);
      if (iVar3 != -1) goto LAB_403a6bdd;
    }
    iVar3 = fw_ep0_find_hid_descriptor(PTR_DAT_3fcb84cc,uVar1,param_1);
    cVar2 = '\x01';
    if (iVar3 == 0) {
      cVar2 = '\0';
    }
  }
LAB_403a6bdd:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return cVar2;
}

/* Native entry 0x403a6c14. 0 conflicting call view(s).
 * SHA-256 7edbbd4d47f77e1d6cd73c7f8ce5cf06271a8578011bf2e399474c386ec3971a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a6c14 FUN_403a6c14 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined2 fw_clone_has_report_descriptor(char param_1)
{
  int iVar1;

  memw();
  if (DAT_3fcc9a58 != '\0') {
    for (iVar1 = 0; iVar1 != 6 && iVar1 < DAT_3fcd0ce4; iVar1 = iVar1 + 1) {
      if ((&DAT_3fcd0cc0)[iVar1] == param_1) {
        if ((&DAT_3fcd0ccc)[iVar1] == 0) {
          return 0;
        }
        return 1;
      }
    }
  }
  return 0;
}

