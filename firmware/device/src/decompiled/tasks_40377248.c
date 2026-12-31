/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40377248. 0 conflicting call view(s).
 * SHA-256 2e54cda89cef5ec95f54c7c2e5496a9a15f0b7131f74e204b79be94ebac0a012 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377248 FUN_40377248 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 * fw_report_slot_context(uint param_1)
{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)0x0;
  if ((param_1 < 6) && ((uint)(int)(char)(&DAT_3fcb84f8)[param_1] < 6)) {
    puVar1 = &DAT_3fcd1c90 + (char)(&DAT_3fcb84f8)[param_1] * 0x108;
  }
  return puVar1;
}

/* Native entry 0x403774cc. 0 conflicting call view(s).
 * SHA-256 f9e90f36c95ccc9cd142db074d5323a0334c540acf6db102a11961dc76e90436 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403774cc FUN_403774cc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_report_resolve_endpoint(uint param_1)
{
  byte bVar1;
  int iVar2;
  byte *pbVar3;

  if (((char)param_1 < '\0') && (((uint)DAT_3fcd1c8c & 1U << (sbyte)(param_1 & 0xf)) != 0)) {
    bVar1 = (&DAT_3fcd08f8)[param_1 & 0xf];
    param_1 = 0x80;
    if (((bVar1 < 6) && ((char)bVar1 < DAT_3fcd0ce4)) &&
       (param_1 = (uint)(byte)(&DAT_3fcd0cba)[(char)bVar1], (byte)(&DAT_3fcd0cba)[(char)bVar1] == 0)
       ) {
      param_1 = 0x80;
    }
  }
  else {
    for (iVar2 = 0; (iVar2 != 6 && (iVar2 < DAT_3fcd0ce4)); iVar2 = iVar2 + 1) {
      if ((byte)(&DAT_3fcd0cba)[iVar2] == param_1) {
        return param_1;
      }
    }
    pbVar3 = &DAT_3fcd0040;
    for (iVar2 = 0; (iVar2 != 0xc && (iVar2 < DAT_3fcd00b8)); iVar2 = iVar2 + 1) {
      if (*pbVar3 == param_1) {
        return param_1;
      }
      pbVar3 = pbVar3 + 10;
    }
    if ((char)param_1 < '\0') {
      memw();
      bVar1 = (&DAT_3fcb84b4)[param_1 & 0xf];
      if ((((char)bVar1 < DAT_3fcd0ce4) && (bVar1 < 6)) && ((byte)(&DAT_3fcd0cba)[(char)bVar1] != 0)
         ) {
        param_1 = (uint)(byte)(&DAT_3fcd0cba)[(char)bVar1];
      }
    }
  }
  return param_1;
}

/* Native entry 0x403778e0. 0 conflicting call view(s).
 * SHA-256 15d82d0a454c74332c1f20a6c2dbc4b93b7cc21aec7f6fdcd53e67aabc950335 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403778e0 FUN_403778e0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_report_find_idle_slot(undefined4 param_1)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  uVar1 = fw_report_resolve_endpoint(param_1);
  iVar2 = 0;
  while( true ) {
    if (iVar2 == 6) {
      return -1;
    }
    if (DAT_3fcd0ce4 <= iVar2) {
      return -1;
    }
    if ((byte)(&DAT_3fcd0cba)[iVar2] == uVar1) break;
    iVar2 = iVar2 + 1;
  }
  iVar3 = fw_report_slot_context(iVar2);
  if (((((iVar3 != 0) && (memw(), *(char *)(iVar3 + 0x50) == '\0')) &&
       ((DAT_3fcb766c == '\0' || (DAT_3fcb7668 != iVar2)))) &&
      ((((&DAT_3fccf8e2)[iVar2 * 0x130] == '\0' && ((&DAT_3fccf926)[iVar2 * 0x130] == '\0')) &&
       (DAT_3fcb7ad8 != iVar2)))) && (DAT_3fcb7f48 != iVar2)) {
    iVar3 = 0;
    piVar4 = &DAT_3fccdca0;
    while( true ) {
      if (iVar3 == 6) {
        return iVar2;
      }
      if (DAT_3fccdc9c <= iVar3) {
        return iVar2;
      }
      if (*piVar4 == iVar2) break;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 0x104;
    }
  }
  return -1;
}

/* Native entry 0x4037848c. 0 conflicting call view(s).
 * SHA-256 cdf2dfae739a38c7cd6c63897ea12c557983f027d169fddc04425ac2c0b4d349 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037848c FUN_4037848c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_device_service_reset_generation(uint param_1)
{
  memw();
  if (DAT_3fcd0290 < param_1) {
    fw_sub_4037839c(param_1,0);
  }
  return;
}

/* Native entry 0x4037894c. 1 conflicting call view(s).
 * SHA-256 ced5befe33f12727fd5749528871ed9698fbc5263bc7caffb76ed544111c49c0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037894c FUN_4037894c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_device_enqueue_outbound(undefined4 param_1, undefined4 param_2)
{
  int iVar1;

  iVar1 = fw_xQueueGenericSend(DAT_3fcd0ad8,param_1,param_2,0);
  if (iVar1 == 1) {
    fw___atomic_fetch_add_4__gh_args3(&DAT_3fcd0ad4,1,3);
  }
  return iVar1 == 1;
}

/* Native entry 0x40378974. 0 conflicting call view(s).
 * SHA-256 db028cd7bd10ce062af6a8e713eaab2d6094d1897e47b9e0be87240a8c325617 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40378974 FUN_40378974 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_device_notify_txwd(void)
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
      fw_xTaskGenericNotify(DAT_3fcc92b0,0,0x20,1,0);
    }
    else {
      frame.iStack_28 = 0;
      fw_xTaskGenericNotifyFromISR(DAT_3fcc92b0,0,0x20,1,0,&frame.iStack_28);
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

/* Native entry 0x403793c4. 2 conflicting call view(s).
 * SHA-256 3769908b9731d492e3a7149ab01c7e2e8e256be65b609639c5926257a872b852 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403793c4 FUN_403793c4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_device_build_credit_frame(undefined1 *param_1, undefined1 *param_2, uint param_3)
{
  char cVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  char cVar6;
  undefined1 *puVar7;

  *param_1 = 0x40;
  iVar2 = fw___atomic_exchange_1__gh_args3(&DAT_3fcc93b1,0,4);
  cVar4 = iVar2 != 0;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
  fw_esp_timer_get_time();
  uVar5 = 1;
  uVar3 = 1;
  do {
    if ((param_3 & 0xffff) <= uVar3 + 3) break;
    if (((uint)DAT_3fcc9538 & 1U << ((byte)uVar5 & 0x1f)) != 0) {
      cVar1 = fw_endpoint_outstanding_count__gh_args1((uVar5 | 0xffffff80) & 0xff);
      cVar6 = (&DAT_3fcc953a)[uVar5] - cVar1;
      if ((&DAT_3fcc9528)[uVar5] != cVar6) {
        (&DAT_3fcc9528)[uVar5] = cVar6;
        cVar4 = '\x01';
      }
      puVar7 = param_2 + uVar3;
      *puVar7 = (char)(uVar5 | 0xffffff80);
      cVar6 = (&DAT_3fcc953a)[uVar5];
      puVar7[2] = cVar1;
      puVar7[1] = cVar6;
      cVar1 = (&DAT_3fcc9478)[uVar5];
      puVar7[3] = cVar1;
      if (cVar1 != '\0') {
        (&DAT_3fcc9478)[uVar5] = '\0';
        cVar4 = cVar1;
      }
      uVar3 = uVar3 + 4 & 0xffff;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 != 0x10);
  fw_vPortExitCritical(&DAT_3fcb8490);
  *param_2 = (char)((int)(uVar3 - 1) >> 2);
  if (cVar4 == '\0') {
    uVar3 = 0;
  }
  return uVar3;
}

/* Native entry 0x40379514. 0 conflicting call view(s).
 * SHA-256 9fad463adc795056efd3ba4f2648be6fa7aec300e558ecd6a619f37a94204a0d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40379514 FUN_40379514 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_device_try_direct_report(undefined1 param_1, undefined1 *param_2, uint param_3, char param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      int iStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  param_3 = param_3 & 0xffff;
  if ((((param_4 == '\0') && (DAT_3fcc908c != 0)) && ((param_3 - 6 & 0xffff) < 0x5b)) &&
     (iVar3 = fw_spi_flash_cache_enabled(), iVar3 != 0)) {
    bVar1 = fw_sub_40377bcc(param_2,param_3);
    if (((bVar1 ^ 1) == 0) || (iVar2 = fw_sub_4037798c(param_2,param_3), iVar2 != 0)) {
      fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
      iVar2 = fw_sub_403775a8(*param_2);
      if (iVar2 == 0) {
        memw();
        iVar2 = 0;
        if (DAT_3fcc9090 < 0x10) {
          fw_sub_40377fb0(param_1,param_2,param_3,0);
          memw();
          memw();
          uVar4 = (uint)DAT_3fcc9090 + (uint)DAT_3fcc9091 & 0xf;
          iVar2 = uVar4 * 99;
          (&DAT_3fcba798)[iVar2] = param_1;
          (&DAT_3fcba799)[iVar2] = (char)param_3;
          (&DAT_3fcba79a)[iVar2] = bVar1 ^ 1;
          memcpy(&DAT_3fcba79b + uVar4 * 99,param_2,param_3);
          memw();
          DAT_3fcc9090 = DAT_3fcc9090 + 1;
          memw();
          iVar2 = iVar3;
        }
      }
      else {
        iVar2 = 0;
      }
      fw_vPortExitCritical(&DAT_3fcb8490);
      if (iVar2 != 0) {
        frame.iStack_28 = 0;
        fw_vTaskGenericNotifyGiveFromISR(DAT_3fcc908c,0,&frame.iStack_28);
        if (frame.iStack_28 != 0) {
          fw__frxt_setup_switch();
        }
        goto LAB_40379537;
      }
    }
  }
  iVar2 = 0;
LAB_40379537:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x4037a4b8. 2 conflicting call view(s).
 * SHA-256 fe61e85b985c2e2b0564d533da08049ced716c2cf366316139c0b3fdbca4cc2c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037a4b8 FUN_4037a4b8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_device_queue_slot_event(char *param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x70. */
  union {
    struct __attribute__((packed)) {
      int local_70;
      byte pad_1_auStack_6a[2];
      undefined1 auStack_6a[70];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;
  byte bVar3;
  bool bVar4;
  uint uVar5;
  undefined4 uVar6;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  if (DAT_3fcc8c54 != 0) {
    bVar3 = *param_1 - 3;
    iVar1 = fw_device_relay_counts_pending(*param_1,param_1[4]);
    if (iVar1 != 0) {
      fw___atomic_fetch_add_4__gh_args3(&DAT_3fcc9080,1,4);
    }
    if (param_2 == 0) {
      uVar6 = 0x32;
      if (bVar3 < 2) {
        uVar6 = 0;
      }
      iVar2 = fw_xQueueGenericSend(DAT_3fcc8c54,param_1,uVar6,0);
      bVar4 = iVar2 == 1;
    }
    else {
      frame.local_70 = 0;
      iVar2 = fw_xQueueGenericSendFromISR(DAT_3fcc8c54,param_1,&frame.local_70,0);
      bVar4 = iVar2 == 1;
      if (frame.local_70 != 0) {
        fw__frxt_setup_switch();
      }
    }
    if ((bVar4 == false) && (iVar1 != 0)) {
      fw___atomic_fetch_sub_4__gh_args3(&DAT_3fcc9080,1,4);
    }
    if (bVar4 != false || bVar3 < 2) goto LAB_4037a59a;
    if (iVar1 != 0) {
      memw();
      DAT_3fcd0760 = DAT_3fcd0760 + 1;
      memw();
      if ((3 < (byte)(*param_1 - 9U)) && (uVar5 = (uint)(byte)param_1[1], uVar5 < 7)) {
        fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
        memw();
        iVar1 = 0;
        if (param_1[2] == (&DAT_3fcc8c5e)[uVar5 * 0x98]) {
          iVar1 = fw_sub_40378ca0(&DAT_3fcc8c58 + uVar5 * 0x98,frame.auStack_6a,1);
        }
        if (param_2 == 0) {
          fw_vPortExitCritical(&DAT_3fcb7590);
          if (iVar1 != 0) {
            fw_xQueueGenericSend(DAT_3fcc8c54,frame.auStack_6a,0,0);
          }
        }
        else {
          fw_vPortExitCritical(&DAT_3fcb7590);
        }
      }
    }
  }
  bVar4 = false;
LAB_4037a59a:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return bVar4;
}

/* Native entry 0x4037fde8. 2 conflicting call view(s).
 * SHA-256 e257a907c3bc24393f409fb8734c0b476e2a3a79952e7b7d86be4f20a2a393f9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037fde8 FUN_4037fde8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_device_soft_control_dispatch(char param_1, undefined4 param_2, undefined2 param_3)
{
  if (param_1 == 'J') {
    fw_device_receive_slot_4a(param_2,param_3);
  }
  else if (param_1 == 'K') {
    fw_device_receive_slot_4b__gh_args0();
  }
  else {
    if (param_1 != 'I') {
      return 0;
    }
    fw_device_receive_slot_49__gh_args0();
  }
  return 1;
}

/* Native entry 0x40386078. 0 conflicting call view(s).
 * SHA-256 a04a14d518b2d47d4bfca407f4cfb2a942ffceffa19b63d419b26605e992fe68 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386078 FUN_40386078 */

bool fw_link_can_send_direct(uint param_1, int param_2)
{
  int iVar1;

  memw();
  if (((DAT_3fcd6540 == 0) && (memw(), DAT_3fcd62cc == '\0')) && (memw(), DAT_3fcd5a7c == '\0')) {
    memw();
    iVar1 = (&DAT_3fcd62d0)[param_1 & 0xffff];
    memw();
    if ((iVar1 == param_2) && (iVar1 = fw_uxQueueMessagesWaitingFromISR((&DAT_3fcd62bc)[param_1]), iVar1 == 0)) {
      if (param_1 == 0) {
        return true;
      }
      memw();
      memw();
      if (DAT_3fcd62d0 == 0) {
        iVar1 = fw_uxQueueMessagesWaitingFromISR(DAT_3fcd62bc);
        return iVar1 == 0;
      }
    }
  }
  return false;
}

/* Native entry 0x40386ba8. 2 conflicting call view(s).
 * SHA-256 122886f4590090977adecf60f25ea827d8ae9b4baed9e945cf4834100fecbdcb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386ba8 FUN_40386ba8 */

/* GNU listing and Ghidra agree on the preceding nonreturning call at 0x40386ba5 to
   __stack_chk_fail. Xtensa ENTRY at 0x40386ba8 begins a new frame. */

void fw_link_transmit_task(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_65[3];
      undefined1 uStack_65;
      undefined1 auStack_64[64];
      undefined4 uStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;

  memw();
  memw();
  frame.uStack_24 = DAT_3fcc68c8;
LAB_40386bc4:
  memw();
  cVar1 = DAT_3fcd5a7c;
  while (DAT_3fcd5a7c = cVar1, cVar1 != '\0') {
    fw_xPortEnterCriticalTimeout(&DAT_3fcb85b0,0xffffffff);
    memw();
    DAT_3fcd62cc = '\x01';
    fw_vPortExitCritical(&DAT_3fcb85b0);
    memw();
    DAT_3fcd5a7c = '\0';
    frame.uStack_65 = 0;
    if (((DAT_3fcd5a80 != (code *)0x0) &&
        (iVar4 = (*DAT_3fcd5a80__ptr)(&frame.uStack_65,frame.auStack_64,0x40), iVar4 != 0)) &&
       (uVar5 = fw_link_frame_encode(&DAT_3fcd578e,0x48,frame.uStack_65,0,frame.auStack_64,iVar4), 0 < (int)uVar5))
    goto LAB_40386d0c;
    fw_xPortEnterCriticalTimeout(&DAT_3fcb85b0,0xffffffff);
    memw();
    DAT_3fcd62cc = '\0';
    fw_vPortExitCritical(&DAT_3fcb85b0);
    memw();
    cVar1 = DAT_3fcd5a7c;
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fcb85b0,0xffffffff);
  memw();
  DAT_3fcd62cc = '\x01';
  fw_vPortExitCritical(&DAT_3fcb85b0);
  iVar4 = fw_xQueueReceive(DAT_3fcd62bc,&DAT_3fcd5a8c,0);
  if (iVar4 == 1) {
    puVar6 = &DAT_3fcd62e0;
  }
  else {
    fw_xPortEnterCriticalTimeout(&DAT_3fcb85b0,0xffffffff);
    memw();
    DAT_3fcd62cc = cVar1;
    fw_vPortExitCritical(&DAT_3fcb85b0);
    memw();
    if (DAT_3fcd5a68 != '\0') {
      fw_xPortEnterCriticalTimeout(&DAT_3fcb85b0,0xffffffff);
      memw();
      DAT_3fcd62cc = '\x01';
      fw_vPortExitCritical(&DAT_3fcb85b0);
      fw_xPortEnterCriticalTimeout(&DAT_3fcb85a4,0xffffffff);
      memcpy(frame.auStack_64,&DAT_3fcd5a6c,0x10);
      uVar3 = DAT_3fcd5a69;
      memw();
      DAT_3fcd5a68 = cVar1;
      fw_vPortExitCritical(&DAT_3fcb85a4);
      uVar5 = fw_link_frame_encode(&DAT_3fcd578e,0x48,2,uVar3,frame.auStack_64,0x10);
      if ((int)uVar5 < 1) {
        fw_xPortEnterCriticalTimeout(&DAT_3fcb85b0,0xffffffff);
        memw();
        DAT_3fcd62cc = cVar1;
        fw_vPortExitCritical(&DAT_3fcb85b0);
      }
      else {
LAB_40386d0c:
        DAT_3fcd578c = (undefined2)uVar5;
        fw_link_uart_transmit_wait(&DAT_3fcd578e,uVar5 & 0xffff);
      }
      goto LAB_40386bc4;
    }
    bVar2 = false;
    if ((DAT_3fcd62c8 != 0) && (iVar4 = fw_xQueuePeek(DAT_3fcd62c8,&DAT_3fcd5a8c,0), iVar4 == 1)) {
      if ((DAT_3fcd5a88 != (code *)0x0) &&
         (iVar4 = (*DAT_3fcd5a88__ptr)(DAT_3fcd5a8f,DAT_3fcd5a8c,DAT_3fcd5a84), iVar4 == 0)) {
        bVar2 = true;
        goto LAB_40386c7d;
      }
      fw_xPortEnterCriticalTimeout(&DAT_3fcb85b0,0xffffffff);
      memw();
      DAT_3fcd62cc = '\x01';
      fw_vPortExitCritical(&DAT_3fcb85b0);
      fw_xQueueReceive(DAT_3fcd62c8,&DAT_3fcd5a8c,0);
      fw_link_uart_transmit_wait(&DAT_3fcd5a8e,DAT_3fcd5a8c);
      goto LAB_40386bc4;
    }
LAB_40386c7d:
    iVar4 = fw_xQueuePeek(DAT_3fcd62c0,&DAT_3fcd5a8c,0);
    if (iVar4 == 1) {
      if (((DAT_3fcd5a8c < 0xc9) || (DAT_3fcd5a88 == (code *)0x0)) ||
         (iVar4 = (*DAT_3fcd5a88__ptr)(DAT_3fcd5a8f,DAT_3fcd5a8c,DAT_3fcd5a84), iVar4 != 0)) {
        fw_xPortEnterCriticalTimeout(&DAT_3fcb85b0,0xffffffff);
        memw();
        DAT_3fcd62cc = '\x01';
        fw_vPortExitCritical(&DAT_3fcb85b0);
        fw_xQueueReceive(DAT_3fcd62c0,&DAT_3fcd5a8c,0);
        puVar6 = (undefined4 *)&DAT_3fcd62e4;
        goto LAB_40386cde;
      }
LAB_40386e24:
      fw_ulTaskGenericNotifyTake__gh_args2(0,1);
      goto LAB_40386bc4;
    }
    iVar4 = fw_xQueuePeek(DAT_3fcd62c4,&DAT_3fcd5a8c,0);
    if (iVar4 != 1) {
      uVar7 = 1;
      if (!bVar2) {
        uVar7 = 0xffffffff;
      }
      fw_ulTaskGenericNotifyTake(0,1,uVar7);
      goto LAB_40386bc4;
    }
    if ((DAT_3fcd5a88 != (code *)0x0) &&
       (iVar4 = (*DAT_3fcd5a88__ptr)(DAT_3fcd5a8f,DAT_3fcd5a8c,DAT_3fcd5a84), iVar4 == 0))
    goto LAB_40386e24;
    fw_xPortEnterCriticalTimeout(&DAT_3fcb85b0,0xffffffff);
    memw();
    DAT_3fcd62cc = '\x01';
    fw_vPortExitCritical(&DAT_3fcb85b0);
    fw_xQueueReceive(DAT_3fcd62c4,&DAT_3fcd5a8c,0);
    puVar6 = (undefined4 *)&DAT_3fcd62e8;
  }
LAB_40386cde:
  fw___atomic_fetch_add_4__gh_args3(puVar6,1,3);
  fw_link_uart_transmit_wait(&DAT_3fcd5a8e,DAT_3fcd5a8c);
  goto LAB_40386bc4;
}

/* Native entry 0x40386eb8. 5 conflicting call view(s).
 * SHA-256 f1001022f194b860cfe24a05b3777595b8ac6429b4b2ad42ce0cac6f53e2486a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386eb8 FUN_40386eb8 */

undefined4 fw_link_send_from_isr(
    undefined2 *param_1, char param_2, undefined1 param_3, undefined4 param_4,
    undefined2 param_5, undefined4 param_6)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;

  iVar3 = 0;
  if (param_2 != '\x10') {
    if (param_2 == '\x1c') {
      iVar3 = 2;
    }
    else {
      iVar3 = 3;
      if (param_2 != 'W') {
        iVar3 = 1;
      }
    }
  }
  if ((&DAT_3fcd62bc)[iVar3] != 0) {
    puVar4 = &DAT_3fcd62d0 + iVar3;
    fw___atomic_fetch_add_4__gh_args3(puVar4,1,4);
    iVar1 = fw_link_frame_encode(param_1 + 1,0x208,param_2,param_3,param_4,param_5);
    if (-1 < iVar1) {
      *param_1 = (short)iVar1;
      if ((iVar3 == 0) || ((iVar3 == 1 && (iVar1 < 0xc9)))) {
        fw_xPortInIsrContext();
        fw_xPortEnterCriticalTimeout(&DAT_3fcb85b0,0xffffffff);
        iVar2 = fw_link_can_send_direct(iVar3,1);
        if ((iVar2 != 0) && (iVar1 = fw_sub_40385fbc(iVar3,param_1 + 1,iVar1), iVar1 != 0)) {
          fw_xPortInIsrContext();
          fw_vPortExitCritical(&DAT_3fcb85b0);
          fw___atomic_fetch_sub_4__gh_args3(puVar4,1,4);
          return 1;
        }
        fw_xPortInIsrContext();
        fw_vPortExitCritical(&DAT_3fcb85b0);
      }
      iVar1 = fw_xQueueGenericSendFromISR((&DAT_3fcd62bc)[iVar3],param_1,param_6,0);
      if (iVar1 == 1) {
        fw___atomic_fetch_add_4__gh_args3(&DAT_3fcd62ec + iVar3,1,3);
        fw___atomic_fetch_sub_4__gh_args3(puVar4,1,4);
        if (DAT_3fcd62b8 != 0) {
          fw_vTaskGenericNotifyGiveFromISR(DAT_3fcd62b8,0,param_6);
        }
        return 1;
      }
    }
    fw___atomic_fetch_sub_4__gh_args3(puVar4,1,4);
  }
  return 0;
}

