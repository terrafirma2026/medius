/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4037e7c4. 0 conflicting call view(s).
 * SHA-256 091c7d7a91e2a69a8c0f4147450a40303e85f174731b2f3cce2e14edbe2f0f80 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037e7c4 FUN_4037e7c4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037e7c4(int param_1, undefined4 param_2)
{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  uVar1 = fw_sub_4037ab00(*(undefined1 *)(param_1 + 4),*(undefined1 *)(param_1 + 8));
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
  uVar2 = (uint)*(byte *)(param_1 + 8);
  if (uVar2 == 0) {
    uVar2 = fw_sub_40384088(*(undefined1 *)(param_1 + 4));
  }
  else {
    iVar3 = fw_sub_4037772c(uVar1,param_2);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      iVar4 = fw_report_slot_context(uVar1);
      fw_sub_40377090(iVar4 + 0x58,(iVar3 - (iVar4 + 0x58) >> 2) * 0x3cf3cf3d & 0xff);
    }
  }
  fw_vPortExitCritical(&DAT_3fcb8490);
  if (uVar2 != 0) {
    memw();
    DAT_3fccdc58 = DAT_3fccdc58 + -1;
    memw();
  }
  return;
}

/* Native entry 0x4037e834. 0 conflicting call view(s).
 * SHA-256 db2dbaa699a89b8f4e7d859bee518de0f64fe9a1716d665d80c353a509cbc3fe */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037e834 FUN_4037e834 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_sub_4037e834(char param_1, undefined4 *param_2, int *param_3)
{
  char cVar1;
  bool bVar2;
  byte bVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;

  uVar8 = 0;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
  puVar4 = &DAT_3fcd1c90;
  iVar6 = 0;
  iVar7 = 5;
  do {
    if (*(char *)(puVar4 + 0xf) == param_1) {
      iVar7 = iVar6 * 0x420;
      cVar1 = (&DAT_3fcd1cd2)[iVar7];
      if (cVar1 == '\0') {
        memw();
        bVar3 = 0;
        if (((&DAT_3fcd1cdc)[iVar7] == '\0') && (memw(), (&DAT_3fcd1ef9)[iVar7] == '\0')) {
          bVar3 = (&DAT_3fcd1f41)[iVar7] ^ 1;
        }
        bVar2 = (bool)(bVar3 & 1);
      }
      else {
        bVar2 = false;
        if ((&DAT_3fcd1f8c)[iVar7] == '\0') {
          bVar2 = (&DAT_3fcd1f88)[iVar7] == '\0';
        }
      }
      uVar5 = (&DAT_3fcd1c9c)[iVar6 * 0x108];
      *param_2 = (&DAT_3fcd1c98)[iVar6 * 0x108];
      param_2[1] = uVar5;
      iVar7 = 0x398;
      if (cVar1 == '\0') {
        iVar7 = 0x2b2;
      }
      *param_3 = (uint)*(ushort *)((int)&DAT_3fcd1c90 + iVar7 + iVar6 * 0x420) * 1000;
LAB_4037e863:
      fw_vPortExitCritical(&DAT_3fcb8490);
      return bVar2;
    }
    iVar6 = iVar6 + 1;
    puVar4 = puVar4 + 0x108;
    if (iVar7 == 0 || (bool)((byte)(uVar8 >> 4) & 1)) {
      bVar2 = false;
      goto LAB_4037e863;
    }
    iVar7 = iVar7 + -1;
  } while( true );
}

/* Native entry 0x4037e8f4. 0 conflicting call view(s).
 * SHA-256 51e54050c77410683c238f93b731edca9b0cc9cd07da65b03c868ba8932a1f20 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037e8f4 FUN_4037e8f4 */

/* WARNING: Removing unreachable block (ram,0x4037e9e9) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4037e8f4(char param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;

  lVar10 = fw_esp_timer_get_time();
  iVar4 = (int)((ulonglong)lVar10 >> 0x20);
  uVar6 = (uint)lVar10;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
  puVar7 = &DAT_3fcd1c90;
  iVar3 = 0;
  while( true ) {
    if ((DAT_3fcc9570 == '\0') || (iVar1 = fw_sub_40377444(uVar6,iVar4), iVar1 == 0))
    goto LAB_4037e939;
    if (*(char *)(puVar7 + 0xf) == param_1) break;
    iVar3 = iVar3 + 1;
    puVar7 = puVar7 + 0x108;
    if (iVar3 == 6) {
LAB_4037e939:
      uVar6 = 700;
      iVar4 = 0;
LAB_4037e93e:
      fw_vPortExitCritical(&DAT_3fcb8490);
      uVar2 = 1;
      if ((0 < iVar4) || ((iVar4 == 0 && (699 < uVar6)))) {
        uVar2 = 0;
      }
      return uVar2;
    }
  }
  if ((&DAT_3fcd1cd2)[iVar3 * 0x420] == '\0') {
    iVar1 = 0x2b2;
  }
  else {
    iVar1 = 0x398;
  }
  uVar5 = (uint)*(ushort *)((int)&DAT_3fcd1c90 + iVar1 + iVar3 * 0x420);
  uVar9 = (&DAT_3fcd1cb0)[iVar3 * 0x108];
  if ((uVar9 != 0) && (*(ushort *)(&DAT_3fcd1ce4 + iVar3 * 0x108) != 0xffff)) {
    uVar8 = 0;
    if (1 < uVar5) {
      uVar8 = (int)(uVar5 - ((DAT_3fcc9558 + 1) - (uint)*(ushort *)(&DAT_3fcd1ce4 + iVar3 * 0x108) &
                            0x7ff) % uVar5) % (int)uVar5 & 0xffff;
    }
    iVar3 = (int)((ulonglong)((longlong)(int)uVar8 * 1000000) >> 0x20) + DAT_3fcc956c;
    uVar8 = uVar8 * 1000000 + DAT_3fcc9568;
    if (uVar8 < DAT_3fcc9568) {
      iVar3 = iVar3 + 1;
    }
    uVar8 = uVar8 + uVar9 * 1000;
    iVar3 = iVar3 + (int)((ulonglong)uVar9 * 1000 >> 0x20);
    if (uVar8 < uVar9 * 1000) {
      iVar3 = iVar3 + 1;
    }
    lVar11 = __divdi3(uVar8,iVar3,1000,0);
    if (lVar11 != 0) {
      if (lVar11 <= lVar10) {
        lVar11 = lVar11 + (ulonglong)(uVar5 * 1000);
      }
      iVar4 = (int)((ulonglong)lVar11 >> 0x20) - iVar4;
      if ((uint)lVar11 < uVar6) {
        iVar4 = iVar4 + -1;
      }
      uVar6 = (uint)lVar11 - uVar6;
      goto LAB_4037e93e;
    }
  }
  goto LAB_4037e939;
}

/* Native entry 0x4037ea18. 0 conflicting call view(s).
 * SHA-256 571833b32bfab8dd132ffc4456e1537948a0ca6509a6f4f7300a2c03df7bc87f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037ea18 FUN_4037ea18 */

uint fw_sub_4037ea18(void)
{
  uint uVar1;

  uVar1 = 0;
  memw();
  if ((((DAT_3fcc8892 == '\0') && (memw(), DAT_3fcc8880 == '\0')) && (memw(), DAT_3fcd0238 == '\0'))
     && (((memw(), DAT_3fcc8c5d == '\0' || (DAT_3fcc8cc9 != '\0')) &&
         ((uVar1 = 0, DAT_3fccdc52 == '\0' && DAT_3fcca828 == '\0' && (memw(), DAT_3fcd01f4 == '\0')
          ))))) {
    uVar1 = fw_usbd_ep0_sync_active(0);
    uVar1 = uVar1 ^ 1;
  }
  return uVar1 & 1;
}

/* Native entry 0x4037ea94. 0 conflicting call view(s).
 * SHA-256 732470d21e03a8be36ea360189c3885843133f6850f9529425779962090396b5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037ea94 FUN_4037ea94 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_4037ea94(byte *param_1)
{
  uint uVar1;
  int iVar2;

  uVar1 = fw_sub_4037ea18();
  if ((uVar1 != 0) && ((*param_1 & 0x60) != 0)) {
    iVar2 = fw_leaf_4038813c_check_pair_fields(param_1);
    uVar1 = 0;
    if (iVar2 != 0) {
      memw();
      iVar2 = fw_sub_40379ce4(param_1,DAT_3fcd0294);
      uVar1 = (uint)(iVar2 != -1 && iVar2 != 0x100);
    }
  }
  return uVar1;
}

/* Native entry 0x4037ead8. 2 conflicting call view(s).
 * SHA-256 1a1f0b3ebd30b710b22980ad869508ab4e8219c159bdca687e2ab734db68b084 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037ead8 FUN_4037ead8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037ead8(byte *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x70. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_70;
      byte pad_1_uStack_6a[2];
      undefined1 uStack_6a;
      undefined1 auStack_69[5];
      undefined1 auStack_64[8];
      undefined1 auStack_5c[56];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if ((*param_1 < 0x20) && ((param_1[1] & 0xfd) == 9)) {
    fw___atomic_fetch_add_4__gh_args3(&DAT_3fcc95bc,1,0);
  }
  memset(frame.auStack_69,0,0x45);
  frame.uStack_6a = 9;
  memcpy(frame.auStack_64,param_1,8);
  memw();
  frame.local_70 = DAT_3fcd0294;
  memcpy(frame.auStack_5c,&frame.local_70,4);
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb849c,0xffffffff);
  memw();
  memw();
  memcpy(&DAT_3fcd023a + ((uint)DAT_3fcd0238 + (uint)DAT_3fcd0239 & 7) * 8,param_1,8);
  memw();
  DAT_3fcd0238 = DAT_3fcd0238 + 1;
  memw();
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb849c);
  iVar1 = fw_device_queue_slot_event(&frame.uStack_6a,1);
  if (iVar1 == 0) {
    fw_sub_4037947c(1,frame.local_70);
  }
  else {
    fw_xPortEnterCriticalTimeout(&DAT_3fcb84a8,0xffffffff);
    fw_sub_403786d8();
    fw_sub_403787bc__gh_args0();
    fw_vPortExitCritical(&DAT_3fcb84a8);
  }
  fw_vPortExitCritical(&DAT_3fcb8490);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4037ec30. 3 conflicting call view(s).
 * SHA-256 c6813cc9dbcf02d4c93715763784a63348d5409da034624114beeb3cd115805c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037ec30 FUN_4037ec30 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037ec30(void *param_1, char param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x70. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_70;
      byte pad_1_uStack_6a[2];
      undefined1 uStack_6a;
      undefined1 auStack_69[3];
      char cStack_66;
      byte pad_1_auStack_64[1];
      undefined1 auStack_64[8];
      undefined1 auStack_5c[56];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw___atomic_fetch_add_4__gh_args3(&DAT_3fcc95bc,1,0);
  memset(frame.auStack_69,0,0x45);
  frame.uStack_6a = 10;
  frame.cStack_66 = param_2;
  memcpy(frame.auStack_64,param_1,8);
  memw();
  frame.local_70 = DAT_3fcd0294;
  memcpy(frame.auStack_5c,&frame.local_70,4);
  if (param_2 != '\0') {
    fw___atomic_fetch_add_4__gh_args3(&DAT_3fcd01f0,1,3);
  }
  cVar1 = fw_device_queue_slot_event(&frame.uStack_6a,1);
  if ((cVar1 != '\x01') && (param_2 != '\0')) {
    fw___atomic_fetch_sub_4__gh_args3(&DAT_3fcd01f0,1,3);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4037eccc. 0 conflicting call view(s).
 * SHA-256 a2952401ba3cec07ffe196b4766205fc1324e7eba8b2c069e06178d34c608ed2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037eccc FUN_4037eccc */

byte fw_sub_4037eccc(void)
{
  byte bVar1;

  bVar1 = 0;
  memw();
  if (DAT_3fcc8c5d != '\0') {
    bVar1 = DAT_3fcc8cc9 ^ 1;
  }
  return bVar1;
}

/* Native entry 0x4037edcc. 2 conflicting call view(s).
 * SHA-256 92188690adae356df3e25278703c3143387318f31fba922bd3bd29747e425121 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037edcc FUN_4037edcc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037edcc(undefined4 param_1, char param_2, undefined4 param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x70. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_6a[6];
      undefined1 auStack_6a[70];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  int iVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (param_2 == '\0') {
    memw();
    if ((DAT_3fcc8c5d != '\0') || (memw(), DAT_3fcc8881 != '\0')) {
      fw_xPortEnterCriticalTimeout__gh_args3(&DAT_3fcb7590,0xffffffff,param_3);
      iVar2 = fw_sub_40378ca0(&DAT_3fcc8c58,frame.auStack_6a,0);
      cVar1 = DAT_3fcc8881;
      memw();
      memw();
      DAT_3fcc8881 = '\0';
      fw_vPortExitCritical(&DAT_3fcb7590);
      if (iVar2 != 0) {
        fw_device_queue_slot_event(frame.auStack_6a,1);
      }
      if (cVar1 != '\0') {
        fw_sub_4037aabc(1);
      }
    }
  }
  else {
    fw_sub_4037acd8__gh_args2(0,param_1);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4037eebc. 2 conflicting call view(s).
 * SHA-256 6aa31deb047eced3b3695f0a5085338fd89d6174d3a817e046a58c8f8793be51 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037eebc FUN_4037eebc */

/* WARNING: Removing unreachable block (ram,0x4037ef95) */
/* WARNING: Removing unreachable block (ram,0x4037f1ee) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037eebc(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xb0. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_b0[70];
      undefined1 uStack_6a;
      undefined1 uStack_69;
      undefined1 uStack_68;
      undefined1 uStack_67;
      undefined1 auStack_66[66];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  undefined1 *puVar12;
  bool bVar13;
  uint uVar14;
  uint uVar15;
  char cVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint *puVar20;
  uint uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  longlong lVar24;
  longlong lVar25;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memw();
  if (DAT_3fcb849a < 10000) {
    memw();
    DAT_3fcb849a = DAT_3fcb849a + 1;
    memw();
  }
  fw_sub_403833b8();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
  uVar22 = fw_esp_timer_get_time();
  cVar5 = DAT_3fcc9570;
  lVar25 = CONCAT44(DAT_3fcc956c,DAT_3fcc9568);
  DAT_3fcc9554 = (int)(uVar22 >> 0x20);
  uVar6 = (uint)uVar22;
  memw();
  uVar11 = USB_DSTS_REG;
  memw();
  memw();
  uVar8 = (uint)DAT_3fcc9558;
  uVar14 = uVar11 >> 8 & 0x7ff;
  iVar17 = DAT_3fcc9554 - DAT_3fcc9564;
  uVar11 = uVar14 - uVar8;
  uVar18 = uVar11 & 0x7ff;
  if (uVar6 < DAT_3fcc9560) {
    iVar17 = iVar17 + -1;
  }
  uVar21 = uVar6 - DAT_3fcc9560;
  DAT_3fcc9570 = 1;
  cVar1 = DAT_3fcc9573;
  cVar16 = DAT_3fcc9572;
  _DAT_3fcc9572 = _DAT_3fcc9572 & 0xff;
  if ((uVar18 == 0) && (cVar5 != '\0')) {
    if (iVar17 < 1) {
      lVar24 = lVar25;
      if ((iVar17 == 0) && (0x5db < uVar21)) {
LAB_4037f017:
        if (uVar21 < 700) goto LAB_4037f048;
        goto LAB_4037f01d;
      }
      if (cVar1 == '\0') {
        if (0 < iVar17) goto LAB_4037f01d;
        if (iVar17 != 0) goto LAB_4037f048;
        goto LAB_4037f017;
      }
      lVar24 = uVar22 * 1000;
      if (lVar25 <= lVar24) {
        lVar24 = CONCAT44(DAT_3fcc956c,DAT_3fcc9568);
      }
LAB_4037ef9e:
      bVar13 = true;
    }
    else {
LAB_4037f01d:
      if (DAT_3fcc9571 != 0xff) {
        DAT_3fcc9571 = DAT_3fcc9571 + 1;
      }
      _DAT_3fcc9572 = 0;
      lVar24 = uVar22 * 1000;
LAB_4037f048:
      bVar13 = false;
    }
  }
  else {
    DAT_3fcc9571 = 0;
    if (((uVar18 != 2) || (0 < iVar17)) || ((iVar17 == 0 && (0x5db < uVar21)))) {
      DAT_3fcc9574 = 0;
    }
    uVar19 = uVar6 * 1000;
    iVar7 = DAT_3fcc9554 * 1000 + (int)((uVar22 & 0xffffffff) * 1000 >> 0x20);
    DAT_3fcc9558 = (ushort)uVar14;
    uVar15 = uVar14;
    if (uVar18 == 1 || cVar5 != '\x01') {
LAB_4037f145:
      bVar13 = true;
    }
    else {
      bVar13 = uVar18 == 2;
      if ((0 < iVar17) || (((iVar17 == 0 && (0x5db < uVar21)) || (!bVar13)))) {
        if ((uVar11 >> 6 & 0x1f) != 0) goto LAB_4037f0cd;
        uVar11 = uVar18 * 0xf4308 + DAT_3fcc9568;
        iVar17 = DAT_3fcc956c;
        if (uVar11 < uVar18 * 0xf4308) {
          iVar17 = DAT_3fcc956c + 1;
        }
        lVar24 = CONCAT44(iVar17,uVar11);
        iVar9 = iVar17 + -1;
        if (uVar11 - 50000 < 0xffff3cb0) {
          iVar9 = iVar17;
        }
        if ((iVar9 <= iVar7) && ((iVar9 != iVar7 || (uVar11 - 50000 <= uVar19)))) goto LAB_4037f0cd;
        _DAT_3fcc9572 = 0x100;
        goto LAB_4037f048;
      }
      if (7 < DAT_3fcc9574) goto LAB_4037f145;
      uVar15 = uVar14 - 1 & 0x7ff;
      DAT_3fcc9574 = DAT_3fcc9574 + 1;
      DAT_3fcc9558 = (ushort)uVar15;
      bVar13 = false;
    }
LAB_4037f0cd:
    uVar15 = uVar15 - uVar8;
    uVar18 = uVar15 & 0x7ff;
    uVar11 = uVar18 * 0xf4308;
    uVar8 = uVar11 + DAT_3fcc9568;
    if (uVar8 < uVar11) {
      DAT_3fcc956c = DAT_3fcc956c + 1;
    }
    bVar4 = false;
    if (((uVar18 != 0) && (cVar5 != '\0')) && ((uVar15 >> 6 & 0x1f) == 0)) {
      iVar17 = iVar7 - DAT_3fcc956c;
      if (uVar19 < uVar8) {
        iVar17 = iVar17 + -1;
      }
      bVar4 = true;
      if ((0 < iVar17) || ((iVar17 == 0 && (299999 < uVar19 - uVar8)))) {
        bVar4 = false;
      }
    }
    if ((DAT_3fcc956c < iVar7) || ((iVar7 == DAT_3fcc956c && (uVar8 < uVar19)))) {
      iVar17 = DAT_3fcc956c;
      uVar11 = uVar8;
      if (!bVar4) goto LAB_4037f119;
    }
    else {
LAB_4037f119:
      iVar17 = iVar7;
      uVar11 = uVar19;
    }
    lVar24 = CONCAT44(iVar17,uVar11);
    if (bVar4) {
      iVar7 = DAT_3fcc956c - iVar7;
      if (uVar8 < uVar19) {
        iVar7 = iVar7 + -1;
      }
      if ((iVar7 < 1) && ((iVar7 != 0 || (uVar8 + uVar6 * -1000 < 50000)))) {
        if (bVar13 != false) {
          if (cVar16 != -1) {
            _DAT_3fcc9572 = (ushort)(byte)(cVar16 + 1);
            lVar24 = CONCAT44(iVar17,uVar11);
          }
          goto LAB_4037ef9e;
        }
        goto LAB_4037f048;
      }
    }
    _DAT_3fcc9572 = 0;
  }
  DAT_3fcc956c = (int)((ulonglong)lVar24 >> 0x20);
  DAT_3fcc9568 = (int)lVar24;
  DAT_3fcc9550 = uVar6;
  DAT_3fcc9560 = uVar6;
  DAT_3fcc9564 = DAT_3fcc9554;
  iVar17 = fw_sub_40377444(uVar6,DAT_3fcc9554);
  cVar5 = DAT_3fcc9a58;
  DAT_3fcb7588 = 0;
  DAT_3fcb758c = -0x80000000;
  if (iVar17 != 0) {
    memw();
    if (DAT_3fcc9a61 == '\0') {
      if ((0xf < DAT_3fcc9572) && (DAT_3fcc9571 < 2)) {
        DAT_3fcb7588 = DAT_3fcc9568 + 50000;
        DAT_3fcb758c = DAT_3fcc956c;
        if (DAT_3fcb7588 < 50000) {
          DAT_3fcb758c = DAT_3fcc956c + 1;
        }
      }
    }
  }
  memw();
  lVar25 = 0x7fffffffffffffff;
  if (DAT_3fcc9a58 != '\0') {
    iVar17 = 0;
    memw();
    if (DAT_3fcc9a61 == '\0') {
      for (; iVar17 < DAT_3fcd0ce4; iVar17 = iVar17 + 1) {
        iVar7 = fw_report_slot_context(iVar17);
        if (iVar7 == 0) {
LAB_4037f1f1:
          lVar24 = lVar25;
        }
        else {
          uVar23 = uVar22;
          if (iVar17 != 0) {
            uVar23 = fw_esp_timer_get_time();
          }
          lVar24 = fw_sub_4037c65c__gh_args4(iVar17,iVar7,bVar13,uVar14);
          fw_sub_4037c5f0(iVar17,iVar7,(int)uVar23,(int)(uVar23 >> 0x20));
          if ((lVar24 == 0) || (lVar25 <= lVar24)) goto LAB_4037f1f1;
        }
        lVar25 = lVar24;
      }
    }
    else {
      cVar5 = '\0';
    }
  }
  fw_vPortExitCritical(&DAT_3fcb8490);
  if (lVar25 != 0x7fffffffffffffff) {
    fw_sub_40378d98((int)lVar25,(int)((ulonglong)lVar25 >> 0x20));
  }
  if (bVar13 != false) {
    fw_sub_403a1c54(uVar14);
  }
  if ((DAT_3fcc9538 == 0) || (DAT_3fcc93b0 = DAT_3fcc93b0 + 1, DAT_3fcc93b0 < 10)) {
    bVar13 = false;
  }
  else {
    DAT_3fcc93b0 = 0;
    memw();
    DAT_3fcc93b1 = 1;
    bVar13 = true;
  }
  memw();
  if ((DAT_3fcc93b2 != '\0') || (bVar13)) {
    memw();
    DAT_3fcc93b2 = '\0';
    fw_sub_40386e64();
  }
  if (cVar5 == '\0') goto LAB_4037f382;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
  uVar11 = 1;
  if (DAT_3fcd0208 == '\x01') {
    memw();
    uVar11 = USB_DIEPMSK_REG;
    uVar11 = uVar11 >> 0xd & 1 ^ 1;
  }
  iVar17 = fw_sub_403843fc(DAT_3fcc9558,uVar11,1);
  lVar25 = fw_sub_40384154__gh_args2_r64(&DAT_3fcc9558,DAT_3fcc93ac != 0);
  if ((((DAT_3fcd0208 == '\x01') || (memw(), DAT_3fcb849a != 2)) || (memw(), DAT_3fcd01f7 != '\0'))
     || (iVar7 = fw_get_403828fc(), iVar7 == 0)) {
LAB_4037f3cb:
    memw();
    if ((DAT_3fcd01f5 != '\0') && (iVar7 = fw_get_403828fc(), iVar7 == 0)) {
      memw();
      uVar11 = USB_DIEPMSK_REG;
      memw();
      USB_DIEPMSK_REG = uVar11 & 0xffffdfff;
      memw();
      DAT_3fcd01f5 = '\0';
    }
  }
  else {
    memw();
    uVar11 = USB_DIEPMSK_REG;
    if ((uVar11 & 0x2000) != 0) goto LAB_4037f3cb;
    fw_dwc2_service_in_nak(0);
    memw();
    uVar11 = USB_DIEPMSK_REG;
    memw();
    USB_DIEPMSK_REG = uVar11 | 0x2000;
    memw();
    DAT_3fcd01f5 = '\x01';
  }
  fw_vPortExitCritical(&DAT_3fcb8490);
  if (lVar25 != 0) {
    fw_sub_40378d98((int)lVar25,(int)((ulonglong)lVar25 >> 0x20));
  }
  if (iVar17 != 0) {
    fw_device_notify_txwd();
  }
  memw();
  if ((DAT_3fcc8892 != '\0') && (DAT_3fcc8882 == '\0')) {
    fw_sub_4203f354();
  }
  puVar12 = &DAT_3fcc8c58;
  puVar10 = &USB_DOEPINT0_REG;
  iVar17 = 0;
  do {
    if (iVar17 == 0) {
LAB_4037f3fe:
      memw();
      if (((&DAT_3fcc8c5d)[iVar17 * 0x98] == '\x01') &&
         ((iVar17 == 0 || (iVar7 = fw_clone_endpoint_in_control_list(iVar17), iVar7 != 0)))) {
        fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
        memw();
        iVar9 = 0;
        cVar16 = '\0';
        iVar7 = 0;
        if ((&DAT_3fcc8c5d)[iVar17 * 0x98] == '\x01') {
          if (puVar12[0x66] == '\0') {
            if (puVar12[0x36] != '\0') {
              iVar9 = 0;
              iVar7 = 0;
              goto LAB_4037f562;
            }
            puVar20 = puVar10 + -0x80;
            memw();
            cVar1 = (&DAT_3fcc8c84)[iVar17 * 0x98];
            memw();
            if ((*puVar20 & 0x2000) != 0) {
              if (puVar12[0x14] == '\0') {
                cVar16 = '\0';
                if (*(short *)(puVar12 + 0x12) != 0) {
                  if (puVar12[0x70] == '\0') {
                    if (puVar12[0x6c] != '\0') {
                      cVar16 = '\0';
                      if (puVar12[0x6e] == '\0') goto LAB_4037f4e2;
                    }
                    memw();
                    uVar11 = USB_GINTSTS_REG;
                    cVar16 = '\0';
                    if ((uVar11 & 0x10) == 0) {
                      memw();
                      if ((*puVar10 & 1) == 0) {
                        puVar12[0x70] = 1;
                        puVar12[0x6e] = 0;
                        fw_sub_40377864(puVar12);
                        memw();
                        uVar2 = (&DAT_3fcc8c5e)[iVar17 * 0x98];
                        uVar3 = puVar12[0x6c];
                        memset(frame.auStack_66,0,0x42);
                        frame.uStack_6a = 8;
                        frame.uStack_69 = (undefined1)iVar17;
                        frame.uStack_68 = uVar2;
                        frame.uStack_67 = uVar3;
                        cVar16 = cVar5;
                      }
                    }
                  }
                }
              }
              else {
                cVar16 = '\0';
              }
            }
LAB_4037f4e2:
            memw();
            if (((*puVar20 & 0x2000) == 0) && (memw(), (*puVar10 & 0x2010) == 0)) {
              memw();
              (&DAT_3fcc8c84)[iVar17 * 0x98] = 0;
              if (cVar1 == '\0') {
                if (uVar6 - *(int *)(puVar12 + 0x28) < 0x43238) goto LAB_4037f520;
                iVar9 = fw_sub_420475c0(puVar12);
                iVar7 = fw_sub_40378ca0(puVar12,frame.auStack_b0,1);
                goto LAB_4037f562;
              }
            }
            else {
              memw();
              *puVar20 = 0x2000;
              memw();
              *puVar10 = 0x2010;
              memw();
              (&DAT_3fcc8c84)[iVar17 * 0x98] = 0;
            }
            *(uint *)(puVar12 + 0x28) = uVar6;
          }
LAB_4037f520:
          iVar9 = 0;
          iVar7 = 0;
        }
LAB_4037f562:
        fw_vPortExitCritical(&DAT_3fcb7590);
        if (cVar16 != '\0') {
          fw_device_queue_slot_event(&frame.uStack_6a,1);
        }
        if (iVar7 != 0) {
          fw_device_queue_slot_event(frame.auStack_b0,1);
        }
        if (iVar9 != 0) {
          fw_sub_4037aabc(1);
        }
      }
    }
    else {
      memw();
      if (((&DAT_3fcc8c5d)[iVar17 * 0x98] != '\0') || (iVar7 = fw_clone_endpoint_in_control_list(iVar17), iVar7 == 0))
      goto LAB_4037f3fe;
      fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
      memw();
      if ((&DAT_3fcc8c5d)[iVar17 * 0x98] == '\0') {
        fw_sub_40377800(iVar17);
      }
      fw_vPortExitCritical(&DAT_3fcb7590);
    }
    iVar17 = iVar17 + 1;
    puVar12 = puVar12 + 0x98;
    puVar10 = puVar10 + 8;
  } while (iVar17 != 7);
  fw_sub_403833fc();
LAB_4037f382:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4037f598. 0 conflicting call view(s).
 * SHA-256 a8a0b94fd3532b89b209a5924ec88d430cff754210c08836184aa52e95854a96 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f598 FUN_4037f598 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037f598(void)
{
  int iVar1;

  memw();
  if (((DAT_3fcc8892 != '\0') || (memw(), DAT_3fcc8880 != '\0')) || (memw(), DAT_3fcc8c5d != '\0'))
  {
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
    memw();
    if (((DAT_3fcc8c5d != '\0') && (DAT_3fcc8cbe == '\0')) &&
       (iVar1 = fw_sub_420475c0(&DAT_3fcc8c58), iVar1 != 0)) {
      memw();
      DAT_3fcc8881 = 1;
    }
    fw_sub_40378318();
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fcb7590);
  }
  return;
}

/* Native entry 0x4037f71c. 0 conflicting call view(s).
 * SHA-256 91913ef62a0ac3ff1b9e485ff09189a4bd97d4bd1d56e8e82561290ca374bf51 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f71c FUN_4037f71c */

