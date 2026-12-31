/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42047074. 0 conflicting call view(s).
 * SHA-256 d2cdf2b1162d4984bdf597ff86b0294d68837df55fe5351da0ba7fd5c568e763 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42047074 FUN_42047074 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_control_transfer_receive_reply(char param_1, undefined1 *param_2, ushort param_3)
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
  ushort uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar4 = param_3 - 6 & 0xffff;
  if (uVar4 < 0x1c1) {
    if (param_1 < '\0') {
      uVar1 = *(ushort *)(param_2 + 4);
      fw_input_state_lock();
      if (((DAT_3fccaa09 != '\0') && (DAT_3fcb7650 == param_1)) && (DAT_3fccaa10 != 0)) {
        uVar2 = DAT_3fccaa0c & 0xffff0000 | (uint)uVar1;
        if (uVar2 < DAT_3fccaa0c) {
          uVar2 = uVar2 + 0x10000;
        }
        if (uVar2 < 0xac) {
          uVar6 = 0xac - uVar2;
          memcpy((void *)(DAT_3fccaa10 + uVar2),param_2 + 6,
                 (uVar6 < uVar4) * uVar6 + (uVar6 >= uVar4) * uVar4);
        }
        DAT_3fccaa0c = uVar2 + uVar4;
        if ((param_2[3] & 1) == 0) {
          iVar5 = DAT_3fccaa0a + 1;
          DAT_3fccaa0a = (ushort)iVar5;
          frame.uStack_27 = *param_2;
          frame.uStack_26 = (undefined1)iVar5;
          frame.uStack_25 = (undefined1)((uint)iVar5 >> 8);
          fw_input_state_unlock();
          fw_link_send_wait100(0x33,param_1,&frame.uStack_27,3);
          goto LAB_420470be;
        }
        fw_sub_42041ec8(param_2[1]);
      }
      fw_input_state_unlock();
    }
    else {
      fw_xPortEnterCriticalTimeout(&DAT_3fcb7600,0xffffffff);
      cVar3 = DAT_3fcc99da;
      uVar7 = CONCAT44(DAT_3fcc9624,DAT_3fcc9620);
      if (DAT_3fcc99da != '\0') {
        if (((DAT_3fcc99d9 == param_1) && (DAT_3fcc962f < 2)) && (DAT_3fcc962e == '\0')) {
          uVar4 = (uint)DAT_3fcc962f + (uint)DAT_3fcc9630 & 1;
          memcpy(&DAT_3fcc9634 + uVar4 * 0x1c8,param_2,(uint)param_3);
          *(ushort *)(&DAT_3fcc9632 + uVar4 * 0x1c8) = param_3;
          uVar7 = CONCAT44(DAT_3fcc9624,DAT_3fcc9620);
          if (DAT_3fcc962f == 0) {
            uVar7 = fw_esp_timer_get_time();
          }
          DAT_3fcc962f = DAT_3fcc962f + 1;
        }
        else {
          cVar3 = '\0';
          uVar7 = CONCAT44(DAT_3fcc9624,DAT_3fcc9620);
        }
      }
      DAT_3fcc9624 = (undefined4)((ulonglong)uVar7 >> 0x20);
      DAT_3fcc9620 = (undefined4)uVar7;
      fw_vPortExitCritical(&DAT_3fcb7600);
      if ((cVar3 != '\0') && (DAT_3fcc9a70 != 0)) {
        fw_xTaskGenericNotify(DAT_3fcc9a70,0,0,2,0);
      }
    }
  }
LAB_420470be:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42047568. 0 conflicting call view(s).
 * SHA-256 444b4c5334f2f86f8f0b6e7db02025f66e3069db019279d5e37836fe72d7bdb6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42047568 FUN_42047568 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_device_receive_slot_4f(void *param_1, ushort param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x70. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_6a[6];
      undefined1 uStack_6a;
      undefined1 auStack_69[5];
      undefined1 auStack_64[64];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (5 < param_2) {
    memset(frame.auStack_69,0,0x45);
    frame.uStack_6a = 0xc;
    memcpy(frame.auStack_64,param_1,6);
    fw_device_queue_slot_event(&frame.uStack_6a,0);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42047f70. 3 conflicting call view(s).
 * SHA-256 3a6e8b9a2fe3c53414cacf66ea9d88a3719e6a40290f6309b9bb23a0a4a223f6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42047f70 FUN_42047f70 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_clone_accept_report_fragment(char *param_1, uint param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_44[4];
      undefined1 auStack_44[32];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  char cVar2;
  ushort uVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint __n;
  uint uVar10;
  uint uVar11;
  uint __n_00;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  if ((param_2 & 0xffff) < 8) goto LAB_420480f7;
  uVar3 = *(ushort *)(param_1 + 2);
  cVar1 = *param_1;
  __n = (uint)uVar3;
  if ((cVar1 == -1) && (__n == 0)) {
    fw_sub_40378388();
    fw_sub_4203cd48();
  }
  else {
    if (cVar1 == -1 || 0x800 < __n) goto LAB_420480f7;
    uVar10 = (uint)*(ushort *)(param_1 + 4);
    __n_00 = (uint)*(ushort *)(param_1 + 6);
    if ((__n < uVar10 + __n_00) || ((param_2 & 0xffff) < __n_00 + 8)) goto LAB_420480f7;
    cVar2 = param_1[1];
    fw_sub_40378388();
    if (uVar10 == 0) {
      iVar6 = fw_sub_4203eafc(cVar1,cVar2);
      iVar7 = fw_sub_4203eac0();
      uVar11 = (uint)DAT_3fcd0cfa;
      iVar8 = 0;
      if (iVar6 != -1) {
        iVar8 = fw_leaf_4204daac_read_record_length__gh_args1(&DAT_3fcd0cf4);
      }
      iVar6 = 0;
      if (iVar7 != -1) {
        iVar6 = fw_leaf_4204daac_read_record_length(&DAT_3fcd0cf4,iVar7);
      }
      fw_sub_4203cd74(((__n + uVar11 + 4) - iVar8) - iVar6);
      fw_input_state_lock();
      DAT_3fcd0cf0 = fw_sub_4203eb78(cVar1,cVar2,__n,DAT_3fcd1aea);
      DAT_3fcd0cec = 0;
      DAT_3fcd0ce8 = cVar2;
      DAT_3fcd0ce9 = cVar1;
      DAT_3fcd0cea = uVar3;
      if (DAT_3fcd0cf0 == 0) {
        fw_input_state_unlock();
        fw_sub_4037835c();
        uVar9 = fw_esp_log_timestamp();
        fw_esp_log__gh_args8(2,"usbdev","W (%lu) %s: no room for cfg %u intf %u report descriptor (%u B)\n",
                     uVar9,"usbdev",cVar1,cVar2,__n);
        goto LAB_420480f7;
      }
    }
    else {
      fw_input_state_lock();
    }
    if ((((DAT_3fcd0cf0 != 0) && (DAT_3fcd0cec == uVar10)) && (DAT_3fcd0ce9 == cVar1)) &&
       ((DAT_3fcd0ce8 == cVar2 && (DAT_3fcd0cea == __n)))) {
      memcpy((void *)(DAT_3fcd0cf0 + uVar10),param_1 + 8,__n_00);
      DAT_3fcd0cec = (ushort)(uVar10 + __n_00);
      if ((uVar10 + __n_00 & 0xffff) == __n) {
        if (((DAT_3fcd0cf0 != 0) && (DAT_3fcd0cf4 + 4U <= DAT_3fcd0cf0)) &&
           (DAT_3fcd0cf0 <= DAT_3fcd0cf4 + (uint)DAT_3fcd0cfa)) {
          *(char *)(DAT_3fcd0cf0 - 4) = cVar1;
        }
        cVar5 = DAT_3fcc9a58;
        DAT_3fcd0cf0 = 0;
        cVar4 = '\0';
        if (DAT_3fcd1aea == cVar1) {
          memw();
          if (DAT_3fcc9a58 == '\0') {
            cVar4 = '\0';
          }
          else {
            for (iVar6 = 0; (iVar6 != 6 && (iVar6 < DAT_3fcd0ce4)); iVar6 = iVar6 + 1) {
              if ((&DAT_3fcd0cc0)[iVar6] == cVar2) goto LAB_42048186;
            }
            iVar6 = -1;
LAB_42048186:
            iVar7 = fw_sub_4203eafc(cVar1,cVar2);
            if ((iVar7 == -1) || (iVar8 = fw_leaf_4204daac_read_record_length(&DAT_3fcd0cf4,iVar7), iVar8 == 0)) {
              if (iVar6 != -1) {
LAB_420481e1:
                memw();
                DAT_3fcd00e5 = 1;
                fw_sub_40377f68();
                fw_sub_4203f588(1);
                memw();
                DAT_3fcd00e5 = 0;
                fw_sub_420427cc(0,0);
                DAT_3fccacf7 = fw_sub_4201cfa8(&DAT_3fccf808,&DAT_3fcd0c90,DAT_3fcd0ce4);
                cVar4 = cVar5;
              }
            }
            else if ((iVar6 != -1) &&
                    ((((ushort)(&DAT_3fcd0ccc)[iVar6] != __n ||
                      ((bool)(&DAT_3fcd0cc6)[iVar6] != (__n == 0))) ||
                     (iVar6 = memcmp(&DAT_3fcbb8c8 + (ushort)(&DAT_3fcd0cd8)[iVar6],
                                     (void *)(DAT_3fcd0cf4 + iVar7 + 4),__n), iVar6 != 0))))
            goto LAB_420481e1;
          }
        }
        fw_input_state_unlock();
        memset(frame.auStack_44,0,0x20);
        if (cVar4 != '\0') {
          fw_device_configure_control_relay(frame.auStack_44);
          fw_sub_4037835c();
          uVar9 = fw_esp_log_timestamp();
          fw_esp_log__gh_args8(3,"usbdev",
                       "I (%lu) %s: cfg %u intf %u report descriptor updated (%u B) without dropping the clone\n"
                       ,uVar9,"usbdev",cVar1,cVar2,__n);
          fw_device_log_interface_report("rebound");
          goto LAB_420480f7;
        }
        goto LAB_42047fba;
      }
    }
    fw_input_state_unlock();
  }
LAB_42047fba:
  fw_sub_4037835c();
LAB_420480f7:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42048288. 0 conflicting call view(s).
 * SHA-256 137fc180c8c0df045a1d50bae31445b5aa26cfbf164e11bf4eccd8aff81b9e64 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42048288 FUN_42048288 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_snapshot_estimate_base_bytes(
    undefined4 param_1, undefined2 param_2, undefined4 param_3, uint param_4,
    int param_5, uint param_6, undefined4 param_7, undefined2 param_8)
{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  uint uVar8;

  param_4 = param_4 & 0xffff;
  uVar1 = fw_sub_4203ce18(param_1,param_2,param_3,param_4,param_7,param_8);
  param_6 = param_6 & 0xffff;
  cVar3 = '\0';
  while( true ) {
    if ((((uVar1 ^ 1) & 0xff) == 0) || (cVar3 == '\x04')) goto LAB_420482f6;
    uVar1 = 0;
    cVar6 = cVar3;
    while( true ) {
      if (param_6 < uVar1 + 4) goto LAB_420482f4;
      iVar7 = param_5 + uVar1;
      uVar8 = (uint)*(ushort *)(iVar7 + 2);
      if ((uVar8 < 4) || (param_6 < uVar8 + uVar1)) goto LAB_420482f4;
      if (cVar6 == '\0') break;
      cVar6 = cVar6 + -1;
      uVar1 = uVar8 + uVar1 & 0xffff;
    }
    if (iVar7 == 0) break;
    uVar1 = fw_sub_4203ce18(param_1,param_2,iVar7,uVar8,0,0);
    cVar3 = cVar3 + '\x01';
  }
LAB_420482f4:
  uVar1 = 0;
LAB_420482f6:
  uVar8 = param_4;
  if (param_4 + param_6 < 0x2001) {
    uVar8 = param_4 + param_6 & 0xffff;
  }
  iVar7 = fw_sub_4203a7c8(param_3,param_4);
  iVar5 = 0;
  if (uVar1 != 0) {
    iVar5 = fw_get_42012c98();
  }
  uVar1 = uVar8 + iVar7 + iVar5;
  uVar8 = (uint)DAT_3fcd1afe;
  iVar7 = fw_get_4203a818();
  iVar5 = fw_get_42012ca0();
  iVar4 = 0;
  if (iVar5 != 0) {
    iVar4 = fw_get_42012c98();
  }
  uVar2 = uVar8 + iVar7 + iVar4;
  fw_input_state_lock();
  uVar8 = fw_sub_4203b1dc(&DAT_3fcd0cf4,0,param_7,param_8);
  uVar8 = (uVar8 < 0x2a00) * uVar8 + (uint)(uVar8 >= 0x2a00) * 0x2a00;
  if (uVar8 <= DAT_3fcd0cf8) {
    uVar8 = 0;
  }
  fw_input_state_unlock();
  iVar7 = 0;
  if (uVar2 < uVar1) {
    iVar7 = uVar1 - uVar2;
  }
  return uVar8 + iVar7;
}

/* Native entry 0x42048394. 0 conflicting call view(s).
 * SHA-256 5b9ca91d23991562c362d53a2c2f9f2da44364ea2fcd21a535cc9127c08ea418 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42048394 FUN_42048394 */

void fw_relay_poll_options(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_26[2];
      undefined1 local_26;
      undefined1 uStack_25;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  memw();
  frame.local_26 = DAT_3fccacd5;
  fw_link_send_wait100(0x30,0,&frame.local_26,1);
  frame.uStack_25 = DAT_3fcb765d;
  fw_link_send_wait100(0x56,0,&frame.uStack_25,1);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42049184. 0 conflicting call view(s).
 * SHA-256 9928e45f66bc74d528c5929fe6369ca92ad74bdfa2e2a718b6408b52c83a35f5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42049184 FUN_42049184 */

int fw_option_set_imperfect(char param_1)
{
  bool bVar1;
  short sVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char cVar7;

  if (DAT_3fccff39 != param_1) {
    DAT_3fccff39 = param_1;
    fw_sub_4203bb00(1);
    bVar1 = false;
    if (param_1 == '\0') {
      fw_input_state_lock();
      cVar3 = DAT_3fccdc52;
      fw_sub_4203ea68();
      cVar7 = '\0';
      uVar6 = 0;
      while ((sVar2 = DAT_3fccaa28, uVar6 < DAT_3fcca828 && (uVar6 != 8))) {
        if (((&DAT_3fcca6af)[uVar6 * 0x30] & 2) == 0) {
          uVar6 = uVar6 + 1 & 0xff;
        }
        else {
          fw_sub_4203e800(uVar6);
          cVar7 = cVar7 + '\x01';
        }
      }
      DAT_3fccaa24 = DAT_3fccaa20;
      DAT_3fccaa28 = 0;
      bVar1 = (cVar3 != '\0' || cVar7 != '\0') || sVar2 != 0;
      DAT_3fccac4c = sVar2 + DAT_3fccac4c;
      fw_input_state_unlock();
    }
    fw_input_state_lock();
    iVar4 = fw_sub_4203e1a0();
    if (iVar4 != 0) {
      memw();
      DAT_3fccbb00 = 1;
    }
    fw_input_state_unlock();
    iVar5 = fw_sub_4203b564();
    iVar4 = 1;
    if (iVar5 == 0) {
      iVar4 = 0;
      memw();
      if (DAT_3fcc9a58 != '\0') {
        uVar6 = fw_sub_4203d008();
        iVar4 = 1;
        memw();
        if (uVar6 == DAT_3fccacd5) {
          iVar4 = 0;
        }
      }
    }
    if (iVar4 != 0) {
      return iVar4;
    }
    if (!bVar1) {
      return 0;
    }
    fw_input_state_lock();
    DAT_3fccdc60 = DAT_3fccdc60 + 1;
    fw_input_state_unlock();
  }
  return 0;
}

/* Native entry 0x42049290. 0 conflicting call view(s).
 * SHA-256 89c675b8dd5e4d1bcf5bfa4ce4fca542fda6625eff1de2ee421128126963edfe */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42049290 FUN_42049290 */

void fw_option_get_imperfect(undefined1 *param_1, undefined1 *param_2, undefined1 *param_3)
{
  if (param_1 != (undefined1 *)0x0) {
    *param_1 = DAT_3fccff39;
  }
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = DAT_3fccff3a;
  }
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = DAT_3fccff38;
  }
  return;
}

/* Native entry 0x420492b8. 0 conflicting call view(s).
 * SHA-256 527091958d85f99f0e81cb5cb2d3ee504305e23005725d4c6fd4459275435364 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420492b8 FUN_420492b8 */

void fw_option_set_movement_riding(uint param_1)
{
  int iVar1;

  iVar1 = (param_1 & 0xffff) * 1000;
  memw();
  if (DAT_3fccbafc != iVar1) {
    fw_input_state_lock();
    memw();
    memw();
    DAT_3fcb7a58 = 0;
    memw();
    DAT_3fcb7a5c = 0;
    DAT_3fccbafc = iVar1;
    fw_motion_reset_riding(&DAT_3fcb7670);
    fw_sub_403786b8();
    fw_status_signal_change();
    fw_input_state_unlock();
    fw_sub_4203bb00(2);
  }
  return;
}

/* Native entry 0x42049318. 0 conflicting call view(s).
 * SHA-256 2c5999209f3ab0c8c6b9dd7c121356aa0162075554a96961e388889089c15c50 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42049318 FUN_42049318 */

uint fw_option_get_movement_riding_ms(void)
{
  memw();
  return DAT_3fccbafc / 1000 & 0xffff;
}

/* Native entry 0x42049330. 1 conflicting call view(s).
 * SHA-256 47be37b8dd7dd3c8efd383526cb204e046f63bbeba0d0b82a1fe2bc433b7e9b9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42049330 FUN_42049330 */

void fw_option_set_bearing(uint param_1, byte param_2)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_2 < 2) {
    iVar1 = (param_1 & 0xffff) * 1000;
    memw();
    if ((DAT_3fcb7660 != iVar1) || (memw(), DAT_3fccbaf8 != param_2)) {
      fw_input_state_lock();
      memw();
      memw();
      DAT_3fcb7660 = iVar1;
      DAT_3fccbaf8 = param_2;
      fw_sub_403786b8();
      fw_leaf_42037610_reset_words(&DAT_3fcb7670);
      for (iVar3 = 0; (iVar3 < DAT_3fccdc9c && (iVar3 != 6)); iVar3 = iVar3 + 1) {
        fw_leaf_42037610_reset_words__gh_args0();
      }
      fw_status_signal_change();
      uVar2 = fw_sub_42012168(iVar1,param_2);
      fw_input_state_unlock();
      fw_sub_4203ecd0(uVar2);
      fw_sub_4203bb00(4);
    }
  }
  return;
}

