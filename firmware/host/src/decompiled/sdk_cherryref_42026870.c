/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42026870. 0 conflicting call view(s).
 * SHA-256 4b8684bca2fbc1805c59fdd9eac521defd7b52562b6c72954b35441e52427cb8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026870 FUN_42026870 */

void fw_usb_hc_low_level_init(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_3c[4];
      undefined4 uStack_3c;
      undefined4 uStack_38;
      undefined4 uStack_34;
      undefined4 uStack_30;
      undefined4 uStack_2c;
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  frame.uStack_3c = 0;
  frame.uStack_38 = 0;
  frame.uStack_30 = 0;
  frame.uStack_2c = 0;
  frame.uStack_28 = 0;
  memw();
  frame.local_24 = DAT_3fcb3174;
  frame.uStack_34 = 1;
  iVar1 = fw_usb_new_phy(&frame.uStack_3c,&DAT_3fcb4194);
  if (iVar1 == 0) {
    fw_esp_intr_alloc(0x26,0xe,fw_usb_hc_interrupt_cb,*(undefined1 *)(param_1 + 4),&DAT_3fcb4190);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420268c8. 2 conflicting call view(s).
 * SHA-256 8c7921174fdd92361b6ab26e419b947b4f304c033dd88bfeece530eb2cb6a811 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420268c8 FUN_420268c8 */

void fw_usb_hc_low_level_deinit(void)
{
  if (DAT_3fcb4190 != 0) {
    fw_esp_intr_free__gh_args0();
    DAT_3fcb4190 = 0;
  }
  if (DAT_3fcb4194 != 0) {
    fw_usb_del_phy__gh_args0();
    DAT_3fcb4194 = 0;
  }
  return;
}

/* Native entry 0x420268f8. 0 conflicting call view(s).
 * SHA-256 514612c80849013bcfa8bac3ddc437b75ae5f9b6a51f50e0f5bc8e53c277f98c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420268f8 FUN_420268f8 */

void fw_dwc2_get_user_params(undefined4 param_1, void *param_2)
{
  memcpy(param_2,&DAT_3c0469b0,0x40);
  return;
}

/* Native entry 0x420271dc. 0 conflicting call view(s).
 * SHA-256 94f933554ea7ea7f3511d96f03c8492fc9e6c2e191f0802f9a74aa773b16db97 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420271dc FUN_420271dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_dwc2_calc_frame_interval(int param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  iVar2 = *(int *)(param_1 + 8);
  memw();
  uVar3 = *(uint *)(iVar2 + 0xc);
  memw();
  if ((uVar3 & 0x40) == 0) {
    if ((uVar3 & 0x8000) == 0) {
      iVar5 = 0x1e;
      if ((uVar3 >> 3 & 1) == 0) {
        iVar5 = 0x3c;
      }
      iVar1 = 0x3c;
      if ((uVar3 & 0x10) == 0) {
        iVar1 = iVar5;
      }
    }
    else {
      iVar5 = 0x30;
      if ((uVar3 >> 3 & 1) == 0) {
        iVar5 = 0x3c;
      }
      iVar1 = 0x3c;
      if ((uVar3 & 0x10) == 0) {
        iVar1 = iVar5;
      }
    }
  }
  else {
    uVar4 = *(uint *)(&DAT_3fcb3dc0 + (uint)*(byte *)(param_1 + 0xc) * 0x3dc) >> 0xd & 3;
    iVar1 = 0x30;
    if ((uVar4 != 3) && ((((uVar3 & 8) != 0 || (uVar4 != 2)) && (iVar1 = 0x30, uVar4 != 1)))) {
      iVar1 = 0x3c;
    }
  }
  if ((*(uint *)(iVar2 + 0x440) >> 0x11 & 3) == 0) {
    iVar5 = iVar1 * 0x7d + -1;
  }
  else {
    memw();
    iVar5 = 5999;
    if ((*(uint *)(iVar2 + 0x400) & 3) != 2) {
      iVar5 = iVar1 * 1000 + -1;
    }
  }
  return iVar5;
}

/* Native entry 0x420274d4. 0 conflicting call view(s).
 * SHA-256 575424ffe822878ac322279ba3f7bf470a82d33f9b88f7b48124c24ddfa8bdc5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420274d4 FUN_420274d4 */

uint fw_usb_hc_init(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      uint local_30;
      byte pad_1_local_28[4];
      uint local_28;
      uint local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;

  uVar15 = 0;
  memset(&DAT_3fcb3db4 + (uint)*(byte *)(param_1 + 0xc) * 0x3dc,0,0x3dc);
  uVar15 = uVar15 & 0xffffcfff;
  fw_usb_hc_low_level_init(param_1);
  iVar6 = *(int *)(param_1 + 8);
  bVar1 = *(byte *)(param_1 + 0xc);
  memw();
  uVar7 = *(undefined4 *)(iVar6 + 0x40);
  memw();
  uVar8 = *(undefined4 *)(iVar6 + 0x44);
  memw();
  uVar9 = *(uint *)(iVar6 + 0x48);
  memw();
  uVar13 = *(uint *)(iVar6 + 0x4c);
  memw();
  uVar11 = *(uint *)(iVar6 + 0x50);
  iVar5 = (uint)bVar1 * 0x3dc;
  *(undefined4 *)(&DAT_3fcb3db8 + iVar5) = uVar7;
  *(int *)(&DAT_3fcb3dc4 + iVar5) =
       (int)(CONCAT44(*(uint *)(&DAT_3fcb3dc4 + iVar5) >> 0x1a,
                      ((1U << 0x20 - (0x20 - ((uVar13 & 0xf) + 0xb))) - 1) * 0x40) >> 6);
  *(uint *)(&DAT_3fcb3dc8 + iVar5) =
       (1U << 0x20 - (0x20 - ((uVar13 >> 4 & 7) + 4))) - 1 & 0xffff | (uVar13 >> 8 & 1) << 0xb |
       (uVar13 >> 0x10) << 0xc | (uVar13 >> 0xf & 1) << 0x1c | (uVar11 >> 0x19 & 1) << 0x1d |
       *(uint *)(&DAT_3fcb3dc8 + iVar5) & 0xc0000000;
  *(undefined4 *)(&DAT_3fcb3dbc + iVar5) = uVar8;
  *(ushort *)(&DAT_3fcb3dcc + iVar5) =
       (ushort)((uVar11 & 0xf) << 4) | (ushort)(uVar11 >> 0x1a) & 0xf |
       (ushort)((uVar11 >> 0x1e & 1) << 8) | (ushort)((uVar11 >> 4 & 1) << 9) |
       (ushort)((uVar11 >> 6 & 1) << 10) | (ushort)((uVar11 >> 0xe & 3) << 0xb) |
       (ushort)((uVar11 >> 0xc & 1) << 0xd) | (ushort)((uVar11 >> 0xb & 1) << 0xe) |
       (ushort)((uVar11 >> 10 & 1) << 0xf);
  *(int *)(&DAT_3fcb3dc0 + iVar5) =
       (int)(CONCAT44(*(uint *)(&DAT_3fcb3dc0 + iVar5) >> 0x1e,
                      (uVar9 & 0x1f | (uVar9 >> 0x13 & 1) << 5 | ((uVar9 >> 0xe & 0xf) + 1) * 0x40 |
                       ((uVar9 & 0x7ffffff) >> 6 & 3) << 0xb | ((uVar9 & 0x7ffffff) >> 8 & 3) << 0xd
                       | ((uVar9 & 0x7ffffff) >> 10 & 0xf) << 0xf | (uVar9 >> 0x16 & 3) << 0x14 |
                       (uVar9 >> 0x18 & 3) << 0x17 | (uVar9 >> 0x1a & 0x1f) << 0x19) << 2) >> 2);
  uVar15 = uVar15 & 0xffffcfff;
  fw_dwc2_get_user_params(iVar6,&DAT_3fcb3dd0 + iVar5);
  uVar9 = (uint)*(byte *)(param_1 + 0xc);
  iVar5 = uVar9 * 0x20;
  if ((&DAT_3fcb3dd1)[uVar9 * 0x3dc] == '\0') {
    (&DAT_3fcb3dd1)[uVar9 * 0x3dc] = 8;
  }
  iVar6 = uVar9 * 0x3dc;
  if (*(int *)(&DAT_3fcb3e0c + iVar6) == 0) {
    *(uint *)(&DAT_3fcb3e0c + iVar6) = *(uint *)(&DAT_3fcb3dc8 + iVar6) >> 0xc & 0xffff;
  }
  if ((*(uint *)(&DAT_3fcb3dc0 + uVar9 * 0x3dc) >> 6 & 0x1f) != 0) {
    uVar11 = 0;
    do {
      uVar15 = uVar15 & 0xffffcfff;
      uVar7 = fw_usb_osal_sem_create(0);
      *(undefined4 *)(&DAT_3fcb3e20 + uVar11 * 0x38 + iVar5 * 0x20 + uVar9 * -0x24) = uVar7;
      uVar9 = (uint)*(byte *)(param_1 + 0xc);
      uVar11 = uVar11 + 1;
      iVar5 = uVar9 * 0x20;
    } while ((uVar11 & 0xff) < (*(uint *)(&DAT_3fcb3dc0 + uVar9 * 0x3dc) >> 6 & 0x1f));
  }
  iVar6 = iVar5 * 0x20 + uVar9 * -0x24;
  if ((*(uint *)(&DAT_3fcb3dc0 + iVar6) >> 3 & 3) != 2) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (*(uint *)(&DAT_3fcb3e0c + iVar6) <
      (uint)*(ushort *)(&DAT_3fcb3df8 + iVar6) + (uint)*(ushort *)(&DAT_3fcb3dfa + iVar6) +
      (uint)*(ushort *)(&DAT_3fcb3dfc + iVar6)) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  puVar10 = *(uint **)(param_1 + 8);
  uVar13 = *(uint *)(&DAT_3fcb3e04 + iVar6);
  memw();
  uVar11 = puVar10[2];
  memw();
  puVar10[2] = uVar11 & 0xfffffffe;
  memw();
  puVar10[0xe] = uVar13;
  cVar2 = (&DAT_3fcb3dd0)[iVar6];
  if (cVar2 == '\0') {
    memw();
    uVar11 = puVar10[3];
    memw();
    puVar10[3] = uVar11 | 0x40;
  }
  else {
    if ((*(uint *)(&DAT_3fcb3dc0 + iVar6) >> 0xb & 3) == 0) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    memw();
    uVar11 = puVar10[3];
    if (cVar2 == '\x01') {
      uVar13 = uVar11 & 0xffc5ffa7;
      if ((&DAT_3fcb3dd1)[iVar6] == '\x10') {
        uVar13 = uVar11 & 0xffc5ffa7 | 8;
      }
    }
    else if (cVar2 == '\x02') {
      uVar13 = uVar11 & 0xffc5ff37 | 0x10;
    }
    else {
      uVar13 = uVar11 & 0xffc5ffbf;
    }
    memw();
    puVar10[3] = uVar13;
  }
  memw();
  frame.local_30 = 0;
  do {
    memw();
    frame.local_30 = frame.local_30 + 1;
    memw();
    if (200000 < frame.local_30) goto LAB_4202784a;
    memw();
  } while (-1 < (int)puVar10[4]);
  memw();
  frame.local_30 = 0;
  memw();
  uVar11 = puVar10[4];
  uVar9 = *(uint *)(&DAT_3fcb3db8 + iVar5 * 0x20 + uVar9 * -0x24);
  memw();
  puVar10[4] = uVar11 | 1;
  if (uVar9 < 0x4f54420a) {
    do {
      memw();
      frame.local_30 = frame.local_30 + 1;
      memw();
      if (200000 < frame.local_30) break;
      memw();
    } while ((puVar10[4] & 1) != 0);
  }
  else {
    do {
      memw();
      frame.local_30 = frame.local_30 + 1;
      memw();
      if (200000 < frame.local_30) goto LAB_4202784a;
      memw();
    } while ((puVar10[4] & 0x20000000) == 0);
    memw();
    uVar9 = puVar10[4];
    memw();
    puVar10[4] = uVar9 & 0xfffffffe;
    memw();
    uVar9 = puVar10[4];
    memw();
    puVar10[4] = uVar9 | 0x20000000;
  }
LAB_4202784a:
  memw();
  uVar9 = puVar10[3];
  memw();
  puVar10[3] = uVar9 & 0x9fffffff;
  memw();
  uVar9 = puVar10[3];
  memw();
  puVar10[3] = uVar9 | 0x20000000;
  memw();
  uVar9 = puVar10[5];
  while ((uVar9 & 1) == 0) {
    uVar15 = uVar15 & 0xffffcfff;
    fw_usb_osal_msleep(10);
    puVar10 = *(uint **)(param_1 + 8);
    memw();
    uVar9 = puVar10[5];
  }
  memw();
  uVar9 = (uint)*(byte *)(param_1 + 0xc);
  iVar5 = uVar9 * 0x3dc;
  uVar11 = (uint)*(ushort *)(&DAT_3fcb3df8 + iVar5);
  if ((puVar10[9] & 0xffff) < uVar11) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  memw();
  uVar3 = *(ushort *)(&DAT_3fcb3dfa + iVar5);
  if (puVar10[10] >> 0x10 < (uint)uVar3) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  memw();
  uVar4 = *(ushort *)(&DAT_3fcb3dfc + iVar5);
  if (puVar10[0x40] >> 0x10 < (uint)uVar4) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  memw();
  uVar13 = *puVar10;
  uVar12 = *(uint *)(&DAT_3fcb3df8 + uVar9 * 0x3dc);
  memw();
  *puVar10 = uVar13 & 0xffffffbf;
  memw();
  uVar13 = *puVar10;
  memw();
  *puVar10 = uVar13 & 0xffffff7f;
  memw();
  uVar13 = puVar10[3];
  memw();
  puVar10[3] = uVar13 | 7;
  memw();
  puVar10[0x380] = 0;
  puVar14 = puVar10 + 0x100;
  memw();
  uVar13 = *puVar14;
  memw();
  *puVar14 = uVar13 & 0xfffffffb;
  memw();
  uVar13 = *puVar14;
  memw();
  *puVar14 = uVar13 & 0xfffffffc;
  if ((&DAT_3fcb3dd0)[iVar5] == '\0') {
    *(undefined1 *)(param_1 + 0x14) = 2;
    memw();
    uVar13 = *puVar14;
    memw();
    *puVar14 = uVar13 | 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x14) = 3;
    memw();
    uVar13 = *puVar14;
    memw();
    *puVar14 = uVar13;
  }
  if (0x4f54292a < *(uint *)(&DAT_3fcb3db8 + uVar9 * 0x3dc)) {
    memw();
    uVar13 = puVar10[0x101];
    memw();
    puVar10[0x101] = uVar13 | 0x10000;
  }
  uVar9 = *(uint *)(&DAT_3fcb3dc0 + uVar9 * 0x3dc) >> 6 & 0x1f;
  if (uVar9 != 0) {
    uVar9 = uVar9 - 1 & 0xff;
    puVar14 = puVar10 + 0x140;
    while( true ) {
      memw();
      puVar14[2] = 0xffffffff;
      memw();
      puVar14[3] = 0;
      puVar14 = puVar14 + 8;
      if (uVar9 == 0 || (bool)((byte)(uVar15 >> 4) & 1)) break;
      uVar9 = uVar9 - 1;
    }
  }
  memw();
  puVar10[6] = 0;
  memw();
  puVar10[5] = 0xffffffff;
  memw();
  puVar10[9] = uVar11;
  memw();
  puVar10[10] = uVar12;
  memw();
  puVar10[0x40] = (uint)uVar4 << 0x10 | uVar11 + uVar3;
  memw();
  frame.local_24 = 0;
  do {
    memw();
    frame.local_24 = frame.local_24 + 1;
    memw();
    if (200000 < frame.local_24) goto LAB_42027a04;
    memw();
  } while (-1 < (int)puVar10[4]);
  memw();
  frame.local_24 = 0;
  memw();
  puVar10[4] = 0x420;
  do {
    memw();
    frame.local_24 = frame.local_24 + 1;
    memw();
    if (200000 < frame.local_24) break;
    memw();
  } while ((puVar10[4] & 0x20) != 0);
LAB_42027a04:
  memw();
  frame.local_28 = 0;
  do {
    memw();
    frame.local_28 = frame.local_28 + 1;
    memw();
    if (200000 < frame.local_28) goto LAB_42027a5c;
    memw();
  } while (-1 < (int)puVar10[4]);
  memw();
  frame.local_28 = 0;
  memw();
  puVar10[4] = 0x10;
  do {
    memw();
    frame.local_28 = frame.local_28 + 1;
    memw();
    if (200000 < frame.local_28) goto LAB_42027a5c;
    memw();
    uVar15 = puVar10[4] & 0x10;
  } while ((puVar10[4] & 0x10) != 0);
LAB_42027a98:
  memw();
  uVar9 = puVar10[2];
  memw();
  puVar10[2] = uVar9 & 0xffffffe1;
  memw();
  uVar9 = puVar10[2];
  memw();
  puVar10[2] = uVar9 | 0xe;
  memw();
  uVar9 = puVar10[2];
  memw();
  puVar10[2] = uVar9 | 0x20;
  memw();
  uVar9 = puVar10[6];
  memw();
  puVar10[6] = uVar9 | 0x23000000;
  memw();
  memw();
  uVar9 = puVar10[0x110];
  memw();
  memw();
  memw();
  memw();
  if ((uVar9 & 0x1000) == 0) {
    memw();
    memw();
    puVar10[0x110] = uVar9 & 0xffffffd1 | 0x1000;
  }
  memw();
  fw_usb_osal_msleep(200);
  iVar5 = *(int *)(param_1 + 8);
  memw();
  uVar9 = *(uint *)(iVar5 + 8);
  memw();
  *(uint *)(iVar5 + 8) = uVar9 | 1;
  return uVar15;
LAB_42027a5c:
  uVar15 = 0xffffffff;
  goto LAB_42027a98;
}

/* Native entry 0x42027b3c. 1 conflicting call view(s).
 * SHA-256 f7887024ac7ebd34cfe3aa26c08157d4dbf810f5c4f4cd4f48df84812819d2ce */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027b3c FUN_42027b3c */

undefined4 fw_usb_hc_deinit(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      uint local_38;
      uint local_34;
      byte pad_1_local_2c[4];
      uint local_2c;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 8);
  memw();
  uVar1 = *(uint *)(iVar4 + 8);
  memw();
  *(uint *)(iVar4 + 8) = uVar1 & 0xfffffffe;
  memw();
  frame.local_34 = 0;
  do {
    memw();
    frame.local_34 = frame.local_34 + 1;
    memw();
    if (200000 < frame.local_34) goto LAB_42027b70;
    memw();
  } while (-1 < *(int *)(iVar4 + 0x10));
  memw();
  frame.local_34 = 0;
  memw();
  *(undefined4 *)(iVar4 + 0x10) = 0x420;
  do {
    memw();
    frame.local_34 = frame.local_34 + 1;
    memw();
    if (200000 < frame.local_34) break;
    memw();
  } while ((*(uint *)(iVar4 + 0x10) & 0x20) != 0);
LAB_42027b70:
  memw();
  frame.local_38 = 0;
  do {
    memw();
    frame.local_38 = frame.local_38 + 1;
    memw();
    if (200000 < frame.local_38) goto LAB_42027bc0;
    memw();
  } while (-1 < *(int *)(iVar4 + 0x10));
  memw();
  frame.local_38 = 0;
  memw();
  *(undefined4 *)(iVar4 + 0x10) = 0x10;
  do {
    memw();
    frame.local_38 = frame.local_38 + 1;
    memw();
    if (200000 < frame.local_38) break;
    memw();
  } while ((*(uint *)(iVar4 + 0x10) & 0x10) != 0);
LAB_42027bc0:
  uVar1 = *(uint *)(&DAT_3fcb3dc0 + (uint)*(byte *)(param_1 + 0xc) * 0x3dc) >> 6 & 0x1f;
  if (uVar1 != 0) {
    puVar2 = (uint *)(iVar4 + 0x500);
    do {
      memw();
      uVar3 = *puVar2;
      memw();
      memw();
      frame.local_2c = 0;
      memw();
      if (((*(uint *)(iVar4 + 8) & 0x20) == 0) || (memw(), (int)uVar3 < 0)) {
        memw();
        puVar2[3] = 0;
        memw();
        uVar3 = *puVar2;
        memw();
        memw();
        memw();
        memw();
        memw();
        memw();
        memw();
        *puVar2 = uVar3 | 0xc0000000;
        do {
          memw();
          frame.local_2c = frame.local_2c + 1;
          memw();
          if (200000 < frame.local_2c) break;
          memw();
        } while ((int)*puVar2 < 0);
        memw();
        uVar3 = puVar2[2];
        memw();
        puVar2[2] = uVar3;
      }
      puVar2 = puVar2 + 8;
    } while (puVar2 != (uint *)((uVar1 - 1 & 0xff) * 0x20 + iVar4 + 0x520));
  }
  memw();
  *(undefined4 *)(iVar4 + 0x18) = 0;
  memw();
  *(undefined4 *)(iVar4 + 0x414) = 0xffffffff;
  memw();
  *(undefined4 *)(iVar4 + 0x14) = 0xffffffff;
  memw();
  memw();
  uVar1 = *(uint *)(iVar4 + 0x440);
  memw();
  memw();
  memw();
  memw();
  memw();
  if ((uVar1 & 0x1000) != 0) {
    memw();
    memw();
    *(uint *)(iVar4 + 0x440) = uVar1 & 0xffffefd1;
  }
  fw_usb_osal_msleep(200);
  uVar3 = (uint)*(byte *)(param_1 + 0xc);
  uVar1 = 0;
  if ((*(uint *)(&DAT_3fcb3dc0 + uVar3 * 0x3dc) >> 6 & 0x1f) != 0) {
    do {
      iVar4 = uVar1 * 0x38;
      uVar1 = uVar1 + 1;
      fw_usb_osal_sem_delete(*(undefined4 *)(&DAT_3fcb3e20 + iVar4 + uVar3 * 0x3dc));
      uVar3 = (uint)*(byte *)(param_1 + 0xc);
    } while ((uVar1 & 0xff) < (*(uint *)(&DAT_3fcb3dc0 + uVar3 * 0x3dc) >> 6 & 0x1f));
  }
  fw_usb_hc_low_level_deinit__gh_args1(param_1);
  return 0;
}