undefined4 fw_sub_4037f71c(undefined1 param_1, undefined1 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 uVar1;

  uVar1 = fw_usbd_ep_start_read(param_1,param_2,param_3,param_4);
  return uVar1;
}

/* Native entry 0x4037f734. 0 conflicting call view(s).
 * SHA-256 75d81acad930712d1d93ef380b2cc8a0fd990b11673c49d7c118b48ca020088e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f734 FUN_4037f734 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_4037f734(uint param_1, int param_2)
{
  uint uVar1;
  int iVar2;
  longlong lVar3;

  if (DAT_3fcb7588 == 0) {
    uVar1 = DAT_3fcb758c;
    if ((int)DAT_3fcb758c < 1) {
      uVar1 = -DAT_3fcb758c;
    }
    if ((uVar1 & 0x80000000) != 0) {
      return 0xffffffff;
    }
  }
  iVar2 = (param_2 * 1000 + (int)((ulonglong)param_1 * 1000 >> 0x20)) - DAT_3fcb758c;
  if (param_1 * 1000 < DAT_3fcb7588) {
    iVar2 = iVar2 + -1;
  }
  uVar1 = param_1 * 1000 - DAT_3fcb7588;
  if ((iVar2 == 0) && (-1 < (int)uVar1)) {
    uVar1 = ((uVar1 % 1000000) * 0xfa) / 1000000;
  }
  else {
    lVar3 = __moddi3(uVar1,iVar2,1000000,0);
    iVar2 = (int)lVar3;
    if (lVar3 < 0) {
      iVar2 = iVar2 + 1000000;
    }
    uVar1 = __divdi3(iVar2 * 0xfa,(int)((ulonglong)((longlong)iVar2 * 0xfa) >> 0x20),1000000,0);
  }
  return uVar1;
}

/* Native entry 0x4037f7bc. 0 conflicting call view(s).
 * SHA-256 e986d5e00fadec90c97a68b38a1579c54bd0129856cc2d8e1c02466ba11d1a50 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f7bc FUN_4037f7bc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_4037f7bc(uint param_1, int param_2)
{
  uint uVar1;
  int iVar2;
  longlong lVar3;

  if (DAT_3fcb7588 == 0) {
    uVar1 = DAT_3fcb758c;
    if ((int)DAT_3fcb758c < 1) {
      uVar1 = -DAT_3fcb758c;
    }
    if ((uVar1 & 0x80000000) != 0) {
      return 0xffffffff;
    }
  }
  iVar2 = (param_2 * 1000 + (int)((ulonglong)param_1 * 1000 >> 0x20)) - DAT_3fcb758c;
  if (param_1 * 1000 < DAT_3fcb7588) {
    iVar2 = iVar2 + -1;
  }
  uVar1 = param_1 * 1000 - DAT_3fcb7588;
  if ((iVar2 == 0) && (-1 < (int)uVar1)) {
    uVar1 = ((uVar1 % 1000000) * 1000) / 1000000;
  }
  else {
    lVar3 = __moddi3(uVar1,iVar2,1000000,0);
    iVar2 = (int)lVar3;
    if (lVar3 < 0) {
      iVar2 = iVar2 + 1000000;
    }
    uVar1 = __divdi3(iVar2 * 1000,(int)((ulonglong)((longlong)iVar2 * 1000) >> 0x20),1000000,0);
  }
  return uVar1;
}

/* Native entry 0x4037f844. 0 conflicting call view(s).
 * SHA-256 9066bd15c298952c1299b6cc81062accf36f24c4bb70102a1366a6d45b36f738 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f844 FUN_4037f844 */

undefined8 fw_sub_4037f844(void)
{
  return CONCAT44(DAT_3fcb758c,DAT_3fcb7588);
}

/* Native entry 0x4037f850. 0 conflicting call view(s).
 * SHA-256 566b7e5272a3e31ef74167f6a38fccf2adde18670d0e4d3833095d150ef6aa69 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f850 FUN_4037f850 */

char fw_sub_4037f850(void)
{
  char cVar1;

  cVar1 = GH_SLICE1(DAT_3fcd00d8,1);
  if (GH_SLICE1(DAT_3fcd00d8,1) == '\0') {
    cVar1 = 0 < DAT_3fcd00d4;
  }
  return cVar1;
}

/* Native entry 0x4037f864. 0 conflicting call view(s).
 * SHA-256 964c5089b4d38f6d437b6537e1fb167aea763c48b24abd0579e2ac1c0cf4c871 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f864 FUN_4037f864 */

char fw_sub_4037f864(void)
{
  uint uVar1;
  char cVar2;
  uint uVar3;

  cVar2 = '\0';
  if (DAT_3fcc8864 != '\0') {
    memw();
    if (DAT_3fcc8866 == '\0') {
      memw();
      uVar1 = USB_GINTSTS_REG;
      cVar2 = '\0';
      if ((uVar1 & 0x10) == 0) {
        memw();
        uVar1 = DR_REG_USB_WRAP_BASE;
        if ((uVar1 & 4) == 0) {
          uVar3 = 0x2000;
          if (DAT_3fcc8865 != '\0') {
            uVar3 = 0x8000;
          }
          uVar3 = uVar1 & 0xfffe0ffb | uVar3;
          memw();
          DR_REG_USB_WRAP_BASE = uVar3 | 0x1000;
          memw();
          DR_REG_USB_WRAP_BASE = uVar3 | 0x1004;
          memw();
          DAT_3fcc8866 = '\x01';
          DAT_3fcc8868 = uVar1;
          cVar2 = DAT_3fcc8864;
        }
      }
    }
    else {
      cVar2 = '\0';
    }
  }
  return cVar2;
}

/* Native entry 0x4037f8e4. 0 conflicting call view(s).
 * SHA-256 d7cef81cb326b142a8da401ab38d900ce5730baa2588a9d379ff42ba64f44288 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f8e4 FUN_4037f8e4 */

void fw_sub_4037f8e4(void)
{
  uint uVar1;

  memw();
  if (DAT_3fcc8866 != '\0') {
    uVar1 = 0x2000;
    if (DAT_3fcc8865 != '\0') {
      uVar1 = 0x8000;
    }
    memw();
    DR_REG_USB_WRAP_BASE = DAT_3fcc8868 & 0xfffe0ffb | uVar1 | 0x1000;
    memw();
    DR_REG_USB_WRAP_BASE = DAT_3fcc8868;
    memw();
    DAT_3fcc8866 = '\0';
  }
  return;
}

/* Native entry 0x4037fe20. 0 conflicting call view(s).
 * SHA-256 13bacac591b0ebb45d297eeaf3ed23f645643560146d48204dcc95b7c474e483 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037fe20 FUN_4037fe20 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_4037fe20(byte *param_1, int param_2, char param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      char local_38[8];
      char local_30[8];
      byte bStack_28;
      byte pad_1_local_24[3];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  char *pcVar7;
  uint uVar8;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memw();
  uVar4 = 0;
  if (DAT_3fcc9a58 == 0) goto LAB_4037fe81;
  memw();
  uVar4 = (uint)DAT_3fcc9a58;
  if ((uVar4 == 0) || (param_2 == 2)) goto LAB_4037fe81;
  if (param_2 == 0) {
    if (((((*param_1 & 0x60) - 0x20 >> 6 & 3) == 0) || (uVar4 = 0, (*param_1 & 0x60) != 0)) ||
       (param_1[1] != 6)) goto LAB_4037fe81;
    bVar6 = param_1[3];
    if (param_3 == '\x01') {
      uVar4 = (uint)(1 < (byte)(bVar6 - 0x21));
      goto LAB_4037fe81;
    }
    if (param_3 != '\0') goto LAB_4037fe81;
    bVar1 = param_1[2];
    if (bVar6 == 3) {
      if (bVar1 != 0) {
        pcVar7 = &DAT_3fccbb04;
        for (bVar6 = 0; (bVar6 < DAT_3fccbfa6 && (bVar6 != 0x10)); bVar6 = bVar6 + 1) {
          if ((*pcVar7 == '\x03') && (pcVar7[2] == bVar1)) goto LAB_4037ff05;
          pcVar7 = pcVar7 + 10;
        }
      }
      uVar4 = fw_ep0_lookup_string(DAT_3fcd1362,bVar1,*(undefined2 *)(param_1 + 4),frame.local_30);
      if ((bVar1 == 0) && (((uVar4 == 0 || (frame.local_30[0] != '\0')) || (frame.bStack_28 < 3)))) {
        pcVar7 = &DAT_3fccbb04;
        for (bVar6 = 0; (bVar6 < DAT_3fccbfa6 && (bVar6 != 0x10)); bVar6 = bVar6 + 1) {
          if (*pcVar7 == '\x03') goto LAB_4037ff05;
          pcVar7 = pcVar7 + 10;
        }
      }
      uVar4 = (uVar4 ^ 1) & 0xff;
      goto LAB_4037fe81;
    }
    if (bVar6 == 0xf) {
      uVar4 = 0;
      if (DAT_3fcb75ec != 0) {
        uVar4 = (uint)*(ushort *)(param_1 + 6);
        uVar8 = (uint)DAT_3fcc9580;
        uVar4 = (uint)((uint)(ushort)DAT_3fcc957c <
                      (uVar4 < uVar8) * uVar4 + (uVar4 >= uVar8) * uVar8);
      }
      goto LAB_4037fe81;
    }
    uVar4 = 0;
    if (1 < (byte)(bVar6 - 6)) goto LAB_4037fe81;
    uVar3 = *(ushort *)(param_1 + 6);
    iVar5 = fw_ep0_decode_speed_replies(DAT_3fcd0f50,frame.local_38,frame.local_30);
    uVar4 = 0;
    if (iVar5 == 0) goto LAB_4037fe81;
    pcVar7 = frame.local_30;
    if (bVar6 != 7) {
      pcVar7 = frame.local_38;
    }
    if ((bVar1 == 0) && (cVar2 = *pcVar7, cVar2 != '\x03')) {
      if (cVar2 != '\0') {
        uVar4 = 0;
        if (cVar2 == -1) {
          uVar4 = (uint)(DAT_3fcd0d04 == '\x01' || DAT_3fcd0d04 == '\x04');
        }
        goto LAB_4037fe81;
      }
      if (uVar3 <= *(ushort *)(pcVar7 + 2)) goto LAB_4037ff05;
    }
    uVar4 = fw_ep0_effectively_configured();
  }
  else {
LAB_4037ff05:
    uVar4 = 0;
  }
LAB_4037fe81:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar4;
}

/* Native entry 0x4037ffd8. 0 conflicting call view(s).
 * SHA-256 91a51cadf3fc17e836fc347891319f4cdf9438c8d1531c40d35c096284f25786 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037ffd8 FUN_4037ffd8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037ffd8(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memw();
  if (DAT_3fcc9a61 != '\0') {
    memw();
    uVar2 = (uint)DAT_3fcc9a60;
    if ((uVar2 == 0) && (DAT_3fcc92b0 != 0)) {
      iVar1 = fw_xPortInIsrContext();
      if (iVar1 == 0) {
        fw_xTaskGenericNotify(DAT_3fcc92b0,0,0x10,1,0);
      }
      else {
        frame.uStack_28 = uVar2;
        fw_xTaskGenericNotifyFromISR(DAT_3fcc92b0,0,0x10,1,0,&frame.uStack_28);
        if (frame.uStack_28 != 0) {
          fw__frxt_setup_switch();
        }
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

/* Native entry 0x403801ec. 0 conflicting call view(s).
 * SHA-256 28447c5c075abe9a006f8c2643e4e13d8a5dadecce4467d5f49bcdb3e430719c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403801ec FUN_403801ec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_get_403801ec(void)
{
  return DAT_3fcca9c4;
}

/* Native entry 0x403801f8. 5 conflicting call view(s).
 * SHA-256 86d870420338a79b7d295270096f9b90c016f8187bff2ff8b13adbb14818b8bb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403801f8 FUN_403801f8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_sub_403801f8(
    int param_1, undefined4 param_2, int param_3, undefined4 param_4, int param_5,
    undefined2 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9,
    int param_10, int *param_11)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      short sStack_30;
      short sStack_2e;
      short sStack_2c;
      short sStack_2a;
      short sStack_28;
      short sStack_26;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  fw_sub_4039a28c(param_2,param_3,param_4,&frame.sStack_30,&frame.sStack_2c,&frame.sStack_2a,&frame.sStack_28,&frame.sStack_26);
  memw();
  if ((DAT_3fcc9a78 & 8) != 0) {
    uVar3 = 0xffffffff;
    if (frame.sStack_2c != 0) {
      uVar4 = 2;
      if (0 < frame.sStack_2c) {
        uVar4 = 1;
      }
      uVar3 = fw_sub_403772f8__gh_args4_r32(3,0,uVar4,0);
    }
    if (uVar3 == 0xffffffff) {
      if (frame.sStack_2a != 0) {
        uVar4 = 2;
        if (0 < frame.sStack_2a) {
          uVar4 = 1;
        }
        uVar3 = fw_sub_403772f8__gh_args4_r32(3,1,uVar4,0);
      }
      if (uVar3 == 0xffffffff) {
        if (frame.sStack_28 != 0) {
          uVar4 = 2;
          if (0 < frame.sStack_28) {
            uVar4 = 1;
          }
          uVar3 = fw_sub_403772f8__gh_args4_r32(3,2,uVar4,0);
        }
        if (uVar3 == 0xffffffff) {
          if (frame.sStack_26 != 0) {
            uVar4 = 2;
            if (0 < frame.sStack_26) {
              uVar4 = 1;
            }
            uVar3 = fw_sub_403772f8__gh_args4_r32(3,3,uVar4,0);
          }
          if (uVar3 == 0xffffffff) goto LAB_40380336;
        }
      }
    }
    iVar2 = *param_11;
    if (iVar2 < 2) {
      *param_11 = iVar2 + 1;
      puVar1 = (undefined4 *)(iVar2 * 0x88 + param_10);
      puVar1[1] = 1U << 0x20 - (0x20 - (uVar3 & 0x1f));
      fw_leaf_40387fd0_write_le32(puVar1 + 2,param_9);
      *(undefined1 *)(puVar1 + 3) = 0;
      *(char *)((int)puVar1 + 0xd) = (char)frame.sStack_2c;
      *(char *)((int)puVar1 + 0xe) = (char)((ushort)frame.sStack_2c >> 8);
      *(char *)((int)puVar1 + 0xf) = (char)frame.sStack_2a;
      *(char *)(puVar1 + 4) = (char)((ushort)frame.sStack_2a >> 8);
      *(char *)((int)puVar1 + 0x11) = (char)frame.sStack_28;
      *(char *)((int)puVar1 + 0x12) = (char)((ushort)frame.sStack_28 >> 8);
      *(char *)((int)puVar1 + 0x13) = (char)frame.sStack_26;
      *(char *)(puVar1 + 5) = (char)((ushort)frame.sStack_26 >> 8);
      *puVar1 = 0xd0c03;
    }
  }
LAB_40380336:
  frame.sStack_2e = frame.sStack_30;
  if (param_3 != param_5) {
    fw_sub_4039a28c(param_2,param_5,param_6,&frame.sStack_2e,&frame.sStack_2c,&frame.sStack_2a,&frame.sStack_28,&frame.sStack_26);
  }
  if (((&DAT_3fcc9e48)[param_1] != frame.sStack_30) || ((&DAT_3fcc9e5a)[param_1] != frame.sStack_2e)) {
    (&DAT_3fcc9e48)[param_1] = frame.sStack_30;
    (&DAT_3fcc9e5a)[param_1] = frame.sStack_2e;
    fw_sub_4204b548(param_9,param_10,param_11);
  }
  if ((DAT_3fcca9c4 & 8) != 0) {
    param_5 = fw_sub_4204b67c__gh_args6_r32(param_2,&frame.sStack_2c,param_5,param_6,param_7,param_8);
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return param_5;
}

/* Native entry 0x4038040c. 0 conflicting call view(s).
 * SHA-256 460527e78fb35f87e60f3c91c49c16fce6bde8022d22bd4499fe56a1301b4bd6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038040c FUN_4038040c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int * fw_sub_4038040c(int param_1, int param_2, uint param_3)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;

  uVar2 = param_2 * -0x7a143589 ^ param_1 * -0x61c8864f ^ -param_3 & 0xc2b2ae3d;
  uVar2 = (uVar2 ^ uVar2 >> 0xf) * 0x27d4eb2f >> 0x18;
  iVar3 = 0x100;
  do {
    while( true ) {
      uVar4 = (ushort)*(byte *)(DAT_3fcd1b94 + (uVar2 & 0xff));
      uVar2 = uVar2 + 1;
      piVar1 = (int *)((uint)(ushort)(uVar4 - 1) * 0x14 + DAT_3fcd1ba4);
      if (uVar4 == 0) {
        return (int *)0x0;
      }
      if (DAT_3fcd1ba8 < uVar4) {
        return (int *)0x0;
      }
      if ((*(byte *)((int)piVar1 + 0xe) == param_3) && (param_1 == *piVar1)) break;
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) {
        return (int *)0x0;
      }
    }
    if (param_2 == piVar1[1]) {
      return piVar1;
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return (int *)0x0;
}

/* Native entry 0x403804c8. 0 conflicting call view(s).
 * SHA-256 d8696f3ef8df3ea4d8ed56686eda2c38e2e41caa085d49e13d77838a7eff7c5e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403804c8 FUN_403804c8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_403804c8(uint param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if ((char)param_1 < '\0') {
    if (DAT_3fcd1ba0 != 0) {
      return *(uint *)(param_1 * 4 + DAT_3fcd1ba0 + -0x200);
    }
    uVar4 = 0x800000;
    if (param_1 != 0x80) {
      uVar1 = (-(param_1 - 0x80) ^ 0xffffffff) & 0xff;
      uVar3 = 0;
      while( true ) {
        uVar2 = uVar3 * 0x112b9 + (int)((ulonglong)uVar4 * 0x112b9 >> 0x20);
        uVar4 = (uint)(CONCAT44(uVar2,uVar4 * 0x112b9) >> 0x10);
        uVar3 = uVar2 >> 0x10;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
      }
      return uVar2;
    }
  }
  return param_1;
}

/* Native entry 0x40380518. 0 conflicting call view(s).
 * SHA-256 be2b6cbb8189bcd6e59fa7b0587e4180c11f8bb8f66885d17e51129a67733f02 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380518 FUN_40380518 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_40380518(uint param_1)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  uVar3 = param_1 & 0xff;
  if (0x7f < param_1) {
    if (DAT_3fcd1ba0 == 0) {
      uVar1 = 0x80;
      uVar7 = 0x80;
      while( true ) {
        uVar3 = uVar1 + 1 & 0xff;
        uVar6 = 0x800000;
        uVar8 = 0;
        iVar2 = (uVar3 + 0x7f & 0xff) + 1;
        do {
          uVar5 = uVar8 * 0x112b9 + (int)((ulonglong)uVar6 * 0x112b9 >> 0x20);
          uVar6 = (uint)(CONCAT44(uVar5,uVar6 * 0x112b9) >> 0x10);
          uVar8 = uVar5 >> 0x10;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        if (param_1 < uVar5) break;
        if (uVar3 == 0xff) {
          return 0xff;
        }
        uVar6 = uVar1 + 0x80 & 0xff;
        uVar8 = 0x800000;
        uVar1 = 0x80;
        uVar3 = 0;
        while( true ) {
          uVar7 = uVar3 * 0x112b9 + (int)((ulonglong)uVar8 * 0x112b9 >> 0x20);
          uVar8 = (uint)(CONCAT44(uVar7,uVar8 * 0x112b9) >> 0x10);
          uVar3 = uVar7 >> 0x10;
          uVar1 = uVar1 + 1 & 0xff;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
        }
      }
      if ((-1 < (int)(param_1 - uVar7)) && ((param_1 - uVar7) * 2 < uVar5 - uVar7)) {
        uVar3 = uVar1;
      }
    }
    else {
      uVar7 = 0;
      uVar3 = 0xff;
      uVar1 = 0x7f;
      if (param_1 < *(uint *)(DAT_3fcd1ba0 + 0x1fc)) {
        while( true ) {
          if (uVar1 <= uVar7) break;
          uVar3 = uVar7 + uVar1 >> 1;
          if (*(uint *)((uVar7 + uVar1 >> 1) * 4 + DAT_3fcd1ba0) < param_1) {
            uVar7 = uVar3 + 1 & 0xff;
          }
          else {
            uVar1 = uVar3;
          }
        }
        uVar3 = 0x80;
        if (uVar7 != 0) {
          piVar4 = (int *)(uVar7 * 4 + DAT_3fcd1ba0);
          if (param_1 - piVar4[-1] < *piVar4 - param_1) {
            return uVar7 + 0x7f & 0xff;
          }
          return uVar7 - 0x80 & 0xff;
        }
      }
    }
  }
  return uVar3;
}

/* Native entry 0x40380618. 0 conflicting call view(s).
 * SHA-256 b394ca5b2e29ea808119f126c07a40b44cafed765fc84c290a850b719e27404e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380618 FUN_40380618 */

