/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x403772a4. 0 conflicting call view(s).
 * SHA-256 d3310f314297314dc11c9607ce8b28135b293b40b594aa5a3ca44597813ca3fd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403772a4 FUN_403772a4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_ep0_reset_cycle_accounting(void)
{
  DAT_3fcd01f8 = rsr_ccount();
  memw();
  memw();
  DAT_3fcb849a = 0;
  memw();
  DAT_3fcd01f7 = 0;
  return;
}

/* Native entry 0x40377790. 0 conflicting call view(s).
 * SHA-256 90fa75d199c5ed210d9d4d0c2f9d7a27be9f627bb74f3e3acc671127d82da03b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377790 FUN_40377790 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_ep0_cached_alternate_slot(uint param_1)
{
  uint uVar1;

  uVar1 = 0;
  while( true ) {
    memw();
    if (DAT_3fcc9594 <= uVar1) {
      return 0xffffffff;
    }
    if ((byte)(&DAT_3fcc9595)[uVar1 * 2] == param_1) break;
    uVar1 = uVar1 + 1 & 0xff;
  }
  return uVar1;
}

/* Native entry 0x403777c0. 0 conflicting call view(s).
 * SHA-256 0790a4d9d35c0b3fdfe2e778bda1b731693117f081e4f90b12189342aee9e81b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403777c0 FUN_403777c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_clone_endpoint_in_control_list(uint param_1)
{
  byte *pbVar1;
  bool bVar2;
  undefined1 *puVar3;
  int iVar4;

  bVar2 = false;
  if ((param_1 < 7) && ((&PTR_DAT_3fcb7598)[param_1] != (undefined *)0x0)) {
    puVar3 = &DAT_3fcd0040;
    iVar4 = 0;
    while ((bVar2 = iVar4 != 6 && iVar4 < DAT_3fcd00d4, iVar4 != 6 && iVar4 < DAT_3fcd00d4 &&
           (pbVar1 = puVar3 + 0x7c, puVar3 = puVar3 + 1, *pbVar1 != param_1))) {
      iVar4 = iVar4 + 1;
    }
  }
  return bVar2;
}

/* Native entry 0x40377af0. 0 conflicting call view(s).
 * SHA-256 2aa899cd09940566498dac89b252498e8dd755903cc364e485bd9079f2ae82f7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377af0 FUN_40377af0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_ep0_reset_cached_choices(void)
{
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb75f0,0xffffffff);
  memw();
  DAT_3fcc9594 = 0;
  memw();
  DAT_3fcc9593 = 0;
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb75f0);
  return;
}

/* Native entry 0x403785fc. 0 conflicting call view(s).
 * SHA-256 0533c42c626d2c653811df7f49bc804c8c9a56f7565e4f22e356e0a94f3ee234 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403785fc FUN_403785fc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_usb_device_write_aligned(undefined4 param_1, uint param_2, undefined *param_3, uint param_4)
{
  undefined4 uVar1;
  int iVar2;

  if ((((param_2 & 0x7f) == 0) && (memw(), DAT_3fcc8c5d != '\0')) &&
     (iVar2 = fw_ep0_in_worker(), iVar2 != 0)) {
    return 0;
  }
  if (param_3 != (undefined *)0x0) {
    if (((uint)param_3 & 3) == 0) goto LAB_4037860a;
    memw();
    DAT_3fcc9582 = (undefined1)param_2;
    memw();
    memw();
    memw();
    DAT_3fcc958c = DAT_3fcc958c + 1;
    memw();
    DAT_3fcc9584 = param_4;
    DAT_3fcc9588 = param_3;
    if (param_4 != 0) {
      if (0x800 < param_4) {
        return 0xffffffff;
      }
      memcpy(&DAT_3fcbaec8,param_3,param_4);
      param_3 = &DAT_3fcbaec8;
      goto LAB_4037860a;
    }
  }
  param_3 = (undefined *)0x0;
LAB_4037860a:
  if (param_2 == 0x80) {
    memw();
    DAT_3fcd01f6 = 1;
  }
  uVar1 = fw_usbd_ep_start_write(param_1,param_2,param_3,param_4);
  return uVar1;
}

/* Native entry 0x4037a324. 0 conflicting call view(s).
 * SHA-256 14d535353ca1ac40986ed1af2930e44b0d631e15205e13951c1aa77ab42b5a2f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037a324 FUN_4037a324 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_ep0_lookup_string(uint param_1, uint param_2, short param_3, undefined1 *param_4)
{
  byte bVar1;
  uint uVar2;

  uVar2 = 0;
  while( true ) {
    if ((int)param_1 <= (int)(uVar2 + 4)) {
      return 0;
    }
    bVar1 = (&DAT_3fcd1368)[uVar2];
    if (param_1 < (uint)bVar1 + uVar2 + 5) break;
    if (((byte)(&DAT_3fcd1364)[uVar2] == param_2) &&
       ((param_2 == 0 || param_2 == 0xee || (*(short *)(&DAT_3fcd1365 + uVar2) == param_3)))) {
      *param_4 = (&DAT_3fcd1367)[uVar2];
      *(undefined **)(param_4 + 4) = &DAT_3fcd1369 + uVar2;
      param_4[8] = bVar1;
      return 1;
    }
    uVar2 = (uint)bVar1 + uVar2 + 5 & 0xffff;
  }
  return 0;
}

/* Native entry 0x4037a3a0. 0 conflicting call view(s).
 * SHA-256 b2cd1b17c3eede67f6433685398921ce647e0776b7bbd878590d226a5c193e0a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037a3a0 FUN_4037a3a0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_ep0_decode_speed_replies(uint param_1, undefined1 *param_2, undefined1 *param_3)
{
  ushort uVar1;
  undefined1 uVar2;
  uint uVar3;

  uVar2 = DAT_3fcd0f52;
  if (((1 < param_1) && (uVar3 = (uint)DAT_3fcd0f53, uVar3 < 0xb)) && (uVar3 + 5 <= param_1)) {
    *(ushort *)(param_2 + 2) = (ushort)DAT_3fcd0f53;
    *param_2 = uVar2;
    *(undefined **)(param_2 + 4) = &DAT_3fcd0f54;
    uVar1 = *(ushort *)(&DAT_3fcd0f55 + uVar3);
    if ((uVar1 < 0x401) && (param_1 == (int)(short)uVar1 + uVar3 + 5)) {
      *param_3 = (&DAT_3fcd0f54)[uVar3];
      *(ushort *)(param_3 + 2) = uVar1;
      *(uint *)(param_3 + 4) = uVar3 + 0x3fcd0f57;
      return 1;
    }
  }
  return 0;
}

/* Native entry 0x4037a404. 0 conflicting call view(s).
 * SHA-256 7219a54679e51e97cf29e02c60724a308bd3c57684b43aed28d8f84dd74a49da */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037a404 FUN_4037a404 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_ep0_normalize_recipient(uint param_1, int param_2)
{
  uint uVar1;

  uVar1 = param_1 & 0x1f;
  if (((param_1 >> 5 & 3) == 0) &&
     ((((param_2 - 8U & 0xff) < 2 || (param_2 == 5)) && (DAT_3fcd0d02 == '\x01')))) {
    uVar1 = 0;
  }
  else if (((param_1 >> 2 & 7) != 0) && (DAT_3fcd0cfc >> 0x10 == 0x102)) {
    uVar1 = param_1 & 3;
  }
  return uVar1;
}

/* Native entry 0x4037a45c. 0 conflicting call view(s).
 * SHA-256 85e2ae8a980d7dc54343f995ac07e4c759e9287ff47dc2e2ec10849d64619363 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037a45c FUN_4037a45c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_ep0_lookup_hid_override(uint param_1, uint param_2, int *param_3, undefined1 *param_4)
{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (DAT_3fcd0d48 != 0) {
    uVar2 = 0;
    while (uVar3 = uVar2 + 3, uVar3 < DAT_3fcd0d4c) {
      iVar1 = uVar2 + 4;
      if ((uint)DAT_3fcd0d4c < (uint)*(byte *)(DAT_3fcd0d48 + uVar3) + iVar1) {
        return 0xffffffff;
      }
      if ((*(byte *)(DAT_3fcd0d48 + uVar2) == param_1) &&
         (((byte *)(DAT_3fcd0d48 + uVar2))[1] == param_2)) {
        *param_3 = DAT_3fcd0d48 + iVar1;
        *param_4 = *(undefined1 *)(DAT_3fcd0d48 + uVar3);
        return (uint)*(byte *)(DAT_3fcd0d48 + uVar2 + 2);
      }
      uVar2 = (uint)*(byte *)(DAT_3fcd0d48 + uVar3) + iVar1 & 0xffff;
    }
  }
  return 0xffffffff;
}

/* Native entry 0x4037c9d8. 0 conflicting call view(s).
 * SHA-256 182b69dd6fe7b88b281891813bc6e9d255d2d5361956202b7e4536765c441ea4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037c9d8 FUN_4037c9d8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_ep0_runtime_phase_active(void)
{
  memw();
  return DAT_3fcd0238 != '\0';
}

/* Native entry 0x4037c9f0. 1 conflicting call view(s).
 * SHA-256 4c0ca2751587859903021d92b9fd61e4e23731a57716c477bbd86fb126381af9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037c9f0 FUN_4037c9f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_ep0_effectively_configured(void)
{
  uint uVar1;
  int iVar2;

  memw();
  if ((DAT_3fcd0238 == '\0') || (iVar2 = fw_sub_403779f8__gh_args2_r32(2,0), iVar2 < 0)) {
    uVar1 = fw_usb_device_is_configured(0);
  }
  else {
    uVar1 = (uint)(iVar2 != 0);
  }
  return uVar1;
}

/* Native entry 0x4037ca24. 2 conflicting call view(s).
 * SHA-256 766e2260b6ad36ae8abc4b3cb2a27beeebd6d1020be7a1d3598e26082597c171 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037ca24 FUN_4037ca24 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_ep0_should_defer_setup(byte *param_1, char param_2, char param_3)
{
  bool bVar1;
  uint uVar2;
  int iVar3;

  memw();
  if (DAT_3fcd0238 == 0) {
    return false;
  }
  if ((*param_1 >> 5 & 3) != 0) {
    return false;
  }
  if ((((param_1[1] < 0xc) && ((1U << (param_1[1] & 0x1f) & 0xa2a) != 0)) &&
      (((char)*param_1 < '\0' || (param_1[6] == 0 && param_1[7] == 0)))) &&
     ((param_3 == '\0' || (memw(), 7 < DAT_3fcd0238)))) {
LAB_4037ca6f:
    bVar1 = true;
  }
  else {
    if (1 < (byte)(param_2 - 1U)) {
      return false;
    }
    if ((param_2 == '\x02') && ((param_1[4] & 0xf) == 0)) {
      return false;
    }
    uVar2 = fw_sub_403779f8__gh_args2_r32(2,0);
    if ((int)uVar2 < 1) {
      if (param_2 != '\x01') {
        iVar3 = fw_sub_403779f8__gh_args2_r32(1,0);
        return 0 < iVar3;
      }
    }
    else {
      if ((((DAT_3fcd1966 < 6) || ((byte)PTR_DAT_3fcb84cc[5] != uVar2)) ||
          (memw(), DAT_3fcd027a != '\0')) || (param_2 != '\x01')) goto LAB_4037ca6f;
      iVar3 = fw_usb_device_is_configured(0);
      if (iVar3 == 0) {
        return 1 < (byte)(param_1[1] - 10);
      }
    }
    bVar1 = false;
  }
  return bVar1;
}

/* Native entry 0x4037caf8. 0 conflicting call view(s).
 * SHA-256 cd661bddc080650c52f8d1743ac696b35b1c3bd782a6d246c172577e911e3cb6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037caf8 FUN_4037caf8 */