/* Native entry 0x420493cc. 0 conflicting call view(s).
 * SHA-256 0a6d5fccbe4e007078169ce4d2b6b83b04e33f7d67172e19e6c83884ca195e46 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420493cc FUN_420493cc */

uint fw_option_get_bearing_window_ms(void)
{
  memw();
  return DAT_3fcb7660 / 1000 & 0xffff;
}

/* Native entry 0x420493e4. 0 conflicting call view(s).
 * SHA-256 204baee2a0cda99c3c3f3a06dac22002cc685dc20f18595fa4b9fe0d7a430d06 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420493e4 FUN_420493e4 */

undefined1 fw_option_get_bearing_coupled(void)
{
  memw();
  return DAT_3fccbaf8;
}

/* Native entry 0x420493f8. 0 conflicting call view(s).
 * SHA-256 848e3b5072321cab9670bd0a06b4197be46b9af1b76239c0b39fdd3855663929 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420493f8 FUN_420493f8 */

undefined4 fw_option_set_emit(byte param_1, ushort param_2, uint param_3)
{
  undefined4 uVar1;
  uint uVar2;

  param_3 = param_3 & 0xffff;
  uVar1 = 0;
  if (param_1 < 3) {
    memw();
    if (param_1 == 2) {
      DAT_3fccace0 = 1000;
      if (param_2 != 0) {
        DAT_3fccace0 = (param_2 < 1000) * param_2 + (ushort)(param_2 >= 1000) * 1000;
      }
      memw();
    }
    uVar2 = (param_3 < 1000) * param_3 + (uint)(param_3 >= 1000) * 1000;
    memw();
    uVar1 = 0;
    DAT_3fccace4 = param_1;
    if (DAT_3fccacd6 != uVar2) {
      memw();
      DAT_3fccacd6 = (ushort)uVar2;
      memw();
      uVar1 = 0;
      if (DAT_3fcc9a58 != '\0') {
        uVar2 = fw_sub_4203d008();
        uVar1 = 1;
        memw();
        if (uVar2 == DAT_3fccacd5) {
          uVar1 = 0;
        }
      }
    }
    fw_motion_select_emission_period();
    fw_sub_4203bb00(8);
  }
  return uVar1;
}

/* Native entry 0x42049474. 0 conflicting call view(s).
 * SHA-256 e540dea9eb55004f1ed64eb6ce2f8b6cf2453a08095549a39723e3f49677790f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42049474 FUN_42049474 */