void fw_sub_40380618(int param_1, int param_2, uint param_3)
{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;

  param_2 = param_1 * 2 + param_2;
  pbVar1 = (byte *)(param_2 * 4 + DAT_3fcd1b74);
  bVar2 = 0xff;
  if (((*pbVar1 - 1 & 0xff) < 0x10) && (pbVar1[2] == 0)) {
    uVar3 = DAT_3fcb84d8 << 0xd ^ DAT_3fcb84d8;
    uVar3 = uVar3 >> 0x11 ^ uVar3;
    DAT_3fcb84d8 = uVar3 << 5 ^ uVar3;
    bVar2 = *(byte *)(DAT_3fcd1b70 +
                      (int)((ulonglong)DAT_3fcb84d8 * (ulonglong)(uint)*pbVar1 >> 0x20) *
                      ((param_3 & 1) + 2 + (param_3 >> 1 & 1) + (param_3 >> 2 & 1)) + param_2 * 0x50
                     + 1);
  }
  pbVar1[3] = bVar2;
  return;
}

/* Native entry 0x40380688. 0 conflicting call view(s).
 * SHA-256 ed3fc862f8c1b45aa3db35369fa9df2d3223e9288604250a4474ded02e213320 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380688 FUN_40380688 */

void fw_sub_40380688(uint param_1, int param_2)
{
  int iVar1;
  char *pcVar2;

  iVar1 = param_1 * 0x14 + DAT_3fcd1ba4;
  if ((((param_1 < DAT_3fcd1b6e) && (*(byte *)(DAT_3fcd1b78 + param_1) != 0xff)) &&
      (pcVar2 = (char *)(((uint)*(byte *)(DAT_3fcd1b78 + param_1) * 2 + param_2) * 4 + DAT_3fcd1b74)
      , pcVar2 != (char *)0x0)) &&
     ((*pcVar2 != '\0' && (((pcVar2[2] != '\0' || (pcVar2[1] != -1)) || ((byte)pcVar2[3] < 0xfe)))))
     ) {
    *(byte *)(iVar1 + 0xf) = *(byte *)(iVar1 + 0xf) | 0x80;
    return;
  }
  *(byte *)(iVar1 + 0xf) = *(byte *)(iVar1 + 0xf) & 0x7f;
  return;
}

/* Native entry 0x403806f8. 0 conflicting call view(s).
 * SHA-256 4eea559169fbbd123210e4318bff8b2f56cc45379491dd950ad70bdb3a322d55 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403806f8 FUN_403806f8 */

bool fw_sub_403806f8(void)
{
  bool bVar1;
  uint uVar2;

  memw();
  uVar2 = USB_DOEPINT0_REG;
  bVar1 = (uVar2 & 0x2010) != 0;
  if (bVar1) {
    memw();
    USB_DOEPINT0_REG = 0x2010;
    DAT_3fcd1c40 = 0;
    DAT_3fcd1c44 = 0;
  }
  return bVar1;
}

/* Native entry 0x403807b4. 2 conflicting call view(s).
 * SHA-256 9df9b5fef66609166707eb1b60bcd1133c0b3696ef607b16118004ec7c93b9f0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403807b4 FUN_403807b4 */

/* WARNING: Type propagation algorithm not settling */

void fw_sub_403807b4(uint param_1, int param_2)
{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar1 = DAT_3fcc68c8;
  memw();
  memw();
  if (DAT_3fcd1bd0 == 0) goto LAB_4038089f;
  uVar2 = 0xffffffff;
  iVar3 = 0x7fffffff;
  if ((char)DAT_3fcd1c10 != '\0') {
    uVar2 = DAT_3fcd1c28;
    iVar3 = DAT_3fcd1c2c;
  }
  if (((GH_SLICE1(DAT_3fcd1c10,1) != '\0') && (GH_SLICE1(DAT_3fcd1c10,2) != '\0')) &&
     ((DAT_3fcd1c34 < iVar3 || ((iVar3 == DAT_3fcd1c34 && (DAT_3fcd1c30 < uVar2)))))) {
    uVar2 = DAT_3fcd1c30;
    iVar3 = DAT_3fcd1c34;
  }
  if ((GH_SLICE1(DAT_3fcd1c10,3) == '\0') ||
     ((iVar3 <= DAT_3fcd1c3c && ((iVar3 != DAT_3fcd1c3c || (uVar2 <= DAT_3fcd1c38)))))) {
    if (DAT_3fcd1b08 == '\0') goto LAB_403808b4;
LAB_40380837:
    if (DAT_3fcd1c40 == 0 && DAT_3fcd1c44 == 0) {
      memw();
    }
    else {
      memw();
    }
  }
  else {
    uVar2 = DAT_3fcd1c38;
    iVar3 = DAT_3fcd1c3c;
    if (DAT_3fcd1b08 != '\0') goto LAB_40380837;
LAB_403808b4:
    if ((uVar2 != 0xffffffff) || (iVar3 != 0x7fffffff)) goto LAB_40380837;
    if (DAT_3fcd1c40 == 0 && DAT_3fcd1c44 == 0) {
      memw();
      iVar3 = param_2;
      uVar2 = param_1;
      if (DAT_3fcd1bc9 == '\0') goto LAB_4038089f;
joined_r0x403808e0:
      if ((uVar2 == 0xffffffff) && (iVar3 == 0x7fffffff)) goto LAB_4038089f;
    }
    else {
      memw();
      iVar3 = DAT_3fcd1c44;
      uVar2 = DAT_3fcd1c40;
      if ((DAT_3fcd1bc9 == '\0') ||
         ((DAT_3fcd1c44 <= param_2 && ((DAT_3fcd1c44 != param_2 || (DAT_3fcd1c40 <= param_1))))))
      goto joined_r0x403808e0;
    }
  }
  fw_gptimer_get_raw_count__gh_args0();
  fw_gptimer_set_alarm_action__gh_args1(DAT_3fcd1bd0);
LAB_4038089f:
  memw();
  memw();
  if (iVar1 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x403809c0. 0 conflicting call view(s).
 * SHA-256 5e5b345d2db39712ca8c183119594bcb6fc47bd25f7e0945145b35c69af1a3d3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403809c0 FUN_403809c0 */

int fw_sub_403809c0(int param_1, int param_2)
{
  int iVar1;
  int iVar2;

  if (((DAT_3fcd1bd8 == '\0') || (GH_SLICE1(DAT_3fcd1c10,1) == '\0')) || (GH_SLICE1(DAT_3fcd1c10,2) != '\0')) {
    DAT_3fcd1c40 = 0;
    DAT_3fcd1c44 = 0;
  }
  else {
    iVar1 = fw_sub_403806f8();
    if (iVar1 != 0) {
      iVar2 = param_2 + (uint)(DAT_3fcd1c0c + param_1 < DAT_3fcd1c0c);
      GH_SLICE1(DAT_3fcd1c48,1) = 1;
      GH_SLICE1(DAT_3fcd1c10,2) = 1;
      DAT_3fcd1c30 = (DAT_3fcd1c0c + param_1) - 4;
      DAT_3fcd1c34 = iVar2 + -1;
      if (DAT_3fcd1c30 < 0xfffffffc) {
        DAT_3fcd1c34 = iVar2;
      }
      if ((char)DAT_3fcd1c10 != '\0') {
        GH_SLICE1(DAT_3fcd1c10,0) = '\0';
        fw_usb_device_direct_write((undefined1)DAT_3fcd1c14,0x80,DAT_3fcd1c18,DAT_3fcd1c1c);
      }
      fw_sub_403807b4(param_1,param_2);
      return iVar1;
    }
  }
  return 0;
}

/* Native entry 0x40380a48. 0 conflicting call view(s).
 * SHA-256 a731ddf7e9d96a04045bea15eb64dec7445d8c56f10739b1bd4eae8ee74c5ea9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380a48 FUN_40380a48 */

void fw_sub_40380a48(void)
{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;

  memw();
  if (DAT_3fcd1bca != '\0') {
    return;
  }
  iVar7 = rsr_ccount();
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb84dc,0xffffffff);
  memw();
  if (((DAT_3fcd1b0b == '\0') || (DAT_3fcd1b08 != '\0')) || ((short)DAT_3fcd1bb0 == 0))
  goto LAB_40380c15;
  iVar2 = fw_get_403843e4();
  uVar8 = DAT_3fcb84d8 << 0xd ^ DAT_3fcb84d8;
  uVar8 = uVar8 >> 0x11 ^ uVar8;
  DAT_3fcb84d8 = uVar8 << 5 ^ uVar8;
  if (iVar2 == 0) {
    if ((byte)DAT_3fcd1bb0 != 0) {
LAB_40380c0d:
      uVar8 = 0;
      bVar1 = (byte)DAT_3fcd1bb0;
      if (DAT_3fcd1bac == 0) goto LAB_40380c15;
      goto LAB_40380ac1;
    }
    if (GH_SLICE1(DAT_3fcd1bb0,1) == 0) goto LAB_40380c15;
  }
  else if (GH_SLICE1(DAT_3fcd1bb0,1) == 0) {
    if ((byte)DAT_3fcd1bb0 == 0) goto LAB_40380c15;
    goto LAB_40380c0d;
  }
  if (DAT_3fcd1bac == 0) {
LAB_40380c15:
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fcb84dc);
    return;
  }
  uVar8 = (uint)(byte)DAT_3fcd1bb0;
  bVar1 = GH_SLICE1(DAT_3fcd1bb0,1);
LAB_40380ac1:
  uVar8 = (uint)*(byte *)(DAT_3fcd1bac + uVar8 + DAT_3fcb84d8 % (uint)bVar1);
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb84dc);
  if ((uVar8 != 0) && (uVar3 = ets_get_cpu_frequency(), uVar3 != 0)) {
    uVar10 = fw_ep0_sample_time();
    iVar2 = DAT_3fcd1b18;
    iVar6 = (int)(uVar10 >> 0x20);
    uVar4 = (uint)uVar10;
    memw();
    memw();
    uVar9 = iVar6 - DAT_3fcd1b14;
    if ((0 < (int)(uVar9 - (uVar4 < DAT_3fcd1b10))) ||
       ((uVar9 == uVar4 < DAT_3fcd1b10 && (1000 < uVar4 - DAT_3fcd1b10)))) {
      fw_sub_4037f844();
      fw_sub_4037f850();
      return;
    }
    memw();
    lVar11 = fw_sub_4037f844();
    iVar5 = fw_sub_4037f850();
    if ((lVar11 != -0x8000000000000000) && (iVar5 == 0)) {
      uVar9 = uVar8 * 500 + 0x1194;
      uVar8 = __udivdi3((iVar7 - iVar2) * 1000,
                        (int)((ulonglong)(uint)(iVar7 - iVar2) * 1000 >> 0x20),uVar3,0);
      iVar2 = (uint)(uVar9 < 0x1194) - (uint)(uVar9 < uVar8);
      uVar9 = uVar9 - uVar8;
      if (iVar2 < 1) {
        if (iVar2 != 0) {
          return;
        }
        if (uVar9 < 300) {
          return;
        }
      }
      lVar11 = __moddi3(uVar4 * 1000 - (uint)lVar11,
                        ((iVar6 * 1000 + (int)((uVar10 & 0xffffffff) * 1000 >> 0x20)) -
                        (int)((ulonglong)lVar11 >> 0x20)) - (uint)(uVar4 * 1000 < (uint)lVar11),
                        1000000,0);
      if (lVar11 < 0) {
        lVar11 = lVar11 + 1000000;
      }
      if ((0 < iVar2) || ((iVar2 == 0 && (60000 < uVar9)))) {
        uVar9 = 60000;
        iVar2 = 0;
      }
      lVar11 = lVar11 + CONCAT44(iVar2,uVar9);
      if (lVar11 < 0x100000000) {
        if (((int)((ulonglong)lVar11 >> 0x20) == 0) && (960000 < (uint)lVar11)) {
          return;
        }
        iVar2 = fw_sub_4037f864();
        if (iVar2 != 0) {
          uVar8 = __udivdi3(uVar3 * uVar9,(int)((ulonglong)uVar3 * (ulonglong)uVar9 >> 0x20),1000,0)
          ;
          do {
            iVar2 = rsr_ccount();
          } while ((uint)(iVar2 - iVar7) < uVar8);
          fw_sub_4037f8e4();
          return;
        }
      }
    }
  }
  return;
}

/* Native entry 0x40380c64. 0 conflicting call view(s).
 * SHA-256 4addf04782e8d6e269b2150b3e6cd4a9ad9e8cce41f7b1d765cb35f6203a3bed */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380c64 FUN_40380c64 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_40380c64(int param_1, byte *param_2, int param_3, uint param_4, byte *param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_aiStack_3c[4];
      int aiStack_3c[4];
      undefined4 uStack_2c;
      byte local_28[4];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  int *piVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  uint uVar15;

  memw();
  bVar8 = *(byte *)(param_1 + 0xf);
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  if ((((((bVar8 & 0x80) != 0) && (param_4 != 0x80000000 && param_4 != 0xfffffffe)) &&
       (param_3 != 0)) && ((DAT_3fcd1b6e != 0 && (*(char *)(param_1 + 0xe) == '\0')))) &&
     ((uVar3 = (param_1 - DAT_3fcd1ba4 >> 2) * -0x33333333, (uVar3 & 0xffff) < (uint)DAT_3fcd1b6e &&
      (uVar3 = (uint)*(byte *)(DAT_3fcd1b78 + (uVar3 & 0xffff)), uVar3 != 0xff)))) {
    iVar10 = ((int)param_4 >> 0x1f) + 1;
    if (param_4 == 0x80000001) {
      iVar10 = fw_get_403843e4();
    }
    uVar5 = uVar3 * 2 + iVar10 & 0xffff;
    pbVar2 = (byte *)(uVar5 * 4 + DAT_3fcd1b74);
    uVar3 = (uint)*pbVar2;
    if ((uVar3 - 1 & 0xff) < 0x10) {
      if (pbVar2[2] == 0) {
        uVar3 = (uint)pbVar2[3];
      }
      else {
        bVar8 = *(byte *)(param_1 + 0xf);
        uVar12 = DAT_3fcb84d8 << 0xd ^ DAT_3fcb84d8;
        uVar12 = uVar12 >> 0x11 ^ uVar12;
        iVar10 = (bVar8 & 1) + 2 + (bVar8 >> 1 & 1) + (bVar8 >> 2 & 1);
        pbVar6 = (byte *)(DAT_3fcd1b70 + uVar5 * 0x50);
        uVar12 = uVar12 << 5 ^ uVar12;
        if (param_4 < 0x7fffffff) {
          iVar4 = fw_sub_40380518(param_4);
          iVar13 = (uint)*pbVar6 - iVar4;
          if (iVar13 < 1) {
            iVar13 = -iVar13;
          }
          uVar15 = 1;
          uVar5 = 0;
          pbVar14 = pbVar6;
LAB_40380e0c:
          frame.local_28[0] = (byte)uVar5;
          frame.aiStack_3c[1] = iVar13;
          uVar1 = uVar15;
          while (uVar5 = uVar5 + 1 & 0xff, uVar3 != uVar5) {
            pbVar14 = pbVar14 + iVar10;
            iVar13 = (uint)*pbVar14 - iVar4;
            if (iVar13 < 1) {
              iVar13 = -iVar13;
            }
            if (uVar1 < 4) {
              uVar15 = uVar1 + 1 & 0xff;
              uVar9 = uVar1;
            }
            else {
              while (frame.uStack_2c <= iVar13) {
                uVar5 = uVar5 + 1 & 0xff;
                if (uVar3 == uVar5) goto LAB_40380e8b;
                pbVar14 = pbVar14 + iVar10;
                iVar13 = (uint)*pbVar14 - iVar4;
                if (iVar13 < 1) {
                  iVar13 = -iVar13;
                }
              }
              uVar9 = 3;
              uVar15 = uVar1;
            }
            piVar7 = frame.aiStack_3c + uVar9;
            pbVar11 = frame.local_28 + (uVar9 - 1);
            while (iVar13 < *piVar7) {
              bVar8 = *pbVar11;
              uVar9 = uVar9 - 1;
              piVar7[1] = *piVar7;
              pbVar11[1] = bVar8;
              piVar7 = piVar7 + -1;
              pbVar11 = pbVar11 + -1;
              if ((uVar9 & 0xff) == 0) goto LAB_40380e0c;
            }
            frame.local_28[uVar9] = (byte)uVar5;
            frame.aiStack_3c[uVar9 + 1] = iVar13;
            uVar1 = uVar15;
          }
LAB_40380e8b:
          uVar3 = (uint)pbVar6[(uint)frame.local_28[(int)((ulonglong)uVar1 * (ulonglong)uVar12 >> 0x20)] *
                               iVar10 + 1];
          DAT_3fcb84d8 = uVar12;
        }
        else {
          uVar3 = (uint)pbVar6[(int)((ulonglong)uVar3 * (ulonglong)uVar12 >> 0x20) * iVar10 + 1];
          DAT_3fcb84d8 = uVar12;
        }
      }
      bVar8 = pbVar2[1];
      if ((bVar8 != 0xff) || (uVar3 < 0xfe)) {
        if (param_4 != 0x80000001) {
LAB_40380d2f:
          *param_5 = bVar8;
          goto LAB_40380d36;
        }
        if (((*param_2 & 0x80) != 0) && (param_2[6] != 0 || param_2[7] != 0)) {
          memw();
          iVar10 = fw_sub_4037cbe4(2000,DAT_3fcd1b09);
          if (iVar10 != 0) {
            bVar8 = pbVar2[1];
            goto LAB_40380d2f;
          }
        }
      }
    }
  }
  uVar3 = 0xffffffff;
LAB_40380d36:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar3;
}

/* Native entry 0x40380eb8. 0 conflicting call view(s).
 * SHA-256 3d6e80cbb1cbe54177dc57dc4fc09377f2ab4fdf20eec19ac4c40253fad4beb7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380eb8 FUN_40380eb8 */

void fw_sub_40380eb8(uint param_1, int param_2, int param_3)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;

LAB_40380ecc:
  do {
    uVar4 = fw_ep0_sample_time();
    while( true ) {
      iVar3 = (int)((ulonglong)uVar4 >> 0x20);
      uVar2 = (uint)uVar4;
      if (param_2 <= iVar3) {
        if (param_2 != iVar3) {
          return;
        }
        if (param_1 <= uVar2) {
          return;
        }
      }
      memw();
      memw();
      if (DAT_3fcd1c40 == 0 && DAT_3fcd1c44 == 0) goto LAB_40380ecc;
      memw();
      uVar1 = USB_DOEPINT0_REG;
      if ((uVar1 & 0x2010) == 0) goto LAB_40380ecc;
      if (param_3 != 0) break;
      fw_xPortInIsrContext();
      fw_xPortEnterCriticalTimeout(&DAT_3fcb84dc,0xffffffff);
      if ((DAT_3fcd1c40 != 0 || DAT_3fcd1c44 != 0) &&
         (iVar3 = fw_sub_403809c0(uVar2,iVar3), iVar3 != 0)) {
        fw_xPortInIsrContext();
        fw_vPortExitCritical(&DAT_3fcb84dc);
        return;
      }
      fw_xPortInIsrContext();
      fw_vPortExitCritical(&DAT_3fcb84dc);
      uVar4 = fw_ep0_sample_time();
    }
    if ((DAT_3fcd1c40 != 0 || DAT_3fcd1c44 != 0) && (iVar3 = fw_sub_403809c0(uVar2,iVar3), iVar3 != 0))
    {
      return;
    }
  } while( true );
}

/* Native entry 0x40380f5c. 1 conflicting call view(s).
 * SHA-256 7ee8071eda4fcf0baad5e9909973f87e45cf95de00687dccce92eb569d0e69e8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380f5c FUN_40380f5c */