void fw_ep0_note_driver_stall(void)
{
  fw_ep0_reset_cycle_accounting();
  return;
}

/* Native entry 0x4037cb00. 0 conflicting call view(s).
 * SHA-256 6479ec6caf025ad3517b03eca5aaa103244ef64ee93d3583ea7d8e4619ac1f1c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037cb00 FUN_4037cb00 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_ep0_rx_out_done(void)
{
  fw_ep0_reset_cycle_accounting();
  fw_ep0_sample_out_done();
  return;
}

/* Native entry 0x4037cb0c. 0 conflicting call view(s).
 * SHA-256 350d10035d97f86b472c8cc71a6ee7607771de279a45fa02419715f5006acf73 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037cb0c FUN_4037cb0c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_ep0_before_rx_setup(void)
{
  uint uVar1;
  uint uVar2;

  memw();
  uVar2 = USB_DIEPINT0_REG;
  memw();
  if (((uVar2 & 1) != 0) || (DAT_3fcd01f7 != '\0')) {
    fw_ep0_reset_cycle_accounting();
  }
  memw();
  DAT_3fcd01f7 = 1;
  memw();
  DAT_3fcd01f6 = 0;
  memw();
  if (DAT_3fcd01f5 != '\0') {
    memw();
    DAT_3fcd01f5 = '\0';
    memw();
    uVar1 = USB_DIEPMSK_REG;
    memw();
    USB_DIEPMSK_REG = uVar1 & 0xffffdfff;
  }
  fw_ep0_record_previous_in_irq(uVar2 & 1);
  return;
}

/* Native entry 0x4037cb7c. 0 conflicting call view(s).
 * SHA-256 6c47dc70b2f9d1c9d0d98ce1539519aa1c3947346e6e50371fcfefb705ee8f41 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037cb7c FUN_4037cb7c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_ep0_new_in_has_completed(void)
{
  uint uVar1;
  int iVar2;

  memw();
  iVar2 = 0;
  if (DAT_3fcd01f6 != '\0') {
    memw();
    uVar1 = USB_DIEPCTL0_REG;
    iVar2 = ((int)uVar1 >> 0x1f) + 1;
  }
  return iVar2;
}

/* Native entry 0x4037cf20. 0 conflicting call view(s).
 * SHA-256 70054056b0e9c62b5d12ab1766b9da1d2d86853ec1fea8b1a44d0bf05725d778 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037cf20 FUN_4037cf20 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char fw_ep0_current_max_packet(void)
{
  char cVar1;

  cVar1 = DAT_3fcd1964;
  if (DAT_3fcd1964 == '\0') {
    cVar1 = '@';
  }
  return cVar1;
}

/* Native entry 0x4037cf30. 0 conflicting call view(s).
 * SHA-256 8a00f4f43a5ba85bb546c49f1b269ff6494dbb0bd2dc0cac7f5d03cd8f6dfd63 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037cf30 FUN_4037cf30 */

undefined4 fw_usb_device_direct_write(undefined1 param_1, undefined1 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 uVar1;

  uVar1 = fw_usb_device_write_aligned(param_1,param_2,param_3,param_4);
  return uVar1;
}

/* Native entry 0x4037cf48. 0 conflicting call view(s).
 * SHA-256 a0be71754ad3d8a51c5ffbe41e836f34bdf8d409edaa8cf0d9c539e9e43d62f3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037cf48 FUN_4037cf48 */

undefined4 fw_usb_device_write(undefined1 param_1, char param_2, undefined4 param_3, int param_4)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  memw();
  iVar3 = 0;
  if (DAT_3fcd00e4 != '\0') {
    if ((param_2 == -0x80) && (param_4 == 0)) {
      iVar3 = fw_ep0_in_worker();
    }
    else {
      iVar3 = 0;
    }
  }
  iVar1 = fw_sub_40382e00(param_1,param_2,param_3,param_4);
  uVar2 = 0;
  if (iVar1 == 0) {
    uVar2 = fw_usb_device_write_aligned(param_1,param_2,param_3,param_4);
  }
  if ((iVar3 != 0) && (memw(), DAT_3fcd00e4 != '\0')) {
    fw_sub_4204302c();
  }
  return uVar2;
}

/* Native entry 0x4037e42c. 0 conflicting call view(s).
 * SHA-256 5415c09476911aa0759f493aa50192864e50d1d7fd6f94325dfd509e8b748cdb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037e42c FUN_4037e42c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_clone_interface_exists(byte param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;

  memw();
  if (DAT_3fcc9a58 != '\0') {
    uVar2 = 0;
    if ((uint)((int)PTR_DAT_3fcb84cc - (int)PTR_DAT_3fcb84d4) < (uint)DAT_3fcd1afe) {
      uVar1 = (uint)DAT_3fcd1afe - ((int)PTR_DAT_3fcb84cc - (int)PTR_DAT_3fcb84d4);
      uVar2 = (uint)DAT_3fcd1966;
      if (uVar1 <= uVar2) {
        uVar2 = uVar1 & 0xffff;
      }
    }
    for (uVar1 = 0; uVar1 + 1 < uVar2; uVar1 = uVar3 + uVar1 & 0xffff) {
      pbVar4 = PTR_DAT_3fcb84cc + uVar1;
      uVar3 = (uint)*pbVar4;
      if (uVar3 < 2) {
        return false;
      }
      if (uVar2 < uVar3 + uVar1) {
        return false;
      }
      if ((pbVar4[1] == 4 && 8 < uVar3) && (pbVar4[2] == param_1)) {
        return pbVar4[1] == 4 && 8 < uVar3;
      }
    }
  }
  return false;
}

/* Native entry 0x4037e4a4. 0 conflicting call view(s).
 * SHA-256 9be21b88a5eaa8d297e53fbc5149c08aa0ec7c34d8d35cff1953c86e7471e5be */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037e4a4 FUN_4037e4a4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_clone_interface_alternate_exists(byte param_1, byte param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;

  memw();
  if (DAT_3fcc9a58 != '\0') {
    uVar2 = 0;
    if ((uint)((int)PTR_DAT_3fcb84cc - (int)PTR_DAT_3fcb84d4) < (uint)DAT_3fcd1afe) {
      uVar1 = (uint)DAT_3fcd1afe - ((int)PTR_DAT_3fcb84cc - (int)PTR_DAT_3fcb84d4);
      uVar2 = (uint)DAT_3fcd1966;
      if (uVar1 <= uVar2) {
        uVar2 = uVar1 & 0xffff;
      }
    }
    for (uVar1 = 0; uVar1 + 1 < uVar2; uVar1 = uVar3 + uVar1 & 0xffff) {
      pbVar4 = PTR_DAT_3fcb84cc + uVar1;
      uVar3 = (uint)*pbVar4;
      if (uVar3 < 2) {
        return false;
      }
      if (uVar2 < uVar3 + uVar1) {
        return false;
      }
      if (((pbVar4[1] == 4 && 8 < uVar3) && (pbVar4[2] == param_1)) && (pbVar4[3] == param_2)) {
        return pbVar4[1] == 4 && 8 < uVar3;
      }
    }
  }
  return false;
}

/* Native entry 0x4037ebdc. 0 conflicting call view(s).
 * SHA-256 c2c0495c852f768ab363bee9c9a2d57feda259449ec062b1b2b4d0515187fc50 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037ebdc FUN_4037ebdc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_ep0_hid_status_available(void)
{
  undefined4 uVar1;

  uVar1 = 0;
  memw();
  if ((((DAT_3fcc9a58 != '\0') && (memw(), DAT_3fcd01f4 == '\0')) && (DAT_3fcc8c54 != 0)) &&
     (((DAT_3fcd0ad8 != 0 && (memw(), DAT_3fcc9a58 != '\0')) &&
      (DAT_3fccdc52 == '\0' && DAT_3fcca828 == '\0')))) {
    uVar1 = 1;
  }
  return uVar1;
}

/* Native entry 0x4037ecec. 0 conflicting call view(s).
 * SHA-256 8caa3250ea3a7050db165a805b5fbd08ecb65ec20b5e9b7e79ad447d9dc4cf9e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037ecec FUN_4037ecec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 fw_ep0_keep_timed_transfer(void)
{
  return DAT_3fcc8cc9;
}

/* Native entry 0x4037ecf8. 0 conflicting call view(s).
 * SHA-256 9af8b5d3c032616c4ad1ef87ab05291ee64f93754053feefe8f87fff167d45e5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037ecf8 FUN_4037ecf8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_nonzero_control_arm_status(undefined4 param_1, uint param_2)
{
  int iVar1;

  param_2 = param_2 & 0xff;
  if ((param_2 - 1 & 0xff) < 6) {
    fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
    iVar1 = param_2 * 0x98;
    memw();
    if (((((&DAT_3fcc8c5d)[iVar1] == '\x01') && ((&DAT_3fcc8c6c)[iVar1] != '\0')) &&
        ((&DAT_3fcc8c6a)[param_2 * 0x4c] != 0)) && ((&DAT_3fcc8cc7)[iVar1] == '\0')) {
      (&DAT_3fcc8cc7)[iVar1] = 1;
      fw_usb_device_read(0,param_2,(&PTR_DAT_3fcb7598)[param_2] + 0x340,0);
    }
    fw_vPortExitCritical(&DAT_3fcb7590);
  }
  return;
}

/* Native entry 0x4037ed58. 0 conflicting call view(s).
 * SHA-256 64942e6d24804e939fb2cbb6cdb8b5646572dc577e2db31f99413346883c5655 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037ed58 FUN_4037ed58 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_nonzero_control_setup(undefined4 param_1, uint param_2, undefined4 param_3)
{
  int iVar1;
  uint *puVar2;
  uint uVar3;

  param_2 = param_2 & 0xf;
  if (((param_2 - 1 & 0xff) < 6) && (iVar1 = fw_clone_endpoint_in_control_list(param_2), iVar1 != 0)) {
    fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
    puVar2 = (uint *)((param_2 + 0x3004048) * 0x20);
    memw();
    uVar3 = *puVar2;
    if ((uVar3 >> 0x12 & 3) == 2) {
      memw();
      *puVar2 = uVar3 & 0x1fd3ffff | 0x20000000;
    }
    fw_vPortExitCritical(&DAT_3fcb7590);
    fw_usb_device_clear_stall(0,param_2 | 0x80);
    fw_usb_device_clear_stall(0,param_2);
    fw_sub_4037acd8(param_2,param_3,0xffffffff);
  }
  return;
}

/* Native entry 0x4037ee60. 0 conflicting call view(s).
 * SHA-256 54fc79837d4ed298928be596446e2c2ba43beea56126bd9c52026db21bdee417 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037ee60 FUN_4037ee60 */

