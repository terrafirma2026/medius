/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4203eb78. 3 conflicting call view(s).
 * SHA-256 49f1c7b01ecd43bb7dc02ac3cd055ab7e8254804f2b1f2e9a965e7b348d85330 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203eb78 FUN_4203eb78 */

int fw_sub_4203eb78(uint param_1, uint param_2, int param_3, uint param_4)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  iVar1 = DAT_3fcd0cf4;
  if (param_1 != 0xff) {
    uVar3 = param_3 + 4;
    uVar7 = (uint)DAT_3fcd0cf8;
    if (uVar3 <= uVar7) {
      uVar4 = (uint)DAT_3fcd0cfa;
      uVar6 = 0;
      iVar5 = 0;
      while ((uVar6 + 3 < uVar4 && (iVar2 = fw_leaf_4204daac_read_record_length__gh_args1(&DAT_3fcd0cf4), iVar2 != 0))) {
        uVar8 = (uint)*(byte *)(iVar1 + uVar6);
        if (uVar8 == 0xff) {
LAB_4203ec32:
          iVar5 = iVar5 + iVar2;
        }
        else if (param_1 == uVar8) {
          if (((byte *)(iVar1 + uVar6))[1] == param_2) goto LAB_4203ec32;
        }
        else if (uVar8 != param_4) goto LAB_4203ec32;
        uVar6 = uVar6 + iVar2 & 0xffff;
      }
      if ((uVar4 + uVar3) - iVar5 <= uVar7) {
        iVar1 = fw_sub_4203eafc(param_1,param_2);
        if (iVar1 != -1) {
          fw_sub_4203ea80__gh_args0();
        }
        uVar7 = fw_sub_4203eac0();
        if (uVar7 == 0xffffffff) goto LAB_4203ebc2;
        do {
          fw_sub_4203ea80(uVar7);
LAB_4203ebc2:
          iVar1 = DAT_3fcd0cf4;
          uVar4 = (uint)DAT_3fcd0cfa;
          if (uVar3 + uVar4 <= (uint)DAT_3fcd0cf8) {
            *(undefined1 *)(DAT_3fcd0cf4 + uVar4) = 0xff;
            *(char *)(DAT_3fcd0cf4 + uVar4 + 1) = (char)param_2;
            *(char *)(DAT_3fcd0cf4 + uVar4 + 2) = (char)param_3;
            *(char *)(DAT_3fcd0cf4 + uVar4 + 3) = (char)((uint)param_3 >> 8);
            DAT_3fcd0cfa = (short)param_3 + (short)(uVar4 + 4);
            return DAT_3fcd0cf4 + uVar4 + 4;
          }
          uVar7 = 0;
          while( true ) {
            if (uVar4 <= uVar7 + 3) {
              return 0;
            }
            iVar5 = fw_leaf_4204daac_read_record_length__gh_args1(&DAT_3fcd0cf4);
            if (iVar5 == 0) {
              return 0;
            }
            if ((param_1 != *(byte *)(iVar1 + uVar7)) && (param_4 != *(byte *)(iVar1 + uVar7)))
            break;
            uVar7 = uVar7 + iVar5 & 0xffff;
          }
        } while( true );
      }
    }
  }
  return 0;
}

/* Native entry 0x4203ec7c. 0 conflicting call view(s).
 * SHA-256 c4e39cf3227b03d00cc09f874e58b3b71433c297212b25f271f15ffcb4310082 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ec7c FUN_4203ec7c */

void fw_sub_4203ec7c(void)
{
  byte bVar1;
  undefined2 *puVar2;

  DAT_3fcc9dd0 = 0;
  bVar1 = 0;
  puVar2 = &DAT_3fcc9cd0;
  while( true ) {
    if (bVar1 == 0x20) {
      return;
    }
    if (DAT_3fcc9dd4 <= bVar1) break;
    if (*(byte *)(puVar2 + 1) == 0xff) {
      DAT_3fcc9dd0 = 0x3ffff;
      return;
    }
    bVar1 = bVar1 + 1;
    DAT_3fcc9dd0 = DAT_3fcc9dd0 | 1U << 0x20 - (0x20 - (*(byte *)(puVar2 + 1) & 0x1f));
    puVar2 = puVar2 + 3;
  }
  return;
}

/* Native entry 0x4203ecc4. 0 conflicting call view(s).
 * SHA-256 1abf13d2d45c1a150290f95e45d0c04bb65372b00c9a0b54a568a164e40b40dd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ecc4 FUN_4203ecc4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_invoke_4203ecc4(void)
{
  fw_sub_4037a110();
  return;
}

/* Native entry 0x4203ecd0. 0 conflicting call view(s).
 * SHA-256 8777f0d1edd315f3210dd38584c9589656d2c503e8af692fb79bb20352fb589f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ecd0 FUN_4203ecd0 */

void fw_sub_4203ecd0(int param_1)
{
  int iVar1;

  if (((param_1 != 0) && (memw(), DAT_3fcc9a61 != '\0')) && (memw(), DAT_3fcc9a60 == '\0')) {
    fw_sub_4203cdc8();
  }
  memw();
  if ((DAT_3fccdc78 == '\0') &&
     ((iVar1 = fw_sub_42011fb4(), iVar1 != 0 || (memw(), DAT_3fccc475 != '\0')))) {
    fw_sub_4037a110();
  }
  return;
}

/* Native entry 0x4203ed20. 0 conflicting call view(s).
 * SHA-256 b96e95c301e6264c817c9ca6207057d7202793ecbf841f829fbaa4ba31ebd6c3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ed20 FUN_4203ed20 */

void fw_sub_4203ed20(
    uint param_1, uint param_2, uint param_3, int param_4, uint param_5,
    ushort param_6, byte param_7, void *param_8, void *param_9, void *param_10,
    ushort param_11)
{
  ushort uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint __n;
  uint uVar5;
  ushort *puVar6;
  uint uVar7;

  cVar2 = DAT_3fccdc53;
  __n = (uint)param_11;
  uVar4 = (uint)param_7;
  if ((param_1 == 0xff && param_2 == 0xffff) && (param_4 == 0)) {
    if (DAT_3fccdc52 != 0) {
      fw_sub_4203ea68();
      DAT_3fccdc53 = cVar2 + '\x01';
    }
    DAT_3fccdc54 = 0;
    return;
  }
  if ((byte)(param_1 == 0xff | -((5 < (param_1 - 4 & 0xff)) + -1)) != 1) {
    return;
  }
  if (2 < param_3 || 0x10 < uVar4) {
    return;
  }
  puVar6 = &DAT_3fccce50;
  uVar5 = (uint)DAT_3fccdc52;
  for (uVar7 = 0; ((uVar7 & 0xff) < uVar5 && (uVar7 != 0x20)); uVar7 = uVar7 + 1) {
    if ((((byte)puVar6[1] == param_1) &&
        (((*puVar6 == param_2 && (*(byte *)((int)puVar6 + 3) == param_3)) &&
         ((byte)puVar6[2] == uVar4)))) &&
       ((uVar4 == 0 ||
        ((iVar3 = memcmp((void *)((int)puVar6 + 5),param_8,uVar4), iVar3 == 0 &&
         (iVar3 = memcmp((void *)((int)puVar6 + 0x15),param_9,uVar4), iVar3 == 0)))))) {
      if (param_4 == 0) {
        fw_sub_4203ea04(uVar7);
        DAT_3fccdc53 = DAT_3fccdc53 + '\x01';
        DAT_3fccdc54 = 0;
        return;
      }
      goto LAB_4203edc1;
    }
    puVar6 = puVar6 + 0x18;
  }
  uVar7 = 0xffffffff;
  if (param_4 == 0) {
    return;
  }
LAB_4203edc1:
  if (param_5 < 4) {
    if (param_5 == 1) {
      if (param_1 == 8) {
        return;
      }
      if (param_1 == 0xff) {
        return;
      }
    }
  }
  else {
    if (4 < (param_5 - 4 & 0xff)) {
      return;
    }
    if (param_1 != 8) {
      return;
    }
  }
  if ((param_5 == 2) || (param_5 == 7 || param_5 == 2)) {
    uVar5 = 0x40;
    if (param_1 == 8) {
      uVar5 = 0x808;
    }
    if (uVar5 < param_6 + __n) {
      return;
    }
    goto LAB_4203edf5;
  }
  if (param_5 == 3) {
    uVar5 = 0x40;
    if (param_1 == 8) goto LAB_4203eedd;
  }
  else {
    if ((param_5 - 4 & 0xfb) != 0) goto LAB_4203edf5;
LAB_4203eedd:
    uVar5 = 0x808;
  }
  if (uVar5 < __n) {
    return;
  }
LAB_4203edf5:
  if (uVar7 != 0xffffffff) {
    uVar5 = (uint)(ushort)(&DAT_3fccce78)[uVar7 * 0x18];
    if ((((byte)(&DAT_3fccce75)[uVar7 * 0x30] == param_5) &&
        ((uint)(ushort)(&DAT_3fccce76)[uVar7 * 0x18] == (uint)param_6)) && (__n == uVar5)) {
      if (__n == 0) {
        return;
      }
      if (((ushort)(&DAT_3fccce7a)[uVar7 * 0x18] + __n < 0x801) &&
         (iVar3 = memcmp(&DAT_3fccd450 + (ushort)(&DAT_3fccce7a)[uVar7 * 0x18],param_10,__n),
         uVar5 = __n, iVar3 == 0)) {
        return;
      }
    }
    if (0x800 < (DAT_3fccdc50 + __n) - uVar5) {
      DAT_3fccdc54 = 1;
      return;
    }
    fw_sub_4203ea04(uVar7);
  }
  if ((0x800 < DAT_3fccdc50 + __n) || (uVar5 = (uint)DAT_3fccdc52, 0x1f < uVar5)) {
    DAT_3fccdc54 = 1;
    return;
  }
  memset(&DAT_3fccce50 + uVar5 * 0x18,0,0x30);
  iVar3 = uVar5 * 0x30;
  (&DAT_3fccce50)[uVar5 * 0x18] = (short)param_2;
  (&DAT_3fccce52)[iVar3] = (char)param_1;
  (&DAT_3fccce53)[iVar3] = (char)param_3;
  (&DAT_3fccce75)[iVar3] = (char)param_5;
  (&DAT_3fccce76)[uVar5 * 0x18] = param_6;
  (&DAT_3fccce54)[iVar3] = param_7;
  if (uVar4 != 0) {
    memcpy((void *)(uVar5 * 0x30 + 0x3fccce55),param_8,uVar4);
    memcpy(&DAT_3fccce65 + uVar5 * 0x30,param_9,uVar4);
  }
  uVar1 = DAT_3fccdc50;
  uVar4 = (uint)DAT_3fccdc50;
  (&DAT_3fccce78)[uVar5 * 0x18] = param_11;
  (&DAT_3fccce7a)[uVar5 * 0x18] = uVar1;
  if (__n != 0) {
    memcpy(&DAT_3fccd450 + uVar4,param_10,__n);
    DAT_3fccdc50 = param_11 + DAT_3fccdc50;
  }
  DAT_3fccdc52 = DAT_3fccdc52 + 1;
  DAT_3fccdc53 = DAT_3fccdc53 + '\x01';
  DAT_3fccdc54 = 0;
  return;
}

/* Native entry 0x4203efdc. 0 conflicting call view(s).
 * SHA-256 f02e66870509e1fa9fc2d3a4661b297c83740e0d99915c80d7de1181c85f855d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203efdc FUN_4203efdc */

void fw_sub_4203efdc(uint param_1, uint param_2, uint param_3, int param_4, uint param_5)
{
  byte bVar1;
  byte *pbVar2;
  uint __n;

  pbVar2 = &DAT_3fccbb04;
  bVar1 = 0;
  do {
    if ((DAT_3fccbfa6 <= bVar1) || (bVar1 == 0x10)) {
      return;
    }
    if (*pbVar2 != param_1) goto LAB_4203f00a;
    if ((param_1 == 4) || (param_1 == 0)) {
LAB_4203f01d:
      __n = (uint)*(ushort *)(pbVar2 + 6);
      if ((*(ushort *)(pbVar2 + 4) + __n <= param_5) && (__n + *(ushort *)(pbVar2 + 8) < 0x401)) {
        memcpy((void *)(param_4 + (uint)*(ushort *)(pbVar2 + 4)),
               &DAT_3fccbba4 + *(ushort *)(pbVar2 + 8),__n);
      }
    }
    else if (param_1 == 1) {
      if (pbVar2[1] == param_2) goto LAB_4203f01d;
    }
    else if ((pbVar2[1] == param_2) && (pbVar2[2] == param_3)) goto LAB_4203f01d;
LAB_4203f00a:
    bVar1 = bVar1 + 1;
    pbVar2 = pbVar2 + 10;
  } while( true );
}

/* Native entry 0x4203f04c. 0 conflicting call view(s).
 * SHA-256 dee399eeecfe033912d9b569561805789393f56f199c63b6f7de3e3f9673c78a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f04c FUN_4203f04c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4203f04c(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, byte param_4,
    undefined1 param_5)
{
  char cVar1;
  int iVar2;

  memw();
  DAT_3fcc9a48 = 1;
  memw();
  DAT_3fcc9a49 = 0;
  while (iVar2 = fw_usbd_wait_late_sync_setup(0,0x14), cVar1 = DAT_3fcd01f4, iVar2 == 0) {
    memw();
    iVar2 = 0;
    if ((DAT_3fcc9a58 == '\0') || (memw(), DAT_3fcd01f4 != '\0')) goto LAB_4203f08f;
  }
  memw();
  iVar2 = 0;
  if (DAT_3fcc9a58 != '\0') {
    memw();
    iVar2 = 0;
    if (DAT_3fcd01f4 == '\0') {
      memw();
      DAT_3fcd027c = param_4 ^ 1;
      memw();
      memw();
      memw();
      DAT_3fcc886c = param_5;
      DAT_3fcd027b = param_4;
      DAT_3fcd0280 = param_3;
      iVar2 = fw_ep0_dispatch_sync_route(param_1,param_2);
      memw();
      DAT_3fcc886c = cVar1;
      memw();
      DAT_3fcd027c = cVar1;
    }
  }
LAB_4203f08f:
  memw();
  DAT_3fcc9a49 = 1;
  memw();
  DAT_3fcc9a48 = 0;
  if (iVar2 == 0) {
    memw();
    DAT_3fcc9088 = DAT_3fcc9088 + 1;
    memw();
  }
  return;
}

/* Native entry 0x4203f11c. 0 conflicting call view(s).
 * SHA-256 743c3196d2cc140a2b43eda70f976888b8df590d025f6b5f3c26bbeb2f7998fa */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f11c FUN_4203f11c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4203f11c(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;

  iVar1 = fw_sub_4203acc0(param_1);
  if ((iVar1 - 10U < 2) || (iVar1 == 0)) {
    fw_sub_4203f04c(param_1,iVar1,param_2,0,param_3);
  }
  else if (iVar1 == 1) {
    memw();
    DAT_3fcc9088 = DAT_3fcc9088 + 1;
    memw();
  }
  return;
}

/* Native entry 0x4203f168. 0 conflicting call view(s).
 * SHA-256 218ee4ac3b96164e9b819d0a9410c9cc8b8cf7661e76e8084df149e5311318ee */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f168 FUN_4203f168 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4203f168(byte *param_1, uint param_2, void *param_3, uint param_4, byte param_5)
{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
  memw();
  uVar3 = 0xff;
  if ((param_1[5] == 1) && (memw(), param_1[6] == param_2)) {
    iVar2 = fw_leaf_403881b0_free_slots(param_1);
    uVar3 = 0xff;
    if (0 < iVar2) {
      uVar1 = *(ushort *)(param_1 + 2);
      if ((uVar1 < 0x41) && (param_4 <= uVar1)) {
        uVar4 = ((uint)param_1[0x5c] + (uint)param_1[0x5d]) % 0xd;
        memcpy((&PTR_DAT_3fcb7598)[*param_1] + (int)(short)uVar4 * (int)(short)uVar1,param_3,param_4
              );
        param_1[uVar4 + 0x42] = (byte)param_4;
        param_1[uVar4 + 0x4f] = param_5;
        param_1[0x5d] = param_1[0x5d] + 1;
        fw_sub_403785c0(param_1,param_3,param_4);
        uVar3 = fw_sub_40378ad8(param_1);
      }
      else {
        uVar3 = 0xff;
      }
    }
  }
  fw_vPortExitCritical(&DAT_3fcb7590);
  fw_sub_4037a5e4(*param_1,param_2,uVar3,0);
  return;
}

/* Native entry 0x4203f240. 1 conflicting call view(s).
 * SHA-256 b11e0dd9cb15e75492728ff916d7cb8a733160f79a055fc1d2079a3ca61e16a2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f240 FUN_4203f240 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4203f240(int param_1, uint param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_64[4];
      undefined1 auStack_64[64];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  ushort uVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;

  memw();
  uVar1 = *(ushort *)(param_1 + 0x12);
  memw();
  frame.local_24 = DAT_3fcc68c8;
  bVar3 = false;
  if ((uint)*(ushort *)(param_1 + 0x3a) < (uint)uVar1) {
    bVar3 = (uint)*(ushort *)(param_1 + 0x3a) % (uint)*(ushort *)(param_1 + 2) == 0;
  }
  while (((memw(), *(byte *)(param_1 + 6) == param_2 && (memw(), *(char *)(param_1 + 5) == '\x01'))
         && (*(char *)(param_1 + 0x37) == '\0'))) {
    fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
    iVar2 = fw_leaf_403881b0_free_slots(param_1);
    fw_vPortExitCritical(&DAT_3fcb7590);
    if (iVar2 < 1) break;
    uVar5 = (uint)*(ushort *)(param_1 + 2);
    uVar4 = (uint)*(ushort *)(param_1 + 0x3a) - (uint)*(ushort *)(param_1 + 0x38) & 0xffff;
    uVar4 = (uVar4 < uVar5) * uVar4 + (uVar4 >= uVar5) * uVar5;
    if ((0x40 < uVar4) ||
       (0x800 < (uint)*(ushort *)(param_1 + 0x34) + (uint)*(ushort *)(param_1 + 0x38) + uVar4))
    break;
    fw_input_state_lock();
    memcpy(frame.auStack_64,
           &DAT_3fccd450 + (uint)*(ushort *)(param_1 + 0x34) + (uint)*(ushort *)(param_1 + 0x38),
           uVar4);
    fw_input_state_unlock();
    uVar5 = uVar4 + *(ushort *)(param_1 + 0x38);
    *(short *)(param_1 + 0x38) = (short)uVar5;
    bVar6 = 0;
    if (((uint)*(ushort *)(param_1 + 0x3a) == (uVar5 & 0xffff)) &&
       (bVar6 = 1, *(ushort *)(param_1 + 2) <= uVar4)) {
      bVar6 = uVar4 == 0 | bVar3 ^ 1U;
    }
    *(byte *)(param_1 + 0x37) = bVar6;
    fw_sub_4203f168__gh_args4(param_1,param_2,frame.auStack_64,uVar4);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4203f354. 0 conflicting call view(s).
 * SHA-256 13820665756ef3a707a38de462aea7041099a4170d2e303cbc4a1a3f423ba7e6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f354 FUN_4203f354 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4203f354(void)
{
  bool bVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
  uVar6 = fw_esp_timer_get_time();
  bVar1 = false;
  memw();
  uVar2 = CONCAT44(DAT_3fcc888c,DAT_3fcc8888);
  if ((DAT_3fcc8892 != 0) && (uVar2 = CONCAT44(DAT_3fcc888c,DAT_3fcc8888), DAT_3fcc8882 == '\0')) {
    memw();
    if (DAT_3fcc9a61 == '\0') {
      iVar3 = (int)((ulonglong)uVar6 >> 0x20) - DAT_3fcc888c;
      if ((uint)uVar6 < DAT_3fcc8888) {
        iVar3 = iVar3 + -1;
      }
      bVar1 = false;
      if ((0 < iVar3) ||
         ((uVar2 = CONCAT44(DAT_3fcc888c,DAT_3fcc8888), iVar3 == 0 &&
          (uVar2 = CONCAT44(DAT_3fcc888c,DAT_3fcc8888), 599999 < (uint)uVar6 - DAT_3fcc8888)))) {
        uVar5 = (uint)_DAT_3fcc8890;
        for (uVar4 = 0; memw(), uVar4 < DAT_3fcc8892; uVar4 = uVar4 + 1 & 0xff) {
          iVar3 = uVar4 * 6;
          if (((&DAT_3fcc8896)[iVar3] & 1) != 0) {
            uVar5 = uVar5 + 1;
            (&DAT_3fcc8896)[iVar3] = (&DAT_3fcc8896)[iVar3] & 0xfe;
            (&DAT_3fcc8897)[iVar3] = (char)uVar5;
            (&DAT_3fcc8898)[iVar3] = (char)(uVar5 >> 8);
            bVar1 = true;
          }
        }
        if (bVar1) {
          _DAT_3fcc8890 = (ushort)uVar5;
        }
        DAT_3fcc8882 = '\x01';
        uVar2 = uVar6;
      }
    }
    else {
      bVar1 = false;
      uVar2 = CONCAT44(DAT_3fcc888c,DAT_3fcc8888);
    }
  }
  DAT_3fcc888c = (int)((ulonglong)uVar2 >> 0x20);
  DAT_3fcc8888 = (uint)uVar2;
  fw_vPortExitCritical(&DAT_3fcb7590);
  if (bVar1) {
    fw_sub_4037aabc(1);
  }
  return;
}

/* Native entry 0x4203f41c. 0 conflicting call view(s).
 * SHA-256 3663514c4754e666231923b4cb736dfe03d81841c22fff293da650393febd2a5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f41c FUN_4203f41c */

void fw_sub_4203f41c(uint param_1, undefined4 param_2, undefined4 param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x70. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_6a[6];
      undefined1 auStack_6a[70];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined1 *puVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  puVar2 = &DAT_3fcc8c58 + param_1 * 0x98;
  do {
    fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
    iVar1 = fw_sub_40378ca0(puVar2,frame.auStack_6a,param_3);
    fw_vPortExitCritical(&DAT_3fcb7590);
    if (iVar1 != 0) {
      fw_device_queue_slot_event(frame.auStack_6a,param_2);
    }
    param_1 = param_1 + 1 & 0xff;
    puVar2 = puVar2 + 0x98;
  } while (param_1 != 7);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4203f494. 0 conflicting call view(s).
 * SHA-256 d5bf7bc5cf81a21b4fc9fbfbb97c29cffc01bc4966e3409162a9df9693b7858d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f494 FUN_4203f494 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4203f494(undefined4 param_1, undefined1 param_2)
{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb84a8,0xffffffff);
  iVar3 = fw_sub_40377270(param_1);
  uVar2 = DAT_3fcd0294;
  bVar1 = false;
  if ((iVar3 != 0) && (*(char *)(iVar3 + 5) == '\0')) {
    uVar5 = (uint)DAT_3fcd029c;
    if (uVar5 < 0x10) {
      DAT_3fcd029c = DAT_3fcd029c + 1;
      memw();
      pvVar4 = memset(&DAT_3fcd02a0 + uVar5 * 0x13,0,0x4c);
      *(undefined4 *)((int)pvVar4 + 4) = uVar2;
      *(char *)((int)pvVar4 + 8) = (char)param_1;
      *(undefined1 *)((int)pvVar4 + 9) = 3;
      *(undefined1 *)((int)pvVar4 + 0xb) = param_2;
      *(undefined1 *)(iVar3 + 5) = 1;
      bVar1 = true;
    }
  }
  fw_vPortExitCritical(&DAT_3fcb84a8);
  if (bVar1) {
    fw_sub_403a3e00(param_1);
  }
  return;
}

/* Native entry 0x4203f510. 0 conflicting call view(s).
 * SHA-256 4606ed4712782427c5488c22b0599c8188cb0553b04cf2e9242392a6e237cb85 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f510 FUN_4203f510 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4203f510(undefined4 param_1)
{
  int iVar1;

  fw_sub_403a3c90(param_1);
  iVar1 = fw_usb_device_is_configured(0);
  if (iVar1 != 0) {
    fw_sub_403a3e00(param_1);
  }
  return;
}

/* Native entry 0x4203f530. 0 conflicting call view(s).
 * SHA-256 e6d3b35865e495220839453e42bd64ca70aeb05a1db71d34696e67a8fbab1844 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f530 FUN_4203f530 */

void fw_sub_4203f530(void)
{
  DAT_3fcd01ee = 0;
  DAT_3fcd01ed = 0;
  DAT_3fcd01ec = 0;
  DAT_3fcd0b9c = 0;
  DAT_3fcd01eb = 0;
  DAT_3fcd01e9 = 0;
  DAT_3fcd01e8 = 0;
  DAT_3fcd01e7 = 0;
  DAT_3fcd01e6 = 0;
  DAT_3fccff3a = 0;
  DAT_3fcd0018 = 0;
  DAT_3fcd0034 = 0;
  DAT_3fcd0038 = 0;
  DAT_3fcd003c = 0;
  DAT_3fcd003e = 0;
  return;
}

/* Native entry 0x4203f588. 2 conflicting call view(s).
 * SHA-256 25400885d2603ce277630aab7032ec8069cfaf930a1b8124efba0c144765d334 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f588 FUN_4203f588 */

