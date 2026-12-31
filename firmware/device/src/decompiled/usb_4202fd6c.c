/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4202fd6c. 0 conflicting call view(s).
 * SHA-256 ba4843fcb90bb02b393b5fdecb4aa2307c5cb04ebb60dab009297460ad1fbb1a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202fd6c FUN_4202fd6c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_usb_osal_sem_create(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw_xQueueCreateCountingSemaphore(1,param_1);
  return uVar1;
}

/* Native entry 0x4202fd80. 0 conflicting call view(s).
 * SHA-256 55fec76652a494edec4b0c80eb26da0b6c5e904eb98ef5fc3083f36a3f5dcbb2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202fd80 FUN_4202fd80 */

undefined4 fw_usb_osal_sem_take(undefined4 param_1, int param_2)
{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  if (param_2 == -1) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = (uint)(param_2 * 1000) / 1000;
  }
  iVar1 = fw_xQueueSemaphoreTake(param_1,uVar3);
  uVar2 = 0;
  if (iVar1 != 1) {
    uVar2 = 0xfffffff2;
  }
  return uVar2;
}

/* Native entry 0x4202fdb4. 0 conflicting call view(s).
 * SHA-256 8f2845cbf6e78be6b18209d558ca25246bd1bbabb36f73f89dff345fd732e003 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202fdb4 FUN_4202fdb4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_usb_osal_sem_give(undefined4 param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      int local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  frame.local_28 = 0;
  iVar1 = fw_xPortInIsrContext();
  if (iVar1 == 0) {
    iVar1 = fw_xQueueGenericSend(param_1,0,0,0);
    if (iVar1 == 1) goto LAB_4202fe04;
  }
  else {
    iVar1 = fw_xQueueGiveFromISR(param_1,&frame.local_28);
    if (iVar1 == 1) {
      if (frame.local_28 == 1) {
        fw__frxt_setup_switch();
      }
LAB_4202fe04:
      uVar2 = 0;
      goto LAB_4202fde3;
    }
  }
  uVar2 = 0xfffffff2;
LAB_4202fde3:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x4202fe20. 1 conflicting call view(s).
 * SHA-256 1d88ac03e11d7adbb9e8fbc0e1b5016cae0592f29dbb39e1a8f04f69be932697 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202fe20 FUN_4202fe20 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_usb_osal_mq_create(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw_xQueueGenericCreate__gh_args3_r32(param_1,4,0);
  return uVar1;
}

/* Native entry 0x4202fe34. 0 conflicting call view(s).
 * SHA-256 0f54da97d068c1a3ee27b7c7f17cf1f31c47f6d28340a5b8f72f09a8711a054e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202fe34 FUN_4202fe34 */

void fw_usb_osal_mq_delete(undefined4 param_1)
{
  fw_vQueueDelete(param_1);
  return;
}

/* Native entry 0x4202fe40. 0 conflicting call view(s).
 * SHA-256 8ece922d96b56ec5a1b4b72fb43d65e56bff336c9c3585b7bfe3acaf5342c5bf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202fe40 FUN_4202fe40 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_usbd_event_resume_handler(uint param_1)
{
  code *pcVar1;

  param_1 = param_1 & 0xff;
  pcVar1 = (code *)(&DAT_3fcc58e4)[param_1 * 0x2bd];
  (&DAT_3fcc5616)[param_1 * 0xaf4] = 0;
  (*pcVar1)(param_1,6);
  return;
}

/* Native entry 0x4202fe6c. 0 conflicting call view(s).
 * SHA-256 2047d82eba6106a226a81c0b28fe89194adc6ec71ce53251399382a9029901ad */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202fe6c FUN_4202fe6c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_usbd_event_suspend_handler(uint param_1)
{
  code *pcVar1;

  param_1 = param_1 & 0xff;
  if ((&DAT_3fcc5611)[param_1 * 0xaf4] != '\0') {
    pcVar1 = (code *)(&DAT_3fcc58e4)[param_1 * 0x2bd];
    (&DAT_3fcc5616)[param_1 * 0xaf4] = 1;
    (*pcVar1)(param_1,5);
  }
  return;
}