/* WARNING: Removing unreachable block (ram,0x403811ec) */
/* WARNING: Removing unreachable block (ram,0x403810cd) */
/* WARNING: Removing unreachable block (ram,0x40381099) */
/* WARNING: Removing unreachable block (ram,0x40381074) */
/* WARNING: Removing unreachable block (ram,0x40381195) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_40380f5c(void)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb84dc,0xffffffff);
  lVar5 = fw_ep0_sample_time();
  iVar2 = (int)((ulonglong)lVar5 >> 0x20);
  uVar1 = (uint)lVar5;
  if (DAT_3fcd1c40 != 0 || DAT_3fcd1c44 != 0) {
    iVar3 = iVar2 + (uint)(uVar1 == 0xffffffff);
    if ((DAT_3fcd1c44 <= iVar3) && ((DAT_3fcd1c44 != iVar3 || (DAT_3fcd1c40 <= uVar1 + 1)))) {
      DAT_3fcd1c40 = 0;
      DAT_3fcd1c44 = 0;
      fw_sub_403809c0(uVar1,iVar2);
    }
  }
  uVar4 = 0xffffffff;
  iVar3 = 0x7fffffff;
  if ((char)DAT_3fcd1c10 != '\0') {
    uVar4 = DAT_3fcd1c28;
    iVar3 = DAT_3fcd1c2c;
  }
  if (((GH_SLICE1(DAT_3fcd1c10,1) != '\0') && (GH_SLICE1(DAT_3fcd1c10,2) != '\0')) &&
     ((DAT_3fcd1c34 < iVar3 || ((iVar3 == DAT_3fcd1c34 && (DAT_3fcd1c30 < uVar4)))))) {
    uVar4 = DAT_3fcd1c30;
    iVar3 = DAT_3fcd1c34;
  }
  if (GH_SLICE1(DAT_3fcd1c10,3) == '\0') {
    if ((DAT_3fcd1b08 != '\0') && ((0 < iVar3 || ((iVar3 == 0 && (uVar4 != 0)))))) {
      uVar4 = 0;
      iVar3 = 0;
    }
    if (CONCAT44(iVar3,uVar4) <= lVar5) goto LAB_40380fd9;
    if ((0 < (int)((iVar3 - iVar2) - (uint)(uVar4 < uVar1))) ||
       ((iVar3 - iVar2 == (uint)(uVar4 < uVar1) && (0xe < uVar4 - uVar1)))) goto LAB_40380fd9;
LAB_403810e6:
    fw_sub_40380eb8(uVar4,iVar3,1);
    lVar5 = fw_ep0_sample_time();
    if (GH_SLICE1(DAT_3fcd1c10,3) == '\0') goto LAB_40380fd9;
  }
  else {
    if ((DAT_3fcd1c3c < iVar3) || ((iVar3 == DAT_3fcd1c3c && (DAT_3fcd1c38 < uVar4)))) {
      uVar4 = DAT_3fcd1c38;
      iVar3 = DAT_3fcd1c3c;
    }
    if ((DAT_3fcd1b08 != '\0') && ((0 < iVar3 || ((iVar3 == 0 && (uVar4 != 0)))))) {
      uVar4 = 0;
      iVar3 = 0;
    }
    if (lVar5 < CONCAT44(iVar3,uVar4)) {
      if (((int)((iVar3 - iVar2) - (uint)(uVar4 < uVar1)) < 1) &&
         ((iVar3 - iVar2 != (uint)(uVar4 < uVar1) || (uVar4 - uVar1 < 0xf)))) goto LAB_403810e6;
    }
  }
  if (CONCAT44(DAT_3fcd1c3c,DAT_3fcd1c38) <= lVar5) {
    GH_SLICE1(DAT_3fcd1c10,3) = '\0';
    if ((GH_SLICE1(DAT_3fcd1c14,3) & 1) != 0) {
      fw_ep0_force_driver_stall(GH_SLICE1(DAT_3fcd1c14,2),0);
    }
    if ((GH_SLICE1(DAT_3fcd1c14,3) & 2) != 0) {
      fw_ep0_force_driver_stall(GH_SLICE1(DAT_3fcd1c14,2),0x80);
    }
    GH_SLICE1(DAT_3fcd1c14,3) = 0;
  }
LAB_40380fd9:
  if (((char)DAT_3fcd1c10 != '\0') && (CONCAT44(DAT_3fcd1c2c,DAT_3fcd1c28) <= lVar5)) {
    GH_SLICE1(DAT_3fcd1c10,0) = '\0';
    fw_usb_device_direct_write((undefined1)DAT_3fcd1c14,0x80,DAT_3fcd1c18,DAT_3fcd1c1c);
  }
  if (((GH_SLICE1(DAT_3fcd1c10,1) != '\0') && (GH_SLICE1(DAT_3fcd1c10,2) != '\0')) &&
     (CONCAT44(DAT_3fcd1c34,DAT_3fcd1c30) <= lVar5)) {
    GH_SLICE1(DAT_3fcd1c10,2) = '\0';
    GH_SLICE1(DAT_3fcd1c10,1) = '\0';
    fw_sub_4037f71c__gh_args3(GH_SLICE1(DAT_3fcd1c14,1),0,DAT_3fcd1c20);
  }
  if ((DAT_3fcd1b08 != '\0') && (-1 < lVar5)) {
    DAT_3fcd1b08 = '\0';
    fw_sub_4037f8e4();
  }
  memw();
  memw();
  DAT_3fcd1bc8 = DAT_3fcd1bc9;
  memw();
  DAT_3fcd1bc9 = '\0';
  fw_sub_403807b4((int)lVar5,(int)((ulonglong)lVar5 >> 0x20));
  fw_vPortExitCritical(&DAT_3fcb84dc);
  memw();
  if (DAT_3fcd1bc8 == '\0') {
    memw();
    DAT_3fcd1bc8 = '\0';
    return 0;
  }
  fw_ep0_replay_deferred_setup();
  memw();
  DAT_3fcd1bc8 = '\0';
  return 0;
}

/* Native entry 0x4038121c. 1 conflicting call view(s).
 * SHA-256 c715fce88eef061c1cc680d8a7dca2ae68578b59d9a7486c9be6bdf674601631 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038121c FUN_4038121c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fw_sub_4038121c(
    uint *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    uint param_5, ushort param_6, undefined4 param_7)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x78. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_74[4];
      uint uStack_74;
      byte pad_1_iStack_6c[4];
      int iStack_6c;
      uint uStack_68;
      byte pad_1_uStack_60[4];
      uint uStack_60;
      uint uStack_5c;
      uint uStack_58;
      byte pad_1_bStack_35[31];
      byte bStack_35;
      int local_34[3];
      undefined2 local_28;
      undefined1 local_26;
      byte pad_1_iStack_24[1];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  code *pcVar13;
  undefined1 uVar14;
  uint uVar15;
  uint *puVar16;
  byte *pbVar17;
  int iVar18;
  int iVar19;
  uint *puVar20;
  byte bVar21;
  uint uVar22;
  code *pcVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  byte *pbVar27;
  uint uVar28;
  ushort uVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  int iVar39;
  uint uVar40;

  puVar16 = DAT_3fcd1b90;
  uVar40 = 0;
  memw();
  uVar11 = (uint)DAT_3fcd1ba8;
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  if (uVar11 == 0) goto LAB_40381252;
  memw();
  if (DAT_3fcd1bca != '\0') goto LAB_40381252;
  bVar21 = *(byte *)((int)param_1 + 1);
  bVar6 = (byte)*param_1;
  uVar36 = *param_1;
  bVar3 = *(byte *)((int)param_1 + 3);
  uVar15 = *param_1;
  bVar4 = *(byte *)((int)param_1 + 6);
  bVar5 = *(byte *)((int)param_1 + 7);
  uVar8 = *(ushort *)((int)param_1 + 6);
  uVar30 = param_1[1];
  uVar37 = param_5 ^ 1;
  if ((DAT_3fcd1b94 == 0) || (DAT_3fcd1b90 == (uint *)0x0)) {
    iVar32 = ((uVar11 * 0x14 - 0x14 >> 2) * 0x33333334 >> 2) + 1;
    puVar20 = DAT_3fcd1ba4;
    do {
      while ((*(byte *)((int)puVar20 + 0xe) == uVar37 && (*puVar20 == uVar15))) {
        if (puVar20[1] == uVar30) goto LAB_403812e8;
        puVar20 = puVar20 + 5;
        iVar32 = iVar32 + -1;
        if (iVar32 == 0) goto LAB_40381b57;
      }
      puVar20 = puVar20 + 5;
      iVar32 = iVar32 + -1;
    } while (iVar32 != 0);
LAB_40381b57:
    puVar20 = (uint *)0x0;
    bVar2 = (char)bVar6 < '\0' && (bVar4 != 0 || bVar5 != 0);
    uVar11 = (uVar11 * 0x14 - 0x14 >> 2) * 0x33333334 >> 2;
    pcVar13 = f_hci_le_set_ext_adv_param_cmd_handler;
    puVar16 = DAT_3fcd1ba4;
    do {
      uVar36 = *puVar16;
      uVar24 = puVar16[1];
      if ((uVar36 == uVar15) && (uVar24 == uVar30)) {
        pcVar23 = (code *)0x400000;
LAB_40381c4b:
        if (pcVar23 < pcVar13) {
          pcVar13 = pcVar23;
          puVar20 = puVar16;
        }
      }
      else {
        bVar4 = (byte)*puVar16;
        bVar5 = *(byte *)((int)puVar16 + 1);
        uVar34 = (uint)*(byte *)((int)puVar16 + 0xe);
        if (bVar6 == 0 && bVar21 == 5) {
          if (bVar4 == 0) {
            if (bVar5 == 5) {
              pcVar23 = (code *)((uint)(uVar37 != uVar34) << 0x16);
              goto LAB_40381c4b;
            }
            if ((bVar2) && (uVar36 == uVar15 && ((uVar24 ^ uVar30) & 0xffff) == 0))
            goto LAB_4038213a;
          }
          else if (bVar2) {
            if (uVar36 != uVar15 || ((uVar24 ^ uVar30) & 0xffff) != 0) goto LAB_40381c1b;
LAB_4038213a:
            uVar7 = (ushort)puVar16[3];
            uVar9 = *(ushort *)((int)puVar16 + 6);
            uVar29 = (param_6 < uVar7) * param_6 + (param_6 >= uVar7) * uVar7;
            iVar32 = (uint)(uVar37 != uVar34) * 4;
            if (uVar8 < uVar29) {
joined_r0x4038241e:
              if (uVar9 < uVar29) {
LAB_40382182:
                iVar19 = 1;
LAB_40382184:
                uVar36 = (iVar19 + iVar32) * 0x100000;
                if (uVar9 < uVar8) goto LAB_40382191;
              }
              else {
LAB_403822ae:
                uVar36 = (iVar32 + 2) * 0x100000;
              }
LAB_403822b3:
              pcVar23 = (code *)((ushort)(uVar9 - uVar8) | uVar36);
            }
            else {
              if (uVar8 < uVar7) {
                bVar1 = uVar9 < uVar29;
                uVar29 = uVar7;
                if (bVar1) goto LAB_40382416;
                goto joined_r0x4038241e;
              }
              if (uVar7 != uVar8) {
                if (uVar9 < uVar29) goto LAB_40382416;
                if ((uVar9 < uVar7) || (uVar7 == uVar9)) goto LAB_4038219f;
                goto LAB_40382182;
              }
              if (uVar9 < uVar29) {
LAB_40382416:
                iVar19 = 2;
                goto LAB_40382184;
              }
              if (uVar8 <= uVar9) {
                if (uVar8 != uVar9) goto LAB_403822ae;
                uVar36 = (iVar32 + 1) * 0x100000;
                goto LAB_403822b3;
              }
LAB_4038219f:
              uVar36 = (iVar32 + 2) * 0x100000;
LAB_40382191:
              pcVar23 = (code *)((ushort)(uVar8 - uVar9) | uVar36);
            }
            goto LAB_40381c4b;
          }
        }
        else if (bVar2) {
          if (uVar36 == uVar15 && ((uVar24 ^ uVar30) & 0xffff) == 0) goto LAB_4038213a;
          if (((bVar4 == bVar6) && (bVar5 == bVar21)) && (*(byte *)((int)puVar16 + 3) == bVar3)) {
            pcVar23 = (code *)0x700000;
            if (uVar37 == uVar34) {
              pcVar23 = (code *)0x300000;
            }
          }
          else {
LAB_40381c1b:
            if (((bVar4 != 0x80) || (bVar5 != 0)) ||
               (CONCAT11(*(byte *)((int)puVar16 + 3),*(byte *)((int)puVar16 + 2) | (byte)puVar16[1])
                != 0 || *(byte *)((int)puVar16 + 5) != 0)) goto LAB_40381c52;
            pcVar23 = (code *)0x900000;
            if (uVar37 == uVar34) {
              pcVar23 = (code *)0x800000;
            }
          }
          goto LAB_40381c4b;
        }
      }
LAB_40381c52:
      puVar16 = puVar16 + 5;
      if (uVar11 == 0) goto LAB_40381c55;
      uVar11 = uVar11 - 1;
    } while( true );
  }
  uVar40 = 0;
  puVar10 = (uint *)fw_sub_4038040c(uVar15,uVar30,uVar37);
  puVar20 = puVar10;
  if (puVar10 != (uint *)0x0) goto LAB_403812e8;
  if ((char)bVar6 < '\0') {
    if (bVar4 == 0 && bVar5 == 0) goto LAB_4038231d;
    uVar24 = 0;
    puVar20 = puVar16;
    do {
      if ((uint)CONCAT12(bVar3,(short)uVar36) == *puVar20) {
        uVar36 = (uVar11 * 0x14 - 0x14 >> 2) * 0x33333334 >> 2;
        puVar20 = DAT_3fcd1ba4;
        goto LAB_40381e5c;
      }
      uVar24 = uVar24 + 1 & 0xffff;
      puVar20 = puVar20 + 1;
    } while ((uVar24 < uVar11) && (uVar24 != 0x80));
    uVar8 = *(ushort *)((uVar37 + 0x100) * 2 + (int)puVar16);
    if ((uVar8 & 0x8000) == 0) {
      puVar20 = DAT_3fcd1ba4 + (uint)uVar8 * 5;
    }
    else {
      uVar8 = *(ushort *)((param_5 + 0x100) * 2 + (int)puVar16);
      if ((uVar8 & 0x8000) != 0) goto LAB_40381252;
      puVar20 = DAT_3fcd1ba4 + (uint)uVar8 * 5;
    }
  }
  else {
    if (bVar6 == 0) {
      if (bVar21 != 5) {
        uVar40 = uVar40 & 0xffffcfff;
        puVar20 = (uint *)fw_sub_4038040c(uVar15,uVar30,param_5);
        goto joined_r0x40381cd9;
      }
      uVar8 = *(ushort *)((int)puVar16 + (uVar37 + 0x100) * 2 + 4);
      if ((((uVar8 & 0x8000) != 0) &&
          (uVar8 = *(ushort *)((int)puVar16 + (param_5 + 0x100) * 2 + 4), (uVar8 & 0x8000) != 0)) ||
         (puVar20 = DAT_3fcd1ba4 + (uint)uVar8 * 5, puVar20 == (uint *)0x0)) goto LAB_40381252;
      goto LAB_403812f1;
    }
LAB_4038231d:
    uVar40 = uVar40 & 0xffffcfff;
    puVar20 = (uint *)fw_sub_4038040c(uVar15,uVar30,param_5);
  }
joined_r0x40381cd9:
  if (puVar20 == (uint *)0x0) goto LAB_40381252;
  goto LAB_403812f7;
LAB_40381e5c:
  if (((*(byte *)((int)puVar20 + 0xe) == uVar37) && (*puVar20 == uVar15)) && (puVar20[1] == uVar30))
  goto LAB_403812f7;
  puVar20 = puVar20 + 5;
  if (uVar36 == 0 || (bool)((byte)(uVar40 >> 4) & 1)) goto LAB_40381e68;
  uVar36 = uVar36 - 1;
  goto LAB_40381e5c;
LAB_40381e68:
  pcVar13 = f_hci_le_set_ext_adv_param_cmd_handler;
  iVar32 = (uVar11 - 1 & 0xffff) + 1;
  puVar16 = DAT_3fcd1ba4;
  if (uVar11 == 0) {
    iVar32 = 1;
  }
  do {
    iVar32 = iVar32 + -1;
    if ((*puVar16 == uVar15) && (puVar16[1] == uVar30)) {
      pcVar23 = (code *)0x400000;
      goto LAB_40381f3e;
    }
    uVar11 = (uint)*(byte *)((int)puVar16 + 0xe);
    if (*puVar16 == uVar15 && ((puVar16[1] ^ uVar30) & 0xffff) == 0) {
      uVar7 = (ushort)puVar16[3];
      uVar9 = *(ushort *)((int)puVar16 + 6);
      uVar29 = (param_6 < uVar7) * param_6 + (param_6 >= uVar7) * uVar7;
      iVar19 = (uint)(uVar37 != uVar11) * 4;
      if (uVar8 < uVar29) {
joined_r0x40382767:
        if (uVar9 < uVar29) {
LAB_40381f24:
          iVar39 = 1;
LAB_40381f26:
          uVar11 = (iVar39 + iVar19) * 0x100000;
          if (uVar9 < uVar8) goto LAB_40381f33;
        }
        else {
LAB_40382670:
          uVar11 = (iVar19 + 2) * 0x100000;
        }
LAB_40382675:
        pcVar23 = (code *)((ushort)(uVar9 - uVar8) | uVar11);
      }
      else {
        if (uVar8 < uVar7) {
          bVar2 = uVar9 < uVar29;
          uVar29 = uVar7;
          if (bVar2) goto LAB_40382770;
          goto joined_r0x40382767;
        }
        if (uVar7 != uVar8) {
          if (uVar9 < uVar29) goto LAB_40382770;
          if ((uVar9 < uVar7) || (uVar7 == uVar9)) goto LAB_403820f8;
          goto LAB_40381f24;
        }
        if (uVar9 < uVar29) {
LAB_40382770:
          iVar39 = 2;
          goto LAB_40381f26;
        }
        if (uVar8 <= uVar9) {
          if (uVar8 != uVar9) goto LAB_40382670;
          uVar11 = (iVar19 + 1) * 0x100000;
          goto LAB_40382675;
        }
LAB_403820f8:
        uVar11 = (iVar19 + 2) * 0x100000;
LAB_40381f33:
        pcVar23 = (code *)((ushort)(uVar8 - uVar9) | uVar11);
      }
LAB_40381f3e:
      if (pcVar23 < pcVar13) {
        pcVar13 = pcVar23;
        puVar10 = puVar16;
      }
    }
    else {
      if (((byte)*puVar16 == bVar6 && *(byte *)((int)puVar16 + 1) == bVar21) &&
         (*(byte *)((int)puVar16 + 3) == bVar3)) {
        if (uVar37 == uVar11) {
          pcVar23 = (code *)0x300000;
        }
        else {
          pcVar23 = (code *)0x700000;
        }
        goto LAB_40381f3e;
      }
      if ((((byte)*puVar16 == 0x80) && (*(byte *)((int)puVar16 + 1) == 0)) &&
         (CONCAT11(*(byte *)((int)puVar16 + 3),*(byte *)((int)puVar16 + 2) | (byte)puVar16[1]) == 0
          && *(byte *)((int)puVar16 + 5) == 0)) {
        pcVar23 = (code *)0x900000;
        if (uVar37 == uVar11) {
          pcVar23 = (code *)0x800000;
        }
        goto LAB_40381f3e;
      }
    }
    puVar16 = puVar16 + 5;
    puVar20 = puVar10;
  } while (iVar32 != 0 && !(bool)((byte)(uVar40 >> 4) & 1));
  goto joined_r0x40381cd9;
LAB_40381c55:
  if (puVar20 == (uint *)0x0) goto LAB_40381252;
LAB_403812e8:
  if ((bVar6 == 0) && (bVar21 == 5)) {
LAB_403812f1:
    if ((byte)puVar20[4] != 0) goto LAB_40381252;
  }
LAB_403812f7:
  bVar21 = *(byte *)((int)puVar20 + 0xf);
  uVar11 = (uint)bVar21;
  if ((bVar21 & 0x10) == 0) {
    frame.uStack_68 = 0;
    if ((bVar21 & 0x40) != 0) goto LAB_4038168e;
LAB_40381306:
    frame.iStack_6c = -1;
    if (((uVar11 & 8) != 0) && (3 < *(byte *)((int)puVar20 + 0x11))) {
      uVar40 = uVar40 & 0xffffcfff;
      frame.iStack_6c = fw_sub_4037f734(param_3,param_4);
      uVar11 = (uint)*(byte *)((int)puVar20 + 0xf);
    }
    bVar21 = (byte)uVar11;
    uVar15 = uVar11 & 0x20;
    if ((uVar11 & 0x20) != 0) {
      uVar40 = uVar40 & 0xffffcfff;
      fw_sub_4037cb9c();
      uVar40 = uVar40 & 0xffffcfff;
      uVar15 = fw_sub_40380518__gh_args0();
      bVar21 = *(byte *)((int)puVar20 + 0xf);
    }
    if (DAT_3fcd1b68 == (uint *)0x0) {
      DAT_3fcd1b65 = 1;
      DAT_3fcd1b68 = puVar20;
    }
    frame.bStack_35 = 0xff;
    frame.uStack_74 = 0xffffffff;
    if ((char)bVar21 < '\0') {
      frame.bStack_35 = 0xff;
      uVar40 = uVar40 & 0xffffcfff;
      frame.uStack_74 = fw_sub_40380c64(puVar20,param_1,param_5,param_7,&frame.bStack_35);
      bVar21 = frame.bStack_35;
      if (((int)frame.uStack_74 < 0xfe) || (frame.bStack_35 == 0xff)) goto LAB_40381338;
      uVar11 = (uint)*(byte *)((int)puVar20 + 0x11);
      uVar30 = DAT_3fcb84d8 << 0xd ^ DAT_3fcb84d8;
      uVar30 = uVar30 >> 0x11 ^ uVar30;
      uVar30 = uVar30 << 5 ^ uVar30;
      DAT_3fcb84d8 = uVar30;
      if (uVar11 == 0) goto LAB_40381252;
      bVar6 = *(byte *)((int)puVar20 + 0xf);
      uVar36 = (uint)bVar6;
      frame.uStack_5c = uVar36 & 0x20;
      frame.uStack_60 = uVar36 & 8;
      uVar36 = uVar36 & 0x10;
      uVar24 = uVar11;
      uVar34 = uVar11;
      if ((bVar6 & 0x10) == 0) {
        if ((bVar6 & 0x20) == 0) {
          uVar36 = frame.uStack_5c;
          frame.uStack_68 = frame.uStack_5c;
        }
        else {
          if (5 < uVar11) {
LAB_40381a22:
            uVar35 = uVar36;
            goto LAB_40381a24;
          }
          frame.uStack_68 = 1;
          frame.uStack_5c = 0x20;
        }
LAB_40381ff4:
        uVar34 = 0;
        uVar35 = (uint)(frame.uStack_74 == 0xfe);
        iVar32 = ((uVar36 ^ 0xffffffff) + uVar24 & 0xff) + 1;
        uVar15 = uVar36;
        if (((byte)uVar24 < (byte)((char)uVar36 + 1U)) || ((byte)uVar24 == 0)) {
          iVar32 = 1;
        }
        do {
          iVar32 = iVar32 + -1;
          iVar19 = 0;
          if ((uVar15 & 0xff) < uVar11) {
            iVar19 = puVar20[2] + *(byte *)((int)puVar20 + 0x13) * uVar15;
          }
          uVar15 = uVar15 + 1;
          uVar34 = uVar34 + (uVar35 ^ -((frame.bStack_35 <
                                        *(byte *)(iVar19 + (frame.uStack_60 >> 3) + frame.uStack_68)) - 1)) &
                   0xff;
        } while (iVar32 != 0 && !(bool)((byte)(uVar40 >> 4) & 1));
        if (uVar34 == 0) goto LAB_403823e2;
        if ((bVar6 & 8) != 0) {
          if ((frame.iStack_6c < 0) || (uVar34 < 4)) {
            frame.uStack_60 = 8;
            goto LAB_40382337;
          }
          frame.uStack_60 = uVar35;
          goto LAB_40382076;
        }
LAB_40382337:
        if (uVar36 < uVar24) {
          uVar30 = uVar30 % uVar34;
          uVar15 = uVar36;
          uVar34 = uVar36;
          do {
            iVar32 = 0;
            if (uVar34 < uVar11) {
              iVar32 = puVar20[2] + *(byte *)((int)puVar20 + 0x13) * uVar15;
            }
            if ((-((frame.bStack_35 < *(byte *)(iVar32 + (frame.uStack_60 >> 3) + frame.uStack_68)) - 1) & 0xff) !=
                uVar35) {
              if (uVar30 == 0) {
                uVar36 = uVar15 & 0xff;
                goto LAB_403814c7;
              }
              uVar30 = uVar30 - 1 & 0xff;
            }
            uVar15 = uVar15 + 1;
            uVar34 = uVar15 & 0xff;
          } while (uVar34 < uVar24);
        }
        uVar34 = uVar36;
      }
      else {
        uVar36 = (uint)*(byte *)((int)puVar20 + 0x12);
        if ((uVar36 == 0) || (uVar11 <= uVar36)) {
          if ((bVar6 & 0x20) == 0) {
            uVar36 = uVar11;
LAB_403826f0:
            frame.uStack_68 = 0;
            frame.uStack_5c = 0;
            uVar24 = uVar36;
            uVar36 = 0;
          }
          else {
            if (5 < uVar11) {
              uVar35 = 0;
              goto LAB_40381a24;
            }
            uVar36 = uVar11;
LAB_40382757:
            frame.uStack_68 = 1;
            frame.uStack_5c = 0x20;
            uVar24 = uVar36;
            uVar36 = 0;
          }
          goto LAB_40381ff4;
        }
        uVar36 = uVar11 - uVar36 & 0xff;
        if (frame.uStack_68 == 0) {
          if ((bVar6 & 0x20) == 0) {
            goto LAB_403826f0;
          }
          if (uVar36 < 6) {
            goto LAB_40382757;
          }
          uVar35 = 0;
          uVar34 = uVar36;
LAB_40381a24:
          uVar26 = frame.uStack_60 >> 3;
          uVar24 = uVar35;
          uVar36 = uVar34;
          while (uVar24 < uVar36) {
            uVar25 = uVar24 + uVar36 >> 1;
            iVar32 = 0;
            if (uVar25 < uVar11) {
              iVar32 = puVar20[2] +
                       (uint)*(byte *)((int)puVar20 + 0x13) * ((int)(uVar24 + uVar36) >> 1);
            }
            if (*(byte *)(iVar32 + uVar26) < uVar15) {
              uVar24 = uVar25 + 1 & 0xff;
            }
            else {
              uVar36 = uVar25;
            }
          }
          uVar25 = uVar24;
          do {
            if (uVar25 == uVar35) {
LAB_40382467:
              uVar24 = uVar24 + 1 & 0xff;
              uVar36 = uVar25;
            }
            else {
              uVar36 = uVar25 - 1 & 0xff;
              if (uVar24 != uVar34) {
                iVar32 = 0;
                if (uVar36 < uVar11) {
                  iVar32 = puVar20[2] + (uint)*(byte *)((int)puVar20 + 0x13) * (uVar25 - 1 & 0xff);
                }
                iVar19 = 0;
                if (uVar24 < uVar11) {
                  iVar19 = puVar20[2] + *(byte *)((int)puVar20 + 0x13) * uVar24;
                }
                if ((int)(*(byte *)(iVar19 + uVar26) - uVar15) <
                    (int)(uVar15 - *(byte *)(iVar32 + uVar26))) goto LAB_40382467;
              }
            }
            uVar25 = uVar36;
          } while ((int)(uVar24 - uVar36) < 5);
        }
        else if (((bVar6 & 0x20) != 0) && (5 < (int)(uVar11 - uVar36))) goto LAB_40381a22;
        if (uVar36 < uVar24) {
          frame.uStack_68 = frame.uStack_5c >> 5;
          goto LAB_40381ff4;
        }
LAB_403823e2:
        if ((bVar6 & 8) == 0) {
          uVar15 = uVar24 - uVar36;
        }
        else {
          uVar15 = uVar24 - uVar36;
          if ((3 < (uVar15 & 0xff)) && (frame.uStack_60 = 0xffffffff, -1 < frame.iStack_6c)) {
LAB_40382076:
            frame.local_28 = (ushort)uVar36 | (ushort)(uVar36 << 8);
            frame.local_26 = (char)uVar36;
            frame.local_34[0] = 0x100000;
            frame.local_34[1] = 0x100000;
            frame.local_34[2] = 0x100000;
            if (uVar36 < uVar24) {
              uVar15 = uVar36;
              do {
                pbVar27 = (byte *)0x0;
                if (uVar11 <= uVar36) goto LAB_403820cf;
                while( true ) {
                  pbVar27 = (byte *)(puVar20[2] + *(byte *)((int)puVar20 + 0x13) * uVar15);
LAB_403820cf:
                  uVar14 = (undefined1)uVar36;
                  if (frame.uStack_60 == 0xffffffff) break;
                  do {
                    uVar14 = (undefined1)uVar36;
                    if ((uint)(bVar21 < pbVar27[(frame.uStack_5c >> 5) + 1]) == (frame.uStack_60 & 1))
                    goto LAB_40382384;
                    uVar15 = uVar15 + 1;
                    uVar36 = uVar15 & 0xff;
                    if (uVar24 <= uVar36) goto LAB_403823c4;
                    pbVar27 = (byte *)0x0;
                  } while (uVar11 <= uVar36);
                }
LAB_40382384:
                iVar32 = (uint)*pbVar27 - frame.iStack_6c;
                if (iVar32 < 1) {
                  iVar32 = -iVar32;
                }
                if (0x7d < iVar32) {
                  iVar32 = 0xfa - iVar32;
                }
                if (iVar32 < frame.local_34[0]) {
                  iVar19 = 0;
LAB_40382840:
                  uVar40 = uVar40 & 0xffffcfff;
                  memmove(frame.local_34 + iVar19 + 1,frame.local_34 + iVar19,(-(iVar19 + -2) & 0xffffU) << 2);
                  uVar40 = uVar40 & 0xffffcfff;
                  memmove((void *)((int)frame.local_34 + iVar19 + 0xd),
                          (void *)((int)frame.local_34 + iVar19 + 0xc),-(iVar19 + -2));
LAB_40382884:
                  frame.local_34[iVar19] = iVar32;
                  *(undefined1 *)((int)frame.local_34 + iVar19 + 0xc) = uVar14;
                }
                else {
                  if (iVar32 < frame.local_34[1]) {
                    iVar19 = 1;
                    goto LAB_40382840;
                  }
                  if (iVar32 < frame.local_34[2]) {
                    iVar19 = 2;
                    goto LAB_40382884;
                  }
                }
                uVar15 = uVar15 + 1;
                uVar36 = uVar15 & 0xff;
              } while (uVar36 < uVar24);
            }
LAB_403823c4:
            uVar36 = (uint)*(byte *)((int)frame.local_34 + (uVar30 >> 8) % 3 + 0xc);
            uVar34 = uVar36;
            goto LAB_403814c7;
          }
        }
        uVar36 = uVar36 + uVar30 % uVar15 & 0xff;
        uVar34 = uVar36;
      }
    }
    else {
LAB_40381338:
      uVar11 = (uint)*(byte *)((int)puVar20 + 0x11);
      uVar30 = DAT_3fcb84d8 << 0xd ^ DAT_3fcb84d8;
      uVar30 = uVar30 >> 0x11 ^ uVar30;
      uVar30 = uVar30 << 5 ^ uVar30;
      DAT_3fcb84d8 = uVar30;
      if (uVar11 == 0) goto LAB_40381252;
      bVar21 = *(byte *)((int)puVar20 + 0xf);
      uVar36 = uVar11;
      uVar24 = bVar21 & 0x10;
      if ((bVar21 & 0x10) != 0) {
        uVar24 = (uint)*(byte *)((int)puVar20 + 0x12);
        if ((uVar24 == 0) || (uVar11 <= uVar24)) {
          uVar24 = 0;
        }
        else {
          uVar34 = uVar11 - uVar24 & 0xff;
          uVar36 = uVar34;
          uVar24 = 0;
          if (frame.uStack_68 != 0) {
            uVar36 = uVar11;
            uVar24 = uVar34;
          }
        }
      }
      uVar34 = uVar36 - uVar24;
      if (((bVar21 & 0x20) != 0) && (5 < (int)uVar34)) {
        uVar35 = (bVar21 & 8) >> 3;
        uVar26 = uVar24;
        uVar34 = uVar36;
        while (uVar26 < uVar34) {
          while( true ) {
            uVar25 = uVar26 + uVar34 >> 1;
            iVar32 = 0;
            if (uVar25 < uVar11) {
              iVar32 = puVar20[2] +
                       (uint)*(byte *)((int)puVar20 + 0x13) * ((int)(uVar26 + uVar34) >> 1);
            }
            if (*(byte *)(iVar32 + uVar35) < uVar15) break;
            uVar34 = uVar25;
            if (uVar25 <= uVar26) goto LAB_403813ba;
          }
          uVar26 = uVar25 + 1 & 0xff;
        }
LAB_403813ba:
        uVar25 = uVar26;
        do {
          if (uVar24 == uVar26) {
LAB_40381402:
            uVar25 = uVar25 + 1 & 0xff;
          }
          else {
            uVar34 = uVar26 - 1 & 0xff;
            if (uVar36 != uVar25) {
              iVar32 = 0;
              if (uVar34 < uVar11) {
                iVar32 = puVar20[2] + (uint)*(byte *)((int)puVar20 + 0x13) * (uVar26 - 1 & 0xff);
              }
              iVar19 = 0;
              if (uVar25 < uVar11) {
                iVar19 = puVar20[2] + *(byte *)((int)puVar20 + 0x13) * uVar25;
              }
              if ((int)(*(byte *)(iVar19 + uVar35) - uVar15) <
                  (int)(uVar15 - *(byte *)(iVar32 + uVar35))) goto LAB_40381402;
            }
            uVar26 = uVar34;
          }
          uVar34 = uVar25 - uVar26;
        } while ((int)uVar34 < 5);
        uVar36 = uVar25;
        uVar24 = uVar26;
      }
      if ((((bVar21 & 8) == 0) || ((uVar34 & 0xff) < 4)) || (frame.iStack_6c < 0)) {
        uVar36 = uVar24 + uVar30 % uVar34 & 0xff;
        uVar34 = uVar36;
      }
      else {
        frame.local_28 = (ushort)uVar24 | (ushort)(uVar24 << 8);
        frame.local_26 = (char)uVar24;
        frame.local_34[0] = 0x100000;
        frame.local_34[1] = 0x100000;
        frame.local_34[2] = 0x100000;
        if (uVar24 < uVar36) {
          uVar15 = uVar24;
          do {
            if (uVar11 <= uVar24) goto LAB_403828da;
            iVar32 = (uint)*(byte *)(puVar20[2] + *(byte *)((int)puVar20 + 0x13) * uVar15) -
                     frame.iStack_6c;
            if (iVar32 < 1) {
              iVar32 = -iVar32;
            }
            if (0x7d < iVar32) {
              iVar32 = 0xfa - iVar32;
            }
            if (iVar32 < frame.local_34[0]) {
              iVar19 = 0;
LAB_403822c3:
              uVar40 = uVar40 & 0xffffcfff;
              memmove(frame.local_34 + iVar19 + 1,frame.local_34 + iVar19,(-(iVar19 + -2) & 0xffffU) << 2);
              uVar40 = uVar40 & 0xffffcfff;
              memmove((void *)((int)frame.local_34 + iVar19 + 0xd),(void *)((int)frame.local_34 + iVar19 + 0xc),
                      -(iVar19 + -2));
LAB_403822fd:
              frame.local_34[iVar19] = iVar32;
              *(char *)((int)frame.local_34 + iVar19 + 0xc) = (char)uVar24;
            }
            else {
              if (iVar32 < frame.local_34[1]) {
                iVar19 = 1;
                goto LAB_403822c3;
              }
              if (iVar32 < frame.local_34[2]) {
                iVar19 = 2;
                goto LAB_403822fd;
              }
            }
            uVar15 = uVar15 + 1;
            uVar24 = uVar15 & 0xff;
          } while (uVar24 < uVar36);
        }
        uVar36 = (uint)*(byte *)((int)frame.local_34 + (uVar30 >> 8) % 3 + 0xc);
        uVar34 = uVar36;
      }
    }
LAB_403814c7:
    if (uVar11 <= uVar34) goto LAB_40381252;
    uVar30 = puVar20[2] + *(byte *)((int)puVar20 + 0x13) * uVar36;
    if (uVar30 == 0) goto LAB_40381252;
    bVar21 = *(byte *)((int)puVar20 + 0xf);
    uVar11 = (uint)bVar21;
    bVar21 = *(byte *)(uVar30 + (bVar21 >> 3 & 1) + (bVar21 >> 5 & 1));
    uVar36 = (uint)bVar21;
    if ((char)bVar21 < '\0') {
      if (DAT_3fcd1ba0 == 0) {
        uVar15 = 0x800000;
        if (uVar36 != 0x80) {
          uVar34 = (-(uVar36 - 0x80) ^ 0xffffffff) & 0xff;
          uVar24 = 0;
          while( true ) {
            uVar36 = uVar24 * 0x112b9 + (int)((ulonglong)uVar15 * 0x112b9 >> 0x20);
            uVar15 = (uint)(CONCAT44(uVar36,uVar15 * 0x112b9) >> 0x10);
            uVar24 = uVar36 >> 0x10;
            if (uVar34 == 0 || (bool)((byte)(uVar40 >> 4) & 1)) break;
            uVar34 = uVar34 - 1;
          }
        }
      }
      else {
        uVar36 = *(uint *)(uVar36 * 4 + DAT_3fcd1ba0 + -0x200);
      }
    }
  }
  else {
    uVar40 = uVar40 & 0xffffcfff;
    frame.uStack_68 = fw_get_403843e4();
    uVar11 = (uint)*(byte *)((int)puVar20 + 0xf);
    if ((*(byte *)((int)puVar20 + 0xf) & 0x40) == 0) goto LAB_40381306;
LAB_4038168e:
    uVar40 = uVar40 & 0xffffcfff;
    uVar15 = fw_sub_4037f7bc(param_3,param_4);
    bVar21 = *(byte *)((int)puVar20 + 0xf);
    uVar11 = (uint)bVar21;
    if ((int)uVar15 < 0) goto LAB_40381306;
    uVar30 = DAT_3fcb84d8 << 0xd ^ DAT_3fcb84d8;
    uVar30 = uVar30 >> 0x11 ^ uVar30;
    DAT_3fcb84d8 = uVar30 << 5 ^ uVar30;
    uVar35 = (&DAT_3fcd1b98)[*(byte *)((int)puVar20 + 0xe) & 1];
    uVar24 = (uint)*(byte *)((int)puVar20 + 0x11);
    uVar34 = uVar11 & 0x10;
    frame.uStack_60 = uVar24;
    if ((bVar21 & 0x10) == 0) {
      if (uVar24 == 0) goto LAB_40381252;
      if ((~uVar11 & 0x48) != 0) goto LAB_40381f92;
LAB_403816e6:
      uVar26 = 0xffffffff;
      uVar36 = 0xffffffff;
      uVar25 = uVar34;
      uVar38 = uVar34;
      frame.uStack_5c = uVar34;
      frame.uStack_58 = uVar34;
      do {
        if (uVar24 <= uVar25) {
LAB_403828da:
          memw();
          breakpoint(0x1000,0x403828e2,1,0xf);
          do {
            ill();
          } while( true );
        }
        uVar12 = (uint)*(byte *)((int)puVar20 + 0x13);
        uVar30 = puVar20[2];
        iVar32 = (uint)*(byte *)(uVar30 + uVar12 * uVar38) * 4 + 2;
        uVar22 = ((uVar15 + 1000) - iVar32) % 1000;
        uVar31 = (iVar32 + (1000 - uVar15)) % 1000;
        if (uVar22 < uVar36) {
          uVar36 = uVar22;
          frame.uStack_58 = uVar25;
        }
        if (uVar31 < uVar26) {
          uVar26 = uVar31;
          frame.uStack_5c = uVar25;
        }
        uVar38 = uVar38 + 1;
        uVar25 = uVar38 & 0xff;
      } while (uVar25 < frame.uStack_60);
      pbVar27 = (byte *)0x0;
      if (frame.uStack_58 < uVar24) {
        pbVar27 = (byte *)(uVar30 + uVar12 * frame.uStack_58);
      }
      pbVar17 = (byte *)0x0;
      if (frame.uStack_5c < uVar24) {
        pbVar17 = (byte *)(uVar30 + uVar12 * frame.uStack_5c);
      }
      iVar19 = uVar12 - 1;
      iVar32 = (bVar21 >> 5 & 1) + 1;
      uVar22 = (uint)*pbVar27;
      uVar26 = (uint)pbVar17[iVar32];
      uVar25 = (uint)pbVar27[iVar32];
      uVar38 = (uint)pbVar27[iVar19] << 2;
      uVar36 = uVar22 * 4;
      iVar39 = (uint)pbVar27[iVar19] * 4 + uVar22 * -4;
      if ((char)pbVar27[iVar32] < '\0') {
        if (DAT_3fcd1ba0 == 0) {
          uVar31 = 0x800000;
          if (uVar25 == 0x80) {
            if (uVar36 <= uVar38) goto LAB_40382561;
            goto LAB_403817d4;
          }
          uVar28 = (-(uVar25 - 0x80) ^ 0xffffffff) & 0xff;
          uVar33 = 0;
          while( true ) {
            uVar25 = uVar33 * 0x112b9 + (int)((ulonglong)uVar31 * 0x112b9 >> 0x20);
            uVar31 = (uint)(CONCAT44(uVar25,uVar31 * 0x112b9) >> 0x10);
            uVar33 = uVar25 >> 0x10;
            if (uVar28 == 0 || (bool)((byte)(uVar40 >> 4) & 1)) break;
            uVar28 = uVar28 - 1;
          }
        }
        else {
          uVar25 = *(uint *)(uVar25 * 4 + DAT_3fcd1ba0 + -0x200);
        }
        if (uVar38 < uVar36) {
          iVar39 = iVar39 + 1000;
        }
LAB_40382561:
        if (iVar39 + 500U < uVar25) {
          iVar39 = (((uVar25 + 499) - iVar39) / 1000) * 1000 + iVar39;
        }
      }
      else {
        if (uVar36 <= uVar38) goto LAB_40382561;
LAB_403817d4:
        iVar39 = iVar39 + 1000;
      }
      uVar25 = (uint)pbVar17[iVar19] << 2;
      uVar36 = (uint)*pbVar17 * 4;
      iVar18 = (uint)pbVar17[iVar19] * 4 + (uint)*pbVar17 * -4;
      if ((char)pbVar17[iVar32] < '\0') {
        if (DAT_3fcd1ba0 == 0) {
          uVar38 = 0x800000;
          if (uVar26 == 0x80) {
            if (uVar36 <= uVar25) goto LAB_40382521;
            goto LAB_40381801;
          }
          uVar33 = (-(uVar26 - 0x80) ^ 0xffffffff) & 0xff;
          uVar31 = 0;
          while( true ) {
            uVar26 = uVar31 * 0x112b9 + (int)((ulonglong)uVar38 * 0x112b9 >> 0x20);
            uVar38 = (uint)(CONCAT44(uVar26,uVar38 * 0x112b9) >> 0x10);
            uVar31 = uVar26 >> 0x10;
            if (uVar33 == 0 || (bool)((byte)(uVar40 >> 4) & 1)) break;
            uVar33 = uVar33 - 1;
          }
        }
        else {
          uVar26 = *(uint *)(uVar26 * 4 + DAT_3fcd1ba0 + -0x200);
        }
        if (uVar25 < uVar36) {
          iVar18 = iVar18 + 1000;
        }
LAB_40382521:
        if (iVar18 + 500U < uVar26) {
          iVar18 = (((uVar26 + 499) - iVar18) / 1000) * 1000 + iVar18;
        }
      }
      else {
        if (uVar36 <= uVar25) goto LAB_40382521;
LAB_40381801:
        iVar18 = iVar18 + 1000;
      }
      uVar26 = uVar15 + 0x3e6 + uVar22 * -4;
      uVar26 = ((uVar26 / 1000) * 1000 + iVar39) - uVar26;
      if ((int)uVar26 < (int)uVar35) {
        uVar36 = ((0x3ea - uVar15) + uVar36) % 1000 + iVar18;
        uVar26 = (((uVar35 - uVar26) + 999) / 1000) * 1000 + uVar26;
        uVar26 = (uVar36 < uVar26) * uVar36 + (uVar36 >= uVar26) * uVar26;
      }
      uVar36 = uVar26;
      if (uVar34 < frame.uStack_60) {
        uVar38 = uVar30 + uVar12 * uVar34;
        uVar22 = 0;
        iVar32 = ((uVar34 ^ 0xffffffff) + frame.uStack_60 & 0xff) + 1;
        uVar25 = DAT_3fcb84d8;
        do {
          uVar31 = (uint)*(byte *)((uVar38 & -(uint)(uVar34 < uVar24)) + iVar19) * 4 + 2;
          iVar39 = 1000 - uVar15;
          if (uVar15 <= uVar31) {
            iVar39 = -uVar15;
          }
          uVar31 = uVar31 + iVar39;
          if (uVar31 + 500 < uVar26) {
            uVar31 = (((uVar26 + 499) - uVar31) / 1000) * 1000 + uVar31;
          }
          if (uVar31 < uVar35) {
            uVar31 = (((uVar35 + 999) - uVar31) / 1000) * 1000 + uVar31;
          }
          if (uVar26 < uVar31) {
            uVar33 = uVar31 - uVar26;
          }
          else {
            uVar33 = uVar26 - uVar31;
          }
          if (uVar33 < 0x29) {
            uVar22 = uVar22 + 1 & 0xff;
            uVar25 = uVar25 * 0x19660d + 0x3c6ef35f;
            if ((uVar25 >> 0x10) % uVar22 == 0) {
              frame.uStack_58 = uVar34;
              uVar36 = uVar31;
            }
          }
          uVar34 = uVar34 + 1 & 0xff;
          uVar38 = uVar38 + uVar12;
          iVar32 = iVar32 + -1;
        } while (iVar32 != 0);
      }
      if (uVar24 <= frame.uStack_58) goto LAB_40381252;
      uVar30 = uVar30 + uVar12 * frame.uStack_58;
    }
    else {
      uVar30 = (uint)*(byte *)((int)puVar20 + 0x12);
      if ((uVar30 == 0) || (uVar24 <= uVar30)) {
        if (uVar24 == 0) goto LAB_40381252;
        if ((~uVar11 & 0x48) == 0) goto LAB_40381d0b;
      }
      else {
        uVar34 = uVar24 - uVar30 & 0xff;
        if (frame.uStack_68 != 0) {
          if (uVar24 <= uVar34) goto LAB_40381252;
          if ((~uVar11 & 0x48) == 0) goto LAB_403816e6;
          uVar36 = 0;
          uVar30 = puVar20[2] + *(byte *)((int)puVar20 + 0x13) * uVar34;
          goto LAB_40381957;
        }
        frame.uStack_60 = uVar34;
        if ((~uVar11 & 0x48) == 0) {
LAB_40381d0b:
          uVar34 = 0;
          goto LAB_403816e6;
        }
      }
LAB_40381f92:
      uVar30 = puVar20[2];
      uVar36 = 0;
    }
LAB_40381957:
    if (uVar30 == 0) goto LAB_40381252;
    frame.uStack_74 = 0xffffffff;
  }
  uVar15 = uVar11 & 1;
  if ((uVar11 & 1) == 0) {
    DAT_3fcd1c04 = 0xffffffff;
  }
  else {
    uVar24 = 2;
    if ((uVar11 >> 3 & 1) == 0) {
      uVar24 = uVar15;
    }
    DAT_3fcd1c04 = (uint)*(byte *)(uVar30 + uVar24 + (uVar11 >> 5 & 1));
  }
  if ((uVar11 & 2) == 0) {
    uVar24 = 0xffffffff;
  }
  else {
    iVar32 = 1;
    if ((uVar11 >> 3 & 1) != 0) {
      iVar32 = 2;
    }
    uVar24 = (uint)*(byte *)(uVar30 + iVar32 + uVar15 + (uVar11 >> 5 & 1));
  }
  if ((uVar11 & 4) == 0) {
    uVar11 = 0xffffffff;
  }
  else {
    iVar32 = 1;
    if ((uVar11 >> 3 & 1) != 0) {
      iVar32 = 2;
    }
    uVar11 = (uint)*(byte *)(uVar30 + iVar32 + uVar15 + (uVar11 >> 5 & 1) + ((uVar11 & 2) >> 1));
  }
  if (frame.uStack_74 < 0xfe) {
    if ((frame.uStack_74 & 0x80) == 0) {
      uVar15 = (uint)(6 < frame.uStack_74);
    }
    else if (DAT_3fcd1ba0 == 0) {
      uVar15 = 0x800000;
      if ((frame.uStack_74 & 0xff) != 0x80) {
        uVar34 = (-((frame.uStack_74 & 0xff) - 0x80) ^ 0xffffffff) & 0xff;
        uVar30 = 0;
        while( true ) {
          uVar36 = uVar30 * 0x112b9 + (int)((ulonglong)uVar15 * 0x112b9 >> 0x20);
          uVar15 = (uint)(CONCAT44(uVar36,uVar15 * 0x112b9) >> 0x10);
          uVar30 = uVar36 >> 0x10;
          if (uVar34 == 0 || (bool)((byte)(uVar40 >> 4) & 1)) break;
          uVar34 = uVar34 - 1;
        }
        goto LAB_40381aa8;
      }
      uVar15 = 1;
      frame.uStack_74 = 0x80;
    }
    else {
      frame.uStack_74 = *(uint *)(frame.uStack_74 * 4 + DAT_3fcd1ba0 + -0x200);
      uVar15 = (uint)(6 < frame.uStack_74);
    }
  }
  else {
LAB_40381aa8:
    uVar15 = (uint)(6 < uVar36);
    frame.uStack_74 = uVar36;
  }
  bVar21 = *(byte *)((int)param_1 + 6);
  bVar6 = *(byte *)((int)param_1 + 7);
  DAT_3fcd1be0 = *(undefined2 *)((int)param_1 + 6);
  DAT_3fcd1c00 = (uVar15 & DAT_3fcd1bd4) * 0x19 + frame.uStack_74;
  DAT_3fcd1bdc = CONCAT11(bVar21 == 0 && bVar6 == 0,
                          (bVar21 != 0 || bVar6 != 0) & (byte)*param_1 >> 7);
  DAT_3fcd1bde = param_6;
  if (param_6 == 0) {
    DAT_3fcd1bde = 8;
  }
  _DAT_3fcd1bd8 = 1;
  DAT_3fcd1be4 = 0;
  DAT_3fcd1be8 = 0;
  DAT_3fcd1bf8 = 0;
  DAT_3fcd1bfc = 0;
  DAT_3fcd1c08 = uVar24;
  if (DAT_3fcd1c04 == 0xffffffff) {
    if (uVar24 == 0xffffffff) {
      DAT_3fcd1c04 = 0;
      DAT_3fcd1c08 = 0;
    }
    else if ((uVar24 & 0x80) == 0) {
      DAT_3fcd1c04 = uVar24;
    }
    else if (DAT_3fcd1ba0 == 0) {
      uVar30 = 0x800000;
      uVar15 = 0x80;
      if ((uVar24 & 0xff) != 0x80) {
        uVar24 = (-((uVar24 & 0xff) - 0x80) ^ 0xffffffff) & 0xff;
        uVar36 = 0;
        while( true ) {
          DAT_3fcd1c04 = uVar36 * 0x112b9 + (int)((ulonglong)uVar30 * 0x112b9 >> 0x20);
          uVar30 = (uint)(CONCAT44(DAT_3fcd1c04,uVar30 * 0x112b9) >> 0x10);
          uVar36 = DAT_3fcd1c04 >> 0x10;
          uVar15 = uVar15 + 1 & 0xff;
          if (uVar24 == 0 || (bool)((byte)(uVar40 >> 4) & 1)) break;
          uVar24 = uVar24 - 1;
        }
        goto LAB_40381d96;
      }
      DAT_3fcd1c04 = 0x80;
LAB_403828a6:
      DAT_3fcd1c08 = 0x80;
    }
    else {
      DAT_3fcd1c08 = *(uint *)(uVar24 * 4 + DAT_3fcd1ba0 + -0x200);
      DAT_3fcd1c04 = DAT_3fcd1c08;
    }
  }
  else if ((DAT_3fcd1c04 & 0x80) == 0) {
    DAT_3fcd1c08 = DAT_3fcd1c04;
    if ((uVar24 != 0xffffffff) && (DAT_3fcd1c08 = uVar24, (uVar24 & 0x80) != 0)) {
      if (DAT_3fcd1ba0 == 0) goto LAB_40381d8a;
      DAT_3fcd1c08 = *(uint *)(uVar24 * 4 + DAT_3fcd1ba0 + -0x200);
    }
  }
  else if (DAT_3fcd1ba0 == 0) {
    uVar15 = 0x800000;
    uVar30 = 0x80;
    if ((DAT_3fcd1c04 & 0xff) == 0x80) {
      uVar30 = 0x800000;
      if (uVar24 == 0xffffffff) {
        uVar15 = 0;
        DAT_3fcd1c04 = 0x80;
        goto LAB_403826c8;
      }
      DAT_3fcd1c04 = 0x80;
    }
    else {
      uVar34 = (-((DAT_3fcd1c04 & 0xff) - 0x80) ^ 0xffffffff) & 0xff;
      uVar36 = 0;
      while( true ) {
        DAT_3fcd1c04 = uVar36 * 0x112b9 + (int)((ulonglong)uVar15 * 0x112b9 >> 0x20);
        uVar15 = (uint)(CONCAT44(DAT_3fcd1c04,uVar15 * 0x112b9) >> 0x10);
        uVar36 = DAT_3fcd1c04 >> 0x10;
        uVar30 = uVar30 + 1 & 0xff;
        if (uVar34 == 0 || (bool)((byte)(uVar40 >> 4) & 1)) break;
        uVar34 = uVar34 - 1;
      }
      if (uVar24 == 0xffffffff) {
        uVar36 = (-(uVar30 - 0x80) ^ 0xffffffff) & 0xff;
        uVar30 = 0x800000;
        uVar15 = 0;
        while( true ) {
          uVar15 = uVar15 * 0x112b9 + (int)((ulonglong)uVar30 * 0x112b9 >> 0x20);
          uVar30 = (uint)(CONCAT44(uVar15,uVar30 * 0x112b9) >> 0x10);
          uVar15 = uVar15 >> 0x10;
          if (uVar36 == 0 || (bool)((byte)(uVar40 >> 4) & 1)) break;
          uVar36 = uVar36 - 1;
        }
LAB_403826c8:
        DAT_3fcd1c08 = (uint)(CONCAT44(uVar15,uVar30) >> 0x10);
        goto LAB_403815f7;
      }
    }
    if ((uVar24 & 0x80) != 0) {
LAB_40381d8a:
      uVar15 = uVar24 & 0xff;
      if (uVar15 == 0x80) goto LAB_403828a6;
LAB_40381d96:
      uVar36 = (-(uVar15 - 0x80) ^ 0xffffffff) & 0xff;
      uVar30 = 0x800000;
      uVar15 = 0;
      while( true ) {
        DAT_3fcd1c08 = uVar15 * 0x112b9 + (int)((ulonglong)uVar30 * 0x112b9 >> 0x20);
        uVar30 = (uint)(CONCAT44(DAT_3fcd1c08,uVar30 * 0x112b9) >> 0x10);
        uVar15 = DAT_3fcd1c08 >> 0x10;
        if (uVar36 == 0 || (bool)((byte)(uVar40 >> 4) & 1)) break;
        uVar36 = uVar36 - 1;
      }
    }
  }
  else {
    DAT_3fcd1c04 = *(uint *)((DAT_3fcd1c04 + 0x3fffff80) * 4 + DAT_3fcd1ba0);
    DAT_3fcd1c08 = DAT_3fcd1c04;
    if ((uVar24 != 0xffffffff) && (DAT_3fcd1c08 = uVar24, (uVar24 & 0x80) != 0)) {
      DAT_3fcd1c08 = *(uint *)((uVar24 + 0x3fffff80) * 4 + DAT_3fcd1ba0);
    }
  }
LAB_403815f7:
  DAT_3fcd1c0c = 0;
  if (uVar11 != 0xffffffff) {
    if ((uVar11 & 0x80) == 0) {
      DAT_3fcd1c0c = uVar11;
    }
    else if (DAT_3fcd1ba0 == 0) {
      uVar11 = uVar11 & 0xff;
      uVar15 = 0x800000;
      if (uVar11 != 0x80) {
        uVar30 = (-(uVar11 - 0x80) ^ 0xffffffff) & 0xff;
        while( true ) {
          uVar11 = DAT_3fcd1c0c * 0x112b9 + (int)((ulonglong)uVar15 * 0x112b9 >> 0x20);
          uVar15 = (uint)(CONCAT44(uVar11,uVar15 * 0x112b9) >> 0x10);
          DAT_3fcd1c0c = uVar11 >> 0x10;
          if (uVar30 == 0 || (bool)((byte)(uVar40 >> 4) & 1)) break;
          uVar30 = uVar30 - 1;
        }
      }
      DAT_3fcd1c0c = uVar11;
    }
    else {
      DAT_3fcd1c0c = *(uint *)(uVar11 * 4 + DAT_3fcd1ba0 + -0x200);
    }
  }
  DAT_3fcd1c4a = (byte)puVar20[4];
  iVar32 = ((int)puVar20 - (int)DAT_3fcd1ba4 >> 2) * -0x33333333;
  DAT_3fcd1c10 = 0;
  DAT_3fcd1c14 = 0;
  DAT_3fcd1c18 = 0;
  DAT_3fcd1c1c = 0;
  DAT_3fcd1c20 = 0;
  DAT_3fcd1c40 = 0;
  DAT_3fcd1c44 = 0;
  DAT_3fcd1c38 = 0;
  DAT_3fcd1c3c = 0;
  DAT_3fcd1c30 = 0;
  DAT_3fcd1c34 = 0;
  DAT_3fcd1c28 = 0;
  DAT_3fcd1c2c = 0;
  DAT_3fcd1c48 = 0;
  DAT_3fcd1c4b = 0;
  DAT_3fcd1c4c = 0xffff;
  if ((iVar32 < (int)(uint)DAT_3fcd1b80) && (*(byte *)((int)puVar20 + 0xe) == uVar37)) {
    if (((uint)*(byte *)((int)param_1 + 1) << 8 | (uint)*(byte *)((int)param_1 + 2) << 0x10 |
         (uint)(byte)*param_1 | (uint)*(byte *)((int)param_1 + 3) << 0x18) == *puVar20) {
      DAT_3fcd1c4c = (undefined2)iVar32;
      if (((uint)*(byte *)((int)param_1 + 5) << 8 | (uint)bVar21 << 0x10 | (uint)(byte)param_1[1] |
          (uint)bVar6 << 0x18) != puVar20[1]) {
        DAT_3fcd1c4c = 0xffff;
      }
    }
    else {
      DAT_3fcd1c4c = 0xffff;
    }
  }
  memw();
  DAT_3fcd1c50 = 0;
  DAT_3fcd1c4e = 0;
  DAT_3fcd1c54 = DAT_3fcd1b60;
  DAT_3fcd1bf0 = param_3;
  DAT_3fcd1bf4 = param_4;
LAB_40381252:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x403828fc. 0 conflicting call view(s).
 * SHA-256 6ad654bcffc4181d5388a32432522107cf4e2472a2cae72a76b31fafb293016f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403828fc FUN_403828fc */

