/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4202f470. 1 conflicting call view(s).
 * SHA-256 1df8e1cbcc3ac01eadee3f4a808702ac560d34afea5192cdafc41ab21942ce2e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202f470 FUN_4202f470 */

undefined4 fw_usb_dc_deinit(uint param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint local_28;
      uint local_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  param_1 = param_1 & 0xff;
  iVar3 = (&DAT_3fcd66e4)[param_1 * 2];
  memw();
  uVar1 = *(uint *)(iVar3 + 8);
  memw();
  *(uint *)(iVar3 + 8) = uVar1 & 0xfffffffe;
  memw();
  uVar1 = *(uint *)(iVar3 + 0x804);
  memw();
  *(uint *)(iVar3 + 0x804) = uVar1 | 2;
  iVar2 = iVar3 + 0x900;
  iVar4 = 0xe;
  while( true ) {
    memw();
    *(undefined4 *)(iVar2 + 8) = 0xfb7f;
    memw();
    *(undefined4 *)(iVar2 + 0x208) = 0xfb7f;
    iVar2 = iVar2 + 0x20;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
  }
  memw();
  *(undefined4 *)(iVar3 + 0x810) = 0;
  memw();
  *(undefined4 *)(iVar3 + 0x814) = 0;
  memw();
  *(undefined4 *)(iVar3 + 0x81c) = 0;
  memw();
  *(undefined4 *)(iVar3 + 0x18) = 0;
  memw();
  *(undefined4 *)(iVar3 + 0x14) = 0xbfffffff;
  memw();
  frame.local_24 = 0;
  do {
    memw();
    frame.local_24 = frame.local_24 + 1;
    memw();
    if (200000 < frame.local_24) goto LAB_4202f4fc;
    memw();
  } while (-1 < *(int *)(iVar3 + 0x10));
  memw();
  frame.local_24 = 0;
  memw();
  *(undefined4 *)(iVar3 + 0x10) = 0x420;
  do {
    memw();
    frame.local_24 = frame.local_24 + 1;
    memw();
    if (200000 < frame.local_24) break;
    memw();
  } while ((*(uint *)(iVar3 + 0x10) & 0x20) != 0);
LAB_4202f4fc:
  memw();
  frame.local_28 = 0;
  do {
    memw();
    frame.local_28 = frame.local_28 + 1;
    memw();
    if (200000 < frame.local_28) goto LAB_4202f51f;
    memw();
  } while (-1 < *(int *)(iVar3 + 0x10));
  memw();
  frame.local_28 = 0;
  memw();
  *(undefined4 *)(iVar3 + 0x10) = 0x10;
  do {
    memw();
    frame.local_28 = frame.local_28 + 1;
    memw();
    if (200000 < frame.local_28) break;
    memw();
  } while ((*(uint *)(iVar3 + 0x10) & 0x10) != 0);
LAB_4202f51f:
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb85e0,0xffffffff);
  (&DAT_3fcd67cc)[param_1] = 0;
  (&DAT_3fcd67d0)[param_1] = 0;
  (&DAT_3fcd67c8)[param_1 * 0x11] = 0;
  (&DAT_3fcd67b4)[param_1 * 0x11] = 0;
  *(undefined4 *)(&DAT_3fcd6788 + param_1 * 4) = 0;
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb85e0);
  fw_usb_dc_low_level_deinit__gh_args1(param_1);
  return 0;
}