/* Native entry 0x4202fea0. 1 conflicting call view(s).
 * SHA-256 1ed30b937a9968c377574ef7aef39118920317e2c7ea5c6f16387b867c86de4f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202fea0 FUN_4202fea0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_usbd_reset_event(uint param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2c[4];
      gh_u24 uStack_2c;
      undefined1 uStack_29;
      ushort uStack_28;
      undefined1 uStack_26;
      byte pad_2_local_24[1];
      int local_24;
    };
    struct __attribute__((packed)) {
      byte pad_2__uStack_2c[4];
      undefined4 _uStack_2c;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;

  uVar3 = param_1 & 0xff;
  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw_usbd_set_address(uVar3,0);
  iVar4 = uVar3 * 0xaf4;
  *(undefined2 *)(&DAT_3fcc5610 + iVar4) = 0;
  memset((void *)((param_1 & 0xff) * 0xaf4 + 0x3fcc5660),0,0x100);
  uVar2 = fw_ep0_default_wakeup_enabled__gh_args1(uVar3);
  (&DAT_3fcc5617)[iVar4] = 0;
  (&DAT_3fcc5612)[iVar4] = 0;
  pcVar5 = (code *)**(undefined4 **)(&DAT_3fcc4e0c + iVar4);
  (&DAT_3fcc5615)[iVar4] = uVar2;
  if (pcVar5 == (code *)0x0) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  iVar4 = (*pcVar5)(0);
  bVar1 = *(byte *)(iVar4 + 7);
  if (bVar1 < 0x21) {
    frame.uStack_28 = 0x40;
    if ((bVar1 < 8) || ((1U << (bVar1 - 8 & 0x1f) & 0x1000101) == 0)) goto LAB_4202ff32;
  }
  else {
    frame.uStack_28 = 0x40;
    if (bVar1 != 0x40) goto LAB_4202ff32;
  }
  frame.uStack_28 = (ushort)bVar1;
LAB_4202ff32:
  frame._uStack_2c = 0x800507;
  frame.uStack_26 = 0;
  fw_usbd_ep_open(uVar3,&frame.uStack_2c);
  frame.uStack_2c.v = GH_LOW24((ushort)frame.uStack_2c.v);
  fw_usbd_ep_open(uVar3,&frame.uStack_2c);
  fw_usbd_class_event_notify(uVar3,1,0);
  (*(code *)(&DAT_3fcc58e4)[uVar3 * 0x2bd])(uVar3,1);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4202ff9c. 0 conflicting call view(s).
 * SHA-256 a30b850549c333aec1dfb87e6c2ee2fa5f53383c3d62bb02d06be0e94f9c48f0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202ff9c FUN_4202ff9c */

/* Non-returning call at 0x4202ff97 to __stack_chk_fail followed by an aligned windowed ENTRY at
   0x4202ff9c. */

void fw_usbd_desc_register(uint param_1, undefined4 param_2)
{
  int iVar1;

  memset(&DAT_3fcc4df4 + (param_1 & 0xff) * 0xaf4,0,0xaf4);
  iVar1 = (param_1 & 0xff) * 0xaf4;
  *(undefined4 *)(&DAT_3fcc4e0c + iVar1) = param_2;
  (&DAT_3fcc5764)[iVar1] = 0x80;
  *(code **)(&DAT_3fcc576c + iVar1) = fw_usbd_event_ep0_in_complete_handler;
  (&DAT_3fcc5760)[iVar1] = 0;
  (&DAT_3fcc5824)[iVar1] = 0;
  *(code **)(&DAT_3fcc582c + iVar1) = fw_usbd_event_ep0_out_complete_handler;
  return;
}