/* WARNING: Removing unreachable block (ram,0x4203f8b5) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fw_sub_4203f588(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x288. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_iStack_284[4];
      int iStack_284;
      uint uStack_280;
      byte pad_1_puStack_274[8];
      ushort *puStack_274;
      byte pad_1_uStack_26c[4];
      uint uStack_26c;
      uint uStack_268;
      uint uStack_264;
      uint uStack_260;
      uint uStack_25c;
      byte pad_1_uStack_254[4];
      uint uStack_254;
      byte pad_1_uStack_228[40];
      ushort uStack_228;
      ushort uStack_226;
      void *pvStack_224;
      ushort auStack_220[12];
      undefined4 local_208;
      undefined4 uStack_204;
      undefined4 uStack_200;
      undefined1 local_1fc[12];
      undefined1 auStack_1f0[53];
      byte bStack_1bb;
      byte pad_1_abStack_1b8[2];
      byte abStack_1b8[104];
      undefined2 local_150[60];
      undefined4 uStack_d8;
      byte pad_1_uStack_bc[24];
      undefined4 uStack_bc;
      undefined4 uStack_b8;
      undefined2 uStack_b4;
      char cStack_b2;
      byte pad_1_local_b0[1];
      byte local_b0[12];
      undefined1 auStack_a4[16];
      undefined1 local_94[16];
      undefined1 uStack_84;
      byte abStack_83[15];
      undefined1 uStack_74;
      byte abStack_73[15];
      byte local_64[16];
      byte local_54[16];
      undefined1 auStack_44[31];
      undefined1 uStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  bool bVar7;
  bool bVar8;
  void *pvVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined1 uVar15;
  uint uVar16;
  uint uVar17;
  byte bVar18;
  undefined1 *puVar19;
  uint uVar20;
  undefined4 *__src;
  byte bVar21;
  ushort uVar22;
  ushort *puVar23;
  byte *pbVar24;
  uint uVar25;
  undefined2 *puVar26;
  uint uVar27;
  undefined1 *puVar28;
  uint uVar29;
  undefined *puVar30;
  byte bVar31;
  int iVar32;
  uint uVar33;

  uVar15 = DAT_3fcd01eb;
  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  frame.local_b0[0] = 0;
  frame.local_b0[1] = 0;
  frame.local_b0[2] = 0;
  frame.local_b0[3] = 0;
  frame.local_b0[4] = 0;
  frame.local_b0[5] = 0;
  frame.auStack_220[0] = 0;
  frame.auStack_220[1] = 0;
  frame.auStack_220[2] = 0;
  frame.auStack_220[3] = 0;
  frame.auStack_220[4] = 0;
  frame.auStack_220[5] = 0;
  frame.auStack_220[6] = 0;
  frame.auStack_220[7] = 0;
  frame.auStack_220[8] = 0;
  frame.auStack_220[9] = 0;
  frame.auStack_220[10] = 0;
  frame.auStack_220[0xb] = 0;
  uVar33 = 0;
  memset(frame.local_b0 + 6,0,6);
  frame.local_208 = 0;
  frame.uStack_204 = 0;
  frame.uStack_200 = 0;
  uVar33 = uVar33 & 0xffffcfff;
  memset(frame.auStack_a4,0,0x10);
  DAT_3fcc8758 = 0;
  DAT_3fcc8774 = 0;
  _DAT_3fcc8778 = 0;
  DAT_3fcc877c = 0;
  DAT_3fcc877e = 0;
  uVar33 = uVar33 & 0xffffcfff;
  fw_sub_4203f530();
  puVar30 = PTR_DAT_3fcb84d4;
  uVar16 = (uint)DAT_3fcb84d0;
  uVar17 = (uint)DAT_3fcd1afe;
  DAT_3fcd01eb = uVar15;
  for (uVar13 = 0; (uVar13 & 0xff) < uVar16 && uVar13 != 4; uVar13 = uVar13 + 1) {
    if (uVar17 < (uint)(ushort)(&DAT_3fcd1aec)[uVar13 & 0xffff] +
                 (uint)(ushort)(&DAT_3fcd1af4)[uVar13 & 0xffff]) {
      DAT_3fcd01eb = 1;
    }
    else {
      uVar33 = uVar33 & 0xffffcfff;
      uVar10 = fw_sub_4203adf4(puVar30 + (ushort)(&DAT_3fcd1af4)[uVar13 & 0xffff],
                            (uint)(ushort)(&DAT_3fcd1aec)[uVar13 & 0xffff],3);
      if (4 < uVar10) {
        DAT_3fccff3a = 1;
      }
    }
  }
  uVar33 = uVar33 & 0xffffcfff;
  memset(&DAT_3fcd0c9c,0,6);
  puVar19 = &DAT_3fcd0c90;
  iVar32 = 5;
  while( true ) {
    *puVar19 = 0;
    puVar19[1] = 0;
    puVar19 = puVar19 + 2;
    if (iVar32 == 0 || (bool)((byte)(uVar33 >> 4) & 1)) break;
    iVar32 = iVar32 + -1;
  }
  uVar33 = uVar33 & 0xffffcfff;
  memset(frame.abStack_1b8,0,0x68);
  frame.uStack_260 = (uint)DAT_3fcd1afc;
  if (uVar17 < DAT_3fcd1afc) {
    DAT_3fcd01eb = 1;
    frame.uStack_260 = uVar17;
  }
  bVar5 = false;
  bVar7 = false;
  bVar4 = false;
  bVar8 = false;
  frame.uStack_280 = 0;
  frame.uStack_254 = 0;
  frame.uStack_25c = 0;
  frame.uStack_264 = 0;
  frame.uStack_268 = 0xffffffff;
  uVar13 = 1;
  iVar32 = -1;
  frame.uStack_26c = 0;
  frame.iStack_284 = 0;
  iVar14 = 0;
  for (uVar16 = 0; uVar16 + 1 < frame.uStack_260; uVar16 = uVar17 + uVar16 & 0xffff) {
    pbVar24 = PTR_DAT_3fcb84d4 + uVar16;
    uVar17 = (uint)*pbVar24;
    if ((uVar17 < 2) || (frame.uStack_260 < uVar17 + uVar16)) {
      DAT_3fcd01eb = 1;
      break;
    }
    bVar18 = pbVar24[1];
    if (bVar18 == 2) {
      uVar13 = 0;
      frame.uStack_268 = frame.uStack_268 + 1;
      bVar4 = DAT_3fcd1aea == frame.uStack_268;
      frame.uStack_254 = 0;
      frame.uStack_25c = 0;
LAB_4203f9af:
      bVar8 = false;
      frame.uStack_280 = 0;
      iVar32 = -1;
    }
    else if (((uint)(bVar18 == 0x21) & (uint)(8 < uVar17) & (iVar32 >> 0x1f) + 1U) == 0) {
      if ((bVar18 == 4) && (8 < uVar17 != 0)) {
        bVar18 = pbVar24[2];
        uVar10 = (uint)bVar18;
        _DAT_3fcc8778 = CONCAT31(_DAT_3fcc8779,bVar18);
        frame.uStack_264 = uVar16;
        if (bVar4) {
          uVar13 = (uint)(pbVar24[3] == (&DAT_3fcd00e6)[uVar10]);
          if (pbVar24[5] == 3) {
            bVar2 = pbVar24[6];
            bVar21 = pbVar24[7];
            for (iVar32 = 0; iVar32 < iVar14; iVar32 = iVar32 + 1) {
              if ((byte)(&DAT_3fcd0cc0)[iVar32] == uVar10) {
                iVar11 = iVar14;
                bVar8 = false;
                goto LAB_4203fb49;
              }
            }
            if (iVar14 == 6) {
              DAT_3fccff3a = 1;
              iVar11 = 6;
              iVar32 = -1;
              bVar8 = bVar4;
            }
            else {
              (&DAT_3fcd0cc0)[iVar14] = bVar18;
              bVar8 = false;
              iVar11 = iVar14 + 1;
              iVar32 = iVar14;
              if (param_1 != 0) {
                (&DAT_3fcd0cd8)[iVar14] = (ushort)frame.uStack_26c;
                uVar33 = uVar33 & 0xffffcfff;
                iVar12 = fw_sub_4203eb44(frame.uStack_268 & 0xff,uVar10,&frame.pvStack_224,&frame.uStack_226);
                if (((iVar12 == 0) || (uVar27 = (uint)frame.uStack_226, 0x800 < uVar27)) ||
                   (0x1818 < frame.uStack_26c + uVar27)) {
                  (&DAT_3fcd0ccc)[iVar14] = 0;
                  (&DAT_3fcd0cc6)[iVar14] = 0;
                }
                else {
                  uVar33 = uVar33 & 0xffffcfff;
                  memcpy(&DAT_3fcbb8c8 + frame.uStack_26c,frame.pvStack_224,uVar27);
                  (&DAT_3fcd0ccc)[iVar14] = frame.uStack_226;
                  frame.uStack_26c = (frame.uStack_26c + frame.uStack_226 + 3 >> 2 & 0x3fff) << 2;
                  (&DAT_3fcd0cc6)[iVar14] = frame.uStack_226 == 0;
                  if (DAT_3fccbfa6 != '\0') {
                    uVar33 = uVar33 & 0xffffcfff;
                    fw_sub_4203efdc__gh_args4(2,frame.uStack_268 & 0xff,uVar10,
                                 &DAT_3fcbb8c8 + (ushort)(&DAT_3fcd0cd8)[iVar14]);
                  }
                }
                bVar8 = false;
              }
            }
LAB_4203fb49:
            iVar14 = iVar11;
            uVar10 = uVar13 & (iVar32 >> 0x1f) + 1U;
            frame.uStack_280 = uVar10;
            if (uVar10 != 0) {
              (&DAT_3fcd0c9c)[iVar32] = bVar21 == 2;
              (&DAT_3fcd0c90)[iVar32 * 2] = bVar2 == 1;
              (&DAT_3fcd0c91)[iVar32 * 2] = bVar21;
              frame.uStack_280 = 0;
              uVar13 = uVar10;
            }
            goto LAB_4203fa11;
          }
        }
        else {
          uVar13 = 0;
        }
        goto LAB_4203f9af;
      }
      if (bVar18 == 5 && uVar17 < 7) {
        DAT_3fcd01ec = 1;
      }
      else if (bVar18 == 5) {
        bVar18 = PTR_DAT_3fcb84d4[uVar16 + 3];
        bVar2 = PTR_DAT_3fcb84d4[uVar16 + 2];
        uVar10 = (uint)bVar2;
        uVar3 = *(ushort *)(PTR_DAT_3fcb84d4 + uVar16 + 4);
        uVar22 = uVar3 & 0x7ff;
        bVar21 = bVar18 & 3;
        uVar27 = uVar10 & 0x7f;
        if ((bVar2 >> 4 & 7) == 0) {
          if ((6 < uVar27) && (DAT_3fcd01e8 == '\0')) {
            DAT_3fcd01e8 = (char)uVar27;
          }
        }
        else {
          DAT_3fcd01ee = 1;
        }
        uVar20 = uVar10 & 0xf;
        pbVar24 = frame.abStack_1b8 + uVar20 * 2;
        bVar6 = 0;
        uVar25 = uVar20;
        bVar31 = 0;
        do {
          if (((bVar18 & 3) == 0) || (bVar2 >> 7 != bVar31)) {
            uVar29 = 1U << 0x20 - (0x20 - (uVar25 & 0x1f));
            if (((uVar29 & frame.uStack_25c) != 0) &&
               (((uint)frame.abStack_1b8[uVar25] != (_DAT_3fcc8778 & 0xff) ||
                (*(ushort *)(pbVar24 + 0x20) == frame.uStack_264)))) {
              if (bVar21 == 1) {
                bVar6 = 1;
              }
              else {
                bVar6 = bVar6 | (frame.uStack_254 & uVar29) != 0;
              }
            }
            frame.abStack_1b8[uVar25] = (byte)_DAT_3fcc8778;
            *(short *)(pbVar24 + 0x20) = (short)frame.uStack_264;
            frame.uStack_25c = frame.uStack_25c | uVar29;
            if (bVar21 == 1) {
              frame.uStack_254 = frame.uStack_254 | uVar29;
            }
          }
          pbVar24 = pbVar24 + 0x20;
          uVar25 = uVar25 + 0x10;
          bVar1 = bVar31 != 1;
          bVar31 = 1;
        } while (bVar1);
        bVar5 = (bool)(bVar5 | bVar6);
        if (bVar21 == 1) {
          bVar7 = true;
        }
        else {
          if ((0x40 < uVar22) || (((uVar3 & 0x7ff) == 0 && ((bVar18 & 3) != 0)))) {
            DAT_3fcd01ed = 1;
          }
          if (6 < uVar27) goto LAB_4203fa11;
        }
        if (((char)bVar2 < '\0') && (uVar13 != 0)) {
          frame.auStack_a4[uVar20] = PTR_DAT_3fcb84d4[uVar16 + 6];
        }
        if (iVar32 < 0) {
          if (!bVar8) {
            if (bVar4) {
              uVar33 = uVar33 & 0xffffcfff;
              fw_sub_4203cfc0(&DAT_3fccffa0,uVar10,bVar18,uVar22);
            }
            if (uVar13 == 0) {
              bVar8 = false;
            }
            else {
LAB_4203fd75:
              uVar33 = uVar33 & 0xffffcfff;
              fw_sub_4203cec4(&DAT_3fcc86e0,uVar10,bVar18,uVar22);
            }
          }
        }
        else {
          uVar33 = uVar33 & 0xffffcfff;
          uVar27 = fw_sub_4204db58(uVar10,bVar18);
          if (uVar27 == 2) {
            if (uVar13 != 0) {
              bVar18 = 0;
              for (iVar11 = 0; frame.iStack_284 != iVar11; iVar11 = iVar11 + 1) {
                bVar18 = bVar18 | frame.local_b0[iVar11 + 6] == uVar10;
              }
              uVar10 = (uint)(bVar18 | frame.iStack_284 == 6);
              if (uVar10 == 0) {
                frame.auStack_220[frame.iStack_284 + 0xc] = uVar22;
                frame.local_b0[frame.iStack_284 + 6] = bVar2;
                frame.iStack_284 = frame.iStack_284 + 1;
              }
              else {
                DAT_3fcd0b9c = 1;
                uVar13 = uVar10;
              }
            }
          }
          else if (uVar27 < 3) {
            if (uVar27 == 1) {
              if (frame.uStack_280 == 0) {
                frame.auStack_220[iVar32 + 6] =
                     (ushort)(1U << 0x20 - (0x20 - uVar20)) | frame.auStack_220[iVar32 + 6];
                frame.uStack_280 = 1;
                if (uVar13 != 0) {
                  frame.local_b0[iVar32] = bVar2;
                  frame.auStack_220[iVar32] = uVar22;
                  goto LAB_4203fd38;
                }
              }
              else {
                if (bVar4) {
                  uVar33 = uVar33 & 0xffffcfff;
                  fw_sub_4203cfc0(&DAT_3fccffa0,uVar10,bVar18,uVar22);
                }
                if (uVar13 != 0) {
                  uVar33 = uVar33 & 0xffffcfff;
                  fw_sub_4203cec4(&DAT_3fcc86e0,uVar10,bVar18,uVar22);
LAB_4203fd38:
                  frame.uStack_280 = uVar13;
                }
              }
            }
          }
          else {
            if (bVar4) {
              uVar33 = uVar33 & 0xffffcfff;
              fw_sub_4203cfc0(&DAT_3fccffa0,uVar10,bVar18,uVar22);
            }
            if (uVar13 != 0) goto LAB_4203fd75;
          }
        }
      }
    }
    else {
      uVar33 = uVar33 & 0xffffcfff;
      iVar11 = fw_sub_4204dbc8(pbVar24,uVar17,&frame.uStack_228);
      if (iVar11 != 0) {
        if (0x800 < frame.uStack_228) {
          uVar33 = uVar33 & 0xffffcfff;
          iVar11 = fw_sub_4203eb44(frame.uStack_268 & 0xff,_DAT_3fcc8778 & 0xff,&frame.pvStack_224,&frame.uStack_226);
          if (iVar11 != 0) {
            if (frame.uStack_226 < 0x800) goto LAB_4203fa11;
          }
          DAT_3fcd01e7 = 1;
        }
      }
    }
LAB_4203fa11:
  }
  uVar33 = uVar33 & 0xffffcfff;
  iVar32 = fw_sub_42039b0c(&DAT_3fcc86e0,frame.local_b0,iVar14);
  if (iVar32 == 0) {
    DAT_3fcc877e = 1;
  }
  if (bVar5) {
    DAT_3fcc877e = 1;
  }
  if (bVar7) {
    uVar33 = uVar33 & 0xffffcfff;
    fw_sub_4203afbc(frame.auStack_1f0,PTR_DAT_3fcb84d4,frame.uStack_260);
    DAT_3fcd01e9 = frame.bStack_1bb ^ 1;
  }
  bVar18 = DAT_3fcc8779 | GH_SLICE1(DAT_3fcd0038,1);
  _DAT_3fcc8778 = CONCAT11(bVar18,DAT_3fcc8778);
  uVar13 = 0;
  DAT_3fcc877e = DAT_3fcc877e | DAT_3fcd003e;
  do {
    iVar11 = 0;
    memw();
    bVar18 = (&DAT_3fcb84b4)[uVar13];
    iVar32 = -1;
    for (; iVar11 < iVar14 && iVar32 == -1; iVar11 = iVar11 + 1) {
      iVar32 = -1;
      if ((frame.local_b0[iVar11] != 0) && (iVar32 = iVar11, (frame.local_b0[iVar11] & 0xf) != uVar13)) {
        iVar32 = -1;
      }
    }
    if (iVar32 == -1) {
      if (uVar13 != 0) {
        uVar33 = uVar33 & 0xffffcfff;
        iVar11 = fw_sub_4038802c(&DAT_3fcc86e0,(uVar13 | 0xffffff80) & 0xff);
        iVar32 = -2;
        if (iVar11 != -1) goto LAB_4203f7a6;
      }
      iVar11 = (int)(char)bVar18;
      if (((bVar18 & 0x80) == 0) && (iVar11 < iVar14)) {
        iVar32 = -2;
        if ((frame.auStack_220[iVar11 + 6] >> (uVar13 & 0x1f) & 1) != 0) {
          iVar32 = iVar11;
        }
      }
      else {
        iVar32 = -2;
        if (iVar11 == -1) {
          puVar23 = frame.auStack_220 + 6;
          iVar32 = -1;
          iVar11 = 0;
          while ((iVar11 < iVar14 && (iVar32 == -1))) {
            iVar32 = -1;
            if (((uint)*puVar23 & 1U << 0x20 - (0x20 - (uVar13 & 0x1f))) != 0) {
              iVar32 = iVar11;
            }
            puVar23 = puVar23 + 1;
            iVar11 = iVar11 + 1;
          }
        }
      }
    }
LAB_4203f7a6:
    frame.local_94[uVar13] = (char)iVar32;
    uVar13 = uVar13 + 1;
  } while (uVar13 != 0x10);
  uVar33 = uVar33 & 0xffffcfff;
  iVar32 = fw_sub_403778b8(PTR_DAT_3fcb84cc,DAT_3fcd1966);
  uVar33 = uVar33 & 0xffffcfff;
  memset(frame.auStack_44,0,0x20);
  uVar13 = 0;
  bVar4 = false;
  uVar16 = 0;
  for (uVar17 = 0; (int)(uVar17 + 1) < iVar32; uVar17 = uVar17 + *pbVar24 & 0xffff) {
    pbVar24 = PTR_DAT_3fcb84cc + uVar17;
    uVar10 = (uint)*pbVar24;
    if ((uVar10 < 2) || (iVar32 < (int)(uVar10 + uVar17))) break;
    if (pbVar24[1] == 4) {
      if (8 < uVar10) {
        uVar16 = (uint)pbVar24[2];
        bVar4 = pbVar24[3] == (&DAT_3fcd00e6)[uVar16];
      }
    }
    else if (((pbVar24[1] == 5) && (6 < uVar10)) && (bVar4)) {
      bVar18 = pbVar24[2];
      if (((bVar18 & 0xf) != 0) && ((pbVar24[3] & 2) != 0)) {
        uVar10 = 1U << 0x20 - (0x20 - ((uint)(bVar18 >> 7) << 4 | bVar18 & 0xf));
        uVar13 = uVar13 | uVar10;
        frame.auStack_44[0x1f - LZCOUNT(-uVar10 & uVar10)] = (char)uVar16;
      }
    }
  }
  uVar33 = uVar33 & 0xffffcfff;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
  uVar33 = uVar33 & 0xffffcfff;
  fw_sub_4203b4dc(&frame.uStack_84,&frame.uStack_74);
  uVar33 = uVar33 & 0xffffcfff;
  pvVar9 = memcpy(&DAT_3fcd0040,&DAT_3fcc86e0,0xa0);
  uVar33 = uVar33 & 0xffffcfff;
  fw_sub_42039e3c(pvVar9,frame.local_b0,frame.auStack_220,frame.auStack_a4);
  uVar33 = uVar33 & 0xffffcfff;
  memcpy(&DAT_3fcd0cba,frame.local_b0,6);
  uVar33 = uVar33 & 0xffffcfff;
  memcpy(&DAT_3fcd0cae,frame.auStack_220,0xc);
  uVar33 = uVar33 & 0xffffcfff;
  memcpy(&DAT_3fcb84b4,frame.local_94,0x10);
  iVar32 = DAT_3fcb84b0;
  DAT_3fcd0ce4 = iVar14;
  if (-1 < DAT_3fcb84b0) {
    uVar33 = uVar33 & 0xffffcfff;
    fw_sub_4203b4dc(frame.local_64,frame.local_54);
    puVar30 = &DAT_3fcd1c7c;
    puVar28 = &frame.uStack_84;
    pbVar24 = frame.local_54;
    puVar19 = &frame.uStack_74;
    uVar16 = 1;
    iVar14 = 0xe;
    isync();
    do {
      iVar11 = 1;
      if ((char)puVar28[1] < '\0') {
        iVar11 = ((int)(char)puVar19[1] >> 0x1f) + 1;
      }
      bVar18 = frame.local_64[uVar16];
      if (((-1 < (char)bVar18) || ((pbVar24[1] & 0x80) == 0)) &&
         ((iVar11 != 0 && ((bVar2 = puVar19[1], puVar28[1] != bVar18 || (pbVar24[1] != bVar2)))))) {
        uVar17 = (int)(uint)DAT_3fcd1c8c >> (uVar16 & 0x1f) & 1;
        if ((uVar17 == 1) || (((bVar2 ^ 0xff) & 0x80) == 0)) {
          puVar30[1] = 0xff;
          uVar15 = 0xff;
          if (uVar17 == 0) goto LAB_4203f93c;
        }
        else {
          if ((*(char *)(&DAT_3fcd1ccc + (char)bVar2 * 0x210) == '\0') ||
             ((&DAT_3fcd1cd2)[(char)bVar2 * 0x420] != '\0')) {
            puVar30[1] = 0xff;
          }
          else {
            puVar30[1] = bVar2;
          }
LAB_4203f93c:
          uVar15 = puVar28[1];
        }
        (&DAT_3fcd08f8)[uVar16] = uVar15;
        (&DAT_3fcd08e8)[uVar16] = (char)iVar32;
        DAT_3fcd1c8c = DAT_3fcd1c8c | (ushort)(1U << 0x20 - (0x20 - (uVar16 & 0x1f)));
      }
      uVar16 = uVar16 + 1;
      puVar28 = puVar28 + 1;
      pbVar24 = pbVar24 + 1;
      puVar19 = puVar19 + 1;
      puVar30 = puVar30 + 1;
      if (iVar14 == 0 || (bool)((byte)(uVar33 >> 4) & 1)) break;
      iVar14 = iVar14 + -1;
    } while( true );
  }
  DAT_3fcd0230 = uVar13;
  memcpy(&DAT_3fcd0210,frame.auStack_44,0x20);
  fw_xPortEnterCriticalTimeout(&DAT_3fcb84a8,0xffffffff);
  fw_sub_403786d8();
  fw_sub_403787bc__gh_args0();
  fw_vPortExitCritical(&DAT_3fcb84a8);
  fw_vPortExitCritical(&DAT_3fcb8490);
  uVar33 = 0;
  frame.puStack_274 = &DAT_3fcd1af4;
  do {
    puVar30 = PTR_DAT_3fcb84d4;
    if (((uint)DAT_3fcb84d0 <= (uVar33 & 0xff)) || (uVar33 == 4)) {
      DAT_3fccff38 = fw_sub_4203b564();
      __src = &frame.local_208;
      memcpy(&DAT_3fcd0ba4,__src,0xc);
      memcpy(&DAT_3fcd0bb0,frame.local_b0 + 6,6);
      DAT_3fcd0ba0 = frame.iStack_284;
      puVar26 = frame.local_150;
      for (iVar32 = 0; frame.iStack_284 != iVar32; iVar32 = iVar32 + 1) {
        frame.local_54[iVar32] = (frame.local_b0 + 6)[iVar32];
        frame.local_1fc[iVar32] = 0;
        *puVar26 = *(undefined2 *)__src;
        __src = (undefined4 *)((int)__src + 2);
        puVar26 = puVar26 + 1;
      }
      pbVar24 = &DAT_3fcd0040;
      iVar32 = 0;
      while (((iVar32 < DAT_3fcd00b8 && (iVar32 != 0xc)) && (frame.iStack_284 != 0xc))) {
        if (-1 < (char)*pbVar24) {
          frame.local_54[frame.iStack_284] = *pbVar24;
          frame.local_1fc[frame.iStack_284] = pbVar24[1] == 2;
          frame.local_150[frame.iStack_284] = *(undefined2 *)(pbVar24 + 2);
          frame.iStack_284 = frame.iStack_284 + 1;
        }
        iVar32 = iVar32 + 1;
        pbVar24 = pbVar24 + 10;
      }
      fw_sub_4203be50(frame.local_54,frame.local_150,frame.local_1fc,frame.iStack_284);
      memw();
      memw();
      if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return;
    }
    if ((uint)DAT_3fcd1aea != (uVar33 & 0xff)) {
      uVar3 = *frame.puStack_274;
      uVar13 = (uint)(ushort)(&DAT_3fcd1aec)[uVar33 & 0xffff];
      if ((uint)DAT_3fcd1afe < uVar13 + uVar3) {
        DAT_3fcd01eb = 1;
      }
      else {
        bVar8 = false;
        bVar4 = false;
        frame.uStack_d8 = 0;
        frame.uStack_bc = 0;
        frame.uStack_b8 = 0;
        frame.uStack_b4 = 0;
        frame.cStack_b2 = '\0';
        bVar7 = false;
        bVar5 = false;
        iVar32 = 0;
        iVar14 = 0;
        for (frame.uStack_280 = 0; frame.uStack_280 + 1 < uVar13; frame.uStack_280 = uVar16 + frame.uStack_280 & 0xffff) {
          pbVar24 = puVar30 + frame.uStack_280 + uVar3;
          uVar16 = (uint)*pbVar24;
          if ((uVar16 < 2) || (uVar13 < uVar16 + frame.uStack_280)) break;
          bVar18 = pbVar24[1];
          bVar1 = bVar18 == 4 && 8 < uVar16;
          if (bVar18 == 4 && 8 < uVar16) {
            bVar4 = pbVar24[3] == 0;
            bVar8 = false;
            bVar7 = false;
            if (pbVar24[5] == 3) {
              for (iVar11 = 0; iVar11 != iVar14; iVar11 = iVar11 + 1) {
                bVar8 = (bool)(bVar8 | frame.local_64[iVar11] == pbVar24[2]);
              }
              if (bVar8) {
                bVar7 = bVar8;
                bVar8 = false;
              }
              else {
                bVar7 = bVar1;
                if (iVar14 == 7) {
                  bVar5 = bVar1;
                }
                else {
                  frame.local_64[iVar14] = pbVar24[2];
                  iVar14 = iVar14 + 1;
                }
              }
            }
          }
          else if ((bVar18 == 5) && (6 < uVar16)) {
            uVar22 = *(ushort *)(pbVar24 + 4);
            bVar18 = pbVar24[2];
            bVar2 = pbVar24[3];
            if (bVar7) {
              iVar11 = fw_sub_4204db58(bVar18,bVar2);
              if (iVar11 == 1) {
                if (bVar8) {
                  fw_sub_4203cfc0(frame.local_150,bVar18,bVar2,uVar22 & 0x7ff);
                }
                bVar8 = bVar7;
              }
              else {
                bVar21 = 0;
                if (iVar11 == 2) {
                  if (bVar4) {
                    for (iVar11 = 0; iVar11 != iVar32; iVar11 = iVar11 + 1) {
                      bVar21 = bVar21 | frame.local_54[iVar11] == bVar18;
                    }
                    if ((bool)(bVar21 | iVar32 == 7)) {
                      bVar5 = true;
                      bVar7 = true;
                      bVar4 = true;
                    }
                    else {
                      frame.local_54[iVar32] = bVar18;
                      iVar32 = iVar32 + 1;
                      bVar7 = true;
                    }
                  }
                }
                else if (iVar11 != 0) goto LAB_4204023d;
              }
            }
            else {
LAB_4204023d:
              fw_sub_4203cfc0(frame.local_150,bVar18,bVar2,uVar22 & 0x7ff);
            }
          }
        }
        if (((bVar5 || 6 < iVar14) || (6 < iVar32)) || (frame.cStack_b2 != '\0')) {
          DAT_3fccff3a = 1;
        }
        GH_SLICE1(DAT_3fcd00d8,1) = GH_SLICE1(DAT_3fcd00d8,1) | GH_SLICE1(frame.uStack_b8,1);
        for (iVar32 = 0; iVar14 != iVar32; iVar32 = iVar32 + 1) {
          iVar11 = fw_sub_4203eb44(uVar33,frame.local_64[iVar32],&frame.pvStack_224,&frame.uStack_226);
          if (iVar11 == 0) {
            DAT_3fcd01e6 = 1;
          }
        }
      }
    }
    uVar33 = uVar33 + 1;
    frame.puStack_274 = frame.puStack_274 + 1;
  } while( true );
}

/* Native entry 0x4204032c. 0 conflicting call view(s).
 * SHA-256 16cd899dc8bb67f62013a5997fe8cf9e39a8dac5fc82e56a496a4ebc892596de */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204032c FUN_4204032c */

