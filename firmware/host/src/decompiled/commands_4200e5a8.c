/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4200e5a8. 3 conflicting call view(s).
 * SHA-256 bccc2aa1f523ddf0704090e054752aaf52fd7bd7bb4a2881b7fb94b451208a13 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200e5a8 FUN_4200e5a8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_host_update_link_dispatch(byte param_1, char *param_2, ushort param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_cStack_29[7];
      char cStack_29;
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  frame.uStack_28 = 0;
  if (param_1 == 0x2d) {
    fw_host_send_image_status();
    goto LAB_4200e799;
  }
  DAT_3fcc2f6c = fw_esp_timer_get_time();
  if (param_1 != 0x2b) {
    if (param_1 < 0x2c) {
      if (param_1 == 0x28) {
        if (param_3 < 3) {
          fw_link_update_reply__gh_args2(1,0x1a);
        }
        else {
          frame.cStack_29 = '\0';
          iVar4 = fw_sub_420263fc(&DAT_3fcc2f70,*(undefined2 *)param_2,param_2 + 2,param_3 - 2,
                               &frame.uStack_28,&frame.cStack_29);
          if (iVar4 == 0) {
            if (frame.cStack_29 != '\0') {
              fw_link_update_reply(1,2,frame.uStack_28);
            }
          }
          else {
            fw_link_update_reply(1,iVar4,frame.uStack_28);
          }
        }
      }
      else if (param_1 == 0x2a) {
        uVar5 = fw_sub_4201b7e8(&DAT_3fcc2f70,&frame.uStack_28);
        fw_link_update_reply(2,uVar5,frame.uStack_28);
      }
      else if (param_1 == 0x27) {
        if (param_3 < 0x24) {
          fw_link_update_reply(0,0x1a,0);
        }
        else {
          fw_sub_4203ca98(1);
          fw_link_set_baud_probe_inhibit(1);
          fw_led_set_status(3);
          uVar5 = *(undefined4 *)param_2;
          iVar4 = fw_sub_4201b750(&DAT_3fcc2f70,uVar5,param_2 + 4,&frame.uStack_28);
          iVar2 = fw_link_update_reply(0,iVar4,frame.uStack_28);
          if ((iVar4 != 1) && (iVar3 = fw_update_session_is_staged(&DAT_3fcc2f70), iVar3 == 0)) {
            fw_sub_4203ca98__gh_args0();
            fw_link_set_baud_probe_inhibit(0);
            fw_led_set_status(0);
          }
          pcVar6 = "REFUSED";
          if (iVar2 != 0) {
            pcVar6 = "sent";
          }
          fw_sub_42036398__gh_args4("update begin %u bytes -> status %u, answer %s",uVar5,iVar4,pcVar6);
        }
      }
      goto LAB_4200e799;
    }
    if (param_1 == 0x2c) {
      if (param_3 != 0) {
        cVar1 = *param_2;
        fw_sub_4203ca98(cVar1 != '\0');
        fw_link_set_baud_probe_inhibit(cVar1 != '\0');
        uVar5 = 3;
        if (cVar1 == '\0') {
          uVar5 = 0;
        }
        fw_led_set_status(uVar5);
      }
      goto LAB_4200e799;
    }
    if (param_1 != 0x2f) goto LAB_4200e799;
    iVar4 = fw_update_session_is_staged(&DAT_3fcc2f70);
    if (iVar4 == 0) {
      fw_link_update_reply(4,0x19,0);
      goto LAB_4200e799;
    }
    iVar4 = fw_ota_select_boot_image();
    if (iVar4 != 0) {
      uVar5 = 0x19;
      if (iVar4 != -1000) {
        uVar5 = 0x16;
      }
      fw_link_update_reply(4,uVar5,iVar4);
      goto LAB_4200e799;
    }
    fw_link_update_reply(4,0,0);
    fw_vTaskDelay(0x32);
    fw_esp_restart();
  }
  fw_sub_42026528(&DAT_3fcc2f70);
  fw_link_update_reply(3,0,0);
  fw_sub_4203ca98(0);
  fw_link_set_baud_probe_inhibit(0);
  fw_led_set_status(0);
LAB_4200e799:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42017508. 1 conflicting call view(s).
 * SHA-256 ecb1f2a11af00a02225be8ec58c247c1b378d55c8a912cd4cedcce4342ba5e9d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42017508 FUN_42017508 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_host_receive_status_52(char *param_1, ushort param_2)
{
  char cVar1;
  int iVar2;
  short *psVar3;

  if (0xb < param_2) {
    cVar1 = param_1[0xb];
    fw_xPortEnterCriticalTimeout(&DAT_3fca6138,0xffffffff);
    if (cVar1 == '\x01') {
      if ((DAT_3fcc3839 != '\0') && (*param_1 == DAT_3fcc383a)) {
        memset(&DAT_3fcc3848,0,0x1c0);
        DAT_3fcc3838 = cVar1;
        fw_vPortExitCritical(&DAT_3fca6138);
        if (DAT_3fcc3834 == 0) {
          return;
        }
        fw_xTaskGenericNotify__gh_args4(DAT_3fcc3834,0,0,2);
        return;
      }
    }
    else if (cVar1 == '\0') {
      psVar3 = &DAT_3fcc3848;
      do {
        if ((*psVar3 != 0) && (iVar2 = memcmp(psVar3 + 8,param_1,0xb), iVar2 == 0)) {
          *psVar3 = 0;
        }
        psVar3 = psVar3 + 0x38;
      } while (psVar3 != (short *)&DAT_3fcc3a08);
    }
    fw_vPortExitCritical(&DAT_3fca6138);
  }
  return;
}

/* Native entry 0x4201c09c. 0 conflicting call view(s).
 * SHA-256 482bca64fc7df4c5bb35048512ca1b42bb879204c9b662b792036d0a8df1ba4b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c09c FUN_4201c09c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_host_led_override_set(char param_1, undefined1 param_2)
{
  if (param_1 == '\x02') {
    memw();
    DAT_3fcd5d08 = 1;
    memw();
    memw();
    DAT_3fcd5d0c = 1;
    DAT_3fcd5d04 = param_2;
  }
  else if (param_1 == '\x03') {
    memw();
    DAT_3fcd5d08 = 2;
    memw();
    memw();
    DAT_3fcd5d0c = 1;
    DAT_3fcd5d04 = param_2;
  }
  else if (param_1 == '\x01') {
    memw();
    DAT_3fcd5d08 = 0;
    memw();
    DAT_3fcd5d04 = 0;
    memw();
    DAT_3fcd5d0c = 1;
  }
  else {
    memw();
    DAT_3fcd5d0c = 0;
  }
  return;
}

/* Native entry 0x4201c11c. 0 conflicting call view(s).
 * SHA-256 7080817ddf45047ba4486985f1a188e0e2518e19460c1e3297aff6967127a460 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c11c FUN_4201c11c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_link_parser_init(undefined4 *param_1, undefined4 param_2, undefined4 param_3)
{
  memset(param_1,0,0x21c);
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = 0;
  return;
}

/* Native entry 0x42028e10. 0 conflicting call view(s).
 * SHA-256 e5cb48b3b07c13e6429b1e71a276241053dacb5219f9ba8603c8caeef65fab2b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028e10 FUN_42028e10 */

/* WARNING: Removing unreachable block (ram,0x42028f5b) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_link_sync_task(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      int iStack_48;
      int iStack_44;
      int iStack_40;
      int iStack_3c;
      int iStack_38;
      undefined4 uStack_34;
      undefined4 uStack_30;
      undefined4 uStack_2c;
      undefined4 uStack_28;
      undefined4 uStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  longlong lVar12;

  memw();
  memw();
  frame.uStack_24 = DAT_3fcb3174;
  iVar2 = fw_xTaskGetTickCount();
  uVar6 = 0;
  do {
    if ((0xf < uVar6) || (uVar7 = 0x14, param_1 == 0)) {
      memw();
      uVar7 = (uint)(DAT_3fca6150 * 1000) / 1000;
    }
    iVar2 = iVar2 + uVar7;
    iVar3 = fw_xTaskGetTickCount();
    if ((int)uVar7 < iVar3 - iVar2) {
      iVar2 = fw_xTaskGetTickCount();
      iVar2 = iVar2 + uVar7;
    }
    while( true ) {
      iVar3 = fw_xTaskGetTickCount();
      iVar4 = fw_xQueueReceive(DAT_3fcd4e78,&frame.iStack_44,(uint)(-1 < iVar2 - iVar3) * (iVar2 - iVar3));
      iVar3 = frame.iStack_44;
      if (iVar4 != 1) break;
      uVar7 = frame.iStack_3c - frame.iStack_40;
      if (((-1 < (int)(frame.iStack_38 - frame.iStack_44 | uVar7)) &&
          (uVar8 = (frame.iStack_38 - frame.iStack_44) - uVar7, -1 < (int)uVar8)) && ((int)uVar7 < 0x2711)) {
        iVar4 = (frame.iStack_40 - frame.iStack_44) - ((int)uVar8 >> 1);
        if (DAT_3fcd50e8 != '\0') {
          iVar11 = frame.iStack_44 - DAT_3fcd50dc;
          iVar5 = __divdi3(iVar11 * DAT_3fcd50e4,
                           (int)((ulonglong)((longlong)iVar11 * (longlong)DAT_3fcd50e4) >> 0x20),
                           1000000000,0);
          iVar9 = ((int)uVar8 >> 0x1f) + (uint)(DAT_3fcd50e0 + uVar8 < uVar8);
          uVar10 = (iVar4 - iVar5) - DAT_3fcd50d8;
          uVar7 = (int)(CONCAT44(iVar9,DAT_3fcd50e0 + uVar8) >> 1) + 0x32;
          if (iVar11 < 1) {
            iVar11 = -iVar11;
          }
          lVar12 = __divdi3(iVar11,0,5000,0);
          lVar12 = lVar12 + CONCAT44((iVar9 >> 1) + (uint)(uVar7 < 0x32),uVar7);
          if ((int)uVar10 <= lVar12) {
            iVar5 = -(int)((ulonglong)lVar12 >> 0x20);
            if ((int)lVar12 != 0) {
              iVar5 = iVar5 + -1;
            }
            if ((iVar5 <= (int)uVar10 >> 0x1f) &&
               ((iVar5 != (int)uVar10 >> 0x1f || ((uint)-(int)lVar12 <= uVar10))))
            goto LAB_42028f85;
          }
          memset(&DAT_3fcd4e7c,0,0x270);
        }
LAB_42028f85:
        bVar1 = DAT_3fcd4f3c;
        uVar7 = (uint)DAT_3fcd4f3d;
        DAT_3fcd4f3d = DAT_3fcd4f3d + 1 & 0xf;
        (&DAT_3fcd4e7c)[uVar7] = iVar4;
        (&DAT_3fcd4ebc)[uVar7] = uVar8;
        (&DAT_3fcd4efc)[uVar7] = iVar3;
        if (bVar1 < 0x10) {
          DAT_3fcd4f3c = bVar1 + 1;
        }
        _DAT_3fcd50e8 = CONCAT11(DAT_3fcd50e9,1);
        if (DAT_3fcd50d4 == '\0') {
LAB_42029096:
          DAT_3fcd50c4 = iVar3;
          DAT_3fcd50d0 = iVar3;
          DAT_3fcd50d4 = '\x01';
          DAT_3fcd50c8 = uVar8;
          DAT_3fcd50cc = iVar4;
        }
        else {
          if (999999 < iVar3 - DAT_3fcd50d0) {
            iVar5 = (uint)DAT_3fcd50c1 * 0xc;
            *(int *)(&DAT_3fcd4f40 + iVar5) = DAT_3fcd50c4;
            *(uint *)(&DAT_3fcd4f44 + iVar5) = DAT_3fcd50c8;
            *(int *)(&DAT_3fcd4f48 + iVar5) = DAT_3fcd50cc;
            DAT_3fcd50c1 = DAT_3fcd50c1 + 1 & 0x1f;
            if (DAT_3fcd50c0 < 0x20) {
              DAT_3fcd50c0 = DAT_3fcd50c0 + 1;
            }
            goto LAB_42029096;
          }
          if (uVar8 <= DAT_3fcd50c8) {
            DAT_3fcd50c4 = iVar3;
            DAT_3fcd50c8 = uVar8;
            DAT_3fcd50cc = iVar4;
          }
        }
        fw_sub_420287a0();
      }
      fw_xPortEnterCriticalTimeout(&DAT_3fca6154,0xffffffff);
      DAT_3fcd4e74 = _DAT_3fcd50e8;
      DAT_3fcd4e64 = DAT_3fcd50d8;
      DAT_3fcd4e68 = DAT_3fcd50e4;
      DAT_3fcd4e6c = DAT_3fcd50e0;
      DAT_3fcd4e70 = DAT_3fcd50dc;
      fw_vPortExitCritical(&DAT_3fca6154);
    }
    frame.iStack_48 = DAT_3fcd4e60;
    frame.uStack_34 = 0;
    frame.uStack_30 = 0;
    frame.uStack_2c = 0;
    frame.uStack_28 = 0;
    DAT_3fcd4e60 = DAT_3fcd4e60 + 1;
    memcpy(&frame.uStack_34,&frame.iStack_48,4);
    fw_link_frame_enqueue(0x25,0,&frame.uStack_34,0x10,0);
    uVar6 = uVar6 + 1;
  } while( true );
}

/* Native entry 0x4202921c. 0 conflicting call view(s).
 * SHA-256 2a39207eaaedc848a6b2f199ceda11281cc5ecb514c8d5fd0cde0d28bb1461eb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202921c FUN_4202921c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_link_set_sync_period(int param_1)
{
  DAT_3fca6150 = 100;
  if (param_1 != 0) {
    DAT_3fca6150 = param_1;
  }
  memw();
  return;
}

/* Native entry 0x42029274. 0 conflicting call view(s).
 * SHA-256 32fc01933656af19c6901fe309f3d68f350f5e942436cb6871574f420b96b126 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029274 FUN_42029274 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_link_read_sync_status(
    uint *param_1, uint *param_2, short *param_3, undefined2 *param_4,
    undefined1 *param_5 , undefined1 *param_6)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  fw_xPortEnterCriticalTimeout(&DAT_3fca6154,0xffffffff);
  iVar2 = DAT_3fcd4e70;
  uVar1 = DAT_3fcd4e6c;
  uVar9 = DAT_3fcd4e68;
  uVar10 = DAT_3fcd4e64;
  uVar8 = (uint)(byte)DAT_3fcd4e74;
  uVar7 = (uint)GH_SLICE1(DAT_3fcd4e74,1);
  fw_vPortExitCritical(&DAT_3fca6154);
  iVar3 = fw_esp_timer_get_time();
  uVar4 = -((59999999 < (uint)(iVar3 - iVar2)) - 1);
  uVar6 = uVar8 & uVar4;
  if ((uVar8 & uVar4) == 0) {
    uVar5 = 0xffff;
    uVar7 = uVar6;
    uVar9 = uVar6;
    uVar10 = uVar6;
  }
  else {
    uVar5 = (undefined2)((uint)(iVar3 - iVar2) / 1000);
    if (uVar7 == 0) {
      uVar9 = 0;
    }
    else {
      uVar6 = uVar7;
    }
  }
  *param_5 = (char)uVar6;
  *param_1 = uVar10;
  *param_2 = uVar9;
  *param_3 = (ushort)(uVar1 < 0xffff) * (short)uVar1 - (ushort)(uVar1 >= 0xffff);
  *param_6 = (char)uVar7;
  *param_4 = uVar5;
  return;
}

/* Native entry 0x42029308. 0 conflicting call view(s).
 * SHA-256 41aed855fe0322a29f549516a8f2547dadb61617050e137bc41fbad63ef6ecbe */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029308 FUN_42029308 */

byte fw_link_remote_to_local_us(int param_1, longlong *param_2)
{
  int iVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  longlong lVar7;

  fw_xPortEnterCriticalTimeout(&DAT_3fca6154,0xffffffff);
  bVar3 = GH_SLICE1(DAT_3fcd4e74,1);
  bVar2 = (byte)DAT_3fcd4e74;
  iVar5 = DAT_3fcd4e70;
  iVar4 = DAT_3fcd4e68;
  iVar1 = DAT_3fcd4e64;
  fw_vPortExitCritical(&DAT_3fca6154);
  lVar7 = fw_esp_timer_get_time();
  bVar6 = bVar2 & bVar3;
  if ((bVar2 & bVar3) != 0) {
    if ((uint)((int)lVar7 - iVar5) < 0xf4241) {
      iVar5 = param_1 - (iVar1 + iVar5);
      iVar4 = __divdi3(iVar5 * iVar4,(int)((ulonglong)((longlong)iVar5 * (longlong)iVar4) >> 0x20),
                       1000000000,0);
      *param_2 = lVar7 - (((iVar1 + iVar4) - param_1) + (int)lVar7);
    }
    else {
      bVar6 = 0;
    }
  }
  return bVar6;
}

/* Native entry 0x42029394. 0 conflicting call view(s).
 * SHA-256 c8e48bab271092227ef41873cd00389e85cfa8ce8345b4f2080e446ad33fc7b2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029394 FUN_42029394 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_link_set_tx_filter(undefined4 param_1, undefined4 param_2)
{
  DAT_3fcd510c = param_1;
  DAT_3fcd5108 = param_2;
  return;
}

/* Native entry 0x420293c4. 0 conflicting call view(s).
 * SHA-256 ebb259becabaac00eadb3a850ec8ba8a03476114b8079c89b3a3ee8158162119 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420293c4 FUN_420293c4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_link_snapshot_tx_counts(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = &DAT_3fcd5970;
  do {
    memw();
    uVar2 = *puVar1;
    memw();
    *param_1 = uVar2;
    puVar1 = puVar1 + 1;
    param_1 = param_1 + 1;
  } while (puVar1 != &DAT_3fcd597c);
  return;
}

/* Native entry 0x420293e0. 0 conflicting call view(s).
 * SHA-256 ad63d9d8f07b68d88799a805d5a125e961aeb799c493ef5e4938aaa12fe69a73 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420293e0 FUN_420293e0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_link_tx_counts_reached(int *param_1)
{
  int *piVar1;
  int iVar2;

  piVar1 = &DAT_3fcd5964;
  do {
    memw();
    iVar2 = *piVar1;
    memw();
    piVar1 = piVar1 + 1;
    if (iVar2 - *param_1 < 0) {
      return 0;
    }
    param_1 = param_1 + 1;
  } while (piVar1 != &DAT_3fcd5970);
  return 1;
}

/* Native entry 0x42029408. 0 conflicting call view(s).
 * SHA-256 fe52732816b14ca2f35bad7f7c55c7af5a60bbd1edcdb1ad27906de5dd0cdc99 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029408 FUN_42029408 */

void fw_link_set_baud_probe_inhibit(char param_1)
{
  if ((param_1 == '\0') && (memw(), DAT_3fcd5bb0 != '\0')) {
    DAT_3fcd5bb4 = fw_esp_timer_get_time();
    memw();
    memw();
    DAT_3fcd5bb1 = 0;
  }
  memw();
  DAT_3fcd5bb0 = param_1;
  return;
}

/* Native entry 0x42029440. 0 conflicting call view(s).
 * SHA-256 f972a45405a7dcf7ad6bf2ec65b1f3b6ddc46047ba7e851f27ac2b7e47e731d3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029440 FUN_42029440 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_link_set_frame_handler(undefined4 param_1, undefined4 param_2)
{
  DAT_3fcd5bac = param_1;
  DAT_3fcd5ba8 = param_2;
  return;
}

/* Native entry 0x4202de68. 1 conflicting call view(s).
 * SHA-256 08efb9a02a4acbc3da37a186500b80719cb102c31bea21d8494fc5b4fa10d372 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202de68 FUN_4202de68 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_host_enqueue_transfer_31(byte param_1, byte *param_2, uint param_3, undefined4 param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x88. */
  union {
    struct __attribute__((packed)) {
      undefined1 local_88;
      char cStack_87;
      undefined2 local_86[46];
      byte local_2a[6];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  uint uVar2;
  uint uVar3;
  size_t __n;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  longlong lVar10;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  uVar8 = 0;
  uVar9 = fw_esp_timer_get_time();
  DAT_3fcc2ac4 = (undefined4)((ulonglong)uVar9 >> 0x20);
  DAT_3fcc2ac0 = (undefined4)uVar9;
  memw();
  memw();
  if ((DAT_3fcc0aa4 == 0) || ((param_3 & 0xffff) < 0xb)) goto LAB_4202e060;
  uVar5 = (uint)*(ushort *)(param_2 + 1);
  bVar1 = *param_2;
  if ((param_2[3] & 0x80) == 0) {
    if (((uVar5 != 0 && bVar1 < 7) &&
        (__n = (size_t)*(ushort *)(param_2 + 9), (int)__n < (int)((param_3 & 0xffff) - 10))) &&
       (__n < 0x1f6)) goto LAB_4202df08;
  }
  else if (uVar5 != 0 && bVar1 < 7) {
    __n = 0;
LAB_4202df08:
    uVar2 = (uint)(param_1 >> 7);
    uVar8 = uVar8 & 0xffffcfff;
    fw_xPortEnterCriticalTimeout(&DAT_3fca60fc,0xffffffff);
    iVar7 = uVar2 * 0x588;
    if ((&DAT_3fcc1fb0)[iVar7] == '\0') {
      uVar3 = -uVar2 & 0x588;
      iVar4 = uVar2 * 0x588;
      *(undefined2 *)(&DAT_3fcc1fb0 + uVar3) = 1;
      uVar8 = uVar8 & 0xffffcfff;
      fw_vPortExitCritical(&DAT_3fca60fc);
      *(undefined2 *)(&DAT_3fcc1fb2 + uVar3) = 0;
      *(undefined2 *)(&DAT_3fcc1fb4 + uVar3) = 0;
      (&DAT_3fcc1fb7)[iVar7] = bVar1;
      (&DAT_3fcc1fb6)[iVar7] = param_1;
      uVar8 = uVar8 & 0xffffcfff;
      memcpy(&DAT_3fcc1fbb + iVar4,param_2 + 3,8);
      (&DAT_3fcc1fc4)[uVar2 * 0x162] = param_4;
      uVar8 = uVar8 & 0xffffcfff;
      lVar10 = fw_esp_timer_get_time();
      *(short *)(&DAT_3fcc1fe0 + iVar7) = (short)__n;
      *(ulonglong *)(&DAT_3fcc1fc8 + uVar2 * 0x162) = lVar10 + (ulonglong)(uVar5 * 1000);
      *(undefined2 *)(&DAT_3fcc1fe2 + iVar7) = 0;
      if (__n != 0) {
        uVar8 = uVar8 & 0xffffcfff;
        memcpy((void *)(iVar4 + 0x3fcc2000),param_2 + 0xb,__n);
      }
      iVar7 = uVar2 * 0x588;
      *(undefined2 *)(&DAT_3fcc1fe4 + iVar7) = 0;
      (&DAT_3fcc1ff4)[iVar7] = 0;
      (&DAT_3fcc1fe6)[iVar7] = 0;
      (&DAT_3fcc1ff8)[uVar2 * 0x2c4] = 0;
      (&DAT_3fcc1ff6)[uVar2 * 0x2c4] = 0;
      *(undefined4 *)(&DAT_3fcc1ffc + iVar7) = 0;
      puVar6 = frame.local_86;
      iVar7 = 0x2c;
      while( true ) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
        if (iVar7 == 0 || (bool)((byte)(uVar8 >> 4) & 1)) break;
        iVar7 = iVar7 + -1;
      }
      frame.cStack_87 = (char)(iVar4 >> 3) * 'Q';
      frame.local_88 = 5;
      fw_xQueueGenericSend(DAT_3fcc0aa8,&frame.local_88,0xffffffff,0);
      fw_xTaskGenericNotify__gh_args4(DAT_3fcc0aa4,0,0x100,1);
      uVar9 = CONCAT44(DAT_3fcc2ac4,DAT_3fcc2ac0);
      goto LAB_4202e060;
    }
    fw_vPortExitCritical(&DAT_3fca60fc);
    uVar9 = CONCAT44(DAT_3fcc2ac4,DAT_3fcc2ac0);
  }
  DAT_3fcc2ac4 = (undefined4)((ulonglong)uVar9 >> 0x20);
  DAT_3fcc2ac0 = (undefined4)uVar9;
  frame.local_2a[1] = 0xfc;
  frame.local_2a[2] = 0;
  frame.local_2a[3] = 1;
  frame.local_2a[4] = 0;
  frame.local_2a[5] = 0;
  frame.local_2a[0] = bVar1;
  fw_link_send_wait100(0x32,param_1,frame.local_2a,6);
  uVar9 = CONCAT44(DAT_3fcc2ac4,DAT_3fcc2ac0);
LAB_4202e060:
  DAT_3fcc2ac4 = (undefined4)((ulonglong)uVar9 >> 0x20);
  DAT_3fcc2ac0 = (undefined4)uVar9;
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4202e078. 0 conflicting call view(s).
 * SHA-256 de4a7982be0eba356ea18418250831f723989fca44420564e41170ca752f6a47 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e078 FUN_4202e078 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

ushort * fw_host_enqueue_transfer_33(ushort param_1, void *param_2, ushort param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x80. */
  union {
    struct __attribute__((packed)) {
      ushort local_80;
      undefined2 local_7e[11];
      undefined1 auStack_68[68];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined2 *puVar1;
  int iVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  puVar1 = frame.local_7e;
  iVar2 = 0x2c;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  frame.local_80 = param_1 << 8 | 6;
  if ((DAT_3fcc0aa4 != 0) && (2 < param_3)) {
    frame.local_7e[1] = 3;
    memcpy(frame.auStack_68,param_2,3);
    fw_xQueueGenericSend(DAT_3fcc0aa8,&frame.local_80,0xffffffff,0);
    fw_xTaskGenericNotify(DAT_3fcc0aa4,0,0x100,1,0);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return &frame.local_80;
}

/* Native entry 0x4202f6e4. 2 conflicting call view(s).
 * SHA-256 42d5da23501177c1ac8c52c713c41f16f6baae2be669bfd7aba6a051de888483 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202f6e4 FUN_4202f6e4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_hid_set_exact_polling(char param_1)
{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  memw();
  if (DAT_3fca60d6 != param_1) {
    memw();
    DAT_3fca60d6 = param_1;
    if (param_1 == '\0') {
      fw_sub_42036398__gh_args2("exact polling %s",&DAT_3c0431ec);
      iVar2 = fw_host_get_forwarding_inhibit();
      if (iVar2 == 0) {
        memw();
        DAT_3fcbc1ca = 1;
        iVar2 = 0;
        do {
          memw();
          iVar4 = (&DAT_3fcbca94)[iVar2];
          if (((((iVar4 != 0) && (memw(), *(char *)(iVar4 + 0x2b) != '\0')) &&
               (memw(), *(char *)(iVar4 + 0x2c) == '\0')) &&
              ((memw(), *(ushort *)(iVar4 + 0x28) < 2 && (memw(), *(char *)(iVar4 + 0x40) == '\0')))
              ) && ((memw(), *(char *)(iVar4 + 0x3d) == '\0' &&
                    ((memw(), *(char *)(iVar4 + 0x2d) == '\0' &&
                     (iVar3 = fw_get_403770dc(), iVar3 == 0)))))) {
            memw();
            cVar1 = *(char *)(iVar4 + 0xb8);
            iVar3 = fw_hid_rearm_with_credit_gate(iVar4);
            if (iVar3 < 0) {
              memw();
              *(undefined1 *)(iVar4 + 0x2d) = 1;
              memw();
              DAT_3fcbca8b = 1;
            }
            if (cVar1 != '\0') {
              fw_sub_4038ebe0(iVar4);
            }
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 != 6);
        memw();
        DAT_3fcbc1ca = 0;
      }
    }
    else {
      fw_sub_42036398__gh_args2("exact polling %s","on");
    }
  }
  return;
}

/* Native entry 0x4202f7f0. 1 conflicting call view(s).
 * SHA-256 908ce5d4c0126a1d067f25e718e25bb5084269313d35440a7e221c99526cffde */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202f7f0 FUN_4202f7f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_hid_apply_poll_phases(byte *param_1, uint param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x58. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_54[4];
      uint uStack_54;
      int iStack_50;
      byte pad_1_local_33[25];
      byte local_33[15];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  byte *pbVar6;
  undefined1 uVar7;
  uint uVar8;
  int *piVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  char cVar13;
  byte *pbVar14;
  byte *pbVar15;
  int iVar16;
  uint uVar17;

  param_2 = param_2 & 0xffff;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  if (6 < param_2) {
    uVar17 = 0;
    iVar2 = fw_host_get_forwarding_inhibit();
    if (iVar2 == 0) {
      bVar1 = *param_1;
      uVar8 = bVar1 & 2;
      uVar12 = uVar8 >> 1;
      if ((bVar1 & 2) == 0) {
        uVar17 = uVar17 & 0xffffcfff;
        frame.iStack_50 = fw_host_get_current_generation();
        uVar17 = uVar17 & 0xffffcfff;
        fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
      }
      else {
        if (param_2 < 0xf) {
          uVar17 = uVar17 & 0xffffcfff;
          frame.iStack_50 = fw_host_get_current_generation();
          uVar17 = uVar17 & 0xffffcfff;
          fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
          uVar5 = 0;
        }
        else {
          pbVar6 = param_1 + 7;
          uVar3 = 0;
          do {
            if (pbVar6[1] != 0) {
              uVar3 = uVar3 | 1U << 0x20 - (0x20 - (*pbVar6 & 0xf));
            }
            uVar5 = (undefined2)uVar3;
            uVar11 = (int)pbVar6 - (int)(param_1 + -8);
            pbVar6 = pbVar6 + 8;
          } while ((uVar11 & 0xffff) + 7 < param_2);
          uVar17 = uVar17 & 0xffffcfff;
          frame.iStack_50 = fw_host_get_current_generation();
          uVar17 = uVar17 & 0xffffcfff;
          fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
        }
        memw();
        uVar17 = uVar17 & 0xffffcfff;
        DAT_3fcbca88 = uVar5;
        DAT_3fcbca84 = fw_esp_timer_get_time();
        memw();
        memw();
        DAT_3fcbca80 = DAT_3fcbca80 + 1;
        memw();
      }
      memw();
      DAT_3fcbca8a = (undefined1)(uVar8 >> 1);
      uVar17 = uVar17 & 0xffffcfff;
      fw_vPortExitCritical(&DAT_3fca60d8);
      memw();
      DAT_3fcbc1ca = 1;
      iVar2 = 0;
      do {
        memw();
        iVar4 = (&DAT_3fcbca94)[iVar2];
        if (iVar4 != 0) {
          uVar17 = uVar17 & 0xffffcfff;
          fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
          piVar9 = &DAT_3fcbc1ec;
          iVar16 = 0xf;
          while ((*(char *)((int)piVar9 + 9) == '\0' || ((char)piVar9[2] != *(char *)(iVar4 + 0x1c))
                 )) {
            piVar9 = piVar9 + 3;
            if (iVar16 == 0 || (bool)((byte)(uVar17 >> 4) & 1)) goto LAB_4202f956;
            iVar16 = iVar16 + -1;
          }
          if ((*(char *)(iVar4 + 0x3f) != '\0') && (-1 < *piVar9 - frame.iStack_50)) {
            memw();
            uVar17 = uVar17 & 0xffffcfff;
            fw_vPortExitCritical(&DAT_3fca60d8);
            goto LAB_4202f9d3;
          }
LAB_4202f956:
          *(undefined1 *)(iVar4 + 0x3f) = 0;
          if (0xe < param_2) {
            pbVar6 = param_1 + 7;
            do {
              if (*pbVar6 == *(byte *)(iVar4 + 0x1e)) {
                memw();
                if (*(char *)(iVar4 + 0x2b) != '\0') {
                  uVar17 = uVar17 & 0xffffcfff;
                  fw_vPortExitCritical(&DAT_3fca60d8);
                  uVar17 = uVar17 & 0xffffcfff;
                  fw_sub_4202e430(iVar4,pbVar6);
                  uVar3 = uVar8;
                  if ((bVar1 & 2) != 0) {
                    uVar3 = (uint)(pbVar6[1] == 0);
                  }
                  goto LAB_4202f9ce;
                }
                if ((bVar1 & 2) == 0) goto LAB_4202f9ac;
                if (pbVar6[1] == 0) goto LAB_4202f998;
                uVar7 = 0;
                goto LAB_4202f99a;
              }
              uVar3 = (int)pbVar6 - (int)(param_1 + -8);
              pbVar6 = pbVar6 + 8;
            } while ((uVar3 & 0xffff) + 7 < param_2);
          }
          memw();
          if (*(char *)(iVar4 + 0x2b) == '\0') {
            if ((bVar1 & 2) == 0) {
LAB_4202f9ac:
              memw();
              *(undefined1 *)(iVar4 + 0x3e) = 0;
              uVar17 = uVar17 & 0xffffcfff;
              fw_vPortExitCritical(&DAT_3fca60d8);
            }
            else {
LAB_4202f998:
              uVar7 = 1;
LAB_4202f99a:
              memw();
              *(undefined1 *)(iVar4 + 0x3e) = uVar7;
              uVar17 = uVar17 & 0xffffcfff;
              fw_vPortExitCritical(&DAT_3fca60d8);
            }
          }
          else {
            uVar17 = uVar17 & 0xffffcfff;
            fw_vPortExitCritical(&DAT_3fca60d8);
            uVar3 = uVar12;
LAB_4202f9ce:
            uVar17 = uVar17 & 0xffffcfff;
            fw_sub_4202f2d4(iVar4,uVar3);
          }
        }
LAB_4202f9d3:
        iVar2 = iVar2 + 1;
      } while (iVar2 != 6);
      memw();
      DAT_3fcbc1ca = 0;
      uVar17 = uVar17 & 0xffffcfff;
      iVar2 = fw_vendor_sorted_indices__gh_args1_r32(frame.local_33);
      if (iVar2 != 0) {
        pbVar6 = frame.local_33;
        pbVar10 = pbVar6 + iVar2;
        do {
          uVar3 = (uint)*pbVar6;
          uVar17 = uVar17 & 0xffffcfff;
          fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
          if (((&DAT_3fcbd39a)[uVar3 * 200] == '\0') || ((&DAT_3fcbd370)[uVar3 * 0x32] != 0)) {
LAB_4202fad1:
            uVar17 = uVar17 & 0xffffcfff;
            fw_vPortExitCritical(&DAT_3fca60d8);
          }
          else {
            piVar9 = &DAT_3fcbc1ec;
            iVar2 = 0xf;
            while ((*(char *)((int)piVar9 + 9) == '\0' ||
                   ((char)piVar9[2] != (&DAT_3fcbd38c)[uVar3 * 200]))) {
              piVar9 = piVar9 + 3;
              if (iVar2 == 0 || (bool)((byte)(uVar17 >> 4) & 1)) goto LAB_4202fa61;
              iVar2 = iVar2 + -1;
            }
            if (((&DAT_3fcbd3af)[uVar3 * 200] != '\0') && (-1 < *piVar9 - frame.iStack_50))
            goto LAB_4202fad1;
LAB_4202fa61:
            (&DAT_3fcbd3af)[uVar3 * 200] = 0;
            pbVar15 = (byte *)0x0;
            if (param_2 < 0xf) {
              frame.uStack_54 = uVar12;
              cVar13 = (char)uVar12;
            }
            else {
              pbVar14 = param_1 + 7;
              do {
                if (*pbVar14 == (&DAT_3fcbd38e)[uVar3 * 200]) {
                  pbVar15 = pbVar14;
                  if ((bVar1 & 2) == 0) {
                    frame.uStack_54 = uVar8;
                    cVar13 = '\0';
                  }
                  else {
                    frame.uStack_54 = (uint)(pbVar14[1] == 0);
                    cVar13 = pbVar14[1] == 0;
                  }
                  goto LAB_4202fabb;
                }
                uVar11 = (int)pbVar14 - (int)(param_1 + -8);
                pbVar14 = pbVar14 + 8;
              } while ((uVar11 & 0xffff) + 7 < param_2);
              frame.uStack_54 = 1;
              if ((bVar1 & 2) == 0) {
                frame.uStack_54 = uVar8;
              }
              cVar13 = (&DAT_3fcbd39a)[uVar3 * 200];
              if ((bVar1 & 2) == 0) {
                cVar13 = '\0';
              }
            }
LAB_4202fabb:
            memw();
            if ((&DAT_3fcbd39b)[uVar3 * 200] == '\0') {
              memw();
              (&DAT_3fcbd3ae)[uVar3 * 200] = cVar13;
              uVar17 = uVar17 & 0xffffcfff;
              fw_vPortExitCritical(&DAT_3fca60d8);
            }
            else {
              uVar17 = uVar17 & 0xffffcfff;
              fw_vPortExitCritical(&DAT_3fca60d8);
            }
            iVar2 = uVar3 * 200;
            memw();
            (&DAT_3fcbd3b1)[iVar2] = 1;
            memw();
            if ((&DAT_3fcbd39b)[iVar2] == '\0') {
              memw();
              (&DAT_3fcbd3b1)[iVar2] = 0;
            }
            else {
              uVar17 = uVar17 & 0xffffcfff;
              fw_sub_4202ebdc(&DAT_3fcbd370 + uVar3 * 0x32,pbVar15,frame.uStack_54);
            }
          }
          pbVar6 = pbVar6 + 1;
        } while (pbVar10 != pbVar6);
      }
    }
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42030c9c. 0 conflicting call view(s).
 * SHA-256 023d1f2384a9b23388e11db7f88e344e9d07644df85ecf85cf2427136a923174 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030c9c FUN_42030c9c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_host_mark_interface(char param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  uVar7 = 0;
  iVar1 = fw_host_get_current_generation();
  uVar7 = uVar7 & 0xffffcfff;
  fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
  iVar6 = DAT_3fcbca80;
  memw();
  piVar2 = &DAT_3fcbc1ec;
  iVar5 = 0xf;
  while( true ) {
    if ((*(char *)((int)piVar2 + 9) != '\0') && ((char)piVar2[2] == param_1)) goto LAB_42030d06;
    piVar2 = piVar2 + 3;
    if (iVar5 == 0 || (bool)((byte)(uVar7 >> 4) & 1)) break;
    iVar5 = iVar5 + -1;
  }
  iVar5 = 0xf;
  piVar2 = &DAT_3fcbc1ec;
  while( true ) {
    if ((*(char *)((int)piVar2 + 9) == '\0') || (*piVar2 - iVar1 < 0)) goto LAB_42030d06;
    if (iVar5 == 0 || (bool)((byte)(uVar7 >> 4) & 1)) break;
    iVar5 = iVar5 + -1;
    piVar2 = piVar2 + 3;
  }
  piVar2 = &DAT_3fcbc1ec;
  piVar3 = &DAT_3fcbc1f8;
  iVar1 = 0xe;
  while( true ) {
    if (*piVar3 - *piVar2 < 0) {
      piVar2 = piVar3;
    }
    piVar3 = piVar3 + 3;
    if (iVar1 == 0 || (bool)((byte)(uVar7 >> 4) & 1)) break;
    iVar1 = iVar1 + -1;
  }
LAB_42030d06:
  piVar2[2] = 0;
  pcVar4 = &DAT_3fcbd38c;
  *piVar2 = param_2;
  piVar2[1] = iVar6;
  *(char *)(piVar2 + 2) = param_1;
  *(undefined1 *)((int)piVar2 + 9) = 1;
  iVar6 = 0xe;
  while( true ) {
    if ((pcVar4[0xe] != '\0') && (*pcVar4 == param_1)) {
      pcVar4[0x23] = '\x01';
    }
    pcVar4 = pcVar4 + 200;
    if (iVar6 == 0 || (bool)((byte)(uVar7 >> 4) & 1)) break;
    iVar6 = iVar6 + -1;
  }
  fw_vPortExitCritical(&DAT_3fca60d8);
  return;
}

/* Native entry 0x420316c8. 1 conflicting call view(s).
 * SHA-256 51dd107599da32bc600bc56e493a3d8f0f6c384ac5f483904627b9e208a64dc5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420316c8 FUN_420316c8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_hid_set_poll_override(byte param_1)
{
  byte bVar1;
  ushort uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;

  bVar3 = DAT_3fcbc1e8;
  memw();
  memw();
  memw();
  DAT_3fcbc1ca = 1;
  iVar6 = 0;
  DAT_3fcbc1e8 = param_1;
  do {
    memw();
    iVar8 = (&DAT_3fcbca94)[iVar6];
    if ((iVar8 != 0) && (memw(), *(char *)(iVar8 + 0x2b) != '\0')) {
      memw();
      if ((DAT_3fcbc1e8 == 0) || (*(char *)(iVar8 + 0x21) == '\0')) {
        bVar1 = *(byte *)(iVar8 + 0x20);
      }
      else {
        memw();
        bVar1 = DAT_3fcbc1e8;
      }
      uVar7 = (uint)bVar1;
      uVar4 = 1;
      if (uVar7 != 0) {
        if (uVar7 == 1) {
          uVar4 = 1;
        }
        else {
          uVar4 = 1;
          do {
            uVar4 = uVar4 * 2 & 0xffff;
          } while (uVar4 * 2 <= uVar7);
        }
      }
      memw();
      if (((*(char *)(iVar8 + 0x2b) != '\0') && (memw(), *(char *)(iVar8 + 0x2d) == '\0')) &&
         (memw(), *(ushort *)(iVar8 + 0x28) != uVar4)) {
        memw();
        *(undefined2 *)(iVar8 + 0x42) = 0xffff;
        if (uVar4 < 2) {
          uVar4 = (uint)*(ushort *)(iVar8 + 0x24);
          memw();
          *(undefined2 *)(iVar8 + 0x28) = 1;
          if (uVar4 == 0) {
            memw();
            uVar4 = 1;
            if (1 < *(ushort *)(iVar8 + 0x28)) {
LAB_42031829:
              memw();
              uVar4 = -((uVar4 < *(ushort *)(iVar8 + 0x28)) - 1);
              goto LAB_4203183a;
            }
          }
          else {
            uVar2 = *(ushort *)(iVar8 + 0x26);
            memw();
            uVar4 = (int)(uVar2 + uVar4 + -1) / (int)uVar4 & 0xffff;
            if (1 < *(ushort *)(iVar8 + 0x28)) goto LAB_42031829;
            uVar4 = (uint)(1 < uVar4);
LAB_4203183a:
            uVar4 = uVar4 + 1;
          }
          memw();
          *(char *)(iVar8 + 0x4d) = (char)uVar4;
          if (((*(char *)(iVar8 + 0x2b) != '\0') && (memw(), *(char *)(iVar8 + 0x2d) == '\0')) &&
             ((memw(), *(char *)(iVar8 + 0x2c) == '\0' &&
              ((iVar5 = fw_get_403770dc(), iVar5 == 0 && (iVar5 = fw_hid_rearm_with_credit_gate(iVar8), iVar5 < 0))))))
          {
            memw();
            *(undefined1 *)(iVar8 + 0x2d) = 1;
            memw();
            DAT_3fcbca8b = 1;
          }
        }
        else {
          fw_host_set_sof_interrupt(1);
          uVar7 = (uint)*(ushort *)(iVar8 + 0x24);
          memw();
          *(short *)(iVar8 + 0x28) = (short)uVar4;
          if (uVar7 == 0) {
            memw();
            uVar4 = 1;
            if (1 < *(ushort *)(iVar8 + 0x28)) {
LAB_420317d1:
              memw();
              uVar4 = -((uVar4 < *(ushort *)(iVar8 + 0x28)) - 1);
              goto LAB_420317e2;
            }
          }
          else {
            uVar2 = *(ushort *)(iVar8 + 0x26);
            memw();
            uVar4 = (int)(uVar2 + uVar7 + -1) / (int)uVar7 & 0xffff;
            if (1 < *(ushort *)(iVar8 + 0x28)) goto LAB_420317d1;
            uVar4 = (uint)(1 < uVar4);
LAB_420317e2:
            uVar4 = uVar4 + 1;
          }
          *(char *)(iVar8 + 0x4d) = (char)uVar4;
        }
      }
    }
    iVar6 = iVar6 + 1;
    if (iVar6 == 6) {
      memw();
      DAT_3fcbc1ca = 0;
      if (bVar3 != param_1) {
        fw_sub_42036398__gh_args1("poll force=%ums");
      }
      return;
    }
  } while( true );
}

/* Native entry 0x42032624. 0 conflicting call view(s).
 * SHA-256 350a022971b410b33f72f99d44966c737c122e3f8c761096a27be03749145fff */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032624 FUN_42032624 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_motion_configuration_receive(void *param_1, ushort param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x100. */
  union {
    struct __attribute__((packed)) {
      int iStack_100;
      int iStack_fc;
      int iStack_f8;
      int iStack_f4;
      undefined2 uStack_f0;
      byte abStack_ee[14];
      uint uStack_e0;
      byte bStack_dc;
      uint uStack_db;
      byte pad_1_uStack_d0[7];
      undefined4 uStack_d0;
      undefined4 uStack_cc;
      byte bStack_c8;
      byte pad_1_auStack_bf[8];
      undefined1 auStack_bf[32];
      char cStack_9f;
      char cStack_9e;
      char cStack_9d;
      short sStack_9c;
      short sStack_9a;
      byte pad_1_cStack_8c[12];
      char cStack_8c;
      undefined1 uStack_8b;
      ushort uStack_8a;
      byte abStack_88[100];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  code *pcVar8;
  int iVar9;
  code *pcVar10;
  char cVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  if (param_2 < 0x66) goto LAB_42032abc;
  uVar15 = 0;
  memcpy(&frame.uStack_f0,param_1,0x66);
  uVar15 = uVar15 & 0xffffcfff;
  fw_xPortEnterCriticalTimeout(&DAT_3fca6110,0xffffffff);
  uVar15 = uVar15 & 0xffffcfff;
  memcpy(&frame.uStack_8a,&DAT_3fcc34d0,0x66);
  sVar3 = DAT_3fcc3526;
  sVar2 = DAT_3fcc3524;
  cVar11 = DAT_3fcc3523;
  if (DAT_3fcc3440 == '\0') {
    bVar1 = true;
  }
  else {
    bVar1 = true;
    if (frame.cStack_8c == DAT_3fcc3534) {
      bVar1 = (char)frame.uStack_f0 != DAT_3fcc34d0;
    }
  }
  uVar15 = uVar15 & 0xffffcfff;
  memcpy(&DAT_3fcc34d0,&frame.uStack_f0,0x66);
  uVar15 = uVar15 & 0xffffcfff;
  memcpy(&DAT_3fcc3444,frame.auStack_bf,0x20);
  puVar7 = &DAT_3fcc3444;
  uVar4 = 0;
  iVar14 = 3;
  while( true ) {
    puVar7[0x17] = (int)(CONCAT14(frame.abStack_ee[uVar4 * 4 + 0x12],
                                  *(undefined4 *)(frame.abStack_ee + uVar4 * 4 + 0xe)) >> 8);
    puVar7[0x18] = (int)(CONCAT14(frame.auStack_bf[uVar4 * 4 + -0xd],
                                  *(undefined4 *)(frame.auStack_bf + uVar4 * 4 + -0x11)) >> 8);
    *(byte *)(puVar7 + 0x19) = (byte)((int)(frame.uStack_e0 & 0xff) >> (uVar4 & 0x1f)) & 1;
    uVar4 = uVar4 + 1;
    puVar7 = puVar7 + 3;
    if (iVar14 == 0 || (bool)((byte)(uVar15 >> 4) & 1)) break;
    iVar14 = iVar14 + -1;
  }
  DAT_3fcc349c = frame.cStack_9d;
  DAT_3fcc3440 = '\x01';
  fw_sub_42036358((char)frame.uStack_f0,GH_SLICE1(frame.uStack_f0,1));
  puVar7 = &DAT_3fcc3444;
  if (bVar1) {
    memset(&DAT_3fcc3430,0,0x10);
    memset(&DAT_3fcc3420,0,0x10);
    DAT_3fcc3410 = 0;
    DAT_3fcc3414 = 0;
    DAT_3fcc3418 = 0;
    DAT_3fcc341c = 0;
    memset(&DAT_3fcc3380,0,0x90);
    memset(&DAT_3fcc3230,0,0x10);
    memset(&DAT_3fcc3210,0,0x20);
    memset(&DAT_3fcc348c,0,0x10);
    memset(&DAT_3fcc3250,0,300);
    puVar7 = &DAT_3fcc3444;
    DAT_3fcc3240 = 0;
    DAT_3fcc3244 = 0;
    DAT_3fcc3248 = 0;
    DAT_3fcc324c = 0;
    iVar14 = 4;
    do {
      *puVar7 = 0x640064;
      puVar7[1] = 0x640064;
      puVar7 = puVar7 + 2;
      iVar14 = iVar14 + -1;
    } while (iVar14 != 0);
    DAT_3fcc3464 = 0;
    DAT_3fcc3468 = 0;
    DAT_3fcc346c = 0;
    DAT_3fcc3470 = 0;
    DAT_3fcc3474 = 0;
    DAT_3fcc3478 = 0;
    DAT_3fcc347c = 0;
    DAT_3fcc3480 = 0;
    DAT_3fcc3488 = 0;
    DAT_3fcc3484 = 0;
    memcpy(&DAT_3fcc3444,frame.auStack_bf,0x20);
    fw_vPortExitCritical(&DAT_3fca6110);
    fw_sub_4203ee60();
  }
  else {
    if (frame.cStack_9d == cVar11) {
      iVar14 = 0;
LAB_42032877:
      iVar12 = 4;
      iVar9 = 0;
      do {
        iVar5 = iVar14 * 4 + iVar9 + 0x18;
        if ((ushort)((ushort)frame.abStack_ee[iVar5 * 2] << 8 |
                    *(ushort *)(frame.abStack_ee + iVar5 * 2 + -2) >> 8) !=
            (ushort)((ushort)frame.abStack_88[iVar5 * 2] << 8 | (&frame.uStack_8a)[iVar5] >> 8)) {
          puVar7[9] = 0;
          puVar7[8] = 0;
          if (iVar14 < 2) {
            DAT_3fcc3488 = 0;
            DAT_3fcc3484 = 0;
            iVar14 = iVar14 + 1;
            puVar7 = puVar7 + 2;
            goto LAB_42032877;
          }
          break;
        }
        iVar9 = iVar9 + 1;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      iVar14 = iVar14 + 1;
      if (iVar14 != 4) {
        puVar7 = puVar7 + 2;
        goto LAB_42032877;
      }
      if (frame.sStack_9c != sVar2) goto LAB_4203288b;
    }
    else {
      DAT_3fcc3464 = 0;
      DAT_3fcc3468 = 0;
      DAT_3fcc346c = 0;
      DAT_3fcc3470 = 0;
      DAT_3fcc3474 = 0;
      DAT_3fcc3478 = 0;
      DAT_3fcc347c = 0;
      DAT_3fcc3480 = 0;
      DAT_3fcc3484 = 0;
      DAT_3fcc3488 = 0;
LAB_4203288b:
      memset(&DAT_3fcc3230,0,0x10);
      memset(&DAT_3fcc3210,0,0x20);
      memset(&DAT_3fcc348c,0,0x10);
    }
    if (frame.sStack_9a == sVar3) {
      fw_vPortExitCritical(&DAT_3fca6110);
    }
    else {
      memset(&DAT_3fcc3430,0,0x10);
      DAT_3fcc3410 = 0;
      DAT_3fcc3414 = 0;
      DAT_3fcc3418 = 0;
      DAT_3fcc341c = 0;
      memset(&DAT_3fcc3380,0,0x90);
      memset(&DAT_3fcc3230,0,0x10);
      memset(&DAT_3fcc3210,0,0x20);
      memset(&DAT_3fcc348c,0,0x10);
      DAT_3fcc3240 = 0;
      DAT_3fcc3244 = 0;
      fw_vPortExitCritical(&DAT_3fca6110);
    }
  }
  uVar15 = 0x7fff;
  if ((frame.uStack_e0 & 1) != 0) {
    uVar4 = (uint)(CONCAT14(frame.bStack_dc,frame.uStack_e0) >> 8);
    iVar14 = (int)(CONCAT14((byte)frame.uStack_cc,frame.uStack_d0) >> 8);
    uVar6 = ((byte)frame.uStack_cc >> 7) - 1;
    if (iVar14 == 0) {
      uVar6 = (uint)((byte)frame.uStack_cc >> 7);
    }
    uVar13 = (int)uVar4 >> 0x1f;
    uVar15 = -iVar14;
    if (((int)uVar13 < (int)uVar6) || ((uVar6 == uVar13 && (uVar4 < uVar15)))) {
      uVar6 = uVar13;
      uVar15 = uVar4;
    }
    if ((int)uVar6 < 1) {
      if ((uVar6 == 0) && (0x7e < uVar15)) {
        if (0x7fff < uVar15) goto LAB_4203297f;
      }
      else {
        uVar15 = 0x7f;
      }
    }
    else {
LAB_4203297f:
      uVar15 = 0x7fff;
    }
  }
  uVar4 = 0x7fff;
  if ((frame.uStack_e0 & 2) != 0) {
    iVar14 = (int)(CONCAT14(frame.bStack_c8,frame.uStack_cc) >> 8);
    uVar6 = (frame.bStack_c8 >> 7) - 1;
    if (iVar14 == 0) {
      uVar6 = (uint)(frame.bStack_c8 >> 7);
    }
    uVar13 = (int)frame.uStack_db >> 0x1f;
    uVar4 = -iVar14;
    if (((int)uVar13 < (int)uVar6) || ((uVar6 == uVar13 && (frame.uStack_db < uVar4)))) {
      uVar6 = uVar13;
      uVar4 = frame.uStack_db;
    }
    if ((int)uVar6 < 1) {
      if ((uVar6 == 0) && (0x7e < uVar4)) {
        if (0x7fff < uVar4) goto LAB_420329d6;
      }
      else {
        uVar4 = 0x7f;
      }
    }
    else {
LAB_420329d6:
      uVar4 = 0x7fff;
    }
  }
  fw_sub_4203eee4(uVar15,uVar4);
  cVar11 = frame.cStack_9f + -1;
  if (frame.cStack_9f == '\0') {
    cVar11 = '\0';
  }
  iVar14 = fw_sub_4203ee00(frame.cStack_9f != '\0',cVar11,frame.cStack_9e != '\0');
  if (iVar14 != 0) {
    frame.iStack_100 = 0;
    frame.iStack_fc = 0;
    frame.iStack_f8 = 0;
    frame.iStack_f4 = 0;
    fw_sub_4203ecfc(&frame.iStack_100,&frame.iStack_fc,&frame.iStack_f8,&frame.iStack_f4);
    fw_xPortEnterCriticalTimeout(&DAT_3fca6110,0xffffffff);
    pcVar10 = DAT_3fcc3420 + frame.iStack_100 + frame.iStack_f8;
    iVar14 = (uint)(pcVar10 < DAT_3fcc3420) +
             (frame.iStack_100 + frame.iStack_f8 >> 0x1f) + ((int)DAT_3fcc3420 >> 0x1f);
    if ((iVar14 < -1) || ((iVar14 == -1 && (pcVar10 < (code *)0xc0000000)))) {
      pcVar10 = (code *)0xc0000000;
    }
    else if ((0 < iVar14) || ((iVar14 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar10))))
    {
      pcVar10 = f_hci_le_set_ext_adv_param_cmd_handler;
    }
    pcVar8 = DAT_3fcc3424 + frame.iStack_fc + frame.iStack_f4;
    iVar14 = (uint)(pcVar8 < DAT_3fcc3424) +
             (frame.iStack_fc + frame.iStack_f4 >> 0x1f) + ((int)DAT_3fcc3424 >> 0x1f);
    if ((iVar14 < -1) || ((iVar14 == -1 && (pcVar8 < (code *)0xc0000000)))) {
      pcVar8 = (code *)0xc0000000;
    }
    else if ((0 < iVar14) || ((iVar14 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar8)))) {
      pcVar8 = f_hci_le_set_ext_adv_param_cmd_handler;
    }
    DAT_3fcc3420 = pcVar10;
    DAT_3fcc3424 = pcVar8;
    fw_vPortExitCritical(&DAT_3fca6110);
  }
  memw();
  memw();
  DAT_3fcc31e9 = frame.uStack_8b;
  fw_sub_40391398(1);
LAB_42032abc:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42032ad4. 2 conflicting call view(s).
 * SHA-256 e1ce2ee557ac4eef7d0898c6910b227179fd05590c096d9d9653eb903d369fa8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032ad4 FUN_42032ad4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_motion_samples_receive(char param_1, int param_2, uint param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xa8. */
  union {
    struct __attribute__((packed)) {
      uint uStack_a8;
      byte pad_1_pcStack_a0[4];
      code *pcStack_a0;
      uint uStack_9c;
      uint uStack_98;
      byte pad_1_uStack_8c[8];
      uint uStack_8c;
      byte pad_1_uStack_84[4];
      uint uStack_84;
      byte pad_1_uStack_7c[4];
      uint uStack_7c;
      byte pad_1_iStack_54[36];
      int iStack_54;
      int iStack_50;
      int local_4c;
      int local_48;
      short local_44;
      short sStack_42;
      short sStack_40;
      short sStack_3e;
      byte bStack_3c;
      int iStack_3b;
      byte pad_1_local_34[3];
      code *local_34[4];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  byte bVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  char cVar6;
  longlong *plVar7;
  uint uVar8;
  short *psVar9;
  code *pcVar10;
  code *pcVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  code **ppcVar15;
  byte bVar16;
  ushort uVar17;
  uint uVar18;
  undefined4 *puVar19;
  code **ppcVar20;
  uint uVar21;
  code *pcVar22;
  char cVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  longlong lVar27;

  cVar6 = DAT_3fcc3440;
  uVar26 = 0;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  if ((0xc < (param_3 & 0xffff)) && (DAT_3fcc3440 != '\0')) {
    uVar18 = 0;
    frame.uStack_a8 = 0xd;
    do {
      uVar26 = uVar26 & 0xffffcfff;
      memcpy(&frame.local_44,(void *)(param_2 + uVar18),0xd);
      uVar26 = uVar26 & 0xffffcfff;
      lVar27 = fw_esp_timer_get_time();
      uVar26 = uVar26 & 0xffffcfff;
      fw_xPortEnterCriticalTimeout(&DAT_3fca6110,0xffffffff);
      iVar25 = frame.iStack_3b;
      bVar1 = frame.bStack_3c;
      frame.uStack_9c = (uint)frame.bStack_3c;
      if (-1 < (char)frame.bStack_3c) {
        if (DAT_3fcc3248 != 0 || DAT_3fcc324c != 0) {
          iVar13 = frame.iStack_3b - DAT_3fcc3248;
          if ((iVar13 != 0) && (iVar13 - 1U < 999999)) {
            uVar26 = uVar26 & 0xffffcfff;
            uVar18 = __divdi3(iVar13,0,0xfa);
            if (uVar18 < 0xa0) {
              uVar8 = uVar18 & 0xffff;
            }
            else {
              uVar18 = 0x9f;
              uVar8 = 0x9f;
            }
            uVar24 = (uint)DAT_3fcc3370;
            if (DAT_3fcc3372 == 0x80) {
              if ((byte)(&DAT_3fcc32f0)[uVar24] < 0xa0) {
                cVar23 = (&DAT_3fcc3250)[(byte)(&DAT_3fcc32f0)[uVar24]];
                if (cVar23 != '\0') {
                  (&DAT_3fcc3250)[(byte)(&DAT_3fcc32f0)[uVar24]] = cVar23 + -1;
                }
              }
            }
            else {
              DAT_3fcc3372 = DAT_3fcc3372 + 1;
            }
            uVar12 = DAT_3fcc3374;
            bVar16 = (&DAT_3fcc3250)[uVar18] + 1;
            DAT_3fcc3370 = DAT_3fcc3370 + 1 & 0x7f;
            (&DAT_3fcc32f0)[uVar24] = (char)uVar18;
            (&DAT_3fcc3250)[uVar18] = bVar16;
            if (uVar12 != 0xffffffff) {
              DAT_3fcc3374 = uVar12 + 1;
            }
            uVar18 = (uint)DAT_3fcc3378;
            if ((uVar18 < 0xa0) && (bVar16 <= (byte)(&DAT_3fcc3250)[uVar18])) {
              if ((uVar18 != uVar8) && ((&DAT_3fcc3250)[uVar18] == 0)) {
                pbVar14 = &DAT_3fcc3250;
                iVar13 = 0x9f;
                bVar16 = 0;
                uVar17 = 0;
                DAT_3fcc3378 = uVar17;
                while( true ) {
                  if (bVar16 < *pbVar14) {
                    DAT_3fcc3378 = uVar17;
                    bVar16 = *pbVar14;
                  }
                  uVar17 = uVar17 + 1;
                  pbVar14 = pbVar14 + 1;
                  if (iVar13 == 0 || (bool)((byte)(uVar26 >> 4) & 1)) break;
                  iVar13 = iVar13 + -1;
                }
              }
            }
            else {
              DAT_3fcc3378 = (ushort)uVar8;
            }
          }
        }
        DAT_3fcc3248 = iVar25;
        DAT_3fcc324c = 0;
      }
      frame.uStack_9c = frame.uStack_9c & 0x40;
      if ((bVar1 & 0x40) == 0) {
        if ((bVar1 & 4) == 0) {
          if ((bVar1 & 2) != 0) {
            psVar9 = &DAT_3fcc3380;
            DAT_3fcc3240 = 0;
            DAT_3fcc3244 = 0;
            uVar18 = frame.uStack_9c;
            uVar8 = frame.uStack_9c;
            if (DAT_3fcc3400 == 0) {
              uVar24 = frame.uStack_9c;
              uVar12 = frame.uStack_9c;
            }
            else {
              uVar24 = (uint)DAT_3fcc3400 * 0x10 - 0x10 >> 4;
              while( true ) {
                uVar8 = uVar8 + (int)*psVar9;
                uVar18 = uVar18 + (int)psVar9[1];
                psVar9 = psVar9 + 8;
                if (uVar24 == 0 || (bool)((byte)(uVar26 >> 4) & 1)) break;
                uVar24 = uVar24 - 1;
              }
              uVar24 = (int)uVar18 >> 0x1f;
              uVar12 = (int)uVar8 >> 0x1f;
            }
            ppcVar15 = &DAT_3fcc3430;
            _DAT_3fcc3400 = _DAT_3fcc3400 & 0xff00;
            pcVar22 = DAT_3fcc3430 + uVar8;
            iVar25 = (uint)(pcVar22 < DAT_3fcc3430) + ((int)DAT_3fcc3430 >> 0x1f) + uVar12;
            if ((iVar25 < -1) || ((iVar25 == -1 && (pcVar22 < (code *)0xc0000000)))) {
              pcVar22 = (code *)0xc0000000;
            }
            else if ((0 < iVar25) ||
                    ((iVar25 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar22)))) {
              pcVar22 = f_hci_le_set_ext_adv_param_cmd_handler;
            }
            pcVar10 = DAT_3fcc3434 + uVar18;
            iVar25 = (uint)(pcVar10 < DAT_3fcc3434) + ((int)DAT_3fcc3434 >> 0x1f) + uVar24;
            if ((iVar25 < -1) || ((iVar25 == -1 && (pcVar10 < (code *)0xc0000000)))) {
              pcVar10 = (code *)0xc0000000;
            }
            else if ((0 < iVar25) ||
                    ((iVar25 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar10)))) {
              pcVar10 = f_hci_le_set_ext_adv_param_cmd_handler;
            }
            ppcVar20 = &DAT_3fcc3420;
            iVar25 = 3;
            DAT_3fcc3430 = pcVar22;
            DAT_3fcc3434 = pcVar10;
            while( true ) {
              pcVar22 = *ppcVar15;
              pcVar10 = pcVar22 + (int)*ppcVar20;
              iVar13 = (uint)(pcVar10 < pcVar22) + ((int)*ppcVar20 >> 0x1f) + ((int)pcVar22 >> 0x1f)
              ;
              if ((iVar13 < -1) || ((iVar13 == -1 && (pcVar10 < (code *)0xc0000000)))) {
                pcVar10 = (code *)0xc0000000;
              }
              else if ((0 < iVar13) ||
                      ((iVar13 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar10)))) {
                pcVar10 = f_hci_le_set_ext_adv_param_cmd_handler;
              }
              *ppcVar20 = pcVar10;
              *ppcVar15 = (code *)0x0;
              ppcVar20 = ppcVar20 + 1;
              ppcVar15 = ppcVar15 + 1;
              if (iVar25 == 0 || (bool)((byte)(uVar26 >> 4) & 1)) break;
              iVar25 = iVar25 + -1;
            }
            DAT_3fcc3410 = 0;
            DAT_3fcc3414 = 0;
            DAT_3fcc3418 = 0;
            DAT_3fcc341c = 0;
          }
        }
        else {
          uVar26 = uVar26 & 0xffffcfff;
          memset(&DAT_3fcc3430,0,0x10);
          DAT_3fcc3410 = 0;
          DAT_3fcc3414 = 0;
          DAT_3fcc3418 = 0;
          DAT_3fcc341c = 0;
          uVar26 = uVar26 & 0xffffcfff;
          memset(&DAT_3fcc3380,0,0x90);
          uVar26 = uVar26 & 0xffffcfff;
          memset(&DAT_3fcc3230,0,0x10);
          uVar26 = uVar26 & 0xffffcfff;
          memset(&DAT_3fcc3210,0,0x20);
          uVar26 = uVar26 & 0xffffcfff;
          memset(&DAT_3fcc348c,0,0x10);
          DAT_3fcc3240 = 0;
          DAT_3fcc3244 = 0;
        }
        uVar26 = uVar26 & 0xffffcfff;
        fw_vPortExitCritical(&DAT_3fca6110);
        if ((frame.bStack_3c >> 1 & 3) != 0) {
          frame.local_4c = 0;
          frame.local_48 = 0;
          frame.iStack_54 = 0;
          frame.iStack_50 = 0;
          uVar26 = uVar26 & 0xffffcfff;
          fw_sub_4203ecfc(&frame.iStack_54,&frame.iStack_50,&frame.local_4c,&frame.local_48);
          uVar26 = uVar26 & 0xffffcfff;
          fw_xPortEnterCriticalTimeout(&DAT_3fca6110,0xffffffff);
          if ((frame.bStack_3c & 4) == 0) {
            pcVar22 = DAT_3fcc3420 + frame.iStack_54;
            iVar25 = (uint)(pcVar22 < DAT_3fcc3420) +
                     (frame.iStack_54 >> 0x1f) + ((int)DAT_3fcc3420 >> 0x1f);
            if ((iVar25 < -1) || ((iVar25 == -1 && (pcVar22 < (code *)0xc0000000)))) {
              DAT_3fcc3420 = (code *)0xc0000000;
            }
            else if ((0 < iVar25) ||
                    ((DAT_3fcc3420 = pcVar22, iVar25 == 0 &&
                     (f_hci_le_set_ext_adv_param_cmd_handler < pcVar22)))) {
              DAT_3fcc3420 = f_hci_le_set_ext_adv_param_cmd_handler;
            }
            pcVar22 = DAT_3fcc3424 + frame.iStack_50;
            iVar25 = (uint)(pcVar22 < DAT_3fcc3424) +
                     (frame.iStack_50 >> 0x1f) + ((int)DAT_3fcc3424 >> 0x1f);
            if ((iVar25 < -1) || ((iVar25 == -1 && (pcVar22 < (code *)0xc0000000)))) {
              DAT_3fcc3424 = (code *)0xc0000000;
            }
            else if ((0 < iVar25) ||
                    ((DAT_3fcc3424 = pcVar22, iVar25 == 0 &&
                     (f_hci_le_set_ext_adv_param_cmd_handler < pcVar22)))) {
              DAT_3fcc3424 = f_hci_le_set_ext_adv_param_cmd_handler;
            }
          }
          pcVar22 = DAT_3fcc3420 + frame.local_4c;
          iVar25 = (uint)(pcVar22 < DAT_3fcc3420) + (frame.local_4c >> 0x1f) + ((int)DAT_3fcc3420 >> 0x1f)
          ;
          if ((iVar25 < -1) || ((iVar25 == -1 && (pcVar22 < (code *)0xc0000000)))) {
            pcVar22 = (code *)0xc0000000;
          }
          else if ((0 < iVar25) ||
                  ((iVar25 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar22)))) {
            pcVar22 = f_hci_le_set_ext_adv_param_cmd_handler;
          }
          pcVar10 = DAT_3fcc3424 + frame.local_48;
          iVar25 = (uint)(pcVar10 < DAT_3fcc3424) + (frame.local_48 >> 0x1f) + ((int)DAT_3fcc3424 >> 0x1f)
          ;
          if ((iVar25 < -1) || ((iVar25 == -1 && (pcVar10 < (code *)0xc0000000)))) {
            pcVar10 = (code *)0xc0000000;
          }
          else if ((0 < iVar25) ||
                  ((iVar25 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar10)))) {
            pcVar10 = f_hci_le_set_ext_adv_param_cmd_handler;
          }
          uVar26 = uVar26 & 0xffffcfff;
          DAT_3fcc3420 = pcVar22;
          DAT_3fcc3424 = pcVar10;
          fw_vPortExitCritical(&DAT_3fca6110);
        }
        bVar1 = frame.bStack_3c & 1;
        bVar16 = frame.bStack_3c & 1;
        bVar2 = frame.bStack_3c & 1;
        if ((char)frame.bStack_3c < '\0') {
          if (frame.local_44 == 0 && frame.sStack_42 == 0) goto LAB_4203300f;
LAB_4203301d:
          frame.uStack_98 = 0;
LAB_42033021:
          if (DAT_3fcc3521 == '\0') {
LAB_4203302e:
            uVar26 = uVar26 & 0xffffcfff;
            fw_xPortEnterCriticalTimeout(&DAT_3fca6110,0xffffffff);
            goto LAB_42033065;
          }
          uVar26 = uVar26 & 0xffffcfff;
          iVar25 = fw_motion_program_ready();
          if (iVar25 == 0) goto LAB_4203302e;
          uVar26 = uVar26 & 0xffffcfff;
          iVar25 = fw_sub_4203ec7c__gh_args5((int)frame.local_44,(int)frame.sStack_42,(int)lVar27,
                                (int)((ulonglong)lVar27 >> 0x20),frame.uStack_98);
          uVar26 = uVar26 & 0xffffcfff;
          fw_xPortEnterCriticalTimeout(&DAT_3fca6110,0xffffffff);
          lVar5 = CONCAT44(DAT_3fcc341c,DAT_3fcc3418);
          lVar3 = CONCAT44(DAT_3fcc3414,DAT_3fcc3410);
          if (iVar25 == 0) goto LAB_42033065;
          frame.pcStack_a0 = (code *)(int)frame.sStack_42;
          pcVar22 = (code *)(int)frame.local_44;
        }
        else {
          frame.uStack_98 = frame.bStack_3c & 7;
          if ((frame.bStack_3c & 7) == 0) {
            if (DAT_3fcc3374 < 0x10) {
              if (frame.local_44 == 0) {
                if (frame.sStack_42 == 0) goto LAB_4203300f;
                frame.uStack_98 = 0;
              }
              goto LAB_42033021;
            }
            if (DAT_3fcc3378 < 0x9f) {
              uVar18 = (uint)DAT_3fcc3528;
              if (uVar18 == 0) {
                frame.uStack_98 = 1;
              }
              uVar8 = (uint)DAT_3fcc3378 * 0xfa;
              if ((frame.uStack_98 == 0) && (uVar8 != 0)) {
                uVar24 = uVar8 * uVar18;
                iVar25 = (int)((ulonglong)uVar8 * (ulonglong)uVar18 >> 0x20);
                uVar18 = ((uVar24 & 0xfffff) + (int)(CONCAT44(iVar25,uVar24) >> 0x14)) % 0x19;
                uVar8 = uVar24 - uVar18;
                frame.uStack_98 = (uint)(CONCAT44((iVar25 - (uint)(uVar24 < uVar18)) * -0x3d70a3d7 +
                                            uVar8 * -0x70a3d70b +
                                            (int)((ulonglong)uVar8 * 0xc28f5c29 >> 0x20),
                                            uVar8 * -0x3d70a3d7) >> 2);
                if ((frame.local_44 == 0) && (frame.sStack_42 == 0)) goto LAB_4203302e;
                goto LAB_42033021;
              }
            }
            if ((frame.local_44 != 0) || (frame.sStack_42 != 0)) goto LAB_4203301d;
LAB_4203300f:
            frame.uStack_98 = 0;
            goto LAB_4203302e;
          }
          if (frame.local_44 == 0 && frame.sStack_42 == 0) {
            frame.uStack_98 = 0;
            goto LAB_4203302e;
          }
          uVar26 = uVar26 & 0xffffcfff;
          fw_xPortEnterCriticalTimeout(&DAT_3fca6110,0xffffffff);
          frame.uStack_98 = 0;
LAB_42033065:
          lVar5 = CONCAT44(DAT_3fcc341c,DAT_3fcc3418);
          lVar3 = CONCAT44(DAT_3fcc3414,DAT_3fcc3410);
          frame.pcStack_a0 = (code *)(int)frame.sStack_42;
          pcVar22 = (code *)(int)frame.local_44;
          if (frame.local_44 == 0 && frame.sStack_42 == 0) {
            pcVar22 = (code *)0x0;
            frame.pcStack_a0 = (code *)0x0;
          }
          else {
            frame.uStack_8c = CONCAT22(DAT_3fcc352c,DAT_3fcc352a);
            cVar23 = cVar6;
            if ((DAT_3fcc3374 < 0x10) || (0x9e < DAT_3fcc3378)) {
              if (frame.uStack_8c == 0) {
                frame.uStack_7c = 0;
                if (DAT_3fcc3521 == '\0') {
                  frame.uStack_8c = CONCAT22(DAT_3fcc3530,DAT_3fcc352e);
                  if (frame.uStack_8c == 0) {
                    frame.uStack_8c = 1000;
                    frame.uStack_7c = 0;
                  }
                }
                else {
                  uVar26 = uVar26 & 0xffffcfff;
                  iVar25 = fw_motion_program_ready();
                  frame.pcStack_a0 = (code *)(int)frame.sStack_42;
                  pcVar22 = (code *)(int)frame.local_44;
                  if (iVar25 == 0) {
                    frame.uStack_8c = 1000;
                    if (CONCAT22(DAT_3fcc3530,DAT_3fcc352e) != 0) {
                      frame.uStack_8c = CONCAT22(DAT_3fcc3530,DAT_3fcc352e);
                    }
                  }
                  else {
                    frame.uStack_8c = 1000;
                  }
                }
              }
              else {
                frame.uStack_7c = 0;
              }
            }
            else {
              frame.uStack_7c = (uint)DAT_3fcc3378 * 0xfa;
              if (frame.uStack_8c == 0) {
                if (DAT_3fcc3521 != '\0') {
                  uVar26 = uVar26 & 0xffffcfff;
                  iVar25 = fw_motion_program_ready();
                  frame.pcStack_a0 = (code *)(int)frame.sStack_42;
                  pcVar22 = (code *)(int)frame.local_44;
                  if (iVar25 != 0) {
                    frame.uStack_8c = 1000;
                    goto LAB_420330ed;
                  }
                }
                frame.uStack_8c = CONCAT22(DAT_3fcc3530,DAT_3fcc352e);
                if (frame.uStack_8c == 0) {
                  frame.uStack_8c = 1000;
                }
              }
LAB_420330ed:
              if (frame.uStack_98 - 1 < frame.uStack_7c) {
                uVar21 = frame.uStack_7c + 0x119;
                iVar25 = 0;
                uVar12 = 1;
                iVar13 = 3;
                uVar18 = (uint)(uVar21 < 0x119);
                uVar8 = frame.uStack_7c;
                uVar24 = uVar21;
                frame.uStack_84 = frame.uStack_9c;
                while( true ) {
                  if (((iVar25 == 0) && (uVar8 <= frame.uStack_8c)) &&
                     ((uVar18 != 0 || (frame.uStack_8c <= uVar24)))) {
                    if (frame.uStack_84 != 0) goto LAB_420331b0;
                    frame.uStack_84 = uVar12;
                  }
                  iVar25 = (uint)(uVar8 + frame.uStack_7c < uVar8) + iVar25;
                  uVar12 = uVar12 + 1 & 0xff;
                  uVar18 = (uint)(uVar24 + uVar21 < uVar24) + uVar18 + (uVar21 < 0x119);
                  if (iVar13 == 0 || (bool)((byte)(uVar26 >> 4) & 1)) break;
                  iVar13 = iVar13 + -1;
                  uVar8 = uVar8 + frame.uStack_7c;
                  uVar24 = uVar24 + uVar21;
                }
                if (frame.uStack_84 == 0) {
LAB_420331b0:
                  cVar23 = '\0';
                }
                else if ((short)pcVar22 == 0 && (short)frame.pcStack_a0 == 0) {
                  cVar23 = '\0';
                  pcVar22 = (code *)0x0;
                  frame.pcStack_a0 = (code *)0x0;
                }
                else {
                  uVar18 = (uint)DAT_3fcc3400;
                  if (uVar18 < 8) {
                    _DAT_3fcc3400 = (_DAT_3fcc3400 & 0xff) + 1 & 0xff | (ushort)(frame.uStack_84 << 8);
                    *(undefined4 *)(&DAT_3fcc3384 + uVar18 * 0x10) = 0;
                    (&DAT_3fcc338c)[uVar18 * 4] = (int)(lVar27 + (ulonglong)frame.uStack_98 >> 0x20);
                    (&DAT_3fcc3380)[uVar18 * 8] = (short)pcVar22;
                    (&DAT_3fcc3382)[uVar18 * 8] = (short)frame.pcStack_a0;
                    (&DAT_3fcc3388)[uVar18 * 4] = (int)(lVar27 + (ulonglong)frame.uStack_98);
                    lVar5 = CONCAT44(DAT_3fcc341c,DAT_3fcc3418);
                    lVar3 = CONCAT44(DAT_3fcc3414,DAT_3fcc3410);
                    DAT_3fcc3404 = frame.uStack_8c;
                    goto LAB_420332f7;
                  }
                  cVar23 = '\0';
                }
              }
            }
            if (bVar2 == 0) {
              ppcVar15 = &DAT_3fcc3430;
              pcVar10 = DAT_3fcc3430;
            }
            else {
              ppcVar15 = &DAT_3fcc3420;
              pcVar10 = DAT_3fcc3420;
            }
            pcVar11 = pcVar10 + (int)pcVar22;
            iVar25 = (uint)(pcVar11 < pcVar22) + ((int)pcVar10 >> 0x1f) + ((int)pcVar22 >> 0x1f);
            if ((iVar25 < -1) || ((iVar25 == -1 && (pcVar11 < (code *)0xc0000000)))) {
              pcVar11 = (code *)0xc0000000;
            }
            else if ((0 < iVar25) ||
                    ((iVar25 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar11)))) {
              pcVar11 = f_hci_le_set_ext_adv_param_cmd_handler;
            }
            pcVar10 = frame.pcStack_a0 + (int)ppcVar15[1];
            *ppcVar15 = pcVar11;
            iVar25 = (uint)(pcVar10 < frame.pcStack_a0) +
                     ((int)ppcVar15[1] >> 0x1f) + ((int)frame.pcStack_a0 >> 0x1f);
            if ((iVar25 < -1) || ((iVar25 == -1 && (pcVar10 < (code *)0xc0000000)))) {
              pcVar10 = (code *)0xc0000000;
            }
            else if ((0 < iVar25) ||
                    ((iVar25 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar10)))) {
              pcVar10 = f_hci_le_set_ext_adv_param_cmd_handler;
            }
            ppcVar15[1] = pcVar10;
            lVar5 = CONCAT44(DAT_3fcc341c,DAT_3fcc3418);
            lVar3 = CONCAT44(DAT_3fcc3414,DAT_3fcc3410);
            if (frame.uStack_98 != 0) {
              if (cVar23 == '\0') {
                uVar21 = frame.uStack_7c + 0x119;
                uVar12 = 1;
                iVar13 = 3;
                iVar25 = 0;
                uVar18 = (uint)(uVar21 < 0x119);
                uVar8 = frame.uStack_7c;
                uVar24 = uVar21;
                while( true ) {
                  if (((iVar25 == 0) && (uVar8 <= frame.uStack_8c)) &&
                     ((uVar18 != 0 || (frame.uStack_8c <= uVar24)))) {
                    if (frame.uStack_9c != 0) goto LAB_420332d5;
                    frame.uStack_9c = uVar12;
                  }
                  iVar25 = (uint)(uVar8 + frame.uStack_7c < uVar8) + iVar25;
                  uVar12 = uVar12 + 1 & 0xff;
                  uVar18 = (uint)(uVar24 + uVar21 < uVar24) + uVar18 + (uVar21 < 0x119);
                  if (iVar13 == 0 || (bool)((byte)(uVar26 >> 4) & 1)) break;
                  iVar13 = iVar13 + -1;
                  uVar8 = uVar8 + frame.uStack_7c;
                  uVar24 = uVar24 + uVar21;
                }
                lVar3 = CONCAT44(DAT_3fcc3414,DAT_3fcc3410);
                if (frame.uStack_9c != 0) goto LAB_420332f7;
              }
LAB_420332d5:
              if (DAT_3fcc3410 == 0 && DAT_3fcc3414 == 0) {
                lVar5 = lVar27;
              }
              lVar3 = lVar27 + (ulonglong)frame.uStack_98;
            }
          }
        }
LAB_420332f7:
        DAT_3fcc341c = (undefined4)((ulonglong)lVar5 >> 0x20);
        DAT_3fcc3418 = (undefined4)lVar5;
        DAT_3fcc3414 = (int)((ulonglong)lVar3 >> 0x20);
        DAT_3fcc3410 = (int)lVar3;
        frame.local_34[2] = (code *)(int)frame.sStack_40;
        frame.local_34[3] = (code *)(int)frame.sStack_3e;
        if (frame.sStack_40 != 0 || frame.sStack_3e != 0) {
          ppcVar15 = &DAT_3fcc3420;
          if (bVar1 == 0) {
            ppcVar15 = &DAT_3fcc3430;
          }
          pcVar10 = frame.local_34[2] + (int)ppcVar15[2];
          iVar25 = (uint)(pcVar10 < frame.local_34[2]) +
                   ((int)ppcVar15[2] >> 0x1f) + ((int)frame.local_34[2] >> 0x1f);
          if ((iVar25 < -1) || ((iVar25 == -1 && (pcVar10 < (code *)0xc0000000)))) {
            pcVar10 = (code *)0xc0000000;
          }
          else if ((0 < iVar25) ||
                  ((iVar25 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar10)))) {
            pcVar10 = f_hci_le_set_ext_adv_param_cmd_handler;
          }
          pcVar11 = frame.local_34[3] + (int)ppcVar15[3];
          ppcVar15[2] = pcVar10;
          iVar25 = (uint)(pcVar11 < frame.local_34[3]) +
                   ((int)ppcVar15[3] >> 0x1f) + ((int)frame.local_34[3] >> 0x1f);
          if ((iVar25 < -1) || ((iVar25 == -1 && (pcVar11 < (code *)0xc0000000)))) {
            pcVar11 = (code *)0xc0000000;
          }
          else if ((0 < iVar25) ||
                  ((iVar25 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar11)))) {
            pcVar11 = f_hci_le_set_ext_adv_param_cmd_handler;
          }
          ppcVar15[3] = pcVar11;
          lVar5 = CONCAT44(DAT_3fcc341c,DAT_3fcc3418);
          lVar3 = CONCAT44(DAT_3fcc3414,DAT_3fcc3410);
        }
        lVar4 = CONCAT44(DAT_3fcc3244,DAT_3fcc3240);
        if ((bVar16 == 0) && (DAT_3fcc3240 == 0 && DAT_3fcc3244 == 0)) {
          lVar4 = lVar27;
        }
        frame.local_34[1] = frame.pcStack_a0;
        puVar19 = &DAT_3fcc3230;
        plVar7 = (longlong *)&DAT_3fcc3210;
        frame.local_34[0] = pcVar22;
        ppcVar15 = frame.local_34;
        iVar25 = 3;
        while( true ) {
          DAT_3fcc341c = (undefined4)((ulonglong)lVar5 >> 0x20);
          DAT_3fcc3418 = (undefined4)lVar5;
          DAT_3fcc3244 = (int)((ulonglong)lVar4 >> 0x20);
          DAT_3fcc3240 = (int)lVar4;
          DAT_3fcc3414 = (int)((ulonglong)lVar3 >> 0x20);
          DAT_3fcc3410 = (int)lVar3;
          if (*ppcVar15 != (code *)0x0) {
            *puVar19 = *ppcVar15;
            *plVar7 = lVar27;
            lVar5 = CONCAT44(DAT_3fcc341c,DAT_3fcc3418);
            lVar3 = CONCAT44(DAT_3fcc3414,DAT_3fcc3410);
            lVar4 = CONCAT44(DAT_3fcc3244,DAT_3fcc3240);
          }
          DAT_3fcc341c = (undefined4)((ulonglong)lVar5 >> 0x20);
          DAT_3fcc3418 = (undefined4)lVar5;
          DAT_3fcc3414 = (int)((ulonglong)lVar3 >> 0x20);
          DAT_3fcc3410 = (int)lVar3;
          ppcVar15 = ppcVar15 + 1;
          puVar19 = puVar19 + 1;
          plVar7 = plVar7 + 1;
          if (iVar25 == 0 || (bool)((byte)(uVar26 >> 4) & 1)) break;
          iVar25 = iVar25 + -1;
        }
        if ((DAT_3fcc3526 == 0) ||
           ((((DAT_3fcc3430 == (code *)0x0 && DAT_3fcc3434 == (code *)0x0) && DAT_3fcc3438 == 0) &&
             DAT_3fcc343c == 0 && (DAT_3fcc3400 == 0)))) {
          lVar4 = 0;
        }
        else if (lVar4 == 0) {
          lVar4 = lVar27;
        }
        DAT_3fcc3244 = (int)((ulonglong)lVar4 >> 0x20);
        DAT_3fcc3240 = (int)lVar4;
        uVar26 = uVar26 & 0xffffcfff;
        fw_vPortExitCritical(&DAT_3fca6110);
        uVar26 = uVar26 & 0xffffcfff;
        fw_xPortEnterCriticalTimeout(&DAT_3fca6110,0xffffffff);
        bVar1 = DAT_3fcc3400;
        uVar26 = uVar26 & 0xffffcfff;
        fw_vPortExitCritical(&DAT_3fca6110);
        if (bVar1 == 0) {
          uVar26 = uVar26 & 0xffffcfff;
          fw_esp_timer_get_time();
          uVar26 = uVar26 & 0xffffcfff;
          fw_sub_403911ec__gh_args0();
        }
        uVar26 = uVar26 & 0xffffcfff;
        fw_sub_40391398(0);
      }
      else {
        frame.local_34[1] = (code *)(int)frame.sStack_42;
        frame.local_34[3] = (code *)(int)frame.sStack_3e;
        puVar19 = &DAT_3fcc3230;
        plVar7 = (longlong *)&DAT_3fcc3210;
        frame.local_34[0] = (code *)(int)frame.local_44;
        frame.local_34[2] = (code *)(int)frame.sStack_40;
        ppcVar15 = frame.local_34;
        iVar25 = 3;
        while( true ) {
          if (*ppcVar15 != (code *)0x0) {
            *puVar19 = *ppcVar15;
            *plVar7 = lVar27;
          }
          ppcVar15 = ppcVar15 + 1;
          puVar19 = puVar19 + 1;
          plVar7 = plVar7 + 1;
          if (iVar25 == 0 || (bool)((byte)(uVar26 >> 4) & 1)) break;
          iVar25 = iVar25 + -1;
        }
        uVar26 = uVar26 & 0xffffcfff;
        fw_vPortExitCritical(&DAT_3fca6110);
      }
      uVar18 = frame.uStack_a8 & 0xffff;
      frame.uStack_a8 = uVar18 + 0xd;
    } while (frame.uStack_a8 <= (param_3 & 0xffff));
    if (param_1 != '\0') {
      memw();
      memw();
      DAT_3fcc31e8 = param_1;
      fw_sub_40391398(0);
    }
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420334e8. 0 conflicting call view(s).
 * SHA-256 5ab0fea295ca92e4ea1bceb7bd7e64f23f064da9be54c72a08846ebcf9aa5980 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420334e8 FUN_420334e8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_motion_cancel_requeue(void *param_1, ushort param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_acStack_36[2];
      char acStack_36[2];
      int iStack_34;
      int iStack_30;
      code *pcStack_2c;
      code *pcStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  if (1 < param_2) {
    memcpy(frame.acStack_36,param_1,2);
    frame.iStack_34 = 0;
    frame.iStack_30 = 0;
    frame.pcStack_2c = (code *)0x0;
    frame.pcStack_28 = (code *)0x0;
    fw_sub_4203ecfc(&frame.iStack_34,&frame.iStack_30,&frame.pcStack_2c,&frame.pcStack_28);
    fw_xPortEnterCriticalTimeout(&DAT_3fca6110,0xffffffff);
    if (frame.acStack_36[0] != '\0') {
      frame.pcStack_2c = frame.pcStack_2c + frame.iStack_34;
      frame.pcStack_28 = frame.pcStack_28 + frame.iStack_30;
    }
    iVar1 = (int)DAT_3fcc3420 >> 0x1f;
    DAT_3fcc3420 = DAT_3fcc3420 + (int)frame.pcStack_2c;
    iVar1 = (uint)(DAT_3fcc3420 < frame.pcStack_2c) + iVar1 + ((int)frame.pcStack_2c >> 0x1f);
    if ((iVar1 < -1) || ((iVar1 == -1 && (DAT_3fcc3420 < (code *)0xc0000000)))) {
      DAT_3fcc3420 = (code *)0xc0000000;
    }
    else if ((0 < iVar1) ||
            ((iVar1 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < DAT_3fcc3420)))) {
      DAT_3fcc3420 = f_hci_le_set_ext_adv_param_cmd_handler;
    }
    iVar1 = (int)DAT_3fcc3424 >> 0x1f;
    DAT_3fcc3424 = DAT_3fcc3424 + (int)frame.pcStack_28;
    iVar1 = (uint)(DAT_3fcc3424 < frame.pcStack_28) + iVar1 + ((int)frame.pcStack_28 >> 0x1f);
    if ((iVar1 < -1) || ((iVar1 == -1 && (DAT_3fcc3424 < (code *)0xc0000000)))) {
      DAT_3fcc3424 = (code *)0xc0000000;
    }
    else if ((0 < iVar1) ||
            ((iVar1 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < DAT_3fcc3424)))) {
      DAT_3fcc3424 = f_hci_le_set_ext_adv_param_cmd_handler;
    }
    fw_vPortExitCritical(&DAT_3fca6110);
    fw_sub_40391398(1);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42033758. 2 conflicting call view(s).
 * SHA-256 aca3cc3aa4872ff7d1874e3ce4a46fe9c722cd3f70691550c163b0adc63332a0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033758 FUN_42033758 */

/* WARNING: Removing unreachable block (ram,0x42034262) */
/* WARNING: Removing unreachable block (ram,0x420341ce) */
/* WARNING: Removing unreachable block (ram,0x42033f6f) */
/* WARNING: Removing unreachable block (ram,0x42033c23) */
/* WARNING: Removing unreachable block (ram,0x42033952) */
/* WARNING: Removing unreachable block (ram,0x42033cf4) */
/* WARNING: Removing unreachable block (ram,0x42033d0c) */
/* WARNING: Removing unreachable block (ram,0x420341ba) */
/* WARNING: Removing unreachable block (ram,0x42034277) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_host_update_frame_controller(byte *param_1, ushort param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x98. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_iStack_94[4];
      int iStack_94;
      uint uStack_90;
      byte pad_1_uStack_88[4];
      uint uStack_88;
      int iStack_84;
      byte pad_1_iStack_7c[4];
      int iStack_7c;
      int iStack_78;
      int iStack_74;
      uint uStack_70;
      int iStack_6c;
      byte pad_1_uStack_56[18];
      ushort uStack_56;
      undefined4 uStack_54;
      uint uStack_50;
      int iStack_4c;
      uint local_48;
      int iStack_44;
      byte pad_1_uStack_38[8];
      uint uStack_38;
      int iStack_34;
      byte pad_1_local_24[12];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  undefined8 uVar23;
  ulonglong uVar24;
  longlong lVar25;
  longlong lVar26;
  longlong lVar27;
  longlong lVar28;
  longlong lVar29;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  if ((param_2 < 7) || (DAT_3fcc36c0 == 0)) goto LAB_42034308;
  uVar22 = 0;
  memcpy(&frame.uStack_54,param_1 + 1,4);
  uVar22 = uVar22 & 0xffffcfff;
  memcpy(&frame.uStack_56,param_1 + 5,2);
  uVar3 = *param_1 & 1;
  frame.uStack_50 = 0;
  frame.iStack_4c = 0;
  uVar4 = uVar3;
  uVar7 = uVar3;
  if ((*param_1 & 1) != 0) {
    uVar22 = uVar22 & 0xffffcfff;
    uVar4 = fw_link_remote_to_local_us(frame.uStack_54,&frame.uStack_50);
    uVar3 = frame.uStack_50 * 1000;
    uVar7 = frame.iStack_4c * 1000 + (int)((ulonglong)frame.uStack_50 * 1000 >> 0x20);
  }
  uVar22 = uVar22 & 0xffffcfff;
  fw_xQueueSemaphoreTake(DAT_3fcc36c0,0xffffffff);
  memw();
  uVar1 = CONCAT44(DAT_3fcc3564,DAT_3fcc3560);
  if ((DAT_3fcc353c == '\0') &&
     (memw(), uVar1 = CONCAT44(DAT_3fcc3564,DAT_3fcc3560), DAT_3fca6118 != '\0')) {
    uVar22 = uVar22 & 0xffffcfff;
    uVar23 = fw_esp_timer_get_time();
    iVar19 = (int)((ulonglong)uVar23 >> 0x20);
    uVar5 = (uint)uVar23;
    frame.local_48 = 0;
    frame.iStack_44 = 0;
    frame.uStack_38 = 0;
    frame.iStack_34 = 0;
    uVar22 = uVar22 & 0xffffcfff;
    DAT_3fcc3558 = uVar5;
    DAT_3fcc355c = iVar19;
    iVar6 = fw_sub_40391738(&frame.local_48);
    uVar2 = frame.uStack_38;
    iVar21 = frame.iStack_44;
    uVar14 = frame.local_48;
    uVar24 = CONCAT44(DAT_3fcc35ac,DAT_3fcc35a8);
    if (iVar6 == 0) {
      piVar12 = &DAT_3fcc3570;
      iVar21 = 0x53;
      while( true ) {
        *piVar12 = 0;
        piVar12 = piVar12 + 1;
        if (iVar21 == 0 || (bool)((byte)(uVar22 >> 4) & 1)) break;
        iVar21 = iVar21 + -1;
      }
      DAT_3fcc3568 = 0;
      DAT_3fcc356c = 0;
      uVar1 = 0;
    }
    else if (uVar4 == 0) {
      uVar1 = CONCAT44(DAT_3fcc3564,DAT_3fcc3560);
      if (DAT_3fcc3568 != 0 || DAT_3fcc356c != 0) {
        if ((0 < (int)((iVar19 - DAT_3fcc3564) - (uint)(uVar5 < DAT_3fcc3560))) ||
           ((uVar1 = CONCAT44(DAT_3fcc3564,DAT_3fcc3560),
            iVar19 - DAT_3fcc3564 == (uint)(uVar5 < DAT_3fcc3560) &&
            (uVar1 = CONCAT44(DAT_3fcc3564,DAT_3fcc3560), 19999 < uVar5 - DAT_3fcc3560)))) {
          if (frame.uStack_38 == DAT_3fcc3540) {
            DAT_3fcc3580 = (frame.iStack_34 + 1) - frame.uStack_38;
            frame.uStack_90 = DAT_3fcc3580;
            if (DAT_3fcc35b8 == '\0') goto LAB_42033e8b;
            frame.uStack_88 = DAT_3fcc3598;
            frame.iStack_84 = DAT_3fcc359c;
            lVar29 = CONCAT44(DAT_3fcc35b4,DAT_3fcc35b0);
LAB_42034070:
            DAT_3fcc35ac = (uint)(uVar24 >> 0x20);
            DAT_3fcc35a8 = (uint)uVar24;
            iVar6 = (iVar21 - frame.iStack_84) - (uint)(uVar14 < frame.uStack_88);
            uVar22 = uVar14 - frame.uStack_88;
            if ((0 < iVar6) || ((iVar6 == 0 && (uVar22 != 0)))) {
              lVar26 = __divdi3(frame.uStack_90 * uVar22,
                                ((int)frame.uStack_90 >> 0x1f) * uVar22 + iVar6 * frame.uStack_90 +
                                (int)((ulonglong)frame.uStack_90 * (ulonglong)uVar22 >> 0x20),uVar2,0);
              lVar25 = lVar29 * CONCAT44(iVar6,uVar22);
              lVar25 = __divdi3((int)lVar25,(int)((ulonglong)lVar25 >> 0x20),1000000000,0);
              uVar24 = lVar26 + lVar25 + uVar24;
            }
            DAT_3fcc35ac = (uint)(uVar24 >> 0x20);
            DAT_3fcc35a8 = (uint)uVar24;
            if ((frame.uStack_88 != 0 || frame.iStack_84 != 0) &&
               ((frame.iStack_84 < iVar21 || ((iVar21 == frame.iStack_84 && (frame.uStack_88 < uVar14)))))) {
              uVar4 = DAT_3fcc35a0 + frame.uStack_90 * uVar22;
              DAT_3fcc35a4 = DAT_3fcc35a4 +
                             ((int)frame.uStack_90 >> 0x1f) * uVar22 + iVar6 * frame.uStack_90 +
                             (int)((ulonglong)frame.uStack_90 * (ulonglong)uVar22 >> 0x20) +
                             (uint)(uVar4 < DAT_3fcc35a0);
              DAT_3fcc35a0 = uVar4;
            }
            uVar7 = DAT_3fcc35a8 * 0x11;
            uVar4 = DAT_3fcc35ac * 0x11 + (int)((uVar24 & 0xffffffff) * 0x11 >> 0x20);
            DAT_3fcc3598 = uVar14;
            uVar22 = ((DAT_3fcc35a8 * 0x110 >> 4) +
                      ((uint)(CONCAT44(uVar4,uVar7) >> 0x1c) & 0xfffffff) + (uVar4 >> 0x18) +
                     ((int)uVar4 >> 0x1f & 3U)) % 5 + ((int)uVar4 >> 0x1f & 0xfffffffcU);
            uVar3 = uVar7 - uVar22;
            lVar29 = lVar29 + CONCAT44(((uVar4 - ((int)uVar22 >> 0x1f)) - (uint)(uVar7 < uVar22)) *
                                       -0x33333333 + uVar3 * -0x33333334 +
                                       (int)((ulonglong)uVar3 * 0xcccccccd >> 0x20),
                                       uVar3 * -0x33333333);
            iVar6 = (int)lVar29;
            DAT_3fcc359c = iVar21;
            if (lVar29 < -400000) {
              iVar6 = -400000;
              iVar21 = 1;
LAB_420341e1:
              iVar21 = iVar21 + -1;
            }
            else {
              if (400000 < lVar29) {
                iVar6 = 400000;
                iVar21 = 0;
                goto LAB_420341e1;
              }
              iVar21 = -(int)((ulonglong)lVar29 >> 0x20);
              if (iVar6 != 0) goto LAB_420341e1;
            }
            uVar22 = -iVar6 * uVar2 + DAT_3fcc3578;
            iVar6 = iVar21 * uVar2 + (int)((ulonglong)(uint)-iVar6 * (ulonglong)uVar2 >> 0x20) +
                    DAT_3fcc357c + (uint)(uVar22 < DAT_3fcc3578);
            lVar25 = __divdi3(uVar22,iVar6,1000000000,0);
            lVar26 = __divdi3(uVar2,0,0x9c4,0);
            iVar21 = (int)lVar26;
            if (iVar6 < 0) {
              if (lVar25 * 1000000000 != CONCAT44(iVar6,uVar22)) {
                lVar25 = lVar25 + -1;
              }
LAB_42034265:
              iVar19 = -(int)((ulonglong)lVar26 >> 0x20);
              if (iVar21 != 0) {
                iVar19 = iVar19 + -1;
              }
              iVar21 = -iVar21;
              if (CONCAT44(iVar19,iVar21) < lVar25) {
                iVar21 = (int)lVar25;
              }
            }
            else if (lVar25 <= lVar26) goto LAB_42034265;
            iVar19 = 1;
            if (12000 < uVar2) {
              iVar19 = 5;
            }
            uVar4 = iVar19 + frame.uStack_90;
            if (iVar21 <= (int)(iVar19 + frame.uStack_90)) {
              iVar19 = frame.uStack_90 - iVar19;
              uVar4 = (uint)(iVar19 < iVar21) * iVar21 + (uint)(iVar19 >= iVar21) * iVar19;
            }
            frame.uStack_90 = uVar4;
            DAT_3fcc3578 = 0;
            DAT_3fcc357c = 0;
            if (frame.uStack_90 == (uint)lVar25) {
              DAT_3fcc3578 = frame.uStack_90 * -1000000000 + uVar22;
              DAT_3fcc357c = ((int)((ulonglong)lVar25 >> 0x20) * -1000000000 - frame.uStack_90) +
                             (int)((ulonglong)frame.uStack_90 * 0xc4653600 >> 0x20) + iVar6 +
                             (uint)(DAT_3fcc3578 < frame.uStack_90 * -1000000000);
            }
            DAT_3fcc3580 = frame.uStack_90;
          }
          else {
            piVar12 = &DAT_3fcc3570;
            iVar6 = 0x53;
            while( true ) {
              *piVar12 = 0;
              piVar12 = piVar12 + 1;
              if (iVar6 == 0 || (bool)((byte)(uVar22 >> 4) & 1)) break;
              iVar6 = iVar6 + -1;
            }
            frame.uStack_90 = (frame.iStack_34 + 1) - frame.uStack_38;
            DAT_3fcc3540 = frame.uStack_38;
LAB_42033e8b:
            uVar22 = (uint)DAT_3fcc35b9;
            DAT_3fcc3580 = frame.uStack_90;
            if (uVar22 != 0) {
              iVar19 = uVar22 - 1;
              piVar12 = &DAT_3fcc3570;
              iVar6 = 0;
              uVar4 = uVar22;
              do {
                if (3 < piVar12[0x1a]) break;
                iVar6 = iVar6 + 1;
                piVar12 = piVar12 + 8;
                uVar4 = uVar4 - 1;
              } while (uVar4 != 0);
              if (iVar6 < iVar19) {
                piVar12 = &DAT_3fcc3570 + uVar22 * 8;
                iVar8 = iVar19 - iVar6;
                do {
                  if (3 < piVar12[0x12]) {
                    if (iVar6 < iVar19) {
                      iVar8 = iVar19 + 3;
                      uVar4 = (&DAT_3fcc3578)[iVar8 * 8];
                      iVar10 = iVar6 + 3;
                      uVar22 = (&DAT_3fcc3578)[iVar10 * 8];
                      lVar25 = __divdi3((&DAT_3fcc35c8)[iVar19 * 8],(&DAT_3fcc35cc)[iVar19 * 8],
                                        uVar4);
                      lVar25 = lVar25 + *(longlong *)(&DAT_3fcc35c0 + iVar19 * 8);
                      lVar26 = __divdi3((&DAT_3fcc35c8)[iVar6 * 8],(&DAT_3fcc35cc)[iVar6 * 8],uVar22
                                        ,(int)uVar22 >> 0x1f);
                      lVar26 = lVar25 - (lVar26 + *(longlong *)(&DAT_3fcc35c0 + iVar6 * 8));
                      uVar11 = (undefined4)((ulonglong)lVar26 >> 0x20);
                      if (1999999999 < lVar26) {
                        lVar27 = __divdi3((&DAT_3fcc3570)[iVar8 * 8],(&DAT_3fcc3574)[iVar8 * 8],
                                          uVar4,(int)uVar4 >> 0x1f);
                        lVar28 = __divdi3((&DAT_3fcc3570)[iVar10 * 8],(&DAT_3fcc3574)[iVar10 * 8],
                                          uVar22,(int)uVar22 >> 0x1f);
                        lVar28 = lVar27 - lVar28;
                        if (((int)((ulonglong)(lVar28 + 1000000000) >> 0x20) == 0) &&
                           ((uint)(lVar28 + 1000000000) < 0x77359401)) {
                          lVar29 = __divdi3((int)(lVar28 * 1000000000),
                                            (int)((ulonglong)(lVar28 * 1000000000) >> 0x20),
                                            (int)lVar26,uVar11);
                          DAT_3fcc35b4 = (undefined4)((ulonglong)lVar29 >> 0x20);
                          DAT_3fcc35b0 = (undefined4)lVar29;
                          frame.uStack_88 = DAT_3fcc3598;
                          frame.iStack_84 = DAT_3fcc359c;
                          lVar28 = lVar28 * CONCAT44((DAT_3fcc359c -
                                                     (int)((ulonglong)lVar25 >> 0x20)) -
                                                     (uint)(DAT_3fcc3598 < (uint)lVar25),
                                                     DAT_3fcc3598 - (uint)lVar25);
                          lVar25 = __divdi3((int)lVar28,(int)((ulonglong)lVar28 >> 0x20),(int)lVar26
                                            ,uVar11);
                          lVar26 = __divdi3(DAT_3fcc35a0,DAT_3fcc35a4,uVar2,0);
                          uVar24 = lVar25 + lVar27 + lVar26;
                          DAT_3fcc35b8 = '\x01';
                          goto LAB_42034070;
                        }
                      }
                    }
                    break;
                  }
                  iVar19 = iVar19 + -1;
                  piVar12 = piVar12 + -8;
                  iVar8 = iVar8 + -1;
                } while (iVar8 != 0);
              }
            }
          }
          memw();
          uVar1 = uVar23;
          if (DAT_3fca6118 != '\0') {
            fw_host_apply_frame_interval_adjustment(uVar2,frame.uStack_90);
          }
        }
      }
    }
    else {
      if (DAT_3fcc3560 != 0 || DAT_3fcc3564 != 0) {
        if (((int)((iVar19 - DAT_3fcc3564) - (uint)(uVar5 < DAT_3fcc3560)) < 1) &&
           ((uVar1 = CONCAT44(DAT_3fcc3564,DAT_3fcc3560),
            iVar19 - DAT_3fcc3564 != (uint)(uVar5 < DAT_3fcc3560) ||
            (uVar1 = CONCAT44(DAT_3fcc3564,DAT_3fcc3560), uVar5 - DAT_3fcc3560 < 20000))))
        goto LAB_420342e8;
      }
      uVar3 = frame.uStack_56 + uVar3;
      if (DAT_3fcc3540 == frame.uStack_38) {
        frame.iStack_74 = DAT_3fcc358c;
        frame.iStack_7c = DAT_3fcc3570;
        frame.iStack_78 = DAT_3fcc3574;
        frame.uStack_70 = DAT_3fcc3578;
        frame.iStack_6c = DAT_3fcc357c;
        iVar6 = DAT_3fcc359c;
        uVar16 = DAT_3fcc3588;
        uVar18 = DAT_3fcc3598;
      }
      else {
        piVar12 = &DAT_3fcc3570;
        iVar6 = 0x53;
        while( true ) {
          *piVar12 = 0;
          piVar12 = piVar12 + 1;
          if (iVar6 == 0 || (bool)((byte)(uVar22 >> 4) & 1)) break;
          iVar6 = iVar6 + -1;
        }
        frame.uStack_70 = 0;
        DAT_3fcc3540 = frame.uStack_38;
        frame.iStack_6c = 0;
        frame.iStack_7c = 0;
        frame.iStack_78 = 0;
        uVar18 = 0;
        iVar6 = 0;
        uVar16 = 0;
        frame.iStack_74 = 0;
      }
      memw();
      uVar17 = 400000;
      if (DAT_3fcc353d != '\0') {
        uVar17 = 500000;
      }
      uVar15 = (frame.local_48 - uVar3) + uVar17;
      uVar9 = (frame.iStack_34 + 1) - frame.uStack_38;
      uVar22 = uVar22 & 0xffffcfff;
      uVar24 = __moddi3(uVar15,((frame.iStack_44 - (uVar7 + (uVar3 < frame.uStack_56))) -
                               (uint)(frame.local_48 < uVar3)) + (uint)(uVar15 < uVar17),1000000,0);
      iVar8 = (int)(uVar24 >> 0x20);
      uVar7 = (uint)uVar24;
      if ((longlong)uVar24 < -0x100000000) {
LAB_42033944:
        iVar10 = 1000000;
LAB_4203395d:
        uVar24 = CONCAT44((uint)(uVar7 + iVar10 < uVar7) + iVar8,uVar7 + iVar10);
      }
      else if (iVar8 == -1) {
        if (uVar7 < 0xfff85ee0) goto LAB_42033944;
      }
      else if (499999 < (longlong)uVar24) {
        iVar10 = -1000000;
        iVar8 = iVar8 + -1;
        goto LAB_4203395d;
      }
      uVar7 = (uint)(uVar24 >> 0x20);
      frame.uStack_90 = (uint)uVar24;
      frame.uStack_88 = 0;
      iVar8 = 50000000;
      if (uVar16 != 0 || frame.iStack_74 != 0) {
        frame.uStack_88 = (iVar21 - frame.iStack_74) - (uint)(uVar14 < uVar16);
        iVar8 = uVar14 - uVar16;
        iVar10 = frame.uStack_88 + -1;
        if (iVar8 != 0) {
          iVar10 = frame.uStack_88;
        }
        if ((iVar10 != 0) || (199999999 < iVar8 - 1U)) {
          iVar8 = 50000000;
          frame.uStack_88 = 0;
        }
      }
      DAT_3fcc3588 = uVar14;
      DAT_3fcc358c = iVar21;
      if (uVar18 != 0 || iVar6 != 0) {
        iVar10 = (iVar21 - iVar6) - (uint)(uVar14 < uVar18);
        uVar3 = uVar14 - uVar18;
        if ((0 < iVar10) || ((iVar10 == 0 && (1000000000 < uVar3)))) {
          DAT_3fcc35b9 = 0;
        }
        if ((iVar6 < iVar21) || ((iVar21 == iVar6 && (uVar18 < uVar14)))) {
          uVar16 = DAT_3fcc35a0 + uVar9 * uVar3;
          DAT_3fcc35a4 = DAT_3fcc35a4 +
                         ((int)uVar9 >> 0x1f) * uVar3 + iVar10 * uVar9 +
                         (int)((ulonglong)uVar9 * (ulonglong)uVar3 >> 0x20) +
                         (uint)(uVar16 < DAT_3fcc35a0);
          DAT_3fcc35a0 = uVar16;
        }
      }
      DAT_3fcc35a8 = frame.uStack_90;
      DAT_3fcc3598 = uVar14;
      DAT_3fcc359c = iVar21;
      DAT_3fcc35b8 = '\0';
      DAT_3fcc35ac = uVar7;
      if (((int)(uVar24 + 50000 >> 0x20) == 0) && ((uint)(uVar24 + 50000) < 0x186a1)) {
        uVar3 = (uint)DAT_3fcc35b9;
        if (uVar3 == 0) {
LAB_42033a58:
          uVar16 = uVar3 + 1 & 0xff;
          iVar6 = uVar16 - 1;
LAB_42033a80:
          DAT_3fcc35b9 = (byte)uVar16;
          puVar13 = &DAT_3fcc35c0 + uVar3 * 8;
          iVar10 = 7;
          while( true ) {
            *puVar13 = 0;
            puVar13 = puVar13 + 1;
            if (iVar10 == 0 || (bool)((byte)(uVar22 >> 4) & 1)) break;
            iVar10 = iVar10 + -1;
          }
          iVar20 = iVar6 * 0x20;
          (&DAT_3fcc35c0)[uVar3 * 8] = uVar14;
          (&DAT_3fcc35c4)[uVar3 * 8] = iVar21;
          iVar10 = (iVar21 - (&DAT_3fcc35c4)[iVar6 * 8]) -
                   (uint)(uVar14 < (uint)(&DAT_3fcc35c0)[iVar6 * 8]);
          uVar16 = uVar14 - (&DAT_3fcc35c0)[iVar6 * 8];
        }
        else {
          iVar6 = uVar3 - 1;
          iVar20 = iVar6 * 0x20;
          iVar10 = (iVar21 - (&DAT_3fcc35c4)[iVar6 * 8]) -
                   (uint)(uVar14 < (uint)(&DAT_3fcc35c0)[iVar6 * 8]);
          uVar16 = uVar14 - (&DAT_3fcc35c0)[iVar6 * 8];
          if ((0 < iVar10) || ((iVar10 == 0 && (1999999999 < uVar16)))) {
            if (uVar3 != 8) goto LAB_42033a58;
            uVar22 = uVar22 & 0xffffcfff;
            memmove(&DAT_3fcc35c0,&DAT_3fcc35e0,0xe0);
            uVar3 = 7;
            iVar6 = 7;
            uVar16 = 8;
            goto LAB_42033a80;
          }
        }
        iVar21 = DAT_3fcc35a4;
        uVar3 = *(uint *)((int)&DAT_3fcc35c8 + iVar20);
        uVar16 = uVar3 + uVar16;
        *(uint *)((int)&DAT_3fcc35c8 + iVar20) = uVar16;
        uVar22 = DAT_3fcc35a0;
        iVar6 = iVar6 + 3;
        *(uint *)((int)&DAT_3fcc35cc + iVar20) =
             *(int *)((int)&DAT_3fcc35cc + iVar20) + iVar10 + (uint)(uVar16 < uVar3);
        lVar25 = __divdi3(uVar22,iVar21,uVar2,0);
        *(ulonglong *)(&DAT_3fcc3570 + iVar6 * 8) =
             (uVar24 - lVar25) + *(longlong *)(&DAT_3fcc3570 + iVar6 * 8);
        (&DAT_3fcc3578)[iVar6 * 8] = (&DAT_3fcc3578)[iVar6 * 8] + 1;
      }
      else {
        DAT_3fcc35b9 = 0;
      }
      lVar25 = CONCAT44(DAT_3fcc3574,DAT_3fcc3570);
      uVar16 = frame.uStack_90 * 0x11;
      uVar18 = uVar7 * 0x11 + (int)((uVar24 & 0xffffffff) * 0x11 >> 0x20);
      uVar22 = ((frame.uStack_90 * 0x110 >> 4) + ((uint)(CONCAT44(uVar18,uVar16) >> 0x1c) & 0xfffffff) +
                (uVar18 >> 0x18) + ((int)uVar18 >> 0x1f & 3U)) % 5 +
               ((int)uVar18 >> 0x1f & 0xfffffffcU);
      uVar3 = uVar16 - uVar22;
      uVar14 = uVar3 * -0x33333333 + frame.iStack_7c;
      iVar21 = ((uVar18 - ((int)uVar22 >> 0x1f)) - (uint)(uVar16 < uVar22)) * -0x33333333 +
               uVar3 * -0x33333334 + (int)((ulonglong)uVar3 * 0xcccccccd >> 0x20) + frame.iStack_78 +
               (uint)(uVar14 < uVar3 * -0x33333333);
      uVar22 = (int)uVar7 >> 0x1f;
      if ((((iVar21 < 1) && ((iVar21 != 0 || (uVar14 < 400000)))) ||
          (-1 < (int)((uVar22 - uVar7) - (uint)(uVar22 < frame.uStack_90)))) &&
         (((-2 < iVar21 && ((iVar21 != -1 || (0xfff9e580 < uVar14)))) ||
          (lVar25 = CONCAT44(DAT_3fcc3574,DAT_3fcc3570), -1 < (longlong)uVar24)))) {
        lVar25 = __divdi3(iVar8,frame.uStack_88,1000,0);
        lVar25 = lVar25 * uVar24 * 0x24;
        lVar25 = __divdi3((int)lVar25,(int)((ulonglong)lVar25 >> 0x20),10000000,0);
        lVar25 = lVar25 + CONCAT44(frame.iStack_78,frame.iStack_7c);
        if (lVar25 < 0x100000000) {
          if ((int)((ulonglong)lVar25 >> 0x20) == 0) {
            if (350000 < (uint)lVar25) goto LAB_420342fc;
          }
          else if (lVar25 < -350000) {
            lVar25 = -350000;
          }
        }
        else {
LAB_420342fc:
          lVar25 = 350000;
        }
      }
      DAT_3fcc3574 = (int)((ulonglong)lVar25 >> 0x20);
      DAT_3fcc3570 = (int)lVar25;
      if ((iVar21 < -1) || ((iVar21 == -1 && (uVar14 < 0xfff9e580)))) {
        uVar14 = 0xfff9e580;
        iVar21 = 1;
LAB_42033c6a:
        iVar21 = iVar21 + -1;
      }
      else {
        if ((0 < iVar21) || ((iVar21 == 0 && (400000 < uVar14)))) {
          uVar14 = 400000;
          iVar21 = 0;
          goto LAB_42033c6a;
        }
        iVar21 = -iVar21;
        if (uVar14 != 0) goto LAB_42033c6a;
      }
      uVar3 = -uVar14 * uVar2;
      frame.uStack_70 = uVar3 + frame.uStack_70;
      iVar21 = iVar21 * uVar2 + (int)((ulonglong)-uVar14 * (ulonglong)uVar2 >> 0x20) + frame.iStack_6c +
               (uint)(frame.uStack_70 < uVar3);
      lVar25 = __divdi3(frame.uStack_70,iVar21,1000000000,0);
      lVar26 = __divdi3(uVar2,0,0x9c4);
      uVar3 = (uint)lVar26;
      if (iVar21 < 0) {
        if (lVar25 * 1000000000 != CONCAT44(iVar21,frame.uStack_70)) {
          lVar25 = lVar25 + -1;
        }
LAB_42033cf9:
        frame.uStack_88 = (uint)lVar25;
        iVar6 = -(int)((ulonglong)lVar26 >> 0x20);
        if (uVar3 != 0) {
          iVar6 = iVar6 + -1;
        }
        uVar3 = -uVar3;
        if (CONCAT44(iVar6,uVar3) < lVar25) {
          uVar3 = frame.uStack_88;
        }
      }
      else if (lVar25 <= lVar26) goto LAB_42033cf9;
      frame.iStack_94 = (int)((ulonglong)lVar25 >> 0x20);
      frame.uStack_88 = (uint)lVar25;
      if (12000 < uVar2) {
        uVar4 = 5;
      }
      DAT_3fcc3580 = uVar9 + uVar4;
      if ((int)uVar3 <= (int)DAT_3fcc3580) {
        iVar6 = uVar9 - uVar4;
        DAT_3fcc3580 = (iVar6 < (int)uVar3) * uVar3 + (uint)(iVar6 >= (int)uVar3) * iVar6;
      }
      DAT_3fcc3578 = 0;
      DAT_3fcc357c = 0;
      if (DAT_3fcc3580 == frame.uStack_88) {
        DAT_3fcc3578 = DAT_3fcc3580 * -1000000000 + frame.uStack_70;
        DAT_3fcc357c = (frame.iStack_94 * -1000000000 - DAT_3fcc3580) +
                       (int)((ulonglong)DAT_3fcc3580 * 0xc4653600 >> 0x20) + iVar21 +
                       (uint)(DAT_3fcc3578 < DAT_3fcc3580 * -1000000000);
      }
      uVar3 = (uint)((uVar22 ^ frame.uStack_90) < uVar22);
      uVar4 = (uVar22 ^ uVar7) - uVar22;
      uVar22 = (uVar22 ^ frame.uStack_90) - uVar22;
      if (((int)(uVar4 - uVar3) < 1) && ((uVar4 != uVar3 || (uVar22 < 0x2711)))) {
        if ((DAT_3fcc3590 == 0xffff) || (DAT_3fcc3590 = DAT_3fcc3590 + 1, 0x13 < DAT_3fcc3590)) {
          DAT_3fcc3592 = 1;
        }
      }
      else {
        DAT_3fcc3590 = 0;
        if ((0 < (int)(uVar4 - uVar3)) || ((uVar4 == uVar3 && (50000 < uVar22)))) {
          DAT_3fcc3592 = 0;
        }
      }
      memw();
      if (DAT_3fca6118 != '\0') {
        fw_host_apply_frame_interval_adjustment__gh_args1(uVar2);
      }
      DAT_3fcc3560 = uVar5;
      DAT_3fcc3564 = iVar19;
      DAT_3fcc3568 = uVar5;
      DAT_3fcc356c = iVar19;
      fw_xPortEnterCriticalTimeout(&DAT_3fca611c,0xffffffff);
      DAT_3fcc3550 = frame.uStack_90;
      DAT_3fcc3548 = uVar5;
      DAT_3fcc354c = iVar19;
      DAT_3fcc3554 = uVar7;
      fw_vPortExitCritical(&DAT_3fca611c);
      uVar1 = CONCAT44(DAT_3fcc3564,DAT_3fcc3560);
    }
  }
LAB_420342e8:
  DAT_3fcc3564 = (int)((ulonglong)uVar1 >> 0x20);
  DAT_3fcc3560 = (uint)uVar1;
  fw_xQueueGenericSend__gh_args3(DAT_3fcc36c0,0,0);
LAB_42034308:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420344f4. 1 conflicting call view(s).
 * SHA-256 3cca46a82c8aa5e8c76b52136584e9fa38c1a700e687d6d2bb8d47c3bde839d0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420344f4 FUN_420344f4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_host_set_exact_polling_state(char param_1)
{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  uVar5 = 0;
  if (DAT_3fcc36c0 == 0) {
    memw();
    memw();
    if (param_1 == '\x01') {
      DAT_3fca6118 = param_1;
      return;
    }
    if (DAT_3fca6118 == '\0') {
      DAT_3fca6118 = param_1;
      return;
    }
  }
  else {
    uVar5 = 0;
    fw_xQueueSemaphoreTake(DAT_3fcc36c0,0xffffffff);
    memw();
    memw();
    iVar3 = DAT_3fcc36c0;
    cVar1 = param_1;
    if ((param_1 == '\x01') || (cVar1 = param_1, DAT_3fca6118 == '\0')) goto LAB_4203456a;
  }
  iVar3 = DAT_3fcc36c0;
  puVar2 = &DAT_3fcc3570;
  iVar4 = 0x53;
  DAT_3fca6118 = param_1;
  while( true ) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    if (iVar4 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) break;
    iVar4 = iVar4 + -1;
  }
  DAT_3fcc3568 = 0;
  DAT_3fcc356c = 0;
  DAT_3fcc3560 = 0;
  DAT_3fcc3564 = 0;
  cVar1 = DAT_3fca6118;
LAB_4203456a:
  DAT_3fca6118 = cVar1;
  if (iVar3 != 0) {
    fw_xQueueGenericSend__gh_args3(iVar3,0,0);
  }
  return;
}

/* Native entry 0x42034790. 1 conflicting call view(s).
 * SHA-256 044810b361aab59552c7eab619cdeb61dfc1dd0828dcd5aaf318bd0a00ac686a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42034790 FUN_42034790 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_ordered_request_enqueue(int param_1, uint param_2, uint param_3, undefined2 param_4, undefined2 param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      uint uStack_48;
      byte pad_1_uStack_30[20];
      uint uStack_30;
      uint uStack_2c;
      undefined2 uStack_28;
      undefined2 uStack_26;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  undefined4 uVar9;
  uint uVar10;
  ushort uVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;

  memw();
  uVar11 = (ushort)param_1 | (ushort)(param_2 << 8);
  memw();
  frame.local_24 = DAT_3fcb3174;
  uVar14 = 0;
  fw_xPortEnterCriticalTimeout(&DAT_3fca60b0,0xffffffff);
  uVar6 = (uint)DAT_3fcb49b0;
  uVar5 = (uint)DAT_3fcb49b1;
  if (param_1 == 0xfc) {
    if (uVar6 == 0) {
      bVar8 = 1;
      goto LAB_420349e1;
    }
    iVar12 = ((uVar5 + uVar6) - 1 & 0x1f) * 0xc;
    if ((((&DAT_3fcb49b8)[iVar12] == -4) && ((byte)(&DAT_3fcb49b9)[iVar12] == param_2)) &&
       ((byte)(&DAT_3fcb49ba)[iVar12] == param_3)) {
      fw_vPortExitCritical(&DAT_3fca60b0);
      goto LAB_42034a94;
    }
  }
  uVar3 = 0;
  bVar8 = DAT_3fcb49b0 + 1;
  if (uVar6 == 0x20) {
    iVar12 = 0x20;
LAB_42034825:
    uVar6 = uVar3 + uVar5;
    if ((&DAT_3fcb49b8)[(uVar6 & 0x1f) * 0xc] != -4) goto LAB_4203487e;
    if (uVar3 != 0x1f) {
      iVar12 = (uVar5 + uVar3 + (-(uVar3 - 0x1e) & 0xff)) - uVar6;
      while( true ) {
        iVar1 = (uVar6 + 1 & 0x1f) * 0xc;
        iVar2 = (uVar6 & 0x1f) * 0xc;
        uVar13 = *(undefined4 *)(&DAT_3fcb49b8 + iVar1);
        *(undefined4 *)(&DAT_3fcb49b4 + iVar2) = *(undefined4 *)(&DAT_3fcb49b4 + iVar1);
        uVar9 = *(undefined4 *)(&DAT_3fcb49bc + iVar1);
        *(undefined4 *)(&DAT_3fcb49b8 + iVar2) = uVar13;
        *(undefined4 *)(&DAT_3fcb49bc + iVar2) = uVar9;
        if (iVar12 == 0 || (bool)((byte)(uVar14 >> 4) & 1)) break;
        iVar12 = iVar12 + -1;
        uVar6 = uVar6 + 1;
      }
    }
    bVar8 = 0x20;
    uVar6 = 0x1f;
  }
  goto LAB_420349e1;
LAB_4203487e:
  uVar6 = uVar3 + 1;
  uVar3 = uVar6 & 0xff;
  iVar12 = iVar12 + -1;
  if (iVar12 == 0) goto code_r0x42034888;
  goto LAB_42034825;
LAB_420348c3:
  uVar14 = uVar14 & 0xffffcfff;
  iVar12 = fw_sub_4203d96c(&frame.uStack_30,&DAT_3fcb49b4 + (frame.uStack_48 + uVar5 & 0x1f) * 0xc);
  uVar7 = frame.uStack_48 + 1;
  uVar10 = uVar7 & 0xff;
  bVar8 = (byte)uVar6;
  if (uVar10 == 0x20) goto LAB_4203491a;
  uVar4 = uVar10;
  do {
    if (iVar12 != 0) goto LAB_42034942;
    uVar14 = uVar14 & 0xffffcfff;
    iVar12 = fw_sub_4203d96c(&DAT_3fcb49b4 + (uVar4 + uVar5 & 0x1f) * 0xc,
                          &DAT_3fcb49b4 + (frame.uStack_48 + uVar5 & 0x1f) * 0xc);
    uVar4 = uVar4 + 1 & 0xff;
  } while (uVar4 != 0x20);
  if (iVar12 != 0) {
LAB_42034942:
    uVar6 = frame.uStack_48;
    goto LAB_4203499c;
  }
  frame.uStack_48 = uVar10;
  goto LAB_420348c3;
LAB_4203491a:
  if (iVar12 == 0) {
    iVar12 = (-(uVar3 - 0x1f) & 0xff) + 1;
    do {
      frame.uStack_48 = uVar3;
      if ((&DAT_3fcb49b8)[(uVar3 + uVar5 & 0x1f) * 0xc] == -8) goto LAB_42034a5b;
      uVar3 = uVar3 + 1 & 0xff;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
    uVar6 = 0x1f;
    iVar12 = 0x1f;
    do {
      frame.uStack_48 = uVar6;
      if ((&DAT_3fcb49b8)[(uVar6 + uVar5 & 0x1f) * 0xc] != -2) goto LAB_42034a5b;
      uVar6 = uVar6 - 1 & 0xff;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
    frame.uStack_48 = 0;
    uVar7 = 1;
    goto LAB_4203499c;
  }
  goto LAB_4203494e;
LAB_42034a5b:
  uVar7 = frame.uStack_48 + 1;
  uVar6 = frame.uStack_48;
  if (frame.uStack_48 != 0x1f) {
LAB_4203499c:
    iVar12 = (((-(uVar6 - 0x1e) & 0xff) + uVar6) - uVar7) + 1;
    while( true ) {
      uVar6 = uVar7;
      iVar1 = (frame.uStack_48 + uVar5 + 1 & 0x1f) * 0xc;
      iVar2 = ((uVar5 - 1) + uVar6 & 0x1f) * 0xc;
      uVar13 = *(undefined4 *)(&DAT_3fcb49b8 + iVar1);
      *(undefined4 *)(&DAT_3fcb49b4 + iVar2) = *(undefined4 *)(&DAT_3fcb49b4 + iVar1);
      uVar9 = *(undefined4 *)(&DAT_3fcb49bc + iVar1);
      *(undefined4 *)(&DAT_3fcb49b8 + iVar2) = uVar13;
      *(undefined4 *)(&DAT_3fcb49bc + iVar2) = uVar9;
      if (iVar12 == 0 || (bool)((byte)(uVar14 >> 4) & 1)) break;
      iVar12 = iVar12 + -1;
      uVar7 = uVar6 + 1;
      frame.uStack_48 = uVar6;
    }
  }
LAB_4203494e:
  uVar6 = 0x1f;
  goto LAB_420349e1;
code_r0x42034888:
  if (param_1 == 0xff) {
    bVar8 = 1;
    uVar6 = 0;
  }
  else {
    uVar3 = 0x1f;
    iVar12 = 0x1e;
    while ((&DAT_3fcb49b8)[(uVar3 + uVar5 & 0x1f) * 0xc] != -1) {
      uVar3 = uVar3 - 1 & 0xff;
      if (iVar12 == 0 || (bool)((byte)(uVar14 >> 4) & 1)) {
        frame.uStack_2c = (uint)CONCAT12((char)param_3,uVar11);
        frame.uStack_28 = (undefined2)uVar3;
        frame.uStack_48 = 0;
        frame.uStack_30 = uVar3;
        frame.uStack_26 = param_5;
        goto LAB_420348c3;
      }
      iVar12 = iVar12 + -1;
    }
    uVar6 = -(uVar3 - 0x20);
    bVar8 = -((char)uVar3 + -0x21);
  }
  uVar5 = uVar3 + uVar5 & 0x1f;
  DAT_3fcb49b1 = (byte)uVar5;
LAB_420349e1:
  uVar14 = uVar5 + uVar6 & 0x1f;
  memw();
  iVar12 = uVar14 * 0xc;
  *(int *)(&DAT_3fcb49b4 + iVar12) = DAT_3fcb49ac;
  memw();
  DAT_3fcb49b0 = bVar8;
  *(ushort *)(&DAT_3fcb49b8 + uVar14 * 0xc) = uVar11;
  DAT_3fcb49ac = DAT_3fcb49ac + 1;
  (&DAT_3fcb49ba)[iVar12] = (char)param_3;
  memw();
  *(undefined2 *)(&DAT_3fcb49bc + iVar12) = param_4;
  *(undefined2 *)(&DAT_3fcb49be + iVar12) = param_5;
  if (param_1 == 0xff) {
    DAT_3fcb497c = DAT_3fcb497c + 1;
  }
  fw_vPortExitCritical(&DAT_3fca60b0);
  if (DAT_3fcb49a4 != 0) {
    fw_xTaskGenericNotify__gh_args4(DAT_3fcb49a4,0,0,2);
  }
LAB_42034a94:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4203cb70. 1 conflicting call view(s).
 * SHA-256 d6928c252ffeceec4d504b78fb26da2a7796a3f9019bfe69343ff7ff95943585 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203cb70 FUN_4203cb70 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_clone_publish_request(char param_1)
{
  int iVar1;
  int iVar2;

  iVar1 = DAT_3fcbb8e4;
  memw();
  if (DAT_3fcb499c != 2) {
    if (((param_1 == '\0') || (memw(), DAT_3fcb499c != 1)) || (memw(), DAT_3fcb4b3c == 0)) {
      memw();
      memw();
      if ((DAT_3fcbb8e4 != 0) && (iVar2 = fw_xQueueSemaphoreTake(DAT_3fcbb8e4,0), iVar2 == 1)) {
        memw();
        if ((DAT_3fcb4b3c != 0) && (DAT_3fcbb88e != '\0')) {
          memw();
          if (DAT_3fcbb8ea == '\0') {
            fw_host_send_clone_snapshot();
          }
          else {
            memw();
            DAT_3fcbb8e9 = 1;
          }
        }
        fw_xQueueGenericSend__gh_args3(iVar1,0,0);
      }
    }
    else {
      memw();
      if (DAT_3fcbb8ea == '\0') {
        fw_ordered_request_enqueue(0xf7,0,0,0xffffffff,0);
      }
    }
  }
  return;
}

/* Native entry 0x4203d0d0. 0 conflicting call view(s).
 * SHA-256 069f98fc0b629b5de5106012b1de2327f92dfc750697a5a0cf022ddbb8b790d3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d0d0 FUN_4203d0d0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_ordered_interface_request(undefined1 *param_1, ushort param_2)
{
  undefined1 uVar1;

  if (2 < param_2) {
    uVar1 = *param_1;
    memw();
    fw_host_mark_interface(uVar1,DAT_3fcb49ac);
    fw_ordered_request_enqueue(0xfd,*param_1,param_1[1],param_1[2],0);
  }
  return;
}

/* Native entry 0x4203d0fc. 2 conflicting call view(s).
 * SHA-256 135dcc70817daacba10868f701ff89a314ee74c2e4a8cb26d45f420f71a1c944 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d0fc FUN_4203d0fc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_ordered_configuration_request(byte *param_1, short param_2)
{
  byte bVar1;
  uint uVar2;

  if ((param_2 != 0) && ((bVar1 = *param_1, bVar1 < 0xf7 || (bVar1 == 0xfa)))) {
    if (param_2 == 1) {
      uVar2 = 0xffffffff;
    }
    else {
      if ((param_1[1] & 1) != 0) {
        if (bVar1 == 0xfa) {
          return;
        }
        fw_xPortEnterCriticalTimeout(&DAT_3fca60b0,0xffffffff);
        DAT_3fcb4984 = *param_1 + 1;
        DAT_3fcb4980 = DAT_3fcb497c;
        fw_vPortExitCritical(&DAT_3fca60b0);
        if (DAT_3fcb49a4 == 0) {
          return;
        }
        fw_xTaskGenericNotify__gh_args4(DAT_3fcb49a4,0,0,2);
        return;
      }
      uVar2 = 0xffffffff;
      if (param_2 != 2) {
        uVar2 = (uint)param_1[2];
      }
    }
    fw_ordered_request_enqueue__gh_args4(bVar1,0,0,uVar2);
  }
  return;
}

/* Native entry 0x4203d194. 1 conflicting call view(s).
 * SHA-256 ebc9a8a89b0242823764168eb2d3bba9e9309335e2d172f60bb4de3cb0b4b124 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d194 FUN_4203d194 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_ordered_generation_marker(void)
{
  fw_ordered_request_enqueue__gh_args4(0xff,0,0,0xffffffff);
  return;
}

/* Native entry 0x4203d1ac. 0 conflicting call view(s).
 * SHA-256 1faa140099bf7dc2c0abf268aa76890349b715a62125f9cae51aa4a8c563b31e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d1ac FUN_4203d1ac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_ordered_power_request(char *param_1, ushort param_2)
{
  if (1 < param_2) {
    DAT_3fcb4975 = *param_1 != '\0';
    fw_ordered_request_enqueue(0xfc,DAT_3fcb4975,param_1[1] != '\0',0xffffffff,0);
  }
  return;
}

/* Native entry 0x4203d1dc. 1 conflicting call view(s).
 * SHA-256 e05b3d5293205cdf4f779188db5ad2cd6d2271bf9dd456776ec279c00e9107a3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d1dc FUN_4203d1dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_ordered_remote_wakeup_request(char *param_1, short param_2)
{
  if (param_2 != 0) {
    fw_ordered_request_enqueue__gh_args4(0xfb,0,*param_1 != '\0',0xffffffff);
  }
  return;
}

/* Native entry 0x4203d1fc. 0 conflicting call view(s).
 * SHA-256 76b699a8a5898d64ebd7935edc6a42215cbf86675b4c7ceb11119741e6602aad */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d1fc FUN_4203d1fc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_ordered_request_4d(undefined1 *param_1, ushort param_2)
{
  if ((4 < param_2) && ((byte)(param_1[1] - 10) < 2)) {
    fw_ordered_request_enqueue(0xf9,*param_1,param_1[1],param_1[4],*(undefined2 *)(param_1 + 2));
  }
  return;
}

/* Native entry 0x4203d22c. 0 conflicting call view(s).
 * SHA-256 835e07e74207ad218302475e78d95b4bc96f616410621cc2353543bc125d7ab5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d22c FUN_4203d22c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_ordered_request_50(char *param_1, ushort param_2)
{
  char cVar1;
  byte bVar2;
  uint uVar3;

  if (2 < param_2) {
    uVar3 = 0xffffffff;
    if (param_2 != 3) {
      uVar3 = (uint)(byte)param_1[3];
    }
    cVar1 = *param_1;
    if (cVar1 == '\0') {
      bVar2 = param_1[1];
      if ((bVar2 < 0xf7) || (bVar2 == 0xfa)) {
        fw_ordered_request_enqueue(bVar2,0,0,uVar3,0x8000);
      }
    }
    else if (cVar1 == '\x01') {
      cVar1 = param_1[1];
      memw();
      fw_host_mark_interface(cVar1,DAT_3fcb49ac);
      fw_ordered_request_enqueue(0xfd,param_1[1],param_1[2],uVar3,0x8000);
    }
    else if (cVar1 == '\x02') {
      fw_ordered_request_enqueue(0xfb,0,param_1[2] != '\0',uVar3,0x8000);
    }
    else if (cVar1 == '\x03') {
      fw_ordered_request_enqueue(0xfe,param_1[1],param_1[2] != '\0',uVar3,0x8000);
    }
  }
  return;
}

/* Native entry 0x4203d2d8. 0 conflicting call view(s).
 * SHA-256 eecb747c09fe04a4df995bb2ada89e3ecafd51bb2496ffd58b1765dd9fa80aec */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d2d8 FUN_4203d2d8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_ordered_request_4e(byte *param_1, ushort param_2)
{
  if ((3 < param_2) && (*param_1 < 4)) {
    fw_ordered_request_enqueue(0xf8,param_1[1],*param_1,0xffffffff,*(undefined2 *)(param_1 + 2));
  }
  return;
}

/* Native entry 0x4203d300. 0 conflicting call view(s).
 * SHA-256 e3a9a0904127e3780f74efbbc98e3f28c0151ea5ddfe7427a4a8069dd39c404f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d300 FUN_4203d300 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_ordered_endpoint_halt_request(undefined1 *param_1, ushort param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_26[2];
      undefined2 local_26;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  if (2 < param_2) {
    fw_xPortEnterCriticalTimeout(&DAT_3fca60b0,0xffffffff);
    uVar2 = DAT_3fcb49b2;
    uVar5 = (ushort)(byte)param_1[2];
    if (DAT_3fca60ba == uVar5) {
LAB_4203d3c0:
      fw_vPortExitCritical(&DAT_3fca60b0);
    }
    else {
      uVar3 = (uint)DAT_3fcb49b1;
      uVar4 = uVar3 + DAT_3fcb49b0;
      for (; (uVar4 & 0xff) != uVar3; uVar3 = uVar3 + 1 & 0xff) {
        iVar1 = (uVar3 & 0x1f) * 0xc;
        if (((&DAT_3fcb49b8)[iVar1] == -2) && (uVar5 == *(ushort *)(&DAT_3fcb49bc + iVar1)))
        goto LAB_4203d3c0;
      }
      if (uVar5 == DAT_3fca60b8) {
        fw_vPortExitCritical(&DAT_3fca60b0);
        frame.local_26 = CONCAT11(uVar2,param_1[2]);
        fw_link_send_wait100(0x44,0,&frame.local_26,2);
      }
      else {
        fw_vPortExitCritical(&DAT_3fca60b0);
        fw_ordered_request_enqueue(0xfe,*param_1,param_1[1],param_1[2],0);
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

/* Native entry 0x4203d5c4. 0 conflicting call view(s).
 * SHA-256 82bf0fffc8cf18a4bd7ce6e8fed9f010730c2ce6b3a398693c7f1bc13cf8c3de */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d5c4 FUN_4203d5c4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_host_accept_status_54(undefined2 *param_1, ushort param_2)
{
  char cVar1;
  undefined2 uVar2;
  undefined2 uVar3;

  if (4 < param_2) {
    uVar2 = *param_1;
    uVar3 = param_1[1];
    memw();
    memw();
    if (DAT_3fcb48f8 == CONCAT22(uVar2,uVar3)) {
      cVar1 = *(char *)(param_1 + 2);
      memw();
      DAT_3fcb48f4 = 1;
      if (cVar1 != '\0') {
        DAT_3fcb48f4 = 2;
      }
      memw();
    }
  }
  return;
}