/* Native entry 0x4202fff4. 0 conflicting call view(s).
 * SHA-256 4eea072f88ae58fe40fea69f5bb21060b6b8864f56e685aab5288a1fb47ab0b1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202fff4 FUN_4202fff4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_usbd_add_interface(uint param_1, int param_2)
{
  byte bVar1;

  bVar1 = (&DAT_3fcc5760)[(param_1 & 0xff) * 0xaf4];
  *(byte *)(param_2 + 0x18) = bVar1;
  (&DAT_3fcc5620)[(param_1 & 0xff) * 0x2bd + (uint)bVar1] = param_2;
  (&DAT_3fcc5760)[(param_1 & 0xff) * 0xaf4] = bVar1 + 1;
  return;
}

/* Native entry 0x4203002c. 0 conflicting call view(s).
 * SHA-256 11d4ddc80a54093c63d942d0799b74755763a0082597ce3c93c324649650950b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203002c FUN_4203002c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_usbd_add_endpoint(uint param_1, byte *param_2)
{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;

  bVar1 = *param_2;
  if ((bVar1 >> 4 & 7) == 0) {
    uVar2 = *(undefined4 *)(param_2 + 4);
    if ((char)bVar1 < '\0') {
      iVar3 = (bVar1 & 0x7f) * 0xc + (param_1 & 0xff) * 0xaf4;
      (&DAT_3fcc5764)[iVar3] = bVar1;
      *(undefined4 *)(&DAT_3fcc576c + iVar3) = uVar2;
      return;
    }
    iVar3 = (uint)bVar1 * 0xc + (param_1 & 0xff) * 0xaf4;
    (&DAT_3fcc5824)[iVar3] = bVar1;
    *(undefined4 *)(&DAT_3fcc582c + iVar3) = uVar2;
  }
  return;
}

/* Native entry 0x4203008c. 1 conflicting call view(s).
 * SHA-256 35ae9e716d01163b9e4b8cc33e7562adcddef28fa05b41b42efe37cc25d87290 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203008c FUN_4203008c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_usbd_send_remote_wakeup(uint param_1)
{
  undefined4 uVar1;
  int iVar2;

  iVar2 = (param_1 & 0xff) * 0xaf4;
  if ((((&DAT_3fcc5614)[iVar2] == '\0') || ((&DAT_3fcc5615)[iVar2] == '\0')) ||
     ((&DAT_3fcc5616)[iVar2] == '\0')) {
    return 0xffffffff;
  }
  uVar1 = fw_usbd_set_remote_wakeup__gh_args0();
  return uVar1;
}

/* Native entry 0x420300cc. 0 conflicting call view(s).
 * SHA-256 68af4a58e00acdedee466d9b388347e1c751f26b3d0cee5966ca14c599848788 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420300cc FUN_420300cc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte fw_usbd_wait_late_sync_setup(uint param_1, undefined4 param_2)
{
  int iVar1;

  param_1 = param_1 & 0xff;
  memw();
  if ((&DAT_3fcd66bc)[param_1] != '\0') {
    iVar1 = fw_usb_osal_sem_take((&DAT_3fcd66c8)[param_1],param_2);
    if (iVar1 == 0) {
      memw();
      (&DAT_3fcd66bc)[param_1] = '\0';
      memw();
      return (&DAT_3fcd66bc)[param_1] ^ 1;
    }
  }
  memw();
  return (&DAT_3fcd66bc)[param_1] ^ 1;
}

/* Native entry 0x42030128. 2 conflicting call view(s).
 * SHA-256 19dfa9fcda306a842bdf7788c1a7373e2e60e8d814f5f1a4197225d27c2cd494 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030128 FUN_42030128 */