/* Native entry 0x40386fd0. 0 conflicting call view(s).
 * SHA-256 41f0d0ec159a6ce12010c93ef3f9ec54678104ade4040395bf367d0a7099d0fb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386fd0 FUN_40386fd0 */

undefined4 fw_link_try_direct_frame(char param_1, undefined4 param_2, ushort param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x80. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_7c[4];
      undefined1 auStack_7c[88];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if ((((param_1 == '\x1c' || (param_1 == '\x10' || 0x50 < param_3)) ||
       (param_1 == 'W' || (param_1 == '\x1c' || (param_1 == '\x10' || 0x50 < param_3)))) ||
      (DAT_3fcd62c0 == 0)) || (iVar1 = fw_link_can_send_direct(1,0), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar3 = fw_link_frame_encode(frame.auStack_7c,0x58,param_1,0,param_2,param_3);
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb85b0,0xffffffff);
    iVar1 = fw_link_can_send_direct(1,0);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = fw_sub_40385fbc(1,frame.auStack_7c,uVar3);
    }
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fcb85b0);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x40387090. 6 conflicting call view(s).
 * SHA-256 d2f9c76f167e2b2371a45b6b04f1d5500048586fadb0b966e98589915fa1bddd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387090 FUN_40387090 */

undefined4 fw_link_send_with_scratch(
    undefined2 *param_1, char param_2, undefined1 param_3, undefined4 param_4,
    undefined2 param_5)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  iVar3 = 0;
  if (param_2 != '\x10') {
    if (param_2 == '\x1c') {
      iVar3 = 2;
    }
    else {
      iVar3 = 3;
      if (param_2 != 'W') {
        iVar3 = 1;
      }
    }
  }
  if ((&DAT_3fcd62bc)[iVar3] != 0) {
    puVar2 = &DAT_3fcd62d0 + iVar3;
    fw___atomic_fetch_add_4__gh_args3(puVar2,1,4);
    iVar1 = fw_link_frame_encode(param_1 + 1,0x208,param_2,param_3,param_4,param_5);
    if (-1 < iVar1) {
      iVar4 = (&DAT_3fcd62bc)[iVar3];
      *param_1 = (short)iVar1;
      iVar1 = fw_xQueueGenericSend__gh_args3(iVar4,param_1,0);
      if (iVar1 == 1) {
        fw___atomic_fetch_add_4__gh_args3(&DAT_3fcd62ec + iVar3,1,3);
        fw___atomic_fetch_sub_4__gh_args3(puVar2,1,4);
        if (DAT_3fcd62b8 != 0) {
          fw_xTaskGenericNotify__gh_args4(DAT_3fcd62b8,0,0,2);
        }
        return 1;
      }
    }
    fw___atomic_fetch_sub_4__gh_args3(puVar2,1,4);
  }
  return 0;
}