bool fw_get_403828fc(void)
{
  return DAT_3fcd1b6c != 0;
}

/* Native entry 0x4038290c. 0 conflicting call view(s).
 * SHA-256 99a9be30f35e237f58872d939719e439de757217eeb8a2677b5ad87c0dd9a09c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038290c FUN_4038290c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4038290c(void)
{
  char cVar1;

  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb84dc,0xffffffff);
  cVar1 = DAT_3fcd1b08;
  memw();
  DAT_3fcd1b0b = 0;
  DAT_3fcd1bd8 = 0;
  DAT_3fcd1c10 = 0;
  DAT_3fcd1c40 = 0;
  DAT_3fcd1c44 = 0;
  GH_SLICE1(DAT_3fcd1c48,1) = 0;
  DAT_3fcd1c50 = 0;
  GH_SLICE1(DAT_3fcd1c4e,1) = 0;
  DAT_3fcd1c4b = 0;
  DAT_3fcd1b68 = 0;
  memw();
  DAT_3fcd1b09 = 0;
  DAT_3fcd1b08 = 0;
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb84dc);
  if (cVar1 == '\0') {
    return;
  }
  fw_sub_4037f8e4();
  return;
}

/* Native entry 0x40382c38. 0 conflicting call view(s).
 * SHA-256 5f1517b2a40eca0450205d38711eda49d5c556bc67bc226a24d4e372f1fe844f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40382c38 FUN_40382c38 */