undefined1 fw_usbd_submit_sync_setup(uint param_1, void *param_2, undefined4 param_3)
{
  uint uVar1;
  int *piVar2;
  int iVar3;

  uVar1 = param_1 & 0xff;
  piVar2 = &DAT_3fcd66c8 + uVar1;
  if ((*piVar2 != 0) && ((&DAT_3fcc5618)[uVar1 * 0x2bd] != 0)) {
    memcpy(&DAT_3fcd66cc + uVar1 * 8,param_2,8);
    iVar3 = *piVar2;
    *(undefined2 *)(&DAT_3fcd66d2 + uVar1 * 8) = 0;
    fw_usb_osal_sem_take(iVar3,0);
    memw();
    (&DAT_3fcd66c4)[uVar1] = 0;
    fw___atomic_fetch_add_4__gh_args3(&DAT_3fcd66ec + (param_1 & 0xff) * 4,1,5);
    iVar3 = fw_usb_osal_mq_send((&DAT_3fcc5618)[uVar1 * 0x2bd],3);
    if (iVar3 < 0) {
      fw___atomic_fetch_sub_4__gh_args3(&DAT_3fcd66ec + (param_1 & 0xff) * 4,1,5);
    }
    else {
      iVar3 = fw_usb_osal_sem_take(*piVar2,param_3);
      if (-1 < iVar3) {
        memw();
        return (&DAT_3fcd66c4)[uVar1];
      }
      memw();
      (&DAT_3fcd66bc)[uVar1] = 1;
    }
  }
  return 0;
}

