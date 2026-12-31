/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4204d424. 0 conflicting call view(s).
 * SHA-256 899782fe244259981326b8f9afc41ca8503e58036a1352e5cd4e800bf1621431 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204d424 FUN_4204d424 */

undefined4 fw_report_busy_watchdog_count(void)
{
  memw();
  return DAT_3fccff28;
}

/* Native entry 0x4204d434. 0 conflicting call view(s).
 * SHA-256 4bb3887c1a4564e57d451fc929bc0ebcdb1cf13550387608268a8be663943ba8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204d434 FUN_4204d434 */

undefined4 fw_report_wakeup_resume_count(void)
{
  memw();
  return DAT_3fcc9a5c;
}

/* Native entry 0x4204d444. 0 conflicting call view(s).
 * SHA-256 239a67f52a00c94fdd6f24b635f77eeadce6f2e7a41027f1c9dc5410cdc69c02 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204d444 FUN_4204d444 */

void fw_device_info_get(
    undefined2 *param_1, undefined2 *param_2, undefined2 *param_3,
    undefined2 *param_4, byte *param_5)
{
  undefined2 uVar1;
  byte bVar2;

  memw();
  if (DAT_3fcc9a58 != '\0') {
    uVar1 = fw_device_descriptor_read_u16(2);
    *param_4 = uVar1;
    uVar1 = fw_device_descriptor_read_u16(8);
    *param_1 = uVar1;
    uVar1 = fw_device_descriptor_read_u16(10);
    *param_2 = uVar1;
    uVar1 = fw_device_descriptor_read_u16(0xc);
    *param_3 = uVar1;
    bVar2 = DAT_3fcd196a != '\0';
    if (DAT_3fcb75ec != 0) {
      bVar2 = bVar2 | 2;
    }
    *param_5 = bVar2;
  }
  return;
}

/* Native entry 0x4204d494. 0 conflicting call view(s).
 * SHA-256 7ac13000c06a799fdeb94ff6f59eb1d9bbb1fb0361d2138ed96ba40f48ac8135 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204d494 FUN_4204d494 */

undefined4 fw_device_kind_get(void)
{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;

  uVar2 = 0;
  memw();
  if (DAT_3fcc9a58 != '\0') {
    iVar3 = fw_sub_4201cf1c(&DAT_3fccf808,&DAT_3fcd0c90,DAT_3fcd0ce4);
    fw_input_state_lock();
    puVar1 = PTR_DAT_3fcb84cc;
    if (DAT_3fcc930b == '\0') {
      if (iVar3 == 0) {
        uVar2 = fw_sub_403778b8(PTR_DAT_3fcb84cc,DAT_3fcd1966);
        iVar3 = fw_sub_42028f3c(puVar1,uVar2);
      }
      fw_input_state_unlock();
      if (iVar3 != 3) {
        uVar2 = fw_leaf_42028f28_choose_byte(iVar3,DAT_3fccacf7,DAT_3fccacf6);
        return uVar2;
      }
    }
    else {
      fw_input_state_unlock();
    }
    uVar2 = 3;
  }
  return uVar2;
}

/* Native entry 0x4204d514. 0 conflicting call view(s).
 * SHA-256 59728be0f9f029be7ff39ec98726d0b64f0f6658ed4bbacc3cdce2cba2a282aa */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204d514 FUN_4204d514 */

char * fw_device_product_get(void)
{
  char *pcVar1;

  pcVar1 = "";
  memw();
  if (DAT_3fcc9a58 != '\0') {
    pcVar1 = &DAT_3fcd19ea;
  }
  return pcVar1;
}

/* Native entry 0x4204d530. 0 conflicting call view(s).
 * SHA-256 aa8119d0d23540c15898ca5ccf70370df6a12da743096e1aca5277b5299a2e2b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204d530 FUN_4204d530 */