bool fw_ep0_worker_io_suppressed(void)
{
  memw();
  return DAT_3fcc8c5d != '\0';
}

/* Native entry 0x4037ee78. 0 conflicting call view(s).
 * SHA-256 6674310789f1f3eb45f2547c0da8bd048275a7f29712ad7727e68664baaaf1c1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037ee78 FUN_4037ee78 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_clone_endpoint_is_served(uint param_1)
{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = param_1 & 0xf;
  if (uVar3 < 7) {
    uVar1 = 0;
    if (uVar3 != 0) {
      iVar2 = fw_clone_endpoint_in_control_list(uVar3);
      uVar1 = 1;
      if (iVar2 == 0) {
        uVar1 = (int)(uint)*(ushort *)((int)&DAT_3fcd00d8 + ((param_1 & 0xff) >> 7) * 2 + 2) >>
                (param_1 & 0xf) & 1;
      }
    }
  }
  else {
    uVar1 = fw_clone_endpoint_is_in_active_alternate(param_1 & 0xff);
  }
  return uVar1;
}

/* Native entry 0x4037f60c. 0 conflicting call view(s).
 * SHA-256 611258c603a5475fd5e662e2febf452a3a767e6dca41b23764913a4b39f1741a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f60c FUN_4037f60c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_usb_device_in_complete(undefined1 param_1, byte param_2, undefined4 param_3)
{
  int iVar1;

  if ((param_2 & 0x7f) == 0) {
    iVar1 = fw_ep0_accept_in_completion();
    if (iVar1 == 0) {
      return;
    }
    fw_ep0_reset_cycle_accounting();
    memw();
    if (DAT_3fcc8c5d != '\0') {
      if (DAT_3fcc8cc9 != '\0') {
        fw_sub_403832b8(param_1,param_2,param_3);
      }
      fw_sub_4037a644(param_1,param_2,param_3);
      return;
    }
    iVar1 = fw_ep0_take_timed_status(param_2);
    if (iVar1 != 0) {
      return;
    }
    fw_sub_403832b8(param_1,param_2,param_3);
  }
  fw_usbd_event_ep_in_complete_handler(param_1,param_2,param_3);
  return;
}

/* Native entry 0x4037f670. 0 conflicting call view(s).
 * SHA-256 2d1ba58efb624d52fb4f25c019df4f0251493b5913eacb422457f3b61de1f975 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f670 FUN_4037f670 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_usb_device_out_complete(undefined1 param_1, byte param_2, undefined4 param_3)
{
  int iVar1;

  if (((param_2 & 0x7f) == 0) && (memw(), DAT_3fcc8c5d != '\0')) {
    fw_sub_4037a7b0(param_1,param_2,param_3);
  }
  else {
    iVar1 = fw_sub_403a1d28(param_2,param_3);
    if (iVar1 == 0) {
      fw_usbd_event_ep_out_complete_handler(param_1,param_2,param_3);
    }
  }
  return;
}

/* Native entry 0x4037f6b4. 0 conflicting call view(s).
 * SHA-256 970bd15c96b0a916191a046a041cd05b21462109ceb4fd5ea9ab9e34f880b066 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f6b4 FUN_4037f6b4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_usb_device_ep0_stage(undefined1 param_1)
{
  undefined4 uVar1;

  memw();
  uVar1 = 2;
  if (DAT_3fcc8c5d == '\0') {
    uVar1 = fw_usbd_get_ep0_next_state(param_1);
  }
  return uVar1;
}

/* Native entry 0x4037f6d4. 0 conflicting call view(s).
 * SHA-256 c58e8b9efa0b697c990f0a17a2c6edb849311bb070c9877df2da0326338f7711 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f6d4 FUN_4037f6d4 */

undefined4 fw_usb_device_read(undefined1 param_1, byte param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  undefined4 uVar2;

  if (((((param_2 & 0x7f) == 0) && (memw(), DAT_3fcc8c5d != '\0')) &&
      (iVar1 = fw_ep0_in_worker(), iVar1 != 0)) ||
     (iVar1 = fw_sub_40383138(param_1,param_2,param_3,param_4), iVar1 != 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = fw_usbd_ep_start_read(param_1,param_2,param_3,param_4);
  }
  return uVar2;
}

/* Native entry 0x40380720. 0 conflicting call view(s).
 * SHA-256 aa1c5ecc393cb814405bee35b3a7ab59747d3bd812635e9c00c257b3a03234de */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380720 FUN_40380720 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_ep0_measure_in_interval(byte *param_1, int param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  undefined4 uVar2;

  if (((param_2 != 0) && ((*param_1 & 0x80) != 0)) && (param_1[6] != 0 || param_1[7] != 0)) {
    memw();
    iVar1 = fw_sub_4037cbe4(2000,DAT_3fcd1b09);
    if (iVar1 != 0) {
      uVar2 = fw_sub_4037cfac(param_3,param_4);
      return uVar2;
    }
  }
  return 0x80000000;
}

/* Native entry 0x40380764. 0 conflicting call view(s).
 * SHA-256 944bf0353aa96571d8e6b4570555b182f6d191fbf1f69196bc96c93d9e938509 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380764 FUN_40380764 */

undefined8 fw_ep0_sample_time(void)
{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;

  memw();
  if ((DAT_3fcd1c58 == '\0') || (uVar2 = rsr_prid(), DAT_3fcb84e4 != (uVar2 >> 0xd & 1))) {
    uVar3 = fw_esp_timer_get_time();
    return uVar3;
  }
  iVar1 = rsr_ccount();
  uVar2 = (int)((ulonglong)(uint)(iVar1 - DAT_3fcd1c60) * (ulonglong)DAT_3fcd1c5c >> 0x20) +
          DAT_3fcd1c68;
  return CONCAT44(DAT_3fcd1c6c + (uint)(uVar2 < DAT_3fcd1c68),uVar2);
}

/* Native entry 0x403828e8. 1 conflicting call view(s).
 * SHA-256 7b535ec8f1a9a1b618a39cf5e27e030b15cb1b7180517665da0fe200a5ea2fb2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403828e8 FUN_403828e8 */

void fw_ep0_advance_generation(void)
{
  fw___atomic_fetch_add_4__gh_args3(&DAT_3fcd1b60,1,0);
  return;
}

/* Native entry 0x4038296c. 0 conflicting call view(s).
 * SHA-256 45b0d5db4459a1ab71622d080016078dbc166e1586447fd23a408dd5bf66d496 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038296c FUN_4038296c */

void fw_ep0_clear_timed_transfer(void)
{
  char cVar1;

  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb84dc,0xffffffff);
  cVar1 = DAT_3fcd1b08;
  DAT_3fcd1bd8 = 0;
  DAT_3fcd1c10 = 0;
  DAT_3fcd1c40 = 0;
  DAT_3fcd1c44 = 0;
  GH_SLICE1(DAT_3fcd1c48,1) = 0;
  DAT_3fcd1c50 = 0;
  GH_SLICE1(DAT_3fcd1c4e,1) = 0;
  if (DAT_3fcd1b65 != '\0') {
    DAT_3fcd1b68 = 0;
  }
  memw();
  DAT_3fcd1b0b = 0;
  DAT_3fcd1b08 = 0;
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb84dc);
  if (cVar1 == '\0') {
    return;
  }
  fw_sub_4037f8e4();
  return;
}

/* Native entry 0x403829cc. 0 conflicting call view(s).
 * SHA-256 512751914e6bd35efce653a9bc2314695c25df1782823aad247fedcce1e2432a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403829cc FUN_403829cc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_ep0_begin_and_match(
    byte *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, undefined1 param_6, undefined2 param_7)
{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  memw();
  memw();
  memw();
  DAT_3fcd1b10 = param_3;
  DAT_3fcd1b14 = param_4;
  DAT_3fcd1b18 = param_5;
  if (DAT_3fcd1c5c == 0) {
    uVar2 = ets_get_cpu_frequency();
    iVar3 = __udivdi3(0,1,uVar2,0);
    DAT_3fcd1c5c = iVar3 + 1;
  }
  uVar4 = rsr_prid();
  DAT_3fcb84e4 = uVar4 >> 0xd & 1;
  memw();
  DAT_3fcd1c58 = 1;
  bVar1 = *param_1;
  memw();
  DAT_3fcd1b0b = 1;
  DAT_3fcd1b0a = 0;
  if ((bVar1 & 0x80) != 0) {
    DAT_3fcd1b0a = 1;
    if (param_1[6] == 0 && param_1[7] == 0) {
      DAT_3fcd1b0a = 0;
    }
  }
  memw();
  DAT_3fcd1c60 = param_5;
  DAT_3fcd1c68 = param_3;
  DAT_3fcd1c6c = param_4;
  if (DAT_3fcd1b6c == 0) {
    uVar2 = 0x80000001;
  }
  else {
    uVar2 = fw_ep0_measure_in_interval(param_1,param_6,param_3,param_4);
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fcb84dc,0xffffffff);
  DAT_3fcd1b65 = 0;
  DAT_3fcd1bd8 = 0;
  memw();
  USB_DOEPINT0_REG = 0x2010;
  DAT_3fcd1c10 = 0;
  DAT_3fcd1c40 = 0;
  DAT_3fcd1c44 = 0;
  GH_SLICE1(DAT_3fcd1c48,1) = 0;
  DAT_3fcd1c50 = 0;
  GH_SLICE1(DAT_3fcd1c4e,1) = 0;
  DAT_3fcd1c4b = 0;
  fw_sub_4038121c(param_1,0,param_3,param_4,param_6,param_7,uVar2);
  fw_vPortExitCritical(&DAT_3fcb84dc);
  return;
}

/* Native entry 0x40382ad8. 0 conflicting call view(s).
 * SHA-256 7ddea93e276c344fcb0a08ac34c7381b01502042407275c6bb2c4a0eb70493ca */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40382ad8 FUN_40382ad8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_ep0_begin_unmatched_setup(
    byte *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5)
{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  memw();
  memw();
  memw();
  DAT_3fcd1b10 = param_3;
  DAT_3fcd1b14 = param_4;
  DAT_3fcd1b18 = param_5;
  if (DAT_3fcd1c5c == 0) {
    uVar2 = ets_get_cpu_frequency();
    iVar3 = __udivdi3(0,1,uVar2,0);
    DAT_3fcd1c5c = iVar3 + 1;
  }
  uVar4 = rsr_prid();
  DAT_3fcb84e4 = uVar4 >> 0xd & 1;
  memw();
  DAT_3fcd1c58 = 1;
  bVar1 = *param_1;
  memw();
  DAT_3fcd1b0b = 1;
  DAT_3fcd1b0a = 0;
  if ((bVar1 & 0x80) != 0) {
    DAT_3fcd1b0a = 1;
    if (param_1[6] == 0 && param_1[7] == 0) {
      DAT_3fcd1b0a = 0;
    }
  }
  memw();
  DAT_3fcd1c60 = param_5;
  DAT_3fcd1c68 = param_3;
  DAT_3fcd1c6c = param_4;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb84dc,0xffffffff);
  DAT_3fcd1b65 = 0;
  DAT_3fcd1bd8 = 0;
  memw();
  USB_DOEPINT0_REG = 0x2010;
  DAT_3fcd1c10 = 0;
  DAT_3fcd1c40 = 0;
  DAT_3fcd1c44 = 0;
  GH_SLICE1(DAT_3fcd1c48,1) = 0;
  DAT_3fcd1c50 = 0;
  GH_SLICE1(DAT_3fcd1c4e,1) = 0;
  DAT_3fcd1c4b = 0;
  fw_vPortExitCritical(&DAT_3fcb84dc);
  return;
}