/* WARNING: Removing unreachable block (ram,0x40382de2) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte fw_sub_40382c38(undefined1 param_1, byte param_2, byte param_3)
{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  longlong lVar12;

  uVar11 = 0;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb84dc,0xffffffff);
  GH_SLICE1(DAT_3fcd1c4e,0) = param_2;
  if ((DAT_3fcd1bd8 == '\0') || ((char)DAT_3fcd1bdc == '\0')) {
LAB_40382dc7:
    fw_vPortExitCritical(&DAT_3fcb84dc);
    return 0;
  }
  if (((((DAT_3fcd1c4c & 0x8000) != 0) ||
       (((((int)(uint)DAT_3fcd1b80 <= (int)(short)DAT_3fcd1c4c ||
          (piVar3 = (int *)((uint)DAT_3fcd1c4c * 0xc + DAT_3fcd1b84), piVar3 == (int *)0x0)) ||
         (bVar1 = *(byte *)((int)piVar3 + 7), (bVar1 & 1) == 0)) ||
        ((iVar7 = *piVar3, memw(), iVar7 != DAT_3fcd1b60 || ((bVar1 >> 1 & 1 ^ 1) == param_2))))))
      || (uVar2 = (uint)DAT_3fcd1bde, uVar5 = (uint)*(ushort *)(piVar3 + 1),
         uVar2 = (uVar2 < uVar5) * uVar2 + (uVar2 >= uVar5) * uVar5,
         *(byte *)((int)piVar3 + 6) < uVar2)) || (DAT_3fcd1bd9 != '\0')) goto LAB_40382dc7;
  uVar11 = uVar11 & 0xffffcfff;
  bVar1 = fw_sub_4037eccc();
  param_3 = param_3 & (bVar1 ^ 1);
  if (param_3 == 0) goto LAB_40382dc7;
  uVar11 = uVar11 & 0xffffcfff;
  lVar12 = fw_ep0_sample_time();
  uVar6 = DAT_3fcd1c00 + DAT_3fcd1bf0;
  iVar8 = DAT_3fcd1bf4 + (uint)(uVar6 < DAT_3fcd1bf0);
  uVar5 = uVar6 - 1;
  iVar7 = iVar8 + -1;
  if (uVar6 != 0) {
    iVar7 = iVar8;
  }
  uVar6 = iVar7 - (int)((ulonglong)lVar12 >> 0x20);
  uVar9 = (uint)(uVar5 < (uint)lVar12);
  if ((0 < (int)(uVar6 - uVar9)) || ((uVar6 == uVar9 && (0x12 < uVar5 - (uint)lVar12))))
  goto LAB_40382dc7;
  uVar6 = (uint)*(ushort *)(piVar3 + 1);
  GH_SLICE1(DAT_3fcd1c4e,1) = 1;
  DAT_3fcd1bd9 = 1;
  if (uVar6 < DAT_3fcd1be0) {
    DAT_3fcd1be8 = param_3;
    if (uVar6 % (uint)DAT_3fcd1bde == 0) goto LAB_40382dd7;
    DAT_3fcd1be8 = 0;
  }
  else {
    DAT_3fcd1be8 = 0;
LAB_40382dd7:
    GH_SLICE1(DAT_3fcd1c48,0) = param_3;
    if (uVar6 == 0) goto LAB_40382d53;
  }
  GH_SLICE1(DAT_3fcd1c48,0) = 0;
  if (uVar6 <= DAT_3fcd1bde) {
    GH_SLICE1(DAT_3fcd1c48,0) = DAT_3fcd1be8 & DAT_3fcd1bde == uVar6 ^ 1;
  }
LAB_40382d53:
  puVar10 = &DAT_3fcd1b20;
  iVar8 = 0;
  uVar9 = uVar2;
  if (uVar2 != 0) {
    do {
      uVar9 = uVar9 - 1;
      puVar4 = (undefined1 *)(piVar3[2] + iVar8);
      iVar8 = iVar8 + 1;
      *puVar10 = *puVar4;
      puVar10 = puVar10 + 1;
    } while (uVar9 != 0 && !(bool)((byte)(uVar11 >> 4) & 1));
    uVar6 = (uint)*(ushort *)(piVar3 + 1);
  }
  memw();
  DAT_3fcd1b1e = (undefined2)uVar6;
  DAT_3fcd1b8c = DAT_3fcd1b8c + 1;
  DAT_3fcd1b1c = (undefined1)uVar2;
  memw();
  fw_vPortExitCritical(&DAT_3fcb84dc);
  if (lVar12 < CONCAT44(iVar7,uVar5)) {
    fw_sub_40380eb8(uVar5,iVar7,0);
  }
  fw_usb_device_direct_write(param_1,0x80,&DAT_3fcd1b20,uVar6);
  return param_3;
}

/* Native entry 0x40382e00. 1 conflicting call view(s).
 * SHA-256 37eb809d9d47b9eada2aaba1092b2f8c9a1ac246b82d86c3022a2d5b3d1cfb70 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40382e00 FUN_40382e00 */

/* WARNING: Removing unreachable block (ram,0x40382f16) */
/* WARNING: Removing unreachable block (ram,0x40382f9e) */

undefined4 fw_sub_40382e00(undefined1 param_1, char param_2, char *param_3, uint param_4)
{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  char *pcVar10;
  int *piVar11;
  undefined1 uVar12;
  int iVar13;
  uint uVar14;
  char *pcVar15;
  uint uVar16;
  longlong lVar17;

  if (param_2 != -0x80) {
    return 0;
  }
  if ((DAT_3fcd1bd8 == 0) && (GH_SLICE1(DAT_3fcd1c4e,1) == '\0')) {
    return 0;
  }
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb84dc,0xffffffff);
  bVar3 = DAT_3fcd1bd8;
  if ((GH_SLICE1(DAT_3fcd1c4e,1) != '\0') && (DAT_3fcd1c50 == '\0')) {
    DAT_3fcd1c50 = '\x01';
    if (((param_4 == DAT_3fcd1b1e) &&
        (uVar14 = (uint)DAT_3fcd1bde,
        uVar14 = (uVar14 < param_4) * uVar14 + (uVar14 >= param_4) * param_4, uVar14 == DAT_3fcd1b1c
        )) && ((uVar14 == 0 || (param_3 != (char *)0x0)))) {
      pcVar10 = &DAT_3fcd1b20;
      pcVar15 = param_3 + uVar14;
      do {
        if (param_3 == pcVar15) goto LAB_40382e78;
        cVar1 = *param_3;
        cVar2 = *pcVar10;
        param_3 = param_3 + 1;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 == cVar2);
    }
    if (((DAT_3fcd1c4c & 0x8000) == 0) && ((int)(short)DAT_3fcd1c4c < (int)(uint)DAT_3fcd1b80)) {
      *(undefined1 *)((uint)DAT_3fcd1c4c * 0xc + DAT_3fcd1b84 + 7) = 0;
    }
    memw();
    DAT_3fcd1b88 = DAT_3fcd1b88 + 1;
    memw();
LAB_40382e78:
    uVar6 = 1;
    goto LAB_40382ead;
  }
  if ((((DAT_3fcd1bd8 != 0) && (iVar7 = fw_sub_4037eccc(), iVar7 == 0)) && ((char)DAT_3fcd1c10 == '\0')
      ) && (GH_SLICE1(DAT_3fcd1c48,1) == '\0')) {
    lVar17 = fw_ep0_sample_time();
    bVar8 = (byte)DAT_3fcd1bdc;
    bVar4 = DAT_3fcd1bd9;
    uVar14 = (uint)lVar17;
    if (DAT_3fcd1bd9 == 0) {
      if ((byte)DAT_3fcd1bdc == 0) {
        uVar16 = DAT_3fcd1c00 + DAT_3fcd1bf0;
        iVar13 = DAT_3fcd1bf4 + (uint)(uVar16 < DAT_3fcd1bf0);
        iVar7 = iVar13 + -1;
        if (uVar16 != 0) {
          iVar7 = iVar13;
        }
        uVar16 = uVar16 - 1;
LAB_40382efd:
        DAT_3fcd1be8 = bVar8;
        if (param_4 != 0) goto LAB_40382f02;
      }
      else {
        if ((((short)DAT_3fcd1c4c < 0) || ((int)(uint)DAT_3fcd1b80 <= (int)(short)DAT_3fcd1c4c)) ||
           (memw(), DAT_3fcd1c54 != DAT_3fcd1b60)) {
          uVar9 = DAT_3fcd1c00 + DAT_3fcd1bf0;
          iVar13 = DAT_3fcd1bf4;
          if (uVar9 < DAT_3fcd1bf0) {
            iVar13 = DAT_3fcd1bf4 + 1;
          }
          uVar16 = uVar9 - 1;
          iVar7 = iVar13 + -1;
          if (uVar9 != 0) {
            iVar7 = iVar13;
          }
        }
        else {
          iVar7 = fw_sub_4037ea18();
          bVar5 = (byte)DAT_3fcd1bdc;
          if (iVar7 != 0) {
            piVar11 = (int *)((short)DAT_3fcd1c4c * 0xc + DAT_3fcd1b84);
            uVar16 = (uint)DAT_3fcd1bde;
            uVar16 = (uVar16 < param_4) * uVar16 + (uVar16 >= param_4) * param_4;
            if (((*(byte *)((int)piVar11 + 6) != 0) && (uVar16 <= *(byte *)((int)piVar11 + 6))) &&
               ((uVar16 == 0 || (param_3 != (char *)0x0)))) {
              for (uVar9 = 0; iVar7 = DAT_3fcd1c54, uVar16 != uVar9; uVar9 = uVar9 + 1) {
                *(char *)(piVar11[2] + uVar9) = param_3[uVar9];
              }
              uVar12 = 1;
              if ((char)DAT_3fcd1c4e != '\0') {
                uVar12 = 3;
              }
              *(short *)(piVar11 + 1) = (short)param_4;
              *piVar11 = iVar7;
              *(undefined1 *)((int)piVar11 + 7) = uVar12;
            }
          }
          uVar16 = DAT_3fcd1c00 + DAT_3fcd1bf0;
          iVar13 = DAT_3fcd1bf4 + (uint)(uVar16 < DAT_3fcd1bf0);
          iVar7 = iVar13 + -1;
          if (uVar16 != 0) {
            iVar7 = iVar13;
          }
          uVar16 = uVar16 - 1;
          if (bVar5 == 0) {
            bVar8 = 0;
            goto LAB_40382efd;
          }
        }
        if (DAT_3fcd1be0 <= param_4) {
          bVar8 = 0;
          goto LAB_40382efd;
        }
        if (param_4 % (uint)DAT_3fcd1bde == 0) goto LAB_40382efd;
        DAT_3fcd1be8 = 0;
LAB_40382f02:
        DAT_3fcd1bd9 = 1;
        GH_SLICE1(DAT_3fcd1c48,0) = bVar4;
        if (DAT_3fcd1bde < param_4) goto LAB_40382f10;
        if (param_4 == DAT_3fcd1bde) {
LAB_4038312f:
          goto LAB_40383072;
        }
      }
      DAT_3fcd1bd9 = 1;
      GH_SLICE1(DAT_3fcd1c48,0) = bVar3;
    }
    else if (param_4 == 0) {
      uVar9 = DAT_3fcd1c08 + DAT_3fcd1bf8;
      iVar13 = DAT_3fcd1bfc + (uint)(uVar9 < DAT_3fcd1c08);
      uVar16 = uVar9 - 1;
      iVar7 = iVar13 + -1;
      GH_SLICE1(DAT_3fcd1c48,0) = bVar4;
      if (uVar9 != 0) {
        iVar7 = iVar13;
      }
    }
    else if (DAT_3fcd1bde < param_4) {
      uVar9 = DAT_3fcd1c04 + DAT_3fcd1bf8;
      iVar13 = DAT_3fcd1bfc;
      if (uVar9 < DAT_3fcd1c04) {
        iVar13 = DAT_3fcd1bfc + 1;
      }
      uVar16 = uVar9 - 1;
      iVar7 = iVar13 + -1;
      if (uVar9 != 0) {
        iVar7 = iVar13;
      }
      GH_SLICE1(DAT_3fcd1c48,0) = 0;
    }
    else {
      if (param_4 != DAT_3fcd1bde) {
        uVar16 = DAT_3fcd1c08 + DAT_3fcd1bf8;
        iVar13 = DAT_3fcd1bfc;
        if (uVar16 < DAT_3fcd1c08) {
          iVar13 = DAT_3fcd1bfc + 1;
        }
        iVar7 = iVar13 + -1;
        if (uVar16 != 0) {
          iVar7 = iVar13;
        }
        uVar16 = uVar16 - 1;
        GH_SLICE1(DAT_3fcd1c48,0) = bVar4;
        goto LAB_40382f10;
      }
      if (DAT_3fcd1be8 == 0) {
        uVar9 = DAT_3fcd1c08 + DAT_3fcd1bf8;
        iVar13 = DAT_3fcd1bfc;
        if (uVar9 < DAT_3fcd1c08) {
          iVar13 = DAT_3fcd1bfc + 1;
        }
        uVar16 = uVar9 - 1;
        iVar7 = iVar13 + -1;
        if (uVar9 != 0) {
          iVar7 = iVar13;
        }
        goto LAB_4038312f;
      }
      uVar9 = DAT_3fcd1c04 + DAT_3fcd1bf8;
      iVar13 = DAT_3fcd1bfc + (uint)(uVar9 < DAT_3fcd1c04);
      uVar16 = uVar9 - 1;
      iVar7 = iVar13 + -1;
      if (uVar9 != 0) {
        iVar7 = iVar13;
      }
LAB_40383072:
      GH_SLICE1(DAT_3fcd1c48,0) = DAT_3fcd1be8 ^ 1;
    }
LAB_40382f10:
    if (lVar17 < CONCAT44(iVar7,uVar16)) {
      uVar9 = iVar7 - (int)((ulonglong)lVar17 >> 0x20);
      if (((int)(uVar9 - (uVar16 < uVar14)) < 1) &&
         ((uVar9 != uVar16 < uVar14 || (uVar16 - uVar14 < 0x3d)))) {
        fw_xPortInIsrContext();
        fw_vPortExitCritical(&DAT_3fcb84dc);
        fw_sub_40380eb8(uVar16,iVar7,0);
        return 0;
      }
      GH_SLICE1(DAT_3fcd1c10,0) = '\x01';
      GH_SLICE1(DAT_3fcd1c14,0) = param_1;
      DAT_3fcd1c18 = param_3;
      DAT_3fcd1c1c = param_4;
      DAT_3fcd1c28 = uVar16;
      DAT_3fcd1c2c = iVar7;
      fw_sub_403807b4__gh_args1(uVar14);
      uVar6 = 1;
      goto LAB_40382ead;
    }
    if (CONCAT44(iVar7 + (uint)(uVar16 + 3 < 3),uVar16 + 3) < lVar17) {
      memw();
      DAT_3fcd1bcc = DAT_3fcd1bcc + 1;
      memw();
    }
  }
  uVar6 = 0;
LAB_40382ead:
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb84dc);
  return uVar6;
}

/* Native entry 0x40383138. 1 conflicting call view(s).
 * SHA-256 3d25ec2b4ceea4cdc91e5640714f550e4770a5654cc660cf2e70e64a246ccaf8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383138 FUN_40383138 */

char fw_sub_40383138(undefined1 param_1, char param_2, undefined4 param_3, int param_4)
{
  char cVar1;
  int iVar2;
  char cVar3;

  if (param_2 != '\0' || param_4 != 0) {
    return '\0';
  }
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb84dc,0xffffffff);
  cVar1 = (char)DAT_3fcd1bdc;
  cVar3 = '\0';
  if ((((DAT_3fcd1bd8 != '\0') && ((char)DAT_3fcd1bdc != '\0')) && (1 < DAT_3fcd1c0c)) &&
     (((iVar2 = fw_sub_4037eccc(), iVar2 == 0 && (GH_SLICE1(DAT_3fcd1c10,1) == '\0')) &&
      (GH_SLICE1(DAT_3fcd1c10,1) = '\x01', GH_SLICE1(DAT_3fcd1c14,1) = param_1, DAT_3fcd1c20 = param_3,
      cVar3 = cVar1, DAT_3fcd1bdb != '\0')))) {
    iVar2 = DAT_3fcd1bfc + (uint)(DAT_3fcd1c0c + DAT_3fcd1bf8 < DAT_3fcd1bf8);
    GH_SLICE1(DAT_3fcd1c10,2) = 1;
    DAT_3fcd1c30 = (DAT_3fcd1c0c + DAT_3fcd1bf8) - 4;
    DAT_3fcd1c34 = iVar2 + -1;
    if (DAT_3fcd1c30 < 0xfffffffc) {
      DAT_3fcd1c34 = iVar2;
    }
    fw_ep0_sample_time();
    fw_sub_403807b4__gh_args0();
  }
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb84dc);
  return cVar3;
}