/* Native entry 0x40388204. 0 conflicting call view(s).
 * SHA-256 bc40a3f644de191a7a1d26a04eebb1809be13ebac3454275862f764bf8f86a75 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388204 FUN_40388204 */

uint fw_device_relay_counts_pending(int param_1, uint param_2)
{
  uint uVar1;

  if (param_1 == 0) {
    uVar1 = (param_2 ^ 0xffffffff) & 1;
  }
  else {
    uVar1 = 1;
    if (param_1 == 1) {
      uVar1 = param_2 >> 1 & 1 ^ 1;
    }
  }
  return uVar1;
}

/* Native entry 0x403a382c. 1 conflicting call view(s).
 * SHA-256 e5cc4a3560d618914581dde80dc39c34630128a7faaa71f94ac045d1c9906fb8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a382c FUN_403a382c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_report_fast_task(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x80. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_abStack_7e[2];
      byte abStack_7e[90];
      undefined4 local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  byte bVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  undefined8 uVar16;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  do {
    fw_ulTaskGenericNotifyTake(0,1,0xffffffff);
LAB_403a384d:
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
    bVar7 = DAT_3fcc9090;
    memw();
    if (DAT_3fcc9090 != 0) {
      uVar11 = 0;
      while ((memw(), uVar11 < DAT_3fcc9090 &&
             (memw(), (&DAT_3fcba79a)[(uVar11 + DAT_3fcc9091 & 0xf) * 99] != '\0'))) {
        uVar11 = uVar11 + 1 & 0xff;
      }
      memw();
      uVar15 = 0;
      if (DAT_3fcc9090 == uVar11) {
LAB_403a38ac:
        uVar11 = 0;
      }
      else {
        for (; uVar15 < uVar11; uVar15 = uVar15 + 1 & 0xff) {
          memw();
          memw();
          if ((&DAT_3fcba79b)[(uVar15 + DAT_3fcc9091 & 0xf) * 99] ==
              (&DAT_3fcba79b)[(uVar11 + DAT_3fcc9091 & 0xf) * 99]) goto LAB_403a38ac;
        }
      }
      memw();
      memcpy(&DAT_3fcc7b4d,&DAT_3fcba798 + (uVar11 + DAT_3fcc9091 & 0xf) * 99,99);
      for (; uVar11 != 0; uVar11 = uVar11 - 1) {
        memw();
        memw();
        memcpy(&DAT_3fcba798 + (uVar11 + DAT_3fcc9091 & 0xf) * 99,
               &DAT_3fcba798 + ((DAT_3fcc9091 + uVar11) - 1 & 0xf) * 99,99);
      }
      memw();
      DAT_3fcc9091 = DAT_3fcc9091 + 1 & 0xf;
      memw();
      memw();
      DAT_3fcc9090 = DAT_3fcc9090 - 1;
      memw();
    }
    fw_vPortExitCritical(&DAT_3fcb8490);
    uVar2 = DAT_3fcc7b4d;
    if (bVar7 != 0) {
      uVar15 = (uint)DAT_3fcc7b50;
      uVar11 = (uint)DAT_3fcc7b4e;
      fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
      iVar3 = fw_sub_403775a8(DAT_3fcc7b50);
      fw_vPortExitCritical(&DAT_3fcb8490);
      if (iVar3 != 0) break;
      iVar3 = fw_sub_40377bcc(&DAT_3fcc7b50,uVar11);
      if (iVar3 == 0) {
LAB_403a3988:
        iVar3 = fw_sub_4037798c(&DAT_3fcc7b50,uVar11);
        if (iVar3 == 0) break;
        fw_link_report_decode(&DAT_3fcc7b50,uVar11);
      }
      else {
        memw();
        DAT_3fcd00e2 = 1;
        iVar3 = fw_sub_40377bcc(&DAT_3fcc7b50,uVar11);
        if (iVar3 == 0) {
          memw();
          DAT_3fcd00e2 = 0;
          goto LAB_403a3988;
        }
        uVar10 = CONCAT13(DAT_3fcc7b54,CONCAT12(DAT_3fcc7b53,CONCAT11(DAT_3fcc7b52,DAT_3fcc7b51)));
        iVar3 = fw_sub_40377b20(DAT_3fcc7b50,0);
        uVar12 = uVar11 - 6 & 0xffff;
        if (iVar3 == 0) {
          uVar4 = fw_report_find_idle_slot(DAT_3fcc7b50);
          bVar7 = DAT_3fcc7b55;
          if (uVar4 < 6) {
            iVar9 = (uVar12 < 0x40) * uVar12 + (uint)(uVar12 >= 0x40) * 0x40;
            fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
            iVar3 = fw_report_slot_context(uVar4);
            bVar7 = bVar7 >> 1 & 1;
            if (iVar3 != 0) {
              uVar16 = fw_esp_timer_get_time();
              memw();
              iVar13 = *(int *)(iVar3 + 0x300);
              memw();
              if ((iVar13 != *(int *)(iVar3 + 0x304)) &&
                 (*(int *)(iVar3 + 0x3d8) == 0 && *(int *)(iVar3 + 0x3dc) == 0)) {
                *(undefined8 *)(iVar3 + 0x3d8) = uVar16;
              }
            }
            pbVar5 = frame.abStack_7e + 2;
            fw_vPortExitCritical(&DAT_3fcb8490);
            fw_sub_403a32b0(pbVar5,4,0,(&DAT_3fcd0cc0)[uVar4],bVar7 * '\x02',uVar10,&DAT_3fcc7b56,iVar9
                        );
            frame.abStack_7e[1] = 0;
            frame.abStack_7e[0] = DAT_3fcc7b50;
            iVar3 = fw_sub_4037d96c(uVar4,&DAT_3fcc7b56,iVar9,0,0,0,pbVar5,0,0,bVar7,frame.abStack_7e,1,
                                 0xffffffff);
            if (iVar3 != 0) {
              fw_sub_403a328c(pbVar5);
              fw_sub_42043834(DAT_3fcc7b50,&DAT_3fcc7b56,iVar9,uVar10);
              memw();
              DAT_3fcd00e2 = 0;
              goto LAB_403a3a38;
            }
            memw();
            DAT_3fcd00e2 = 0;
          }
          else {
            memw();
            DAT_3fcd00e2 = 0;
          }
          goto LAB_403a3988;
        }
        fw_sub_403a18a4(DAT_3fcc7b50,&DAT_3fcc7b56,uVar12,0,uVar10,0,0);
        fw_sub_42043834(DAT_3fcc7b50,&DAT_3fcc7b56,uVar12,uVar10);
        memw();
        DAT_3fcd00e2 = 0;
      }
      goto LAB_403a3a38;
    }
  } while( true );
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
  cVar1 = (&DAT_3fcc92fa)[uVar15 & 0xf];
  if (cVar1 != -1) {
    (&DAT_3fcc92fa)[uVar15 & 0xf] = cVar1 + '\x01';
  }
  fw_vPortExitCritical(&DAT_3fcb8490);
  iVar3 = fw_link_post_priority_frame(0x10,uVar2,&DAT_3fcc7b50,uVar11);
  if (iVar3 == 0) {
    uVar16 = fw_esp_timer_get_time();
    uVar8 = (undefined4)((ulonglong)uVar16 >> 0x20);
    uVar10 = (undefined4)uVar16;
    iVar3 = fw_sub_40377b20(DAT_3fcc7b50,0);
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
    cVar1 = (&DAT_3fcc92fa)[uVar15 & 0xf];
    if (cVar1 != '\0') {
      (&DAT_3fcc92fa)[uVar15 & 0xf] = cVar1 + -1;
    }
    piVar14 = &DAT_3fcd0760;
    if (iVar3 == 0) {
      piVar14 = &DAT_3fccff30;
    }
    memw();
    iVar3 = *piVar14;
    memw();
    *piVar14 = iVar3 + 1;
    uVar11 = fw_report_resolve_endpoint(DAT_3fcc7b50);
    iVar3 = 0;
    while( true ) {
      if ((DAT_3fcd0ce4 <= iVar3) || (iVar3 == 6)) goto LAB_403a3c13;
      if ((byte)(&DAT_3fcd0cba)[iVar3] == uVar11) break;
      iVar3 = iVar3 + 1;
    }
    uVar16 = fw_report_slot_context(iVar3);
    if ((int)uVar16 != 0) {
      iVar9 = (int)uVar16 + 0x58;
      fw_sub_4037a154(iVar9,(int)((ulonglong)uVar16 >> 0x20),uVar10,uVar8,0);
      fw_sub_4037c468(iVar3,0);
      uVar6 = fw_sub_40377444(uVar10,uVar8);
      fw_sub_4037ba34__gh_args6(iVar9,uVar6,uVar10,uVar8,(&DAT_3fcd0cae)[iVar3],iVar3);
    }
LAB_403a3c13:
    fw_vPortExitCritical(&DAT_3fcb8490);
LAB_403a3a38:
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
    fw_endpoint_decrement_pending(DAT_3fcc7b50);
    fw_esp_timer_get_time();
    iVar3 = fw_endpoint_updates_pending();
    fw_vPortExitCritical(&DAT_3fcb8490);
    if (iVar3 != 0) {
      fw_link_kick_fast_tx();
    }
  }
  goto LAB_403a384d;
}