void fw_sub_4204032c(void)
{
  fw_sub_4203f530();
  fw_sub_4203a250();
  DAT_3fcd00b8 = 0;
  DAT_3fcd00d4 = 0;
  DAT_3fcd00d8 = 0;
  DAT_3fcd00dc = 0;
  DAT_3fcd00de = 0;
  DAT_3fcd01ea = 0;
  DAT_3fccff3b = 0;
  DAT_3fccff38 = 0;
  memset(&DAT_3fccff3c,0,3);
  return;
}

/* Native entry 0x42040370. 0 conflicting call view(s).
 * SHA-256 54e6c4d589731bf465f18dab079c8465b71e86637b56c193caf16d581c76fc78 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42040370 FUN_42040370 */

void fw_sub_42040370(void)
{
  bool bVar1;

  bVar1 = true;
  if ((DAT_3fcca9c0 == '\0') && (DAT_3fccc5e8 == 0 && DAT_3fccc5ec == 0)) {
    bVar1 = false;
  }
  memw();
  DAT_3fccac69 = 0;
  DAT_3fccac68 = 0;
  DAT_3fccac58 = 0;
  DAT_3fcc90a0 = 0;
  DAT_3fccac54 = 0;
  memset(&DAT_3fcca9dd,0,0x14);
  DAT_3fcca9dc = 0;
  DAT_3fcca9db = 0;
  DAT_3fcca9da = 0;
  DAT_3fcca9d8 = 0;
  DAT_3fcca9d6 = 0;
  DAT_3fcca9d5 = 0;
  DAT_3fcca9d4 = 0;
  fw_invoke_4200f7fc(&DAT_3fcca840);
  memset(&DAT_3fcca6a8,0,0x184);
  DAT_3fcca6a4 = 0;
  DAT_3fcca62c = 0;
  memset(&DAT_3fcca684,0,0x20);
  memset(&DAT_3fcca674,0,0x10);
  fw_sub_42010620(&DAT_3fccc478);
  if (bVar1) {
    fw_sub_4203e734();
  }
  fw_clip_ring_clear(&DAT_3fccac6c);
  DAT_3fccaa24 = DAT_3fccaa20;
  DAT_3fccaa28 = 0;
  DAT_3fccaa38 = 0;
  DAT_3fcca83c = 0;
  fw_sub_4203b76c();
  return;
}

/* Native entry 0x42040458. 0 conflicting call view(s).
 * SHA-256 15e124ebd371bd3614876bdc279907def67f8c8b678d205a6f427e8af18bdf5d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42040458 FUN_42040458 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_sub_42040458(char *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_32[6];
      undefined1 auStack_32[2];
      byte bStack_30;
      byte pad_1_acStack_2c[3];
      char acStack_2c[8];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  int iVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  char *pcVar7;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if ((*param_1 == '\0') && (iVar2 = fw_sub_420131c0(frame.auStack_32), iVar2 != 0)) {
    if (param_1[0x44] != '\0') goto LAB_42040473;
    pcVar7 = param_1 + 0x12;
    for (bVar3 = 0; (bVar3 < (byte)param_1[0x10] && (bVar3 != 8)); bVar3 = bVar3 + 1) {
      cVar1 = *pcVar7;
      if ((cVar1 == '\f') || (cVar1 == '\x0f' || cVar1 == '\f')) goto LAB_42040473;
      pcVar7 = pcVar7 + 6;
    }
    iVar6 = *(int *)(param_1 + 0x54);
    bVar3 = 0;
    if (iVar6 != 0) {
      while ((bVar3 < (byte)param_1[0x45] &&
             (iVar6 = fw_sub_4203bf60(iVar6,*(int *)(param_1 + 0x54) +
                                         (uint)*(ushort *)(param_1 + 0x5e),frame.acStack_2c), iVar6 != 0))
            ) {
        if (frame.acStack_2c[0] == '\x10') goto LAB_42040473;
        bVar3 = bVar3 + 1;
      }
    }
    if ((DAT_3fccff39 != '\0') && (pbVar4 = *(byte **)(param_1 + 0x48), pbVar4 != (byte *)0x0)) {
      bVar3 = 0;
      pbVar5 = pbVar4;
      while ((bVar3 < (byte)param_1[0x42] &&
             (3 < (int)(pbVar4 + ((uint)*(ushort *)(param_1 + 0x58) - (int)pbVar5))))) {
        if ((int)(pbVar4 + ((uint)*(ushort *)(param_1 + 0x58) - (int)(pbVar5 + 4))) <
            (int)(uint)*(ushort *)(pbVar5 + 2)) break;
        if ((pbVar5[1] == 1) && (frame.bStack_30 == (*pbVar5 & 0xf | 0x80))) goto LAB_42040473;
        bVar3 = bVar3 + 1;
        pbVar5 = pbVar5 + 4 + *(ushort *)(pbVar5 + 2);
      }
    }
  }
  iVar2 = 0;
LAB_42040473:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x42040570. 1 conflicting call view(s).
 * SHA-256 ad4b3808a1895f73aac1d80d65ccb366c6030623ea2672d66cfc5464735770eb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42040570 FUN_42040570 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42040570(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_26[2];
      ushort uStack_26;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined1 *puVar1;
  int iVar2;
  byte bVar3;
  undefined8 uVar4;

  puVar1 = DAT_3fccaa14;
  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar4 = CONCAT44(DAT_3fccaa04,DAT_3fccaa00);
  if ((DAT_3fccaa09 == '\0') && (uVar4 = CONCAT44(DAT_3fccaa04,DAT_3fccaa00), DAT_3fccaa28 != 0)) {
    if (DAT_3fccff39 == '\0') {
      DAT_3fccaa24 = DAT_3fccaa20;
      DAT_3fccac4c = DAT_3fccac4c + DAT_3fccaa28;
      DAT_3fccaa28 = 0;
      uVar4 = CONCAT44(DAT_3fccaa04,DAT_3fccaa00);
    }
    else {
      memw();
      memw();
      uVar4 = CONCAT44(DAT_3fccaa04,DAT_3fccaa00);
      if (DAT_3fcd0294 <= DAT_3fcd0290) {
        fw_sub_4203e404(DAT_3fccaa24,&frame.uStack_26,2);
        if ((frame.uStack_26 < 0x1ff) &&
           (fw_sub_4203e404__gh_args3_r32(DAT_3fccaa24 + 2,puVar1 + 2,frame.uStack_26), puVar1 = DAT_3fccaa14,
           bVar3 = DAT_3fcb7650, 8 < frame.uStack_26)) {
          *DAT_3fccaa14__ptr = DAT_3fccaa14__ptr[2];
          puVar1[1] = 0xa0;
          puVar1[2] = 0xf;
          bVar3 = bVar3 + 1 | 0x80;
          iVar2 = fw_link_send_now(0x31,bVar3,puVar1,frame.uStack_26 + 2);
          uVar4 = CONCAT44(DAT_3fccaa04,DAT_3fccaa00);
          if (iVar2 != 0) {
            if (DAT_3fccaa28 != 0) {
              fw_sub_4203e43c();
            }
            DAT_3fcca9f9 = *DAT_3fccaa14__ptr;
            DAT_3fcb7650 = bVar3;
            memcpy(&DAT_3fcca9f1,DAT_3fccaa14 + 3,8);
            DAT_3fccaa0c = 0;
            DAT_3fccaa0a = 0;
            uVar4 = fw_esp_timer_get_time();
            DAT_3fccaa09 = '\x01';
          }
        }
        else {
          uVar4 = CONCAT44(DAT_3fccaa04,DAT_3fccaa00);
          if (DAT_3fccaa28 != 0) {
            fw_sub_4203e43c();
            uVar4 = CONCAT44(DAT_3fccaa04,DAT_3fccaa00);
          }
        }
      }
    }
  }
  DAT_3fccaa04 = (undefined4)((ulonglong)uVar4 >> 0x20);
  DAT_3fccaa00 = (undefined4)uVar4;
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42040690. 0 conflicting call view(s).
 * SHA-256 0b07026c7b155787030f9549af893e4e511bbcdabd9cee04f9e3866bd35284d5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42040690 FUN_42040690 */

void fw_sub_42040690(void)
{
  int iVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0;
  fw_xPortInIsrContext();
  uVar3 = uVar3 & 0xffffcfff;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb7640,0xffffffff);
  uVar3 = uVar3 & 0xffffcfff;
  memset(&DAT_3fcc9cd0,0,0x108);
  iVar1 = 0;
  iVar2 = 0x1f;
  while( true ) {
    memw();
    (&DAT_3fcc9a7c)[iVar1] = 0;
    iVar1 = iVar1 + 1;
    if (iVar2 == 0 || (bool)((byte)(uVar3 >> 4) & 1)) break;
    iVar2 = iVar2 + -1;
  }
  memw();
  DAT_3fcc9a64 = DAT_3fcc9a64 + 1;
  memw();
  fw_sub_4203b23c();
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb7640);
  if (DAT_3fcc9a74 != '\0') {
    fw_sub_4203d904();
  }
  fw_sub_42012370(0);
  return;
}

/* Native entry 0x42040700. 0 conflicting call view(s).
 * SHA-256 5a6a0ee29041f0f28b0003fb82faf82f59778d209a1036f699e0227fe2791cdd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42040700 FUN_42040700 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined8 fw_sub_42040700(void)
{
  undefined8 uVar1;

  if ((DAT_3fcb766c == '\0') && (memw(), DAT_3fccacd8 == 0)) {
    return 900;
  }
  memw();
  uVar1 = fw_sub_4037b38c(DAT_3fccacd8);
  return uVar1;
}

/* Native entry 0x4204072c. 0 conflicting call view(s).
 * SHA-256 e075da390e9190097f77a607a7c3063241b8fde1a1a8085aac607eb6d697061b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204072c FUN_4204072c */

/* WARNING: Removing unreachable block (ram,0x42040775) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4204072c(uint param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x88. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_84[4];
      undefined1 auStack_84[96];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = fw_sub_4203c85c();
  if (iVar1 == 0) {
    uVar2 = 0;
    if ((DAT_3fccac58 != 0) || (iVar1 = fw_get_42012ca0(), iVar1 == 0)) goto LAB_4204079c;
    iVar1 = param_2 - DAT_3fccac64;
    if (param_1 < DAT_3fccac60) {
      iVar1 = iVar1 + -1;
    }
    iVar3 = param_1 - DAT_3fccac60;
    lVar4 = fw_sub_42040700();
    if (((CONCAT44(iVar1,iVar3) < lVar4) ||
        (iVar1 = fw_sub_4200f744(&DAT_3fccac6c,frame.auStack_84), iVar1 < 1)) ||
       (iVar1 = fw_sub_42040458(frame.auStack_84), iVar1 == 0)) goto LAB_4204079c;
    fw_sub_420126c0(param_1,param_2);
    DAT_3fcc90a1 = 1;
  }
  uVar2 = 1;
LAB_4204079c:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x420407b4. 0 conflicting call view(s).
 * SHA-256 269c14e64eb1c5a59c8c7ca31c0298e69551de1084a1c376a9da926f760f2799 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420407b4 FUN_420407b4 */