/* Native entry 0x403831d8. 1 conflicting call view(s).
 * SHA-256 b3e4cdb5eb1f5a39af2ee051504b79fe69a10237270340806f2928c9ee1a6b02 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403831d8 FUN_403831d8 */

/* WARNING: Removing unreachable block (ram,0x4038323e) */

char fw_sub_403831d8(undefined1 param_1, byte param_2)
{
  char cVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;

  if ((param_2 & 0x7f) != 0) {
    return '\0';
  }
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb84dc,0xffffffff);
  cVar1 = DAT_3fcd1bd8;
  if (((DAT_3fcd1bd8 == '\0') || (iVar2 = fw_sub_4037eccc(), iVar2 != 0)) || (DAT_3fcd1bd9 != '\0')) {
LAB_403831fe:
    cVar1 = '\0';
  }
  else {
    lVar8 = fw_ep0_sample_time();
    uVar6 = DAT_3fcd1c00 + DAT_3fcd1bf0;
    iVar4 = DAT_3fcd1bf4 + (uint)(uVar6 < DAT_3fcd1bf0);
    iVar2 = iVar4 + -1;
    if (uVar6 != 0) {
      iVar2 = iVar4;
    }
    uVar6 = uVar6 - 1;
    if (lVar8 < CONCAT44(iVar2,uVar6)) {
      uVar7 = (uint)(uVar6 < (uint)lVar8);
      uVar5 = iVar2 - (int)((ulonglong)lVar8 >> 0x20);
      if ((((int)(uVar5 - uVar7) < 1) && ((uVar5 != uVar7 || (uVar6 - (uint)lVar8 < 0x3d)))) &&
         (GH_SLICE1(DAT_3fcd1c10,3) == '\0')) {
        fw_xPortInIsrContext();
        fw_vPortExitCritical(&DAT_3fcb84dc);
        fw_sub_40380eb8(uVar6,iVar2,0);
        return '\0';
      }
    }
    else if (GH_SLICE1(DAT_3fcd1c10,3) == '\0') goto LAB_403831fe;
    bVar3 = 1;
    if (param_2 != 0) {
      bVar3 = 2;
    }
    GH_SLICE1(DAT_3fcd1c14,3) = bVar3 | GH_SLICE1(DAT_3fcd1c14,3);
    GH_SLICE1(DAT_3fcd1c10,3) = '\x01';
    GH_SLICE1(DAT_3fcd1c14,2) = param_1;
    DAT_3fcd1c38 = uVar6;
    DAT_3fcd1c3c = iVar2;
    fw_sub_403807b4__gh_args0();
  }
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb84dc);
  return cVar1;
}

/* Native entry 0x403832b8. 3 conflicting call view(s).
 * SHA-256 268a49b4d08d0d2b385ebc6de9f5732dff1b78160d362ffcaff2536f9231db2b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403832b8 FUN_403832b8 */

void fw_sub_403832b8(undefined4 param_1, char param_2, uint param_3)
{
  longlong lVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;

  if (param_2 != -0x80) {
    return;
  }
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb84dc,0xffffffff);
  lVar1 = CONCAT44(DAT_3fcd1bfc,DAT_3fcd1bf8);
  if (DAT_3fcd1bd8 == '\0') goto LAB_40383345;
  lVar10 = fw_ep0_sample_time();
  iVar6 = (int)((ulonglong)lVar10 >> 0x20);
  uVar4 = (uint)lVar10;
  lVar1 = lVar10;
  if ((char)DAT_3fcd1c48 == '\0') {
    if (((0x3f < param_3) || (GH_SLICE1(DAT_3fcd1c10,1) == '\0')) || (GH_SLICE1(DAT_3fcd1c10,2) != '\0'))
    goto LAB_40383345;
    DAT_3fcd1bf8 = uVar4;
    DAT_3fcd1bfc = iVar6;
    iVar5 = fw_sub_403806f8();
    lVar1 = CONCAT44(DAT_3fcd1bfc,DAT_3fcd1bf8);
    if (iVar5 == 0) {
      DAT_3fcd1c40 = (undefined4)(lVar10 + 6);
      DAT_3fcd1c44 = (undefined4)((ulonglong)(lVar10 + 6) >> 0x20);
      fw_sub_403807b4__gh_args1(uVar4);
      lVar1 = CONCAT44(DAT_3fcd1bfc,DAT_3fcd1bf8);
      if ((char)DAT_3fcd1c48 == '\0') goto LAB_40383345;
      goto LAB_40383377;
    }
    GH_SLICE1(DAT_3fcd1c48,1) = 1;
  }
  else {
LAB_40383377:
    DAT_3fcd1bdb = 1;
    if (GH_SLICE1(DAT_3fcd1c10,1) == '\0') goto LAB_40383345;
  }
  uVar3 = DAT_3fcd1c20;
  uVar2 = GH_SLICE1(DAT_3fcd1c14,1);
  DAT_3fcd1bfc = (int)((ulonglong)lVar1 >> 0x20);
  DAT_3fcd1bf8 = (uint)lVar1;
  if (GH_SLICE1(DAT_3fcd1c10,2) == '\0') {
    iVar8 = (int)(lVar10 + (ulonglong)DAT_3fcd1c0c >> 0x20);
    uVar7 = (int)(lVar10 + (ulonglong)DAT_3fcd1c0c) - 4;
    iVar5 = iVar8 + -1;
    if (uVar7 < 0xfffffffc) {
      iVar5 = iVar8;
    }
    uVar9 = iVar5 - iVar6;
    if (((int)(uVar9 - (uVar7 < uVar4)) < 1) && ((uVar9 != uVar7 < uVar4 || (uVar7 - uVar4 < 0x3d)))
       ) {
      GH_SLICE1(DAT_3fcd1c10,1) = 0;
      fw_xPortInIsrContext();
      fw_vPortExitCritical(&DAT_3fcb84dc);
      fw_sub_40380eb8(uVar7,iVar5,0);
      fw_sub_4037f71c__gh_args3(uVar2,0,uVar3);
      return;
    }
    GH_SLICE1(DAT_3fcd1c10,2) = '\x01';
    DAT_3fcd1c30 = uVar7;
    DAT_3fcd1c34 = iVar5;
    fw_sub_403807b4__gh_args1(uVar4);
    lVar1 = CONCAT44(DAT_3fcd1bfc,DAT_3fcd1bf8);
  }
LAB_40383345:
  DAT_3fcd1bfc = (int)((ulonglong)lVar1 >> 0x20);
  DAT_3fcd1bf8 = (uint)lVar1;
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb84dc);
  return;
}

/* Native entry 0x403833b8. 1 conflicting call view(s).
 * SHA-256 6947588e9585ea972fda2d82e9cc2d85be5e361d5c39e428203ca4291c03d5f5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403833b8 FUN_403833b8 */

void fw_sub_403833b8(void)
{
  uint uVar1;

  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb84dc,0xffffffff);
  if ((((DAT_3fcd1bd8 != '\0') && (GH_SLICE1(DAT_3fcd1c10,1) != '\0')) && (GH_SLICE1(DAT_3fcd1c10,2) == '\0')) &&
     (memw(), uVar1 = USB_DOEPINT0_REG, (uVar1 & 0x2010) != 0)) {
    fw_ep0_sample_time();
    fw_sub_403809c0__gh_args0();
  }
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb84dc);
  return;
}

/* Native entry 0x403833fc. 1 conflicting call view(s).
 * SHA-256 719d14af5b6d4cfbf38632d09635e5bc64a603796a3b8f9a27f50966c83ec988 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403833fc FUN_403833fc */

void fw_sub_403833fc(void)
{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  if (DAT_3fcd1b6e != 0) {
    if (DAT_3fcd1b68 == 0) {
      uVar4 = fw_get_403843e4();
      if (DAT_3fcd1b64 == uVar4) {
        return;
      }
      fw_xPortInIsrContext();
      fw_xPortEnterCriticalTimeout(&DAT_3fcb84dc,0xffffffff);
    }
    else {
      fw_xPortInIsrContext();
      fw_xPortEnterCriticalTimeout(&DAT_3fcb84dc,0xffffffff);
    }
    if (DAT_3fcd1b6e != 0) {
      uVar4 = fw_get_403843e4();
      iVar3 = DAT_3fcd1b78;
      if (DAT_3fcd1b64 != uVar4) {
        DAT_3fcd1b64 = (byte)uVar4;
        uVar6 = (uint)DAT_3fcd1b6e;
        if (uVar6 != 0) {
          uVar5 = 0;
          do {
            if (*(char *)(iVar3 + uVar5) != -1) {
              fw_sub_40380688(uVar5,uVar4);
            }
            uVar5 = uVar5 + 1;
          } while (uVar6 != uVar5);
        }
      }
      iVar3 = DAT_3fcd1b68;
      if (DAT_3fcd1b68 != 0) {
        uVar6 = (DAT_3fcd1b68 - DAT_3fcd1ba4 >> 2) * -0x33333333;
        DAT_3fcd1b68 = 0;
        if ((uVar6 & 0xffff) < (uint)DAT_3fcd1b6e) {
          uVar6 = uVar6 & 0xffff;
          cVar1 = *(char *)(DAT_3fcd1b78 + uVar6);
          if (cVar1 != -1) {
            bVar2 = *(byte *)(iVar3 + 0xf);
            fw_sub_40380618__gh_args0();
            fw_sub_40380618(cVar1,1,bVar2 & 7);
            fw_sub_40380688(uVar6,uVar4);
          }
        }
      }
    }
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fcb84dc);
  }
  return;
}

/* Native entry 0x403837bc. 0 conflicting call view(s).
 * SHA-256 ebdd1ebd52fc187abe13587785484947a20179cbc68b4c66b8a19d06b5a3019d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403837bc FUN_403837bc */

bool fw_sub_403837bc(int param_1)
{
  bool bVar1;
  char cVar2;
  uint uVar3;

  uVar3 = *(byte *)(param_1 + 0x3c) & 0xf;
  if (*(char *)(param_1 + 0x42) == '\0') {
    memw();
    cVar2 = *(char *)(param_1 + 0x4c);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x2fc);
  }
  if (cVar2 != '\0') {
    memw();
    if (*(int *)((uVar3 + 0x3004048) * 0x20) < 0) {
      return false;
    }
  }
  memw();
  bVar1 = ((&USB_DIEPINT0_REG)[uVar3 * 8] & 0x2000) != 0;
  if (bVar1) {
    memw();
    (&USB_DIEPINT0_REG)[uVar3 * 8] = 0x2000;
  }
  return bVar1;
}

/* Native entry 0x40383810. 0 conflicting call view(s).
 * SHA-256 b32653e8376ed9ff145bed2851fde1aab1388002e44cf018dc3493b0919bb59b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383810 FUN_40383810 */

void fw_sub_40383810(int param_1)
{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  size_t __n;

  iVar2 = param_1 * 0x420;
  memw();
  bVar1 = (&DAT_3fcd1ef8)[iVar2];
  uVar4 = (uint)(byte)(&DAT_3fcd1f40)[iVar2];
  __n = (uVar4 < 0x40) * uVar4 + (uint)(uVar4 >= 0x40) * 0x40;
  memcpy(&DAT_3fcd1ce8 + (bVar1 & 7) * 0x42 + iVar2,(void *)(iVar2 + 0x3fcd1f00),__n);
  iVar3 = (bVar1 & 7) * 0x42 + iVar2;
  (&DAT_3fcd1d29)[iVar3] = 0;
  (&DAT_3fcd1f41)[iVar2] = 0;
  (&DAT_3fcd1d28)[iVar3] = (char)__n;
  memw();
  (&DAT_3fcd1ef9)[iVar2] = 1;
  fw_sub_403a16d4(param_1);
  return;
}

/* Native entry 0x40383894. 0 conflicting call view(s).
 * SHA-256 0131a9c8ef8811064cf169192c0101012934ca915bd6e49bcdb67e20303524d8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383894 FUN_40383894 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40383894(uint param_1, uint param_2, uint param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x80. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_acStack_7c[4];
      char acStack_7c[4];
      undefined4 uStack_78;
      undefined2 uStack_74;
      undefined1 auStack_72[78];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined8 uVar9;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar9 = fw_esp_timer_get_time();
  uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar2 = (undefined4)uVar9;
  frame.acStack_7c[0] = '\0';
  uVar5 = param_2 & 0xf;
  if ((param_1 != 0xffffffff) && (memw(), (DAT_3fcc9a78 & 0x200) != 0)) {
    if (param_3 < 0x41) {
      cVar6 = ((param_3 & 0xffff) == 0) * '\x02';
      uVar7 = param_3;
    }
    else {
      cVar6 = '\0';
      uVar7 = 0x40;
    }
    fw_sub_403a32b0(frame.acStack_7c,9,1,uVar5,cVar6,uVar2,&DAT_3fcbd0f4 + (param_1 & 0xffff) * 0x40,uVar7);
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
  if ((char)param_2 < '\0') {
    if (((uint)DAT_3fcd1c8c & 1U << (sbyte)uVar5) == 0) {
      cVar6 = (&DAT_3fcb84e8)[uVar5];
    }
    else {
      cVar6 = (&DAT_3fcd1c7c)[uVar5];
    }
    uVar7 = (uint)cVar6;
    if (uVar7 < 6) {
      iVar4 = uVar7 * 0x420;
      if (((*(char *)(&DAT_3fcd1ccc + uVar7 * 0x210) != '\0') && ((&DAT_3fcd1cd2)[iVar4] == '\0'))
         && (memw(), (&DAT_3fcd1ce0)[iVar4] == '\0')) {
        cVar6 = *(char *)((int)&DAT_3fcd1ccc + iVar4 + 1);
        if (cVar6 == '\x02') {
          memw();
          (&DAT_3fcd1cdc)[iVar4] = 0;
          memw();
          (&DAT_3fcd1cdd)[iVar4] = 1;
          *(undefined1 *)(&DAT_3fcd1ce2 + uVar7 * 0x210) = 1;
          if ((frame.acStack_7c[0] != '\0') && (param_1 == uVar7)) {
            bVar1 = true;
LAB_403839bb:
            iVar4 = fw_sub_403a3054(9,frame.uStack_78,0x16,frame.auStack_72,frame.uStack_74);
            if (iVar4 != 0) {
              fw_sub_403a16d4(uVar7);
              fw_vPortExitCritical(&DAT_3fcb8490);
              if (bVar1) {
                fw_sub_40386e64();
                fw_sub_403a3374();
              }
              else {
                fw_sub_403a3374();
              }
              goto LAB_4038395f;
            }
            goto LAB_40383950;
          }
          fw_sub_403a16d4(uVar7);
          fw_vPortExitCritical(&DAT_3fcb8490);
        }
        else {
          bVar1 = (&DAT_3fcd1cda)[iVar4] != '\0';
          if (bVar1) {
            memw();
            uVar8 = (&DAT_3fcd1c90)[uVar7 * 0x108];
            memw();
            fw_sub_4037d108(uVar5,&DAT_3fcd1c90,uVar2,uVar3,uVar8,(&DAT_3fcd1c94)[uVar7 * 0x108],
                         param_3);
            memw();
            (&DAT_3fcd1cdc)[uVar7 * 0x420] = 0;
            cVar6 = *(char *)((int)&DAT_3fcd1ccc + iVar4 + 1);
            memw();
            (&DAT_3fcd1cdd)[uVar7 * 0x420] = 1;
            *(undefined1 *)(&DAT_3fcd1ce2 + uVar7 * 0x210) = 1;
          }
          else {
            memw();
            (&DAT_3fcd1cdc)[uVar7 * 0x420] = 0;
            memw();
            (&DAT_3fcd1cdd)[uVar7 * 0x420] = 1;
            *(undefined1 *)(&DAT_3fcd1ce2 + uVar7 * 0x210) = 1;
          }
          if (cVar6 == '\x03') {
            fw_sub_4037d4d4(&DAT_3fcd1c90 + uVar7 * 0x108,0,uVar2,uVar3,param_3);
          }
          if ((frame.acStack_7c[0] != '\0') && (param_1 == uVar7)) goto LAB_403839bb;
LAB_40383950:
          fw_sub_403a16d4(uVar7);
          fw_vPortExitCritical(&DAT_3fcb8490);
          if (!bVar1) goto LAB_4038395f;
        }
        fw_sub_40386e64();
        goto LAB_4038395f;
      }
    }
  }
  fw_vPortExitCritical(&DAT_3fcb8490);
LAB_4038395f:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40383a90. 0 conflicting call view(s).
 * SHA-256 37721fda198ab35b596129acd399e2c4b491376b11ab09cc01c650512bee2b54 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383a90 FUN_40383a90 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40383a90(
    uint param_1, void *param_2, uint param_3, undefined4 param_4, uint param_5,
    undefined4 param_6, char param_7, byte param_8)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x80. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_7c[4];
      char local_7c[4];
      undefined4 uStack_78;
      undefined2 uStack_74;
      undefined1 auStack_72[78];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  char cVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar6 = 1;
  if (param_3 < 0x41) {
    if (param_3 == 0) {
      uVar6 = 0;
      param_8 = param_8 | 2;
    }
  }
  else {
    param_3 = 0x40;
  }
  memw();
  frame.local_7c[0] = '\0';
  uVar13 = param_5 + 6 & 0xff;
  uVar9 = param_1 & 0xf;
  if ((DAT_3fcc9a78 & 1U << ((byte)(param_5 + 6) & 0x1f)) != 0) {
    fw_sub_403a32b0(frame.local_7c,uVar13,param_7,uVar9,param_8,param_6,param_4,param_3);
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
  if ((char)param_1 < '\0') {
    if (((uint)DAT_3fcd1c8c & 1U << (sbyte)uVar9) == 0) {
      cVar8 = (&DAT_3fcb84e8)[uVar9];
    }
    else {
      cVar8 = (&DAT_3fcd1c7c)[uVar9];
    }
    uVar9 = (uint)cVar8;
    if (((5 < uVar9) || (iVar5 = uVar9 * 0x420, *(char *)(&DAT_3fcd1ccc + uVar9 * 0x210) == '\0'))
       || ((&DAT_3fcd1cd2)[iVar5] != '\0')) goto LAB_40383e10;
    uVar11 = param_5 ^ 1;
    bVar4 = false;
    if (param_7 == '\0') {
      fw_sub_4037d948(param_1);
      if (((&DAT_3fcd1cc8)[uVar9 * 0x210] != 0) &&
         ((ushort)(byte)(&DAT_3fcd1cdb)[iVar5] == (&DAT_3fcd1cc8)[uVar9 * 0x210])) {
        if (uVar11 != 0) {
          memw();
          goto LAB_40383bfb;
        }
        pcVar10 = &DAT_3fcd1ef9 + iVar5;
        memw();
        if (*pcVar10 == '\b') {
          bVar4 = true;
          goto LAB_40383b6f;
        }
LAB_40383c07:
        memw();
        if (*pcVar10 == '\b') goto LAB_40383d85;
LAB_40383c16:
        (&DAT_3fcd1cdb)[uVar9 * 0x420] = (char)param_3;
        goto LAB_40383c24;
      }
      if (uVar11 == 0) goto LAB_40383b54;
      if (param_3 != 0) {
        memw();
LAB_40383bfb:
        pcVar10 = &DAT_3fcd1ef9 + uVar9 * 0x420;
        goto LAB_40383c07;
      }
      memw();
      if (((&DAT_3fcd1cdc)[uVar9 * 0x420] == '\0') || ((&DAT_3fcd1cda)[uVar9 * 0x420] == '\0')) {
        iVar5 = uVar9 * 0x420;
        memw();
        uVar12 = 0;
        if ((&DAT_3fcd1ef9)[iVar5] != 0) {
          do {
            memw();
            if ((&DAT_3fcd1d29)[(uVar12 + (byte)(&DAT_3fcd1ef8)[iVar5] & 7) * 0x42 + iVar5] != '\0')
            goto LAB_40383b81;
            memw();
            uVar12 = uVar12 + 1 & 0xff;
          } while (uVar12 < (byte)(&DAT_3fcd1ef9)[iVar5]);
        }
        memw();
        if ((&DAT_3fcd1ef9)[uVar9 * 0x420] != '\b') goto LAB_40383bfb;
        goto LAB_40383b72;
      }
      goto LAB_40383b81;
    }
    if ((&DAT_3fcd1cc8)[uVar9 * 0x210] == 0) {
      memw();
      if ((&DAT_3fcd1ef9)[iVar5] == '\b') goto LAB_40383b6f;
LAB_40383cd3:
      memw();
      if ((&DAT_3fcd1ef9)[iVar5] == '\b') goto LAB_40383d85;
    }
    else {
      if ((ushort)(byte)(&DAT_3fcd1cdb)[iVar5] == (&DAT_3fcd1cc8)[uVar9 * 0x210]) {
        memw();
        if ((&DAT_3fcd1ef9)[iVar5] != '\b') goto LAB_40383cd3;
        bVar4 = true;
LAB_40383b6f:
        if ((param_5 != 0) || ((param_3 == 0 && (!bVar4)))) {
LAB_40383b72:
          memw();
          DAT_3fcd0760 = DAT_3fcd0760 + 1;
          memw();
          goto LAB_40383b81;
        }
      }
      else {
LAB_40383b54:
        memw();
        if ((&DAT_3fcd1ef9)[uVar9 * 0x420] == '\b') goto LAB_40383b6f;
      }
      memw();
      if ((&DAT_3fcd1ef9)[uVar9 * 0x420] == '\b') {
LAB_40383d85:
        memw();
        DAT_3fcd0760 = DAT_3fcd0760 + 1;
        memw();
        memw();
        bVar3 = (&DAT_3fcd1ef8)[uVar9 * 0x420];
        memw();
        (&DAT_3fcd1ef8)[uVar9 * 0x420] = bVar3 + 1 & 7;
        memw();
        cVar8 = (&DAT_3fcd1ef9)[uVar9 * 0x420];
        memw();
        (&DAT_3fcd1ef9)[uVar9 * 0x420] = cVar8 + -1;
        memw();
        DAT_3fcc93b2 = 1;
      }
      if (param_7 == '\0') goto LAB_40383c16;
    }
LAB_40383c24:
    iVar5 = uVar9 * 0x420;
    pbVar7 = &DAT_3fcd1ef9 + iVar5;
    memw();
    bVar3 = (&DAT_3fcd1ef8)[iVar5];
    memw();
    bVar1 = *pbVar7;
    memcpy(&DAT_3fcd1ce8 + ((uint)bVar1 + (uint)bVar3 & 7) * 0x42 + iVar5,param_2,param_3);
    memw();
    bVar2 = *pbVar7;
    iVar5 = ((uint)bVar1 + (uint)bVar3 & 7) * 0x42 + iVar5;
    (&DAT_3fcd1d28)[iVar5] = (char)param_3;
    (&DAT_3fcd1d29)[iVar5] = param_7 == '\0';
    memw();
    *pbVar7 = bVar2 + 1;
    fw_sub_403a16d4(uVar9);
    uVar6 = uVar6 & uVar11;
    if (frame.local_7c[0] != '\0') goto LAB_40383dd9;
LAB_40383ca1:
    fw_vPortExitCritical(&DAT_3fcb8490);
  }
  else {
LAB_40383e10:
    if (param_7 == '\0') {
      fw_sub_4037d948(param_1);
    }
LAB_40383b81:
    if (frame.local_7c[0] == '\0') {
      fw_vPortExitCritical(&DAT_3fcb8490);
      goto LAB_40383caa;
    }
    uVar6 = 0;
LAB_40383dd9:
    iVar5 = fw_sub_403a3054(uVar13,frame.uStack_78,0x16,frame.auStack_72,frame.uStack_74);
    if (iVar5 == 0) goto LAB_40383ca1;
    fw_vPortExitCritical(&DAT_3fcb8490);
    fw_sub_403a3374();
  }
  if ((uVar6 != 0) && (memw(), DAT_3fcc9a61 != '\0')) {
    fw_sub_4037ffd8();
  }
LAB_40383caa:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40383e74. 0 conflicting call view(s).
 * SHA-256 b67b05132fd3a52d43b4fbb2e09ae48285ecca410e2d0d5b6c5787d3a75fc04a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383e74 FUN_40383e74 */

