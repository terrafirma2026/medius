/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40390b5c. 0 conflicting call view(s).
 * SHA-256 e56fa944389ba998ba0440a25cd90224ea0a4d5820627faf2300c2b7546d7701 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40390b5c FUN_40390b5c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_usb_dc_low_level_init(undefined1 param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_3c[4];
      undefined1 auStack_3c[8];
      undefined4 uStack_34;
      byte pad_1_local_24[12];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memset(frame.auStack_3c,0,0x18);
  frame.uStack_34 = 2;
  iVar1 = fw_usb_new_phy(frame.auStack_3c,&DAT_3fcd67d8);
  if (iVar1 == 0) {
    fw_esp_intr_alloc(0x26,0xe,fw_usb_device_irq_trampoline,param_1,&DAT_3fcd67d4);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40390bd4. 2 conflicting call view(s).
 * SHA-256 410d21f165dc079d6824485cf4fe06ed154736a8824cc401eef3edb0abc3e03a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40390bd4 FUN_40390bd4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_usb_dc_low_level_deinit(void)
{
  if (DAT_3fcd67d4 != 0) {
    fw_esp_intr_free__gh_args0();
    DAT_3fcd67d4 = 0;
  }
  if (DAT_3fcd67d8 != 0) {
    fw_usb_del_phy__gh_args0();
    DAT_3fcd67d8 = 0;
  }
  return;
}

/* Native entry 0x40390c04. 0 conflicting call view(s).
 * SHA-256 dcf4a1716c87bc113de8066b5ab43761b9f6e2b54007351e6060e09b66ea7063 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40390c04 FUN_40390c04 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_dwc2_get_user_params(undefined4 param_1, void *param_2)
{
  memcpy(param_2,&DAT_3fcc5d04,0x40);
  return;
}

/* Native entry 0x40392388. 6 conflicting call view(s).
 * SHA-256 14a9e99762a6e4865a36cd840baee8302eb9869e7e60d71deb7c712151c4ff46 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392388 FUN_40392388 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_hid_class_interface_request_handler(undefined1 param_1, int param_2, undefined4 *param_3, undefined4 *param_4)
{
  byte bVar1;
  ushort uVar2;
  undefined1 uVar3;
  undefined1 *puVar4;

  uVar2 = *(ushort *)(param_2 + 4);
  bVar1 = *(byte *)(param_2 + 1);
  if (bVar1 == 9) {
    fw_usbd_hid_set_report__gh_args6(param_1,uVar2 & 0xff,*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 3),
                 *param_3,*param_4);
  }
  else if (bVar1 < 10) {
    if (bVar1 == 2) {
      puVar4 = (undefined1 *)*param_3;
      uVar3 = fw_usbd_hid_get_idle__gh_args3(param_1,uVar2 & 0xff,*(undefined1 *)(param_2 + 2));
    }
    else {
      if (bVar1 != 3) {
        if (bVar1 == 1) {
          fw_usbd_hid_get_report__gh_args6(param_1,uVar2 & 0xff,*(undefined1 *)(param_2 + 2),
                       *(undefined1 *)(param_2 + 3),param_3,param_4);
          return 0;
        }
        return 0xffffffff;
      }
      puVar4 = (undefined1 *)*param_3;
      uVar3 = fw_usbd_hid_get_protocol__gh_args2(param_1,uVar2 & 0xff);
    }
    *puVar4 = uVar3;
    *param_4 = 1;
  }
  else if (bVar1 == 10) {
    fw_usbd_hid_set_idle__gh_args5(param_1,uVar2 & 0xff,*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 3),
                 param_3);
  }
  else {
    if (bVar1 != 0xb) {
      return 0xffffffff;
    }
    fw_usbd_hid_set_protocol__gh_args3(param_1,uVar2 & 0xff,*(undefined1 *)(param_2 + 2));
  }
  return 0;
}

/* Native entry 0x40392440. 0 conflicting call view(s).
 * SHA-256 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392440 FUN_40392440 */

undefined4 fw_usbd_hid_get_idle(void)
{
  return 0;
}

/* Native entry 0x40392448. 0 conflicting call view(s).
 * SHA-256 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392448 FUN_40392448 */

undefined4 fw_usbd_hid_get_protocol(void)
{
  return 0;
}

/* Native entry 0x40392450. 0 conflicting call view(s).
 * SHA-256 2dc77f43bf25d93b599e3aa15e30036209605c9f48baef63b90c1ad451181908 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392450 FUN_40392450 */

void fw_usbd_hid_get_report(void)
{
  undefined4 *in_a6 = gh_abi.at_40392450_in_a6;
  undefined4 *in_a7 = gh_abi.at_40392450_in_a7;

  *(undefined1 *)*in_a6 = 0;
  *in_a7 = 1;
  return;
}

/* Native entry 0x40392460. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392460 FUN_40392460 */

void fw_usbd_hid_set_idle(void)
{
  return;
}

/* Native entry 0x40392468. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392468 FUN_40392468 */

void fw_usbd_hid_set_protocol(void)
{
  return;
}

/* Native entry 0x40392470. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392470 FUN_40392470 */

void fw_usbd_hid_set_report(void)
{
  return;
}