/* Native entry 0x40382bb4. 0 conflicting call view(s).
 * SHA-256 0874d437d535c45eae5a78809b8133bb56c1435427d00a83c42b78ce08031f53 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40382bb4 FUN_40382bb4 */

void fw_ep0_match_late(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined1 param_5, undefined2 param_6)
{
  undefined4 uVar1;
  /* gh_abi.at_40382bb4_extraout_a3 is an unresolved call output. */

  if (DAT_3fcd1b6c == 0) {
    uVar1 = 0x80000001;
  }
  else {
    uVar1 = fw_ep0_measure_in_interval(param_1,param_5,param_3,param_4);
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fcb84dc,0xffffffff);
  fw_sub_4038121c(param_1,gh_abi.at_40382bb4_extraout_a3,param_3,param_4,param_5,param_6,uVar1);
  fw_vPortExitCritical(&DAT_3fcb84dc);
  return;
}

/* Native entry 0x40382bf8. 0 conflicting call view(s).
 * SHA-256 716d7b070b18b61b70c746c877b25ad8173f3794be74f8058db2d552986e77ea */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40382bf8 FUN_40382bf8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_ep0_end_clock_sample(void)
{
  memw();
  DAT_3fcd1c58 = 0;
  return;
}

/* Native entry 0x40382c08. 0 conflicting call view(s).
 * SHA-256 360fa0eed6579ad24b186ca5ab3404d072c66eb6315b91817d9c2e809bc3d993 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40382c08 FUN_40382c08 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte fw_ep0_has_previous_transfer(void)
{
  byte bVar1;

  bVar1 = 0;
  if ((DAT_3fcd1bd8 != '\0') && (bVar1 = 0, (char)DAT_3fcd1bdc != '\0')) {
    bVar1 = 0;
    if ((-1 < DAT_3fcd1c4c) && ((int)DAT_3fcd1c4c < (int)(uint)DAT_3fcd1b80)) {
      bVar1 = DAT_3fcd1bd9 ^ 1;
    }
  }
  return bVar1;
}

/* Native entry 0x40383508. 0 conflicting call view(s).
 * SHA-256 19c4db844f06a37cb1497134a7792e989b2f2016194a00a7b172fed787dd1c62 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383508 FUN_40383508 */

char fw_ep0_timed_status_ready(void)
{
  char cVar1;

  cVar1 = '\0';
  if ((DAT_3fcd1bd8 != '\0') && (cVar1 = '\0', GH_SLICE1(DAT_3fcd1bdc,1) != '\0')) {
    cVar1 = -((1 < DAT_3fcd1c4a) + -1);
  }
  return cVar1;
}

/* Native entry 0x4038352c. 2 conflicting call view(s).
 * SHA-256 c2eb2f47ac5025e59f88e42bbe319a9dbe3753c177df66cc98bf21b61d2c0516 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038352c FUN_4038352c */

int fw_ep0_issue_timed_status(byte param_1)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;

  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb84dc,0xffffffff);
  if (((DAT_3fcd1bd8 == '\0') || (GH_SLICE1(DAT_3fcd1bdc,1) == '\0')) ||
     (uVar1 = (uint)DAT_3fcd1c4a, 1 < uVar1)) {
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fcb84dc);
    return 0;
  }
  uVar8 = fw_ep0_sample_time();
  iVar4 = (int)((ulonglong)uVar8 >> 0x20);
  uVar2 = (uint)uVar8;
  iVar3 = uVar1 + 1;
  uVar1 = DAT_3fcd1c00 + DAT_3fcd1bf0;
  iVar5 = DAT_3fcd1bf4 + (uint)(uVar1 < DAT_3fcd1bf0);
  uVar7 = uVar1 - 1;
  iVar6 = iVar5 + -1;
  if (uVar1 != 0) {
    iVar6 = iVar5;
  }
  if (DAT_3fcd1c4a == 1) {
    GH_SLICE2(DAT_3fcd1c14,2) = param_1 | 0x300;
    uVar1 = iVar6 - iVar4;
    GH_SLICE1(DAT_3fcd1c10,3) = DAT_3fcd1c4a;
    DAT_3fcd1c38 = uVar7;
    DAT_3fcd1c3c = iVar6;
    if (((int)(uVar1 - (uVar7 < uVar2)) < 1) && ((uVar1 != uVar7 < uVar2 || (uVar7 - uVar2 < 0x3d)))
       ) {
      GH_SLICE1(DAT_3fcd1c10,3) = 0;
      GH_SLICE1(DAT_3fcd1c10,0) = 0;
      fw_xPortInIsrContext();
      fw_vPortExitCritical(&DAT_3fcb84dc);
      fw_sub_40380eb8(uVar7,iVar6,0);
      fw_ep0_force_driver_stall(param_1,0);
      fw_ep0_force_driver_stall(param_1,0x80);
      return iVar3;
    }
  }
  else {
    uVar1 = iVar6 - iVar4;
    DAT_3fcd1bd9 = 1;
    DAT_3fcd1c4b = 1;
    GH_SLICE1(DAT_3fcd1c10,0) = 1;
    GH_SLICE1(DAT_3fcd1c48,0) = 1;
    DAT_3fcd1c18 = 0;
    DAT_3fcd1c1c = 0;
    GH_SLICE1(DAT_3fcd1c14,0) = param_1;
    DAT_3fcd1c28 = uVar7;
    DAT_3fcd1c2c = iVar6;
    if (((int)(uVar1 - (uVar7 < uVar2)) < 1) && ((uVar1 != uVar7 < uVar2 || (uVar7 - uVar2 < 0x3d)))
       ) {
      GH_SLICE1(DAT_3fcd1c10,3) = 0;
      GH_SLICE1(DAT_3fcd1c10,0) = 0;
      fw_xPortInIsrContext();
      fw_vPortExitCritical(&DAT_3fcb84dc);
      fw_sub_40380eb8(uVar7,iVar6,0);
      fw_usb_device_direct_write__gh_args3(param_1,0x80,0);
      return iVar3;
    }
  }
  fw_sub_403807b4__gh_args0();
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb84dc);
  return iVar3;
}

/* Native entry 0x4038365c. 0 conflicting call view(s).
 * SHA-256 2792d6e7724939214775848a54ae746b53063d733a0a9c703840aa6ebaca57db */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038365c FUN_4038365c */

void fw_ep0_sample_out_done(void)
{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;

  cVar1 = DAT_3fcd1b0a;
  memw();
  DAT_3fcd1b18 = rsr_ccount();
  memw();
  memw();
  if ((DAT_3fcd1c58 == '\0') || (uVar2 = rsr_prid(), (uVar2 >> 0xd & 1) != DAT_3fcb84e4)) {
    uVar4 = fw_esp_timer_get_time();
    memw();
    memw();
    memw();
  }
  else {
    iVar3 = rsr_ccount();
    uVar2 = (int)((ulonglong)(uint)(iVar3 - DAT_3fcd1c60) * (ulonglong)DAT_3fcd1c5c >> 0x20) +
            DAT_3fcd1c68;
    memw();
    uVar4 = CONCAT44((uint)(uVar2 < DAT_3fcd1c68) + DAT_3fcd1c6c,uVar2);
    memw();
    memw();
  }
  DAT_3fcd1b14 = (undefined4)((ulonglong)uVar4 >> 0x20);
  DAT_3fcd1b10 = (undefined4)uVar4;
  if (cVar1 == '\0') {
    DAT_3fcd1b0b = 1;
    return;
  }
  DAT_3fcd1b0b = 1;
  fw_sub_40380a48();
  return;
}

/* Native entry 0x40383700. 0 conflicting call view(s).
 * SHA-256 1baf9b2572df7144f5ff6bf1113003dd8faa42bce64c574d1bdab117afed649a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383700 FUN_40383700 */

undefined4 fw_ep0_accept_in_completion(void)
{
  int iVar1;

  memw();
  if (DAT_3fcd1b09 != '\0') {
    memw();
    DAT_3fcd1b09 = '\0';
    iVar1 = fw_ep0_new_in_has_completed();
    if (iVar1 == 0) {
      return 0;
    }
  }
  memw();
  if (DAT_3fcd1b0a == '\0') {
    fw_sub_40380a48();
  }
  return 1;
}

/* Native entry 0x40383744. 0 conflicting call view(s).
 * SHA-256 a3ad45e5f3a1f659d2b1b5be78eae9599f77554cca1eae5a81cf4f6e04afc796 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383744 FUN_40383744 */

void fw_ep0_record_previous_in_irq(undefined1 param_1)
{
  memw();
  DAT_3fcd1b09 = param_1;
  return;
}

/* Native entry 0x40383754. 0 conflicting call view(s).
 * SHA-256 c7af4bb203628531d8cd25fb896d5d0d72b0268c4c806464e66f9563554d7913 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383754 FUN_40383754 */

undefined1 fw_ep0_take_timed_status(char param_1)
{
  undefined1 uVar1;

  if (param_1 == -0x80) {
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb84dc,0xffffffff);
    uVar1 = DAT_3fcd1c4b;
    DAT_3fcd1c4b = 0;
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fcb84dc);
    return uVar1;
  }
  return 0;
}

/* Native entry 0x40383784. 1 conflicting call view(s).
 * SHA-256 43d032fc1bab4d6801723f02eec0c9c5161a94f505ab0f7dfede388712958341 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383784 FUN_40383784 */

void fw_ep0_wake_deferred_timer(void)
{
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb84dc,0xffffffff);
  memw();
  DAT_3fcd1bc9 = DAT_3fcd1bca ^ 1;
  memw();
  fw_ep0_sample_time();
  fw_sub_403807b4__gh_args0();
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb84dc);
  return;
}

/* Native entry 0x40384524. 0 conflicting call view(s).
 * SHA-256 3ec988ea32b9e1afaf5ddc44978fc687b61eac300a4d6f7c1b247698318e06ee */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384524 FUN_40384524 */

int fw_ep0_policy_refine_unavailable_route(
    int param_1, undefined4 param_2, int param_3, undefined4 param_4, int param_5,
    undefined1 param_6)
{
  int iVar1;

  if (param_1 == 7) {
    iVar1 = 2;
    if (param_3 == 10) {
      iVar1 = 1;
    }
    if (param_5 < iVar1) {
      iVar1 = fw_ep0_policy_route_for_length(param_2,param_3,param_4,param_5,param_6);
      if (iVar1 == 4) {
        return 4;
      }
      if (iVar1 == 6) {
        return 8;
      }
      if (iVar1 == 1) {
        param_1 = 1;
      }
    }
  }
  return param_1;
}