uint fw_sub_420407b4(
    int param_1, uint param_2, undefined1 param_3, undefined4 param_4,
    short *param_5)
{
  short sVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined1 *puVar5;

  sVar1 = *param_5;
  uVar4 = (undefined1)((uint)param_4 >> 8);
  if ((((param_5[1] == sVar1) && (sVar1 != 100)) && (param_5[2] == 100)) && (param_5[3] == 100)) {
    if (*(byte *)(param_1 + 1) < 0x55) {
      *(undefined1 *)(param_1 + param_2) = param_3;
      puVar5 = (undefined1 *)(param_1 + param_2 + 1);
      *puVar5 = (char)param_4;
      puVar5[1] = uVar4;
      ((undefined1 *)(param_1 + param_2))[3] = 0;
      puVar5 = (undefined1 *)(param_1 + param_2 + 4);
      *puVar5 = (char)sVar1;
      puVar5[1] = (char)((ushort)sVar1 >> 8);
      *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
      param_2 = param_2 + 6 & 0xffff;
    }
  }
  else {
    uVar3 = 0;
    do {
      sVar1 = param_5[uVar3 & 0xffff];
      if ((sVar1 != 100) && (*(byte *)(param_1 + 1) < 0x55)) {
        uVar2 = fw_leaf_4204da3c_map_kind(uVar3);
        *(undefined1 *)(param_1 + param_2) = param_3;
        puVar5 = (undefined1 *)(param_1 + param_2 + 1);
        *puVar5 = (char)param_4;
        puVar5[1] = uVar4;
        ((undefined1 *)(param_1 + param_2))[3] = uVar2;
        puVar5 = (undefined1 *)(param_1 + param_2 + 4);
        *puVar5 = (char)sVar1;
        puVar5[1] = (char)((ushort)sVar1 >> 8);
        *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
        param_2 = param_2 + 6 & 0xffff;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 4);
  }
  return param_2;
}

/* Native entry 0x42040884. 1 conflicting call view(s).
 * SHA-256 0d935106d75d6a880985edac22d8edc26c84d8aed1131a2ff6eaa8bb90e21876 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42040884 FUN_42040884 */

undefined8 fw_sub_42040884(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 uVar1;
  int aiStack_24 [9];

  memw();
  memw();
  aiStack_24[0] = DAT_3fcc68c8;
  uVar1 = fw_sub_420407b4__gh_args4(param_1,param_2,param_3,param_4);
  memw();
  memw();
  if (aiStack_24[0] != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return CONCAT44(aiStack_24,uVar1);
}

/* Native entry 0x420408e0. 0 conflicting call view(s).
 * SHA-256 c1e50588562ce218d46d6f1ac7c63480e935a60b06aa45a38546828153e424d7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420408e0 FUN_420408e0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_420408e0(int param_1, int param_2, int param_3)
{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;

  uVar3 = param_1 - 1U & 0xffff;
  puVar2 = &DAT_3fcb7670 + param_1 * 0x11c;
  uVar5 = (&DAT_3fcb7670)[param_1 * 0x11c];
  (&DAT_3fcb7670)[param_1 * 0x11c] = &DAT_3fccf808 + param_2 * 0x130;
  fw_sub_42036cf4(puVar2,param_1 == 2,&DAT_3fcc9eb8 + uVar3 * 0x9c + param_2 * 0x1a);
  iVar1 = param_2 * 0x68 + (param_1 - 1U) * 0x270;
  fw_sub_42036ddc(puVar2,&DAT_3fcc9e70 + param_2 * 0x68 + uVar3 * 0x270,
               *(undefined2 *)(&DAT_3fcc9eb0 + iVar1),param_3);
  fw_sub_42036cf4(puVar2,param_1 == 2,&DAT_3fcc9eb8 + uVar3 * 0x9c + param_2 * 0x1a);
  uVar3 = 0x811c9dc5;
  (&DAT_3fcb7670)[param_1 * 0x11c] = uVar5;
  for (uVar4 = 0; (uVar4 & 0xffff) < (uint)*(ushort *)(&DAT_3fcc9eb0 + iVar1); uVar4 = uVar4 + 1) {
    uVar3 = (*(byte *)(param_3 + uVar4) ^ uVar3) * 0x1000193;
  }
  return uVar3;
}

/* Native entry 0x4204099c. 1 conflicting call view(s).
 * SHA-256 d86959dd612a12576af3ce2d356e3dedd9f5af36ccae6bb28b9a4443ea7968e7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204099c FUN_4204099c */

void fw_device_configure_control_relay(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x70. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_6a[6];
      undefined1 auStack_6a[70];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  int iVar11;
  undefined1 *puVar12;
  ushort uVar13;
  code *pcVar14;

  pcVar6 = &DAT_3fcd0bb8;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  for (iVar11 = 0; (iVar11 < DAT_3fcd0ce4 && (iVar11 != 6)); iVar11 = iVar11 + 1) {
    if ((&DAT_3fcd0cba)[iVar11] != '\0') {
      *pcVar6 = (&DAT_3fcd0cba)[iVar11];
      *(code **)(pcVar6 + 4) = fw_sub_403a168c;
      fw_usbd_add_endpoint(0,pcVar6);
    }
    pcVar6 = pcVar6 + 8;
  }
  puVar7 = &DAT_3fcd0b6c;
  for (iVar11 = 0; (iVar11 < DAT_3fcd0ba0 && (iVar11 != 6)); iVar11 = iVar11 + 1) {
    *puVar7 = (&DAT_3fcd0bb0)[iVar11];
    *(code **)(puVar7 + 4) = fw_sub_42043a94;
    fw_usbd_add_endpoint(0,puVar7);
    puVar7 = puVar7 + 8;
  }
  pcVar6 = &DAT_3fccff40;
  puVar7 = &DAT_3fcd0040;
  for (uVar8 = 0; ((int)uVar8 < DAT_3fcd00b8 && (uVar8 != 0xc)); uVar8 = uVar8 + 1) {
    cVar1 = (&DAT_3fcd0040)[(uVar8 & 0xffff) * 10];
    pcVar14 = fw_sub_42043a34;
    *pcVar6 = cVar1;
    if (cVar1 < '\0') {
      pcVar14 = fw_sub_403a168c;
    }
    *(code **)(pcVar6 + 4) = pcVar14;
    fw_usbd_add_endpoint(0,pcVar6);
    pcVar6 = pcVar6 + 8;
  }
  DAT_3fcc8c5a = (ushort)DAT_3fcd1964;
  if (DAT_3fcd1964 < 0x41) {
    if (DAT_3fcd1964 == 0) {
      DAT_3fcc8c5a = 8;
    }
  }
  else {
    DAT_3fcc8c5a = 0x40;
  }
  puVar9 = &DAT_3fcc8cf0;
  uVar8 = 1;
  do {
    if ((&PTR_DAT_3fcb7598)[uVar8 & 0xffff] != (undefined *)0x0) {
      iVar11 = 0;
      puVar12 = puVar7;
      while (iVar11 < DAT_3fcd00d4) {
        pbVar10 = puVar12 + 0x7c;
        puVar12 = puVar12 + 1;
        if ((uint)*pbVar10 == (uVar8 & 0xff)) {
          if (((1U << ((byte)(iVar11 + 1) & 0x1f) & 0xffffff7e) != 0) && (param_1 != 0)) {
            uVar13 = (&DAT_3fcd00c2)[iVar11];
            if (uVar13 < 0x41) {
              if (uVar13 == 0) {
                uVar13 = 8;
              }
            }
            else {
              uVar13 = 0x40;
            }
            if (((*(ushort *)(puVar9 + 2) == uVar13) &&
                (iVar3 = fw_leaf_40388164_bit_in_set(param_1,puVar9[4]), iVar3 == 0)) &&
               (iVar11 = fw_leaf_40388164_bit_in_set(param_1,(&DAT_3fcd00ce)[iVar11]), iVar11 == 0))
            goto LAB_42040b27;
          }
          break;
        }
        iVar11 = iVar11 + 1;
      }
      fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
      iVar11 = fw_sub_40378ca0(puVar9,frame.auStack_6a,1);
      fw_vPortExitCritical(&DAT_3fcb7590);
      if (iVar11 != 0) {
        fw_device_queue_slot_event(frame.auStack_6a,0);
      }
    }
LAB_42040b27:
    uVar8 = uVar8 + 1;
    puVar9 = puVar9 + 0x98;
  } while (uVar8 != 7);
  pbVar10 = &DAT_3fcc99e8;
  iVar11 = 0;
  puVar9 = puVar7;
  do {
    if ((DAT_3fcd00d4 <= iVar11) || (iVar11 == 6)) {
      memw();
      memw();
      if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return;
    }
    bVar2 = puVar9[0x7c];
    uVar8 = (uint)bVar2;
    if (uVar8 < 7) {
      if ((&PTR_DAT_3fcb7598)[uVar8] == (undefined *)0x0) {
        puVar4 = (undefined *)fw_heap_caps_malloc(0x42c,0x804);
        (&PTR_DAT_3fcb7598)[uVar8] = puVar4;
        if (puVar4 == (undefined *)0x0) {
          uVar5 = fw_esp_log_timestamp();
          fw_esp_log(1,"usbdev",
                       "E (%lu) %s:   control ep %u: no memory for its relay; it answers nothing\n",
                       uVar5,"usbdev",uVar8);
          goto LAB_42040ba5;
        }
      }
      fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
      uVar13 = *(ushort *)(puVar7 + 0x82);
      if (uVar13 < 0x41) {
        if (uVar13 == 0) {
          uVar13 = 8;
        }
      }
      else {
        uVar13 = 0x40;
      }
      (&DAT_3fcc8c5a)[uVar8 * 0x4c] = uVar13;
      (&DAT_3fcc8c5c)[uVar8 * 0x98] = puVar9[0x8e];
      fw_vPortExitCritical(&DAT_3fcb7590);
      *pbVar10 = bVar2;
      *(code **)(pbVar10 + 4) = fw_sub_4037a7b0;
      fw_usbd_add_endpoint(0,pbVar10);
      *(code **)(pbVar10 + 0xc) = fw_sub_4037a644;
      pbVar10[8] = bVar2 | 0x80;
      fw_usbd_add_endpoint(0,pbVar10 + 8);
      uVar5 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(3,"usbdev","I (%lu) %s:   control ep %u mps %u\n",uVar5,"usbdev",puVar9[0x7c],
                   *(undefined2 *)(puVar7 + 0x82));
    }
LAB_42040ba5:
    iVar11 = iVar11 + 1;
    puVar9 = puVar9 + 1;
    pbVar10 = pbVar10 + 0x10;
    puVar7 = puVar7 + 2;
  } while( true );
}

/* Native entry 0x42040c38. 1 conflicting call view(s).
 * SHA-256 01c5a8e122424bc176ff4f34068fdd5b518a7e315a324f13c1ee34c9fce2dbde */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42040c38 FUN_42040c38 */

void fw_sub_42040c38(int param_1)
{
  bool bVar1;
  ushort uVar2;
  ushort uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  byte bVar8;
  uint uVar9;
  sbyte sVar10;
  uint uVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  undefined8 uVar14;

  if (DAT_3fccac68 == '\x03') {
    return;
  }
  iVar5 = fw_clip_ring_retained_bytes(&DAT_3fccac6c);
  if (iVar5 == 0) {
    return;
  }
  if ((DAT_3fccac68 == '\x02') && (param_1 == 0)) {
    fw_sub_4203d804();
    return;
  }
  memw();
  if ((DAT_3fccac69 == '\x01') && (param_1 == 0)) {
    return;
  }
  if (DAT_3fccac68 != '\0') {
    fw_sub_4203e638();
    DAT_3fccaa24 = DAT_3fccaa20;
    DAT_3fccaa28 = 0;
  }
  fw_clip_ring_rewind(&DAT_3fccac6c);
  DAT_3fccac58 = 0;
  DAT_3fcc90a0 = 0;
  DAT_3fcc90a1 = 0;
  memw();
  DAT_3fccac69 = 1;
  DAT_3fccac68 = 1;
  uVar14 = fw_esp_timer_get_time();
  DAT_3fccac64 = (undefined4)((ulonglong)uVar14 >> 0x20);
  DAT_3fccac60 = (undefined4)uVar14;
  fw_sub_420126c0__gh_args0();
  uVar3 = DAT_3fcca9d8;
  if (DAT_3fcca9da != '\0') {
    return;
  }
  if (DAT_3fcca9d8 == 0) {
    return;
  }
  fw_sub_4203c880();
  fw_status_signal_change();
  memset(&DAT_3fcca9dd,0,0x14);
  if ((DAT_3fcb766c != '\0') && ((uVar3 & 7) != 0)) {
    uVar6 = 0;
    if ((DAT_3fcb7670 != 0) && (uVar6 = (uint)*(byte *)(DAT_3fcb7670 + 0xca), 0xf < uVar6)) {
      uVar6 = 0x10;
    }
    pbVar12 = &DAT_3fcca9dd;
    uVar9 = 0;
    do {
      if (uVar9 < 2) {
        uVar2 = uVar3 & 1;
joined_r0x42040df9:
        if (uVar2 != 0) {
          uVar11 = 0;
          do {
            if (((uVar9 < 4) || (1 < (uVar11 - 2 & 0xff))) &&
               (iVar5 = fw_leaf_42037638_get_weight(&DAT_3fcb7670,uVar9,uVar11), iVar5 == 100)) {
              fw_sub_42037674(&DAT_3fcb7670,uVar9,uVar11,0);
              puVar13 = &DAT_3fccdca8;
              for (iVar5 = 0; (iVar5 < DAT_3fccdc9c && (iVar5 != 6)); iVar5 = iVar5 + 1) {
                fw_sub_42037674(puVar13,uVar9,uVar11,0);
                puVar13 = puVar13 + 0x104;
              }
              *pbVar12 = (byte)(1U << 0x20 - (0x20 - (uVar11 & 0x1f))) | *pbVar12;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 != 4);
        }
      }
      else {
        if ((uVar9 - 2 & 0xff) < 2) {
          uVar2 = uVar3 & 2;
          goto joined_r0x42040df9;
        }
        uVar2 = uVar3 & 4;
        if ((int)(uVar9 - 3) <= (int)uVar6) goto joined_r0x42040df9;
      }
      uVar9 = uVar9 + 1;
      pbVar12 = pbVar12 + 1;
    } while (uVar9 != 0x14);
  }
  if (((uVar3 & 8) != 0) && (DAT_3fcb7adc != '\0')) {
    bVar4 = fw_leaf_420376d0_load_byte_at_772(&DAT_3fcb7ae0);
    bVar4 = bVar4 ^ 0xff;
    bVar8 = bVar4 & 3;
    if ((bVar4 & 1) != 0) {
      fw_sub_42036a7c(&DAT_3fcb7ae0,1,1);
    }
    if ((bVar4 & 2) == 0) {
      DAT_3fcca9dc = bVar8;
      if (bVar8 == 0) goto LAB_42040cee;
    }
    else {
      fw_sub_42036a7c(&DAT_3fcb7ae0,2,1);
    }
    DAT_3fcb7e50 = 1;
    DAT_3fcca9dc = bVar8;
  }
LAB_42040cee:
  if (((uVar3 & 0x10) != 0) && (DAT_3fcb7f4c != '\0')) {
    uVar6 = fw_leaf_420376dc_load_byte_at_822(&DAT_3fcb7f50);
    uVar6 = (uVar6 ^ 0xffffffff) & 3;
    sVar10 = 0;
    do {
      if ((uVar6 & 1U << sVar10) != 0) {
        uVar7 = fw_leaf_4204da3c_map_kind(sVar10);
        fw_sub_42036c28(&DAT_3fcb7f50,uVar7,1);
      }
      bVar1 = sVar10 != 1;
      sVar10 = 1;
    } while (bVar1);
    DAT_3fcca9db = (undefined1)uVar6;
    if (uVar6 != 0) {
      DAT_3fcb82c0 = 1;
    }
  }
  fw_sub_42012a5c(uVar3);
  if ((uVar3 & 0x400) != 0) {
    fw_sub_42010994(&DAT_3fccc478);
    fw_sub_4203e4fc();
  }
  if (DAT_3fcccc60 != '\0') {
    fw_sub_4203c880();
  }
  DAT_3fcca9da = 1;
  return;
}

/* Native entry 0x42040e70. 0 conflicting call view(s).
 * SHA-256 f60d7a4ae6404d675dea7ab464c8bc215183a6ce731170105d3215a96dc931c9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42040e70 FUN_42040e70 */

char fw_sub_42040e70(uint param_1)
{
  char cVar1;
  char cVar2;
  undefined4 uVar3;

  cVar1 = DAT_3fccac69;
  memw();
  if (param_1 == 3) {
LAB_42040ed9:
    fw_sub_4203d804();
    goto LAB_42040ea8;
  }
  if (param_1 < 4) {
    if (param_1 == 1) {
LAB_42040ecb:
      fw_sub_4203e6ac(1);
      goto LAB_42040ea8;
    }
    if (param_1 == 2) {
      if (DAT_3fccac68 == '\x01') {
        memw();
        DAT_3fccac69 = '\0';
        DAT_3fccac68 = '\x02';
      }
      goto LAB_42040ea8;
    }
LAB_42040ee2:
    uVar3 = 0;
  }
  else {
    if (param_1 != 4) {
      if (param_1 != 5) goto LAB_42040ea8;
      if (DAT_3fccac68 == '\x01') goto LAB_42040ecb;
      if (DAT_3fccac68 == '\x02') goto LAB_42040ed9;
      goto LAB_42040ee2;
    }
    uVar3 = 1;
  }
  fw_sub_42040c38(uVar3);
LAB_42040ea8:
  cVar2 = '\0';
  if (cVar1 == '\0') {
    memw();
    cVar2 = DAT_3fccac69;
  }
  return cVar2;
}

/* Native entry 0x42040ee8. 0 conflicting call view(s).
 * SHA-256 ab27f19568b638e1d7ef182f8ec0af23a463197f62c4294b661fec4d8d560d42 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42040ee8 FUN_42040ee8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_sub_42040ee8(int param_1)
{
  byte bVar1;
  int iVar2;
  int iVar3;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb75f8,0xffffffff);
  iVar2 = DAT_3fcc95bc;
  memw();
  if ((*(int *)(param_1 + 0x18) != DAT_3fcc95c0) || (DAT_3fcc95b8 != DAT_3fcc95bc)) {
    memset(&DAT_3fcc95c4,0,0x59);
    DAT_3fcc95c0 = *(int *)(param_1 + 0x18);
    DAT_3fcc95b8 = iVar2;
  }
  bVar1 = *(byte *)(param_1 + 9);
  if (-1 < (char)bVar1) {
    if ((bVar1 >> 5 & 3) == 1) {
      if (1 < (byte)(*(char *)(param_1 + 10) - 10U)) goto LAB_42040f61;
    }
    else if ((0x1f < bVar1) || ((*(byte *)(param_1 + 10) & 0xfd) != 9)) goto LAB_42040f61;
    memset(&DAT_3fcc95c4,0,0x59);
  }
LAB_42040f61:
  iVar2 = -1;
  if (((*(char *)(param_1 + 0x14) != '\0') && (*(short *)(param_1 + 0x12) != 0)) &&
     (iVar3 = *(int *)(param_1 + 0x18), memw(), iVar3 == DAT_3fcd0294)) {
    iVar2 = fw_sub_40379c98(param_1 + 9);
  }
  fw_vPortExitCritical(&DAT_3fcb75f8);
  fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
  if ((iVar2 == -1) || (iVar3 = fw_sub_40378318(), iVar3 != 0)) {
    iVar2 = -1;
  }
  fw_vPortExitCritical(&DAT_3fcb7590);
  return iVar2;
}

/* Native entry 0x42040fb8. 2 conflicting call view(s).
 * SHA-256 8741c2cc4dda225ba9ed1fc798ab4e3ee28513ba75c6be08a295fa02719abe43 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42040fb8 FUN_42040fb8 */

char * fw_device_check_iso_endpoint_budget(
    int *param_1, uint param_2, uint *param_3, int param_4, byte *param_5,
    byte *param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_64[4];
      short local_64;
      short sStack_62;
      undefined1 auStack_60[4];
      undefined1 auStack_5c[36];
      byte bStack_38;
      byte pad_1_uStack_36[1];
      ushort uStack_36;
      byte pad_1_uStack_2e[6];
      ushort uStack_2e;
      ushort uStack_2c;
      byte bStack_2a;
      byte bStack_29;
      byte pad_1_cStack_26[2];
      char cStack_26;
      byte pad_1_iStack_24[1];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  bool bVar2;
  bool bVar3;
  undefined *puVar4;
  short sVar5;
  char cVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  char cVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  byte bVar16;
  short *psVar17;
  byte *pbVar18;
  uint uVar19;
  ushort *puVar20;
  void *pvVar21;
  int iVar22;
  uint uVar23;
  ushort uVar24;
  undefined2 *puVar25;
  ushort *puVar26;
  uint uVar27;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  *param_5 = 0;
  *param_6 = 0;
  pcVar7 = "bad device/config";
  if ((0x12 < *(ushort *)(param_1 + 5)) || (DAT_3fcd1afe < *(ushort *)((int)param_1 + 0x16)))
  goto LAB_42041201;
  memcpy(&DAT_3fcbd0e0,(void *)*param_1,(uint)*(ushort *)(param_1 + 5));
  DAT_3fcd1968 = *(ushort *)(param_1 + 5);
  DAT_3fcd1964 = 0;
  if (7 < DAT_3fcd1968) {
    DAT_3fcd1964 = *(undefined1 *)(*param_1 + 7);
  }
  memcpy(PTR_DAT_3fcb84d4,(void *)param_1[1],(uint)*(ushort *)((int)param_1 + 0x16));
  DAT_3fcd1afc = *(ushort *)((int)param_1 + 0x16);
  uVar13 = (uint)DAT_3fcd1afc;
  if ((((void *)param_1[2] != (void *)0x0) && (uVar23 = (uint)*(ushort *)(param_1 + 6), uVar23 != 0)
      ) && (uVar23 + uVar13 <= (uint)DAT_3fcd1afe)) {
    memcpy(PTR_DAT_3fcb84d4 + uVar13,(void *)param_1[2],uVar23);
    DAT_3fcd1afc = (short)param_1[6] + DAT_3fcd1afc;
    uVar13 = (uint)DAT_3fcd1afc;
  }
  puVar4 = PTR_DAT_3fcb84d4;
  DAT_3fcd01ea = '\0';
  uVar23 = (uint)DAT_3fcd1afe;
  DAT_3fcb84d0 = 0;
  if (uVar13 <= uVar23) {
    puVar25 = &DAT_3fcd1af4;
    puVar26 = &DAT_3fcd1aec;
    iVar22 = 0;
    bVar2 = false;
    uVar19 = 0;
    while (uVar19 + 3 < uVar13) {
      if (iVar22 == 4) {
        if (bVar2) {
          DAT_3fcb84d0 = (byte)iVar22;
        }
        goto LAB_420411e9;
      }
      pbVar18 = puVar4 + uVar19;
      if ((*pbVar18 < 9) || (pbVar18[1] != 2)) break;
      uVar24 = *(ushort *)(pbVar18 + 2);
      if ((uVar24 < 9) || (uVar27 = uVar24 + uVar19, uVar13 < uVar27)) break;
      *puVar25 = (short)uVar19;
      *puVar26 = uVar24;
      iVar22 = iVar22 + 1;
      puVar25 = puVar25 + 1;
      puVar26 = puVar26 + 1;
      bVar2 = true;
      uVar19 = uVar27 & 0xffff;
    }
    if (bVar2) {
      DAT_3fcb84d0 = (byte)iVar22;
    }
LAB_420411e9:
    if ((DAT_3fcb84d0 == 0) || (uVar19 != uVar13)) goto LAB_42041077;
    if (DAT_3fcb84d0 < 5) goto LAB_4204109e;
LAB_420411fe:
    pcVar7 = "config descriptor does not parse as a clean chain (truncated or bad bLength)";
    goto LAB_42041201;
  }
LAB_42041077:
  DAT_3fcd1aec = *(ushort *)((int)param_1 + 0x16);
  DAT_3fcb84d0 = 1;
  DAT_3fcd1af4 = 0;
  DAT_3fcd01ea = '\x01';
  DAT_3fcd1afc = DAT_3fcd1aec;
LAB_4204109e:
  puVar4 = PTR_DAT_3fcb84d4;
  puVar20 = &DAT_3fcd1af4;
  puVar26 = &DAT_3fcd1aec;
  bVar11 = 0;
  do {
    if (uVar23 < (uint)*puVar20 + (uint)*puVar26) goto LAB_420411fe;
    bVar11 = bVar11 + 1;
    puVar20 = puVar20 + 1;
    puVar26 = puVar26 + 1;
  } while (bVar11 != DAT_3fcb84d0);
  uVar13 = 0;
  if (param_2 != 0) {
    uVar23 = (uint)DAT_3fcd1afc;
    for (uVar13 = 0; uVar13 + 1 < uVar23; uVar13 = uVar13 & 0xffff) {
      if (((byte)PTR_DAT_3fcb84d4[uVar13] < 2) ||
         (uVar13 = (byte)PTR_DAT_3fcb84d4[uVar13] + uVar13, uVar23 < uVar13)) {
        uVar13 = 0xffffffff;
        goto LAB_420410eb;
      }
    }
    bVar2 = false;
    uVar13 = 0;
    for (uVar19 = 0; uVar19 + 1 < uVar23; uVar19 = uVar27 + uVar19 & 0xffff) {
      pbVar18 = puVar4 + uVar19;
      uVar27 = (uint)*pbVar18;
      if ((uVar27 < 2) || (uVar23 < uVar27 + uVar19)) break;
      bVar11 = pbVar18[1];
      if (bVar11 == 4) {
        bVar2 = false;
        if (8 < uVar27) {
          bVar2 = true;
          if ((pbVar18[5] != 3) && (bVar2 = false, pbVar18[5] == 0xff)) {
            if ((pbVar18[6] != 0x5d) || (bVar2 = true, pbVar18[7] != 1)) {
              bVar2 = puVar4[uVar19 + 2] == '\0' && (pbVar18[6] == 0x47 && pbVar18[7] == 0xd0);
            }
          }
        }
      }
      else if (bVar11 == 2) {
        bVar2 = false;
      }
      else if ((((bVar11 == 5) && (6 < uVar27)) && (bVar2)) &&
              ((iVar22 = fw_sub_4204db58(pbVar18[2],pbVar18[3]), iVar22 == 1 &&
               ((byte)puVar4[uVar19 + 6] != param_2)))) {
        puVar4[uVar19 + 6] = (byte)param_2;
        uVar13 = uVar13 + 1 & 0xffff;
      }
    }
  }
LAB_420410eb:
  *param_3 = uVar13;
  DAT_3fccacd4 = 0 < (int)uVar13;
  pvVar21 = (void *)param_1[4];
  memw();
  bVar2 = false;
  bVar11 = 0;
  if ((pvVar21 != (void *)0x0) && ((*(ushort *)(param_1 + 7) - 1 & 0xffff) < 0x100)) {
    memcpy(&DAT_3fcbadc8,pvVar21,(uint)*(ushort *)(param_1 + 7));
    bVar2 = true;
    bVar11 = 1;
  }
  if (param_4 != 0) {
    memset(frame.auStack_5c,0,0x10);
    for (uVar13 = 0; uVar13 < DAT_3fcb84d0; uVar13 = uVar13 + 1 & 0xff) {
      if (3 < (&DAT_3fcd1aec)[uVar13]) {
        memcpy(frame.auStack_5c + uVar13 * 4,PTR_DAT_3fcb84d4 + (ushort)(&DAT_3fcd1af4)[uVar13],4);
      }
    }
    fw_sub_4203efdc(0,0,0,&DAT_3fcbd0e0,DAT_3fcd1968);
    for (uVar13 = 0; uVar13 < DAT_3fcb84d0; uVar13 = uVar13 + 1 & 0xff) {
      fw_sub_4203efdc(1,uVar13,0,PTR_DAT_3fcb84d4 + (ushort)(&DAT_3fcd1af4)[uVar13],
                   (&DAT_3fcd1aec)[uVar13]);
    }
    if (bVar2) {
      fw_sub_4203efdc(4,0,0,&DAT_3fcbadc8,(short)param_1[7]);
    }
    bVar3 = true;
    uVar13 = (uint)DAT_3fcd1968;
    if ((1 < uVar13) &&
       (uVar23 = (uint)*(ushort *)(param_1 + 5), bVar3 = false,
       1 < (uVar23 < uVar13) * uVar23 + (uVar23 >= uVar13) * uVar13)) {
      iVar22 = memcmp(&DAT_3fcbd0e0,(void *)*param_1,2);
      bVar3 = iVar22 == 0;
    }
    puVar4 = PTR_DAT_3fcb84d4;
    uVar19 = (uint)DAT_3fcb84d0;
    uVar23 = 0;
    while (bVar3) {
      while( true ) {
        if (uVar19 <= (uVar23 & 0xff)) {
          if (bVar2) {
            uVar23 = (uint)*(ushort *)(param_1 + 7);
            iVar22 = memcmp(&DAT_3fcbadc8,(void *)param_1[4],
                            (uVar23 < 4) * uVar23 + (uint)(uVar23 >= 4) * 4);
            pcVar7 = "a descriptor\'s length or type field was patched";
            if (iVar22 != 0) goto LAB_42041201;
          }
          if ((uVar13 < 8) ||
             (pcVar7 = "bMaxPacketSize0 was patched", DAT_3fcbd0e7 == *(char *)(*param_1 + 7)))
          goto LAB_420413b8;
          goto LAB_42041201;
        }
        if (3 < (&DAT_3fcd1aec)[uVar23]) break;
        uVar23 = uVar23 + 1;
      }
      iVar22 = memcmp(puVar4 + (ushort)(&DAT_3fcd1af4)[uVar23],frame.auStack_5c + uVar23 * 4,4);
      bVar3 = iVar22 == 0;
      uVar23 = uVar23 + 1;
    }
    pcVar7 = "a descriptor\'s length or type field was patched";
    goto LAB_42041201;
  }
LAB_420413b8:
  uVar13 = (uint)*(byte *)((int)param_1 + 0x1e);
  uVar23 = (uint)DAT_3fcb84d0;
  if (uVar23 <= uVar13) {
    uVar13 = 0;
  }
  DAT_3fcd1aea = (byte)uVar13;
  PTR_DAT_3fcb84cc = PTR_DAT_3fcb84d4 + (ushort)(&DAT_3fcd1af4)[uVar13];
  DAT_3fcd1966 = (&DAT_3fcd1aec)[uVar13];
  uVar13 = 1;
  if (0x11 < *(ushort *)(param_1 + 5)) {
    uVar13 = (uint)DAT_3fcbd0f1;
  }
  DAT_3fccff3b = uVar23 < uVar13;
  DAT_3fcb8498 = (byte)uVar13;
  if (uVar23 < uVar13) {
    DAT_3fcbd0f1 = DAT_3fcb84d0;
  }
  memset(&DAT_3fcd00e6,0,0x100);
  bVar1 = DAT_3fcd1aea;
  pcVar7 = (char *)param_1[3];
  uVar13 = (uint)*(ushort *)((int)param_1 + 0x1a);
  memw();
  DAT_3fcd00e0 = 0;
  if ((pcVar7 != (char *)0x0 && uVar13 != 0) &&
     (DAT_3fcd1aea != 0xff && (pcVar7 != (char *)0x0 && uVar13 != 0))) {
    uVar23 = 1;
    for (cVar12 = '\0'; *pcVar7 != cVar12; cVar12 = cVar12 + '\x01') {
      if ((uVar13 < uVar23 + 3) ||
         (uVar23 = uVar23 + 3 + (uint)*(ushort *)(pcVar7 + uVar23 + 1), uVar13 < uVar23))
      goto LAB_42041455;
    }
    uVar13 = 0;
    while (uVar13 + 3 < (uint)DAT_3fcd0cfa) {
      iVar22 = fw_leaf_4204daac_read_record_length(&DAT_3fcd0cf4,uVar13);
      if (iVar22 == 0) {
        DAT_3fcd0cfa = (ushort)uVar13;
        break;
      }
      if (*(byte *)(DAT_3fcd0cf4 + uVar13) == bVar1) {
        fw_sub_4203ea80(uVar13);
      }
      else {
        uVar13 = uVar13 + iVar22 & 0xffff;
      }
    }
    iVar22 = 1;
    for (cVar6 = '\0'; cVar12 != cVar6; cVar6 = cVar6 + '\x01') {
      uVar13 = (uint)*(ushort *)(pcVar7 + iVar22 + 1);
      pvVar21 = (void *)fw_sub_4203eb78(bVar1,pcVar7[iVar22],uVar13,bVar1);
      if (((pvVar21 != (void *)0x0) &&
          (memcpy(pvVar21,pcVar7 + iVar22 + 3,uVar13), (void *)(DAT_3fcd0cf4 + 4) <= pvVar21)) &&
         (pvVar21 <= (void *)(DAT_3fcd0cf4 + (uint)DAT_3fcd0cfa))) {
        *(byte *)((int)pvVar21 + -4) = bVar1;
      }
      iVar22 = iVar22 + 3 + uVar13;
    }
  }
LAB_42041455:
  DAT_3fcd01eb = DAT_3fcd01ea;
  fw_input_state_lock();
  fw_sub_4203f588(1);
  fw_sub_4203c098();
  fw_input_state_unlock();
  pcVar7 = "config has an endpoint descriptor shorter than 7 bytes";
  if (((DAT_3fcd01ec != '\0') ||
      (pcVar7 = "config has an endpoint address with reserved bits set", DAT_3fcd01ee != '\0')) ||
     ((pcVar7 =
       "config has an endpoint wMaxPacketSize >64, or 0 on interrupt or bulk (FS/dwc2 limit)",
      DAT_3fcd01ed != '\0' ||
      (pcVar7 = "config has an unsupported OUT endpoint (duplicate/over-cap)", DAT_3fcd0b9c != '\0')
      ))) goto LAB_42041201;
  if (DAT_3fcd01eb != '\0') goto LAB_420411fe;
  pcVar7 = "non-HID interface has an unrelayable endpoint (control/duplicate/over-cap)";
  if (DAT_3fcd00de != '\0') goto LAB_42041201;
  *param_5 = DAT_3fccff39 ^ 1;
  if ((DAT_3fccff3b != '\0') && (DAT_3fccff39 == 0)) {
    pcVar7 = "device declares %u configurations but only %u were captured";
    frame.uStack_2c = (ushort)DAT_3fcb84d0;
    uVar24 = (ushort)DAT_3fcb8498;
    goto LAB_4204163e;
  }
  if ((GH_SLICE1(DAT_3fcd00d8,1) != '\0') &&
     (pcVar7 = "bulk endpoint (relayed below the native rate)", DAT_3fccff39 == 0))
  goto LAB_42041201;
  uVar24 = (ushort)DAT_3fcd01e8;
  if ((uVar24 == 0) || (DAT_3fccff39 != 0)) {
    if ((DAT_3fcd01e9 != '\0') && (DAT_3fccff39 == 0)) {
      fw_sub_4203afbc(frame.auStack_5c,PTR_DAT_3fcb84d4,DAT_3fcd1afc);
      if (frame.uStack_36 < 0x101) {
        if (8 < (uint)frame.bStack_2a + (uint)frame.bStack_29 + 2) {
          fw_snprintf(&DAT_3fcc87a4,0xc0,
                       "%u isochronous endpoints beside %u others at once: more than the host chip\'s %u channels carry"
                       ,(uint)frame.bStack_2a,(uint)frame.bStack_29,8);
          goto LAB_42041661;
        }
        if (frame.cStack_26 == '\0') {
          pcVar7 = "isochronous packets of %u bytes in, %u out: more than the host chip holds";
          uVar24 = frame.uStack_2e;
        }
        else {
          uVar24 = (ushort)frame.bStack_38;
          pcVar7 = "%u isochronous IN endpoints: the box has %u";
          frame.uStack_2c = 2;
        }
      }
      else {
        pcVar7 = "isochronous endpoints need %u words of %u";
        frame.uStack_2c = 0x100;
        uVar24 = frame.uStack_36;
      }
      goto LAB_4204163e;
    }
    if ((DAT_3fcd01e7 == '\0') || (DAT_3fccff39 != 0)) {
      if ((DAT_3fccff3a == '\0') || (DAT_3fccff39 != 0)) {
        if ((DAT_3fcd01e6 != '\0') &&
           (pcVar7 =
            "a configuration this device offers has a HID interface whose report descriptor was never captured"
           , DAT_3fccff39 == 0)) goto LAB_42041201;
        if ((DAT_3fccff3c == '\0') || (DAT_3fccff39 != 0)) {
          *param_5 = 0;
          DAT_3fccff38 = fw_sub_4203b564();
          iVar22 = DAT_3fcd0ce4;
          psVar17 = &DAT_3fcd0ccc;
          for (iVar14 = 0; (iVar14 < DAT_3fcd0ce4 && (iVar14 != 6)); iVar14 = iVar14 + 1) {
            if ((*psVar17 == 0) && ((&DAT_3fcd0cc6)[iVar14] == '\0')) {
              pcVar7 = "intf %u missing report-desc";
              uVar13 = (uint)(byte)(&DAT_3fcd0cc0)[iVar14];
              goto LAB_4204169b;
            }
            psVar17 = psVar17 + 1;
          }
          uVar24 = 0;
          if (3 < DAT_3fcd1968) {
            uVar24 = DAT_3fcbd0e2;
          }
          bVar11 = (bVar11 | -((0x200 < uVar24) + -1)) ^ 1;
          for (uVar13 = 0;
              (puVar4 = PTR_DAT_3fcb84d4, uVar23 = uVar13 & 0xff, uVar23 < DAT_3fcb84d0 &&
              (uVar13 != 4)); uVar13 = uVar13 + 1) {
            uVar19 = (uint)(ushort)(&DAT_3fcd1af4)[uVar13 & 0xffff];
            uVar27 = (uint)(&DAT_3fcd1aec)[uVar13 & 0xffff];
            if (uVar19 + uVar27 <= (uint)DAT_3fcd1afe) {
              iVar14 = -1;
              uVar15 = (uint)DAT_3fcd1aea;
              bVar1 = 0;
              for (uVar9 = 0; uVar9 + 1 < uVar27; uVar9 = uVar10 + uVar9 & 0xffff) {
                pbVar18 = puVar4 + uVar9 + uVar19;
                uVar10 = (uint)*pbVar18;
                if ((uVar10 < 2) || (uVar27 < uVar10 + uVar9)) break;
                bVar16 = pbVar18[1];
                if ((bVar16 != 4) || (uVar10 < 9)) {
                  if ((bVar16 != 0x21) || (uVar10 < 9)) {
                    if ((bVar16 == 5) &&
                       ((((6 < uVar10 && (iVar14 != -1)) && (uVar15 == uVar23)) &&
                        (((iVar8 = uVar9 + uVar19, (puVar4[iVar8 + 2] & 0x80) != 0 &&
                          ((~puVar4[iVar8 + 3] & 3) == 0)) &&
                         ((*(ushort *)(puVar4 + iVar8 + 4) & 0x7ff) <
                          (ushort)(&DAT_3fccf80a)[iVar14 * 0x98])))))) {
                      bVar16 = 4;
                      goto LAB_4204185c;
                    }
                  }
                  else {
                    iVar8 = fw_sub_4203eb44(uVar13,bVar1,frame.auStack_60,&frame.local_64);
                    sVar5 = frame.local_64;
                    if (((iVar8 != 0) && (frame.local_64 != 0)) &&
                       ((iVar8 = fw_sub_4204dbc8(pbVar18,uVar10,&frame.sStack_62), iVar8 != 0 &&
                        (frame.sStack_62 != sVar5)))) {
                      bVar16 = 2;
LAB_4204185c:
                      bVar11 = bVar11 | bVar16;
                    }
                  }
                }
                else {
                  bVar1 = pbVar18[2];
                  if (uVar15 == uVar23) {
                    for (iVar14 = 0; (iVar14 != 6 && (iVar14 < iVar22)); iVar14 = iVar14 + 1) {
                      if (bVar1 == (&DAT_3fcd0cc0)[iVar14]) goto LAB_420417eb;
                    }
                  }
                  iVar14 = -1;
                }
LAB_420417eb:
              }
            }
          }
          *param_6 = bVar11;
          if (param_4 != 0) {
            DAT_3fccff38 = 1;
          }
          pcVar7 = (char *)0x0;
          goto LAB_42041201;
        }
        frame.uStack_2c = (ushort)DAT_3fccff3e;
        uVar24 = (ushort)DAT_3fccff3d;
        pcVar7 = "interface %u carries %u endpoint descriptors, more than it declares";
      }
      else {
        pcVar7 =
        "over-capacity device (more than %d IN endpoints live at once, or more than %d HID interfaces, in any configuration it offers)"
        ;
        frame.uStack_2c = 6;
        uVar24 = 4;
      }
      goto LAB_4204163e;
    }
    pcVar7 = "report descriptor larger than the %u-byte capture cap";
    uVar13 = 0x800;
LAB_4204169b:
    fw_snprintf__gh_args4(&DAT_3fcc87a4,0xc0,pcVar7,uVar13);
  }
  else {
    pcVar7 = "endpoint %u: the box has 1 to %u";
    frame.uStack_2c = 6;
LAB_4204163e:
    fw_snprintf__gh_args5(&DAT_3fcc87a4,0xc0,pcVar7,uVar24,frame.uStack_2c);
  }
LAB_42041661:
  pcVar7 = &DAT_3fcc87a4;
LAB_42041201:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return pcVar7;
}

/* Native entry 0x420418c8. 1 conflicting call view(s).
 * SHA-256 95faa1f3ee15f413f052dd334b8e9a00db3afd5eb6222fba83ad8a851ccb7618 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420418c8 FUN_420418c8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_420418c8(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x1b8. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_1b4[4];
      uint uStack_1b4;
      byte pad_1_iStack_1ac[4];
      int iStack_1ac;
      uint uStack_1a8;
      byte pad_1_cStack_17f[37];
      char cStack_17f;
      undefined2 uStack_17e;
      undefined4 uStack_17c;
      uint uStack_178;
      uint uStack_174;
      ushort auStack_170[8];
      int iStack_160;
      int iStack_15c;
      byte pad_1_local_150[8];
      uint local_150[61];
      byte pad_1_local_5b[1];
      char local_5b[6];
      undefined1 auStack_55[49];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined8 uVar19;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar19 = fw_esp_timer_get_time();
  iVar8 = (int)((ulonglong)uVar19 >> 0x20);
  uVar4 = (uint)uVar19;
  frame.uStack_178 = 0;
  frame.uStack_174 = 0;
  iVar5 = fw_sub_40377cf0(uVar4,iVar8,0,&frame.uStack_178);
  if (iVar5 == 0) {
    iVar5 = fw_sub_403a1cc0();
    bVar2 = false;
    if (iVar5 == 0) goto LAB_42041987;
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
    if (((DAT_3fcc9570 == '\0') || (DAT_3fcc9572 < 0x10)) || (1 < DAT_3fcc9571)) {
      uVar9 = 0;
      uVar12 = 0x80000000;
    }
    else {
      uVar9 = DAT_3fcc9568 + 50000;
      uVar12 = DAT_3fcc956c;
      if (uVar9 < 50000) {
        uVar12 = DAT_3fcc956c + 1;
      }
    }
    fw_vPortExitCritical(&DAT_3fcb8490);
    if (uVar9 == 0) {
      uVar14 = uVar12;
      if ((int)uVar12 < 1) {
        uVar14 = -uVar12;
      }
      if ((uVar14 & 0x80000000) != 0) goto LAB_42041987;
    }
    iVar5 = fw_sub_40377444(uVar4,iVar8);
    if ((iVar5 == 0) || (memw(), DAT_3fcc9a61 != '\0')) goto LAB_42041987;
    frame.uStack_178 = uVar9 + 400000;
    if (frame.uStack_178 < 400000) {
      uVar12 = uVar12 + 1;
    }
    frame.uStack_174 = uVar12;
  }
  bVar2 = true;
LAB_42041987:
  cVar3 = DAT_3fcd0208;
  frame.iStack_1ac = -1;
  if (DAT_3fcb766c != '\0') {
    frame.iStack_1ac = DAT_3fcb7668;
  }
  puVar13 = frame.local_150;
  uVar12 = fw_sub_40377df0__gh_args3_r32(puVar13,frame.auStack_170,&frame.cStack_17f);
  frame.uStack_1a8 = 0;
  puVar15 = puVar13;
  for (uVar9 = 0; uVar9 != uVar12; uVar9 = uVar9 + 1 & 0xff) {
    if ((((*(byte *)((int)puVar15 + 0x23) ^ 0xff) & 0x80) != 0) &&
       ((char)*(byte *)((int)puVar15 + 0x23) == frame.iStack_1ac)) {
      frame.uStack_1a8 = puVar15[4];
    }
    puVar15 = puVar15 + 10;
  }
  puVar15 = puVar13 + uVar9 * 10;
  frame.uStack_1b4 = 0;
  uVar12 = 0;
  uVar9 = 7;
  do {
    if (puVar15 == puVar13) {
      if ((bool)((uVar12 != 0 || frame.uStack_1b4 != 0) & (bVar2 ^ 1U))) {
        frame.uStack_174 = frame.uStack_1b4;
        bVar2 = true;
        frame.uStack_178 = uVar12;
      }
      uVar12 = frame.uStack_174;
      uVar4 = frame.uStack_178;
      frame.uStack_17c = __divdi3(frame.uStack_178,frame.uStack_174,1000,0);
      frame.uStack_17e = __moddi3(uVar4,uVar12,1000,0);
      frame.local_5b[0] = bVar2 + '\x02';
      memcpy(frame.local_5b + 1,&frame.uStack_17c,4);
      memcpy(frame.local_5b + 5,&frame.uStack_17e,2);
      uVar6 = fw_link_send_now(0x3b,0,frame.local_5b,uVar9);
      memw();
      memw();
      if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return uVar6;
    }
    cVar1 = *(char *)((int)puVar13 + 0x23);
    if (cVar1 < '\0') {
      uVar14 = 1;
      do {
        uVar11 = uVar14;
        uVar14 = uVar11 * 2 & 0xffff;
      } while (uVar14 <= (puVar13[5] / 1000 & 0xff));
    }
    else {
      uVar11 = (uint)(ushort)puVar13[6];
    }
    uVar14 = puVar13[4];
    if (puVar13[4] == 0) {
      uVar14 = frame.uStack_1a8;
    }
    if (cVar1 < '\0') {
LAB_42041b47:
      uVar10 = 0;
      uVar7 = 0;
      if ((((char)puVar13[9] != '\0') && (frame.cStack_17f != '\0')) && ((ushort)puVar13[7] != 0xffff)) {
        if (uVar14 == 0) {
          uVar14 = 100;
        }
        if (1 < uVar11) {
          uVar7 = (int)(uVar11 - ((frame.auStack_170[0] + 1) - (uint)(ushort)puVar13[7] & 0x7ff) % uVar11)
                  % (int)uVar11 & 0xffff;
        }
        iVar5 = (int)((ulonglong)((longlong)(int)uVar7 * 1000000) >> 0x20) + frame.iStack_15c;
        uVar10 = uVar7 * 1000000 + frame.iStack_160;
        if (uVar10 < uVar7 * 1000000) {
          iVar5 = iVar5 + 1;
        }
        uVar10 = uVar10 + uVar14 * 1000;
        uVar7 = iVar5 + (int)((ulonglong)uVar14 * 1000 >> 0x20);
        if (uVar10 < uVar14 * 1000) {
          uVar7 = uVar7 + 1;
        }
      }
    }
    else {
      if (((uVar11 < 2) || (!bVar2)) || (*(char *)((int)puVar13 + 0x25) == '\0')) {
        if ((cVar3 == '\x01') && (*(char *)((int)puVar13 + 0x22) != '\0')) {
          uVar7 = (uint)(ushort)puVar13[8];
          if (uVar7 == 0) {
            uVar7 = 8;
          }
          uVar10 = 0;
          if (*(ushort *)((int)puVar13 + 0x1e) != 0) {
            uVar10 = (*(ushort *)((int)puVar13 + 0x1e) - 1) % uVar7 + 1;
          }
          uVar16 = *puVar13;
          uVar7 = puVar13[1];
          if (uVar16 != 0 || uVar7 != 0) {
            uVar10 = ((((uVar10 & 0xffff) * 0x58 + 0x181) / 10 + 0x3c) * 2) / 3;
            if (uVar16 < uVar10) {
              uVar7 = uVar7 - 1;
            }
            uVar16 = (uVar16 - uVar10) + 0xf;
            if (uVar16 < 0xf) {
              uVar7 = uVar7 + 1;
            }
          }
          uVar18 = puVar13[2];
          uVar17 = puVar13[3];
          uVar10 = uVar18;
          if (uVar18 != 0 || uVar17 != 0) {
            uVar10 = uVar18 - 10;
            uVar17 = (uint)(uVar10 < uVar18) + (uVar17 - 1);
          }
          if (((int)uVar7 < (int)uVar17) || ((uVar17 == uVar7 && (uVar16 < uVar10)))) {
            uVar7 = uVar17;
            uVar16 = uVar10;
          }
          if (uVar16 != 0 || uVar7 != 0) {
            uVar10 = iVar8 - uVar7;
            if (uVar4 < uVar16) {
              uVar10 = uVar10 - 1;
            }
            uVar17 = (uint)(puVar13[5] + 99999 < 99999);
            if (((int)uVar10 <= (int)uVar17) &&
               ((uVar10 != uVar17 || (uVar4 - uVar16 <= puVar13[5] + 99999)))) {
              uVar10 = uVar16 * 1000;
              uVar7 = uVar7 * 1000 + (int)((ulonglong)uVar16 * 1000 >> 0x20);
              if ((uVar12 == 0 && frame.uStack_1b4 == 0) ||
                 (cVar1 == frame.iStack_1ac || uVar12 == 0 && frame.uStack_1b4 == 0)) {
                uVar12 = uVar10;
                frame.uStack_1b4 = uVar7;
              }
              goto LAB_42041cb8;
            }
          }
        }
        goto LAB_42041b47;
      }
      if (uVar14 == 0) goto LAB_42041b47;
      uVar7 = (int)(uVar11 - ((frame.auStack_170[0] + 1) - (uint)*(ushort *)((int)puVar13 + 0x1a) & 0x7ff)
                             % uVar11) % (int)uVar11 & 0xffff;
      uVar16 = uVar7 * 1000000;
      iVar5 = (int)((ulonglong)((longlong)(int)uVar7 * 1000000) >> 0x20) + frame.iStack_15c;
      uVar10 = uVar16 + frame.iStack_160;
      if (uVar10 < uVar16) {
        iVar5 = iVar5 + 1;
      }
      uVar10 = uVar10 + uVar14 * 1000;
      uVar7 = iVar5 + (int)((ulonglong)uVar14 * 1000 >> 0x20);
      if (uVar10 < uVar14 * 1000) {
        uVar7 = uVar7 + 1;
      }
      if (uVar10 == 0 && uVar7 == 0) goto LAB_42041b47;
    }
LAB_42041cb8:
    if ((char)puVar13[9] == '\0') {
      uVar11 = 0;
    }
    if (uVar9 + 8 < 0x38) {
      cVar1 = *(char *)((int)puVar13 + 0x22);
      frame.uStack_17c = __divdi3(uVar10,uVar7,1000,0);
      frame.uStack_17e = __moddi3(uVar10,uVar7,1000,0);
      frame.local_5b[uVar9] = cVar1;
      frame.local_5b[uVar9 + 1] = (uVar11 < 0xff) * (char)uVar11 - (uVar11 >= 0xff);
      memcpy(frame.local_5b + uVar9 + 2,&frame.uStack_17c,4);
      memcpy(frame.auStack_55 + uVar9,&frame.uStack_17e,2);
      uVar9 = uVar9 + 8 & 0xffff;
    }
    puVar13 = puVar13 + 10;
  } while( true );
}

/* Native entry 0x42041d58. 0 conflicting call view(s).
 * SHA-256 817541f6757f0aa746214d313dbecf73bf553e05cecefe566277cf080db2a401 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42041d58 FUN_42041d58 */

void fw_invoke_42041d58(void)
{
  memw();
  fw_device_service_reset_generation(DAT_3fcd0294);
  return;
}

/* Native entry 0x42041d6c. 0 conflicting call view(s).
 * SHA-256 0c254629765304eb56ebced9313b7245b4ebb314e0a770567a8a3b9245493b30 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42041d6c FUN_42041d6c */

undefined4 fw_get_42041d6c(void)
{
  memw();
  return DAT_3fcc9a64;
}

/* Native entry 0x42041d7c. 0 conflicting call view(s).
 * SHA-256 5bb133543e4b10083ebd2964f65854b4bc2af62173e4074ba6d8b0965d82339b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42041d7c FUN_42041d7c */

void fw_sub_42041d7c(uint param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x128. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_126[2];
      undefined1 local_126[42];
      undefined2 auStack_fc[40];
      undefined1 uStack_ac;
      undefined1 uStack_ab;
      undefined2 uStack_aa;
      undefined4 uStack_a8;
      undefined1 auStack_a4[128];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined1 *puVar11;
  uint uVar12;

  memw();
  uVar3 = 0xffffffff;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if ((param_1 != 0xff) && (uVar3 = 0, param_1 < 0x12)) {
    uVar3 = 1U << 0x20 - (0x20 - (param_1 & 0x1f));
  }
  uVar4 = fw_esp_timer_get_time();
  puVar7 = &DAT_3fcca350;
  puVar9 = &DAT_3fcb7668;
  iVar10 = 0;
  do {
    if ((((uVar3 & 1U << ((byte)iVar10 & 0x1f)) != 0) && (*(char *)(puVar9 + 1) != '\0')) &&
       (iVar5 = fw_sub_403a31b8(&frame.uStack_ac,iVar10,puVar7,0,1,uVar4), iVar5 != 0)) {
      fw_sub_4037cc38(frame.uStack_ac,frame.uStack_a8,frame.uStack_ab,frame.auStack_a4,frame.uStack_aa);
    }
    iVar10 = iVar10 + 1;
    puVar7 = puVar7 + 0x7a;
    puVar9 = puVar9 + 0x11c;
  } while (iVar10 != 3);
  if (((uVar3 & 0x20000) != 0) && (DAT_3fccc5d0 != 0 || DAT_3fccc5d4 != 0)) {
    puVar11 = frame.local_126;
    frame.local_126[0] = 0;
    bVar1 = false;
    iVar10 = 0;
    uVar8 = DAT_3fccc5dc;
    for (uVar6 = DAT_3fccc5d8; uVar6 != 0 || uVar8 != 0; uVar6 = uVar6 & uVar6 - 1) {
      iVar10 = iVar10 + 1;
      if (iVar10 == 0x29) {
        if (bVar1) {
          frame.local_126[0] = 0x28;
        }
        goto LAB_42041e39;
      }
      uVar2 = __ctzdi2(uVar6,uVar8);
      *(undefined2 *)(puVar11 + 0x2a) = uVar2;
      puVar11 = puVar11 + 2;
      uVar12 = uVar8 - 1;
      if (uVar6 - 1 != 0xffffffff) {
        uVar12 = uVar8;
      }
      uVar8 = uVar8 & uVar12;
      bVar1 = true;
    }
    if (bVar1) {
      frame.local_126[0] = (undefined1)iVar10;
    }
LAB_42041e39:
    iVar10 = fw_sub_403a31b8(&frame.uStack_ac,0x11,frame.local_126,0,1,uVar4);
    if (iVar10 != 0) {
      fw_sub_4037cc38(frame.uStack_ac,frame.uStack_a8,frame.uStack_ab,frame.auStack_a4,frame.uStack_aa);
    }
  }
  fw_sub_42012370(uVar3);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42041ec8. 0 conflicting call view(s).
 * SHA-256 e30a14a9d7d9f3b583c3b0c1c46038685f66adcb0742937bc6e7c4dad16716da */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42041ec8 FUN_42041ec8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42041ec8(int param_1)
{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;

  cVar1 = DAT_3fccaa08;
  DAT_3fccaa09 = 0;
  DAT_3fccaa08 = 0;
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      fw_sub_42011d74(param_1);
    }
    else {
      fw_leaf_420287b0_record_result(&DAT_3fccc478,param_1);
      fw_sub_40379d24();
    }
    goto LAB_42041ee9;
  }
  if (param_1 == 0) {
    DAT_3fccac48 = DAT_3fccac48 + 1;
  }
  else {
    DAT_3fccac4a = DAT_3fccac4a + 1;
  }
  if (DAT_3fcca9f1 < 0) {
LAB_42041f39:
    iVar4 = ((int)DAT_3fcca9f1 >> 0x1f) + 1;
    uVar3 = DAT_3fccaa0c;
    uVar5 = DAT_3fccaa10;
  }
  else {
    iVar4 = 1;
    uVar3 = 0;
    uVar5 = 0;
    if (DAT_3fcca9f7 == '\0' && DAT_3fcca9f8 == '\0') goto LAB_42041f39;
  }
  fw_sub_403a2f54(0xb,DAT_3fcca9f9,&DAT_3fcca9f1,iVar4,param_1,uVar5,uVar3,&DAT_3fccaa42,&DAT_3fccaafe)
  ;
  if (param_1 == 0xfe) {
    uVar6 = fw_esp_timer_get_time();
    sVar2 = DAT_3fccaa28;
    iVar4 = (int)((ulonglong)uVar6 >> 0x20) - DAT_3fccaa04;
    if ((uint)uVar6 < DAT_3fccaa00) {
      iVar4 = iVar4 + -1;
    }
    if ((0 < iVar4) || ((iVar4 == 0 && (249999 < (uint)uVar6 - DAT_3fccaa00)))) {
      DAT_3fccaa24 = DAT_3fccaa20;
      DAT_3fccaa28 = 0;
      DAT_3fccac4a = DAT_3fccac4a + sVar2;
    }
  }
LAB_42041ee9:
  fw_sub_42040570();
  return;
}

/* Native entry 0x42041fb0. 0 conflicting call view(s).
 * SHA-256 7c826ef8fd3e3701ba81804e6d339602bdefbc3043d27b721b5f43aac1f9506a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42041fb0 FUN_42041fb0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42041fb0(byte *param_1, uint param_2, uint param_3)
{
  byte bVar1;
  undefined1 uVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined *puVar7;
  undefined4 uVar8;
  undefined8 uVar9;

  if (param_1[0x7a] == 0) {
    return;
  }
  if (param_1[0x7c] != param_2) {
    return;
  }
  param_1[0x7a] = 0;
  iVar5 = *(int *)(param_1 + 0x88);
  memw();
  if (iVar5 != DAT_3fcd0294) {
    return;
  }
  bVar1 = param_1[0x7d];
  uVar4 = param_3 & 3;
  pbVar3 = param_1 + 0x7d;
  uVar6 = (bVar1 ^ 0xffffffff) >> 7 & 1;
  if (uVar4 != 0) {
    puVar7 = (undefined *)0x0;
    uVar8 = 0;
    if (uVar6 == 0) goto LAB_4204200a;
  }
  uVar8 = *(undefined4 *)(param_1 + 0x74);
  puVar7 = (&PTR_DAT_3fcb7598)[*param_1] + 0x380;
LAB_4204200a:
  fw_sub_403a2f0c((uint)*param_1,pbVar3,uVar6,param_3 | param_1[0x78],puVar7,uVar8);
  if ((*param_1 == 0) && (param_1[0x7b] != 0)) {
    if (((((param_3 >> 1 & 1) != 1) && (((char)bVar1 < '\0' && (param_1[0x78] == 0)))) &&
        ((uVar4 == 1 || (*(int *)(param_1 + 0x74) == 1)))) &&
       ((*(int *)(param_1 + 0x88) == DAT_3fcc95c0 && (memw(), DAT_3fcc95b8 == DAT_3fcc95bc)))) {
      fw_xPortEnterCriticalTimeout(&DAT_3fcb75f8,0xffffffff);
      iVar5 = fw_leaf_4038813c_check_pair_fields(pbVar3);
      if (uVar4 == 1) {
        if (iVar5 != 0) {
          iVar5 = fw_sub_4203ddb4(pbVar3);
          *(undefined1 *)(iVar5 + 8) = 0;
          *(undefined1 *)(iVar5 + 10) = 1;
        }
      }
      else if (iVar5 != 0) {
        uVar2 = PTR_DAT_3fcb7598[0x380];
        iVar5 = fw_sub_4203ddb4(pbVar3);
        *(undefined1 *)(iVar5 + 8) = uVar2;
        *(undefined1 *)(iVar5 + 10) = 0;
      }
      fw_vPortExitCritical(&DAT_3fcb75f8);
    }
    memw();
    DAT_3fcc99dc = DAT_3fcc99dc + 1;
    memw();
    uVar9 = fw_esp_timer_get_time();
    DAT_3fcc99e4 = (int)((ulonglong)uVar9 >> 0x20) - *(int *)(param_1 + 0x94);
    if ((uint)uVar9 < *(uint *)(param_1 + 0x90)) {
      DAT_3fcc99e4 = DAT_3fcc99e4 + -1;
    }
    DAT_3fcc99e0 = (uint)uVar9 - *(uint *)(param_1 + 0x90);
    memw();
    memw();
  }
  return;
}

/* Native entry 0x420420e4. 0 conflicting call view(s).
 * SHA-256 eb798a16b12ee95748ebeb4d549ca906bde47b4c082e24d64b2a1da42fe4da23 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420420e4 FUN_420420e4 */

/* WARNING: Removing unreachable block (ram,0x420424d1) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_420420e4(byte *param_1, uint param_2, void *param_3, uint param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_3f[1];
      undefined1 local_3f;
      byte local_3e;
      byte bStack_3d;
      undefined1 auStack_3c[8];
      undefined1 auStack_34[8];
      undefined1 auStack_2c[8];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  byte bVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  size_t __n;
  ushort uVar8;
  undefined2 uVar9;
  short sVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined2 uVar15;
  undefined8 uVar16;
  longlong lVar17;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  memcpy(frame.auStack_34,param_1 + 0x7d,8);
  if ((param_3 == (void *)0x0) || (param_4 == 0)) {
    uVar7 = 8;
  }
  else {
    __n = (param_4 < 8) * param_4 + (uint)(param_4 >= 8) * 8;
    memcpy(frame.auStack_2c,param_3,__n);
    uVar7 = __n + 8 & 0xff;
  }
  if (DAT_3fccdc52 == '\0' && DAT_3fcca828 == '\0') {
LAB_420421e8:
    if (*param_1 == 0) {
      bVar1 = param_1[0x7d];
      if (bVar1 == 0xa1) {
        if ((((param_1[0x7e] == 1) && (param_1[0x80] == 1)) &&
            (bVar2 = param_1[0x81], memw(), bVar2 == DAT_3fcb8556)) && (param_1[0x82] == 0)) {
          memw();
          cVar3 = DAT_3fcb854e;
          goto LAB_42042221;
        }
LAB_42042227:
        memw();
        if (((((bVar1 != 0x21) || (DAT_3fccc474 == '\0')) || (param_1[0x7e] != 9)) ||
            ((param_1[0x80] != 2 || (param_1[0x82] != 0)))) ||
           (bVar1 = param_1[0x81], memw(), ((&DAT_3fccc454)[bVar1 >> 5] & 1U << (bVar1 & 0x1f)) == 0
           )) {
          iVar5 = fw_sub_42040ee8(param_1);
          uVar9 = 0;
          uVar8 = 0;
          uVar15 = 0;
          uVar7 = 0xffffffff;
          goto LAB_4204218d;
        }
      }
      else {
        if (((bVar1 != 0x21) || (param_1[0x7e] != 9)) ||
           ((1 < (byte)(param_1[0x80] - 2) ||
            ((bVar2 = param_1[0x81], memw(), bVar2 != DAT_3fcb8556 || (param_1[0x82] != 0))))))
        goto LAB_42042227;
        memw();
        cVar3 = DAT_3fcb8557;
LAB_42042221:
        if (cVar3 == '\0') goto LAB_42042227;
      }
      uVar7 = 0xfe;
    }
    else {
      uVar7 = 0xffffffff;
    }
    uVar15 = 0;
    uVar9 = 0;
    uVar8 = 0;
    iVar5 = -1;
  }
  else {
    bVar1 = param_1[0x14];
    fw_input_state_lock();
    fw_sub_40379dc8(8,*param_1,-(bVar1 - 2),frame.auStack_34,uVar7);
    iVar5 = fw_sub_40379e88(8,*param_1,-(bVar1 - 2),frame.auStack_34,uVar7);
    if (iVar5 == 0) {
      fw_input_state_unlock();
      goto LAB_420421e8;
    }
    uVar15 = *(undefined2 *)(iVar5 + 0x26);
    uVar9 = *(undefined2 *)(iVar5 + 0x2a);
    uVar7 = (uint)*(byte *)(iVar5 + 0x25);
    uVar8 = *(ushort *)(iVar5 + 0x28);
    fw_input_state_unlock();
    iVar5 = -1;
  }
LAB_4204218d:
  fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
  memw();
  if ((param_1[6] == param_2) && (memw(), param_1[5] == 1)) {
    if (iVar5 == -1) {
LAB_420422cb:
      uVar11 = 0xff;
    }
    else {
      param_1[0x36] = 1;
      param_1[0x37] = 1;
      param_1[0x66] = 1;
      param_1[0x67] = iVar5 == 0x100;
      param_1[0x68] = 0;
      if (iVar5 != 0x100) goto LAB_420422cb;
      uVar11 = fw_sub_40378ad8(param_1);
    }
    uVar13 = uVar7;
    if (uVar7 == 0xffffffff) {
      uVar13 = 0xff;
    }
    param_1[0x2e] = (byte)uVar13;
    *(undefined2 *)(param_1 + 0x30) = uVar15;
    *(ushort *)(param_1 + 0x32) = uVar8;
    *(undefined2 *)(param_1 + 0x34) = uVar9;
    if (uVar7 == 5) {
      bVar1 = *param_1;
      fw_usb_device_set_stall(0,bVar1 | 0x80);
      fw_usb_device_set_stall(0,bVar1);
      memw();
      param_1[5] = 0;
      param_1[0x79] = 1;
      uVar11 = 1;
    }
    else if (uVar7 == 6) {
      memw();
      param_1[5] = 0;
      fw_sub_40377864(param_1);
      param_1[0x79] = 2;
      uVar11 = 2;
    }
    else if (uVar7 == 4) {
      bVar1 = param_1[0x14];
      uVar4 = *(ushort *)(param_1 + 0x12);
      param_1[0x36] = 1;
      param_1[0x37] = uVar4 == 0 | bVar1 ^ 1;
      param_1[0x78] = 0x80;
      param_1[0x38] = 0;
      param_1[0x39] = 0;
      sVar10 = 0;
      if (bVar1 != 0) {
        sVar10 = (uVar8 < uVar4) * uVar8 + (uVar8 >= uVar4) * uVar4;
      }
      *(short *)(param_1 + 0x3a) = sVar10;
      param_1[0x67] = 0;
      param_1[0x68] = 0;
      param_1[0x66] = bVar1 | uVar4 == 0;
      if (uVar4 == 0) {
        uVar11 = fw_sub_40378ad8(param_1);
      }
    }
    fw_vPortExitCritical(&DAT_3fcb7590);
    if (uVar7 - 5 < 2) {
      param_1[0x78] = 0x80;
      fw_sub_42041fb0(param_1,param_1[0x7c],uVar11);
      goto LAB_420421c4;
    }
    if (uVar7 == 4) {
      fw_sub_4037a5e4(*param_1,param_2,uVar11,0);
      if ((param_1[0x14] != 0) && (*(short *)(param_1 + 0x12) != 0)) {
        fw_sub_4203f240(param_1,param_2);
      }
      goto LAB_420421c4;
    }
    if (iVar5 == 0x100) {
      bVar1 = *param_1;
      memw();
      DAT_3fcc95b4 = DAT_3fcc95b4 + 1;
      memw();
      fw_sub_4037a5e4(bVar1,param_2,uVar11,0);
      goto LAB_420421c4;
    }
    if (iVar5 != -1) {
      memw();
      DAT_3fcc95b4 = DAT_3fcc95b4 + 1;
      memw();
      frame.local_3f = (undefined1)iVar5;
      fw_sub_4203f168(param_1,param_2,&frame.local_3f,1,1);
      goto LAB_420421c4;
    }
    uVar16 = fw_esp_timer_get_time();
    iVar5 = (int)((ulonglong)uVar16 >> 0x20);
    uVar7 = (int)uVar16 + 50000;
    if (uVar7 < 50000) {
      iVar5 = iVar5 + 1;
    }
    while( true ) {
      iVar6 = fw_sub_403791f8();
      if (((iVar6 == 0) || (memw(), DAT_3fcd01f4 != '\0')) ||
         (lVar17 = fw_esp_timer_get_time(), CONCAT44(iVar5,uVar7) <= lVar17)) break;
      fw_vTaskDelay(1);
    }
    iVar5 = DAT_3fcd0ad4;
    memw();
    memw();
    if (DAT_3fcd0ac0 != 0) {
      memw();
      memw();
      if (DAT_3fcd0ad0 - DAT_3fcd0ad4 < 0) {
        memw();
        DAT_3fcd0acc = DAT_3fcd0ad4;
        fw_xQueueSemaphoreTake(DAT_3fcd0ac0,0);
        memw();
        DAT_3fcd0ac4 = 1;
        uVar16 = fw_esp_timer_get_time();
        iVar6 = (int)((ulonglong)uVar16 >> 0x20);
        uVar7 = (int)uVar16 + 50000;
        if (uVar7 < 50000) {
          iVar6 = iVar6 + 1;
        }
        while( true ) {
          memw();
          memw();
          if ((-1 < DAT_3fcd0ad0 - iVar5) || (memw(), DAT_3fcd01f4 != '\0')) break;
          uVar16 = fw_esp_timer_get_time();
          iVar14 = iVar6 - (int)((ulonglong)uVar16 >> 0x20);
          if (uVar7 < (uint)uVar16) {
            iVar14 = iVar14 + -1;
          }
          iVar12 = uVar7 - (uint)uVar16;
          if ((iVar14 < 1) && ((iVar14 != 0 || (iVar12 == 0)))) break;
          iVar14 = __divdi3(iVar12,iVar14,1000,0);
          fw_xQueueSemaphoreTake(DAT_3fcd0ac0,(uint)(iVar14 * 1000) / 1000 + 1);
        }
        memw();
        DAT_3fcd0ac4 = 0;
      }
    }
    fw_sub_4203bb3c(param_1);
    iVar5 = fw_sub_403a369c(*(undefined4 *)(param_1 + 0x18));
    if (iVar5 != 0) {
      memset(&frame.local_3e,0,10);
      frame.local_3e = *param_1;
      frame.bStack_3d = (byte)param_2;
      memcpy(frame.auStack_3c,param_1 + 0x7d,8);
      fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
      param_1[7] = 1;
      param_1[8] = (byte)param_2;
      fw_vPortExitCritical(&DAT_3fcb7590);
      fw_link_send_wait100(0x45,0,&frame.local_3e,10);
      fw_sub_4203bbf4();
      param_1[0x7b] = 1;
      goto LAB_420421c4;
    }
    fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
    memw();
    if (param_2 == param_1[6]) {
      memw();
      param_1[5] = 0;
    }
  }
  fw_vPortExitCritical(&DAT_3fcb7590);
LAB_420421c4:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420425f4. 1 conflicting call view(s).
 * SHA-256 a9d9e086d2067e4f0b30f112756a95a5d00d819ac903667ce48055a92afb54f2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420425f4 FUN_420425f4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_420425f4(undefined4 param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x128. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_126[2];
      undefined1 local_126[42];
      undefined2 auStack_fc[40];
      undefined1 uStack_ac;
      undefined1 uStack_ab;
      undefined2 uStack_aa;
      undefined4 uStack_a8;
      undefined1 auStack_a4[128];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  memw();
  puVar3 = frame.local_126;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar4 = 0;
  frame.local_126[0] = 0;
  bVar1 = false;
  uVar5 = DAT_3fccc5d8;
  uVar7 = DAT_3fccc5dc;
  do {
    if (uVar5 == 0 && uVar7 == 0) {
      if (bVar1) {
        frame.local_126[0] = (undefined1)iVar4;
      }
LAB_42042630:
      iVar4 = fw_sub_403a31b8__gh_args5(&frame.uStack_ac,0x11,frame.local_126,param_1,1);
      if (iVar4 != 0) {
        fw_sub_4037cc38(frame.uStack_ac,frame.uStack_a8,frame.uStack_ab,frame.auStack_a4,frame.uStack_aa);
      }
      memw();
      memw();
      if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return;
    }
    iVar4 = iVar4 + 1;
    if (iVar4 == 0x29) {
      if (bVar1) {
        frame.local_126[0] = 0x28;
      }
      goto LAB_42042630;
    }
    uVar2 = __ctzdi2(uVar5);
    *(undefined2 *)(puVar3 + 0x2a) = uVar2;
    puVar3 = puVar3 + 2;
    uVar6 = uVar7 - 1;
    if (uVar5 - 1 != 0xffffffff) {
      uVar6 = uVar7;
    }
    uVar7 = uVar7 & uVar6;
    uVar5 = uVar5 & uVar5 - 1;
    bVar1 = true;
  } while( true );
}

/* Native entry 0x420426b4. 2 conflicting call view(s).
 * SHA-256 3af2684abb817e8b2f76988492a61b2f494141e2969624b997b7c5c608917e92 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420426b4 FUN_420426b4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_420426b4(void)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = DAT_3fccc5dc;
  iVar1 = DAT_3fccc5d8;
  if (DAT_3fccc5d0 != 0 || DAT_3fccc5d4 != 0) {
    fw_sub_42028738__gh_args0();
    if (iVar1 != 0 || iVar2 != 0) {
      uVar3 = fw_esp_timer_get_time();
      fw_sub_420425f4__gh_args2(2,uVar3);
    }
    fw_sub_4200fd60(&DAT_3fcca840,0x20000);
    fw_sub_4203e4fc();
  }
  return;
}

/* Native entry 0x420426f0. 0 conflicting call view(s).
 * SHA-256 ddfba7f65e6a3a1cb3aa3834a7f32f58d03c5431f39459aad5d211f03f0384b0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420426f0 FUN_420426f0 */

void fw_sub_420426f0(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xb0. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_ac[4];
      undefined1 uStack_ac;
      undefined1 uStack_ab;
      undefined2 uStack_aa;
      undefined4 uStack_a8;
      undefined1 auStack_a4[128];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  byte bVar4;

  memw();
  puVar3 = &DAT_3fcca350 + param_1 * 0x7a;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  for (bVar4 = 0; (bVar4 < (byte)(&DAT_3fcca4be)[param_1 * 0x7a] && (bVar4 != 0x28));
      bVar4 = bVar4 + 1) {
    fw_sub_4203d494(param_1,*(undefined2 *)(puVar3 + 0x198),0);
    puVar3 = puVar3 + 2;
  }
  if ((&DAT_3fcca350)[param_1 * 0x7a] != '\0') {
    uVar1 = fw_esp_timer_get_time();
    iVar2 = fw_sub_403a31b8(&frame.uStack_ac,param_1,&DAT_3c058b74,2,1,uVar1);
    if (iVar2 != 0) {
      fw_sub_4037cc38(frame.uStack_ac,frame.uStack_a8,frame.uStack_ab,frame.auStack_a4,frame.uStack_aa);
    }
  }
  (&DAT_3fcca4be)[param_1 * 0x7a] = 0;
  (&DAT_3fcca350)[param_1 * 0x7a] = 0;
  if (param_1 == 0) {
    memset(&DAT_3fcc9e48,0,0x24);
  }
  fw_sub_42037b64(&DAT_3fccc660,param_1);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420427cc. 5 conflicting call view(s).
 * SHA-256 8ee892a5e0b8e164b3e664acf8d3b2598aa1a0961c6622b02b8a09f5558d6910 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420427cc FUN_420427cc */

void fw_sub_420427cc(uint param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x140. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_13e[2];
      undefined1 auStack_13e[2];
      char cStack_13c;
      byte pad_1_auStack_138[3];
      undefined1 auStack_138[36];
      int aiStack_114[8];
      undefined4 local_f4[4];
      undefined4 uStack_e4;
      undefined4 uStack_e0;
      undefined4 uStack_dc;
      undefined4 uStack_d8;
      undefined4 uStack_d4;
      undefined4 uStack_d0;
      undefined4 uStack_cc;
      undefined4 uStack_c8;
      undefined1 auStack_c4[160];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined2 uVar1;
  bool bVar2;
  int iVar3;
  short sVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  byte bVar16;
  undefined *puVar17;
  char *pcVar18;
  int *piVar19;
  char cVar20;
  undefined1 uVar21;
  uint uVar22;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar22 = 0;
  fw_status_signal_change();
  sVar4 = DAT_3fcb766e;
  cVar5 = '\0';
  cVar20 = DAT_3fcb766c;
  if (DAT_3fcb766c != '\0') {
    if ((DAT_3fcb7668 < 0) || (DAT_3fcb7670 == (char *)0x0)) {
      cVar20 = '\0';
    }
    else {
      cVar5 = DAT_3fcb7670__ptr[4];
    }
  }
  uVar22 = uVar22 & 0xffffcfff;
  fw_sub_4203c098();
  uVar22 = uVar22 & 0xffffcfff;
  fw_sub_42028df4(&DAT_3fccf808,&DAT_3fcd0c9c,DAT_3fcd0ce4,frame.aiStack_114);
  if (param_1 == 0) {
    uVar22 = uVar22 & 0xffffcfff;
    fw_sub_4039c2e4(&DAT_3fcb7670,frame.auStack_c4);
  }
  else {
    uVar22 = uVar22 & 0xffffcfff;
    fw_leaf_420375cc_init_weights(frame.auStack_c4);
  }
  DAT_3fcb7668 = -1;
  DAT_3fcb766c = '\0';
  DAT_3fcb7ad8 = -1;
  DAT_3fcb7adc = 0;
  DAT_3fcb7f48 = -1;
  DAT_3fcb7f4c = 0;
  uVar22 = uVar22 & 0xffffcfff;
  memset(&DAT_3fcc9e6c,0,2);
  DAT_3fcce0b0 = 0xffffffff;
  DAT_3fcce4c0 = 0xffffffff;
  DAT_3fccdca0 = 0xffffffff;
  DAT_3fcce8d0 = 0xffffffff;
  DAT_3fccf0f0 = 0xffffffff;
  DAT_3fccece0 = 0xffffffff;
  DAT_3fccdc9c = 0;
  pcVar18 = &DAT_3fccf808;
  for (iVar13 = 0; iVar13 < DAT_3fcd0ce4 && iVar13 != 6; iVar13 = iVar13 + 1) {
    if (param_2 == 0) {
      uVar22 = uVar22 & 0xffffcfff;
      fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
      if (-1 < (char)(&DAT_3fcb84f8)[iVar13]) {
        uVar22 = uVar22 & 0xffffcfff;
        fw_sub_403a15f8((int)(char)(&DAT_3fcb84f8)[iVar13],param_1);
      }
      uVar22 = uVar22 & 0xffffcfff;
      fw_vPortExitCritical(&DAT_3fcb8490);
    }
    iVar7 = DAT_3fccdc9c;
    if (iVar13 == frame.aiStack_114[0]) {
      DAT_3fcb7668 = iVar13;
      if ((((param_1 ^ 1) & 0xff) == 0) || (cVar20 == '\0')) {
        if (param_1 == 0) goto LAB_42042b4b;
        uVar22 = uVar22 & 0xffffcfff;
        fw_sub_42036144(&DAT_3fcb7670,pcVar18);
        uVar22 = uVar22 & 0xffffcfff;
        fw_leaf_4203718c_reset_counters(&DAT_3fcb7670,&DAT_3fcb83b8);
LAB_42042b6d:
        bVar2 = false;
      }
      else {
        if ((*(short *)(pcVar18 + 2) != sVar4) || (pcVar18[4] != cVar5)) {
LAB_42042b4b:
          uVar22 = uVar22 & 0xffffcfff;
          fw_sub_42036030(&DAT_3fcb7670,pcVar18);
          goto LAB_42042b6d;
        }
        uVar22 = uVar22 & 0xffffcfff;
        DAT_3fcb7670 = pcVar18;
        fw_input_update_axis_limits__gh_args0();
        bVar2 = true;
      }
      DAT_3fcb766e = *(short *)(pcVar18 + 2);
      uVar22 = uVar22 & 0xffffcfff;
      fw_status_signal_change();
      frame.local_f4[0] = *(undefined4 *)(pcVar18 + 0x98);
      frame.local_f4[1] = *(undefined4 *)(pcVar18 + 0x9c);
      frame.local_f4[2] = *(undefined4 *)(pcVar18 + 0xa0);
      frame.local_f4[3] = *(undefined4 *)(pcVar18 + 0xa4);
      frame.uStack_e4 = *(undefined4 *)(pcVar18 + 0xa8);
      frame.uStack_e0 = *(undefined4 *)(pcVar18 + 0xac);
      frame.uStack_dc = *(undefined4 *)(pcVar18 + 0xb0);
      frame.uStack_d8 = *(undefined4 *)(pcVar18 + 0xb4);
      frame.uStack_d4 = *(undefined4 *)(pcVar18 + 0xb8);
      frame.uStack_d0 = *(undefined4 *)(pcVar18 + 0xbc);
      frame.uStack_cc = *(undefined4 *)(pcVar18 + 0xc0);
      frame.uStack_c8 = *(undefined4 *)(pcVar18 + 0xc4);
      if (param_1 == 0) {
        uVar22 = uVar22 & 0xffffcfff;
        iVar7 = memcmp(&DAT_3fcc86b0,frame.local_f4,0x30);
        if (iVar7 != 0) goto LAB_42042a45;
      }
      else {
LAB_42042a45:
        uVar22 = uVar22 & 0xffffcfff;
        fw_sub_4203b2a8();
        uVar22 = uVar22 & 0xffffcfff;
        fw_status_signal_change();
        uVar22 = uVar22 & 0xffffcfff;
        memcpy(&DAT_3fcc86b0,frame.local_f4,0x30);
      }
      if (!bVar2) {
        uVar22 = uVar22 & 0xffffcfff;
        fw_status_signal_change();
        uVar22 = uVar22 & 0xffffcfff;
        memset(&DAT_3fcb79f0,0,0x40);
        if (pcVar18[4] != '\0') {
          DAT_3fcb79f0 = pcVar18[4];
        }
        memw();
        DAT_3fcb7a30 = 1;
        memw();
        DAT_3fcb7a31 = 0;
        uVar22 = uVar22 & 0xffffcfff;
        memcpy(&DAT_3fcb7a90,&DAT_3fcb79f0,0x40);
        uVar22 = uVar22 & 0xffffcfff;
        fw_sub_4203b820(0);
        memw();
        DAT_3fcb7a42 = 0;
        memw();
        DAT_3fccdc84 = 0;
        memw();
        DAT_3fccdc90 = DAT_3fccdc90 + 1;
        memw();
      }
      memw();
      memw();
      DAT_3fccdc9a = DAT_3fccdc96;
      memw();
      memw();
      DAT_3fccdc98 = DAT_3fccdc94;
      if (param_1 != 0) {
        memw();
        DAT_3fccdc8c = 0;
        uVar22 = uVar22 & 0xffffcfff;
        memset(&DAT_3fccb7e4,0,0x314);
        DAT_3fccbaee = 0x80;
        memw();
        DAT_3fccad00 = 0;
        memw();
        DAT_3fccacfc = 0;
        memw();
        DAT_3fccacf8 = 0;
      }
      memw();
      DAT_3fccad05 = 0;
      uVar22 = uVar22 & 0xffffcfff;
      uVar9 = fw_sub_4203b2c0((&DAT_3fcd0cba)[iVar13]);
      uVar8 = 1;
      if (uVar9 == 0) {
        uVar8 = 1;
LAB_42042b95:
        uVar9 = (uVar8 & 0xffff) << 2;
      }
      else {
        for (; (uVar8 & 0xffff) * 2 <= uVar9; uVar8 = uVar8 * 2) {
        }
        uVar9 = 0x7f;
        if ((uVar8 & 0xffff) * 1000 < 32000) goto LAB_42042b95;
      }
      DAT_3fccbaec = (undefined2)uVar9;
      if ((uint)DAT_3fccbaee < (uVar9 & 0xffff)) {
        uVar8 = -(uVar9 - 0x7f) & 0xffff;
        while ((ushort)(&DAT_3fccb7e4)[uVar9] < 8) {
          uVar9 = uVar9 + 1;
          if (uVar8 == 0 || (bool)((byte)(uVar22 >> 4) & 1)) {
            DAT_3fccbaee = (ushort)uVar9;
            goto LAB_42042bc8;
          }
          uVar8 = uVar8 - 1;
        }
        DAT_3fccbaee = (ushort)uVar9;
      }
LAB_42042bc8:
      DAT_3fcb7ad0 = 0;
      DAT_3fcb766c = '\x01';
    }
    else {
      if (((*pcVar18 != '\0') && (pcVar18[0x9b] != '\0')) && (DAT_3fccdc9c < 6)) {
        iVar10 = DAT_3fccdc9c * 0x410;
        iVar15 = DAT_3fccdc9c * 0x104;
        iVar3 = DAT_3fccdc9c * 0x208;
        DAT_3fccdc9c = DAT_3fccdc9c + 1;
        (&DAT_3fccdca4)[iVar3] = *(undefined2 *)(pcVar18 + 2);
        (&DAT_3fccdca0)[iVar15] = iVar13;
        uVar22 = uVar22 & 0xffffcfff;
        fw_sub_42036144(&DAT_3fccdca8 + iVar7 * 0x104,pcVar18);
        (&DAT_3fccdfe0)[iVar7 * 0x104] = &DAT_3fccc660;
        (&DAT_3fccdfe4)[iVar10] = (char)DAT_3fccdc9c;
        (&DAT_3fccdd70)[iVar7 * 0x208] = 0xffff;
        uVar22 = uVar22 & 0xffffcfff;
        fw_sub_42036cc0(&DAT_3fccdca8 + iVar7 * 0x104,frame.auStack_c4);
        uVar22 = uVar22 & 0xffffcfff;
        memset(&DAT_3fcce028 + iVar10,0,0x40);
        if (pcVar18[4] != '\0') {
          (&DAT_3fcce028)[iVar10] = pcVar18[4];
        }
        *(undefined4 *)(&DAT_3fcce0a8 + iVar7 * 0x410) = 0;
        (&DAT_3fcce0ac)[iVar7 * 0x410] = 0;
      }
      if ((pcVar18[0xda] != '\0') && (DAT_3fcb7ad8 < 0)) {
        DAT_3fcb7ade = *(undefined2 *)(pcVar18 + 0xdc);
        DAT_3fcb7ad8 = iVar13;
        if (param_1 == 0) {
          uVar22 = uVar22 & 0xffffcfff;
          fw_sub_42036030(&DAT_3fcb7ae0,pcVar18);
        }
        else {
          uVar22 = uVar22 & 0xffffcfff;
          fw_sub_42036144__gh_args0();
          uVar22 = uVar22 & 0xffffcfff;
          fw_leaf_4203718c_reset_counters(&DAT_3fcb7ae0,&DAT_3fcb8400);
        }
        uVar22 = uVar22 & 0xffffcfff;
        memset(&DAT_3fcb7e60,0,0x40);
        if (pcVar18[0xdb] != '\0') {
          DAT_3fcb7e60 = pcVar18[0xdb];
        }
        memw();
        DAT_3fcb7ea0 = 1;
        memw();
        DAT_3fcb7ea1 = 0;
        uVar22 = uVar22 & 0xffffcfff;
        memcpy(&DAT_3fcb7f00,&DAT_3fcb7e60,0x40);
        uVar22 = uVar22 & 0xffffcfff;
        fw_sub_4203b820(1);
        DAT_3fcb7f40 = 0;
        DAT_3fcb7adc = 1;
      }
      if ((DAT_3fcb7f48 < 0) && (pcVar18[0x11e] != '\0')) {
        DAT_3fcb7f4e = *(undefined2 *)(pcVar18 + 0x120);
        DAT_3fcb7f48 = iVar13;
        if (param_1 == 0) {
          uVar22 = uVar22 & 0xffffcfff;
          fw_sub_42036030(&DAT_3fcb7f50,pcVar18);
        }
        else {
          uVar22 = uVar22 & 0xffffcfff;
          fw_sub_42036144__gh_args0();
          uVar22 = uVar22 & 0xffffcfff;
          fw_leaf_4203718c_reset_counters(&DAT_3fcb7f50,&DAT_3fcb8448);
        }
        uVar22 = uVar22 & 0xffffcfff;
        memset(&DAT_3fcb82d0,0,0x40);
        if (pcVar18[0x11f] != '\0') {
          DAT_3fcb82d0 = pcVar18[0x11f];
        }
        memw();
        DAT_3fcb8310 = 1;
        memw();
        DAT_3fcb8311 = 0;
        uVar22 = uVar22 & 0xffffcfff;
        memcpy(&DAT_3fcb8370,&DAT_3fcb82d0,0x40);
        uVar22 = uVar22 & 0xffffcfff;
        fw_sub_4203b820(2);
        DAT_3fcb83b0 = 0;
        DAT_3fcb7f4c = 1;
      }
    }
    pcVar18 = pcVar18 + 0x130;
  }
  piVar14 = &DAT_3fcb7668;
  iVar13 = 0;
  bVar16 = 0;
  do {
    if (*piVar14 < 0) {
      piVar19 = piVar14 + 2;
      if (param_1 == 0) {
        iVar7 = fw_sub_40399cc8(piVar19);
        if ((((iVar7 == 0) && (iVar7 = fw_sub_40399c7c(piVar19), iVar7 == 0)) &&
            (iVar7 = fw_input_has_button_overrides(piVar19), iVar7 == 0)) &&
           ((iVar7 = fw_leaf_4039a500_any_group_1(piVar19), iVar7 == 0 &&
            (iVar7 = fw_leaf_4039a520_any_group_5(piVar19), iVar7 == 0)))) {
          if (iVar13 == 0) {
            bVar6 = fw_sub_403788b0();
            bVar16 = bVar6 | bVar16;
          }
        }
        else {
          bVar16 = 1;
        }
      }
      fw_sub_420365b8(piVar19);
      fw_sub_42037d08(&DAT_3fccc660,iVar13);
    }
    iVar13 = iVar13 + 1;
    piVar14 = piVar14 + 0x11c;
  } while (iVar13 != 3);
  DAT_3fcb79a8 = &DAT_3fccc660;
  DAT_3fcb7e18 = &DAT_3fccc660;
  DAT_3fcb8288 = &DAT_3fccc660;
  memw();
  memw();
  cVar5 = fw_gamepad_allocate_interface_state__gh_args4_r32(param_1,DAT_3fcb7660,DAT_3fccbaf8,&DAT_3fccc660);
  pcVar18 = (char *)fw_extended_caps_pointer();
  iVar13 = fw_sub_4201319c();
  if (iVar13 == 0) {
    if (pcVar18 != (char *)0x0) {
      if (*pcVar18 == '\x02') {
        iVar13 = fw_sub_4201cf7c(&DAT_3fccf808,&DAT_3fcd0c90,DAT_3fcd0ce4);
      }
      else {
        iVar13 = fw_sub_4201cf1c__gh_args0();
      }
      if (iVar13 == 0) goto LAB_42042dda;
    }
    DAT_3fcc930b = '\0';
    uVar22 = 0;
  }
  else {
LAB_42042dda:
    DAT_3fcc930b = '\x01';
    uVar22 = 0xff;
  }
  for (uVar8 = 0;
      ((DAT_3fcc930b == '\0' && (iVar13 = fw_sub_420131c0(frame.auStack_13e), iVar13 != 0)) &&
      (((int)uVar8 < DAT_3fcd0ce4 && (uVar8 != 6)))); uVar8 = uVar8 + 1) {
    if ((&DAT_3fcd0cba)[uVar8] == frame.cStack_13c) {
      uVar22 = uVar22 | 1U << 0x20 - (0x20 - (uVar8 & 0x1f));
    }
  }
  DAT_3fcc930a = (undefined1)uVar22;
  if (cVar5 != '\0' || bVar16 != 0) {
    DAT_3fccdc60 = DAT_3fccdc60 + 1;
  }
  if (DAT_3fcb7668 < 0) {
    memw();
    DAT_3fcb7a58 = 0;
    memw();
    DAT_3fcb7a5c = 0;
  }
  puVar17 = &DAT_3fcc9ddc;
  iVar13 = 0;
  do {
    memset(frame.local_f4,0,0x24);
    iVar7 = DAT_3fcd0ce4;
    if (iVar13 == 0) {
      if ((DAT_3fcb766c != '\0') && (DAT_3fcb7670 != (char *)0x0)) {
        frame.local_f4[0] = fw_sub_4203d064(DAT_3fcb7668,DAT_3fcb7670__ptr[4],DAT_3fcb766e);
      }
      iVar7 = DAT_3fccdc9c;
      puVar12 = &DAT_3fccdca0;
      uVar22 = 0;
      while ((uVar22 != 6 && ((int)uVar22 < iVar7))) {
        uVar21 = 0;
        if (puVar12[2] != 0) {
          uVar21 = *(undefined1 *)(puVar12[2] + 4);
        }
        uVar22 = uVar22 + 1;
        uVar11 = fw_sub_4203d064(*puVar12,uVar21,*(undefined2 *)(puVar12 + 1));
        frame.local_f4[uVar22 & 0xffff] = uVar11;
        puVar12 = puVar12 + 0x104;
      }
    }
    else {
      puVar12 = frame.local_f4;
      pcVar18 = &DAT_3fccf8e2;
      for (iVar15 = 0; (iVar15 < iVar7 && (iVar15 != 6)); iVar15 = iVar15 + 1) {
        if ((&DAT_3fcd0cba)[iVar15] != '\0') {
          if (iVar13 == 1) {
            if (*pcVar18 != '\0') {
              uVar1 = *(undefined2 *)(pcVar18 + 2);
              cVar5 = pcVar18[1];
LAB_42042ffb:
              uVar11 = fw_sub_4203d064(iVar15,cVar5,uVar1);
              *puVar12 = uVar11;
            }
          }
          else if (pcVar18[0x44] != '\0') {
            uVar1 = *(undefined2 *)(pcVar18 + 0x46);
            cVar5 = pcVar18[0x45];
            goto LAB_42042ffb;
          }
        }
        pcVar18 = pcVar18 + 0x130;
        puVar12 = puVar12 + 1;
      }
    }
    iVar7 = memcmp(puVar17,frame.local_f4,0x24);
    memcpy(puVar17,frame.local_f4,0x24);
    if (iVar7 != 0) {
      fw_sub_420426f0(iVar13);
    }
    iVar13 = iVar13 + 1;
    puVar17 = puVar17 + 0x24;
    if (iVar13 == 3) {
      iVar13 = fw_extended_caps_pointer();
      if (iVar13 == 0) {
        fw_sub_42037b64(&DAT_3fccc660,3);
        fw_sub_42037b64(&DAT_3fccc660,4);
      }
      fw_sub_4203c4e4(param_1,1);
      fw_sub_4203d1c4(frame.auStack_138);
      fw_sub_42037aa0(&DAT_3fccc660,frame.auStack_138);
      fw_sub_40379d24();
      fw_sub_4203d350(frame.aiStack_114[0]);
      fw_sub_4203c618();
      uVar22 = 0;
      puVar12 = &DAT_3fcd0be8;
      do {
        uVar8 = (uint)(ushort)(&DAT_3fcd0ccc)[uVar22 & 0xffff];
        bVar16 = 0;
        if (((int)uVar22 < DAT_3fcd0ce4) && (bVar16 = 1, uVar8 == 0)) {
          bVar16 = (&DAT_3fcd0cc6)[uVar22];
        }
        iVar13 = (uVar8 < 0x800) * uVar8 + (uint)(uVar8 >= 0x800) * 0x800;
        if ((uVar8 == 0) || ((bVar16 & 1) == 0)) {
          puVar17 = (undefined *)0x0;
          if (bVar16 == 0) {
            iVar13 = 0;
          }
        }
        else {
          puVar17 = &DAT_3fcbb8c8 + (ushort)(&DAT_3fcd0cd8)[uVar22 & 0xffff];
        }
        fw_usbd_hid_init_intf(0,puVar12,puVar17,iVar13);
        uVar21 = 0xff;
        if (bVar16 != 0) {
          uVar21 = (&DAT_3fcd0cc0)[uVar22];
        }
        *(undefined1 *)(puVar12 + 6) = uVar21;
        *puVar12 = 0;
        puVar12[2] = 0;
        uVar22 = uVar22 + 1;
        puVar12 = puVar12 + 7;
      } while (uVar22 != 6);
      memw();
      memw();
      if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return;
    }
  } while( true );
}

/* Native entry 0x4204302c. 1 conflicting call view(s).
 * SHA-256 f35c8c1d868114580bf4749a16beccde53e3f91b0f4aa1fae465dedf4f82521a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204302c FUN_4204302c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4204302c(void)
{
  memw();
  DAT_3fcd00e4 = 0;
  fw_input_state_lock();
  fw_sub_4203f588(1);
  fw___atomic_fetch_add_4__gh_args3(&DAT_3fcc95bc,1,0);
  fw_sub_420427cc(0,0);
  fw_input_state_unlock();
  fw_device_configure_control_relay(0);
  fw_sub_403a3650();
  fw_sub_403a2cf0();
  memw();
  DAT_3fcd027a = 0;
  fw_sub_4037835c();
  return;
}

/* Native entry 0x42043084. 0 conflicting call view(s).
 * SHA-256 f847788735e299968a7e1d5409651c53141635cfcdbc1e2dec1acaa679482673 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42043084 FUN_42043084 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42043084(void)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  undefined8 uVar5;

  memset(&DAT_3fcc9e6c,0,2);
  puVar3 = &DAT_3fcb7668;
  iVar2 = 0;
  do {
    fw_sub_420426f0(iVar2);
    if ((*(char *)(puVar3 + 1) != '\0') && (puVar3[2] != 0)) {
      if (iVar2 == 0) {
        fw_leaf_42037204_clear_bits(&DAT_3fcb7670,&DAT_3fcb79f0,DAT_3fcb766e);
      }
      else {
        memset(puVar3 + 0xe2,0,0x40);
        if (iVar2 == 1) {
          uVar4 = *(undefined1 *)(DAT_3fcb7ae0 + 0xdb);
        }
        else {
          uVar4 = *(undefined1 *)(DAT_3fcb7f50 + 0x11f);
        }
        *(undefined1 *)(puVar3 + 0xe2) = uVar4;
      }
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 0x11c;
  } while (iVar2 != 3);
  if (DAT_3fcccc60 != '\0') {
    uVar5 = fw_esp_timer_get_time();
    uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
    fw_sub_4039cd64(&DAT_3fccc660,uVar1,(int)uVar5,uVar1);
  }
  return;
}

/* Native entry 0x42043114. 0 conflicting call view(s).
 * SHA-256 5ea3e7fb148a44645a63125496375038b0ff2faba6c6dc0b596864266f14c7c0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42043114 FUN_42043114 */

/* WARNING: Removing unreachable block (ram,0x4204319f) */
/* WARNING: Removing unreachable block (ram,0x420432fc) */

void fw_sub_42043114(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xc0. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_b9[7];
      char local_b9;
      int iStack_b8;
      byte pad_1_acStack_b1[3];
      char acStack_b1[65];
      undefined1 local_70;
      undefined1 uStack_6f;
      undefined1 auStack_6e[74];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  size_t __n;
  int iVar9;
  char cVar10;
  char *pcVar11;
  undefined8 uVar12;
  longlong lVar13;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  uVar12 = fw_esp_timer_get_time();
  iVar4 = (int)((ulonglong)uVar12 >> 0x20);
  uVar1 = (int)uVar12 + 300000;
  if (uVar1 < 300000) {
    iVar4 = iVar4 + 1;
  }
  fw_input_state_lock();
  fw_sub_4037cd5c();
  DAT_3fcc9092 = 1;
  fw_sub_420107f4(&DAT_3fccc478);
  fw_sub_42010940(&DAT_3fccc478);
  fw_sub_42010620(&DAT_3fccc478);
  DAT_3fccc618 = 0;
  DAT_3fccc61c = 0;
  fw_sub_40379d24();
  fw_input_state_unlock();
  iVar2 = 0;
  do {
    while( true ) {
      frame.iStack_b8 = 0;
      fw_input_state_lock();
      DAT_3fccaa28 = 0;
      DAT_3fccaa24 = DAT_3fccaa20;
      if ((DAT_3fccaa09 == '\0') || (lVar13 = fw_esp_timer_get_time(), CONCAT44(iVar4,uVar1) <= lVar13))
      break;
      fw_input_state_unlock();
      fw_vTaskDelay(1);
    }
    uVar12 = fw_sub_42011e08(&frame.iStack_b8,frame.acStack_b1,0x41);
    __n = (size_t)uVar12;
    if ((__n == 0) || (frame.iStack_b8 == 0)) {
      iVar9 = fw_sub_42010c48(&DAT_3fccc478,(int)((ulonglong)uVar12 >> 0x20),DAT_3fccc5d8,DAT_3fccc5dc)
      ;
      __n = 0;
      uVar5 = 0;
      if (iVar9 != 0) {
        iVar3 = LZCOUNT(-(uint)DAT_3fccc652 & (uint)DAT_3fccc652) + -0x1f;
        iVar9 = iVar3 * -4;
        uVar5 = fw_sub_4203b49c((&DAT_3fccc47a)[iVar9]);
        __n = fw_sub_42010d14(&DAT_3fccc478,-iVar3,DAT_3fccc5d8,DAT_3fccc5dc,&frame.local_b9,frame.acStack_b1,0x41)
        ;
        if ((__n != 0) && (uVar5 == 0)) {
          uVar7 = (&DAT_3fccc47a)[iVar9];
          pcVar11 = frame.acStack_b1;
          iVar9 = 2;
          uVar8 = 2;
          cVar10 = frame.local_b9;
          goto LAB_420431ef;
        }
      }
    }
    else {
      uVar5 = (uint)*(byte *)(frame.iStack_b8 + 5);
      if (uVar5 == 0) {
        __n = __n - (frame.acStack_b1[0] == '\0') & 0xffff;
        uVar7 = *(undefined1 *)(frame.iStack_b8 + 6);
        pcVar11 = frame.acStack_b1 + (frame.acStack_b1[0] == '\0');
        uVar8 = 1;
        iVar9 = *(byte *)(frame.iStack_b8 + 9) + 2;
        cVar10 = frame.acStack_b1[0];
LAB_420431ef:
        __n = fw_sub_4203bce8(&frame.local_70,uVar8,uVar7,iVar9,cVar10,pcVar11,__n);
      }
    }
    uVar7 = DAT_3fcb7650;
    fw_input_state_unlock();
    iVar9 = DAT_3fcd0ad0;
    if (__n == 0) break;
    memw();
    memw();
    uVar12 = fw_esp_timer_get_time();
    iVar3 = (int)((ulonglong)uVar12 >> 0x20);
    uVar6 = (int)uVar12 + 50000;
    if (uVar6 < 50000) {
      iVar3 = iVar3 + 1;
    }
    while( true ) {
      memw();
      if (DAT_3fcb84a4 == -1) break;
      memw();
      memw();
      if ((DAT_3fcd0ad0 != iVar9) || (lVar13 = fw_esp_timer_get_time(), CONCAT44(iVar3,uVar6) <= lVar13))
      break;
      fw_vTaskDelay(1);
    }
    iVar2 = iVar2 + 1;
    if (uVar5 == 0) {
      uVar8 = 0x31;
    }
    else {
      frame.local_70 = (undefined1)uVar5;
      frame.uStack_6f = fw_sub_4203ba00(uVar5);
      memcpy(frame.auStack_6e,frame.acStack_b1,__n);
      __n = __n + 2 & 0xffff;
      uVar7 = 0;
      uVar8 = 0x18;
    }
    fw_link_send_wait100(uVar8,uVar7,&frame.local_70,__n);
  } while (iVar2 != 0x18);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4204333c. 2 conflicting call view(s).
 * SHA-256 d84ece5127a92d72d370b7e41a1f85537f188b475a75bc8831b28ccf4d5cd914 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204333c FUN_4204333c */

/* WARNING: Removing unreachable block (ram,0x4204380a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fw_device_stop_clone(void)
{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  longlong lVar9;

  cVar1 = DAT_3fcc9a58;
  memw();
  if (DAT_3fcc9a58 == '\0') {
    fw_sub_4204032c();
    DAT_3fcb84d0 = 1;
    DAT_3fcd1aea = cVar1;
  }
  else {
    memw();
    DAT_3fcd01f4 = 1;
    uVar7 = 0;
    fw_sub_4203f41c(0,0,0);
    memw();
    if (DAT_3fcc9a4b != '\0') {
      memw();
      DAT_3fcc9a4b = '\0';
      uVar7 = uVar7 & 0xffffcfff;
      fw_xQueueGenericSend(DAT_3fcc9a4c,0,0,0);
    }
    uVar7 = uVar7 & 0xffffcfff;
    uVar8 = fw_esp_timer_get_time();
    iVar3 = (int)((ulonglong)uVar8 >> 0x20);
    uVar5 = (int)uVar8 + 300000;
    if (uVar5 < 300000) {
      iVar3 = iVar3 + 1;
    }
    while( true ) {
      memw();
      if ((((((DAT_3fcc9a4a == '\0') && (memw(), DAT_3fcd00e5 == '\0')) &&
            (memw(), DAT_3fcd027a == '\0')) &&
           ((memw(), DAT_3fcc9a49 == '\0' && (memw(), DAT_3fcc9a48 == '\0')))) &&
          ((memw(), DAT_3fcc9094 == '\0' &&
           ((memw(), DAT_3fcc90a3 == '\0' && (memw(), DAT_3fcd00e2 == '\0')))))) &&
         (memw(), DAT_3fcd00e1 == '\0')) break;
      uVar7 = uVar7 & 0xffffcfff;
      lVar9 = fw_esp_timer_get_time();
      if (CONCAT44(iVar3,uVar5) <= lVar9) break;
      uVar7 = uVar7 & 0xffffcfff;
      fw_vTaskDelay(1);
    }
    uVar7 = uVar7 & 0xffffcfff;
    fw_sub_42043114();
    uVar7 = uVar7 & 0xffffcfff;
    fw_sub_4200dcc8(0);
    uVar7 = uVar7 & 0xffffcfff;
    fw_sub_4038290c();
    uVar7 = uVar7 & 0xffffcfff;
    fw_sub_4203d150();
    uVar7 = uVar7 & 0xffffcfff;
    fw_sub_4037963c();
    uVar7 = uVar7 & 0xffffcfff;
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
    uVar7 = uVar7 & 0xffffcfff;
    fw_sub_4203d194();
    uVar7 = uVar7 & 0xffffcfff;
    fw_vPortExitCritical(&DAT_3fcb8490);
    uVar7 = uVar7 & 0xffffcfff;
    fw_sub_4203a250();
    uVar7 = uVar7 & 0xffffcfff;
    fw_sub_4203be50(0,0,0,0);
    uVar7 = uVar7 & 0xffffcfff;
    fw_usbd_deinitialize(0);
    uVar7 = uVar7 & 0xffffcfff;
    fw_sub_4203a824();
    uVar7 = uVar7 & 0xffffcfff;
    fw_sub_4203f41c(0,0,0);
    memw();
    DAT_3fcc9a58 = '\0';
    memw();
    DAT_3fcd01f4 = 0;
    uVar7 = uVar7 & 0xffffcfff;
    fw_sub_4203f530();
    uVar7 = uVar7 & 0xffffcfff;
    fw_sub_4203a250();
    DAT_3fcd00b8 = 0;
    DAT_3fcd00d4 = 0;
    DAT_3fcd00d8 = 0;
    DAT_3fcd00dc = 0;
    DAT_3fcd00de = 0;
    uVar7 = uVar7 & 0xffffcfff;
    memset(&DAT_3fcd00e6,0,0x100);
    memw();
    DAT_3fcd00e0 = 0;
    DAT_3fcd01ea = 0;
    DAT_3fccff3b = 0;
    memw();
    DAT_3fccacd5 = 0;
    memw();
    DAT_3fccacd4 = 0;
    memw();
    DAT_3fccacd2 = 0;
    uVar7 = uVar7 & 0xffffcfff;
    memset(&DAT_3fccff3c,0,3);
    DAT_3fcb84d0 = 1;
    DAT_3fcd1aea = '\0';
    memw();
    DAT_3fcc9a61 = 0;
    uVar7 = uVar7 & 0xffffcfff;
    fw_status_signal_change();
    memw();
    DAT_3fcc93b2 = 1;
    memw();
    DAT_3fcc9a60 = 0;
    memw();
    DAT_3fcd00e3 = 0;
    memw();
    DAT_3fcc9a59 = 0;
    uVar7 = uVar7 & 0xffffcfff;
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
    uVar7 = uVar7 & 0xffffcfff;
    memset(&DAT_3fcc9488,0,0x10);
    uVar7 = uVar7 & 0xffffcfff;
    memset(&DAT_3fcc9518,0,0x10);
    iVar3 = 0;
    iVar6 = 0xf;
    while( true ) {
      memw();
      (&DAT_3fcb84b4)[iVar3] = 0xff;
      iVar3 = iVar3 + 1;
      if (iVar6 == 0 || (bool)((byte)(uVar7 >> 4) & 1)) break;
      iVar6 = iVar6 + -1;
    }
    DAT_3fcc9538 = 0;
    fw_vPortExitCritical(&DAT_3fcb8490);
    fw_input_state_lock();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
    fw_sub_420396f8();
    fw_sub_4203c7e8();
    fw_vPortExitCritical(&DAT_3fcb8490);
    fw_sub_420365b8(&DAT_3fcb7670);
    memw();
    DAT_3fcb7a58 = 0;
    memw();
    DAT_3fcb7a5c = 0;
    DAT_3fcb7668 = 0xffffffff;
    DAT_3fcb766c = 0;
    fw_sub_420365b8(&DAT_3fcb7ae0);
    DAT_3fcb7ad8 = 0xffffffff;
    DAT_3fcb7adc = 0;
    fw_sub_420365b8(&DAT_3fcb7f50);
    puVar4 = &DAT_3fccdca0;
    DAT_3fcb7f48 = 0xffffffff;
    DAT_3fcb7f4c = 0;
    for (iVar3 = 0; (iVar3 < DAT_3fccdc9c && (iVar3 != 6)); iVar3 = iVar3 + 1) {
      fw_sub_420365b8(puVar4 + 2);
      *puVar4 = 0xffffffff;
      puVar4 = puVar4 + 0x104;
    }
    DAT_3fccdc9c = 0;
    iVar3 = fw_sub_4203c90c();
    if (iVar3 != DAT_3fccdc64) {
      DAT_3fccdc60 = DAT_3fccdc60 + 1;
    }
    DAT_3fccdc64 = iVar3;
    fw_sub_42040690();
    memset(&DAT_3fcca350,0,0x2dc);
    memset(&DAT_3fcc9e6c,0,2);
    memset(&DAT_3fcc9e48,0,0x24);
    memset(&DAT_3fcc9ddc,0,0x6c);
    fw_sub_42037b30(&DAT_3fccc660);
    DAT_3fccc658 = 0;
    fw_sub_4203c4e4(1,0);
    memw();
    memw();
    memw();
    DAT_3fcd0ac8 = DAT_3fcd0ad4;
    DAT_3fcd0ac5 = fw_sub_42012c38();
    memw();
    memw();
    DAT_3fcc930b = 0;
    DAT_3fcc930a = 0;
    memw();
    DAT_3fcc92e7 = 0;
    fw_sub_4203ea68();
    memw();
    DAT_3fccdc8c = 0;
    memw();
    DAT_3fccdc84 = 0;
    memw();
    DAT_3fcb7a42 = 0;
    memw();
    DAT_3fccdc9a = 0;
    memw();
    DAT_3fccdc98 = 0;
    memw();
    DAT_3fccdc8b = 0;
    memw();
    DAT_3fccdc8a = 0;
    memw();
    DAT_3fccdc88 = 0;
    memw();
    DAT_3fccdc86 = 0;
    memw();
    DAT_3fccad04 = 0;
    memw();
    DAT_3fccad0c = 0;
    memw();
    DAT_3fccad05 = 0;
    memw();
    DAT_3fccad00 = 0;
    memw();
    DAT_3fccacfc = 0;
    memw();
    DAT_3fccacf8 = 0;
    memset(&DAT_3fccb7e4,0,0x314);
    DAT_3fccbaee = 0x80;
    DAT_3fccacf7 = 0;
    DAT_3fccacf6 = 0;
    DAT_3fccacf4 = 0;
    DAT_3fccacf2 = 0;
    DAT_3fccacf0 = 0;
    memw();
    DAT_3fccace5 = 0;
    memw();
    DAT_3fccacdc = 0;
    fw_motion_select_emission_period();
    fw_sub_42040370();
    fw_sub_4203b2a8();
    fw_status_signal_change();
    fw_input_state_unlock();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb7638,0xffffffff);
    _DAT_3fcb7610 = 0;
    _DAT_3fcb761c = 0;
    DAT_3fcb7628 = 0;
    DAT_3fcb7634 = 0;
    fw_vPortExitCritical(&DAT_3fcb7638);
    if (DAT_3fccdc7c != 0) {
      fw_xQueueSemaphoreTake(DAT_3fccdc7c,0xffffffff);
      memw();
      if ((DAT_3fccdc78 != '\0') && (DAT_3fccdc80 != 0)) {
        fw_esp_timer_stop__gh_args0();
        memw();
        DAT_3fccdc78 = '\0';
      }
      fw_xQueueGenericSend(DAT_3fccdc7c,0,0,0);
    }
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args5(2,"usbdev","W (%lu) %s: clone down\n",uVar2,"usbdev");
  }
  return;
}

/* Native entry 0x42043834. 0 conflicting call view(s).
 * SHA-256 9780f603aaf559968005a1d555813e3c438eed8864053bc13e76d678c15529c4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42043834 FUN_42043834 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42043834(uint param_1, undefined4 param_2, int param_3, undefined4 param_4)
{
  int iVar1;

  memw();
  if (((((int)(uint)DAT_3fcb854c >> (param_1 & 0xf) ^ 0xffffffffU) & 1) == 0) && (param_3 != 0)) {
    if ((DAT_3fccff34 == 0) || (iVar1 = fw_xQueueSemaphoreTake(DAT_3fccff34,0), iVar1 == 1)) {
      fw_sub_4037cd5c();
      fw_sub_42011ba8(param_1,param_2,param_3,param_4);
      fw_input_state_unlock();
    }
    else {
      fw_sub_42011a48(param_2,param_3,param_4);
    }
  }
  return;
}

/* Native entry 0x4204389c. 2 conflicting call view(s).
 * SHA-256 cc31ba249305e4222389c91bb46e4b1721cdbb0c55834d406e8212084af910d0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204389c FUN_4204389c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4204389c(uint param_1, uint param_2, undefined1 param_3, undefined4 param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x80. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_7c[4];
      int local_7c;
      undefined4 local_78;
      undefined4 uStack_74;
      undefined1 uStack_70;
      undefined1 uStack_6f;
      undefined1 uStack_6e;
      byte pad_1_uStack_6b[2];
      undefined1 uStack_6b;
      byte pad_1_auStack_67[3];
      undefined1 auStack_67[67];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  int iVar2;
  uint uVar3;
  char cVar4;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (((DAT_3fcd0ad8 == 0) || (0x40 < param_2)) || ((param_1 & 8) != 0)) {
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb84a8,0xffffffff);
    iVar2 = fw_sub_40377270(param_1);
    if (iVar2 != 0) {
      *(undefined1 *)(iVar2 + 4) = 0;
    }
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fcb84a8);
  }
  else {
    memset(&frame.local_78,0,0x54);
    frame.local_78 = fw_esp_timer_get_time();
    memw();
    frame.uStack_74 = DAT_3fcd0294;
    frame.uStack_70 = (undefined1)param_1;
    frame.uStack_6e = (undefined1)param_2;
    frame.uStack_6b = (undefined1)param_4;
    frame.uStack_6f = param_3;
    memcpy(frame.auStack_67,&DAT_3fcbb6c8 + (param_1 & 0xf) * 0x40,param_2);
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb84a8,0xffffffff);
    iVar2 = fw_sub_40377270(param_1);
    if (iVar2 != 0) {
      *(undefined1 *)(iVar2 + 4) = 0;
      cVar4 = *(char *)(iVar2 + 6) + '\x01';
      *(char *)(iVar2 + 6) = cVar4;
      cVar1 = *(char *)(iVar2 + 7);
      uVar3 = fw_leaf_40388124_select_count(iVar2 + 6);
      *(char *)(iVar2 + 0xd) = -(((byte)(cVar4 - cVar1) < uVar3) + -1);
    }
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fcb84a8);
    frame.local_7c = 0;
    iVar2 = fw_xQueueGenericSendFromISR(DAT_3fcd0ad8,&frame.local_78,&frame.local_7c,0);
    if (iVar2 == 1) {
      fw___atomic_fetch_add_4__gh_args3(&DAT_3fcd0ad4,1,3);
    }
    else {
      memw();
      DAT_3fcd0760 = DAT_3fcd0760 + 1;
      memw();
      fw_sub_4037ce4c__gh_args9(param_4,param_1 & 0xf,2,(param_2 == 0) * '\x02',frame.local_78,1,
                   &DAT_3fcbb6c8 + (param_1 & 0xf) * 0x40,param_2,1);
      fw_sub_403a3c90(param_1);
    }
    if (frame.local_7c != 0) {
      fw__frxt_setup_switch();
    }
  }
  fw_sub_403a3d60(param_1);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42043a34. 0 conflicting call view(s).
 * SHA-256 bd6485e7a35131cd7b087aea1cdaa72079ef7c5cca23186a99b691451239a556 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42043a34 FUN_42043a34 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42043a34(undefined4 param_1, undefined1 param_2, undefined4 param_3)
{
  int iVar1;
  char cVar2;
  undefined4 uVar3;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
  iVar1 = fw_sub_4038802c(&DAT_3fcd0040,param_2);
  if ((1U << ((char)iVar1 + 1U & 0x1f) & 0x2001) == 0) {
    cVar2 = (&DAT_3fcd0041)[iVar1 * 10];
  }
  else {
    iVar1 = -1;
    cVar2 = '\0';
  }
  fw_vPortExitCritical(&DAT_3fcb8490);
  if (iVar1 != -1) {
    uVar3 = 6;
    if (cVar2 == '\x02') {
      uVar3 = 7;
    }
    fw_sub_4204389c(param_2,param_3,cVar2,uVar3);
  }
  return;
}

/* Native entry 0x42043a94. 0 conflicting call view(s).
 * SHA-256 dd45930e64f5000610c0bcb608e77f94b7dec2d8f7aac266dd415254c93934c4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42043a94 FUN_42043a94 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42043a94(undefined4 param_1, char param_2, undefined4 param_3)
{
  int iVar1;

  iVar1 = 0;
  while( true ) {
    if (iVar1 == 6) {
      return;
    }
    if (DAT_3fcd0ba0 <= iVar1) break;
    if ((&DAT_3fcd0bb0)[iVar1] == param_2) {
      fw_sub_4204389c(param_2,param_3,3,5);
      return;
    }
    iVar1 = iVar1 + 1;
  }
  return;
}

/* Native entry 0x42043ad8. 0 conflicting call view(s).
 * SHA-256 9e1b7c8dba44ab3e1db39a40fdbd0d3e5e4a293784517a95a32f1876a36905cb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42043ad8 FUN_42043ad8 */

undefined4 fw_get_42043ad8(void)
{
  memw();
  return DAT_3fcc958c;
}

/* Native entry 0x42043ae8. 0 conflicting call view(s).
 * SHA-256 21eeeec6ceb05f4a1564e555381ef36095f99d6bba78fc6087a0873fc2927bfc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42043ae8 FUN_42043ae8 */

void fw_set_42043ae8(undefined1 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  memw();
  *param_1 = DAT_3fcc9582;
  memw();
  *param_2 = DAT_3fcc9588;
  memw();
  *param_3 = DAT_3fcc9584;
  return;
}

/* Native entry 0x42043cf8. 2 conflicting call view(s).
 * SHA-256 66d071a76fedc9178d0984e5e3a0c3a564b3c4bc34130e4392618606401ebfcc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42043cf8 FUN_42043cf8 */

void fw_sub_42043cf8(
    byte param_1, int param_2, char *param_3, uint param_4, int param_5,
    undefined4 param_6)
{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  undefined1 *__dest;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  ushort *puVar10;

  memw();
  if (DAT_3fcc9a58 == '\0') {
    return;
  }
  uVar1 = fw_usb_device_is_configured(0);
  if (uVar1 == 0) {
    return;
  }
  if (1 < (param_2 - 1U & 0xff)) {
    return;
  }
  uVar2 = fw_esp_timer_get_time();
  param_1 = param_1 & 0xf;
  if (param_2 == 1) {
    param_1 = param_1 | 0x80;
    iVar3 = 0;
    do {
      if ((DAT_3fcd0ce4 <= iVar3) || (iVar3 == 6)) {
        uVar1 = fw_sub_40377698(param_1);
        if (0xb < uVar1) {
          return;
        }
        uVar7 = (uint)(ushort)(&DAT_3fcd0042)[uVar1 * 5];
        if (uVar7 == 0) {
          uVar7 = 0x40;
        }
        if ((&DAT_3fcd0041)[uVar1 * 10] == '\x02') {
          uVar1 = 0;
          if (param_4 != 0) {
            do {
              uVar6 = param_4 - uVar1 & 0xffff;
              iVar3 = (uVar7 < uVar6) * uVar7 + (uVar7 >= uVar6) * uVar6;
              uVar4 = iVar3 + uVar1 & 0xffff;
              fw_sub_403a18a4(param_1,param_3 + uVar1,iVar3,1,uVar2,1,
                           -((uVar4 < param_4) + -1) & uVar6 < uVar7);
              uVar1 = uVar4;
            } while (uVar4 < param_4);
            if (param_4 % uVar7 != 0) {
              return;
            }
          }
          fw_sub_403a18a4(param_1,param_3,0,1,uVar2,1,1);
          return;
        }
        if (uVar7 < param_4) {
          return;
        }
        fw_sub_403a18a4(param_1,param_3,param_4,0,uVar2,1,0);
LAB_42043f02:
        fw_sub_42012838(param_1,param_3,param_4,param_5);
        return;
      }
      if ((&DAT_3fcd0cba)[iVar3] == param_1) {
        uVar1 = (uint)(ushort)(&DAT_3fcd0cae)[iVar3];
        if (uVar1 == 0) {
          uVar1 = 0x40;
        }
        if ((uVar1 < 0x40) * uVar1 + (uint)(uVar1 >= 0x40) * 0x40 < param_4) {
          return;
        }
        fw_sub_4037d96c(iVar3,param_3,param_4,1,0,0,0,0,0,0,&DAT_3fcc92f8,0,param_6);
        if (((((DAT_3fcb766c == '\0') || (iVar3 != DAT_3fcb7668)) || (DAT_3fcb766e != param_4)) ||
            (DAT_3fcb7670 == 0)) ||
           ((*(char *)(DAT_3fcb7670 + 4) != '\0' &&
            ((param_4 == 0 || (*param_3 != *(char *)(DAT_3fcb7670 + 4))))))) {
          iVar8 = fw_sub_403a423c(iVar3,param_3,param_4);
          if (iVar8 != 0) {
            __dest = (undefined1 *)(iVar8 + 0x388);
            uVar1 = 0xffffffff;
            goto LAB_42043e27;
          }
          if ((((DAT_3fcb7adc != '\0') && (iVar3 == DAT_3fcb7ad8)) &&
              (((&DAT_3fccf8e2)[iVar3 * 0x130] != '\0' &&
               ((ushort)(&DAT_3fccf8e4)[iVar3 * 0x98] == param_4)))) &&
             (((&DAT_3fccf8e3)[iVar3 * 0x130] == '\0' ||
              ((param_4 != 0 && (*param_3 == (&DAT_3fccf8e3)[iVar3 * 0x130])))))) {
            __dest = &DAT_3fcb7f00;
            uVar1 = 1;
            goto LAB_42043e27;
          }
          if (((((DAT_3fcb7f4c != '\0') && (iVar3 == DAT_3fcb7f48)) &&
               ((&DAT_3fccf926)[iVar3 * 0x130] != '\0')) &&
              ((ushort)(&DAT_3fccf928)[iVar3 * 0x98] == param_4)) &&
             (((&DAT_3fccf927)[iVar3 * 0x130] == '\0' ||
              ((param_4 != 0 && (*param_3 == (&DAT_3fccf927)[iVar3 * 0x130])))))) {
            __dest = &DAT_3fcb8370;
            uVar1 = 2;
            goto LAB_42043e27;
          }
        }
        else {
          __dest = &DAT_3fcb7a90;
          uVar1 = 0;
LAB_42043e27:
          memcpy(__dest,param_3,param_4);
          if (uVar1 != 0xffffffff) {
            fw_sub_4203b820(uVar1);
            if (param_5 != 0) {
              DAT_3fccaa41 = (byte)(1U << 0x20 - (0x20 - (uVar1 & 0x1f))) | DAT_3fccaa41;
            }
            goto LAB_42043f02;
          }
          iVar8 = fw_sub_403a423c(iVar3,param_3,param_4);
          if (iVar8 != 0) {
            *(char *)(iVar8 + 0x40b) = (char)param_5;
            *(undefined1 *)(iVar8 + 0x40c) = 0;
            goto LAB_42043f02;
          }
        }
        fw_sub_4203b8a8(iVar3,param_3,param_4,param_5);
        goto LAB_42043f02;
      }
      iVar3 = iVar3 + 1;
    } while( true );
  }
  if (DAT_3fcd0ad8 == 0 || param_1 == 0) {
    return;
  }
  iVar3 = fw_sub_4038802c(&DAT_3fcd0040,param_1);
  if ((1U << ((char)iVar3 + 1U & 0x1f) & 0x2001) == 0) {
    uVar5 = (&DAT_3fcd0042)[iVar3 * 5];
    if (uVar5 == 0) {
      uVar5 = 0x40;
    }
  }
  else {
    uVar1 = 0;
    iVar3 = -1;
    uVar5 = 0x40;
  }
  puVar10 = &DAT_3fcd0ba4;
  for (iVar8 = 0; uVar7 = (uint)(iVar8 != 6 && iVar8 < DAT_3fcd0ba0), uVar7 != 0; iVar8 = iVar8 + 1)
  {
    if ((&DAT_3fcd0bb0)[iVar8] == param_1) {
      uVar1 = uVar7;
      if (*puVar10 != 0) {
        uVar5 = *puVar10;
      }
    }
    puVar10 = puVar10 + 1;
  }
  if (uVar1 == 0) {
    return;
  }
  uVar1 = (uint)(ushort)((uVar5 < 0x40) * uVar5 + (ushort)(uVar5 >= 0x40) * 0x40);
  if ((iVar3 == -1) || ((&DAT_3fcd0041)[iVar3 * 10] != '\x02')) {
    uVar2 = 3;
    if (uVar1 < param_4) {
      return;
    }
  }
  else {
    uVar7 = 0;
    if (param_4 != 0) {
      do {
        uVar4 = param_4 - uVar7 & 0xffff;
        iVar3 = (uVar4 < uVar1) * uVar4 + (uVar4 >= uVar1) * uVar1;
        pcVar9 = param_3 + uVar7;
        uVar7 = iVar3 + uVar7 & 0xffff;
        fw_sub_4203bc44__gh_args4(param_1,2,pcVar9,iVar3);
      } while (uVar7 < param_4);
      if (param_4 % uVar1 != 0) goto LAB_42044051;
    }
    param_4 = 0;
    uVar2 = 2;
  }
  fw_sub_4203bc44__gh_args4(param_1,uVar2,param_3,param_4);
LAB_42044051:
  fw_sub_403a3e00(param_1);
  return;
}

/* Native entry 0x4204405c. 3 conflicting call view(s).
 * SHA-256 a2d8ba61a016177d12a77caafc49061b05a973991020869c473cb137bd688358 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204405c FUN_4204405c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_4204405c(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x98. */
  union {
    struct __attribute__((packed)) {
      int local_98[4];
      char local_88[2];
      ushort uStack_86;
      char cStack_84;
      char cStack_83;
      char cStack_82;
      byte pad_1_sStack_80[1];
      short sStack_80;
      short sStack_7e;
      short sStack_7c;
      short sStack_7a;
      byte bStack_78;
      byte pad_1_bStack_46[49];
      byte bStack_46;
      byte bStack_45;
      byte bStack_44;
      byte bStack_43;
      byte pad_1_puStack_40[2];
      undefined1 *puStack_40;
      int iStack_3c;
      byte *pbStack_38;
      int iStack_34;
      ushort uStack_30;
      ushort uStack_2e;
      ushort uStack_2c;
      ushort uStack_2a;
      byte pad_1_local_26[2];
      undefined1 local_26;
      undefined1 uStack_25;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  undefined2 uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  char *pcVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  int iVar11;
  byte bVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  undefined1 *puVar16;

  uVar5 = 0;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  bVar3 = 0;
  iVar6 = 0x40;
  pcVar8 = frame.local_88;
  uVar13 = DAT_3fccac58;
  if (DAT_3fccac58 != 0) {
LAB_42044082:
    DAT_3fccac58 = uVar13 - 1;
LAB_420440cc:
    uVar5 = 0;
LAB_42044323:
    memw();
    memw();
    if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
      fw___stack_chk_fail();
    }
    return uVar5;
  }
  while( true ) {
    uVar5 = uVar5 & 0xffffcfff;
    iVar4 = fw_sub_4200f798(&DAT_3fccac6c,pcVar8);
    if (iVar4 < 0) {
      fw_sub_4203e680();
      goto LAB_420440cc;
    }
    if (iVar4 == 0) {
      uVar5 = uVar5 & 0xffffcfff;
      iVar4 = fw_clip_ring_is_finalized(&DAT_3fccac6c);
      if (iVar4 != 0) {
        uVar5 = uVar5 & 0xffffcfff;
        iVar4 = fw_clip_ring_at_end(&DAT_3fccac6c);
        bVar3 = DAT_3fcca9d6;
        if (iVar4 != 0) {
          if (DAT_3fcca9d6 != 0) {
            uVar5 = uVar5 & 0xffffcfff;
            fw_sub_4203e638();
            uVar5 = uVar5 & 0xffffcfff;
            fw_clip_ring_rewind(&DAT_3fccac6c);
            DAT_3fccac58 = 0;
            goto LAB_420440b6;
          }
          fw_sub_4203e6ac(0);
          goto LAB_420440cc;
        }
      }
      if (DAT_3fcc90a0 == '\0') {
        DAT_3fcc90a0 = '\x01';
        DAT_3fccac42 = DAT_3fccac42 + 1;
      }
      goto LAB_420440cc;
    }
    uVar5 = uVar5 & 0xffffcfff;
    iVar4 = fw_sub_42040458(pcVar8);
    if (iVar4 == 0) {
      bVar12 = DAT_3fcc90a1 & (bVar3 ^ 1);
    }
    else {
      if (DAT_3fcc90a1 == 0) {
        uVar5 = uVar5 & 0xffffcfff;
        fw_sub_420126c0(param_1,param_2);
      }
      bVar12 = 1;
    }
    DAT_3fcc90a1 = bVar12 & 1;
    if (DAT_3fcca9d5 == '\0') {
      uVar5 = uVar5 & 0xffffcfff;
      fw_clip_ring_release_consumed(&DAT_3fccac6c);
    }
    DAT_3fcc90a0 = '\0';
    if (frame.local_88[0] == '\0') break;
    uVar13 = (uint)frame.uStack_86;
    if (uVar13 != 0) goto LAB_42044082;
LAB_420440b6:
    DAT_3fcc90a0 = '\0';
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) goto LAB_420440cc;
  }
  if ((DAT_3fcb766c == '\0') ||
     (((frame.cStack_84 == '\0' && (frame.cStack_83 == '\0')) && (frame.cStack_82 == '\0')))) goto LAB_42044203;
  frame.local_98[0] = (int)frame.sStack_80;
  frame.local_98[1] = (int)frame.sStack_7e;
  frame.local_98[2] = (int)frame.sStack_7c;
  frame.local_98[3] = (int)frame.sStack_7a;
  piVar14 = frame.local_98;
  iVar6 = 0;
  iVar4 = 3;
  while( true ) {
    iVar11 = *piVar14;
    if (iVar11 != 0) {
      memw();
      (&DAT_3fcb7670)[iVar6 + 0xfc] = iVar11;
      memw();
      (&DAT_3fcb7670)[(iVar6 + 0x80) * 2] = param_1;
      memw();
      *(undefined4 *)((iVar6 + 0x80) * 8 + 0x3fcb7674) = param_2;
    }
    iVar6 = iVar6 + 1;
    piVar14 = piVar14 + 1;
    if (iVar4 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) break;
    iVar4 = iVar4 + -1;
  }
  memw();
  memw();
  DAT_3fcc9dd8 = param_1;
  if ((DAT_3fccf500 & 1) == 0) {
    if (DAT_3fcca9d4 == '\0') {
      fw_sub_4039a754(&DAT_3fcb7670,frame.local_98[0],frame.local_98[1],frame.local_98[2],frame.local_98[3]);
    }
    else {
      fw_sub_42036164(&DAT_3fcb7670,frame.local_98[0],frame.local_98[1],frame.local_98[2],frame.local_98[3],param_2,param_1,
                   param_2,DAT_3fccf500 & 1);
      fw_sub_40378860(param_1,param_2);
    }
    uVar5 = 8;
  }
  else {
    fw_sub_40379afc__gh_args1(frame.local_98[0]);
    memw();
    memw();
    memw();
    DAT_3fccace2 = 1;
    DAT_3fcb7a50 = param_1;
    DAT_3fcb7a54 = param_2;
LAB_42044203:
    uVar5 = 0;
  }
  for (bVar3 = 0; (bVar3 < frame.bStack_78 && (bVar3 != 8)); bVar3 = bVar3 + 1) {
    cVar1 = pcVar8[0x12];
    uVar2 = *(undefined2 *)(pcVar8 + 0x14);
    if (cVar1 == '\0') {
      if (DAT_3fcb766c != '\0') {
        fw_sub_42036580__gh_args3(&DAT_3fcb7670,0,uVar2);
        uVar5 = uVar5 | 1;
      }
    }
    else if ((cVar1 == '\f') || (cVar1 == '\x0f' || cVar1 == '\f')) {
      fw_sub_420126dc(cVar1,uVar2,pcVar8[0x16]);
    }
    else if ((byte)(cVar1 - 1U) < 2) {
      iVar6 = 2;
      if (cVar1 == '\x01') {
        iVar6 = 1;
      }
      if ((&DAT_3fcb766c)[iVar6 * 0x470] != '\0') {
        fw_sub_42036580__gh_args3(&DAT_3fcb7670 + iVar6 * 0x11c,cVar1,uVar2);
        uVar5 = uVar5 | 1U << 0x20 - (0x20 - iVar6) & 0xff;
      }
    }
    pcVar8 = pcVar8 + 6;
  }
  iVar6 = DAT_3fccac70 + 0x200;
  pbVar7 = (byte *)0x0;
  if ((frame.pbStack_38 != (byte *)0x0) &&
     (pbVar7 = frame.pbStack_38, (int)(uint)frame.uStack_2c <= iVar6 - (int)frame.pbStack_38)) {
    pbVar7 = frame.pbStack_38 + frame.uStack_2c;
  }
  iVar4 = frame.iStack_34;
  if ((frame.iStack_34 != 0) && ((int)(uint)frame.uStack_2a <= iVar6 - frame.iStack_34)) {
    iVar4 = frame.iStack_34 + (uint)frame.uStack_2a;
  }
  bVar3 = 0;
  for (pbVar10 = frame.pbStack_38; (bVar3 < frame.bStack_44 && (pbVar10 < pbVar7)); pbVar10 = pbVar10 + uVar15)
  {
    uVar13 = (int)pbVar7 - (int)pbVar10 & 0xffff;
    uVar15 = 0;
    if ((uVar13 != 0) && ((*pbVar10 - 3 & 0xff) < 8)) {
      uVar15 = (uint)(byte)(&DAT_3c058b69)[*pbVar10];
    }
    frame.local_98[3] = 0;
    frame.local_98[2] = 0;
    frame.local_98[1] = 0;
    piVar14 = frame.local_98;
    if (uVar13 <= (uVar15 - 1 & 0xffff)) break;
    iVar11 = 1;
    if (*pbVar10 < 9) {
      for (; iVar11 < (int)uVar15; iVar11 = iVar11 + 4) {
        piVar14 = piVar14 + 1;
        *piVar14 = *(int *)(pbVar10 + iVar11);
      }
    }
    else {
      frame.local_98[1] = (int)*(ushort *)(pbVar10 + 1);
      frame.local_98[2] = (int)*(ushort *)(pbVar10 + 3);
    }
    bVar3 = bVar3 + 1;
    frame.local_98[0] = CONCAT31(GH_SLICE3(frame.local_98[0],1),*pbVar10);
    fw_sub_4201278c(*pbVar10,frame.local_98 + 1);
  }
  bVar3 = 0;
  iVar11 = frame.iStack_34;
  while ((bVar3 < frame.bStack_43 && (iVar11 = fw_sub_4203bf60(iVar11,iVar4,frame.local_98), iVar11 != 0))) {
    if ((char)frame.local_98[0] == '\x11') {
      fw_sub_42010770(&DAT_3fccc478,frame.local_98,1);
    }
    else {
      fw_sub_4201280c(frame.local_98);
    }
    bVar3 = bVar3 + 1;
  }
  if (frame.bStack_43 != 0) {
    fw_sub_40379d24();
  }
  puVar9 = (undefined1 *)0x0;
  if ((frame.puStack_40 != (undefined1 *)0x0) &&
     (puVar9 = frame.puStack_40, (int)(uint)frame.uStack_30 <= iVar6 - (int)frame.puStack_40)) {
    puVar9 = frame.puStack_40 + frame.uStack_30;
  }
  iVar4 = frame.iStack_3c;
  if ((frame.iStack_3c != 0) && ((int)(uint)frame.uStack_2e <= iVar6 - frame.iStack_3c)) {
    iVar4 = frame.iStack_3c + (uint)frame.uStack_2e;
  }
  bVar3 = 0;
  while ((bVar3 < frame.bStack_46 && (3 < (int)puVar9 - (int)frame.puStack_40))) {
    puVar16 = frame.puStack_40 + 4;
    uVar13 = (uint)*(ushort *)(frame.puStack_40 + 2);
    if ((int)puVar9 - (int)puVar16 < (int)uVar13) break;
    if (DAT_3fccff39 == '\0') {
      DAT_3fccac4c = DAT_3fccac4c + 1;
    }
    else {
      fw_sub_42043cf8(*frame.puStack_40,frame.puStack_40[1],puVar16,uVar13,1,param_3);
    }
    bVar3 = bVar3 + 1;
    frame.puStack_40 = puVar16 + uVar13;
  }
  bVar3 = 0;
  iVar6 = frame.iStack_3c;
  while ((bVar3 < frame.bStack_45 && (8 < iVar4 - iVar6))) {
    uVar13 = 0;
    if ((*(byte *)(iVar6 + 1) & 0x80) == 0) {
      uVar13 = (uint)*(ushort *)(iVar6 + 7);
    }
    if (iVar4 - (iVar6 + 9) < (int)uVar13) break;
    iVar11 = iVar6 + 9 + uVar13;
    if (DAT_3fccff39 == '\0') {
      DAT_3fccac4c = DAT_3fccac4c + 1;
    }
    else {
      uVar13 = iVar11 - iVar6;
      if (((uVar13 - 1 & 0xffff) < 0x1fe) &&
         ((uVar13 & 0xffff) + 2 <= (uint)((DAT_3fccaa1c + DAT_3fccaa24) - DAT_3fccaa20))) {
        frame.local_26 = (undefined1)uVar13;
        frame.uStack_25 = (undefined1)(uVar13 >> 8);
        fw_sub_4203e488(&frame.local_26,2);
        fw_sub_4203e488(iVar6,uVar13 & 0xffff);
        DAT_3fccaa28 = DAT_3fccaa28 + 1;
      }
      else {
        DAT_3fccac4a = DAT_3fccac4a + 1;
      }
    }
    bVar3 = bVar3 + 1;
    iVar6 = iVar11;
  }
  DAT_3fccac50 = DAT_3fccac50 + 1;
  goto LAB_42044323;
}

/* Native entry 0x42044580. 0 conflicting call view(s).
 * SHA-256 bfcfd32bc5d5092b8ee7c822a84a097efdb839487dc817a2a8ce90033b9ff8b7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42044580 FUN_42044580 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42044580(void)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;

  uVar4 = fw_esp_timer_get_time();
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uVar1 = (undefined4)uVar4;
  memw();
  if ((((DAT_3fccac69 != '\0') && (iVar2 = fw_sub_4203c85c(), iVar2 != 0)) &&
      (memw(), DAT_3fcc9a61 == '\0')) && (iVar2 = fw_sub_4038acf4(uVar1,uVar3), iVar2 != 0)) {
    DAT_3fccac60 = uVar1;
    DAT_3fccac64 = uVar3;
    fw_sub_4204405c(uVar1,uVar3,0xffffffff);
  }
  return;
}

/* Native entry 0x420445d0. 1 conflicting call view(s).
 * SHA-256 383a28fa7210fe60aee5c5d827e903988e17239d9a50668fd4eb3be36e35142f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420445d0 FUN_420445d0 */

void fw_sub_420445d0(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xf0. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_ea[6];
      ushort uStack_ea;
      undefined1 *puStack_e8;
      undefined1 auStack_e4[64];
      undefined1 auStack_a4[64];
      undefined1 auStack_64[64];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  undefined2 uVar2;
  undefined1 *__src;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint __n;
  undefined4 *__dest;
  undefined8 uVar6;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  memw();
  if (DAT_3fcc9a61 == '\0') {
    puVar4 = &DAT_3fccdca0;
    for (iVar5 = 0; (iVar5 < DAT_3fccdc9c && (iVar5 != 6)); iVar5 = iVar5 + 1) {
      cVar1 = *(char *)(puVar4 + 0x103);
      if ((*(char *)(puVar4 + 0xde) != '\0') || (cVar1 != '\0')) {
        *(char *)(puVar4 + 0x103) = '\0';
        *(char *)(puVar4 + 0xde) = '\0';
        if ((*(ushort *)(puVar4 + 1) - 1 & 0xffff) < 0x40) {
          if (*(char *)(puVar4 + 0x102) == '\0') {
            memset(frame.auStack_e4,0,0x40);
            frame.auStack_e4[0] = *(undefined1 *)(puVar4[2] + 4);
          }
          else {
            memcpy(frame.auStack_e4,puVar4 + 0xf2,(uint)*(ushort *)(puVar4 + 1));
          }
          uVar2 = *(undefined2 *)(puVar4 + 1);
          fw_sub_403a6c64(puVar4[2],frame.auStack_e4,uVar2);
          uVar6 = fw_esp_timer_get_time();
          fw_sub_4039ab14(puVar4 + 2,frame.auStack_e4,uVar2,frame.auStack_a4,0);
          iVar3 = fw_sub_403a36e8__gh_args7(*puVar4,frame.auStack_a4,*(undefined2 *)(puVar4 + 1),frame.auStack_64,&frame.puStack_e8
                               ,&frame.uStack_ea,uVar6);
          __src = frame.puStack_e8;
          if ((iVar3 != 1) && (__n = (uint)frame.uStack_ea, __n < 0x41)) {
            __dest = puVar4 + 0xe2;
            iVar3 = fw_sub_40399d8c(puVar4[2],frame.puStack_e8,__dest,__n);
            if ((iVar3 != 0) ||
               ((cVar1 != '\0' && (iVar3 = fw_sub_403a4188(puVar4 + 2,__src,__dest,__n), iVar3 != 0))))
            {
              fw_sub_4037d96c(*puVar4,__src,__n,0,1,(uint)(__src != frame.auStack_a4) << 7,0,0,0,0,
                           &DAT_3fcc92f8,0,0xffffffff);
              memcpy(__dest,__src,__n);
            }
          }
        }
      }
      puVar4 = puVar4 + 0x104;
    }
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4204474c. 0 conflicting call view(s).
 * SHA-256 6d4800a5c9f22e99474a3e33431fda05a53720334f181738234d94433bc068bd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204474c FUN_4204474c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4204474c(undefined4 param_1, void *param_2, undefined4 param_3, void *param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x70. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_6a[6];
      ushort uStack_6a;
      void *local_68;
      undefined1 auStack_64[64];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint __n;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = fw_sub_403a36e8(param_1,param_2,param_3,frame.auStack_64,&frame.local_68,&frame.uStack_6a);
  if ((iVar1 != 1) &&
     ((__n = (uint)frame.uStack_6a, param_4 == (void *)0x0 ||
      ((__n < 0x41 && (iVar1 = memcmp(frame.local_68,param_4,__n), iVar1 != 0)))))) {
    fw_sub_4037d96c(param_1,frame.local_68,__n,0,1,(uint)(frame.local_68 != param_2) << 7,0,0,0,0,&DAT_3fcc92f8,0,
                 0xffffffff);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420447e0. 0 conflicting call view(s).
 * SHA-256 002dd8cafab0ba39ad2fce22884b652a2dc90bab08d334e68fb2d84007d712d3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420447e0 FUN_420447e0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_420447e0(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_64[4];
      undefined1 auStack_64[64];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined *puVar1;
  int iVar2;
  int iVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if ((&DAT_3fcc9e6b)[param_1] != '\0') {
    puVar1 = &DAT_3fcc9e70 + (param_1 - 1U & 0xffff) * 0x270;
    for (iVar3 = 0; (iVar3 < DAT_3fcd0ce4 && (iVar3 != 6)); iVar3 = iVar3 + 1) {
      if (((uint)(byte)(&DAT_3fcc9e6b)[param_1] & 1U << ((byte)iVar3 & 0x1f)) != 0) {
        iVar2 = fw_sub_420408e0(param_1,iVar3,frame.auStack_64);
        if (*(int *)(puVar1 + 0x44) != iVar2) {
          fw_sub_4204474c(iVar3,frame.auStack_64,*(undefined2 *)(puVar1 + 0x40),0);
        }
        *(int *)(puVar1 + 0x44) = iVar2;
      }
      puVar1 = puVar1 + 0x68;
    }
    fw_sub_4203c920(param_1);
    if (DAT_3fcccc60 != '\0') {
      fw_sub_4203c880();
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

/* Native entry 0x42044880. 0 conflicting call view(s).
 * SHA-256 ec71231e830ef6e57642d87f423cb7db208878bf4dc8f96e19c6616b94c38cc9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42044880 FUN_42044880 */

undefined4 fw_sub_42044880(uint param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined8 uVar5;

  param_1 = param_1 | DAT_3fcccc63;
  fw_sub_4203c880();
  fw_status_signal_change();
  fw_sub_420121c0(&DAT_3fccc660);
  puVar4 = &DAT_3fcb79e0;
  iVar3 = 0;
  do {
    if ((param_1 & 1U << ((byte)iVar3 & 0x1f)) != 0) {
      *puVar4 = 1;
    }
    iVar1 = DAT_3fccdc9c;
    iVar3 = iVar3 + 1;
    puVar4 = puVar4 + 0x470;
  } while (iVar3 != 3);
  puVar4 = &DAT_3fcce018;
  for (iVar3 = 0; (iVar3 != 6 && (iVar3 < iVar1)); iVar3 = iVar3 + 1) {
    if ((param_1 & 1) != 0) {
      *puVar4 = 1;
    }
    puVar4 = puVar4 + 0x410;
  }
  DAT_3fccc658 = (byte)param_1 | DAT_3fccc658;
  uVar5 = fw_esp_timer_get_time();
  uVar2 = fw_sub_4037e3cc((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0);
  return uVar2;
}

/* Native entry 0x420448fc. 0 conflicting call view(s).
 * SHA-256 623aa220425b4368293ff2d9b0b67944307e62566502bc62a2b9b9207901f421 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420448fc FUN_420448fc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_420448fc(int param_1, void *param_2, uint param_3, int param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_65[3];
      undefined1 auStack_65[65];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 *__dest;
  undefined8 uVar6;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memset(frame.auStack_65,0,0x41);
  if (param_3 < 0x41) {
    uVar5 = (uint)(*(char *)(param_1 + 2) == '\0');
    __dest = frame.auStack_65 + uVar5;
    memcpy(__dest,param_2,param_3);
    fw_input_state_lock();
    fw_sub_4037cd5c();
    uVar1 = *(undefined1 *)(param_1 + 4);
    uVar4 = fw_esp_timer_get_time();
    fw_sub_42011c2c(uVar1,frame.auStack_65,uVar5 + param_3,uVar4,param_4);
    fw_sub_4203e700(1);
    uVar6 = fw_esp_timer_get_time();
    cVar2 = fw_sub_4037e3cc((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0);
    cVar3 = fw_sub_40379210();
    fw_input_state_unlock();
    if (param_4 == 0) {
      memcpy(param_2,__dest,param_3);
    }
    if (cVar2 != '\0' || cVar3 != '\0') {
      fw_sub_4037a110();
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