undefined4 fw_option_set_render(byte param_1, byte param_2)
{
  undefined4 uVar1;

  if ((param_1 < 4) && (param_2 < 2)) {
    memw();
    if ((DAT_3fcb765c != param_1) || (memw(), DAT_3fccace3 != param_2)) {
      memw();
      memw();
      DAT_3fcb765c = param_1;
      DAT_3fccace3 = param_2;
      fw_status_signal_change();
      fw_motion_select_emission_period();
      fw_sub_4203d834(1);
      fw_sub_4203bb00(0x10);
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x420494d0. 0 conflicting call view(s).
 * SHA-256 fb03f2f171d63175b19bd5eb7eb0a87fc8de78b9122bc35eebc567cc7cc8a0db */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420494d0 FUN_420494d0 */

undefined4 fw_option_set_spread(undefined2 param_1)
{
  DAT_3fcb765e = param_1;
  fw_status_signal_change();
  fw_sub_4203bb00(0x20);
  return 1;
}

/* Native entry 0x420494ec. 0 conflicting call view(s).
 * SHA-256 f422625dd65b424818ef4d8e603e2c26b9044341010e736f3b85a9a5355767e0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420494ec FUN_420494ec */

void fw_option_set_exact_polling(undefined1 param_1)
{
  DAT_3fcb765d = param_1;
  fw_sub_4203bb00(0x40);
  fw_relay_poll_options();
  return;
}

/* Native entry 0x42049504. 0 conflicting call view(s).
 * SHA-256 8ca78389221312ea8ada72d20b07b175e97ed1d32cdfd17b1ce9d0c9a2b2f0ed */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42049504 FUN_42049504 */

undefined1 fw_option_get_exact_polling(void)
{
  return DAT_3fcb765d;
}

/* Native entry 0x42049510. 0 conflicting call view(s).
 * SHA-256 cc86426022617f2369a41818b608163a1f4faad072f5b5c9d02b265fb15da77a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42049510 FUN_42049510 */

void fw_option_get_render(undefined1 *param_1, undefined1 *param_2, byte *param_3)
{
  if (param_1 != (undefined1 *)0x0) {
    memw();
    *param_1 = DAT_3fcb765c;
  }
  if (param_2 != (undefined1 *)0x0) {
    memw();
    *param_2 = DAT_3fccace3;
  }
  if (param_3 != (byte *)0x0) {
    memw();
    *param_3 = DAT_3fccf500 >> 1 & 1;
  }
  return;
}

/* Native entry 0x42049544. 0 conflicting call view(s).
 * SHA-256 16ded4cb7d21200954bd9db8d6dd4d17c6c2d85a121721393c07bc5aacae2cdf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42049544 FUN_42049544 */

void fw_option_get_emit(
    undefined1 *param_1, undefined2 *param_2, undefined2 *param_3,
    undefined2 *param_4, undefined2 *param_5, int param_6)
{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;

  if (param_1 != (undefined1 *)0x0) {
    memw();
    *param_1 = DAT_3fccace4;
  }
  if (param_2 != (undefined2 *)0x0) {
    memw();
    *param_2 = DAT_3fccace0;
  }
  if (param_3 != (undefined2 *)0x0) {
    iVar1 = fw_sub_403776fc();
    uVar3 = 0;
    if (iVar1 != 0) {
      uVar2 = 1;
      if (999 < iVar1 + 500U) {
        uVar2 = (iVar1 + 500U) / 1000;
      }
      uVar3 = (undefined2)(1000 / uVar2);
    }
    *param_3 = uVar3;
  }
  if (param_4 != (undefined2 *)0x0) {
    memw();
    *param_4 = DAT_3fccacd6;
  }
  if (param_6 != 0) {
    memw();
    *(bool *)param_6 = DAT_3fccacd5 != '\0';
  }
  if (param_5 != (undefined2 *)0x0) {
    memw();
    *param_5 = DAT_3fccacd2;
  }
  return;
}

/* Native entry 0x420497a0. 0 conflicting call view(s).
 * SHA-256 6bb5a401411855966b22bf236bf247e8a615372e9554bea243b3a457c54fa13a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420497a0 FUN_420497a0 */

void fw_option_set_name(int param_1, uint param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_45[3];
      char local_45[33];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  for (uVar2 = 0;
      (((uVar2 & 0xffff) < (param_2 & 0xffff) && (uVar2 != 0x20)) &&
      ((byte)(*(char *)(param_1 + uVar2) - 0x20U) < 0x5f)); uVar2 = uVar2 + 1) {
    frame.local_45[uVar2] = *(char *)(param_1 + uVar2);
  }
  frame.local_45[uVar2] = '\0';
  iVar1 = strcmp(frame.local_45,&DAT_3fccacb1);
  if (iVar1 != 0) {
    fw_xPortEnterCriticalTimeout(&DAT_3fcb7654,0xffffffff);
    memcpy(&DAT_3fccacb1,frame.local_45,(uVar2 & 0xffff) + 1 & 0xffff);
    fw_vPortExitCritical(&DAT_3fcb7654);
    fw_sub_4203bb00(0x80);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42049838. 0 conflicting call view(s).
 * SHA-256 69b273cccf5730ea62d93085b5f53e959efab902ba500a799183a59b8250edf7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42049838 FUN_42049838 */

void fw_query_copy_version_text(int param_1, uint param_2)
{
  uint uVar1;
  undefined1 *puVar2;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb7654,0xffffffff);
  puVar2 = &DAT_3fccac90;
  if (DAT_3fccacb1 != '\0') {
    puVar2 = &DAT_3fccacb1;
  }
  for (uVar1 = 0;
      (((uVar1 & 0xffff) < (param_2 & 0xffff) && ((uVar1 & 0xffff) != 0x20)) &&
      (puVar2[uVar1] != '\0')); uVar1 = uVar1 + 1) {
    *(undefined1 *)(param_1 + uVar1) = puVar2[uVar1];
  }
  fw_vPortExitCritical(&DAT_3fcb7654);
  return;
}

/* Native entry 0x420498fc. 0 conflicting call view(s).
 * SHA-256 4bb443cf80a91f808e8d08861847f9eb0975737e052c38d3eef97be5935088fa */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420498fc FUN_420498fc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_status_signal_bit8(void)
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
  if (DAT_3fcc92b0 != 0) {
    iVar1 = fw_xPortInIsrContext();
    if (iVar1 == 0) {
      fw_xTaskGenericNotify(DAT_3fcc92b0,0,8,1,0);
    }
    else {
      frame.iStack_28 = 0;
      fw_xTaskGenericNotifyFromISR(DAT_3fcc92b0,0,8,1,0,&frame.iStack_28);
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

/* Native entry 0x420499a0. 0 conflicting call view(s).
 * SHA-256 37c2fced95a23a764e5a053b6100743726f7592f52fb3b97db4225e93fefa55d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420499a0 FUN_420499a0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_status_receive_host(void *param_1, ushort param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      byte local_40;
      char cStack_3f;
      ushort uStack_3e;
      uint uStack_3c;
      undefined4 uStack_38;
      undefined4 uStack_34;
      undefined4 uStack_30;
      undefined4 uStack_2c;
      undefined2 uStack_28;
      byte bStack_26;
      byte bStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (0x1b < param_2) {
    memcpy(&frame.local_40,param_1,0x1c);
    memw();
    DAT_3fccf500 = frame.local_40;
    DAT_3fcc92e0 = frame.uStack_3c << 0x10 | (uint)frame.uStack_3e;
    memw();
    DAT_3fcc92dc = (undefined4)(CONCAT44(frame.uStack_38,frame.uStack_3c) >> 0x10);
    memw();
    DAT_3fcc92d8 = (undefined4)(CONCAT44(frame.uStack_34,frame.uStack_38) >> 0x10);
    memw();
    DAT_3fcc92d4 = (undefined4)(CONCAT44(frame.uStack_30,frame.uStack_34) >> 0x10);
    memw();
    DAT_3fcc92d0 = (undefined4)(CONCAT44(frame.uStack_2c,frame.uStack_30) >> 0x10);
    memw();
    DAT_3fcc92cc = (undefined4)(CONCAT24(frame.uStack_28,frame.uStack_2c) >> 0x10);
    memw();
    memw();
    DAT_3fcc92c8 = frame.cStack_3f;
    memw();
    DAT_3fcc92b4 = (uint)frame.bStack_26 << 8 | (uint)frame.bStack_25 << 0x10 | (uint)frame.local_40;
    memw();
    if (frame.cStack_3f != DAT_3fcb75c8) {
      fw_status_signal_change();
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

/* Native entry 0x42049a8c. 0 conflicting call view(s).
 * SHA-256 8206d3bd5d1739667a23ed283a759627f85823f005bd9ef739c1178fc6cbc5d2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42049a8c FUN_42049a8c */

void fw_option_get_spread(undefined2 *param_1, undefined4 *param_2)
{
  undefined4 uVar1;

  if (param_1 != (undefined2 *)0x0) {
    *param_1 = DAT_3fcb765e;
  }
  if (param_2 != (undefined4 *)0x0) {
    memw();
    if ((DAT_3fccf500 & 1) == 0) {
      uVar1 = fw_sub_4037ac84();
    }
    else {
      memw();
      uVar1 = DAT_3fcc92e0;
    }
    *param_2 = uVar1;
  }
  return;
}

/* Native entry 0x42049ac0. 0 conflicting call view(s).
 * SHA-256 945b9767cdb5ccc698ceaebfc6a03f4a7e5f7fc2477f1931257071657d8c1551 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42049ac0 FUN_42049ac0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_input_move_extended(char param_1, undefined4 param_2, uint param_3)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;

  uVar1 = (uint)(byte)(param_1 - 3);
  if (uVar1 < 8) {
    fw_input_state_lock();
    fw_sub_4037cd5c();
    uVar7 = fw_esp_timer_get_time();
    iVar2 = (int)((ulonglong)uVar7 >> 0x20);
    iVar3 = uVar1 * 8;
    uVar4 = *(uint *)(&DAT_3fccad10 + iVar3);
    if (uVar4 != 0 || *(int *)(&DAT_3fccad14 + iVar3) != 0) {
      iVar6 = iVar2 - *(int *)(&DAT_3fccad14 + iVar3);
      if ((uint)uVar7 < uVar4) {
        iVar6 = iVar6 + -1;
      }
      fw_sub_40376fe8(&DAT_3fccad50 + uVar1 * 300,iVar2,(uint)uVar7 - uVar4,iVar6);
    }
    *(undefined8 *)(&DAT_3fccad10 + iVar3) = uVar7;
    uVar5 = 0;
    if ((param_3 & 7) == 0) {
      uVar4 = 0;
      if ((0xf < *(uint *)(&DAT_3fccae74 + uVar1 * 300)) &&
         (*(ushort *)(&DAT_3fccae78 + uVar1 * 300) < 0x9f)) {
        uVar4 = (uint)*(ushort *)(&DAT_3fccae78 + uVar1 * 300) * 0xfa;
      }
      uVar1 = (uint)DAT_3fcb765e;
      if ((uVar1 == 0) || (uVar4 == 0 || uVar1 == 0)) {
        uVar5 = 0;
      }
      else {
        uVar5 = __udivdi3(uVar4 * uVar1,(int)((ulonglong)uVar4 * (ulonglong)uVar1 >> 0x20),100,0);
      }
    }
    uVar5 = fw_sub_4038ab90(param_1,param_2,uVar5);
    fw_input_state_unlock();
    fw_sub_4203ecd0(uVar5);
  }
  return;
}

/* Native entry 0x42049bb4. 0 conflicting call view(s).
 * SHA-256 d2bd6e1b08fd586e87de2746543404a787efe79a7d6b2ce78fb850edd4914d34 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42049bb4 FUN_42049bb4 */

void fw_input_setting_update(char *param_1)
{
  fw_input_state_lock();
  fw_sub_4037cd5c();
  if (*param_1 == '\x11') {
    fw_sub_42010770(&DAT_3fccc478,param_1,0);
    fw_sub_40379d24();
  }
  else {
    fw_sub_420120ac(param_1);
  }
  fw_input_state_unlock();
  fw_sub_4203ecd0(0);
  return;
}

/* Native entry 0x42049bf4. 0 conflicting call view(s).
 * SHA-256 3ca057790b929fa438ab95518c523161274deb72a9a3b13f9d0022f7bf4d7a5f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42049bf4 FUN_42049bf4 */

undefined8 fw_input_capability_mask_get(void)
{
  undefined4 uVar1;
  undefined4 uVar2;

  fw_input_state_lock();
  uVar2 = DAT_3fccc5d4;
  uVar1 = DAT_3fccc5d0;
  fw_input_state_unlock();
  return CONCAT44(uVar2,uVar1);
}

/* Native entry 0x42049c10. 0 conflicting call view(s).
 * SHA-256 87e68cc6809af882381a0e033fd2595c609714587eb31c612a327604c5a5f55a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42049c10 FUN_42049c10 */

undefined4 fw_factory_reset_storage(void)
{
  undefined4 uVar1;

  fw_xQueueSemaphoreTake(DAT_3fcc8794,0xffffffff);
  fw_xPortEnterCriticalTimeout(&DAT_3fcb757c,0xffffffff);
  DAT_3fcc87a0 = 0;
  fw_vPortExitCritical(&DAT_3fcb757c);
  uVar1 = fw_store_nvs_erase();
  fw_xQueueGenericSend(DAT_3fcc8794,0,0,0);
  return uVar1;
}

/* Native entry 0x42049c58. 0 conflicting call view(s).
 * SHA-256 2238a2937267a1c49444cda5ddee602d0b1aea695d0da2921ab194c77b1adf0d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42049c58 FUN_42049c58 */

void fw_session_reset(void)
{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;

  fw_input_state_lock();
  iVar2 = fw_sub_4203c90c();
  if (iVar2 != DAT_3fccdc64) {
    DAT_3fccdc60 = DAT_3fccdc60 + 1;
  }
  DAT_3fccdc64 = iVar2;
  fw_sub_42040690();
  fw_sub_4203ea68();
  cVar1 = DAT_3fcccc63;
  fw_sub_42037b30(&DAT_3fccc660);
  fw_status_signal_change();
  fw_sub_403786b8();
  fw_status_signal_change();
  uVar8 = CONCAT44(DAT_3fcb7a54,DAT_3fcb7a50);
  uVar6 = 0;
  if (DAT_3fcb766c != '\0') {
    fw_sub_420365b8(&DAT_3fcb7670);
    fw_sub_4203d834(0);
    memw();
    DAT_3fcb7a58 = 0;
    memw();
    DAT_3fcb7a5c = 0;
    uVar8 = fw_esp_timer_get_time();
    DAT_3fcb7a54 = (undefined4)((ulonglong)uVar8 >> 0x20);
    DAT_3fcb7a50 = (undefined4)uVar8;
    memw();
    uVar6 = (uint)DAT_3fcb79e0;
    memw();
    if (uVar6 == 0) {
      memw();
      memw();
      uVar6 = fw_sub_4037890c(DAT_3fcb7a50,DAT_3fcb7a54);
      uVar8 = CONCAT44(DAT_3fcb7a54,DAT_3fcb7a50);
    }
  }
  DAT_3fcb7a54 = (undefined4)((ulonglong)uVar8 >> 0x20);
  DAT_3fcb7a50 = (undefined4)uVar8;
  if (DAT_3fcb7adc != '\0') {
    fw_sub_420365b8(&DAT_3fcb7ae0);
    iVar2 = fw_leaf_4039c2c8_pending_byte(&DAT_3fcb7ae0);
    uVar8 = CONCAT44(DAT_3fcb7a54,DAT_3fcb7a50);
    if (iVar2 != 0) {
      fw_sub_4037e3bc(1);
      uVar8 = CONCAT44(DAT_3fcb7a54,DAT_3fcb7a50);
    }
  }
  DAT_3fcb7a54 = (undefined4)((ulonglong)uVar8 >> 0x20);
  DAT_3fcb7a50 = (undefined4)uVar8;
  if (DAT_3fcb7f4c != '\0') {
    fw_sub_420365b8(&DAT_3fcb7f50);
    iVar2 = fw_leaf_4039c2c8_pending_byte(&DAT_3fcb7f50);
    uVar8 = CONCAT44(DAT_3fcb7a54,DAT_3fcb7a50);
    if (iVar2 != 0) {
      fw_sub_4037e3bc(2);
      uVar8 = CONCAT44(DAT_3fcb7a54,DAT_3fcb7a50);
    }
  }
  puVar3 = &DAT_3fccdca8;
  for (iVar2 = 0;
      (DAT_3fcb7a54 = (undefined4)((ulonglong)uVar8 >> 0x20), DAT_3fcb7a50 = (undefined4)uVar8,
      iVar2 < DAT_3fccdc9c && (iVar2 != 6)); iVar2 = iVar2 + 1) {
    fw_sub_420365b8(puVar3);
    uVar8 = CONCAT44(DAT_3fcb7a54,DAT_3fcb7a50);
    puVar3 = puVar3 + 0x104;
  }
  fw_sub_42040370();
  fw_sub_420445d0();
  fw_sub_420122f0(&DAT_3fccc660);
  fw_sub_420107f4(&DAT_3fccc478);
  fw_sub_42010940(&DAT_3fccc478);
  fw_sub_4203e4fc();
  if (cVar1 != '\0') {
    uVar4 = fw_sub_42044880(cVar1);
    uVar7 = 0;
    if (DAT_3fcb766c != '\0') {
      uVar7 = (uint)DAT_3fcb79e0;
    }
    uVar6 = (uVar6 | uVar4) & 0xff | uVar7;
  }
  memw();
  if ((DAT_3fccf500 & 1) != 0) {
    uVar5 = fw_esp_timer_get_time();
    fw_sub_40379afc(0,0,0,0,4,uVar5);
  }
  fw_input_state_unlock();
  fw_sub_4037de70(uVar6);
  fw_sub_4203ecd0(0);
  return;
}

/* Native entry 0x42049dc8. 0 conflicting call view(s).
 * SHA-256 ed3f4d6756a1fd426e14a7c91e6a2b423cfe666a68b83315974e03274a7d3106 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42049dc8 FUN_42049dc8 */

void fw_lock_input(char param_1, uint param_2, undefined1 param_3, short param_4)
{
  char cVar1;
  short sVar2;
  char cVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;

  param_2 = param_2 & 0xffff;
  uVar11 = (uint)param_4;
  if ((byte)(param_1 - 0xcU) < 5) {
    fw_input_state_lock();
    fw_sub_4037cd5c();
    uVar5 = fw_sub_42012100(param_1,param_2,param_3,uVar11);
    uVar12 = fw_esp_timer_get_time();
    iVar6 = fw_sub_4037e3cc((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0);
    fw_input_state_unlock();
  }
  else {
    if (param_1 != '\x11') {
      if ((uVar11 >> 0x1f & (uint)(param_1 != '\x03')) != 0) {
        return;
      }
      fw_input_state_lock();
      if (param_1 == '\x03') {
        if (DAT_3fcb766c != '\0') {
          if (param_2 == 0xffff) {
            iVar6 = 0;
            do {
              iVar7 = iVar6 + 1;
              fw_sub_4203c46c(iVar6,param_3,uVar11);
              iVar6 = iVar7;
            } while (iVar7 != 4);
          }
          else if (param_2 < 4) {
            fw_sub_4203c46c(param_2,param_3,uVar11);
          }
        }
LAB_42049e84:
        cVar1 = '\0';
      }
      else {
        cVar3 = -((99 < (int)uVar11) + -1);
        fw_sub_4203c880();
        sVar2 = DAT_3fcb7910;
        cVar1 = DAT_3fcb766c;
        if (param_1 == '\x01') {
          if ((DAT_3fcb7adc != '\0') && (0xfefe < (param_2 - 0x100 & 0xffff))) {
            if (param_2 == 0xffff) {
              iVar6 = fw_sub_42036a7c(&DAT_3fcb7ae0,param_3,cVar3);
              bVar4 = fw_leaf_4204da10_map_value(param_3);
              DAT_3fcca9dc = bVar4 & 3 & DAT_3fcca9dc ^ DAT_3fcca9dc;
            }
            else {
              iVar6 = fw_sub_42037470(&DAT_3fcb7ae0,param_2,param_3,uVar11);
              fw_sub_4203c348(1,param_2,param_3,cVar3);
            }
            if (iVar6 != 0) {
              DAT_3fcb7e50 = 1;
              iVar6 = fw_leaf_4039c2c8_pending_byte(&DAT_3fcb7ae0);
              if (iVar6 != 0) {
                uVar5 = 1;
LAB_4204a044:
                fw_sub_4037e3bc(uVar5);
              }
            }
          }
          goto LAB_42049e84;
        }
        if (param_1 == '\x02') {
          if (DAT_3fcb7f4c != '\0') {
            if (param_2 == 0xffff) {
              iVar6 = fw_sub_42036c28(&DAT_3fcb7f50,param_3,cVar3);
              bVar4 = fw_leaf_4204da10_map_value(param_3);
              DAT_3fcca9db = bVar4 & 3 & DAT_3fcca9db ^ DAT_3fcca9db;
            }
            else {
              iVar6 = fw_sub_42036afc(&DAT_3fcb7f50,param_2,param_3,uVar11);
              fw_sub_4203c348(2,param_2,param_3,cVar3);
            }
            if (iVar6 != 0) {
              DAT_3fcb82c0 = 1;
              iVar6 = fw_leaf_4039c2c8_pending_byte(&DAT_3fcb7f50);
              if (iVar6 != 0) {
                uVar5 = 2;
                goto LAB_4204a044;
              }
            }
          }
          goto LAB_42049e84;
        }
        if ((param_1 != '\0') || (DAT_3fcb766c == '\0')) goto LAB_42049e84;
        uVar8 = 0;
        if ((DAT_3fcb7670 != 0) && (uVar8 = (uint)*(byte *)(DAT_3fcb7670 + 0xca), 0xf < uVar8)) {
          uVar8 = 0x10;
        }
        if (99 < (int)uVar11) {
          uVar8 = 0x10;
        }
        if (param_2 == 0xffff) {
          uVar10 = 0;
          for (iVar6 = 4; (iVar6 - 4U & 0xff) < uVar8; iVar6 = iVar6 + 1) {
            uVar9 = fw_sub_4203c46c(iVar6,param_3,uVar11);
            uVar10 = uVar10 | uVar9 & 0xff;
          }
        }
        else {
          if (uVar8 <= param_2) goto LAB_42049e84;
          uVar10 = fw_sub_4203c46c(param_2 + 4 & 0xff,param_3,uVar11);
        }
        if (uVar10 == 0) goto LAB_42049e84;
        uVar10 = 0;
        do {
          if ((param_2 == (uVar10 & 0xffff)) || (((uVar10 & 0xff) < uVar8 && (param_2 == 0xffff))))
          {
            fw_sub_4203c348(0,uVar10,param_3,cVar3);
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 != 0x10);
        if (((int)uVar11 < 100) && (DAT_3fcb7910 == sVar2)) goto LAB_42049e84;
        DAT_3fcb79e0 = 1;
      }
      fw_sub_420445d0();
      fw_status_signal_change();
      iVar6 = 0;
      if (DAT_3fcccc60 != '\0') {
        fw_sub_4203c880();
        uVar12 = fw_esp_timer_get_time();
        iVar6 = fw_sub_4037e3cc((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0);
      }
      fw_input_state_unlock();
      fw_sub_4037de70(cVar1);
      goto joined_r0x42049ebc;
    }
    fw_input_state_lock();
    fw_sub_4037cd5c();
    iVar7 = fw_sub_4201081c(&DAT_3fccc478,param_2,param_3,uVar11);
    iVar6 = 0;
    if (iVar7 != 0) {
      fw_sub_4203e4fc();
      uVar12 = fw_esp_timer_get_time();
      iVar6 = fw_sub_4037e3cc((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0);
    }
    fw_input_state_unlock();
    uVar5 = 0;
  }
  fw_sub_4203ecd0(uVar5);
joined_r0x42049ebc:
  if (iVar6 != 0) {
    fw_sub_4037a110();
  }
  return;
}

/* Native entry 0x4204b724. 0 conflicting call view(s).
 * SHA-256 bdaff80f50eb1095d1a21f53cd2285f018adc5e28445b835412a696747b4dd5d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204b724 FUN_4204b724 */

void fw_clip_append(int param_1, uint param_2, char param_3)
{
  int iVar1;
  uint uVar2;

  memw();
  if ((param_1 != 0) && (DAT_3fcc9a58 == '\x01')) {
    fw_input_state_lock();
    if ((DAT_3fcca9d5 == '\0') || (iVar1 = fw_clip_ring_is_finalized(&DAT_3fccac6c), iVar1 == 0)) {
      if (DAT_3fccac54 == '\0') {
        DAT_3fccac54 = '\x01';
      }
      else if (DAT_3fccac55 != param_3) {
        DAT_3fccac46 = DAT_3fccac46 + 1;
        fw_sub_4203e680();
      }
      DAT_3fccac55 = param_3 + '\x01';
      uVar2 = fw_sub_4200f6e8(&DAT_3fccac6c,param_1,param_2 & 0xffff);
      if (uVar2 < (param_2 & 0xffff)) {
        DAT_3fccac44 = DAT_3fccac44 + 1;
        fw_sub_4203e680();
      }
    }
    fw_input_state_unlock();
  }
  return;
}

/* Native entry 0x4204b7b4. 0 conflicting call view(s).
 * SHA-256 3a56658af94c3e69597310219322cda1ef4f912c04e1b5d452c06f4774cc952c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204b7b4 FUN_4204b7b4 */

void fw_clip_control(char param_1)
{
  char cVar1;

  memw();
  if (DAT_3fcc9a58 != '\0') {
    fw_input_state_lock();
    if (param_1 == '\x06') {
      DAT_3fccaa24 = DAT_3fccaa20;
      DAT_3fccaa28 = 0;
      memw();
      DAT_3fccac69 = '\0';
      DAT_3fccac68 = 0;
      DAT_3fccac58 = 0;
      DAT_3fcc90a0 = 0;
      DAT_3fccac54 = 0;
      fw_clip_ring_clear(&DAT_3fccac6c);
      fw_sub_4203e51c();
      fw_sub_4203e638();
    }
    else if (param_1 == '\a') {
      if (DAT_3fcca9d5 != '\0') {
        fw_clip_ring_finalize(&DAT_3fccac6c);
      }
    }
    else {
      fw_sub_42040e70(param_1);
    }
    cVar1 = DAT_3fccac69;
    memw();
    fw_input_state_unlock();
    if (cVar1 == '\0') {
      fw_sub_4037de70(1);
      fw_sub_4203ecd0(0);
    }
    else {
      fw_sub_4037a110();
    }
  }
  return;
}

/* Native entry 0x4204b85c. 0 conflicting call view(s).
 * SHA-256 12669de2fbd654661b99467ceaf1277ec9cfe70e80732f352e58258fe4be1a5f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204b85c FUN_4204b85c */

void fw_clip_set(byte param_1, short param_2)
{
  int iVar1;
  undefined1 *puVar2;
  short sVar3;

  fw_input_state_lock();
  if (param_1 == 2) {
    iVar1 = fw_clip_ring_retained_bytes(&DAT_3fccac6c);
    if (iVar1 == 0) {
      DAT_3fcca9d5 = param_2 != 0;
    }
  }
  else {
    if (param_1 < 3) {
      if (param_1 == 0) {
        DAT_3fcca9d8 = param_2;
        goto LAB_4204b87f;
      }
      puVar2 = &DAT_3fcca9d6;
      sVar3 = 1;
      if (param_2 == 0) {
        sVar3 = param_2;
      }
    }
    else {
      if (param_1 != 3) goto LAB_4204b87f;
      puVar2 = &DAT_3fcca9d4;
      sVar3 = 1;
      if (param_2 == 0) {
        sVar3 = param_2;
      }
    }
    *puVar2 = (char)sVar3;
  }
LAB_4204b87f:
  fw_input_state_unlock();
  return;
}

/* Native entry 0x4204b8bc. 0 conflicting call view(s).
 * SHA-256 9c709d0d2b4a23acbf9fcddf1f483a4186993bb1704e80d115939854fcd70b1f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204b8bc FUN_4204b8bc */

void fw_clip_packet_trigger_update(
    byte param_1, short param_2, byte param_3, byte param_4, byte param_5,
    byte param_6, byte param_7, void *param_8, void *param_9)
{
  uint uVar1;
  uint __n;
  uint uVar2;
  uint uVar3;
  short *psVar4;
  int iVar5;
  byte bVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;

  __n = (uint)param_7;
  uVar1 = (uint)param_1;
  fw_input_state_lock();
  uVar3 = (uint)param_6;
  if ((((uVar1 - 4 & 0xff) < 6) && (param_3 < 3)) && (__n < 0x11)) {
    if (param_3 == 2) {
      if ((uVar1 - 4 == 0) || (uVar2 = 0, uVar1 == 9)) goto LAB_4204b95f;
    }
    else {
      if ((uVar1 == 5) && ((param_3 & 1) != 0)) goto LAB_4204b95f;
      uVar2 = 0;
    }
    do {
      if (__n <= (uVar2 & 0xff)) {
        psVar4 = &DAT_3fcca6a8;
        uVar2 = (uint)DAT_3fcca828;
        uVar9 = 0;
        goto LAB_4204b919;
      }
      pbVar8 = (byte *)((int)param_9 + uVar2);
      pbVar7 = (byte *)((int)param_8 + uVar2);
      uVar2 = uVar2 + 1;
    } while ((~*pbVar8 & *pbVar7) == 0);
  }
  goto LAB_4204b95f;
LAB_4204b919:
  if ((uVar2 <= (uVar9 & 0xff)) || (uVar9 == 8)) goto LAB_4204b922;
  if (((((*(byte *)(psVar4 + 1) == uVar1) && (*psVar4 == param_2)) &&
       (*(byte *)((int)psVar4 + 3) == param_3)) && (*(byte *)(psVar4 + 2) == __n)) &&
     ((__n == 0 ||
      ((iVar5 = memcmp(psVar4 + 4,param_8,__n), iVar5 == 0 &&
       (iVar5 = memcmp(psVar4 + 0xc,param_9,__n), iVar5 == 0)))))) goto LAB_4204b924;
  uVar9 = uVar9 + 1;
  psVar4 = psVar4 + 0x18;
  goto LAB_4204b919;
LAB_4204b922:
  uVar9 = 0xffffffff;
LAB_4204b924:
  if ((param_5 & 1) == 0) {
    if (uVar9 != 0xffffffff) {
      fw_sub_4203e800(uVar9);
    }
  }
  else if (((param_5 < 8) && (param_4 < 6)) &&
          (((param_5 & 2) == 0 || ((DAT_3fccff39 == '\x01' && (uVar1 != 8)))))) {
    if ((param_5 & 4) == 0) {
      if (uVar3 != 0) goto LAB_4204b95f;
    }
    else {
      if ((param_2 == -1 || param_3 == 0) || (uVar1 == 8)) goto LAB_4204b95f;
      pbVar8 = (byte *)((int)param_9 + uVar3);
      bVar6 = 0;
      for (uVar1 = uVar3; uVar1 < __n; uVar1 = uVar1 + 1 & 0xff) {
        bVar6 = bVar6 | *pbVar8;
        pbVar8 = pbVar8 + 1;
      }
      if (bVar6 == 0) goto LAB_4204b95f;
    }
    param_5 = param_5 & 6;
    if (uVar9 == 0xffffffff) {
      if ((7 < uVar2) || (0x70 < DAT_3fcca82a + __n)) goto LAB_4204b95f;
      memset(&DAT_3fcca6a8 + uVar2 * 0x18,0,0x30);
      iVar5 = uVar2 * 0x30;
      (&DAT_3fcca6a8)[uVar2 * 0x18] = param_2;
      (&DAT_3fcca6aa)[iVar5] = param_1;
      (&DAT_3fcca6ae)[iVar5] = param_4;
      (&DAT_3fcca6ab)[iVar5] = param_3;
      (&DAT_3fcca6af)[iVar5] = param_5;
      (&DAT_3fcca6ad)[iVar5] = param_6;
      (&DAT_3fcca6ac)[iVar5] = param_7;
      if (__n != 0) {
        memcpy(&DAT_3fcca6b0 + uVar2 * 0x30,param_8,__n);
        memcpy(&DAT_3fcca6c0 + uVar2 * 0x30,param_9,__n);
      }
      DAT_3fcca828 = DAT_3fcca828 + 1;
    }
    else {
      iVar5 = uVar9 * 0x30;
      if ((((&DAT_3fcca6ae)[iVar5] == param_4) && ((&DAT_3fcca6af)[iVar5] == param_5)) &&
         ((byte)(&DAT_3fcca6ad)[iVar5] == uVar3)) goto LAB_4204b95f;
      iVar5 = uVar9 * 0x30;
      (&DAT_3fcca6ae)[iVar5] = param_4;
      (&DAT_3fcca6af)[iVar5] = param_5;
      (&DAT_3fcca6ad)[iVar5] = param_6;
      (&DAT_3fcca6d0)[uVar9 * 0xc] = 0;
      (&DAT_3fcca6d4)[iVar5] = 0;
    }
    fw_sub_4203e7a0();
  }
LAB_4204b95f:
  fw_input_state_unlock();
  return;
}

/* Native entry 0x4204bb14. 0 conflicting call view(s).
 * SHA-256 59cd46cf2027d3e01b3fdf1d66b8f9b18d9a0e259b54147d77f03bc91d2accd4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204bb14 FUN_4204bb14 */

void fw_clip_input_trigger_update(char *param_1, ushort param_2)
{
  int iVar1;

  if (param_2 < 6) {
    return;
  }
  if ((((param_2 == 6) && (*param_1 == -1)) && (*(short *)(param_1 + 1) == -1)) &&
     ((param_1[3] == '\0' && ((param_1[5] & 1U) == 0)))) {
    fw_input_state_lock();
    fw_invoke_4200f7fc(&DAT_3fcca840);
    memset(&DAT_3fcca6a8,0,0x184);
  }
  else {
    fw_input_state_lock();
    iVar1 = fw_sub_4200f810(&DAT_3fcca840,param_1,param_2);
    if (iVar1 == 0) goto LAB_4204bb83;
  }
  fw_sub_4203e734();
LAB_4204bb83:
  iVar1 = fw_sub_40379210();
  fw_input_state_unlock();
  if (iVar1 != 0) {
    fw_sub_4037a110();
  }
  return;
}

/* Native entry 0x4204bba8. 0 conflicting call view(s).
 * SHA-256 b4e28f9b9885049e803882e57bf02f48a7f814991916ee384ef25642fb2c0a0e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204bba8 FUN_4204bba8 */

uint fw_clip_status_encode(undefined1 *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x78. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_74[4];
      undefined2 local_74[40];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  bool bVar6;
  byte bVar7;
  byte bVar8;
  char cVar9;
  undefined2 uVar10;
  byte bVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uVar15;
  byte bVar16;
  byte *pbVar17;
  int iVar18;
  uint uVar19;
  undefined4 uVar20;
  undefined2 *puVar21;
  int iVar22;
  uint uVar23;
  undefined1 *puVar24;
  undefined8 uVar25;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  fw_input_state_lock();
  uVar1 = DAT_3fccac68;
  uVar12 = fw_clip_ring_free_bytes(&DAT_3fccac6c);
  uVar13 = fw_clip_ring_retained_bytes(&DAT_3fccac6c);
  uVar14 = fw_clip_ring_consumed_bytes(&DAT_3fccac6c);
  uVar20 = DAT_3fccac50;
  *param_1 = 10;
  param_1[1] = uVar1;
  fw_leaf_40387fd0_write_le32(param_1 + 2,uVar12);
  fw_leaf_40387fd0_write_le32(param_1 + 6,uVar13);
  fw_leaf_40387fd0_write_le32(param_1 + 10,uVar14);
  fw_leaf_40387fd0_write_le32(param_1 + 0xe,uVar20);
  uVar5 = DAT_3fccac42;
  iVar22 = 0x1f;
  param_1[0x12] = (char)DAT_3fccac42;
  param_1[0x13] = (char)((ushort)uVar5 >> 8);
  uVar5 = DAT_3fccac44;
  param_1[0x14] = (char)DAT_3fccac44;
  param_1[0x15] = (char)((ushort)uVar5 >> 8);
  uVar5 = DAT_3fccac46;
  param_1[0x16] = (char)DAT_3fccac46;
  param_1[0x17] = (char)((ushort)uVar5 >> 8);
  uVar5 = DAT_3fccac48;
  param_1[0x18] = (char)DAT_3fccac48;
  param_1[0x19] = (char)((ushort)uVar5 >> 8);
  uVar10 = DAT_3fccac4c;
  uVar5 = DAT_3fccac4a;
  param_1[0x1a] = (char)DAT_3fccac4a;
  param_1[0x1c] = (char)uVar10;
  param_1[0x1d] = (char)((ushort)uVar10 >> 8);
  param_1[0x1e] = 0;
  cVar9 = DAT_3fcb766c;
  param_1[0x1b] = (char)((ushort)uVar5 >> 8);
  if (cVar9 != '\0') {
    uVar15 = fw_leaf_42037298_unmasked_bits(&DAT_3fcb7670);
    iVar18 = 0;
    iVar22 = 0x1f;
    do {
      if ((uVar15 & 1U << ((byte)iVar18 & 0x1f)) != 0) {
        iVar22 = fw_sub_4204db28(param_1,iVar22,0,iVar18);
      }
      iVar18 = iVar18 + 1;
    } while (iVar18 != 0x10);
  }
  if (DAT_3fcb7adc != '\0') {
    uVar15 = fw_leaf_420377f4_collect_keys(&DAT_3fcb7ae0,frame.local_74,0x28);
    for (uVar19 = 0; ((uVar19 & 0xff) < uVar15 && (uVar19 != 0x28)); uVar19 = uVar19 + 1) {
      iVar22 = fw_sub_4204db28(param_1,iVar22,1,frame.local_74[uVar19 & 0xffff]);
    }
  }
  if (DAT_3fcb7f4c != '\0') {
    uVar15 = fw_sub_42037830(&DAT_3fcb7f50,frame.local_74,0x28);
    for (uVar19 = 0; ((uVar19 & 0xff) < uVar15 && (uVar19 != 0x28)); uVar19 = uVar19 + 1) {
      iVar22 = fw_sub_4204db28(param_1,iVar22,2,frame.local_74[uVar19 & 0xffff]);
    }
  }
  bVar6 = false;
  uVar20 = 0xc;
  while( true ) {
    uVar25 = fw_sub_42012b1c(uVar20);
    iVar18 = 0;
    do {
      uVar15 = __lshrdi3((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),iVar18);
      if ((uVar15 & 1) != 0) {
        iVar22 = fw_sub_4204db28(param_1,iVar22,uVar20,iVar18);
      }
      bVar16 = DAT_3fcca9d6;
      iVar18 = iVar18 + 1;
    } while (iVar18 != 0x40);
    uVar20 = 0xf;
    if (bVar6) break;
    bVar6 = true;
  }
  bVar8 = DAT_3fcca9d5 * '\x02';
  bVar11 = fw_clip_ring_is_finalized(&DAT_3fccac6c);
  uVar5 = DAT_3fcca9d8;
  pbVar17 = param_1 + (iVar22 + 3U & 0xffff);
  bVar7 = DAT_3fcca9d4 << 3;
  puVar24 = param_1 + iVar22;
  *puVar24 = (char)DAT_3fcca9d8;
  puVar24[2] = bVar7 | bVar8 | bVar16 | bVar11 << 2;
  puVar24[1] = (char)((ushort)uVar5 >> 8);
  puVar21 = &DAT_3fcca6a8;
  *pbVar17 = 0;
  uVar15 = iVar22 + 4U & 0xffff;
  for (bVar16 = 0; (bVar16 < DAT_3fcca828 && (bVar16 != 8)); bVar16 = bVar16 + 1) {
    bVar7 = *(byte *)(puVar21 + 2);
    uVar19 = (uint)bVar7;
    if ((uVar19 < 0x11) && (*pbVar17 < 8)) {
      iVar22 = uVar15 + 10;
      if (uVar19 * 2 + iVar22 < 0x1cc) {
        uVar1 = *(undefined1 *)((int)puVar21 + 7);
        puVar24 = param_1 + uVar15;
        uVar5 = *puVar21;
        uVar2 = *(undefined1 *)((int)puVar21 + 3);
        uVar3 = *(undefined1 *)(puVar21 + 3);
        uVar4 = *(undefined1 *)((int)puVar21 + 5);
        uVar23 = *(uint *)(puVar21 + 0x14);
        *puVar24 = *(undefined1 *)(puVar21 + 1);
        param_1[uVar15 + 1] = (char)uVar5;
        (param_1 + uVar15 + 1)[1] = (char)((ushort)uVar5 >> 8);
        puVar24[3] = uVar2;
        puVar24[5] = uVar1;
        puVar24[4] = uVar3;
        puVar24[6] = uVar4;
        puVar24[7] = bVar7;
        iVar18 = (uVar23 < 0xffff) * uVar23 + (uint)(uVar23 >= 0xffff) * 0xffff;
        param_1[uVar15 + 8] = (char)iVar18;
        (param_1 + uVar15 + 8)[1] = (char)((uint)iVar18 >> 8);
        if (uVar19 != 0) {
          memcpy(param_1 + iVar22,puVar21 + 4,uVar19);
          memcpy(param_1 + uVar19 + iVar22,puVar21 + 0xc,uVar19);
        }
        *pbVar17 = *pbVar17 + 1;
        uVar15 = uVar19 * 2 + uVar15 + 10 & 0xffff;
      }
    }
    puVar21 = puVar21 + 0x18;
  }
  fw_input_state_unlock();
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar15;
}

/* Native entry 0x4204be80. 1 conflicting call view(s).
 * SHA-256 336187d902bde1c9db9ae224f566c4eacc85ec480a958c9467373f842f81806f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204be80 FUN_4204be80 */

undefined4 fw_clip_triggers_encode(undefined4 param_1)
{
  undefined4 uVar1;

  fw_input_state_lock();
  uVar1 = fw_clip_trigger_records_encode__gh_args2_r32(&DAT_3fcca840,param_1);
  fw_input_state_unlock();
  return uVar1;
}

/* Native entry 0x4204bea0. 5 conflicting call view(s).
 * SHA-256 b717ee255acfe0c2ff3889e798e5472796461e64e0f7ae6c41fbaacc463f96cc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204bea0 FUN_4204bea0 */

void fw_locks_encode(undefined1 *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x128. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_124[4];
      undefined2 local_124[85];
      byte pad_1_local_79[1];
      undefined1 local_79[85];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  *param_1 = 6;
  param_1[1] = 0;
  fw_input_state_lock();
  uVar1 = 2;
  if (DAT_3fcb766c != '\0') {
    uVar5 = 0;
    uVar1 = 2;
    do {
      uVar4 = 0;
      do {
        iVar2 = fw_leaf_42037638_get_weight(&DAT_3fcb7670,uVar5,uVar4);
        memw();
        if (((DAT_3fccbaf8 == '\x01') && ((uVar4 - 2 & 0xff) < 2)) && (uVar5 < 2)) {
          iVar3 = fw_leaf_42037638_get_weight(&DAT_3fcb7670,(uVar5 ^ 1) & 0xff,uVar4);
          iVar2 = (uint)(iVar2 < iVar3) * iVar2 + (uint)(iVar2 >= iVar3) * iVar3;
        }
        frame.local_124[uVar4 & 0xffff] = (short)iVar2;
        uVar4 = uVar4 + 1;
      } while (uVar4 != 4);
      uVar6 = 3;
      uVar4 = uVar5;
      if (3 < uVar5) {
        uVar4 = uVar5 - 4 & 0xffff;
        uVar6 = 0;
      }
      uVar1 = fw_sub_420407b4(param_1,uVar1,uVar6,uVar4,frame.local_124);
      uVar5 = uVar5 + 1;
    } while (uVar5 != 0x14);
  }
  if (DAT_3fcb7adc != '\0') {
    uVar6 = fw_leaf_420376d0_load_byte_at_772(&DAT_3fcb7ae0);
    uVar1 = fw_sub_42040884__gh_args5(param_1,uVar1,1,0xffff,uVar6);
  }
  if (DAT_3fcb7f4c != '\0') {
    uVar6 = fw_leaf_420376dc_load_byte_at_822(&DAT_3fcb7f50);
    uVar1 = fw_sub_42040884__gh_args5(param_1,uVar1,2,0xffff,uVar6);
    uVar5 = fw_sub_42037770(&DAT_3fcb7f50,frame.local_124,frame.local_79,0x55);
    for (uVar4 = 0; ((uVar4 & 0xff) < uVar5 && (uVar4 != 0x55)); uVar4 = uVar4 + 1) {
      uVar1 = fw_sub_42040884__gh_args5(param_1,uVar1,2,frame.local_124[uVar4 & 0xffff],frame.local_79[uVar4]);
    }
  }
  uVar1 = fw_sub_42010a6c__gh_args3_r32(&DAT_3fccc478,param_1,uVar1);
  uVar1 = fw_sub_420130c0(param_1,uVar1);
  if (DAT_3fcb7adc != '\0') {
    uVar5 = fw_sub_4203771c(&DAT_3fcb7ae0,frame.local_124,frame.local_79,-(param_1[1] + -0x55));
    for (uVar4 = 0; ((uVar4 & 0xff) < uVar5 && (uVar4 != 0x55)); uVar4 = uVar4 + 1) {
      uVar1 = fw_sub_42040884__gh_args5(param_1,uVar1,1,frame.local_124[uVar4 & 0xffff],frame.local_79[uVar4]);
    }
  }
  fw_input_state_unlock();
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4204c074. 0 conflicting call view(s).
 * SHA-256 d4951509c71ded7256ec953763f9f6864e7ffd428d8a69b76c14049c8a8afe7c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204c074 FUN_4204c074 */

void fw_capture_subscription_update(char param_1, short param_2, byte param_3, char param_4, char param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_34[4];
      int local_34[4];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined2 uVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  undefined2 *puVar10;
  short *psVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined2 *puVar15;
  undefined4 *puVar16;
  uint uVar17;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  uVar17 = 0;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb7640,0xffffffff);
  bVar2 = false;
  if (param_4 != '\0') {
    psVar11 = &DAT_3fcc9cd0;
    for (uVar9 = 0; bVar3 = (uVar9 & 0xff) < (uint)DAT_3fcc9dd4, bVar2 = bVar3 && uVar9 != 0x20,
        bVar3 && uVar9 != 0x20; uVar9 = uVar9 + 1) {
      if ((((char)psVar11[1] == param_1) && (*psVar11 == param_2)) &&
         (*(byte *)((int)psVar11 + 3) == param_3)) {
        bVar2 = (&DAT_3fcc9cd4)[uVar9 * 6] == param_5;
        break;
      }
      psVar11 = psVar11 + 3;
    }
  }
  uVar17 = uVar17 & 0xffffcfff;
  fw_vPortExitCritical(&DAT_3fcb7640);
  memw();
  if ((bVar2) && (memw(), DAT_3fcc90a2 == '\0')) goto LAB_4204c170;
  if ((param_4 != '\0') && (DAT_3fcc9a74 == '\0')) {
    piVar7 = &DAT_3fcb7608;
    piVar8 = frame.local_34;
    puVar16 = &DAT_3fcb7608;
    uVar9 = 0;
    do {
      uVar17 = uVar17 & 0xffffcfff;
      iVar5 = fw_heap_caps_malloc((uint)*(ushort *)(puVar16 + 1) * (uint)*(ushort *)((int)puVar16 + 6),
                           0x804);
      piVar8[uVar9 & 0xffff] = iVar5;
      if (iVar5 == 0) goto LAB_4204c150;
      uVar9 = uVar9 + 1;
      puVar16 = puVar16 + 3;
    } while (uVar9 != 4);
    uVar17 = uVar17 & 0xffffcfff;
    fw_xPortInIsrContext();
    uVar17 = uVar17 & 0xffffcfff;
    fw_xPortEnterCriticalTimeout(&DAT_3fcb7638,0xffffffff);
    iVar5 = 3;
    while( true ) {
      iVar14 = *piVar8;
      *(undefined2 *)((int)piVar7 + 10) = 0;
      *piVar7 = iVar14;
      *(undefined2 *)(piVar7 + 2) = 0;
      piVar8 = piVar8 + 1;
      piVar7 = piVar7 + 3;
      if (iVar5 == 0 || (bool)((byte)(uVar17 >> 4) & 1)) break;
      iVar5 = iVar5 + -1;
    }
    uVar17 = uVar17 & 0xffffcfff;
    fw_xPortInIsrContext();
    uVar17 = uVar17 & 0xffffcfff;
    fw_vPortExitCritical(&DAT_3fcb7638);
    DAT_3fcc9a74 = '\x01';
  }
  uVar17 = uVar17 & 0xffffcfff;
  fw_input_state_lock();
  uVar17 = uVar17 & 0xffffcfff;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb7640,0xffffffff);
  uVar9 = (uint)DAT_3fcc9dd4;
  bVar2 = param_1 == -1;
  if (!bVar2 || param_4 != '\0') {
    cVar4 = param_1;
    if (0xec < (byte)(param_1 - 0x12U)) {
      bVar3 = false;
      goto LAB_4204c239;
    }
  }
  else {
    bVar3 = param_2 == -1 && param_3 < 3;
    cVar4 = -1;
LAB_4204c239:
    if ((bVar2 && param_2 != -1) || (2 < param_3)) {
LAB_4204c279:
      if (bVar3) {
LAB_4204c2a3:
        iVar5 = 0;
        iVar14 = 0x1f;
        while( true ) {
          memw();
          (&DAT_3fcc9a7c)[iVar5] = 0;
          iVar5 = iVar5 + 1;
          if (iVar14 == 0 || (bool)((byte)(uVar17 >> 4) & 1)) break;
          iVar14 = iVar14 + -1;
        }
      }
    }
    else {
      if ((param_2 != -1) || (!bVar2 || param_4 != '\0')) {
        uVar12 = 0;
        psVar11 = &DAT_3fcc9cd0;
LAB_4204c25e:
        if ((uVar12 == 0x20) || (uVar9 <= (uVar12 & 0xff))) {
          if (param_4 != '\0') {
            if (uVar9 < 0x20) {
              DAT_3fcc9dd4 = DAT_3fcc9dd4 + 1;
              (&DAT_3fcc9cd0)[uVar9 + 0x60] = 0;
              uVar12 = uVar9;
LAB_4204c335:
              iVar5 = uVar12 * 6;
              (&DAT_3fcc9cd2)[iVar5] = param_1;
              (&DAT_3fcc9cd0)[uVar12 * 3] = param_2;
              (&DAT_3fcc9cd3)[iVar5] = param_3;
              (&DAT_3fcc9cd4)[iVar5] = param_5;
              uVar17 = uVar17 & 0xffffcfff;
              fw_sub_4203ec7c();
            }
            else {
              DAT_3fcc9dd5 = 1;
            }
          }
        }
        else {
          if ((((char)psVar11[1] != param_1) || (*psVar11 != param_2)) ||
             (*(byte *)((int)psVar11 + 3) != param_3)) goto LAB_4204c2f8;
          if (param_4 != '\0') goto LAB_4204c335;
          if (uVar9 < 0x21) {
            puVar10 = &DAT_3fcc9cd0 + (uVar12 & 0xffff) * 3;
            uVar13 = uVar12;
            puVar15 = &DAT_3fcc9cd0 + (uVar12 & 0xffff);
            while (uVar13 = uVar13 + 1, (int)uVar13 < (int)uVar9) {
              *puVar10 = puVar10[3];
              puVar10[1] = puVar10[4];
              puVar10[2] = puVar10[5];
              puVar10 = puVar10 + 3;
              puVar15[0x60] = puVar15[0x61];
              puVar15 = puVar15 + 1;
            }
            uVar13 = uVar9 - 1 & 0xff;
            DAT_3fcc9dd4 = (byte)(uVar9 - 1);
            uVar17 = uVar17 & 0xffffcfff;
            memset(&DAT_3fcc9cd0 + uVar13 * 3,0,6);
            (&DAT_3fcc9cd0)[uVar13 + 0x60] = 0;
            uVar17 = uVar17 & 0xffffcfff;
            fw_sub_4203ec7c();
            goto LAB_4204c2a0;
          }
        }
        goto LAB_4204c279;
      }
      uVar17 = uVar17 & 0xffffcfff;
      memset(&DAT_3fcc9cd0,0,0x108);
      uVar12 = 0;
LAB_4204c2a0:
      if (bVar3) goto LAB_4204c2a3;
      if (param_4 == '\0') {
        while (uVar12 != 0x1f) {
          memw();
          uVar1 = (&DAT_3fcc9a7c)[uVar12 + 1];
          memw();
          (&DAT_3fcc9a7c)[uVar12] = uVar1;
          uVar12 = uVar12 + 1;
        }
        memw();
        DAT_3fcc9aba = 0;
      }
    }
  }
  fw_sub_4203b23c();
  uVar17 = (uint)DAT_3fcc9dd4;
  fw_vPortExitCritical(&DAT_3fcb7640);
  if (uVar9 < uVar17) {
    fw_sub_42041d7c(cVar4);
    fw_input_state_unlock();
  }
  else {
    fw_sub_42012370(0);
    fw_input_state_unlock();
    if ((uVar17 == 0) && (DAT_3fcc9a74 != '\0')) {
      fw_sub_4203d904();
    }
  }
LAB_4204c170:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
LAB_4204c150:
  while (uVar9 != 0) {
    uVar9 = uVar9 - 1;
    fw_heap_caps_free(piVar8[uVar9]);
  }
  uVar6 = fw_esp_log_timestamp();
  fw_esp_log(2,"usbdev","W (%lu) %s: catch: no internal RAM for its queues (%u B)\n",uVar6,
               "usbdev",0x2aa0);
  goto LAB_4204c170;
LAB_4204c2f8:
  uVar12 = uVar12 + 1;
  psVar11 = psVar11 + 3;
  goto LAB_4204c25e;
}

/* Native entry 0x4204c3fc. 0 conflicting call view(s).
 * SHA-256 85037c0278b9780e22ddcc4cf9a4ef1f9e37e35b672fa3b4a05951044c4d1d61 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204c3fc FUN_4204c3fc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_capture_forward_usb_bus_event(undefined1 param_1, undefined1 param_2, undefined1 param_3)
{
  fw_capture_record_bus_event(param_1,param_2,param_3);
  return;
}

/* Native entry 0x4204c410. 0 conflicting call view(s).
 * SHA-256 b41b97e6c30d20a544839e2c1d1c8d208a98221559bcbd9bb75785ecd094501e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204c410 FUN_4204c410 */

uint fw_catch_encode(undefined1 *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_32[6];
      undefined1 uStack_32;
      char cStack_31;
      undefined2 local_30;
      undefined2 uStack_2e;
      undefined4 local_2c;
      undefined4 local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined2 *puVar10;
  uint uVar11;
  undefined1 *puVar12;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  frame.local_2c = 0;
  frame.local_28 = 0;
  frame.local_30 = 0;
  frame.uStack_2e = 0xffff;
  frame.uStack_32 = 0;
  frame.cStack_31 = '\0';
  fw_link_read_sync_status(&frame.local_2c,&frame.local_28,&frame.local_30,&frame.uStack_2e,&frame.uStack_32,&frame.cStack_31);
  if (frame.cStack_31 == '\0') {
    frame.local_28 = 0x80000000;
  }
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb7640,0xffffffff);
  uVar8 = frame.local_28;
  uVar7 = frame.local_2c;
  uVar5 = frame.uStack_2e;
  uVar4 = frame.local_30;
  uVar6 = DAT_3fcc9a68;
  memw();
  param_1[1] = DAT_3fcc9dd5;
  *param_1 = 7;
  fw_leaf_40387fd0_write_le32(param_1 + 2,uVar6);
  fw_leaf_40387fd0_write_le32(param_1 + 6,uVar7);
  fw_leaf_40387fd0_write_le32(param_1 + 10,uVar8);
  param_1[0xe] = (char)uVar4;
  param_1[0x10] = (char)uVar5;
  param_1[0x12] = 0;
  puVar10 = &DAT_3fcc9cd0;
  param_1[0xf] = (char)((ushort)uVar4 >> 8);
  param_1[0x11] = (char)((ushort)uVar5 >> 8);
  uVar9 = 0x13;
  for (uVar11 = 0; ((uVar11 & 0xff) < (uint)DAT_3fcc9dd4 && (uVar11 != 0x20)); uVar11 = uVar11 + 1)
  {
    bVar1 = param_1[0x12];
    memw();
    uVar4 = (&DAT_3fcc9a7c)[uVar11];
    if (bVar1 < 0x20) {
      puVar12 = param_1 + uVar9;
      uVar5 = *puVar10;
      uVar2 = *(undefined1 *)((int)puVar10 + 3);
      uVar3 = *(undefined1 *)(puVar10 + 2);
      *puVar12 = *(undefined1 *)(puVar10 + 1);
      param_1[uVar9 + 1] = (char)uVar5;
      (param_1 + uVar9 + 1)[1] = (char)((ushort)uVar5 >> 8);
      puVar12[3] = uVar2;
      puVar12[4] = uVar3;
      param_1[uVar9 + 5] = (char)uVar4;
      (param_1 + uVar9 + 5)[1] = (char)((ushort)uVar4 >> 8);
      param_1[0x12] = param_1[0x12] + '\x01';
      uVar9 = uVar9 + 7 & 0xffff;
    }
    puVar10 = puVar10 + 3;
  }
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb7640);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar9;
}

/* Native entry 0x4204c564. 0 conflicting call view(s).
 * SHA-256 96e8479e6cd02e59060903bc5cbff0a5826aae65af8eac5623a33b8e151320ca */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204c564 FUN_4204c564 */

void fw_rewrite_command(
    char param_1, short param_2, undefined1 param_3, char param_4,
    undefined1 param_5, undefined2 param_6, undefined1 param_7, undefined4 param_8,
    undefined4 param_9, undefined4 param_10, undefined2 param_11)
{
  fw_input_state_lock();
  if ((DAT_3fccff39 != '\0') || ((param_1 == -1 && param_2 == -1 && (param_4 == '\0')))) {
    fw_sub_4203ed20(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11);
  }
  fw_input_state_unlock();
  return;
}

/* Native entry 0x4204c5e0. 0 conflicting call view(s).
 * SHA-256 2dc0e6c04c389a21f0b630173c8f4297c04191e4bf5c666a3a82b5e2333d7565 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204c5e0 FUN_4204c5e0 */

uint fw_rewrite_summary_encode(undefined1 *param_1)
{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  uint uVar7;
  undefined2 *puVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  undefined1 *puVar12;

  fw_input_state_lock();
  uVar1 = DAT_3fccdc54;
  puVar8 = &DAT_3fccce50;
  param_1[2] = DAT_3fccdc53;
  param_1[3] = 0;
  *param_1 = 0xc;
  param_1[1] = uVar1;
  uVar7 = 4;
  for (bVar9 = 0; (bVar9 < DAT_3fccdc52 && (bVar9 != 0x20)); bVar9 = bVar9 + 1) {
    if ((byte)param_1[3] < 0x20) {
      uVar10 = *(uint *)(puVar8 + 0x16);
      iVar11 = (uVar10 < 0xffff) * uVar10 + (uint)(uVar10 >= 0xffff) * 0xffff;
      puVar12 = param_1 + uVar7;
      uVar4 = *puVar8;
      uVar5 = puVar8[0x13];
      uVar6 = puVar8[0x14];
      uVar1 = *(undefined1 *)((int)puVar8 + 3);
      uVar2 = *(undefined1 *)((int)puVar8 + 0x25);
      uVar3 = *(undefined1 *)(puVar8 + 2);
      *puVar12 = *(undefined1 *)(puVar8 + 1);
      param_1[uVar7 + 1] = (char)uVar4;
      (param_1 + uVar7 + 1)[1] = (char)((ushort)uVar4 >> 8);
      puVar12[3] = uVar1;
      puVar12[4] = uVar2;
      puVar12[5] = uVar3;
      param_1[uVar7 + 6] = (char)uVar5;
      (param_1 + uVar7 + 6)[1] = (char)((ushort)uVar5 >> 8);
      param_1[uVar7 + 8] = (char)uVar6;
      (param_1 + uVar7 + 8)[1] = (char)((ushort)uVar6 >> 8);
      param_1[uVar7 + 10] = (char)iVar11;
      (param_1 + uVar7 + 10)[1] = (char)((uint)iVar11 >> 8);
      param_1[3] = param_1[3] + '\x01';
      uVar7 = uVar7 + 0xc & 0xffff;
    }
    puVar8 = puVar8 + 0x18;
  }
  fw_input_state_unlock();
  return uVar7;
}

/* Native entry 0x4204c6a0. 0 conflicting call view(s).
 * SHA-256 04bae1b6c41c96f3390a07ab8791b022058a4742dd246379d3a59271f6198bad */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204c6a0 FUN_4204c6a0 */

uint fw_rewrite_rule_encode(undefined1 *param_1, uint param_2, byte param_3)
{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  ushort uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  uint __n;
  uint uVar8;
  uint __n_00;
  uint uVar9;
  int iVar10;

  fw_input_state_lock();
  uVar8 = (uint)param_3;
  if ((uVar8 < DAT_3fccdc52) && (uVar8 < 0x20)) {
    iVar10 = uVar8 * 0x30;
    bVar1 = (&DAT_3fccce54)[iVar10];
    __n = (uint)bVar1;
    uVar9 = 0;
    if (__n < 0x11) {
      uVar5 = (&DAT_3fccce7a)[uVar8 * 0x18];
      __n_00 = (uint)(ushort)(&DAT_3fccce78)[uVar8 * 0x18];
      if ((uVar5 + __n_00 < 0x801) && (__n * 2 + __n_00 + 0xb <= (param_2 & 0xffff))) {
        uVar6 = (&DAT_3fccce50)[uVar8 * 0x18];
        uVar2 = (&DAT_3fccce52)[iVar10];
        uVar3 = (&DAT_3fccce53)[iVar10];
        uVar4 = (&DAT_3fccce75)[iVar10];
        uVar7 = (&DAT_3fccce76)[uVar8 * 0x18];
        param_1[3] = (char)uVar6;
        param_1[4] = (char)((ushort)uVar6 >> 8);
        param_1[8] = (char)uVar7;
        *param_1 = 0xd;
        param_1[1] = param_3;
        param_1[2] = uVar2;
        param_1[5] = uVar3;
        param_1[6] = 1;
        param_1[7] = uVar4;
        param_1[9] = (char)((ushort)uVar7 >> 8);
        param_1[10] = bVar1;
        uVar9 = 0xb;
        if (__n != 0) {
          memcpy(param_1 + 0xb,(void *)(uVar8 * 0x30 + 0x3fccce55),__n);
          memcpy(param_1 + __n + 0xb,&DAT_3fccce65 + uVar8 * 0x30,__n);
          uVar9 = __n + __n + 0xb;
        }
        if (__n_00 != 0) {
          memcpy(param_1 + uVar9,&DAT_3fccd450 + uVar5,__n_00);
          uVar9 = __n_00 + uVar9 & 0xffff;
        }
      }
    }
  }
  else {
    uVar9 = 0;
  }
  fw_input_state_unlock();
  return uVar9;
}

/* Native entry 0x4204c790. 0 conflicting call view(s).
 * SHA-256 43af9d09889838dadae33a0d5f24734bf28cd4f7ddb15e9a353ca83135efe44a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204c790 FUN_4204c790 */

void fw_transform_update(undefined4 param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_48[36];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined1 uVar1;
  int iVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw_input_state_lock();
  iVar2 = fw_leaf_42037c70_pattern_enabled(&DAT_3fccc660,param_1);
  if (iVar2 == 0) {
    fw_sub_4037cd5c();
    fw_sub_4203d1c4(frame.auStack_48);
    uVar1 = DAT_3fcccc63;
    iVar2 = fw_sub_42037e1c(&DAT_3fccc660,param_1,frame.auStack_48);
    if ((iVar2 != 0) && (iVar2 = fw_sub_42044880(uVar1), iVar2 != 0)) {
      fw_input_state_unlock();
      fw_sub_4037a110();
      goto LAB_4204c7f5;
    }
  }
  fw_input_state_unlock();
LAB_4204c7f5:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4204c810. 0 conflicting call view(s).
 * SHA-256 5ed871eda8ec75be70e31f7242cf8bb1a232bb4aa7f45da730dd264cec5d0940 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204c810 FUN_4204c810 */

undefined4 fw_transforms_encode(undefined4 param_1)
{
  undefined4 uVar1;

  fw_input_state_lock();
  uVar1 = fw_transform_records_encode(&DAT_3fccc660,param_1);
  fw_input_state_unlock();
  return uVar1;
}

/* Native entry 0x4204c830. 0 conflicting call view(s).
 * SHA-256 618bee143f124a357d1799a10d6381fc800ce5dd90ce170b0ae4791ad3b749d5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204c830 FUN_4204c830 */

void fw_descriptor_patch_command(
    byte param_1, undefined1 param_2, undefined1 param_3, undefined2 param_4,
    undefined4 param_5, undefined2 param_6)
{
  char cVar1;

  if (param_1 < 5) {
    fw_input_state_lock();
    cVar1 = DAT_3fccc44f;
    if (((DAT_3fccbb01 != '\0') && (DAT_3fccbfaa != '\0')) &&
       (fw_sub_4203e2d4(param_1,param_2,param_3,param_4,param_5,param_6), DAT_3fccc44f != cVar1)) {
      DAT_3fccbb02 = 0;
      fw_sub_4203bb00(0x100);
    }
    fw_input_state_unlock();
  }
  return;
}

/* Native entry 0x4204c898. 0 conflicting call view(s).
 * SHA-256 a72aab2d0ae564bce8f9dabee45c089f522543ebf852b09f3a4783015e14a1db */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204c898 FUN_4204c898 */

void fw_descriptor_patch_apply(void)
{
  int iVar1;

  fw_input_state_lock();
  iVar1 = fw_sub_4203e1a0();
  if (iVar1 != 0) {
    memw();
    DAT_3fccbb00 = 1;
  }
  fw_input_state_unlock();
  return;
}

/* Native entry 0x4204c8bc. 1 conflicting call view(s).
 * SHA-256 f2184a39917aa0938a936661ae1b9bbd0e5cff4a37515f4f88f6170f6c527629 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204c8bc FUN_4204c8bc */

void fw_descriptor_patch_clear(void)
{
  char cVar1;
  int iVar2;

  fw_input_state_lock();
  cVar1 = DAT_3fccc44f;
  fw_invoke_4203c084__gh_args0();
  DAT_3fccbb02 = 0;
  DAT_3fccc44f = cVar1 + '\x01';
  if (DAT_3fccbfab != '\0') {
    DAT_3fccbfaa = 1;
    fw_sub_4203bb00(0x100);
  }
  iVar2 = fw_sub_4203e1a0();
  if (iVar2 != 0) {
    memw();
    DAT_3fccbb00 = 1;
  }
  fw_input_state_unlock();
  return;
}

/* Native entry 0x4204c93c. 0 conflicting call view(s).
 * SHA-256 1e4f59ec61712c7c79d75bec0fd3da35a70f747bb9684ee13a7edbf913688e6f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204c93c FUN_4204c93c */

uint fw_patches_encode(undefined1 *param_1)
{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;

  fw_input_state_lock();
  bVar6 = DAT_3fccbb02;
  bVar8 = DAT_3fccbfa6 != '\0';
  iVar7 = fw_descriptor_patch_sets_equal();
  if (iVar7 == 0) {
    bVar8 = bVar8 | 2;
  }
  puVar10 = &DAT_3fccbfac;
  bVar5 = DAT_3fccc450 << 3;
  *param_1 = 0xe;
  param_1[1] = bVar8 | bVar5 | bVar6 << 2;
  param_1[2] = 0;
  uVar9 = 3;
  for (bVar8 = 0; (bVar8 < DAT_3fccc44e && (bVar8 != 0x10)); bVar8 = bVar8 + 1) {
    if ((byte)param_1[2] < 0x10) {
      uVar1 = puVar10[1];
      uVar2 = puVar10[2];
      puVar11 = param_1 + uVar9;
      uVar3 = *(undefined2 *)(puVar10 + 4);
      uVar4 = *(undefined2 *)(puVar10 + 6);
      *puVar11 = *puVar10;
      puVar11[1] = uVar1;
      puVar11[2] = uVar2;
      param_1[uVar9 + 3] = (char)uVar3;
      (param_1 + uVar9 + 3)[1] = (char)((ushort)uVar3 >> 8);
      param_1[uVar9 + 5] = (char)uVar4;
      (param_1 + uVar9 + 5)[1] = (char)((ushort)uVar4 >> 8);
      param_1[2] = param_1[2] + '\x01';
      uVar9 = uVar9 + 7 & 0xffff;
    }
    puVar10 = puVar10 + 10;
  }
  fw_input_state_unlock();
  return uVar9;
}

/* Native entry 0x4204c9f0. 0 conflicting call view(s).
 * SHA-256 09eb283450a11cee29e997a80b8fa3d081178232637c34bd2ad2ce1612df782a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204c9f0 FUN_4204c9f0 */

uint fw_patch_entry_encode(undefined1 *param_1, uint param_2, byte param_3)
{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  ushort uVar5;
  undefined2 uVar6;
  uint uVar7;
  uint uVar8;
  uint __n;

  fw_input_state_lock();
  uVar8 = (uint)param_3;
  if ((uVar8 < DAT_3fccc44e) && (uVar8 < 0x10)) {
    iVar1 = uVar8 * 10;
    uVar5 = (&DAT_3fccbfb4)[uVar8 * 5];
    __n = (uint)(ushort)(&DAT_3fccbfb2)[uVar8 * 5];
    uVar7 = 0;
    if ((uVar5 + __n < 0x401) && (__n + 7 <= (param_2 & 0xffff))) {
      uVar2 = (&DAT_3fccbfac)[iVar1];
      uVar3 = (&DAT_3fccbfad)[iVar1];
      uVar4 = (&DAT_3fccbfae)[iVar1];
      uVar6 = (&DAT_3fccbfb0)[uVar8 * 5];
      *param_1 = 0xf;
      param_1[5] = (char)uVar6;
      param_1[1] = param_3;
      param_1[2] = uVar2;
      param_1[3] = uVar3;
      param_1[4] = uVar4;
      param_1[6] = (char)((ushort)uVar6 >> 8);
      if (__n != 0) {
        memcpy(param_1 + 7,&DAT_3fccc04c + uVar5,__n);
      }
      uVar7 = __n + 7 & 0xffff;
    }
  }
  else {
    uVar7 = 0;
  }
  fw_input_state_unlock();
  return uVar7;
}

/* Native entry 0x4204ca7c. 0 conflicting call view(s).
 * SHA-256 8ab34716b76d50e34f34f474aae211e806f2001c69bda59aba50b815f6c56a91 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204ca7c FUN_4204ca7c */

void fw_control_set_event_task(undefined4 param_1)
{
  DAT_3fcc9a70 = param_1;
  return;
}

/* Native entry 0x4204caa0. 0 conflicting call view(s).
 * SHA-256 875ac240024f6ee4dbbeab572a9d0d229b35e99cd2315a356af70695a0c56e2a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204caa0 FUN_4204caa0 */

undefined4 fw_input_emission_count(void)
{
  memw();
  return DAT_3fccdc58;
}

/* Native entry 0x4204cab0. 0 conflicting call view(s).
 * SHA-256 ef071b20d4d8beb7c21f7c20d1f8213ca1aa133391c6b9dc598bb376451f39d6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204cab0 FUN_4204cab0 */

undefined4 fw_status_get_host_counted_rx_drops(void)
{
  memw();
  return DAT_3fcc92dc;
}

/* Native entry 0x4204cac0. 0 conflicting call view(s).
 * SHA-256 31a030222d2ba61bf050e86474b96c402070fc0cc7e006fe4b2ccfa64364234a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204cac0 FUN_4204cac0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_status_observe_host_counter(uint param_1)
{
  if ((DAT_3fcc8788 != '\0') && (param_1 < DAT_3fcc878c)) {
    DAT_3fcc8790 = DAT_3fcc8790 + 1;
  }
  DAT_3fcc8788 = 1;
  DAT_3fcc878c = param_1;
  return;
}

/* Native entry 0x4204cae0. 0 conflicting call view(s).
 * SHA-256 a23a1558fbf8d9581036c22f1f119926edb515026a1a37ecbd2c98be1032f66a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204cae0 FUN_4204cae0 */

undefined4 fw_status_host_counter_regressions(void)
{
  return DAT_3fcc8790;
}

/* Native entry 0x4204cb1c. 0 conflicting call view(s).
 * SHA-256 b2e58530f43240c663495baa09e4f1cf910a89c1247b81a6d0406485fff5cf75 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204cb1c FUN_4204cb1c */

undefined2 fw_input_change_epoch(void)
{
  undefined2 uVar1;

  fw_input_state_lock();
  uVar1 = DAT_3fccdc60;
  fw_input_state_unlock();
  return uVar1;
}

/* Native entry 0x4204cbd8. 0 conflicting call view(s).
 * SHA-256 eb14809769f7a13d59ad7701874a88e0a764b45efd291056b898d587e98c8889 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204cbd8 FUN_4204cbd8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_device_receive_get_report_reply(char param_1, byte *param_2, uint param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_abStack_64[4];
      byte abStack_64[64];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  int iVar2;
  uint __n;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  param_3 = param_3 & 0xffff;
  if (param_1 != '\0') {
    if (param_1 != -1) {
      memw();
      DAT_3fccdc8b = 1;
      memw();
      memw();
      DAT_3fccdc88 = DAT_3fccdc9a;
      memw();
      memw();
      DAT_3fccdc86 = DAT_3fccdc98;
      memw();
      DAT_3fccdc8a = 1;
    }
    goto LAB_4204cc32;
  }
  if ((DAT_3fcb766c != '\x01') || (param_2 == (byte *)0x0)) goto LAB_4204cc32;
  fw_input_state_lock();
  iVar2 = DAT_3fcb7670;
  if ((DAT_3fcb766c != '\0') && (memw(), DAT_3fcb7a31 == '\0')) {
    __n = (uint)DAT_3fcb766e;
    uVar6 = __n - 1;
    if ((DAT_3fcb7670 != 0) && ((uVar6 & 0xffff) < 0x40)) {
      bVar1 = *(byte *)(DAT_3fcb7670 + 4);
      if (bVar1 == 0) {
        if (__n == param_3) {
LAB_4204ccb0:
          pbVar5 = frame.abStack_64;
          uVar6 = param_3;
LAB_4204ccb5:
          memcpy(pbVar5,param_2,uVar6);
          fw_sub_403a6c64(iVar2,frame.abStack_64,__n);
          for (uVar6 = 0; uVar6 < *(byte *)(iVar2 + 0xca); uVar6 = uVar6 + 1 & 0xff) {
            uVar3 = uVar6 + *(ushort *)(iVar2 + 200);
            uVar4 = uVar3 >> 3 & 0x1fff;
            if (uVar4 < __n) {
              pbVar5 = frame.abStack_64 + uVar4;
              bVar1 = *pbVar5;
              *pbVar5 = (byte)(1U << 0x20 - (0x20 - (uVar3 & 7))) & bVar1 ^ bVar1;
            }
          }
          memcpy(&DAT_3fcb79f0,frame.abStack_64,__n);
          memw();
          DAT_3fcb7a30 = 1;
          memw();
          DAT_3fcb7a31 = '\x01';
        }
      }
      else if (__n == param_3) {
        if (*param_2 == bVar1) goto LAB_4204ccb0;
      }
      else if (param_3 == (uVar6 & 0xffff)) {
        pbVar5 = frame.abStack_64 + 1;
        frame.abStack_64[0] = bVar1;
        goto LAB_4204ccb5;
      }
    }
  }
  fw_input_state_unlock();
LAB_4204cc32:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4204d36c. 0 conflicting call view(s).
 * SHA-256 2d51f50ea752d8b06ba2a5dbb8d22dc0af7104740a49ba6cb6807b7dc54389f6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204d36c FUN_4204d36c */

void fw_raw_endpoint_send(undefined1 param_1, undefined1 param_2, undefined4 param_3, undefined2 param_4)
{
  fw_input_state_lock();
  fw_sub_42043cf8(param_1,param_2,param_3,param_4,0,0xffffffff);
  fw_input_state_unlock();
  return;
}

/* Native entry 0x4204d398. 0 conflicting call view(s).
 * SHA-256 eb271b041e3006db2b57ef82dde38caa183db59eaba9e43bee6931d76b849c91 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204d398 FUN_4204d398 */

undefined4 fw_report_merge_accept_count(void)
{
  memw();
  return DAT_3fccf804;
}

/* Native entry 0x4204d3a8. 0 conflicting call view(s).
 * SHA-256 87be86ecf80b08abd2a2ae46935739e2677dff327ae6a9c3b60144f26c5ea114 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204d3a8 FUN_4204d3a8 */

int fw_report_primary_fallback_drop_count(void)
{
  memw();
  memw();
  return DAT_3fccff30 + DAT_3fcc92d4;
}

/* Native entry 0x4204d3c0. 0 conflicting call view(s).
 * SHA-256 24c80ee3770c82c7e455e0884e08c22a38b067d35649487f3c40d05fa947a1a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204d3c0 FUN_4204d3c0 */

int fw_forwarding_drop_count(void)
{
  memw();
  memw();
  memw();
  return DAT_3fcd0760 + DAT_3fcc92d8 + (uint)DAT_3fcc90ae;
}

/* Native entry 0x4204d3e8. 0 conflicting call view(s).
 * SHA-256 2fd233df32b0033b8b960152b9cefca6138bfe204797f1266efc7a341819594e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204d3e8 FUN_4204d3e8 */

void fw_statistics_tail_totals(int *param_1, int *param_2)
{
  fw_statistics_read_base_totals(param_1,param_2);
  memw();
  *param_1 = *param_1 + DAT_3fcc92d0;
  memw();
  *param_2 = *param_2 + DAT_3fcc92cc;
  return;
}

/* Native entry 0x4204d414. 0 conflicting call view(s).
 * SHA-256 ccf1be72fc3288b8df561e76776734dea105791b6bf6cc299338f0aaa261a013 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204d414 FUN_4204d414 */

undefined4 fw_report_queue_depth_high_water(void)
{
  memw();
  return DAT_3fccff2c;
}