/* Native entry 0x4202f5dc. 3 conflicting call view(s).
 * SHA-256 b10c8995b6ba13c51c916b7e1a094da9b892b5f41d6a7484419605b2eccc308b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202f5dc FUN_4202f5dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_usb_dc_init(uint param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_2c[4];
      uint local_2c;
      uint local_28;
      uint local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint *puVar12;
  undefined4 uVar13;
  int iVar14;
  ushort *puVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;

  uVar7 = param_1 & 0xff;
  param_1 = param_1 & 0xff;
  uVar18 = 0;
  memset(&DAT_3fcc58e8 + uVar7 * 0x3e4,0,0x3e4);
  uVar18 = uVar18 & 0xffffcfff;
  fw_usb_dc_low_level_init(param_1);
  uVar18 = uVar18 & 0xffffcfff;
  iVar3 = fw_sub_40390bbc__gh_args1(param_1);
  if (iVar3 == 0) {
    fw_usb_dc_low_level_deinit__gh_args1(param_1);
    return 0xfffffffd;
  }
  iVar3 = (&DAT_3fcd66e4)[param_1 * 2];
  memw();
  uVar10 = *(undefined4 *)(iVar3 + 0x40);
  memw();
  uVar13 = *(undefined4 *)(iVar3 + 0x44);
  memw();
  uVar8 = *(uint *)(iVar3 + 0x48);
  memw();
  uVar5 = *(uint *)(iVar3 + 0x4c);
  memw();
  uVar11 = *(uint *)(iVar3 + 0x50);
  iVar3 = param_1 * 0x3e4;
  *(ushort *)(&DAT_3fcc5908 + iVar3) =
       (ushort)((uVar11 & 0xf) << 4) | (ushort)(uVar11 >> 0x1a) & 0xf |
       (ushort)((uVar11 >> 0x1e & 1) << 8) | (ushort)((uVar11 >> 4 & 1) << 9) |
       (ushort)((uVar11 >> 6 & 1) << 10) | (ushort)((uVar11 >> 0xe & 3) << 0xb) |
       (ushort)((uVar11 >> 0xc & 1) << 0xd) | (ushort)((uVar11 >> 0xb & 1) << 0xe) |
       (ushort)((uVar11 >> 10 & 1) << 0xf);
  *(undefined4 *)(&DAT_3fcc58f4 + iVar3) = uVar10;
  uVar10 = *(undefined4 *)(&DAT_3fcc5908 + iVar3);
  *(int *)(&DAT_3fcc5900 + iVar3) =
       (int)(CONCAT44(*(uint *)(&DAT_3fcc5900 + iVar3) >> 0x1a,
                      ((1U << 0x20 - (0x20 - ((uVar5 & 0xf) + 0xb))) - 1) * 0x40) >> 6);
  *(undefined4 *)(&DAT_3fcc58f8 + iVar3) = uVar13;
  *(uint *)(&DAT_3fcc5904 + iVar3) =
       (1U << 0x20 - (0x20 - ((uVar5 >> 4 & 7) + 4))) - 1 & 0xffff | (uVar5 >> 8 & 1) << 0xb |
       (uVar5 >> 0x10) << 0xc | (uVar5 >> 0xf & 1) << 0x1c | (uVar11 >> 0x19 & 1) << 0x1d |
       *(uint *)(&DAT_3fcc5904 + iVar3) & 0xc0000000;
  *(int *)(&DAT_3fcc58fc + iVar3) =
       (int)(CONCAT44(*(uint *)(&DAT_3fcc58fc + iVar3) >> 0x1e,
                      (uVar8 & 0x1f | (uVar8 >> 0x13 & 1) << 5 | ((uVar8 >> 0xe & 0xf) + 1) * 0x40 |
                       ((uVar8 & 0x7ffffff) >> 6 & 3) << 0xb | ((uVar8 & 0x7ffffff) >> 8 & 3) << 0xd
                       | ((uVar8 & 0x7ffffff) >> 10 & 0xf) << 0xf | (uVar8 >> 0x16 & 3) << 0x14 |
                       (uVar8 >> 0x18 & 3) << 0x17 | (uVar8 >> 0x1a & 0x1f) << 0x19) << 2) >> 2);
  uVar18 = uVar18 & 0xffffcfff;
  memset(&DAT_3fcd678c + uVar7 * 0x10,0,0x10);
  (&DAT_3fcd679c)[param_1] = (byte)uVar10 & 0xf;
  uVar10 = (&DAT_3fcd66e4)[param_1 * 2];
  *(undefined4 *)(&DAT_3fcd6788 + param_1 * 4) = 0;
  uVar18 = uVar18 & 0xffffcfff;
  fw_sub_4200dde4(uVar10,&DAT_3fcc590c + uVar7 * 0x3e4);
  if ((&DAT_3fcc590d)[iVar3] == '\0') {
    (&DAT_3fcc590d)[iVar3] = 8;
  }
  iVar3 = param_1 * 0x3e4;
  if (*(int *)(&DAT_3fcc5948 + iVar3) == 0) {
    *(uint *)(&DAT_3fcc5948 + iVar3) = *(uint *)(&DAT_3fcc5904 + iVar3) >> 0xc & 0xffff;
  }
  puVar6 = (uint *)(&DAT_3fcd66e4)[param_1 * 2];
  memw();
  uVar5 = puVar6[2];
  memw();
  puVar6[2] = uVar5 & 0xfffffffe;
  memw();
  uVar5 = puVar6[0x201];
  iVar3 = param_1 * 0x3e4;
  uVar8 = *(uint *)(&DAT_3fcc593c + iVar3);
  memw();
  puVar6[0x201] = uVar5 | 2;
  memw();
  puVar6[0xe] = uVar8;
  cVar2 = (&DAT_3fcc590c)[iVar3];
  if (cVar2 == '\0') {
    memw();
    uVar5 = puVar6[3];
    memw();
    puVar6[3] = uVar5 | 0x40;
  }
  else {
    memw();
    uVar5 = puVar6[3];
    if (cVar2 == '\x01') {
      uVar8 = uVar5 & 0xffc5ffa7;
      if ((&DAT_3fcc590d)[iVar3] == '\x10') {
        uVar8 = uVar5 & 0xffc5ffa7 | 8;
      }
      memw();
      puVar6[3] = uVar8;
    }
    else if (cVar2 == '\x02') {
      memw();
      puVar6[3] = uVar5 & 0xffc5ff37 | 0x10;
    }
    else {
      memw();
      puVar6[3] = uVar5 & 0xffc5ffbf;
    }
  }
  memw();
  frame.local_2c = 0;
  do {
    memw();
    frame.local_2c = frame.local_2c + 1;
    memw();
    if (200000 < frame.local_2c) goto LAB_4202f86b;
    memw();
  } while (-1 < (int)puVar6[4]);
  memw();
  frame.local_2c = 0;
  memw();
  uVar8 = puVar6[4];
  uVar5 = *(uint *)(&DAT_3fcc58f4 + param_1 * 0x3e4);
  memw();
  puVar6[4] = uVar8 | 1;
  if (uVar5 < 0x4f54420a) {
    do {
      memw();
      frame.local_2c = frame.local_2c + 1;
      memw();
      if (200000 < frame.local_2c) break;
      memw();
    } while ((puVar6[4] & 1) != 0);
  }
  else {
    do {
      memw();
      frame.local_2c = frame.local_2c + 1;
      memw();
      if (200000 < frame.local_2c) goto LAB_4202f86b;
      memw();
    } while ((puVar6[4] & 0x20000000) == 0);
    memw();
    uVar5 = puVar6[4];
    memw();
    puVar6[4] = uVar5 & 0xfffffffe;
    memw();
    uVar5 = puVar6[4];
    memw();
    puVar6[4] = uVar5 | 0x20000000;
  }
LAB_4202f86b:
  memw();
  uVar5 = puVar6[3];
  memw();
  puVar6[3] = uVar5 & 0x9fffffff;
  memw();
  uVar5 = puVar6[3];
  memw();
  puVar6[3] = uVar5 | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
  memw();
  uVar5 = puVar6[5];
  while ((uVar5 & 1) != 0) {
    uVar18 = uVar18 & 0xffffcfff;
    fw_usb_scheduler_delay_u8(10);
    puVar6 = (uint *)(&DAT_3fcd66e4)[param_1 * 2];
    memw();
    uVar5 = puVar6[5];
  }
  puVar12 = puVar6 + 0x200;
  if ((&DAT_3fcc5944)[param_1 * 0x3e4] != '\0') {
    memw();
    uVar5 = *puVar6;
    memw();
    *puVar6 = uVar5 | 0x40;
    memw();
    uVar5 = *puVar6;
    memw();
    *puVar6 = uVar5 | 0x80;
  }
  memw();
  uVar5 = puVar6[3];
  iVar3 = 0;
  memw();
  puVar6[3] = uVar5 | 7;
  iVar16 = 0xe;
  while( true ) {
    memw();
    puVar6[iVar3 + 0x41] = 0;
    iVar3 = iVar3 + 1;
    if (iVar16 == 0 || (bool)((byte)(uVar18 >> 4) & 1)) break;
    iVar16 = iVar16 + -1;
  }
  memw();
  puVar6[0x380] = 0;
  memw();
  uVar5 = *puVar12;
  memw();
  *puVar12 = uVar5 & 0xfffffffc;
  iVar3 = param_1 * 0x3e4;
  if ((&DAT_3fcc590c)[iVar3] == '\0') {
    uVar18 = uVar18 & 0xffffcfff;
    iVar16 = fw_usb_low_speed_requested__gh_args1(param_1);
    iVar14 = (&DAT_3fcd66e4)[param_1 * 2];
    puVar6 = (uint *)(iVar14 + 0x800);
    if (iVar16 == 0) {
      if ((*(uint *)(&DAT_3fcc58fc + iVar3) >> 0xb & 3) == 0) {
        memw();
        uVar5 = *puVar6;
        memw();
        *puVar6 = uVar5 | 3;
      }
      else {
        memw();
        uVar5 = *puVar6;
        memw();
        *puVar6 = uVar5 | 1;
      }
    }
    else {
      memw();
      uVar5 = *puVar6;
      memw();
      *puVar6 = uVar5 | 2;
    }
  }
  else {
    if ((*(uint *)(&DAT_3fcc58fc + iVar3) >> 0xb & 3) == 0) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    iVar14 = (&DAT_3fcd66e4)[param_1 * 2];
    memw();
    uVar5 = *puVar12;
    puVar6 = (uint *)(iVar14 + 0x800);
    memw();
    *puVar12 = uVar5;
  }
  memw();
  puVar6[4] = 0;
  memw();
  puVar6[5] = 0;
  memw();
  puVar6[7] = 0;
  memw();
  *(undefined4 *)(iVar14 + 0x18) = 0;
  memw();
  *(undefined4 *)(iVar14 + 0x14) = 0xbfffffff;
  cVar2 = (&DAT_3fcc590e)[param_1 * 0x3e4];
  memw();
  *(undefined4 *)(iVar14 + 0x18) = 0x800c3800;
  if (cVar2 == '\0') {
    memw();
    uVar5 = *(uint *)(iVar14 + 0x18);
    memw();
    *(uint *)(iVar14 + 0x18) = uVar5 | 0x10;
  }
  else {
    if ((*(uint *)(&DAT_3fcc58fc + param_1 * 0x3e4) >> 3 & 3) != 2) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    memw();
    uVar5 = *puVar6;
    memw();
    *puVar6 = uVar5 & 0xff7fffff;
    memw();
    uVar5 = *(uint *)(iVar14 + 8);
    memw();
    *(uint *)(iVar14 + 8) = uVar5 & 0xffffffe1;
    memw();
    uVar5 = *(uint *)(iVar14 + 8);
    memw();
    *(uint *)(iVar14 + 8) = uVar5 | 0x2e;
  }
  memw();
  uVar5 = *puVar6;
  memw();
  *puVar6 = uVar5 | 0x1800;
  memw();
  uVar8 = *(uint *)(iVar14 + 0x18);
  iVar3 = param_1 * 0x3e4;
  uVar5 = (uint)*(ushort *)(&DAT_3fcc5910 + iVar3);
  memw();
  *(uint *)(iVar14 + 0x18) = uVar8 | 0x8000;
  memw();
  *(uint *)(iVar14 + 0x24) = uVar5;
  uVar8 = *(uint *)(&DAT_3fcc5908 + iVar3);
  puVar15 = (ushort *)(&DAT_3fcc5912 + uVar7 * 0x3e4);
  uVar11 = 0xffffffff;
  uVar7 = uVar5;
  do {
    memw();
    uVar9 = *(uint *)(iVar14 + 0x24);
    uVar4 = (uint)*puVar15;
    if ((uVar11 & 0xff) == 0xff) {
      memw();
      *(uint *)(iVar14 + 0x28) = uVar4 << 0x10 | uVar9;
      if (*(uint *)(&DAT_3fcc5948 + iVar3) < uVar7 + uVar4) {
LAB_4202fb07:
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
    }
    else {
      memw();
      uVar9 = (*(uint *)(iVar14 + 0x28) >> 0x10) + uVar9;
      if (uVar11 != 0) {
        iVar16 = 0;
        uVar17 = uVar11;
        do {
          uVar17 = uVar17 - 1;
          iVar1 = iVar16 * 4;
          memw();
          iVar16 = iVar16 + 1;
          uVar9 = uVar9 + (*(uint *)(iVar1 + iVar14 + 0x104) >> 0x10);
        } while (uVar17 != 0 && !(bool)((byte)(uVar18 >> 4) & 1));
      }
      memw();
      *(uint *)(uVar11 * 4 + iVar14 + 0x104) = uVar4 << 0x10 | uVar9;
      if (*(uint *)(&DAT_3fcc5948 + iVar3) < uVar7 + uVar4) goto LAB_4202fb07;
    }
    uVar7 = uVar7 + uVar4;
    uVar11 = uVar11 + 1;
    puVar15 = puVar15 + 1;
  } while (uVar11 != (uVar8 & 0xf));
  if ((&DAT_3fcc590c)[param_1 * 0x3e4] == '\0') {
    if (uVar5 < 0x2f) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  else if (uVar5 < 0x9f) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  memw();
  frame.local_24 = 0;
  do {
    memw();
    frame.local_24 = frame.local_24 + 1;
    memw();
    if (200000 < frame.local_24) goto LAB_4202fb46;
    memw();
  } while (-1 < *(int *)(iVar14 + 0x10));
  memw();
  frame.local_24 = 0;
  memw();
  *(undefined4 *)(iVar14 + 0x10) = 0x420;
  do {
    memw();
    frame.local_24 = frame.local_24 + 1;
    memw();
    if (200000 < frame.local_24) break;
    memw();
  } while ((*(uint *)(iVar14 + 0x10) & 0x20) != 0);
LAB_4202fb46:
  memw();
  frame.local_28 = 0;
  do {
    memw();
    frame.local_28 = frame.local_28 + 1;
    memw();
    if (200000 < frame.local_28) goto LAB_4202fb6a;
    memw();
  } while (-1 < *(int *)(iVar14 + 0x10));
  memw();
  frame.local_28 = 0;
  memw();
  *(undefined4 *)(iVar14 + 0x10) = 0x10;
  do {
    memw();
    frame.local_28 = frame.local_28 + 1;
    memw();
    if (200000 < frame.local_28) goto LAB_4202fb6a;
    memw();
    uVar18 = *(uint *)(iVar14 + 0x10) & 0x10;
  } while ((*(uint *)(iVar14 + 0x10) & 0x10) != 0);
LAB_4202fb6c:
  memw();
  uVar7 = *(uint *)(iVar14 + 8);
  memw();
  *(uint *)(iVar14 + 8) = uVar7 | 1;
  memw();
  uVar7 = puVar6[1];
  memw();
  puVar6[1] = uVar7 & 0xfffffffd;
  return uVar18;
LAB_4202fb6a:
  uVar18 = 0xffffffff;
  goto LAB_4202fb6c;
}

/* Native entry 0x4202fd60. 0 conflicting call view(s).
 * SHA-256 6216f28ed99a3cd12c8a895b8e2b3a503aaf9d8cda0fdff887b34102bf235625 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202fd60 FUN_4202fd60 */

void fw_usb_osal_thread_delete(undefined4 param_1)
{
  fw_vTaskDelete(param_1);
  return;
}

/* Native entry 0x42030344. 0 conflicting call view(s).
 * SHA-256 67fba919a6fdd821f03a2d244b2a1b531507dc53cc6ae52e0f9a73a79ddb196e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030344 FUN_42030344 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 * fw_usbd_hid_init_intf(undefined4 param_1, undefined4 *param_2, undefined4 param_3, undefined4 param_4)
{
  *param_2 = fw_hid_class_interface_request_handler;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = param_3;
  param_2[5] = param_4;
  return param_2;
}