/* Native entry 0x40384560. 1 conflicting call view(s).
 * SHA-256 5f567ea30fcf99d9fcec5b7e74f244ad34c099583e5142c7aecfb04c09d2956d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384560 FUN_40384560 */

/* WARNING: Type propagation algorithm not settling */

uint fw_ep0_classify_standard_request(byte *param_1, undefined4 *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_2c[4];
      undefined1 auStack_2c[6];
      undefined2 uStack_26;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  code *pcVar10;
  ushort uVar11;
  uint uVar12;
  int iVar13;
  char cVar14;
  int iVar15;
  undefined4 uVar16;
  uint uVar17;

  bVar1 = *param_1;
  uVar12 = (uint)bVar1;
  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar7 = uVar12 & 0x60;
  if (uVar7 == 0x60) goto LAB_40384781;
  if ((bVar1 & 0x60) != 0) goto LAB_403846ef;
  uVar11 = *(ushort *)(param_1 + 2);
  uVar2 = *(ushort *)(param_1 + 4);
  uVar3 = *(ushort *)(param_1 + 6);
  uVar6 = (uint)param_1[1];
  pcVar5 = (char *)*param_2;
  uVar4 = (uint)uVar2;
  uVar17 = uVar12 & 0x1f;
  if (uVar6 < 0xd) {
    uVar8 = 1U << 0x20 - (0x20 - (uVar6 & 0x1f));
    if ((uVar8 & 0xaaa) == 0) {
      if ((uVar8 & 0x1541) != 0) {
        if (uVar6 == 8) {
          if (pcVar5[6] != '\x01') {
            uVar7 = 0x80;
            goto LAB_403845ed;
          }
          if (-1 < (char)bVar1) {
            uVar7 = 0x80;
            uVar17 = 0;
            if (*pcVar5 != '\x02') goto LAB_40384611;
            goto LAB_40384631;
          }
LAB_40384b3d:
          iVar9 = (int)(short)uVar3;
          if (uVar3 == 1) goto LAB_403846ef;
          iVar13 = 0x10;
          iVar15 = 0x10;
          if (uVar3 < 2) {
LAB_403849f7:
            uVar12 = fw_ep0_policy_route_for_length(pcVar5,uVar6,0,iVar9,0xd);
            goto LAB_403846f1;
          }
LAB_40384a57:
          cVar14 = pcVar5[iVar13];
          if (cVar14 == '\x05') {
            uVar12 = 0xc;
            goto LAB_403846f1;
          }
          if (cVar14 != '\x06') {
LAB_40384a68:
            if ((byte)(cVar14 - 2U) < 2) {
LAB_40384a74:
              uVar12 = fw_ep0_policy_route_or_default(pcVar5,iVar15,0);
              goto LAB_403846f1;
            }
            goto LAB_403846ef;
          }
LAB_40384798:
          uVar12 = 2;
          goto LAB_403846f1;
        }
        if ((bVar1 >> 2 & 7) != 0) {
          cVar14 = pcVar5[2];
          if (cVar14 == '\x02') {
            uVar7 = 0x80;
            goto LAB_403849c7;
          }
          if (2 < uVar17) {
            uVar8 = 0x80;
            goto joined_r0x40384a2a;
          }
          uVar7 = 0x80;
          if (uVar6 == 7) goto LAB_4038499b;
          goto LAB_40384602;
        }
        if (2 < uVar17) {
          uVar8 = 0x80;
          if (uVar6 == 0) goto LAB_40384738;
          cVar14 = pcVar5[2];
          if (cVar14 == '\x01') {
            uVar12 = 2;
            goto LAB_403846f1;
          }
          goto LAB_40384753;
        }
        uVar8 = 0x80;
        if (uVar6 == 7) goto LAB_4038499b;
LAB_40384b23:
        uVar7 = uVar8;
        if ((uVar12 & 0xffffff80) == uVar8) {
          uVar12 = (uVar12 ^ 0xffffffff) >> 7 & 1;
          goto LAB_403847d8;
        }
LAB_4038460b:
        if (*pcVar5 != '\x02') {
LAB_40384611:
          if (pcVar5[1] == '\x02') goto LAB_40384781;
          if (pcVar5[1] == '\x03') goto LAB_4038487e;
        }
LAB_40384620:
        uVar12 = (uVar12 ^ 0xffffffff) >> 7 & 1;
        if ((uVar7 != 0x80) || (uVar12 == 0)) {
LAB_403847d8:
          if ((((uVar7 == 0) && (uVar12 != 0)) && (uVar3 != 0)) && (uVar7 = uVar17, uVar6 != 5)) {
LAB_403847e7:
            uVar12 = 1;
            if (pcVar5[0x2b] != '\x02') {
              memcpy(frame.auStack_2c,param_1,6);
              frame.uStack_26 = 0;
              uVar12 = fw_ep0_classify_standard_request(frame.auStack_2c,param_2);
              if (((uVar6 == 3 && uVar7 == 2) && (uVar11 == 0)) && ((uVar2 & 0x7f) != 0)) {
                uVar7 = 3;
                if (uVar12 != 0) {
                  uVar7 = uVar12;
                }
                if (pcVar5[0x22] == '\x03') {
                  uVar12 = uVar7;
                }
              }
            }
            goto LAB_403846f1;
          }
          uVar7 = uVar17;
          if (uVar6 != 0xc) {
LAB_40384978:
            iVar9 = (int)(short)uVar3;
            uVar17 = uVar7;
            if (uVar7 == 0) goto LAB_40384908;
            goto LAB_40384641;
          }
LAB_40384883:
          iVar9 = 0x2e;
          if (*(char *)((int)param_2 + 10) != '\0') {
            iVar9 = 0x1e;
          }
          cVar14 = pcVar5[iVar9];
joined_r0x40384c58:
          if (((byte)(cVar14 - 4U) < 3) || (cVar14 == '\x01')) goto LAB_40384798;
          if (cVar14 == '\x03') goto LAB_4038487e;
          goto LAB_40384781;
        }
LAB_40384631:
        if (uVar3 != 0) goto LAB_40384798;
        if (uVar6 == 0xc) goto LAB_40384883;
        iVar9 = 0;
        if (uVar17 == 0) {
          iVar9 = 0;
          if (uVar6 == 8) goto LAB_403849f7;
          goto LAB_4038490e;
        }
LAB_40384641:
        uVar7 = uVar4 & 0xff;
        if (uVar17 == 1) {
          if (*(char *)((int)param_2 + 0x32) == '\0') {
            if (uVar6 == 10) {
              if ((0xf < uVar7) ||
                 (((uint)*(ushort *)(param_2 + 0xc) & 1U << ((byte)uVar2 & 0x1f)) == 0)) {
                if (*(char *)((int)param_2 + 10) != '\0') {
                  iVar15 = 0x15;
LAB_40384c94:
                  if ((byte)(pcVar5[iVar15] - 2U) < 2) goto LAB_40384a74;
                  iVar13 = (*(code *)param_2[6])(uVar4 & 0xff);
                  if (iVar13 == 0) {
                    if (uVar7 < 0x10) {
                      uVar16 = 7;
                      if (((uint)*(ushort *)(param_2 + 1) & 1U << ((byte)uVar2 & 0x1f)) == 0) {
                        uVar16 = fw_ep0_policy_route_or_default(pcVar5,0x19,7);
                      }
                    }
                    else {
                      uVar16 = fw_ep0_policy_route_or_default(pcVar5,0x1a,7);
                    }
                    uVar12 = fw_ep0_policy_refine_unavailable_route(uVar16,pcVar5,uVar6,1,uVar3,0x13);
                    goto LAB_403846f1;
                  }
                  if (uVar6 == 0) {
                    uVar11 = 2;
                    if (2 < uVar3) {
                      iVar15 = 0x35;
LAB_40384ccf:
                      cVar14 = pcVar5[iVar15];
                      if ((byte)(cVar14 - 5U) < 2) {
                        uVar12 = 2;
                        goto LAB_403846f1;
                      }
                      goto LAB_40384a68;
                    }
                  }
                  else {
                    uVar11 = 1;
                    if (1 < uVar3) {
                      iVar15 = 0x36;
                      goto LAB_40384ccf;
                    }
                  }
                  if (uVar11 != uVar3) {
                    uVar12 = fw_ep0_policy_route_for_length(pcVar5,uVar6,1,iVar9,0x13);
                    goto LAB_403846f1;
                  }
                  goto LAB_403846ef;
                }
LAB_40384a9c:
                iVar9 = (*(code *)param_2[6])(uVar4 & 0xff);
                if (iVar9 != 0) {
                  uVar16 = fw_ep0_policy_route_or_default(pcVar5,0x2c,7);
                  uVar12 = fw_ep0_policy_refine_unavailable_route(uVar16,pcVar5,uVar6,1,uVar3,0x13);
                  goto LAB_403846f1;
                }
              }
            }
            else if (*(char *)((int)param_2 + 10) == '\0') {
              if (uVar6 == 6) {
                if (((uVar11 >> 8) - 0x21 & 0xff) < 2) {
                  if (uVar11 >> 8 == 0x22) {
                    iVar9 = (*(code *)param_2[8])();
                  }
                  else {
                    iVar9 = (*(code *)param_2[9])(uVar4 & 0xff);
                  }
                  if (iVar9 != 0) {
                    uVar12 = fw_ep0_policy_route_or_default(pcVar5,0x2d,9);
                    goto LAB_403846f1;
                  }
                  goto LAB_40384798;
                }
              }
              else if (uVar6 == 0) goto LAB_40384a9c;
            }
            else {
              if (uVar6 == 6) {
                if (uVar11 >> 8 == 0x22) {
                  pcVar10 = (code *)param_2[8];
                }
                else {
                  if (uVar11 >> 8 != 0x21) goto LAB_403846ef;
                  pcVar10 = (code *)param_2[9];
                }
                uVar7 = (*pcVar10)(uVar4 & 0xff);
                uVar12 = ((uVar7 ^ 1) & 0xff) * 2;
                goto LAB_403846f1;
              }
              if (uVar6 < 7) {
                if (uVar6 == 1) {
                  uVar12 = fw_ep0_policy_route_or_default(pcVar5,0x24,3);
                  goto LAB_403846f1;
                }
                if (uVar6 == 3) {
                  uVar12 = fw_ep0_policy_route_or_default(pcVar5,0x25,3);
                  goto LAB_403846f1;
                }
                if (uVar6 == 0) {
                  iVar15 = 0x12;
                  goto LAB_40384c94;
                }
              }
              else if (uVar6 == 0xb) {
                iVar9 = (*(code *)param_2[5])(uVar4 & 0xff,uVar11 & 0xff);
                if (iVar9 != 0) {
                  uVar12 = 0;
                  if (uVar7 < 0x10) {
                    uVar12 = (int)(uint)*(ushort *)(param_2 + 2) >> (uVar4 & 0x1f) & 1;
                  }
                  goto LAB_403846f1;
                }
                iVar9 = (*(code *)param_2[6])(uVar4 & 0xff);
                if (iVar9 != 0) {
                  uVar12 = fw_ep0_policy_route_or_default(pcVar5,0x20,10);
                  if ((uVar12 == 10) && (pcVar5[0x21] == '\x02')) {
                    uVar12 = 3;
                  }
                  goto LAB_403846f1;
                }
              }
            }
          }
          goto LAB_40384781;
        }
        if (*(char *)((int)param_2 + 10) != '\0') {
          if ((uVar2 & 0x7f) == 0) goto LAB_40384ac4;
          if ((((code *)param_2[0xb] != (code *)0x0) &&
              (iVar13 = (*(code *)param_2[0xb])(uVar4 & 0xff), iVar13 != 0)) &&
             ((uVar6 < 2 || (uVar6 == 3)))) goto LAB_40384798;
          iVar13 = (*(code *)param_2[7])(uVar4 & 0xff);
          if (iVar13 != 0) goto LAB_40384ac4;
          if (uVar6 != 6) {
            if (uVar6 < 7) {
              uVar12 = (int)(uint)*(ushort *)((int)param_2 + 6) >> (uVar4 & 0xf) & 1;
              if (uVar6 == 0) {
                if (pcVar5[0x1d] == '\0') {
                  if (uVar12 == 0) {
LAB_40384efe:
                    uVar16 = 0x1b;
                    goto LAB_40384e47;
                  }
LAB_40384ef9:
                  uVar16 = 7;
                }
                else {
                  iVar9 = (*(code *)param_2[7])(uVar7 ^ 0x80);
                  if (uVar12 != 0) goto LAB_40384ef9;
                  uVar16 = 0x1d;
                  if (iVar9 == 0) goto LAB_40384efe;
LAB_40384e47:
                  uVar16 = fw_ep0_policy_route_or_default(pcVar5,uVar16,7);
                }
                uVar12 = fw_ep0_policy_refine_unavailable_route(uVar16,pcVar5,0,2,uVar3,0x17);
                goto LAB_403846f1;
              }
              if ((uVar6 & 0xfffffffd) != 1) goto LAB_40384781;
              if (uVar11 == 0) {
                if (uVar12 == 0) {
                  uVar12 = fw_ep0_policy_route_or_default(pcVar5,0x1c,3);
                  goto LAB_403846f1;
                }
                goto LAB_403847b1;
              }
              goto LAB_40384e10;
            }
            goto LAB_40384bc1;
          }
LAB_40384c4d:
          cVar14 = pcVar5[10];
          goto joined_r0x40384c58;
        }
        if ((uVar2 & 0x7f) != 0) goto LAB_40384781;
        cVar14 = pcVar5[0x2f];
        if ((byte)(cVar14 - 2U) < 2) goto joined_r0x40384878;
LAB_40384ac4:
        if (uVar6 == 6) goto LAB_40384c4d;
        if (uVar6 < 7) {
          if (uVar6 == 0) {
            if (uVar3 < 3) {
              if (uVar3 != 2) {
                uVar12 = fw_ep0_policy_route_for_length(pcVar5,0,2,iVar9,0x17);
                goto LAB_403846f1;
              }
            }
            else {
              if ((byte)(pcVar5[0x37] - 5U) < 2) goto LAB_40384798;
              if ((byte)(pcVar5[0x37] - 2U) < 2) {
                uVar12 = fw_ep0_policy_route_or_default(pcVar5,0x37,0);
                goto LAB_403846f1;
              }
            }
            goto LAB_403846ef;
          }
          if ((uVar6 & 0xfffffffd) != 1) goto LAB_40384781;
          if (uVar11 != 0) {
LAB_40384e10:
            uVar16 = 0x27;
            if (uVar6 == 1) {
              uVar16 = 0x26;
            }
LAB_40384e19:
            uVar12 = fw_ep0_policy_route_or_default(pcVar5,uVar16,3);
            goto LAB_403846f1;
          }
          if (uVar6 == 1) {
            if ((uVar2 & 0x7f) == 0) {
              uVar12 = fw_ep0_policy_route_or_default(pcVar5,0x32,3);
              goto LAB_403846f1;
            }
          }
          else if ((uVar2 & 0x7f) == 0) {
            uVar16 = 0x33;
            if (((uVar2 & 0x80) != 0) && (pcVar5[0x34] != '\0')) {
              uVar16 = 0x34;
            }
            goto LAB_40384e19;
          }
          goto LAB_403846ef;
        }
LAB_40384bc1:
        if (uVar6 == 10) {
          cVar14 = pcVar5[6];
          goto joined_r0x40384c1a;
        }
        if (uVar6 != 0xb) goto LAB_40384781;
        cVar14 = pcVar5[6];
        goto joined_r0x40384bda;
      }
      if ((bVar1 >> 2 & 7) != 0) {
        cVar14 = pcVar5[2];
        if (cVar14 == '\x02') goto LAB_403849c5;
        if (2 < uVar17) {
          uVar8 = 0xffffffff;
joined_r0x40384a2a:
          if (uVar6 != 0) goto joined_r0x4038485d;
          goto LAB_40384738;
        }
LAB_4038479d:
        if (uVar6 == 7) goto LAB_4038499b;
        goto LAB_403847a3;
      }
      if (uVar17 < 3) goto LAB_4038479d;
      uVar8 = 0xffffffff;
      if (uVar6 != 0) {
        cVar14 = pcVar5[2];
        if (cVar14 == '\x01') goto LAB_4038478f;
        goto LAB_40384753;
      }
LAB_40384738:
      iVar9 = 3;
      if (uVar17 == 3) {
        iVar9 = 2;
      }
      if (pcVar5[iVar9] != '\x03') {
        cVar14 = pcVar5[2];
        goto joined_r0x4038485d;
      }
    }
    else {
      if (uVar6 == 5) {
        if (pcVar5[6] != '\x01') {
LAB_403845ed:
          uVar8 = uVar7;
          if ((bVar1 >> 2 & 7) != 0) {
            cVar14 = pcVar5[2];
            if (cVar14 != '\x02') {
              if (uVar17 < 3) goto LAB_40384602;
              goto joined_r0x4038485d;
            }
            if (pcVar5[3] == '\x01') {
              uVar17 = uVar12 & 3;
              if (uVar17 != 3) {
                if (uVar7 == 0xffffffff) goto LAB_403847a3;
LAB_40384602:
                if ((uVar12 & 0xffffff80) != uVar7) goto LAB_4038460b;
                goto LAB_40384620;
              }
            }
            else if (uVar17 < 3) goto LAB_40384602;
            goto LAB_40384756;
          }
          if (uVar17 < 3) goto LAB_40384602;
          cVar14 = pcVar5[2];
joined_r0x4038485d:
          if (cVar14 != '\x01') {
LAB_40384753:
            if ((cVar14 != '\x03') || (pcVar5[3] != '\x01')) goto LAB_40384756;
          }
          if (uVar8 != 0x80) goto LAB_4038478f;
          goto LAB_40384798;
        }
        if ((char)bVar1 < '\0') {
          uVar17 = uVar7;
          if (*pcVar5 != '\x02') goto LAB_40384611;
          uVar12 = uVar7;
          goto LAB_403847d8;
        }
LAB_403846e9:
        if (*(char *)((int)param_2 + 10) == '\0') goto LAB_403846ef;
        goto LAB_403847b1;
      }
      if (uVar6 != 9) {
        uVar8 = uVar12 & 0x1c;
        if ((bVar1 & 0x1c) == 0) {
          if (2 < uVar17) {
            if (uVar6 == 0) goto LAB_40384738;
            cVar14 = pcVar5[2];
            uVar8 = 0;
            if (cVar14 != '\x01') goto LAB_40384753;
            goto LAB_4038478f;
          }
          if (uVar6 != 7) goto LAB_40384b23;
        }
        else {
          cVar14 = pcVar5[2];
          if (cVar14 == '\x02') goto LAB_403849c7;
          uVar8 = uVar7;
          if (2 < uVar17) goto LAB_403849d0;
          uVar7 = 0;
          if (uVar6 != 7) goto LAB_40384602;
        }
        goto LAB_4038499b;
      }
      if (pcVar5[6] != '\x01') goto LAB_403845ed;
      if (-1 < (char)bVar1) {
        if (uVar3 == 0) goto LAB_40384978;
        goto LAB_403847e7;
      }
      uVar17 = uVar7;
      if (*pcVar5 != '\x02') goto LAB_40384611;
LAB_40384908:
      iVar9 = (int)(short)uVar3;
      if (uVar6 == 8) goto LAB_40384b3d;
LAB_4038490e:
      if (uVar6 < 9) {
        if (uVar6 == 5) goto LAB_403846e9;
        if (5 < uVar6) {
          if (uVar6 != 6) goto LAB_40384781;
          uVar2 = uVar11 >> 8;
          if ((uVar2 - 0x21 & 0xff) < 3) {
            cVar14 = pcVar5[7];
            if (((byte)(cVar14 - 4U) < 3) || (cVar14 == '\x01')) goto LAB_40384798;
            if (cVar14 != '\x03') {
              uVar12 = 1;
              goto LAB_403846f1;
            }
            goto LAB_4038487e;
          }
          if (uVar2 == 2) {
            if (((ushort)*(byte *)((int)param_2 + 0xb) <= (uVar11 & 0xff)) && (pcVar5[9] != '\x01'))
            {
              uVar16 = 9;
              if (pcVar5[9] == '\0') {
                uVar16 = 8;
              }
              uVar12 = fw_ep0_policy_route_or_default__gh_args2(pcVar5,uVar16);
              goto LAB_403846f1;
            }
          }
          else if (((2 < (uVar2 - 1 & 0xff)) && (1 < (ushort)(uVar2 - 6))) &&
                  ((uVar2 != 0xf || (*(char *)((int)param_2 + 0xd) == '\0')))) {
            uVar12 = fw_ep0_policy_route_or_default(pcVar5,8,2);
            goto LAB_403846f1;
          }
LAB_403846ef:
          uVar12 = 0;
          goto LAB_403846f1;
        }
        if ((uVar6 & 0xfffffffd) != 1) {
          if (uVar6 != 0) goto LAB_40384781;
          if (uVar3 != 2) {
            if (uVar3 < 3) goto LAB_403849f7;
            iVar13 = 0xf;
            iVar15 = 0xf;
            goto LAB_40384a57;
          }
          goto LAB_403846ef;
        }
        if (uVar11 == 1) {
          if ((*(char *)(param_2 + 3) == '\0') &&
             (uVar12 = fw_ep0_policy_route_or_default(pcVar5,0x28,0), uVar12 != 0)) goto LAB_403846f1;
          if ((uVar4 != 0) && ((byte)(pcVar5[0x29] - 2U) < 2)) {
            uVar12 = fw_ep0_policy_route_or_default(pcVar5,0x29,0);
            goto LAB_403846f1;
          }
          goto LAB_403846ef;
        }
        if ((uVar6 == 3) && (uVar11 == 2)) {
          if ((pcVar5[0x22] == '\x03') && (pcVar5[0x23] == '\x02')) goto LAB_403847b1;
          iVar9 = 0x23;
        }
        else {
          iVar9 = 0x22;
          if (uVar6 != 1) {
            iVar9 = 0x23;
          }
        }
        goto LAB_40384768;
      }
      if (uVar6 != 10) {
        if (uVar6 != 0xb) {
          if (uVar6 != 9) goto LAB_40384781;
          iVar9 = (*(code *)param_2[4])(uVar11 & 0xff);
          if (iVar9 != 0) goto LAB_403846ef;
          cVar14 = pcVar5[0x30];
          if (((byte)(cVar14 - 4U) < 3) || (cVar14 == '\x01')) {
            uVar12 = 0xb;
            if (pcVar5[0x31] == '\x02') {
              uVar12 = 3;
            }
            goto LAB_403846f1;
          }
          goto joined_r0x40384878;
        }
        cVar14 = pcVar5[0x1f];
        if ((byte)(cVar14 - 4U) < 3) goto LAB_403847b1;
        goto joined_r0x40384c39;
      }
      cVar14 = pcVar5[0x1f];
joined_r0x40384c1a:
      if (((byte)(cVar14 - 4U) < 3) || (cVar14 == '\x01')) {
        uVar12 = 7;
        goto LAB_403846f1;
      }
joined_r0x40384878:
      if (cVar14 != '\x03') goto LAB_40384781;
    }
LAB_4038487e:
    uVar12 = 4;
  }
  else {
    if ((bVar1 >> 2 & 7) == 0) {
      if (uVar17 < 3) goto LAB_403847a3;
      if ((pcVar5[2] != '\x01') && ((pcVar5[2] != '\x03' || (pcVar5[3] != '\x01'))))
      goto LAB_40384756;
      uVar8 = 0xffffffff;
LAB_4038478f:
      if (((char)bVar1 < '\0') && (uVar8 == 0xffffffff)) goto LAB_40384798;
LAB_40384756:
      if (-1 < (char)bVar1) {
        iVar9 = 4;
        if ((uVar3 != 0) && (pcVar5[5] != '\0')) {
          iVar9 = 5;
        }
LAB_40384768:
        cVar14 = pcVar5[iVar9];
        goto joined_r0x40384bda;
      }
LAB_40384781:
      uVar12 = 1;
      goto LAB_403846f1;
    }
    cVar14 = pcVar5[2];
    if (cVar14 == '\x02') {
LAB_403849c5:
      uVar7 = 0xffffffff;
LAB_403849c7:
      if (pcVar5[3] == '\x01') {
        uVar17 = uVar12 & 3;
        if (uVar17 == 3) goto LAB_40384756;
      }
      else {
        uVar8 = uVar7;
        if (2 < uVar17) {
LAB_403849d0:
          if (uVar6 == 0) goto LAB_40384738;
          goto joined_r0x4038485d;
        }
      }
      if (uVar6 == 7) {
LAB_4038499b:
        if ((pcVar5[0x38] != '\0') && (pcVar5[0x39] != '\0')) {
          if ((((uVar12 ^ 0xffffffff) & 0x80) == 0) ||
             ((uVar3 == 0 || (iVar9 = 0x3a, pcVar5[0x3a] == '\0')))) {
            iVar9 = -(*(byte *)(param_2 + 10) - 0x39);
          }
          goto LAB_40384768;
        }
      }
      else if (uVar7 != 0xffffffff) goto LAB_40384602;
    }
    else if (2 < uVar17) {
      uVar8 = 0xffffffff;
      goto joined_r0x4038485d;
    }
LAB_403847a3:
    cVar14 = pcVar5[0xb];
joined_r0x40384bda:
    if (2 < (byte)(cVar14 - 4U)) {
joined_r0x40384c39:
      if (cVar14 != '\x01') goto joined_r0x40384878;
    }
LAB_403847b1:
    uVar12 = 3;
  }
LAB_403846f1:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar12;
}