/* Native entry 0x420301e0. 0 conflicting call view(s).
 * SHA-256 7cd0a7b85a39ccaa12e05a4c94f6a09d3bd3eb8eed055fbd840c4ab7913d95ba */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420301e0 FUN_420301e0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_usbd_initialize(char param_1, undefined4 param_2, code *param_3)
{
  byte bVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;

  if (param_1 != '\0') {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  DAT_3fcd66e4 = param_2;
  DAT_3fcc5618 = fw_usb_osal_mq_create(4);
  if (DAT_3fcd66c8 == 0) {
    DAT_3fcd66c8 = fw_usb_osal_sem_create(0);
  }
  memw();
  DAT_3fcd66bc = 0;
  memw();
  DAT_3fcd66c0 = 0;
  if (DAT_3fcc5618 == 0) {
    DAT_3fcc561c = 0;
  }
  else {
    DAT_3fcc561c = fw_usb_osal_thread_create_with_reserved_ep0("usbd_ep0",0x1800,4,fw_usbd_ep0_thread,0);
    if (DAT_3fcc561c != 0) {
      DAT_3fcc58e4 = param_3;
      if (DAT_3fcc5760 != 0) {
        piVar3 = &DAT_3fcc5620;
        bVar1 = 0;
        do {
          if ((*piVar3 != 0) && (pcVar4 = *(code **)(*piVar3 + 0xc), pcVar4 != (code *)0x0)) {
            (*pcVar4)(0,0xb);
          }
          bVar1 = bVar1 + 1;
          piVar3 = piVar3 + 1;
        } while (bVar1 < DAT_3fcc5760);
      }
      (*DAT_3fcc58e4__ptr)(0,0xb);
      iVar2 = fw_usb_dc_init(0);
      if (iVar2 == -3) {
        fw_sub_4200df08(DAT_3fcc561c);
        fw_usb_osal_mq_delete(DAT_3fcc5618);
        DAT_3fcc561c = 0;
        DAT_3fcc5618 = 0;
        return -3;
      }
      return iVar2;
    }
    fw_usb_osal_mq_delete(DAT_3fcc5618);
    DAT_3fcc5618 = 0;
  }
  return -1;
}

/* Native entry 0x420302c0. 0 conflicting call view(s).
 * SHA-256 4fc1b1485c9d919148354b3a5284fbd9a93da9abd324217bd9f8cce994e872a5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420302c0 FUN_420302c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_usbd_ep0_task_exists(uint param_1)
{
  return (&DAT_3fcc561c)[(param_1 & 0xff) * 0x2bd] != 0;
}

/* Native entry 0x420302e0. 2 conflicting call view(s).
 * SHA-256 ec952794f0408d1f61496221faa5550595999742bf6b78b826383d94f0a7d6f6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420302e0 FUN_420302e0 */

undefined4 fw_usbd_deinitialize(char param_1)
{
  byte bVar1;
  int *piVar2;
  code *pcVar3;

  if (param_1 != '\0') {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  fw_usb_dc_deinit(0);
  if (DAT_3fcc561c != 0) {
    fw_sub_4200df08__gh_args0();
  }
  if (DAT_3fcc5618 != 0) {
    fw_usb_osal_mq_delete__gh_args0();
  }
  (*DAT_3fcc58e4__ptr)(0,0xc);
  if (DAT_3fcc5760 != 0) {
    piVar2 = &DAT_3fcc5620;
    bVar1 = 0;
    do {
      if ((*piVar2 != 0) && (pcVar3 = *(code **)(*piVar2 + 0xc), pcVar3 != (code *)0x0)) {
        (*pcVar3)(0,0xc);
      }
      bVar1 = bVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (bVar1 < DAT_3fcc5760);
  }
  return 0;
}

/* Native entry 0x4203ab70. 1 conflicting call view(s).
 * SHA-256 2eb85dc8274b8bec121b884ab2097a76db53dfb5ddcc7ed712ad5ea0ed391735 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ab70 FUN_4203ab70 */

/* WARNING: Type propagation algorithm not settling */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_ep0_pending_affects_setup(byte *param_1, uint param_2, uint param_3)
{
  byte bVar1;
  uint uVar2;

  bVar1 = param_1[1];
  if ((*param_1 & 0x60) == 0x20) {
    if ((param_3 & param_2 == 1) == 0) {
      return param_3 & param_2 == 1;
    }
    return (uint)((bVar1 & 0xf6) == 2);
  }
  if ((*param_1 & 0x60) != 0 || 2 < param_2) {
    return 0;
  }
  if (bVar1 == 8) {
    if (param_2 != 0) {
      return 0;
    }
    if ((param_3 & 1) == 0) {
      return 0;
    }
    uVar2 = fw_ep0_has_cached_config();
    return (uVar2 ^ 1) & 0xff;
  }
  if (8 < bVar1) {
    if (bVar1 == 0xb) {
      if (param_2 == 1) {
        return (uint)((param_3 & 0x13) != 0);
      }
      return 0;
    }
    if (0xb < bVar1) {
      if (bVar1 != 0xc) {
        return 0;
      }
      if (param_2 != 2) {
        param_3 = 0;
      }
      return param_3 & 1;
    }
    if (bVar1 == 9) {
      uVar2 = 0;
      if (param_2 == 0) {
        uVar2 = param_3 >> 4 & 1;
      }
      return uVar2;
    }
    if (param_2 != 1) {
      return 0;
    }
    if ((param_3 & 3) == 0) {
      return 0;
    }
    uVar2 = fw_ep0_has_cached_alternate(param_1[4]);
    return (uVar2 ^ 1) & 0xff;
  }
  if (bVar1 != 3) {
    if (3 < bVar1) {
      if (bVar1 != 6) {
        return 0;
      }
      if (((uint)(param_2 == 1) & param_3 & 1) == 0) {
        return (uint)(param_2 == 1) & param_3 & 1;
      }
      if ((byte)(param_1[3] - 0x21) < 2) {
        uVar2 = fw_ep0_has_cached_hid_reply__gh_args1(param_1[4]);
        return (uVar2 ^ 1) & 0xff;
      }
      return 0;
    }
    if (bVar1 == 0) {
      if (param_2 == 0) {
        return param_3 >> 2 & 1;
      }
      if (param_2 == 1) {
        return param_3 & param_2;
      }
      return (uint)((param_3 & 0xb) != 0);
    }
    if (bVar1 != 1) {
      return 0;
    }
  }
  if (param_2 == 0) {
    uVar2 = 0;
    if (param_1[2] == 1) {
      uVar2 = param_3 >> 2 & 1;
    }
    return uVar2;
  }
  if ((param_2 == 2) && (param_1[2] == 0)) {
    return (uint)((param_3 & 0xb) != 0);
  }
  return 0;
}

/* Native entry 0x4203ad00. 0 conflicting call view(s).
 * SHA-256 9c96c4bab9cdcbab6098ffde8edf9bbbb73d986d862a52a66eae418c3edc52f6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ad00 FUN_4203ad00 */

/* Non-returning call at 0x4203acfb to __stack_chk_fail followed by an aligned windowed ENTRY at
   0x4203ad00. */

uint fw_ep0_dispatch_sync_route(void *param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_2c[4];
      byte local_2c;
      char cStack_2b;
      byte pad_1_uStack_26[4];
      undefined2 uStack_26;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  byte bVar5;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if ((1 < param_2 - 10U) && (param_2 != 0)) {
    uVar3 = (uint)(param_2 == 3);
    goto LAB_4203adaa;
  }
  memcpy(&frame.local_2c,param_1,8);
  cVar1 = frame.cStack_2b;
  frame.uStack_26 = 0;
  iVar2 = fw_ep0_get_request_policy();
  if (((frame.local_2c >> 5 & 3) == 0) &&
     ((((byte)(cVar1 - 8U) < 2 || (cVar1 == '\x05')) && (*(char *)(iVar2 + 6) == '\x01')))) {
LAB_4203adbc:
    bVar5 = 0;
    bVar4 = frame.cStack_2b == '\t';
  }
  else {
    bVar5 = frame.local_2c & 0x1f;
    if ((((frame.local_2c >> 2 & 7) != 0) && (*(char *)(iVar2 + 2) == '\x02')) &&
       (bVar5 = frame.local_2c & 0x1f, *(char *)(iVar2 + 3) == '\x01')) {
      bVar5 = frame.local_2c & 3;
    }
    bVar4 = false;
    if (bVar5 == 0) goto LAB_4203adbc;
  }
  fw_ep0_select_sync_pool(bVar4);
  memw();
  DAT_3fcd35e1 = (undefined1)param_2;
  fw_ep0_note_transition(&frame.local_2c,param_2,bVar5);
  uVar3 = fw_usbd_submit_sync_setup(0,&frame.local_2c,0x32);
  fw_ep0_advance_generation();
LAB_4203adaa:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar3;
}

/* Native entry 0x42043ac8. 0 conflicting call view(s).
 * SHA-256 8882a8d65a14ac54d68015171cdc5873e743be2e7f900645051e85ef25181bc6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42043ac8 FUN_42043ac8 */

void fw_ep0_select_sync_pool(undefined1 param_1)
{
  memw();
  DAT_3fcc9590 = param_1;
  return;
}

/* Native entry 0x42046b7c. 0 conflicting call view(s).
 * SHA-256 8b5188754cd8f102ba9c521d5d04560da6314651438b5def24dfcf872c83061c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42046b7c FUN_42046b7c */

bool fw_ep0_has_cached_config(void)
{
  memw();
  return DAT_3fcc9593 != '\0';
}

/* Native entry 0x42046b94. 0 conflicting call view(s).
 * SHA-256 a5f405c532d227c9dca6bf262e2c96508818081cfa66ca5833011c38cf33dc2a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42046b94 FUN_42046b94 */

bool fw_ep0_has_cached_alternate(undefined1 param_1)
{
  int iVar1;

  iVar1 = fw_ep0_cached_alternate_slot(param_1);
  return iVar1 != -1;
}

/* Native entry 0x42046bac. 1 conflicting call view(s).
 * SHA-256 4a1a66379c47c445dc148f5b17d96d8856e7ff38d2f58f6147ceded84bf2a125 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42046bac FUN_42046bac */

uint fw_ep0_has_cached_hid_reply(char param_1, char param_2)
{
  uint uVar1;
  char *pcVar2;
  byte bVar3;

  if (param_2 == '!') {
    uVar1 = fw_clone_selected_configuration_patched__gh_args0_r32();
  }
  else {
    bVar3 = 0;
    for (pcVar2 = &DAT_3fccbb04;
        (uVar1 = (uint)(bVar3 != 0x10 && bVar3 < DAT_3fccbfa6), uVar1 != 0 &&
        (((*pcVar2 != '\x02' || (pcVar2[1] != DAT_3fcd1aea)) || (pcVar2[2] != param_1))));
        pcVar2 = pcVar2 + 10) {
      bVar3 = bVar3 + 1;
    }
  }
  return uVar1;
}