void fw_mouse_caps_get(char *param_1, byte *param_2, undefined1 *param_3)
{
  uint uVar1;
  byte bVar2;
  int iVar3;

  memw();
  if (DAT_3fcc9a58 != '\0') {
    *param_3 = (char)DAT_3fcd0ce4;
    *param_1 = '\0';
    *param_2 = 0;
    uVar1 = DAT_3fcb7668;
    if (DAT_3fcb7668 < 6) {
      iVar3 = DAT_3fcb7668 * 0x130;
      bVar2 = *(byte *)(iVar3 + 0x3fccf8d2);
      *param_1 = (bVar2 < 0x10) * bVar2 + (bVar2 >= 0x10) * '\x10';
      bVar2 = *(char *)((int)&DAT_3fccf8a0 + iVar3 + 3) != '\0';
      if (*(char *)((int)&DAT_3fccf8ac + iVar3 + 3) != '\0') {
        bVar2 = bVar2 | 2;
      }
      if (*(char *)((int)&DAT_3fccf8b8 + uVar1 * 0x130 + 3) != '\0') {
        bVar2 = bVar2 | 4;
      }
      if (*(char *)((int)&DAT_3fccf8c4 + uVar1 * 0x130 + 3) != '\0') {
        bVar2 = bVar2 | 0x10;
      }
      if ((&DAT_3fccf80c)[uVar1 * 0x130] != '\0') {
        bVar2 = bVar2 | 8;
      }
      *param_2 = bVar2;
    }
  }
  return;
}

/* Native entry 0x4204d5ec. 0 conflicting call view(s).
 * SHA-256 3c6727deed5c4ae56a32ccfdf29b366116cb4fc63171c79a301902cedb7716f5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204d5ec FUN_4204d5ec */

bool fw_extended_caps_get(void *param_1)
{
  void *__src;

  fw_input_state_lock();
  memw();
  __src = (void *)0x0;
  if ((DAT_3fcc9a58 != '\0') && (__src = (void *)fw_extended_caps_pointer(), __src != (void *)0x0)) {
    memcpy(param_1,__src,0x18);
  }
  fw_input_state_unlock();
  return __src != (void *)0x0;
}

/* Native entry 0x4204d63c. 0 conflicting call view(s).
 * SHA-256 18a48a4c2b4d90407c7ba773addc3b3c3e959c87e93672422ec8e60103d5bf18 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204d63c FUN_4204d63c */

undefined4 fw_keyboard_caps_get(undefined1 *param_1, byte *param_2)
{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  undefined1 uVar4;

  uVar1 = 0;
  if (DAT_3fcb7ad8 < 6) {
    uVar4 = 0xff;
    if (*(char *)(DAT_3fcb7ad8 * 0x130 + 0x3fccf8e9) == '\0') {
      uVar4 = *(undefined1 *)(DAT_3fcb7ad8 * 0x130 + 0x3fccf8ec);
    }
    iVar3 = DAT_3fcb7ad8 * 0x130;
    *param_1 = uVar4;
    bVar2 = *(byte *)(iVar3 + 0x3fccf8e9);
    if ((&DAT_3fccf8e3)[iVar3] != '\0') {
      bVar2 = bVar2 | 8;
    }
    if (-1 < DAT_3fcb7f48) {
      bVar2 = bVar2 | 2;
    }
    *param_2 = bVar2;
    uVar1 = 1;
  }
  return uVar1;
}

/* Native entry 0x4204d69c. 0 conflicting call view(s).
 * SHA-256 d45d690238d4e6ddda8616ba2c87a826d27acb40e98d0daec9cc40a3741d5bc2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204d69c FUN_4204d69c */