/* Native entry 0x40384fd0. 3 conflicting call view(s).
 * SHA-256 5c57e2089b0725acf311278b5621980c963b48e1cb6f30aa61bf1cb5c19f14e0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384fd0 FUN_40384fd0 */

void fw_ep0_dispatch_live_setup(
    undefined4 param_1, byte *param_2, undefined4 param_3, undefined4 param_4,
    int param_5 , char param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_27[1];
      char local_27;
      char cStack_26;
      undefined1 local_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  byte bVar8;
  undefined8 uVar9;

  memw();
  bVar1 = *param_2;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  bVar8 = 0xff;
  if ((bVar1 & 0x60) == 0) {
    bVar8 = param_2[1];
  }
  uVar2 = *(ushort *)(param_2 + 2);
  frame.local_25 = (undefined1)uVar2;
  iVar4 = fw_ep0_resolve_setup_policy(param_2,&frame.local_27,&frame.local_25,&frame.cStack_26);
  if ((frame.cStack_26 != '\0') && (memw(), DAT_3fcd35de == '\0')) {
    memw();
    DAT_3fcd35de = '\x01';
    fw_ep0_advance_generation();
  }
  DAT_3fcd35e0 = *param_2 >> 7;
  memw();
  if (frame.local_27 != '\0') {
    memw();
    DAT_3fcd35df = 1;
    iVar5 = fw_sub_4037f598__gh_args0_r32();
    if (iVar5 != 0) {
      fw_ep0_pending_affects_setup(param_2,param_6,iVar5);
    }
LAB_40385119:
    uVar6 = fw_sub_4037fe20(param_2,2,param_6);
    bVar3 = true;
LAB_40385128:
    if ((((*param_2 < 0x20) && (param_2[1] < 0xc)) && ((1U << (param_2[1] & 0x1f) & 0xa0a) != 0)) &&
       (((uVar6 & 1) != 0 && (bVar3)))) {
      fw_sub_4037edcc(param_2,1,iVar4);
    }
    else {
      fw_sub_4037edcc(param_2,uVar6,0xffffffff);
      if (uVar6 == 0) {
joined_r0x40385169:
        if (param_5 == 0) {
LAB_4038520e:
          iVar5 = 0;
LAB_40385211:
          uVar7 = fw_ep0_effectively_configured();
          uVar9 = fw_ep0_current_max_packet();
          fw_ep0_match_late(param_2,(int)((ulonglong)uVar9 >> 0x20),param_3,param_4,uVar7,(int)uVar9);
          if (iVar5 != 0) goto LAB_40385229;
        }
        if ((((iVar4 == 0) && (*param_2 < 0x20)) && ((param_2[6] == 0 && (param_2[7] == 0)))) &&
           ((((bVar1 = param_2[1], (bVar1 & 0xfd) == 1 || (bVar1 == 0xb)) ||
             ((*param_2 == 0 && (bVar1 == 9)))) && (iVar5 = fw_ep0_issue_timed_status(param_1), iVar5 != 0)))) {
          if (iVar5 == 1) {
            fw_sub_4037ead8(param_2);
          }
          goto LAB_403850f2;
        }
        goto LAB_40385091;
      }
    }
    iVar4 = fw_ep0_keep_timed_transfer();
    if (iVar4 == 0) {
      fw_ep0_clear_timed_transfer();
    }
    goto LAB_403850f2;
  }
  DAT_3fcd35df = 1 < iVar4 - 4U;
  memw();
  iVar5 = fw_sub_4037f598__gh_args0_r32();
  if (iVar5 == 0) {
    if (iVar4 != 0) goto LAB_40385072;
LAB_403851b7:
    if ((((*param_2 != 0x21) || (1 < (byte)(param_2[1] - 10))) || (param_2[6] != 0)) ||
       (((param_2[7] != 0 || (iVar5 = fw_ep0_hid_status_available(), iVar5 == 0)) ||
        (iVar5 = fw_ep0_timed_status_ready(), iVar5 == 0)))) goto LAB_403851c2;
    fw_sub_4037edcc(param_2,iVar4,0xffffffff);
    if (param_5 == 0) goto LAB_40385211;
LAB_40385229:
    iVar4 = fw_ep0_issue_timed_status(param_1);
    fw_sub_4037ec30(param_2,iVar4 == 1);
    goto LAB_403850f2;
  }
  iVar5 = fw_ep0_pending_affects_setup(param_2,param_6,iVar5);
  if (iVar5 != 0) goto LAB_40385119;
  if (iVar4 == 0) goto LAB_403851b7;
LAB_40385072:
  if ((iVar4 != 1) && (iVar4 != 4)) {
LAB_403851c2:
    uVar6 = fw_sub_4037fe20(param_2,iVar4,param_6);
    bVar3 = false;
    goto LAB_40385128;
  }
  if (*param_2 < 0x20) {
    fw_sub_4037edcc(param_2,0,0xffffffff);
    goto joined_r0x40385169;
  }
  fw_sub_4037edcc(param_2,0,0xffffffff);
  if (param_5 == 0) goto LAB_4038520e;
LAB_40385091:
  if ((bVar8 != 6) || (param_6 != '\0')) {
    if ((bVar8 != 9) || (param_6 != '\0')) {
LAB_403850ad:
      fw_clone_set_descriptor_selection__gh_args1(0);
    }
    else {
      fw_clone_set_descriptor_selection(1,0);
    }
  }
  else {
    if (uVar2 >> 8 != 2) goto LAB_403850ad;
    fw_clone_set_descriptor_selection(2,frame.local_25);
  }
  if ((((*param_2 & 0x80) == 0) && (0x800 < *(ushort *)(param_2 + 6))) || (iVar4 == 1)) {
    fw_usb_device_set_stall(param_1,0);
    fw_usb_device_set_stall(param_1,0x80);
  }
  else if (iVar4 != 4) {
    memw();
    DAT_3fcd35e2 = (undefined1)iVar4;
    fw_ep0_note_transition(param_2,iVar4,param_6);
    fw_usbd_event_ep0_setup_complete_handler(param_1,param_2);
  }
LAB_403850f2:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x403852cc. 0 conflicting call view(s).
 * SHA-256 3888cc14f862c3a64307a42991b7d44732e36408a3ee528bb7f0d8a2bdcc38d5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403852cc FUN_403852cc */

undefined4 fw_ep0_is_sync_worker(void)
{
  int iVar1;
  undefined4 uVar2;

  iVar1 = fw_usbd_ep0_sync_active(0);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = fw_ep0_in_worker();
  return uVar2;
}

/* Native entry 0x403852e4. 0 conflicting call view(s).
 * SHA-256 f1b1cd1d9ca1757f6a5ef412aa08096f574665a2ddaabd37bd46842924174463 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403852e4 FUN_403852e4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_ep0_clear_interface_seen(void)
{
  memw();
  DAT_3fcd35de = 0;
  return;
}

/* Native entry 0x403852f4. 0 conflicting call view(s).
 * SHA-256 a0eed2c9b20e1bb3681caf08b3276e023c78c02af5851185519e59c308542bdb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403852f4 FUN_403852f4 */

void fw_ep0_forget_stall(void)
{
  memw();
  DAT_3fcd35df = 0;
  return;
}

/* Native entry 0x40385304. 0 conflicting call view(s).
 * SHA-256 2f5608f7b3b780032cc7a87d1213478f80742d6276d52f0546392ee2fd1cf683 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385304 FUN_40385304 */

undefined4 fw_ep0_force_driver_stall(undefined1 param_1, undefined1 param_2)
{
  undefined4 uVar1;

  uVar1 = fw_usbd_ep_set_stall(param_1,param_2);
  fw_ep0_note_driver_stall();
  return uVar1;
}

/* Native entry 0x4038531c. 0 conflicting call view(s).
 * SHA-256 ef756f790c1ddebb80b2363ae9222080b9432979d3737096caf2cc561e6ba5ea */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038531c FUN_4038531c */

uint fw_ep0_can_handle_inline(undefined1 param_1, byte *param_2)
{
  byte bVar1;
  byte bVar2;
  uint uVar3;

  memw();
  uVar3 = 0;
  if (DAT_3fcd35e2 == '\0') {
    bVar1 = *param_2;
    if (bVar1 == 0) {
      if ((param_2[1] == 5) && (param_2[6] == 0)) {
        return (uint)(param_2[7] == 0);
      }
    }
    else if (bVar1 >> 5 == 4) {
      bVar2 = param_2[1];
      if (bVar2 == 6) {
        uVar3 = 1;
        if ((((bVar1 & 0x1f) != 0) && (uVar3 = 0, (bVar1 & 0x1f) == 1)) &&
           ((byte)(param_2[3] - 0x21) < 2)) {
          uVar3 = fw_usb_device_is_configured(param_1);
          return uVar3;
        }
      }
      else {
        uVar3 = (uint)(bVar2 == 0);
        if (6 < bVar2) {
          uVar3 = (uint)((bVar2 & 0xfd) == 8);
        }
      }
    }
  }
  return uVar3;
}

/* Native entry 0x40385398. 0 conflicting call view(s).
 * SHA-256 a778503db76fd6ba41ea2b18e2fa4a39b9a7a0140661c9f746e721a13baa68d5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385398 FUN_40385398 */

void fw_ep0_clear_deferred_setup(void)
{
  memw();
  DAT_3fcd35d4 = 0;
  return;
}

/* Native entry 0x403853a8. 0 conflicting call view(s).
 * SHA-256 5aa2f8fc659ce739aafb61d14cb7a09ca26d930d161cfa759cbdaa8582a23839 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403853a8 FUN_403853a8 */

void fw_ep0_kick_deferred_setup(void)
{
  memw();
  if (DAT_3fcd35d4 == '\0') {
    return;
  }
  fw_ep0_wake_deferred_timer();
  return;
}

/* Native entry 0x403853c0. 0 conflicting call view(s).
 * SHA-256 70a20cdd6c55b047f21c7bb7e786dac2f6f286d33357bd5727644173bbf94b49 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403853c0 FUN_403853c0 */

void fw_ep0_replay_deferred_setup(void)
{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  byte bVar5;

  memw();
  if ((DAT_3fcd35d4 == '\0') ||
     (iVar4 = fw_ep0_runtime_phase_active(), cVar3 = DAT_3fcd35d7, bVar2 = DAT_3fcd35d6, uVar1 = DAT_3fcd35d5,
     iVar4 != 0)) {
    return;
  }
  memw();
  DAT_3fcd35d4 = 0;
  iVar4 = fw_ep0_get_request_policy();
  if ((((bVar2 >> 5 & 3) != 0) ||
      (((1 < (byte)(cVar3 - 8U) && (cVar3 != '\x05')) || (bVar5 = 0, *(char *)(iVar4 + 6) != '\x01')
       ))) && (((bVar5 = bVar2 & 0x1f, (bVar2 >> 2 & 7) != 0 && (*(char *)(iVar4 + 2) == '\x02')) &&
               (*(char *)(iVar4 + 3) == '\x01')))) {
    bVar5 = bVar2 & 3;
  }
  fw_ep0_dispatch_live_setup(uVar1,&DAT_3fcd35d6,0,0,1,bVar5);
  return;
}

/* Native entry 0x40385450. 0 conflicting call view(s).
 * SHA-256 d0933cd863258e74ccae0a5581c664387cd41b35258e92c553a863a075aa127c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385450 FUN_40385450 */

bool fw_ep0_in_worker(void)
{
  bool bVar1;
  int iVar2;

  if ((DAT_3fcd35e4 == 0) || (iVar2 = fw_xPortInIsrContext(), iVar2 != 0)) {
    bVar1 = false;
  }
  else {
    iVar2 = fw_xTaskGetCurrentTaskHandle();
    bVar1 = DAT_3fcd35e4 == iVar2;
  }
  return bVar1;
}

/* Native entry 0x40387fec. 0 conflicting call view(s).
 * SHA-256 5184f4831431a2c3af38c1d942ca1c2d8007ad22ff33f2198f4f40debcf0a976 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387fec FUN_40387fec */

byte * fw_ep0_find_hid_descriptor(int param_1, int param_2, uint param_3)
{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = 0;
  uVar4 = 0xffffffff;
  while( true ) {
    if (param_2 <= (int)(uVar2 + 1)) {
      return (byte *)0x0;
    }
    pbVar1 = (byte *)(param_1 + uVar2);
    uVar3 = (uint)*pbVar1;
    if (uVar3 < 2) break;
    if (param_2 < (int)(uVar3 + uVar2)) {
      return (byte *)0x0;
    }
    if (pbVar1[1] == 4) {
      if (8 < uVar3) {
        uVar4 = (uint)pbVar1[2];
      }
    }
    else if ((param_3 == uVar4) && (pbVar1[1] == 0x21)) {
      return pbVar1;
    }
    uVar2 = uVar3 + uVar2 & 0xffff;
  }
  return (byte *)0x0;
}

/* Native entry 0x40388288. 0 conflicting call view(s).
 * SHA-256 2775dd9071909fffd3d626d01a30e7381597a55520703b20033c8c4f060ad9d5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388288 FUN_40388288 */

undefined4 fw_ep0_policy_route_or_default(int param_1, int param_2, undefined4 param_3)
{
  char cVar1;

  cVar1 = *(char *)(param_1 + param_2);
  if (((2 < (byte)(cVar1 - 4U)) && (cVar1 != '\x01')) && (param_3 = 1, cVar1 == '\x03')) {
    param_3 = 4;
  }
  return param_3;
}

/* Native entry 0x403882ac. 0 conflicting call view(s).
 * SHA-256 75a1817bd69ec0ab3f73972af0654c958456ac2541091bcdc6286ac16b17fc0e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403882ac FUN_403882ac */

undefined1 fw_ep0_policy_route_for_length(char *param_1, int param_2, int param_3, int param_4, int param_5)
{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;

  if (param_4 == 0) {
    if (param_2 == 0) {
      if (param_3 == 0) {
        cVar2 = param_1[0xe];
        if (cVar2 != '\0') {
          iVar3 = 0xe;
          goto joined_r0x40388348;
        }
      }
      else {
        if (param_3 == 1) {
          iVar4 = 0x14;
          iVar3 = 0x14;
        }
        else {
          iVar4 = 0x18;
          iVar3 = 0x18;
        }
        cVar2 = param_1[iVar4];
        if (cVar2 != '\0') {
joined_r0x40388348:
          if ((cVar2 != '\x03') || (*param_1 != '\x03')) goto LAB_403882cf;
        }
      }
      cVar2 = param_1[param_5];
      if (cVar2 == '\x04') {
        return 6;
      }
      if (1 < (byte)(cVar2 - 2U)) {
        return 0;
      }
      goto LAB_4038830b;
    }
    if ((param_2 == 8) && (param_3 == 0)) {
      if ((param_1[0x11] == '\0') ||
         ((iVar3 = 0x11, param_1[0x11] == '\x03' && (*param_1 == '\x03')))) {
LAB_40388331:
        uVar1 = 6;
        if (param_1[0xd] != '\x04') {
          uVar1 = 0;
        }
        return uVar1;
      }
    }
    else {
      if ((param_2 != 10) || (param_3 != 1)) {
        if (param_2 != 8) {
          return 0;
        }
        goto LAB_40388331;
      }
      if (param_1[0x16] == '\0') {
        return 0;
      }
      iVar3 = 0x16;
      if ((param_1[0x16] == '\x03') && (*param_1 == '\x03')) {
        return 0;
      }
    }
LAB_403882cf:
    cVar2 = param_1[iVar3];
  }
  else {
    cVar2 = param_1[param_5];
  }
  if (cVar2 == '\x04') {
    return 6;
  }
  if (1 < (byte)(cVar2 - 2U)) {
    return 0;
  }
LAB_4038830b:
  uVar1 = 4;
  if (cVar2 != '\x03') {
    uVar1 = 1;
  }
  return uVar1;
}

/* Native entry 0x4038cbb8. 0 conflicting call view(s).
 * SHA-256 88beeb5576fc1401257e0f3d213067a1921000f836b74e593e59191dde7f0c21 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038cbb8 FUN_4038cbb8 */

uint fw_dwc2_find_free_fifo(int param_1, uint param_2)
{
  uint uVar1;

  uVar1 = (uint)(byte)(&DAT_3fcd679c)[param_1];
  if ((uVar1 < param_2) ||
     (((uint)(byte)(&DAT_3fcd67d0)[param_1] & 1U << ((byte)param_2 & 0x1f)) != 0)) {
    if (uVar1 == 0) {
      return 0;
    }
    param_2 = 1;
    while (((uint)(byte)(&DAT_3fcd67d0)[param_1] & 1U << ((byte)param_2 & 0x1f)) != 0) {
      param_2 = param_2 + 1 & 0xff;
      if (uVar1 < param_2) {
        return 0;
      }
    }
  }
  return param_2;
}

/* Native entry 0x4038cbfc. 0 conflicting call view(s).
 * SHA-256 c61b9d59c7016c153c6d51a17a96710000f2f9c093556b0da6b295f7768cc6be */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038cbfc FUN_4038cbfc */

bool fw_dwc2_fifo_priority_eligible(int param_1, uint param_2)
{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  bVar2 = false;
  uVar1 = *(ushort *)(&DAT_3fcd67a0 + param_1 * 2) >> (param_2 & 0x1f);
  uVar4 = uVar1 & 1;
  if ((uVar1 & 1) != 0) {
    uVar6 = *(uint *)(&DAT_3fcc58fc + param_1 * 0x3e4) >> 0xf & 0xf;
    if (uVar6 != 0) {
      pcVar5 = &DAT_3fcc5978 + param_1 * 0x3e4;
      uVar7 = uVar1 & 1;
      uVar8 = 0;
      iVar3 = (uVar6 - uVar4 & 0xff) + 1;
      if (uVar6 + 1 < (uint)(int)(char)((char)uVar4 + '\x01')) {
        iVar3 = 1;
      }
      do {
        iVar3 = iVar3 + -1;
        if (((uVar7 != param_2) &&
            (((uint)*(ushort *)(&DAT_3fcd67a0 + param_1 * 2) & 1U << ((byte)uVar4 & 0x1f)) != 0)) &&
           (*pcVar5 != '\0')) {
          uVar8 = uVar8 + 1 & 0xff;
        }
        uVar4 = uVar4 + 1;
        pcVar5 = pcVar5 + 0x1c;
        uVar7 = uVar4 & 0xff;
      } while (iVar3 != 0);
      uVar4 = uVar8 + 1;
    }
    bVar2 = uVar4 < (byte)(&DAT_3fcd679c)[param_1];
  }
  return bVar2;
}