undefined1 fw_sub_40383e74(byte param_1, void *param_2, uint param_3, char param_4)
{
  byte bVar1;
  size_t __n;
  uint uVar2;
  byte *pbVar3;
  int iVar4;

  param_3 = param_3 & 0xff;
  if ((param_1 & 0x80) != 0) {
    uVar2 = 0;
    pbVar3 = (byte *)&DAT_3fcd1ccc;
    iVar4 = 5;
    while (bVar1 = *pbVar3, pbVar3 = pbVar3 + 0x420, bVar1 != param_1) {
      uVar2 = uVar2 + 1;
      if (iVar4 == 0) {
        return 0;
      }
      iVar4 = iVar4 + -1;
    }
    iVar4 = uVar2 * 0x420;
    if (((((&DAT_3fcd1cd2)[iVar4] == '\0') && (*(char *)((int)&DAT_3fcd1ccc + iVar4 + 1) == '\x03'))
        && (memw(), (&DAT_3fcd1cde)[iVar4] == '\0')) && (memw(), (&DAT_3fcd1cdf)[iVar4] == '\0')) {
      __n = (param_3 < 0x40) * param_3 + (uint)(param_3 >= 0x40) * 0x40;
      memcpy((void *)((uVar2 & 0xffff) * 0x420 + 0x3fcd1f00),param_2,__n);
      (&DAT_3fcd1f40)[iVar4] = (char)__n;
      (&DAT_3fcd1f41)[iVar4] = 1;
      if ((((param_4 == '\0') && (memw(), (&DAT_3fcd1cdc)[iVar4] == '\0')) &&
          ((memw(), (&DAT_3fcd1ef9)[iVar4] == '\0' &&
           ((memw(), (&DAT_3fcd1cde)[iVar4] == '\0' && (memw(), (&DAT_3fcd1cdf)[iVar4] == '\0'))))))
         && (memw(), (&DAT_3fcd1ce0)[uVar2 * 0x420] == '\0')) {
        fw_sub_40383810(uVar2);
      }
      return 1;
    }
  }
  return 0;
}

/* Native entry 0x40383f64. 0 conflicting call view(s).
 * SHA-256 8d6d6f63581ba63bb0bfbef12db440c1ca7920e87ec7100c17438f83309b92a0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383f64 FUN_40383f64 */

undefined1 fw_sub_40383f64(byte param_1, void *param_2, uint param_3)
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  size_t __n;
  int iVar6;

  param_3 = param_3 & 0xff;
  if ((param_1 & 0x80) != 0) {
    uVar4 = 0;
    pbVar5 = (byte *)&DAT_3fcd1ccc;
    iVar6 = 5;
    while (bVar1 = *pbVar5, pbVar5 = pbVar5 + 0x420, bVar1 != param_1) {
      uVar4 = uVar4 + 1;
      if (iVar6 == 0) {
        return 0;
      }
      iVar6 = iVar6 + -1;
    }
    iVar6 = uVar4 * 0x420;
    if (((((&DAT_3fcd1cd2)[iVar6] == '\0') && (*(char *)((int)&DAT_3fcd1ccc + iVar6 + 1) == '\x03'))
        && (memw(), (&DAT_3fcd1cde)[iVar6] == '\0')) && (memw(), (&DAT_3fcd1cdf)[iVar6] == '\0')) {
      pbVar5 = &DAT_3fcd1ef9 + iVar6;
      memw();
      if (*pbVar5 < 8) {
        memw();
        bVar1 = (&DAT_3fcd1ef8)[iVar6];
        memw();
        bVar2 = *pbVar5;
        __n = (param_3 < 0x40) * param_3 + (uint)(param_3 >= 0x40) * 0x40;
        memcpy(&DAT_3fcd1ce8 + ((uint)bVar2 + (uint)bVar1 & 7) * 0x42 + (uVar4 & 0xffff) * 0x420,
               param_2,__n);
        memw();
        bVar3 = *pbVar5;
        iVar6 = ((uint)bVar2 + (uint)bVar1 & 7) * 0x42 + iVar6;
        (&DAT_3fcd1d29)[iVar6] = 0;
        (&DAT_3fcd1d28)[iVar6] = (char)__n;
        memw();
        *pbVar5 = bVar3 + 1;
        fw_sub_403a16d4(uVar4);
        return 1;
      }
    }
  }
  return 0;
}

/* Native entry 0x40384044. 0 conflicting call view(s).
 * SHA-256 a288a282b771454402760f2ee4aec77a2e69b2283ac6f4f5f87b355f369faecf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384044 FUN_40384044 */

undefined1 fw_sub_40384044(byte param_1)
{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;

  if ((param_1 & 0x80) != 0) {
    iVar3 = 0;
    pbVar2 = (byte *)&DAT_3fcd1ccc;
    iVar4 = 5;
    while (bVar1 = *pbVar2, pbVar2 = pbVar2 + 0x420, bVar1 != param_1) {
      iVar3 = iVar3 + 1;
      if (iVar4 == 0) {
        return 0;
      }
      iVar4 = iVar4 + -1;
    }
    if ((&DAT_3fcd1cd2)[iVar3 * 0x420] == '\0') {
      return (&DAT_3fcd1f41)[iVar3 * 0x420];
    }
  }
  return 0;
}

/* Native entry 0x40384088. 0 conflicting call view(s).
 * SHA-256 29bf995a6e74200106f4891fcc29a66c13b523fcca809df6efe872ca091d4036 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384088 FUN_40384088 */

char fw_sub_40384088(byte param_1)
{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;

  if ((param_1 & 0x80) != 0) {
    iVar4 = 0;
    pbVar3 = (byte *)&DAT_3fcd1ccc;
    iVar5 = 5;
    while (bVar1 = *pbVar3, pbVar3 = pbVar3 + 0x420, bVar1 != param_1) {
      iVar4 = iVar4 + 1;
      if (iVar5 == 0) {
        return '\0';
      }
      iVar5 = iVar5 + -1;
    }
    if ((&DAT_3fcd1cd2)[iVar4 * 0x420] == '\0') {
      cVar2 = (&DAT_3fcd1f41)[iVar4 * 0x420];
      if (cVar2 != '\0') {
        (&DAT_3fcd1f41)[iVar4 * 0x420] = '\0';
        return cVar2;
      }
    }
  }
  return '\0';
}

/* Native entry 0x403840d4. 0 conflicting call view(s).
 * SHA-256 ccca9e81a1c2cda90b084939a2f7095b5222c576fd464964f21f22026ec304f8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403840d4 FUN_403840d4 */

undefined8 fw_sub_403840d4(byte param_1, undefined4 param_2, uint param_3, int param_4)
{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;

  pbVar2 = (byte *)&DAT_3fcd1ccc;
  iVar3 = 0;
  if ((param_1 & 0x80) != 0) {
    iVar4 = 5;
    while (bVar1 = *pbVar2, pbVar2 = pbVar2 + 0x420, bVar1 != param_1) {
      iVar3 = iVar3 + 1;
      if (iVar4 == 0) {
        return 0;
      }
      iVar4 = iVar4 + -1;
    }
    if ((&DAT_3fcd1cd2)[iVar3 * 0x420] == '\0') {
      if (((int)(&DAT_3fcd1f4c)[iVar3 * 0x108] <= param_4) &&
         (((&DAT_3fcd1f4c)[iVar3 * 0x108] != param_4 ||
          ((uint)(&DAT_3fcd1f48)[iVar3 * 0x108] <= param_3)))) {
        (&DAT_3fcd1f48)[iVar3 * 0x108] = 0;
        (&DAT_3fcd1f4c)[iVar3 * 0x108] = 0;
      }
      if ((&DAT_3fcd1f41)[iVar3 * 0x420] != '\0') {
        return *(undefined8 *)(&DAT_3fcd1f48 + iVar3 * 0x108);
      }
    }
  }
  return 0;
}

/* Native entry 0x40384154. 0 conflicting call view(s).
 * SHA-256 5fc43ea1172d3858ae97aaf9b4f7c41858f1e15705f36c5cf962c3f0f1ce8357 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384154 FUN_40384154 */

void fw_sub_40384154(ushort *param_1, char param_2)
{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;

  iVar3 = 0;
  piVar2 = &DAT_3fcd1ca8;
  uVar1 = 0;
  iVar4 = 0;
LAB_4038416e:
  do {
    if (((char)piVar2[9] != '\0') && (*(char *)((int)piVar2 + 0x2a) == '\0')) {
      if (*piVar2 != 0 || piVar2[1] != 0) {
        fw_sub_403a16d4(iVar4);
      }
      piVar2[0xa9] = 0;
      piVar2[0xa8] = 0;
      if (((*(ushort *)((int)piVar2 + 0x29a) < 2) || (*(ushort *)(piVar2 + 0xf) == 0xffff)) ||
         (((*param_1 + 1) - (uint)*(ushort *)(piVar2 + 0xf) & 0x7ff) %
          (uint)*(ushort *)((int)piVar2 + 0x29a) == 0)) {
        if ((param_2 != '\0') && (uVar5 = piVar2[2], uVar5 != 0)) {
          lVar8 = __divdi3(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 10),1000,0);
          lVar8 = lVar8 + (ulonglong)uVar5;
          iVar7 = (int)((ulonglong)lVar8 >> 0x20);
          uVar5 = (int)lVar8 - 0x28;
          iVar6 = iVar7 + -1;
          if (uVar5 < 0xffffffd8) {
            iVar6 = iVar7;
          }
          piVar2[0xa8] = uVar5;
          piVar2[0xa9] = iVar6;
        }
        if (*(char *)((int)piVar2 + 0x299) != '\0') {
          iVar6 = iVar4 * 0x420;
          memw();
          if ((((&DAT_3fcd1cdc)[iVar6] == '\0') && (memw(), (&DAT_3fcd1ef9)[iVar6] == '\0')) &&
             ((memw(), (&DAT_3fcd1cde)[iVar6] == '\0' &&
              ((memw(), (&DAT_3fcd1cdf)[iVar6] == '\0' && (memw(), (&DAT_3fcd1ce0)[iVar6] == '\0')))
              ))) {
            uVar5 = piVar2[0xa8];
            iVar6 = piVar2[0xa9];
            if (uVar5 == 0 && iVar6 == 0) {
              fw_sub_40383810(iVar4);
              iVar4 = iVar4 + 1;
              piVar2 = piVar2 + 0x108;
              if (iVar4 == 6) {
                return;
              }
              goto LAB_4038416e;
            }
            if (((uVar1 == 0 && iVar3 == 0) || (iVar6 < iVar3)) ||
               ((iVar3 == iVar6 && (uVar5 < uVar1)))) {
              uVar1 = uVar5;
              iVar3 = iVar6;
            }
          }
        }
      }
    }
    iVar4 = iVar4 + 1;
    piVar2 = piVar2 + 0x108;
    if (iVar4 == 6) {
      return;
    }
  } while( true );
}

/* Native entry 0x403842ac. 1 conflicting call view(s).
 * SHA-256 6f1a6e3cde87be4f14b95b92fb06492322f8f8fc9c9801867e86b04380969260 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403842ac FUN_403842ac */

void fw_sub_403842ac(uint param_1, int param_2)
{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  iVar5 = 0;
  pcVar3 = (char *)&DAT_3fcd1ccc;
  uVar1 = 0;
  iVar2 = 0;
  do {
    if ((*pcVar3 == '\0') || (pcVar3[6] != '\0')) {
LAB_40384355:
      uVar6 = uVar1;
      iVar4 = iVar2;
    }
    else {
      uVar6 = *(uint *)(pcVar3 + 0x27c);
      iVar4 = *(int *)(pcVar3 + 0x280);
      if (uVar6 == 0 && iVar4 == 0) goto LAB_40384355;
      if ((iVar4 <= param_2) && ((iVar4 != param_2 || (uVar6 <= param_1)))) {
        pcVar3[0x27c] = '\0';
        pcVar3[0x27d] = '\0';
        pcVar3[0x27e] = '\0';
        pcVar3[0x27f] = '\0';
        pcVar3[0x280] = '\0';
        pcVar3[0x281] = '\0';
        pcVar3[0x282] = '\0';
        pcVar3[0x283] = '\0';
        if (pcVar3[0x275] != '\0') {
          iVar4 = iVar5 * 0x420;
          memw();
          if (((((&DAT_3fcd1cdc)[iVar4] == '\0') && (memw(), (&DAT_3fcd1ef9)[iVar4] == '\0')) &&
              (memw(), (&DAT_3fcd1cde)[iVar4] == '\0')) &&
             ((memw(), (&DAT_3fcd1cdf)[iVar4] == '\0' && (memw(), (&DAT_3fcd1ce0)[iVar4] == '\0'))))
          {
            fw_sub_40383810__gh_args0();
          }
        }
        goto LAB_40384355;
      }
      if (pcVar3[0x275] == '\0') goto LAB_40384355;
      iVar7 = iVar5 * 0x420;
      memw();
      if (((((&DAT_3fcd1cdc)[iVar7] != '\0') || (memw(), (&DAT_3fcd1ef9)[iVar7] != '\0')) ||
          ((memw(), (&DAT_3fcd1cde)[iVar7] != '\0' ||
           ((memw(), (&DAT_3fcd1cdf)[iVar7] != '\0' || (memw(), (&DAT_3fcd1ce0)[iVar7] != '\0'))))))
         || ((uVar1 != 0 || iVar2 != 0 &&
             ((iVar2 <= iVar4 && ((iVar2 != iVar4 || (uVar1 <= uVar6)))))))) goto LAB_40384355;
    }
    iVar2 = iVar4;
    uVar1 = uVar6;
    pcVar3 = pcVar3 + 0x420;
    iVar5 = iVar5 + 1;
    if (iVar5 == 6) {
      return;
    }
  } while( true );
}

/* Native entry 0x403843e4. 0 conflicting call view(s).
 * SHA-256 21f78ab7a728915e277655e93ca2d3126effe4236cfd2bb4cbd08a15364b98fc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403843e4 FUN_403843e4 */

bool fw_get_403843e4(void)
{
  memw();
  return DAT_3fcd1c70 != '\0';
}

/* Native entry 0x403843fc. 0 conflicting call view(s).
 * SHA-256 971b3ec878d2e46afb776adf69842d15a0b6c0e192d92001985a1840973c859d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403843fc FUN_403843fc */

undefined4 fw_sub_403843fc(uint param_1, char param_2, uint param_3)
{
  char cVar1;
  ushort uVar2;
  int iVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;

  cVar4 = '\0';
  puVar5 = &DAT_3fcd1c90;
  uVar6 = 0;
  do {
    if (*(char *)(puVar5 + 0xf) == '\0') goto LAB_4038445c;
    if ((param_2 == '\0') || (iVar3 = fw_sub_403837bc(puVar5), iVar3 == 0)) {
      cVar1 = *(char *)((int)puVar5 + 0x52);
      *(undefined1 *)((int)puVar5 + 0x52) = 0;
      if (cVar1 != '\0') goto LAB_40384487;
      if ((int)(uint)*(ushort *)((int)puVar5 + 0x56) <= (int)(0xffff - (param_3 & 0xffff))) {
        uVar7 = (param_3 & 0xffff) + (uint)*(ushort *)((int)puVar5 + 0x56);
        uVar8 = uVar7 & 0xffff;
        *(short *)((int)puVar5 + 0x56) = (short)uVar7;
        if (*(char *)((int)puVar5 + 0x53) == '\0') goto LAB_4038445c;
        if (0x1f < uVar8) {
          uVar8 = uVar8 * 0xfa;
          goto LAB_403844ad;
        }
        goto LAB_4038444e;
      }
      *(undefined2 *)((int)puVar5 + 0x56) = 0xffff;
      uVar8 = 0xf9ff06;
      if (*(char *)((int)puVar5 + 0x53) != '\0') {
LAB_403844ad:
        if (uVar8 < (uint)puVar5[0xb]) goto LAB_4038444e;
        *(undefined1 *)((int)puVar5 + 0x53) = 0;
        uVar6 = 1;
      }
    }
    else {
      *(undefined1 *)((int)puVar5 + 0x52) = 0;
LAB_40384487:
      if (*(char *)((int)puVar5 + 0x42) == '\0') {
        puVar9 = (ushort *)((int)puVar5 + 0x2b2);
        uVar2 = *puVar9;
        if (*(ushort *)(puVar5 + 0x15) == 0xffff) {
LAB_403844f8:
          *puVar9 = uVar2;
        }
        else {
          uVar8 = (param_1 & 0xffff) - (uint)*(ushort *)(puVar5 + 0x15) & 0x7ff;
          if (((uVar8 == 0) || (uVar2 <= uVar8)) || ((uVar8 - 1 & uVar8) != 0)) {
            *(undefined2 *)(puVar5 + 0xad) = 0;
            *puVar9 = uVar2;
          }
          else {
            if (uVar8 != *(ushort *)(puVar5 + 0xad)) {
              *(ushort *)(puVar5 + 0xad) = (ushort)uVar8;
              goto LAB_403844f8;
            }
            *puVar9 = (ushort)uVar8;
          }
        }
      }
      puVar5[0x15] = param_1 & 0xffff;
      if (*(char *)((int)puVar5 + 0x53) == '\0') {
        *(undefined1 *)((int)puVar5 + 0x53) = 1;
        uVar6 = 1;
      }
LAB_4038444e:
      if (*(char *)((int)puVar5 + 0x3d) == '\x03') {
        cVar4 = cVar4 + '\x01';
      }
    }
LAB_4038445c:
    puVar5 = puVar5 + 0x108;
    if (puVar5 == (undefined4 *)&DAT_3fcd3550) {
      memw();
      DAT_3fcd1c70 = cVar4;
      return uVar6;
    }
  } while( true );
}

/* Native entry 0x40385f28. 0 conflicting call view(s).
 * SHA-256 5f1744ee8cd9e30451e10e2286abc9defa23a89ebc5db6e7eb3a109ce0a1bf77 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385f28 FUN_40385f28 */

void fw_sub_40385f28(byte *param_1, uint param_2)
{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  memw();
  UART_INT_CLR_REG_UART1 = 0x4002;
  memw();
  uVar2 = UART_STATUS_REG_UART1;
  uVar2 = -((uVar2 >> 0x10 & 0x3ff) - 0x80);
  uVar2 = (uVar2 < DAT_3fcb85ac) * uVar2 + (uVar2 >= DAT_3fcb85ac) * DAT_3fcb85ac;
  iVar5 = (uVar2 < param_2) * uVar2 + (uVar2 >= param_2) * param_2;
  DAT_3fcd6544 = param_1 + iVar5;
  iVar3 = (int)DAT_3fcd6544 - (int)param_1;
  if (iVar5 == 0) {
    DAT_3fcd6544 = param_1;
  }
  else {
    do {
      iVar3 = iVar3 + -1;
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      memw();
      DR_REG_UART1_BASE = (uint)bVar1;
    } while (iVar3 != 0);
  }
  DAT_3fcd6540 = (short)param_2 - (short)iVar5;
  memw();
  memw();
  uVar4 = 0xffffbfff;
  memw();
  uVar2 = UART_INT_ENA_REG_UART1;
  if (DAT_3fcd6540 == 0) {
    uVar4 = 0xfffffffd;
  }
  memw();
  UART_INT_ENA_REG_UART1 = uVar2 & uVar4;
  memw();
  uVar2 = 2;
  if (DAT_3fcd6540 == 0) {
    uVar2 = 0x4000;
  }
  memw();
  uVar4 = UART_INT_ENA_REG_UART1;
  memw();
  UART_INT_ENA_REG_UART1 = uVar2 | uVar4;
  return;
}

/* Native entry 0x40385fbc. 2 conflicting call view(s).
 * SHA-256 54c292d458f1ff20fc3fb7d3c7cd4fb8b28010b92a01758bc06a5656ed4e135d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385fbc FUN_40385fbc */

undefined4 fw_sub_40385fbc(uint param_1, byte *param_2, uint param_3)
{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;

  uVar5 = 0;
  if (0 < (int)param_3) {
    uVar7 = (DAT_3fcb85ac < param_3) * DAT_3fcb85ac + (DAT_3fcb85ac >= param_3) * param_3;
    uVar6 = param_3 - uVar7;
    if (uVar6 < 0xc9) {
      memw();
      uVar2 = UART_STATUS_REG_UART1;
      uVar3 = uVar7;
      pbVar4 = param_2;
      if (uVar7 <= -((uVar2 >> 0x10 & 0x3ff) - 0x80)) {
        while (uVar3 != 0) {
          bVar1 = *pbVar4;
          memw();
          DR_REG_UART1_BASE = (uint)bVar1;
          uVar3 = uVar3 - 1;
          pbVar4 = pbVar4 + 1;
        }
        if (DAT_3fcb85ac < param_3) {
          memcpy(&DAT_3fcc2274,param_2 + uVar7,uVar6);
          memw();
          DAT_3fcd6540 = (undefined2)uVar6;
          memw();
          uVar6 = UART_INT_ENA_REG_UART1;
          memw();
          UART_INT_ENA_REG_UART1 = uVar6 & 0xffffbfff;
          memw();
          UART_INT_CLR_REG_UART1 = 2;
          memw();
          uVar6 = UART_INT_ENA_REG_UART1;
          memw();
          UART_INT_ENA_REG_UART1 = uVar6 | 2;
          DAT_3fcd6544 = &DAT_3fcc2274;
        }
        fw___atomic_fetch_add_4__gh_args3(&DAT_3fcd62ec + (param_1 & 0xffff),1,3);
        fw___atomic_fetch_add_4__gh_args3(&DAT_3fcd62e0 + (param_1 & 0xffff),1,3);
        uVar5 = 1;
      }
    }
  }
  return uVar5;
}

/* Native entry 0x40386e64. 1 conflicting call view(s).
 * SHA-256 b771f96ac845b5ee64aba481eb4e52c58e9a7390f2045f3d26d5a3b3106a9409 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386e64 FUN_40386e64 */

/* WARNING: Removing unreachable block (ram,0x40386eaa) */

void fw_sub_40386e64(void)
{
  int iVar1;

  iVar1 = DAT_3fcc68c8;
  memw();
  memw();
  memw();
  DAT_3fcd5a7c = 1;
  if (DAT_3fcd62b8 != 0) {
    fw_vTaskGenericNotifyGiveFromISR__gh_args0();
  }
  memw();
  memw();
  if (iVar1 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x403871cc. 0 conflicting call view(s).
 * SHA-256 d7df39a812a184c1384d51ebd5cc6b475b8b052bd36af3de325301427bda59b5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403871cc FUN_403871cc */

void fw_sub_403871cc(void)
{
  undefined4 uVar1;
  undefined1 in_EPC1 = gh_abi.at_403871cc_in_EPC1;
  undefined1 in_EPC6 = gh_abi.at_403871cc_in_EPC6;
  undefined1 in_EXCSAVE1 = gh_abi.at_403871cc_in_EXCSAVE1;
  undefined1 in_EXCSAVE6 = gh_abi.at_403871cc_in_EXCSAVE6;
  undefined1 in_EXCCAUSE = gh_abi.at_403871cc_in_EXCCAUSE;

  wsr(in_EXCCAUSE,1);
  uVar1 = rsr(in_EPC6);
  wsr(in_EPC1,uVar1);
  uVar1 = rsr(in_EXCSAVE6);
  wsr(in_EXCSAVE1,uVar1);
  fw__xt_panic();
  return;
}

/* Native entry 0x403871e4. 0 conflicting call view(s).
 * SHA-256 abd1d3446aa92f791d1b5bf0ceef290322f7f738493bc4de9387365c5c028bd7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403871e4 FUN_403871e4 */

void fw_sub_403871e4(void)
{
  undefined1 in_EXCCAUSE = gh_abi.at_403871e4_in_EXCCAUSE;

  breakpoint(0x1000,0x403871e4,1,0);
  wsr(in_EXCCAUSE,3);
  fw__xt_panic();
  rfe();
  return;
}

/* Native entry 0x403872f8. 2 conflicting call view(s).
 * SHA-256 b6928833e1affa93d748e6c77146662f2455994ab3f93d4915b731cb60acdeb7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403872f8 FUN_403872f8 */

void fw_sub_403872f8(void)
{
  uint uVar1;
  int iVar2;
  undefined4 in_stack_00000014 = gh_abi.at_403872f8_in_stack_00000014;
  undefined4 in_stack_00000018 = gh_abi.at_403872f8_in_stack_00000018;
  undefined4 in_stack_0000001c = gh_abi.at_403872f8_in_stack_0000001c;
  undefined4 in_stack_00000020 = gh_abi.at_403872f8_in_stack_00000020;
  undefined4 in_stack_00000024 = gh_abi.at_403872f8_in_stack_00000024;
  undefined4 in_stack_00000028 = gh_abi.at_403872f8_in_stack_00000028;
  int in_stack_00000048 = gh_abi.at_403872f8_in_stack_00000048;

  do {
    do {
      uVar1 = 0x40387571;
      iVar2 = in_stack_00000048;
      fw__xt_user_exit__gh_args6(in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020,
                   in_stack_00000024,in_stack_00000028);
    } while ((*(ushort *)(iVar2 + 4) & uVar1) == 0);
    fw__xt_coproc_restorecs__gh_args1(*(ushort *)(iVar2 + 4) & uVar1 & 0xff);
  } while( true );
}

/* Native entry 0x40387592. 0 conflicting call view(s).
 * SHA-256 d0ceaec2b088d656039f2db2eacd34cfa0805c3bb6971005fd6f6e0f8a791400 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387592 FUN_40387592 */

void fw_sub_40387592(void)
{
  undefined1 in_EXCCAUSE = gh_abi.at_40387592_in_EXCCAUSE;

  wsr(in_EXCCAUSE,4);
  fw__xt_panic();
  do {
    ill();
  } while( true );
}