int fw_rate_get(short *param_1, undefined2 *param_2, undefined1 *param_3, char *param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_sStack_2a[6];
      short sStack_2a;
      undefined1 uStack_28;
      undefined1 uStack_27;
      char cStack_26;
      byte pad_1_iStack_24[1];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined2 uVar1;
  int iVar2;
  int iVar3;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  iVar2 = fw_device_kind_get();
  if (iVar2 == 3) {
    memset(&frame.sStack_2a,0,6);
    fw_input_state_lock();
    iVar2 = fw_sub_420131c0(&frame.sStack_2a);
    fw_input_state_unlock();
    if (iVar2 != 0) {
      *param_1 = frame.sStack_2a;
      uVar1 = fw_sub_4203bc0c(frame.uStack_28);
      *param_2 = uVar1;
      *param_3 = frame.uStack_27;
      *param_4 = frame.cStack_26;
    }
    goto LAB_4204d6f4;
  }
  iVar2 = DAT_3fcb7668;
  if (5 < DAT_3fcb7668) {
    iVar2 = -1;
  }
  iVar3 = DAT_3fcb7ad8;
  if (5 < DAT_3fcb7ad8) {
    iVar3 = -1;
  }
  if (iVar2 < 0) {
    iVar2 = iVar3;
    if (iVar3 < 0) {
      iVar2 = 0;
      goto LAB_4204d6f4;
    }
LAB_4204d764:
    *param_1 = 0;
    uVar1 = fw_sub_4203bc0c((&DAT_3fcd0cba)[iVar2]);
    *param_2 = uVar1;
    *param_3 = 0;
    *param_4 = (char)(iVar3 >> 0x1f) + '\x01';
  }
  else {
    if (DAT_3fccbae6 < 0x100) {
      if (-1 < iVar3) {
        iVar2 = iVar3;
      }
      goto LAB_4204d764;
    }
    memw();
    *param_1 = (ushort)(DAT_3fccad0c < 0xffff) * (short)DAT_3fccad0c -
               (ushort)(DAT_3fccad0c >= 0xffff);
    uVar1 = fw_sub_4203bc0c((&DAT_3fcd0cba)[iVar2]);
    *param_2 = uVar1;
    *param_3 = 1;
    *param_4 = '\0';
  }
  iVar2 = 1;
LAB_4204d6f4:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x4204d798. 0 conflicting call view(s).
 * SHA-256 8f5549b49c7f1fa9f2496050a6c0dea1047d462a3d796068321ca9f4fc5f7351 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204d798 FUN_4204d798 */

ushort fw_health_flags_get(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_2a[6];
      undefined1 auStack_2a[3];
      char cStack_27;
      byte pad_1_local_24[2];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memset(frame.auStack_2a,0,6);
  fw_input_state_lock();
  uVar2 = fw_clone_is_configured();
  uVar2 = uVar2 << 2;
  if (DAT_3fcb766c == '\0') {
LAB_4204d7d1:
    if (((DAT_3fcb7adc != '\0') && (iVar4 = fw_sub_40399c7c(&DAT_3fcb7ae0), iVar4 != 0)) ||
       ((((DAT_3fcb7f4c != '\0' && (iVar4 = fw_sub_40399c7c(&DAT_3fcb7f50), iVar4 != 0)) ||
         (iVar4 = fw_sub_42013110(), iVar4 != 0)) || (DAT_3fccc620 != 0 || DAT_3fccc624 != 0))))
    goto LAB_4204d825;
  }
  else {
    iVar4 = fw_sub_403788b0();
    if (iVar4 == 0) {
      iVar4 = fw_esp_timer_get_time();
      memw();
      if (DAT_3fcc9dd8 != 0) {
        if ((uint)(iVar4 - DAT_3fcc9dd8) < 8000) goto LAB_4204d816;
        memw();
        DAT_3fcc9dd8 = 0;
      }
      bVar1 = false;
    }
    else {
LAB_4204d816:
      bVar1 = true;
    }
    iVar4 = fw_input_has_button_overrides(&DAT_3fcb7670);
    if ((!bVar1) && (iVar4 == 0)) goto LAB_4204d7d1;
LAB_4204d825:
    uVar2 = uVar2 | 8;
  }
  if (DAT_3fcc930b == '\0') {
    if ((DAT_3fcb7668 < 0) || (DAT_3fccbae6 < 0x100)) goto LAB_4204d844;
  }
  else {
    iVar4 = fw_sub_420131c0(frame.auStack_2a);
    if ((iVar4 == 0) || (frame.cStack_27 == '\0')) goto LAB_4204d844;
  }
  uVar2 = uVar2 | 0x10;
LAB_4204d844:
  if ((((DAT_3fcb766c != '\0') && (iVar4 = fw_sub_40399cc8(&DAT_3fcb7670), iVar4 != 0)) ||
      ((DAT_3fcb7adc != '\0' && (iVar4 = fw_sub_40399cc8(&DAT_3fcb7ae0), iVar4 != 0)))) ||
     ((((DAT_3fcb7f4c != '\0' && (iVar4 = fw_sub_40399cc8(&DAT_3fcb7f50), iVar4 != 0)) ||
       (iVar4 = fw_sub_4201316c(), iVar4 != 0)) || (iVar4 = fw_sub_4203e4cc(), iVar4 != 0)))) {
    uVar2 = uVar2 | 0x20;
  }
  memw();
  if (DAT_3fcc9a78 != 0) {
    uVar2 = uVar2 | 0x40;
  }
  if (-1 < DAT_3fcb7ad8) {
    uVar2 = uVar2 | 0x80;
  }
  uVar3 = fw_sub_42013188();
  uVar2 = uVar2 | uVar3 << 0xb;
  if (DAT_3fccdc52 != '\0') {
    uVar2 = uVar2 | 0x100;
  }
  if (DAT_3fccbfa6 != '\0') {
    uVar2 = uVar2 | 0x200;
  }
  if (DAT_3fcccc60 != '\0') {
    uVar2 = uVar2 | 0x400;
  }
  fw_input_state_unlock();
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x4204d948. 2 conflicting call view(s).
 * SHA-256 09d3f5b8247f6775247b72eb67bca8de94ba471a285f5d33a0de8ff805039f58 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204d948 FUN_4204d948 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_device_receive_clone_limit(char *param_1, ushort param_2)
{
  char cVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  char *pcVar6;

  if (6 < param_2) {
    fw_sub_40378388();
    memw();
    if (DAT_3fcc9a58 == '\0') {
      fw_sub_4204032c();
    }
    fw_sub_4037835c();
    uVar2 = *(undefined2 *)(param_1 + 1);
    uVar3 = *(undefined2 *)(param_1 + 3);
    cVar1 = *param_1;
    uVar4 = *(undefined2 *)(param_1 + 5);
    if (cVar1 == '\x01') {
      uVar5 = fw_esp_log_timestamp();
      pcVar6 =
      "E (%lu) %s: %04X:%04X configuration of %u bytes, past the host chip\'s buffer -> not cloning\n"
      ;
    }
    else if (cVar1 == '\x02') {
      uVar5 = fw_esp_log_timestamp();
      pcVar6 =
      "E (%lu) %s: %04X:%04X hub with %u ports, past what the host chip holds -> not cloning\n";
    }
    else {
      if (cVar1 != '\x04') {
        uVar5 = fw_esp_log_timestamp();
        fw_esp_log__gh_args7(1,"usbdev","E (%lu) %s: %04X:%04X hub behind a hub -> not cloning\n",uVar5,
                     "usbdev",uVar3,uVar4);
        return;
      }
      uVar5 = fw_esp_log_timestamp();
      pcVar6 =
      "E (%lu) %s: %04X:%04X configuration\'s tables need %u bytes, more than the host chip has free -> not cloning\n"
      ;
    }
    fw_esp_log__gh_args8(1,"usbdev",pcVar6,uVar5,"usbdev",uVar3,uVar4,uVar2);
  }
  return;
}

