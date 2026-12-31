/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42018d08. 0 conflicting call view(s).
 * SHA-256 289f22a7ad1cb718a828677134fbe169cba8f9f40c921d77c15d5c47aff430c3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018d08 FUN_42018d08 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_42018d08(
    undefined4 param_1, ushort *param_2, undefined4 param_3, undefined1 *param_4,
    ushort param_5)
{
  ushort uVar1;

  if (param_5 < 0x20) {
    return 0;
  }
  memset(param_4,0,0x20);
  *param_4 = 5;
  uVar1 = *param_2;
  if ((uVar1 & 0x100) != 0) {
    param_4[1] = param_4[1] | 2;
    uVar1 = *param_2;
  }
  fw_sub_42028af0(&DAT_3c057234,1,param_4,0x20,uVar1,param_3);
  *param_2 = *param_2 & 0xfeff;
  return 0x20;
}

/* Native entry 0x42018d60. 0 conflicting call view(s).
 * SHA-256 5b76581008cb03203f63cb0cde059dc7f811bd8c38a958bfe8835dfe930b2d60 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018d60 FUN_42018d60 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_42018d60(undefined4 param_1, char *param_2, ushort param_3, ushort *param_4)
{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = 0;
  if (((5 < param_3) && (*param_2 == '\x05')) && ((param_2[1] & 1U) != 0)) {
    uVar2 = (uint)param_4[1] * 0xff + 0x7fff;
    uVar3 = (uVar2 & 0xffff) + (uVar2 >> 0x10) + (uint)(uVar2 < 0x7fff);
    uVar1 = 1;
    param_2[4] = -((char)uVar2 - ((char)uVar3 + (char)(uVar3 / 0xffff)));
    uVar2 = (uint)*param_4 * 0xff + 0x7fff;
    uVar3 = (uVar2 & 0xffff) + (uVar2 >> 0x10) + (uint)(uVar2 < 0x7fff);
    param_2[5] = -((char)uVar2 - ((char)uVar3 + (char)(uVar3 / 0xffff)));
  }
  return uVar1;
}

/* Native entry 0x42018de4. 0 conflicting call view(s).
 * SHA-256 7732cf3a0600260d6c57726cdfe32e56477c4638160cbc409faa14c323f5f374 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018de4 FUN_42018de4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_42018de4(int param_1, char *param_2, ushort param_3, ushort *param_4)
{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  char cVar6;

  uVar1 = 0;
  if ((param_3 < 5) || (*param_2 != '\x02')) {
    return uVar1;
  }
  uVar4 = (uint)*param_4 * 0xff + 0x7fff;
  uVar3 = (uint)param_4[1] * 0xff + 0x7fff;
  uVar4 = (uVar4 - ((uVar4 & 0xffff) + (uVar4 >> 0x10) + (uint)(uVar4 < 0x7fff)) % 0xffff) *
          -0x10001;
  uVar3 = (uVar3 - ((uVar3 & 0xffff) + (uVar3 >> 0x10) + (uint)(uVar3 < 0x7fff)) % 0xffff) *
          -0x10001;
  bVar5 = param_2[1];
  cVar2 = (char)uVar3;
  cVar6 = (char)uVar4;
  if ((bVar5 & 1) == 0) {
    if (0x27 < param_3) {
      if ((param_2[0x27] & 4U) == 0) {
        if (uVar4 == 0 && uVar3 == 0) {
          return uVar1;
        }
        if (*(char *)(param_1 + 0x92) == '\0') {
          param_2[1] = bVar5 | 1;
          if (((uVar3 | uVar4) & 0xff) == 0) {
            cVar2 = (char)(uVar3 | uVar4);
            param_2[3] = cVar2;
            param_2[4] = cVar2;
            *(byte *)(param_1 + 0x99) = bVar5 & 3 | 1;
          }
          else {
            param_2[1] = bVar5 | 3;
            param_2[3] = cVar2;
            param_2[4] = cVar6;
            *(undefined1 *)(param_1 + 0x99) = 3;
          }
        }
        else {
          param_2[0x27] = param_2[0x27] | 4;
          if (((uVar3 | uVar4) & 0xff) == 0) goto LAB_42018f49;
          param_2[1] = bVar5 | 2;
          param_2[3] = cVar2;
          param_2[4] = cVar6;
          *(undefined1 *)(param_1 + 0x99) = 2;
        }
      }
      else if (((uVar3 | uVar4) & 0xff) == 0) {
LAB_42018f49:
        param_2[3] = '\0';
        param_2[4] = '\0';
        *(byte *)(param_1 + 0x99) = bVar5 & 3;
      }
      else {
        if ((param_2[3] == '\0') && (param_2[4] == '\0')) goto LAB_42018eb0;
        param_2[3] = cVar2;
        param_2[4] = cVar6;
        *(byte *)(param_1 + 0x99) = bVar5 & 3;
      }
LAB_42018e92:
      bVar5 = ((byte)param_2[0x27] >> 2 & 1) << 2;
      goto LAB_42018ecb;
    }
    if (uVar4 == 0) {
      if (uVar3 == 0) {
        return uVar1;
      }
      param_2[1] = bVar5 | 3;
      param_2[3] = cVar2;
      param_2[4] = '\0';
      *(undefined1 *)(param_1 + 0x99) = 3;
    }
    else {
      param_2[1] = bVar5 | 3;
      param_2[3] = cVar2;
      param_2[4] = cVar6;
      *(undefined1 *)(param_1 + 0x99) = 3;
    }
  }
  else {
    if (((((uVar3 | uVar4) & 0xff) != 0) && (param_2[3] == '\0')) && (param_2[4] == '\0')) {
LAB_42018eb0:
      bVar5 = bVar5 | 2;
      param_2[1] = bVar5;
    }
    param_2[3] = cVar2;
    param_2[4] = cVar6;
    *(byte *)(param_1 + 0x99) = bVar5 & 3;
    if (0x27 < param_3) goto LAB_42018e92;
  }
  bVar5 = 0;
LAB_42018ecb:
  *(byte *)(param_1 + 0x9a) = bVar5;
  memcpy((void *)(param_1 + 0x9b),param_2 + 3,2);
  return 1;
}

/* Native entry 0x42018f80. 1 conflicting call view(s).
 * SHA-256 cdb115cc1c36ea207aef032fe312112a81bea1cd6ff20bfc587c3d284537910a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018f80 FUN_42018f80 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_42018f80(
    int param_1, undefined4 param_2, undefined4 param_3, undefined1 *param_4,
    uint param_5 , undefined4 param_6)
{
  uint __n;
  int iVar1;

  __n = 0x30;
  if (*(char *)(param_1 + 0x91) != '\0') {
    __n = 0x40;
  }
  if ((param_5 & 0xffff) < __n) {
    __n = 0;
  }
  else {
    memset(param_4,0,__n);
    *param_4 = 2;
    memcpy(param_4 + 0x21,(void *)(param_1 + 0x95),4);
    iVar1 = fw_sub_42018de4__gh_args5(param_1,param_4,__n,param_2,param_6);
    if (iVar1 == 0) {
      *(byte *)(param_1 + 0x99) = param_4[1] & 3;
      *(byte *)(param_1 + 0x9a) = ((byte)param_4[0x27] >> 2 & 1) << 2;
      memcpy((void *)(param_1 + 0x9b),param_4 + 3,2);
      return __n;
    }
  }
  return __n;
}

/* Native entry 0x42018ffc. 0 conflicting call view(s).
 * SHA-256 c8f4de0b5c12133b052a5b02ce46b3841b37f09d9f64e77cebe135e1574df920 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018ffc FUN_42018ffc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_42018ffc(int param_1, char *param_2, uint param_3, ushort *param_4)
{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  byte *pbVar5;
  ushort uVar6;
  uint uVar7;
  undefined1 uVar8;
  uint uVar9;
  undefined1 uVar10;
  uint uVar11;
  undefined1 uStack_24;

  param_3 = param_3 & 0xffff;
  memset(param_4,0,0x2c);
  if (param_3 < 5) {
    return 1;
  }
  if (*param_2 != '\x02') {
    return 1;
  }
  if ((param_3 < 0x28) || ((param_2[0x27] & 4U) == 0)) {
    uVar9 = (byte)param_2[1] & 1;
    if ((param_2[1] & 1U) != 0) {
      uStack_24 = 0;
      goto LAB_42019030;
    }
    if (*(char *)(param_1 + 0x93) == '\0') {
      uVar8 = 0;
      uVar10 = 0;
      if (*(char *)(param_1 + 0x94) == '\0') goto LAB_420190b3;
      uVar3 = 0;
      uVar6 = 0;
      uVar9 = 0;
      uVar11 = 0;
    }
    else {
      uVar3 = (ushort)uVar9;
      uVar11 = uVar9;
      uVar6 = uVar3;
    }
  }
  else {
    uStack_24 = 1;
LAB_42019030:
    uVar9 = (uint)(byte)param_2[4];
    uVar11 = (uint)(byte)param_2[3];
    uVar7 = uVar9 * 0xffff + 0x7f;
    uVar4 = uVar11 * 0xffff + 0x7f;
    uVar6 = ((short)uVar7 -
            (short)(((uVar7 & 0xffffff) + (uint)(ushort)(CONCAT14(uVar7 < 0x7f,uVar7) >> 0x18)) %
                   0xff)) * -0x101;
    uVar3 = ((short)uVar4 -
            (short)(((uVar4 & 0xffffff) + (uint)(ushort)(CONCAT14(uVar4 < 0x7f,uVar4) >> 0x18)) %
                   0xff)) * -0x101;
    *(undefined1 *)(param_1 + 0x92) = uStack_24;
  }
  uVar10 = (undefined1)uVar11;
  uVar8 = (undefined1)uVar9;
  param_4[2] = uVar3;
  *param_4 = *param_4 | 3;
  param_4[1] = uVar6;
  param_4[5] = 0xffff;
LAB_420190b3:
  *(undefined1 *)(param_1 + 0x93) = uVar8;
  *(undefined1 *)(param_1 + 0x94) = uVar10;
  *(byte *)(param_1 + 0x99) = param_2[1] & 3;
  bVar2 = 0;
  if (0x27 < param_3) {
    bVar2 = ((byte)param_2[0x27] >> 2 & 1) << 2;
  }
  *(byte *)(param_1 + 0x9a) = bVar2;
  memcpy((void *)(param_1 + 0x9b),param_2 + 3,2);
  pbVar5 = &DAT_3c05723c;
  do {
    if ((param_2[pbVar5[1]] & pbVar5[2]) != 0) {
      bVar2 = pbVar5[3];
      bVar1 = pbVar5[4];
      if (((uint)bVar2 + (uint)bVar1 <= param_3) &&
         (*param_4 = (ushort)(1U << 0x20 - (0x20 - (*pbVar5 & 0x1f))) | *param_4, bVar1 != 0)) {
        *(byte *)((int)param_4 + (uint)pbVar5[6]) = param_2[bVar2] & pbVar5[5];
        uVar9 = 1;
        if (1 < pbVar5[4]) {
          do {
            *(byte *)((int)param_4 + pbVar5[6] + uVar9) = param_2[pbVar5[3] + uVar9] & pbVar5[5];
            uVar9 = uVar9 + 1;
          } while (uVar9 < pbVar5[4]);
        }
      }
    }
    pbVar5 = pbVar5 + 7;
  } while (pbVar5 != &DAT_3c05725f);
  if (param_3 < 0x25) {
    return 1;
  }
  memcpy((void *)(param_1 + 0x95),param_2 + 0x21,4);
  return 1;
}

/* Native entry 0x420191a8. 0 conflicting call view(s).
 * SHA-256 4b908d827dd9a7a055add618c298879565c404f91bbcf9be11fed650643bc070 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420191a8 FUN_420191a8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_420191a8(
    undefined4 param_1, ushort *param_2, undefined4 param_3, undefined1 *param_4,
    ushort param_5)
{
  uint uVar1;
  uint uVar2;

  if (param_5 < 0x20) {
    return 0;
  }
  memset(param_4,0,0x20);
  *param_4 = 5;
  param_4[1] = 1;
  uVar1 = (uint)param_2[1] * 0xff + 0x7fff;
  uVar2 = (uVar1 & 0xffff) + (uVar1 >> 0x10) + (uint)(uVar1 < 0x7fff);
  param_4[4] = -((char)uVar1 - ((char)uVar2 + (char)(uVar2 / 0xffff)));
  uVar1 = (uint)*param_2 * 0xff + 0x7fff;
  uVar2 = (uVar1 & 0xffff) + (uVar1 >> 0x10) + (uint)(uVar1 < 0x7fff);
  param_4[5] = -((char)uVar1 - ((char)uVar2 + (char)(uVar2 / 0xffff)));
  return 0x20;
}

/* Native entry 0x42019238. 0 conflicting call view(s).
 * SHA-256 99dbbbd3aab055436dae1740f627852d4f078ff022a2b36f60cc7218b793e0aa */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42019238 FUN_42019238 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_42019238(undefined4 param_1, char *param_2, ushort param_3, ushort *param_4)
{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  memset(param_4,0,0x2c);
  if ((5 < param_3) && (*param_2 == '\x05')) {
    bVar1 = param_2[1];
    if ((bVar1 & 1) != 0) {
      uVar3 = (uint)(byte)param_2[5] * 0xffff + 0x7f;
      uVar2 = (uint)(byte)param_2[4] * 0xffff + 0x7f;
      uVar5 = (uVar3 & 0xffffff) + (uint)(ushort)(CONCAT14(uVar3 < 0x7f,uVar3) >> 0x18);
      uVar4 = (uVar2 & 0xffffff) + (uint)(ushort)(CONCAT14(uVar2 < 0x7f,uVar2) >> 0x18);
      param_4[2] = ((short)uVar2 - ((short)uVar4 + (short)(uVar4 / 0xff) * -0xff)) * -0x101;
      *param_4 = *param_4 | 3;
      param_4[1] = ((short)uVar3 - ((short)uVar5 + (short)(uVar5 / 0xff) * -0xff)) * -0x101;
      param_4[5] = 0xffff;
      bVar1 = param_2[1];
    }
    if (((bVar1 & 2) != 0) && (8 < param_3)) {
      *param_4 = *param_4 | 0x100;
      *(char *)(param_4 + 0x11) = param_2[6];
      *(char *)((int)param_4 + 0x23) = param_2[7];
      *(char *)(param_4 + 0x12) = param_2[8];
    }
  }
  return 1;
}

/* Native entry 0x4201930c. 0 conflicting call view(s).
 * SHA-256 d7762221036340bfcafad0896381bfecc902a8cb51af3c573f893754bdd031b3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201930c FUN_4201930c */

void fw_sub_4201930c(undefined4 *param_1, short param_2)
{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;

  if ((param_2 == 0x5c4) || (param_2 == 0x9cc || param_2 == 0x5c4)) {
    puVar2 = param_1 + 4;
    *param_1 = &DAT_3c0571a4;
    *(undefined2 *)((int)param_1 + 10) = 0x101;
    *(undefined1 *)(param_1 + 2) = 1;
    *(undefined1 *)(param_1 + 3) = 0;
    iVar5 = 5;
    while( true ) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
    }
    *(undefined1 *)(param_1 + 4) = 4;
    param_1[6] = 0x107fff;
    param_1[7] = 0;
    param_1[8] = 0x33f3f;
    *(undefined2 *)(param_1 + 9) = 0x103;
    memset(param_1 + 10,0,0x348);
    *(undefined1 *)((int)param_1 + 0x91) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 2) = 1;
    *param_1 = &DAT_3c0571ec;
    *(undefined2 *)((int)param_1 + 10) = 0x101;
    *(undefined1 *)(param_1 + 3) = 0;
    puVar2 = param_1 + 4;
    iVar5 = 5;
    while( true ) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
    }
    *(undefined1 *)(param_1 + 4) = 3;
    param_1[6] = 0x10ffff;
    param_1[7] = 0;
    param_1[8] = 0x33f3f;
    *(undefined2 *)(param_1 + 9) = 0x7f3;
    memset(param_1 + 10,0,0x348);
    *(bool *)((int)param_1 + 0x91) = param_2 == 0xdf2;
    if (param_2 == 0xdf2) {
      param_1[6] = param_1[6] | 0x630000;
    }
  }
  puVar4 = param_1 + 10;
  uVar1 = 0;
  *(undefined1 *)((int)param_1 + 0x8a) = 0x7f;
  *(undefined1 *)(param_1 + 0x1d) = 0x80;
  *(undefined1 *)(param_1 + 0x1c) = 0x80;
  *(undefined1 *)((int)param_1 + 0x81) = 0x80;
  *(undefined1 *)((int)param_1 + 0x7d) = 0x80;
  puVar2 = param_1;
  do {
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    *puVar4 = 1000;
    puVar4[1] = 0x10;
    uVar1 = uVar1 + 1;
    puVar3 = puVar4;
    while( true ) {
      puVar4 = puVar3 + 3;
      puVar2 = param_1 + uVar1 * 3;
      if (uVar1 < 3) break;
      puVar2[10] = 0;
      puVar2[0xb] = 0;
      puVar2[0xc] = 0;
      *puVar4 = 1000000;
      puVar3[4] = 0x2000;
      uVar1 = uVar1 + 1;
      puVar3 = puVar4;
      if (uVar1 == 6) {
        return;
      }
    }
  } while( true );
}

/* Native entry 0x42019448. 0 conflicting call view(s).
 * SHA-256 374a0ef53b4bed9f313c6a101f032498534bdc3c3722aff04f4987794f131ffc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42019448 FUN_42019448 */

void fw_sub_42019448(int param_1, char *param_2, ushort param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x70. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_6c[4];
      int local_6c[9];
      undefined4 auStack_48[9];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  short *psVar11;
  int *piVar12;
  int iVar13;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (0x22 < param_3) {
    cVar1 = *(char *)(param_1 + 0x10);
    cVar5 = '\x05';
    if (cVar1 == '\x04') {
      cVar5 = '\x02';
    }
    if (*param_2 == cVar5) {
      iVar6 = (int)*(short *)(param_2 + 0x13) + (int)*(short *)(param_2 + 0x15);
      iVar13 = 0;
      psVar11 = (short *)(param_2 + 1);
      psVar3 = (short *)(param_2 + 7);
      piVar12 = frame.local_6c;
      do {
        sVar2 = *psVar11;
        uVar9 = (uint)sVar2;
        iVar10 = (int)*psVar3;
        iVar7 = (int)psVar3[1];
        iVar8 = iVar6;
        if (cVar1 == '\x04') {
          iVar7 = iVar7 - uVar9;
          iVar10 = iVar10 - uVar9;
          if (iVar7 < 1) {
            iVar7 = -iVar7;
          }
          if (iVar10 < 1) {
            iVar10 = -iVar10;
          }
          iVar4 = iVar7 + iVar10;
          iVar7 = iVar4;
        }
        else {
          iVar4 = iVar10 - iVar7;
          iVar7 = iVar7 - iVar10;
          if (-1 < iVar4) {
            iVar7 = iVar4;
          }
          if (iVar4 < 0) {
            iVar8 = -iVar6;
          }
        }
        iVar10 = iVar8 * 0x20;
        frame.local_6c[iVar13 * 3] = 0;
        frame.local_6c[iVar13 * 3 + 1] = 0;
        frame.local_6c[iVar13 * 3 + 2] = 0;
        *piVar12 = iVar8 * 1000;
        piVar12[1] = iVar7;
        *(short *)(piVar12 + 2) = sVar2;
        if (((iVar10 < iVar7) || (iVar4 == 0 || iVar10 < iVar7)) || (iVar7 * 3 < iVar10))
        goto LAB_420195b2;
        if ((int)uVar9 < 1) {
          uVar9 = -uVar9;
        }
        if (0x400 < (uVar9 & 0xffff)) goto LAB_420195b2;
        iVar8 = (int)psVar3[8] - (int)psVar3[9];
        if ((0x7fff < iVar8) || (iVar8 * 3 < 0x8000)) goto LAB_420195b2;
        iVar10 = (int)psVar3[8] - iVar8 / 2;
        iVar7 = iVar10;
        if (iVar10 < 1) {
          iVar7 = -iVar10;
        }
        if (0x400 < iVar7) goto LAB_420195b2;
        frame.auStack_48[iVar13 * 3] = 0;
        frame.auStack_48[iVar13 * 3 + 1] = 0;
        frame.auStack_48[iVar13 * 3 + 2] = 0;
        piVar12[10] = iVar8;
        piVar12[9] = 2000000;
        *(short *)(piVar12 + 0xb) = (short)iVar10;
        iVar13 = iVar13 + 1;
        psVar11 = psVar11 + 1;
        psVar3 = psVar3 + 2;
        piVar12 = piVar12 + 3;
      } while (iVar13 != 3);
      memcpy((void *)(param_1 + 0x28),frame.local_6c,0x48);
    }
  }
LAB_420195b2:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420195e0. 0 conflicting call view(s).
 * SHA-256 7b238eee58a01009e2965c22ba4d68834027950161d9fd7d1c9d34ef8bbf96ee */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420195e0 FUN_420195e0 */

/* Non-returning call at 0x420195dc to __stack_chk_fail followed by an aligned windowed ENTRY at
   0x420195e0. */

undefined4 fw_sub_420195e0(int param_1, ushort *param_2, int param_3, undefined1 *param_4, ushort param_5)
{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;

  if (((*param_2 & 0x800) == 0) || (param_5 < 7)) {
    return 0;
  }
  *param_2 = *param_2 & 0xf7ff;
  *param_4 = 10;
  param_4[1] = 0x20;
  if (*(char *)(param_1 + 0xb7) == -1) {
    iVar2 = 0x100;
    bVar1 = 1;
  }
  else {
    bVar1 = *(char *)(param_1 + 0xb7) + 1;
    iVar2 = bVar1 + 0xff;
  }
  param_4[2] = bVar1;
  param_4[3] = 3;
  *(byte *)(param_1 + 0xb7) = bVar1;
  pbVar3 = (byte *)(param_1 + 0xb9);
  iVar4 = 7;
  while( true ) {
    if (0x40 < (iVar2 - (uint)*pbVar3) % 0xff) {
      *pbVar3 = 0;
    }
    pbVar3 = pbVar3 + 1;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
  }
  bVar1 = *(byte *)(param_1 + 0xc1);
  *(byte *)(param_1 + 0xc1) = bVar1 + 1;
  *(undefined1 *)(param_1 + (bVar1 & 7) + 0xb9) = param_4[2];
  *(char *)(param_1 + 0xb8) =
       (char)((ulonglong)(*(byte *)(param_1 + 0xb8) + 1) * 0x8080808081 >> 0x27);
  if ((*(ushort *)(param_3 + 0x28) & 0x800) == 0) {
    param_4[4] = 0;
    param_4[5] = *(char *)(param_3 + 0x27) != '\0';
    bVar1 = *(byte *)(param_3 + 0x27);
    param_4[6] = (bVar1 < 0x2f) * bVar1 + (bVar1 >= 0x2f) * '/';
  }
  else {
    memcpy(param_4 + 4,(void *)(param_1 + 0xb4),3);
  }
  return 7;
}

/* Native entry 0x420196cc. 0 conflicting call view(s).
 * SHA-256 967f19fd1a18868d671693a14a6b0c52fb5063584e6a36c0c2ac397e08365abd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420196cc FUN_420196cc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

size_t fw_sub_420196cc(int param_1, int param_2, undefined1 *param_3, uint param_4)
{
  byte bVar1;
  uint uVar2;

  if (param_2 == 0) {
    bVar1 = *(byte *)(param_1 + 0x168);
    uVar2 = (uint)bVar1;
    if ((uVar2 != 0) && (uVar2 + 3 < (param_4 & 0xffff))) {
      memset(param_3,0,uVar2 + 4);
      *param_3 = 0x20;
      param_3[3] = bVar1;
      return uVar2 + 4;
    }
  }
  else if (5 < (param_4 & 0xffff)) {
    memcpy(param_3,&DAT_3c0572c8,6);
    return 6;
  }
  return 0;
}

/* Native entry 0x4201971c. 0 conflicting call view(s).
 * SHA-256 9cbf4fcb49d73e7bcb51d48d45726b09fe3d72c024feb2a39c72362782937131 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201971c FUN_4201971c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4201971c(int param_1, int param_2, undefined2 param_3, uint param_4, int param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_34[4];
      uint local_34;
      ushort uStack_30;
      ushort uStack_2e;
      undefined2 uStack_2c;
      byte pad_1_local_24[6];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  int iVar2;
  undefined1 *__dest;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if ((param_4 & 0x800) != 0) {
    iVar2 = fw_sub_420293b8(param_2,param_3,0,&frame.local_34);
    while (iVar2 != 0) {
      if (((frame.local_34 & 0x7ff) == 10) && (2 < frame.uStack_2e)) {
        __dest = (undefined1 *)(param_2 + (uint)frame.uStack_30);
        if ((*(ushort *)(param_5 + 0x28) & 0x800) == 0) {
          *__dest = 0;
          __dest[1] = *(char *)(param_5 + 0x27) != '\0';
          bVar1 = *(byte *)(param_5 + 0x27);
          __dest[2] = (bVar1 < 0x2f) * bVar1 + (bVar1 >= 0x2f) * '/';
        }
        else {
          memcpy(__dest,(void *)(param_1 + 0xb4),3);
        }
      }
      iVar2 = fw_sub_420293b8(param_2,param_3,frame.uStack_2c,&frame.local_34);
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

/* Native entry 0x420197c0. 0 conflicting call view(s).
 * SHA-256 ba8fe849732ff7b250ba64f04479246d25d0bd8d4a149c4bc9e699bf18d3c05c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420197c0 FUN_420197c0 */

/* Non-returning call at 0x420197bb to __stack_chk_fail followed by an aligned windowed ENTRY at
   0x420197c0. */

void fw_sub_420197c0(void *param_1, ushort *param_2, uint param_3)
{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;

  uVar6 = 0;
  memset(param_1,0,9);
  pbVar3 = &DAT_3c057318;
  bVar4 = 0;
  iVar5 = 3;
  while( true ) {
    if ((param_3 & 1U << (bVar4 & 0x1f)) != 0) {
      *(byte *)((int)param_1 + 1) = *(byte *)((int)param_1 + 1) | *pbVar3;
      uVar1 = (uint)*param_2 * 100 + 0x7fff;
      uVar2 = (uVar1 & 0xffff) + (uVar1 >> 0x10) + (uint)(uVar1 < 0x7fff);
      *(char *)((int)param_1 + (uint)pbVar3[1]) =
           -((char)uVar1 - ((char)uVar2 + (char)(uVar2 / 0xffff)));
    }
    bVar4 = bVar4 + 1;
    pbVar3 = pbVar3 + 2;
    param_2 = param_2 + 1;
    if (iVar5 == 0 || (bool)((byte)(uVar6 >> 4) & 1)) break;
    iVar5 = iVar5 + -1;
  }
  *(undefined1 *)((int)param_1 + 6) = 0xff;
  return;
}

/* Native entry 0x42019838. 0 conflicting call view(s).
 * SHA-256 011bd14d2db1a8b736436211e8f8d430e04b433d9bc80d6fbb4445169d00195e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42019838 FUN_42019838 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_42019838(
    int param_1, short *param_2, uint param_3, undefined1 *param_4, ushort param_5,
    int param_6)
{
  undefined4 uVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  byte bVar7;
  short *psVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;

  uVar1 = 0;
  if (0xc < param_5) {
    param_4[1] = 0;
    *param_4 = 9;
    cVar5 = '\x01';
    if (*(char *)(param_1 + 0xa7) != -1) {
      cVar5 = *(char *)(param_1 + 0xa7) + '\x01';
    }
    *(char *)(param_1 + 0xa7) = cVar5;
    param_4[2] = cVar5;
    param_4[3] = 9;
    *(undefined1 *)(param_1 + 0xa6) = 1;
    pbVar3 = (byte *)0x0;
    *(undefined1 *)(param_6 + 2) = 0;
    pbVar2 = (byte *)(param_1 + 0xa8);
    uVar4 = 0;
    iVar11 = 3;
    psVar8 = param_2;
    while( true ) {
      if (*psVar8 == 0) {
        *(byte *)(param_6 + 2) =
             (byte)(1U << 0x20 - (0x20 - (uVar4 & 0x1f))) | *(byte *)(param_6 + 2);
      }
      else if (((((uint)*(byte *)(param_6 + 1) & 1U << ((byte)uVar4 & 0x1f)) != 0) ||
               (pbVar2[1] == 0)) || (pbVar2[2] == 0)) {
        *(byte *)(param_6 + 2) =
             (byte)(1U << 0x20 - (0x20 - (uVar4 & 0x1f))) | *(byte *)(param_6 + 2);
        if ((*pbVar2 != 0) &&
           ((pbVar3 == (byte *)0x0 ||
            (((uint)*pbVar3 + (uint)pbVar3[1]) * (pbVar3[2] + 1) <
             ((uint)pbVar2[1] + (uint)*pbVar2) * (pbVar2[2] + 1))))) {
          pbVar3 = pbVar2;
        }
      }
      uVar4 = uVar4 + 1;
      psVar8 = psVar8 + 1;
      pbVar2 = pbVar2 + 3;
      if (iVar11 == 0) break;
      iVar11 = iVar11 + -1;
    }
    fw_sub_420197c0(param_4 + 4,param_2,*(undefined1 *)(param_6 + 2));
    if ((((param_3 & 0xffff) - 1 & 0xffff) < 0xfffe) && (pbVar3 != (byte *)0x0)) {
      bVar7 = pbVar3[1];
      uVar4 = ((param_3 & 0xffff) + 9) / 10;
      if (bVar7 == 0) {
        uVar6 = (uVar4 + 0xfe) / 0xff;
        bVar9 = (byte)(((uVar4 - 1) + uVar6) / uVar6);
        cVar5 = (char)uVar6 + -1;
      }
      else {
        bVar9 = *pbVar3;
        uVar10 = (uint)bVar9;
        uVar6 = uVar10 + bVar7;
        if (uVar4 < uVar6) {
          cVar5 = '\0';
          bVar9 = (uVar4 < uVar10) * (char)uVar4 + (uVar4 >= uVar10) * bVar9;
          bVar7 = 0;
        }
        else {
          uVar6 = ((uVar6 >> 1) + uVar4) / uVar6;
          cVar5 = (uVar6 < 0x100) * (char)uVar6 + -1;
        }
      }
      param_4[10] = bVar9;
      param_4[0xb] = bVar7;
      param_4[0xc] = cVar5;
      uVar1 = 0xd;
    }
    else {
      uVar1 = 0xd;
    }
  }
  return uVar1;
}

/* Native entry 0x42019980. 0 conflicting call view(s).
 * SHA-256 94737fc1a97bfeb59ce798e2a296d2708b390615047a60519ae63ac38a815c4f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42019980 FUN_42019980 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42019980(undefined4 param_1, int param_2)
{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;

  piVar5 = (int *)(param_2 + 0x18);
  do {
    iVar3 = 0;
    lVar1 = (longlong)*piVar5 * 0x3ff;
    if (-1 < lVar1) {
      uVar4 = *piVar5 * 0x3ff + 0x7fff;
      uVar2 = (int)((ulonglong)lVar1 >> 0x20) + (uint)(uVar4 < 0x7fff);
      iVar3 = (uVar4 - ((uVar4 & 0xffff) + (uVar4 >> 0x10) + (uVar2 & 0xffff) + (uVar2 >> 0x10)) %
                       0xffff) * -0x10001;
      iVar3 = (uint)(iVar3 < 0x3ff) * iVar3 + (uint)(iVar3 >= 0x3ff) * 0x3ff;
      uVar2 = iVar3 * 0xffff + 0x1ff;
      uVar4 = (int)((ulonglong)((longlong)iVar3 * 0xffff) >> 0x20) + (uint)(uVar2 < 0x1ff);
      iVar3 = (uVar2 - ((uVar2 & 0x3fffffff) + ((uint)(CONCAT44(uVar4,uVar2) >> 0x1e) & 0x3fffffff)
                       + (uVar4 >> 0x1c)) % 0x3ff) * -0x40100401;
    }
    *piVar5 = iVar3;
    piVar5 = piVar5 + 1;
  } while (piVar5 != (int *)(param_2 + 0x20));
  return;
}

/* Native entry 0x42019a30. 0 conflicting call view(s).
 * SHA-256 89923758c88823670da66ee756088ff385f70826ead5a30507ea763eae253086 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42019a30 FUN_42019a30 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42019a30(
    undefined4 param_1, int param_2, undefined2 param_3, ushort *param_4,
    byte *param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x58. */
  union {
    struct __attribute__((packed)) {
      ushort *puStack_58;
      byte pad_1_uStack_48[12];
      uint uStack_48;
      byte pad_1_local_34[16];
      uint local_34;
      ushort uStack_30;
      ushort uStack_2e;
      undefined2 uStack_2c;
      byte pad_1_iStack_24[6];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  ushort *puVar11;
  byte bVar12;
  byte *pbVar13;
  byte bVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  uVar17 = 0;
  uVar3 = fw_sub_420293b8(param_2,param_3,0,&frame.local_34);
  uVar10 = 0;
  do {
    if (uVar3 == 0) {
      memw();
      memw();
      if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return;
    }
    if (((frame.local_34 & 0x87ff) == 9) && (8 < frame.uStack_2e)) {
      iVar5 = param_2 + (uint)frame.uStack_30;
      cVar1 = *(char *)(iVar5 + 6);
      if (uVar10 == 0) {
        param_5[2] = 0;
      }
      puVar4 = &DAT_3c057318;
      uVar10 = 0;
      pbVar13 = &DAT_3c057318;
      uVar15 = 0;
      frame.uStack_48 = 0;
      iVar16 = 3;
      puVar11 = param_4;
      while( true ) {
        uVar8 = 1U << 0x20 - (0x20 - (uVar10 & 0x1f));
        if (*puVar11 != 0) {
          uVar15 = uVar15 | uVar8 & *param_5;
        }
        if ((cVar1 == '\0') || ((*(byte *)(iVar5 + 1) & *pbVar13) != 0)) {
          frame.uStack_48 = uVar8 & 0xff | frame.uStack_48;
        }
        uVar10 = uVar10 + 1;
        puVar11 = puVar11 + 1;
        pbVar13 = pbVar13 + 2;
        if (iVar16 == 0 || (bool)((byte)(uVar17 >> 4) & 1)) break;
        iVar16 = iVar16 + -1;
      }
      if (cVar1 == '\0') {
        uVar8 = uVar3;
        uVar6 = 0;
      }
      else {
        bVar12 = 0;
        uVar8 = 0;
        iVar16 = 3;
        puVar11 = param_4;
        while( true ) {
          if (((uVar15 & frame.uStack_48 ^ frame.uStack_48) & 1U << (bVar12 & 0x1f)) != 0) {
            uVar8 = uVar8 | *puVar11 != 0;
          }
          bVar12 = bVar12 + 1;
          puVar11 = puVar11 + 1;
          if (iVar16 == 0 || (bool)((byte)(uVar17 >> 4) & 1)) break;
          iVar16 = iVar16 + -1;
        }
        uVar8 = uVar8 ^ 1;
        uVar6 = uVar3;
      }
      uVar10 = uVar3;
      if ((uVar15 == 0) || (uVar8 == 0)) {
        if ((*(char *)(iVar5 + 7) == '\0') || (*(char *)(iVar5 + 8) == '\0')) {
          frame.uStack_48 = frame.uStack_48 | uVar15;
        }
        else {
          frame.uStack_48 = uVar15 & frame.uStack_48 ^ frame.uStack_48;
        }
        uVar15 = 4;
        param_5[2] = (byte)frame.uStack_48 | param_5[2];
        uVar3 = 0;
        if (uVar6 != 0) {
          bVar12 = 2;
          bVar9 = *(byte *)(iVar5 + 1);
          bVar14 = bVar9 & 2;
          uVar8 = frame.uStack_48;
          frame.puStack_58 = param_4;
          if ((frame.uStack_48 & 1) != 0) goto LAB_42019ba2;
          do {
            if (bVar14 != 0) {
              *(byte *)(iVar5 + uVar15) = (byte)uVar8 & 1;
              bVar9 = *(byte *)(iVar5 + 1);
            }
            *(byte *)(iVar5 + 1) = bVar12 & bVar9 ^ bVar9;
            puVar2 = puVar4;
            while( true ) {
              uVar3 = uVar3 + 1;
              if (uVar3 == 4) goto LAB_42019a71;
              bVar9 = *(byte *)(iVar5 + 1);
              frame.puStack_58 = frame.puStack_58 + 1;
              bVar12 = puVar2[2];
              uVar8 = (int)frame.uStack_48 >> (uVar3 & 0x1f);
              puVar4 = puVar2 + 2;
              bVar14 = bVar9 & bVar12;
              uVar15 = (uint)(byte)puVar2[3];
              if ((uVar8 & 1) == 0) break;
LAB_42019ba2:
              if (bVar14 == 0) {
LAB_42019c15:
                uVar6 = (uint)*frame.puStack_58 * 100 + 0x7fff;
                uVar8 = (uVar6 & 0xffff) + (uVar6 >> 0x10) + (uint)(uVar6 < 0x7fff);
                *(byte *)(iVar5 + uVar15) = -((char)uVar6 - ((char)uVar8 + (char)(uVar8 / 0xffff)));
                bVar9 = *(byte *)(iVar5 + 1);
              }
              else {
                uVar8 = (uint)*(byte *)(iVar5 + uVar15) * 0xffff + 0x32;
                uVar6 = ((uVar8 & 0xfffff) + (uint)(CONCAT14(uVar8 < 0x32,uVar8) >> 0x14)) % 0x19;
                uVar7 = uVar8 - uVar6;
                iVar16 = (int)(CONCAT44(((uint)(uVar8 < 0x32) - (uint)(uVar8 < uVar6)) * -0x3d70a3d7
                                        + uVar7 * -0x70a3d70b +
                                        (int)((ulonglong)uVar7 * 0xc28f5c29 >> 0x20),
                                        uVar7 * -0x3d70a3d7) >> 2);
                if ((uint)*frame.puStack_58 !=
                    (uint)(iVar16 < 0xffff) * iVar16 + (uint)(iVar16 >= 0xffff) * 0xffff)
                goto LAB_42019c15;
              }
              *(byte *)(iVar5 + 1) = bVar12 | bVar9;
              puVar2 = puVar4;
            }
          } while( true );
        }
      }
      else {
        uVar17 = uVar17 & 0xffffcfff;
        fw_sub_420197c0(iVar5,param_4,frame.uStack_48 | uVar15);
        param_5[3] = 1;
        param_5[2] = (byte)(frame.uStack_48 | uVar15) | param_5[2];
      }
    }
LAB_42019a71:
    uVar17 = uVar17 & 0xffffcfff;
    uVar3 = fw_sub_420293b8(param_2,param_3,frame.uStack_2c,&frame.local_34);
  } while( true );
}

/* Native entry 0x42019cbc. 0 conflicting call view(s).
 * SHA-256 6a261e3f2e14ac5eb820b2f2912f4fdaf7556f7ef4e967f36eb62c2fd9a2caba */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42019cbc FUN_42019cbc */

void fw_sub_42019cbc(int param_1, int param_2)
{
  char cVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  undefined4 uVar7;

  cVar1 = *(char *)(param_2 + 0x13e);
  cVar2 = *(char *)(param_2 + 0x13d);
  uVar6 = *(uint *)(param_1 + 0x18) & 0x7fff;
  uVar7 = 0;
  *(uint *)(param_1 + 0x18) = uVar6;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  iVar4 = 0x12;
  bVar3 = *(byte *)(param_2 + 0x140);
  if (cVar1 != '\0') {
    iVar4 = 0x1a;
  }
  if (cVar2 == '\0') {
LAB_42019cec:
    bVar5 = *(byte *)(param_2 + 0x13f);
    if (bVar5 < 2) {
      return;
    }
    if (bVar3 == 0x1d) goto LAB_42019d1a;
  }
  else {
    bVar5 = 0x20;
    if (iVar4 != 0x12) {
      bVar5 = 0x28;
    }
    if (bVar3 < bVar5) goto LAB_42019cec;
    *(uint *)(param_1 + 0x18) = uVar6 | 0x8000;
    bVar5 = *(byte *)(param_2 + 0x13f);
    if (bVar5 < 2) {
      return;
    }
  }
  if (((bVar3 != 0x22) && (bVar3 != 0x2f && bVar3 != 0x22)) && ((bVar5 != 2 || (bVar3 != 0x2e)))) {
    return;
  }
  uVar6 = *(uint *)(param_1 + 0x18);
  uVar7 = *(undefined4 *)(param_1 + 0x1c);
LAB_42019d1a:
  *(undefined4 *)(param_1 + 0x1c) = uVar7;
  *(uint *)(param_1 + 0x18) = uVar6 | 0xf0000;
  return;
}

/* Native entry 0x42019d38. 0 conflicting call view(s).
 * SHA-256 d8d04fb9a3767b20169830cbf8cfcefe4a2ec032b700e373dea634521657f01f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42019d38 FUN_42019d38 */

void fw_sub_42019d38(int param_1, int param_2)
{
  char cVar1;
  ushort uVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;

  uVar12 = 0;
  uVar10 = (uint)*(ushort *)(param_2 + 0x144);
  if (((0xf < uVar10) && (uVar7 = (uint)*(ushort *)(param_2 + 0x148), 0xf < uVar7)) &&
     (uVar7 + 0x10 <= uVar10)) {
    iVar11 = param_2 + 0x148;
    puVar9 = (ushort *)(iVar11 + uVar7);
    if ((0xf < *puVar9) && (uVar6 = uVar7 + *puVar9, uVar6 < uVar10)) {
      uVar8 = puVar9[4] + uVar7;
      uVar4 = puVar9[6] + uVar7;
      if ((uVar7 < uVar8) && ((uVar8 < uVar6 && (*(byte *)(iVar11 + uVar8) + uVar8 < uVar6)))) {
        uVar12 = 0;
        pvVar3 = memchr((void *)(iVar11 + uVar8 + 1),10,(uint)*(byte *)(iVar11 + uVar8));
        if (pvVar3 == (void *)0x0) {
          *(ushort *)(param_1 + 0x24) = *(ushort *)(param_1 + 0x24) & 0xf7ff;
        }
      }
      *(undefined1 *)(param_2 + 0x13e) = 0;
      *(undefined1 *)(param_2 + 0x13d) = 0;
      if (((uVar7 < uVar4) && (uVar4 < uVar6)) && (cVar1 = *(char *)(iVar11 + uVar4), cVar1 != '\0')
         ) {
        uVar7 = uVar4 + 1;
        do {
          uVar7 = uVar7 + 0x10;
          pvVar3 = (void *)(param_2 + 0x138 + uVar7);
          if (uVar6 < uVar7) break;
          uVar12 = uVar12 & 0xffffcfff;
          iVar5 = memcmp(pvVar3,&DAT_3c057340,0x10);
          *(byte *)(param_2 + 0x13d) = iVar5 == 0 | *(byte *)(param_2 + 0x13d);
          uVar12 = uVar12 & 0xffffcfff;
          iVar5 = memcmp(pvVar3,&DAT_3c057320,0x10);
          *(byte *)(param_2 + 0x13e) = iVar5 == 0 | *(byte *)(param_2 + 0x13e);
          if (*(char *)(param_2 + 0x13f) == '\0') {
            uVar12 = uVar12 & 0xffffcfff;
            iVar5 = memcmp(pvVar3,&DAT_3c057330,0x10);
            if (iVar5 == 0) {
              *(undefined1 *)(param_2 + 0x13f) = 2;
            }
          }
        } while (uVar7 != (uint)(byte)(cVar1 - 1) * 0x10 + uVar4 + 0x11);
      }
      if (*(char *)(iVar11 + uVar6) != '\0') {
        uVar7 = (uint)(byte)(*(char *)(iVar11 + uVar6) - 1);
        iVar5 = uVar6 + 1;
        while (puVar9 = (ushort *)(iVar11 + iVar5), iVar5 + 0xfU <= uVar10) {
          uVar2 = *puVar9;
          if ((((char)puVar9[1] == ' ') && (*(char *)(param_2 + 0x140) == '\0')) &&
             (*(ushort *)((int)puVar9 + 3) - 0xe < 0x2f)) {
            *(char *)(param_2 + 0x140) = (char)*(ushort *)((int)puVar9 + 3);
          }
          if ((uVar2 < 0xf) ||
             (iVar5 = iVar5 + (uint)uVar2, uVar7 == 0 || (bool)((byte)(uVar12 >> 4) & 1))) break;
          uVar7 = uVar7 - 1;
        }
      }
      fw_sub_42019cbc(param_1,param_2);
    }
  }
  return;
}

/* Native entry 0x42019efc. 0 conflicting call view(s).
 * SHA-256 a7f051182aa295775432d35b0f4323e481181ad2a3cfc118d38626620a270253 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42019efc FUN_42019efc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_42019efc(int param_1, int param_2, undefined2 param_3, ushort *param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x50. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_4c[4];
      uint uStack_4c;
      byte pad_1_local_34[20];
      uint local_34;
      ushort uStack_30;
      ushort uStack_2e;
      undefined2 uStack_2c;
      byte pad_1_iStack_24[6];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  ulonglong uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  void *__dest;
  byte *__src;
  byte bVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  byte *pbVar10;
  int iVar11;
  undefined1 uVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  param_4[0x14] = 0;
  *param_4 = 0;
  frame.uStack_4c = 1;
  frame.uStack_2e = 0;
  uVar15 = 0;
  iVar3 = fw_sub_420293b8(param_2,param_3,0,&frame.local_34);
  uVar2 = frame.uStack_2e;
  do {
    frame.uStack_2e = uVar2;
    if (iVar3 == 0) {
      fw_leaf_42028b7c_refresh_flags(param_1);
      memw();
      memw();
      if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return frame.uStack_4c;
    }
    if ((frame.local_34 & 0x700) == 0) {
      uVar4 = frame.local_34 & 0xff;
      __src = (byte *)(param_2 + (uint)frame.uStack_30);
      pbVar13 = (byte *)(param_2 + (frame.local_34 >> 0x10) + 2);
      if (uVar4 < 0x20) {
        uVar7 = 0x80000530 >> (frame.local_34 & 0x1f);
        uVar8 = uVar7 & 1;
        uVar12 = (undefined1)uVar8;
        if ((uVar7 & 1) == 0) {
          if (uVar4 != 1) {
            if (uVar4 != 6) goto LAB_4201a088;
            if ((uVar2 == 2) && (*__src == 1)) {
              if (__src[1] != 0) {
                uVar12 = 1;
              }
              *(undefined1 *)(param_1 + 0xa5) = uVar12;
            }
            else {
              *(char *)(param_1 + 0xa5) = (char)iVar3;
            }
            goto LAB_4201a000;
          }
          if (1 < uVar2) {
            bVar5 = __src[1];
            if (bVar5 < 5) {
              if (bVar5 < 2) goto LAB_42019ffd;
            }
            else if (bVar5 != 7) goto LAB_4201a000;
            uVar4 = (uint)*(byte *)(param_1 + 0x7a);
            iVar3 = 0xf;
            while( true ) {
              uVar4 = uVar4 - 1;
              iVar11 = (uVar4 & 0xf) * 4 + param_1;
              if ((*(byte *)(iVar11 + 0x3a) == bVar5) && (*(byte *)(iVar11 + 0x3c) == *pbVar13)) {
                iVar3 = param_1 + (uVar4 & 0xf) * 4 + 0x3a;
                if (*(char *)(iVar3 + 3) == '\0') {
                  *pbVar13 = *(byte *)(iVar3 + 1);
                }
                else {
                  frame.uStack_4c = uVar8;
                }
                goto LAB_4201a000;
              }
              if (iVar3 == 0 || (bool)((byte)(uVar15 >> 4) & 1)) break;
              iVar3 = iVar3 + -1;
            }
            goto LAB_4201a000;
          }
        }
        else {
          if (*pbVar13 == 0) {
            iVar3 = 0xff;
            uVar7 = 0;
          }
          else {
            uVar7 = ((uint)*(byte *)(param_1 + 0xb8) + (*pbVar13 - 1)) % 0xff + 1 & 0xff;
            iVar3 = uVar7 + 0xff;
          }
          *pbVar13 = (byte)uVar7;
          *(byte *)(param_1 + 0xb7) = (byte)uVar7;
          pbVar10 = (byte *)(param_1 + 0xb9);
          iVar11 = (param_1 + 0xc1) - (int)pbVar10;
          do {
            iVar11 = iVar11 + -1;
            if (0x40 < (iVar3 - (uint)*pbVar10) % 0xff) {
              *pbVar10 = 0;
            }
            pbVar10 = pbVar10 + 1;
          } while (iVar11 != 0 && !(bool)((byte)(uVar15 >> 4) & 1));
          if (uVar4 == 5) {
            if (uVar2 != 0) {
              bVar5 = *__src;
              if (bVar5 == 0) {
                *(undefined2 *)(param_1 + 0xa4) = 1;
                bVar5 = *__src;
              }
              if ((bVar5 < 8) && ((1U << (bVar5 & 0x1f) & 0x92) != 0)) {
                *(undefined1 *)(param_1 + 0xa4) = 0;
              }
            }
          }
          else {
            if (uVar4 != 10) goto LAB_4201a088;
            if (2 < uVar2) {
              uVar6 = *(ushort *)(param_1 + 0x24);
              uVar15 = uVar15 & 0xffffcfff;
              memcpy((void *)(param_1 + 0xb4),__src,3);
              uVar6 = (uVar6 >> 0xb & 1) << 0xb;
              *param_4 = uVar6 | *param_4;
              if (__src[1] < 2) {
                uVar6 = 0;
              }
              param_4[0x14] = uVar6;
              bVar5 = 0;
              if (__src[1] != 0) {
                bVar5 = __src[2];
              }
              *(byte *)((int)param_4 + 0x27) = bVar5;
              goto LAB_4201a000;
            }
          }
        }
        goto LAB_42019ffd;
      }
LAB_4201a088:
      if (((frame.local_34 & 0x87ff) != 9) || (uVar2 < 9)) goto LAB_42019ffd;
      if (*(char *)(param_1 + 0xa6) == '\0') {
        bVar5 = *pbVar13;
      }
      else {
        bVar5 = 1;
        if (*(char *)(param_1 + 0xa7) != -1) {
          bVar5 = *(char *)(param_1 + 0xa7) + 1;
        }
        *pbVar13 = bVar5;
      }
      *(byte *)(param_1 + 0xa7) = bVar5;
      uVar15 = uVar15 & 0xffffcfff;
      iVar3 = fw_sub_42028bbc(__src);
      bVar9 = false;
      if ((iVar3 != 0) && (bVar9 = false, __src[7] != 0)) {
        bVar9 = __src[8] != 0;
      }
      __dest = (void *)(param_1 + 0xa8);
      *(bool *)(param_4 + 0x15) = bVar9;
      uVar4 = 1;
      pbVar13 = &DAT_3c057318;
      do {
        if ((__src[6] == 0) || ((__src[1] & *pbVar13) != 0)) {
          uVar15 = uVar15 & 0xffffcfff;
          memcpy(__dest,__src + 6,3);
          *param_4 = (ushort)(1U << 0x20 - (0x20 - (uVar4 - 1 & 0x1f))) | *param_4;
          uVar6 = 0;
          if ((__src[6] != 0) && (((__src[1] & *pbVar13) != 0 && (__src[pbVar13[1]] != 0)))) {
            uVar14 = (uint)__src[pbVar13[1]] * 0xffff + 0x32;
            uVar7 = ((uVar14 & 0xfffff) + (uint)(CONCAT14(uVar14 < 0x32,uVar14) >> 0x14)) % 0x19;
            uVar8 = uVar14 - uVar7;
            uVar1 = CONCAT44(((uint)(uVar14 < 0x32) - (uint)(uVar14 < uVar7)) * -0x3d70a3d7 +
                             uVar8 * -0x70a3d70b + (int)((ulonglong)uVar8 * 0xc28f5c29 >> 0x20),
                             uVar8 * -0x3d70a3d7) >> 2;
            bVar9 = (int)uVar1 < 0xffff;
            uVar6 = (ushort)bVar9 * (short)uVar1 - (ushort)!bVar9;
          }
          param_4[uVar4 & 0xffff] = uVar6;
        }
        uVar4 = uVar4 + 1;
        pbVar13 = pbVar13 + 2;
        __dest = (void *)((int)__dest + 3);
      } while (uVar4 != 5);
      uVar15 = uVar15 & 0xffffcfff;
      iVar3 = fw_sub_42028bbc(__src);
      uVar6 = 0xffff;
      if (iVar3 != 0) {
        uVar6 = 0xfffe;
        uVar4 = ((uint)__src[6] + (uint)__src[7]) * (__src[8] + 1) * 10;
        if (uVar4 < 0xffff) {
          uVar6 = (ushort)uVar4;
        }
      }
      param_4[5] = uVar6;
    }
    else {
LAB_42019ffd:
    }
LAB_4201a000:
    uVar15 = uVar15 & 0xffffcfff;
    frame.uStack_2e = uVar2;
    iVar3 = fw_sub_420293b8(param_2,param_3,frame.uStack_2c,&frame.local_34);
    uVar2 = frame.uStack_2e;
  } while( true );
}

/* Native entry 0x4201a2a0. 0 conflicting call view(s).
 * SHA-256 922a57e5c62da1cdc2b3291f7d8fa6639678c8b09ff32640becc074d29b43c30 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201a2a0 FUN_4201a2a0 */

/* Non-returning call at 0x4201a29d to __stack_chk_fail followed by an aligned windowed ENTRY at
   0x4201a2a0. */

void fw_sub_4201a2a0(int param_1)
{
  byte bVar1;

  memset((void *)(param_1 + 0x28),0,0xc4);
  bVar1 = *(byte *)(param_1 + 0x7b);
  if (bVar1 == 0) {
    bVar1 = (*(byte *)(param_1 + 0xa0) | *(byte *)(param_1 + 0xa1)) >> 2 & 1;
  }
  *(byte *)(param_1 + 0xc) = bVar1;
  bVar1 = 0;
  if (*(char *)(param_1 + 0xa4) != '\0') {
    bVar1 = *(byte *)(param_1 + 0xa5) ^ 1;
  }
  *(byte *)(param_1 + 0xb) = bVar1;
  *(bool *)(param_1 + 0xd) = *(byte *)(param_1 + 0x9f) == 1;
  *(bool *)(param_1 + 0xe) = 1 < *(byte *)(param_1 + 0x9f);
  return;
}

/* Native entry 0x4201a2f0. 0 conflicting call view(s).
 * SHA-256 3be334ac4f2a54327656d514aac3e0e1f20037ebe789fa223673ced00a5fb986 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201a2f0 FUN_4201a2f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4201a2f0(int param_1)
{
  byte bVar1;

  memcpy((void *)(param_1 + 0x28),(void *)(param_1 + 0xec),0x78);
  bVar1 = *(byte *)(param_1 + 0x7b);
  if (bVar1 == 0) {
    bVar1 = (*(byte *)(param_1 + 0xa0) | *(byte *)(param_1 + 0xa1)) >> 2 & 1;
  }
  *(byte *)(param_1 + 0xc) = bVar1;
  bVar1 = 0;
  if (*(char *)(param_1 + 0xa4) != '\0') {
    bVar1 = *(byte *)(param_1 + 0xa5) ^ 1;
  }
  *(byte *)(param_1 + 0xb) = bVar1;
  *(bool *)(param_1 + 0xd) = *(byte *)(param_1 + 0x9f) == 1;
  *(bool *)(param_1 + 0xe) = 1 < *(byte *)(param_1 + 0x9f);
  return;
}

/* Native entry 0x4201a340. 0 conflicting call view(s).
 * SHA-256 35955b41fc2359804735884dc50cb2a53e72ba293c6bfe3b345cd5518214f15a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201a340 FUN_4201a340 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4201a340(int param_1, void *param_2, ushort param_3)
{
  byte bVar1;

  if ((*(char *)(param_1 + 0x9f) != '\x01') || (param_3 < 0x15)) {
    return 0;
  }
  memcpy(param_2,(void *)(param_1 + 0xd1),0x15);
  *(undefined1 *)((int)param_2 + 2) = *(undefined1 *)(param_1 + 0x29);
  memcpy((void *)((int)param_2 + 4),(void *)(param_1 + 0x90),0xe);
  if (1 < *(byte *)(param_1 + 0x167)) {
    bVar1 = *(char *)(param_1 + 0x168) - 0x1d;
    if ((bVar1 < 0x13) &&
       (((1U << (bVar1 & 0x1f) & 0xfffbffde) == 0 ||
        ((*(byte *)(param_1 + 0x167) == 2 && (*(char *)(param_1 + 0x168) == '.')))))) {
      *(undefined1 *)((int)param_2 + 0x12) = *(undefined1 *)(param_1 + 0x9e);
    }
  }
  *(undefined1 *)(param_1 + 0x9f) = 3;
  fw_leaf_42028b7c_refresh_flags(param_1);
  return 0x15;
}

/* Native entry 0x4201a3d0. 0 conflicting call view(s).
 * SHA-256 6aa4c899fdae814ecdda6710a954f560200b8e86d9d3557a119c6cf4f1a1da26 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201a3d0 FUN_4201a3d0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_sub_4201a3d0(int param_1, void *param_2, ushort param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x70. */
  union {
    struct __attribute__((packed)) {
      uint local_70;
      byte pad_1_uStack_58[20];
      uint uStack_58;
      byte pad_1_local_34[32];
      byte local_34;
      byte bStack_33;
      ushort uStack_32;
      ushort uStack_30;
      ushort uStack_2e;
      ushort uStack_2c;
      byte pad_1_uStack_28[2];
      uint uStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  uint __n;
  undefined1 uVar9;
  char cVar10;
  void *__s;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  char *__src;
  byte *pbVar14;
  byte bVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;

  uVar19 = 0;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  cVar1 = *(char *)(param_1 + 0xa0);
  *(undefined1 *)(param_1 + 0xa0) = 0;
  __s = (void *)(param_1 + 0x28);
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      uVar19 = 0;
      fw_sub_420294f0(__s,0x20,*(undefined1 *)(param_1 + 0xa2),0);
      uVar19 = uVar19 & 0xffffcfff;
      memcpy((void *)(param_1 + 0x90),(void *)(param_1 + 0xc2),0xf);
    }
    else {
      *(undefined1 *)(param_1 + 0xe8) = 1;
      *(undefined1 *)(param_1 + 0x2a) = 1;
      *(undefined1 *)(param_1 + 0x7b) = 1;
    }
  }
  __n = 0;
  uVar17 = 0;
  uVar7 = 0;
  uVar19 = uVar19 & 0xffffcfff;
  fw_sub_420296ac(__s,1);
  if (*(char *)(param_1 + 0xd) == '\0') {
    cVar1 = *(char *)(param_1 + 0x9f);
    uVar9 = 1;
    if (cVar1 != '\x01') {
      uVar9 = 0;
    }
  }
  else {
    uVar9 = 1;
    cVar1 = '\x01';
  }
  *(undefined1 *)(param_1 + 0x9f) = uVar9;
  frame.uStack_58 = 1;
  frame.uStack_2c = 0;
LAB_4201a44b:
  do {
    while( true ) {
      frame.uStack_32 = (ushort)uVar7;
      frame.uStack_30 = (ushort)uVar17;
      frame.uStack_2e = (ushort)__n;
      frame.uStack_28 = frame.local_70;
      uVar19 = uVar19 & 0xffffcfff;
      iVar6 = fw_sub_420293b8(param_2,param_3,frame.uStack_2c,&frame.local_34);
      uVar4 = frame.uStack_2c;
      bVar15 = frame.local_34;
      if (iVar6 == 0) {
        fw_leaf_42028b7c_refresh_flags(param_1);
        memw();
        memw();
        if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
          fw___stack_chk_fail();
        }
        return frame.uStack_58;
      }
      uVar11 = frame.bStack_33 & 7;
      frame.local_70 = frame.uStack_28;
      uVar7 = (uint)frame.uStack_32;
      uVar17 = (uint)frame.uStack_30;
      __n = (uint)frame.uStack_2e;
      if ((frame.bStack_33 & 7) == 0) break;
LAB_4201a4a7:
      frame.uStack_2c = uVar4;
    }
    if (frame.local_34 == 2) {
      if (*(char *)(param_1 + 0x164) == '\0') {
        cVar5 = *(char *)(param_1 + 0x2b);
      }
      else {
        cVar5 = *(char *)(param_1 + 0x2e);
      }
      if (cVar5 != '\0') {
        cVar10 = '\x01';
        if (cVar5 != -1) {
          cVar10 = cVar5 + '\x01';
        }
        if (*(char *)((int)param_2 + uVar7 + 2) != cVar10) {
          uVar19 = uVar19 & 0xffffcfff;
          memset(__s,0,0xc4);
        }
      }
      if (0xf < __n) {
        sVar2 = *(short *)((int)param_2 + uVar17 + 10);
        sVar3 = *(short *)((int)param_2 + uVar17 + 8);
        if ((sVar2 == 0xb00) &&
           (0x50a < ((uint)*(ushort *)((int)param_2 + uVar17 + 0xc) << 8 |
                    (uint)*(ushort *)((int)param_2 + uVar17 + 0xe)))) {
          cVar5 = '\x03';
          if (sVar3 != 0x45e) {
            cVar5 = '\x01';
          }
        }
        else {
          cVar5 = '\x01';
          if (sVar3 == 0x45e) {
            cVar5 = (sVar2 == 0x2e3 || sVar2 == 0xb00) + '\x01';
          }
        }
        *(char *)(param_1 + 0x167) = cVar5;
        uVar19 = uVar19 & 0xffffcfff;
        fw_sub_42019cbc(param_1,__s);
      }
      goto LAB_4201a53b;
    }
    if (frame.local_34 == 1) {
      if (((__n < 2) || (bVar15 = *(byte *)((int)param_2 + uVar17 + 1), 0x1f < bVar15)) ||
         ((1U << (bVar15 & 0x1f) & 0x80000530) == 0)) goto LAB_4201a4a7;
      pbVar14 = (byte *)((int)param_2 + uVar7 + 2);
      bVar15 = *pbVar14;
      uVar16 = (uint)bVar15;
      pbVar12 = (byte *)(param_1 + 0xb9);
      iVar6 = 7;
      while( true ) {
        if (*pbVar12 != 0) {
          uVar11 = uVar11 - ((0x3f < (((*pbVar12 + 0xff) - uVar16) % 0xff - 1 & 0xff)) - 1);
        }
        pbVar12 = pbVar12 + 1;
        if (iVar6 == 0 || (bool)((byte)(uVar19 >> 4) & 1)) break;
        iVar6 = iVar6 + -1;
      }
      if (uVar16 != 0) {
        bVar15 = (char)((((0xff - (uint)*(byte *)(param_1 + 0xb8)) + uVar11) % 0xff + (uVar16 - 1))
                       % 0xff) + 1;
      }
      *pbVar14 = bVar15;
      frame.uStack_2c = uVar4;
      goto LAB_4201a44b;
    }
    if (frame.local_34 == 0xc) {
      if ((frame.bStack_33 & 0xa0) != 0) goto LAB_4201a4a7;
      if (__n < 0x11) {
LAB_4201a74b:
        cVar5 = '\x02';
      }
      else {
        pbVar12 = (byte *)((int)param_2 + uVar17);
        if (*(byte *)(param_1 + 0x167) < 2) {
LAB_4201a672:
          frame.uStack_58 = (uint)(pbVar12[0xe] != *(byte *)(param_1 + 0xe3));
        }
        else {
          uVar11 = *(byte *)(param_1 + 0x168) - 0x1d;
          if ((0x12 < (uVar11 & 0xff)) ||
             ((uVar11 = -0x40022 >> (uVar11 & 0x1f), frame.uStack_58 = uVar11 & 1, (uVar11 & 1) != 0 &&
              ((*(byte *)(param_1 + 0x167) != 2 ||
               (frame.uStack_58 = 0, *(byte *)(param_1 + 0x168) != 0x2e)))))) goto LAB_4201a672;
        }
        if ((uVar7 == 0) && (frame.uStack_2c == 0x15)) {
          uVar19 = uVar19 & 0xffffcfff;
          memcpy((void *)(param_1 + 0xd1),param_2,0x15);
          *(undefined1 *)(param_1 + 0xe6) = 1;
        }
        *(undefined1 *)(param_1 + 0xe7) = 0;
        pbVar13 = (byte *)(param_1 + 0x90);
        iVar18 = 0xe;
        pbVar14 = pbVar12;
        while( true ) {
          if (0xb < (uint)((int)pbVar14 - (int)(pbVar12 + 2))) {
            bVar15 = *pbVar13 ^ pbVar13[0x32];
            *pbVar14 = bVar15 & *pbVar14 ^ *pbVar14 | *pbVar13 & bVar15;
          }
          pbVar13 = pbVar13 + 1;
          pbVar14 = pbVar14 + 1;
          if (iVar18 == 0 || (bool)((byte)(uVar19 >> 4) & 1)) break;
          iVar18 = iVar18 + -1;
        }
        pcVar8 = (char *)(param_1 + 0xc4);
        pbVar12 = pbVar12 + 2;
        do {
          while ((__src = pcVar8 + -0x32, *pcVar8 != *__src || (pcVar8[1] != pcVar8[-0x31]))) {
            pcVar8 = pcVar8 + 2;
            uVar19 = uVar19 & 0xffffcfff;
            memcpy(pbVar12,__src,2);
            pbVar12 = pbVar12 + 2;
            if (pcVar8 == (char *)(param_1 + 0xd0)) goto LAB_4201a71c;
          }
          pcVar8 = pcVar8 + 2;
          pbVar12 = pbVar12 + 2;
        } while (pcVar8 != (char *)(param_1 + 0xd0));
LAB_4201a71c:
        if ((*(char *)(param_1 + 0x2a) != '\0') && (*(char *)(param_1 + 0x29) != '\0')) {
          *(char *)((int)param_2 + uVar7 + 2) = *(char *)(param_1 + 0x29);
        }
        if ((frame.uStack_58 != 0) ||
           ((((*(char *)(param_1 + 0xe8) == '\0' && (cVar1 != '\x03')) || (uVar7 != 0)) ||
            (uVar4 < param_3)))) goto LAB_4201a74b;
        iVar6 = 0;
        cVar5 = cVar1;
      }
      *(char *)(param_1 + 0x9f) = cVar5;
      frame.uStack_58 = iVar6;
      frame.uStack_2c = uVar4;
    }
    else if (frame.local_34 == 4) {
      pcVar8 = (char *)((int)param_2 + uVar7 + 2);
      cVar5 = *pcVar8;
      uVar11 = __n;
      if ((char)frame.bStack_33 < '\0') {
        if ((frame.bStack_33 & 0x40) != 0) {
          uVar11 = frame.uStack_28;
          goto LAB_4201a772;
        }
        if ((((*(char *)(param_1 + 0x16a) != cVar5) || (*(ushort *)(param_1 + 0x16e) < frame.uStack_28))
            || (uVar16 = __n + frame.uStack_28, *(ushort *)(param_1 + 0x16c) < uVar16)) ||
           (uVar16 <= *(ushort *)(param_1 + 0x16e))) goto LAB_4201a542;
        uVar16 = uVar16 & 0xffff;
        uVar11 = frame.uStack_28;
LAB_4201a7b1:
        uVar19 = uVar19 & 0xffffcfff;
        memcpy((void *)(param_1 + 0x170 + uVar11),(void *)((int)param_2 + uVar17),__n);
        *(short *)(param_1 + 0x16e) = (short)uVar16;
        if (*(ushort *)(param_1 + 0x16c) == uVar16) {
          uVar19 = uVar19 & 0xffffcfff;
          fw_sub_42019d38(param_1,__s);
          goto LAB_4201a53b;
        }
      }
      else {
LAB_4201a772:
        if (0x200 < uVar11) {
          uVar11 = 0;
        }
        if ((*(ushort *)(param_1 + 0x16c) == uVar11) && (*(char *)(param_1 + 0x16a) == cVar5)) {
          uVar16 = (uint)*(ushort *)(param_1 + 0x16e);
        }
        else {
          *(undefined2 *)(param_1 + 0x16e) = 0;
          *(short *)(param_1 + 0x16c) = (short)uVar11;
          *(char *)(param_1 + 0x16a) = cVar5;
          uVar16 = 0;
        }
        if ((uVar16 < __n) && (__n <= uVar11)) {
          uVar11 = (uint)(uVar11 < __n);
          uVar16 = __n;
          goto LAB_4201a7b1;
        }
      }
LAB_4201a53f:
      cVar5 = *pcVar8;
LAB_4201a542:
      uVar19 = uVar19 & 0xffffcfff;
      cVar5 = fw_sub_420294f0(__s,bVar15,cVar5,0);
      *pcVar8 = cVar5;
      frame.uStack_2c = uVar4;
    }
    else {
      if (frame.local_34 == 0x20) {
        if ((char)frame.bStack_33 < '\0') goto LAB_4201a4a7;
        pcVar8 = (char *)((int)param_2 + uVar7 + 2);
        cVar5 = *pcVar8;
        goto LAB_4201a542;
      }
      if (4 < frame.local_34) {
        if (frame.local_34 != 7) goto LAB_4201a4a7;
LAB_4201a53b:
        pcVar8 = (char *)((int)param_2 + uVar7 + 2);
        goto LAB_4201a53f;
      }
      if (1 < frame.local_34) goto LAB_4201a53b;
      frame.uStack_2c = uVar4;
    }
  } while( true );
}

/* Native entry 0x4201a920. 0 conflicting call view(s).
 * SHA-256 0bd570a1886eee4c869040221993b65f123f517aa41a3c77100a510a4dd4e8fa */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201a920 FUN_4201a920 */

void fw_sub_4201a920(int param_1, void *param_2, uint param_3)
{
  uint __n;

  __n = param_3 & 0xffff;
  if ((__n - 1 & 0xffff) < 0x200) {
    memcpy((void *)(param_1 + 0x170),param_2,__n);
    *(uint *)(param_1 + 0x16c) = __n | param_3 << 0x10;
    fw_sub_42019d38(param_1,param_1 + 0x28);
    return;
  }
  return;
}

/* Native entry 0x4201a95c. 0 conflicting call view(s).
 * SHA-256 d3a82d36a926420be0cc5ae960bbcdf1a80b69da170249efb61ad822a256d72d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201a95c FUN_4201a95c */

void fw_sub_4201a95c(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0;
  memset(param_1 + 10,0,0x348);
  *param_1 = &DAT_3c0572d0;
  *(undefined2 *)((int)param_1 + 10) = 1;
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0xe) = 0;
  puVar1 = param_1 + 4;
  iVar2 = 5;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    if (iVar2 == 0 || (bool)((byte)(uVar3 >> 4) & 1)) break;
    iVar2 = iVar2 + -1;
  }
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[6] = 0x7fff;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0x3f;
  *(undefined2 *)(param_1 + 9) = 0x80f;
  return;
}

/* Native entry 0x4201a9a8. 0 conflicting call view(s).
 * SHA-256 cdf472506e455dfb46d5e8d4b1610530d04ee5aec6e32931099bb3cdc24cbf75 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201a9a8 FUN_4201a9a8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4201a9a8(undefined4 param_1, int param_2, void *param_3, ushort param_4)
{
  if ((param_2 == 0) && (0x13 < param_4)) {
    memset(param_3,0,0x14);
    *(undefined1 *)((int)param_3 + 1) = 0x14;
    return 0x14;
  }
  return 0;
}

/* Native entry 0x4201a9d8. 0 conflicting call view(s).
 * SHA-256 c8aaacde40adf6e20909a6b97df3af078c995b82342276207296795dad89a27a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201a9d8 FUN_4201a9d8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4201a9d8(undefined4 param_1, int param_2)
{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;

  piVar5 = (int *)(param_2 + 0x18);
  do {
    iVar4 = 0;
    lVar1 = (longlong)*piVar5 * 0xff;
    if (-1 < lVar1) {
      uVar3 = *piVar5 * 0xff + 0x7fff;
      uVar2 = (int)((ulonglong)lVar1 >> 0x20) + (uint)(uVar3 < 0x7fff);
      iVar4 = (uVar3 - ((uVar3 & 0xffff) + (uVar3 >> 0x10) + (uVar2 & 0xffff) + (uVar2 >> 0x10)) %
                       0xffff) * -0x10001;
      iVar4 = (uint)(iVar4 < 0xff) * iVar4 + (uint)(iVar4 >= 0xff) * 0xff;
      uVar2 = iVar4 * 0xffff + 0x7f;
      uVar3 = (int)((ulonglong)((longlong)iVar4 * 0xffff) >> 0x20) + (uint)(uVar2 < 0x7f);
      iVar4 = (uVar2 - ((uVar2 & 0xffffff) + ((uint)(CONCAT44(uVar3,uVar2) >> 0x18) & 0xffffff) +
                       (uVar3 >> 0x10)) % 0xff) * -0x1010101;
    }
    *piVar5 = iVar4;
    piVar5 = piVar5 + 1;
  } while (piVar5 != (int *)(param_2 + 0x20));
  return;
}

/* Native entry 0x4201aa80. 0 conflicting call view(s).
 * SHA-256 e684eee225da7c528c671f353b6ea7af4c44d8e49d7dadad0c659053745d170e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201aa80 FUN_4201aa80 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4201aa80(
    undefined4 param_1, ushort *param_2, undefined4 param_3, undefined1 *param_4,
    ushort param_5)
{
  uint uVar1;
  uint uVar2;

  if (param_5 < 8) {
    return 0;
  }
  memset(param_4,0,8);
  *param_4 = 0;
  param_4[1] = 8;
  uVar1 = (uint)*param_2 * 0xff + 0x7fff;
  uVar2 = (uVar1 & 0xffff) + (uVar1 >> 0x10) + (uint)(uVar1 < 0x7fff);
  param_4[3] = -((char)uVar1 - ((char)uVar2 + (char)(uVar2 / 0xffff)));
  uVar1 = (uint)param_2[1] * 0xff + 0x7fff;
  uVar2 = (uVar1 & 0xffff) + (uVar1 >> 0x10) + (uint)(uVar1 < 0x7fff);
  param_4[4] = -((char)uVar1 - ((char)uVar2 + (char)(uVar2 / 0xffff)));
  return 8;
}

/* Native entry 0x4201ab0c. 0 conflicting call view(s).
 * SHA-256 bf013bd92163576400d5149920ef1e1e8686f0732b189c8d0da60e7c13ec5167 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ab0c FUN_4201ab0c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4201ab0c(undefined4 param_1, char *param_2, ushort param_3, ushort *param_4)
{
  uint uVar1;
  uint uVar2;

  if (((param_3 < 8) || (*param_2 != '\0')) || (param_2[1] != '\b')) {
    return 0;
  }
  uVar1 = (uint)*param_4 * 0xff + 0x7fff;
  uVar2 = (uVar1 & 0xffff) + (uVar1 >> 0x10) + (uint)(uVar1 < 0x7fff);
  param_2[3] = -((char)uVar1 - ((char)uVar2 + (char)(uVar2 / 0xffff)));
  uVar1 = (uint)param_4[1] * 0xff + 0x7fff;
  uVar2 = (uVar1 & 0xffff) + (uVar1 >> 0x10) + (uint)(uVar1 < 0x7fff);
  param_2[4] = -((char)uVar1 - ((char)uVar2 + (char)(uVar2 / 0xffff)));
  return 1;
}

/* Native entry 0x4201ab90. 0 conflicting call view(s).
 * SHA-256 967e1642827d4be60b25a0c4fd2ec77df44a36382b8a2cb4c438387a807bd39f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ab90 FUN_4201ab90 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4201ab90(int param_1, char *param_2, ushort param_3, undefined2 *param_4)
{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;

  param_4[0x14] = 0;
  *param_4 = 0;
  if (param_3 < 8) {
    if (param_3 < 3) {
      return 1;
    }
    cVar1 = *param_2;
  }
  else {
    cVar1 = *param_2;
    if (cVar1 == '\0') {
      if (param_2[1] == '\b') {
        *param_4 = 3;
        uVar3 = (uint)(byte)param_2[3] * 0xffff + 0x7f;
        uVar4 = (uVar3 & 0xffffff) + (uint)(ushort)(CONCAT14(uVar3 < 0x7f,uVar3) >> 0x18);
        param_4[1] = ((short)uVar3 - ((short)uVar4 + (short)(uVar4 / 0xff) * -0xff)) * -0x101;
        bVar2 = param_2[4];
        param_4[5] = 0xffff;
        uVar3 = (uint)bVar2 * 0xffff + 0x7f;
        uVar4 = (uVar3 & 0xffffff) + (uint)(ushort)(CONCAT14(uVar3 < 0x7f,uVar3) >> 0x18);
        param_4[2] = ((short)uVar3 - ((short)uVar4 + (short)(uVar4 / 0xff) * -0xff)) * -0x101;
        return 1;
      }
      return 1;
    }
  }
  if ((cVar1 == '\x01') && (param_2[1] == '\x03')) {
    cVar1 = param_2[2];
    *(char *)(param_1 + 0x28) = cVar1;
    if (((byte)(cVar1 - 2U) < 8) || (cVar1 == '\0')) {
      *param_4 = 0x200;
      bVar2 = param_2[2];
      if (bVar2 != 0) {
        bVar2 = (byte)(1U << 0x20 - (0x20 - (bVar2 - 2 & 3)));
      }
      *(byte *)((int)param_4 + 0x25) = bVar2;
    }
    else {
      param_4[0x14] = 0x200;
    }
  }
  return 1;
}

/* Native entry 0x4201ac7c. 0 conflicting call view(s).
 * SHA-256 6dba63f531f033ae91873c3ba6db2849cd9f6279cb1cd16e15a18e91526b993c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ac7c FUN_4201ac7c */

void fw_sub_4201ac7c(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0;
  memset(param_1 + 10,0,0x348);
  puVar1 = param_1 + 4;
  *param_1 = &DAT_3c05737c;
  *(undefined2 *)((int)param_1 + 10) = 0x101;
  *(undefined1 *)(param_1 + 3) = 0;
  iVar2 = 5;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    if (iVar2 == 0 || (bool)((byte)(uVar3 >> 4) & 1)) break;
    iVar2 = iVar2 + -1;
  }
  *(undefined1 *)(param_1 + 4) = 2;
  param_1[6] = 0x7fff;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0x3f;
  *(undefined2 *)(param_1 + 9) = 0x203;
  return;
}

/* Native entry 0x4201acc8. 0 conflicting call view(s).
 * SHA-256 7855eb7fc3871a4c32310fb2202f211f48f61ec88dca9c040589bf0e5bc31e6f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201acc8 FUN_4201acc8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4201acc8(int param_1)
{
  memset((void *)(param_1 + 0x132),0,2);
  memset((void *)(param_1 + 0x134),0,2);
  return;
}

/* Native entry 0x4201acf0. 0 conflicting call view(s).
 * SHA-256 7eb16afaf0158eca62f074f11679f50f0293c8cd0fd79bd8f4f752a3d66c203b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201acf0 FUN_4201acf0 */

byte fw_sub_4201acf0(int param_1, uint param_2, int param_3, byte *param_4)
{
  byte *pbVar1;
  byte bVar2;

  if (((uint)*(ushort *)(param_3 + 0x28) & 1U << ((&DAT_3c057594)[param_2] & 0x1f)) != 0) {
    pbVar1 = (byte *)(param_1 + param_2 + 0x140);
    memcpy(param_4,(void *)(param_1 + (param_2 & 0xffff) * 0x19 + 0x10e),(uint)*pbVar1);
    return *pbVar1;
  }
  if (param_2 == 0) {
    *param_4 = *(byte *)(param_3 + 0x25) & 0xf;
    return 1;
  }
  bVar2 = 0xf0;
  if (*(byte *)(param_3 + 0x27) < 0xf) {
    bVar2 = *(byte *)(param_3 + 0x27) << 4;
  }
  param_4[2] = bVar2;
  param_4[1] = bVar2;
  *param_4 = 1;
  param_4[3] = 0;
  return 4;
}

/* Native entry 0x4201ad5c. 0 conflicting call view(s).
 * SHA-256 1bc30f686707c1fc03576a392e95a6f7bdf02a2c238ec92d181b4a73b8e81e69 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ad5c FUN_4201ad5c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4201ad5c(int param_1, char *param_2, uint param_3, uint param_4, undefined4 param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x50. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_acStack_4b[5];
      char acStack_4b[11];
      char local_40[28];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  sbyte sVar2;
  uint uVar3;
  undefined1 uVar4;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if ((10 < (param_3 & 0xffff)) && (*param_2 == '\x01')) {
    if (param_2[10] == '0') {
      sVar2 = 9;
      uVar4 = 0;
    }
    else {
      if (param_2[10] != '8') goto LAB_4201ad80;
      sVar2 = 0xb;
      uVar4 = 1;
    }
    if (((param_4 & 0xffff & 1U << sVar2) != 0) &&
       (iVar1 = fw_sub_4201acf0(param_1 + 0x28,uVar4,param_5,frame.local_40), iVar1 != 0)) {
      uVar3 = 0xb;
      do {
        if (uVar3 == (param_3 & 0xffff)) break;
        param_2[uVar3] = frame.acStack_4b[uVar3];
        uVar3 = uVar3 + 1;
      } while (uVar3 != iVar1 + 0xbU);
    }
  }
LAB_4201ad80:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4201ade4. 0 conflicting call view(s).
 * SHA-256 beef9d9a62da292502a4aefa8a2142180ca922e3a7ca8a7f264b0101a8a225ba */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ade4 FUN_4201ade4 */

/* Non-returning call at 0x4201addf to __stack_chk_fail followed by an aligned windowed ENTRY at
   0x4201ade4. */

uint fw_sub_4201ade4(
    int param_1, ushort *param_2, undefined4 param_3, undefined1 *param_4,
    ushort param_5)
{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  ushort uVar6;

  uVar3 = 0;
  if (0x23 < param_5) {
    uVar2 = *param_2;
    if ((uVar2 & 0x200) == 0) {
      if ((uVar2 & 0x800) == 0) {
        return (uVar2 >> 0xb & 1) << 0xb;
      }
      uVar6 = 0xf7ff;
      uVar3 = 1;
    }
    else {
      uVar6 = 0xfdff;
    }
    *param_2 = uVar2 & uVar6;
    *(undefined1 *)(param_1 + 0xc) = 1;
    *(ushort *)(param_1 + 0x130) =
         *(byte *)(param_1 + 0x130) + 1 & 0xf | (*(byte *)(param_1 + 0x131) + 1 & 0xf) << 8;
    *param_4 = 1;
    param_4[1] = *(undefined1 *)(param_1 + 0x130);
    memcpy(param_4 + 2,(void *)(param_1 + 0x128),8);
    param_4[10] = (&DAT_3c057598)[uVar3];
    pcVar5 = (char *)(param_1 + uVar3 + 0x134);
    cVar1 = *pcVar5;
    if (cVar1 != -1) {
      *pcVar5 = cVar1 + '\x01';
    }
    iVar4 = fw_sub_4201acf0(param_1 + 0x28,uVar3,param_3,param_4 + 0xb);
    uVar3 = iVar4 + 0xbU & 0xffff;
  }
  return uVar3;
}

/* Native entry 0x4201ae84. 0 conflicting call view(s).
 * SHA-256 99cf549e2ebd458cda160b40452a83e7973524fefdd6d4adfdf4e591599f5f01 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ae84 FUN_4201ae84 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4201ae84(int param_1, char *param_2, ushort param_3)
{
  if ((((3 < param_3) && (*param_2 == -0x7f)) && (param_2[1] == '\x01')) && (param_2[3] != '\x03'))
  {
    *(ushort *)(param_1 + 0x24) = *(ushort *)(param_1 + 0x24) & 0xf7ff;
  }
  return 1;
}

/* Native entry 0x4201aeb8. 0 conflicting call view(s).
 * SHA-256 f0f07a2138e2b23b52b85300515eb3caacb7c285c7101fa23960f3f4f59ac39d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201aeb8 FUN_4201aeb8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4201aeb8(int param_1, char *param_2, uint param_3, ushort *param_4)
{
  char cVar1;
  int iVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  size_t sVar8;
  byte bVar9;
  uint uVar10;

  iVar2 = DAT_3fcc68c8;
  memw();
  param_4[0x14] = 0;
  *param_4 = 0;
  param_3 = param_3 & 0xffff;
  memw();
  if (param_3 < 10) goto LAB_4201aef2;
  cVar1 = *param_2;
  if ((cVar1 != '\x10') && (cVar1 != '\x01' && cVar1 != '\x10')) goto LAB_4201aef2;
  bVar3 = param_2[1] + *(char *)(param_1 + 0x131) & 0xf;
  *(byte *)(param_1 + 0x130) = bVar3;
  param_2[1] = bVar3 | param_2[1] & 0xf0U;
  memcpy((void *)(param_1 + 0x120),param_2 + 2,8);
  memcpy((void *)(param_1 + 0x128),param_2 + 2,8);
  bVar3 = param_2[5];
  if ((-1 < (char)bVar3) && (uVar6 = (uint)(byte)param_2[9], -1 < param_2[9])) {
    uVar4 = *param_4;
    if (bVar3 < 0x40) {
      uVar10 = 0;
      if (0x3f < uVar6) {
LAB_4201af87:
        uVar6 = (uint)((byte)param_2[8] >> 7) | (uVar6 - 0x40) * 2;
        uVar6 = (uVar6 < 100) * uVar6 + (uint)(uVar6 >= 100) * 100;
        uVar10 = (uint)(ushort)(&DAT_3c057438)
                               [(uVar6 < uVar10) * uVar10 + (uVar6 >= uVar10) * uVar6];
      }
    }
    else {
      uVar10 = (uint)((byte)param_2[4] >> 7) | (bVar3 - 0x40) * 2;
      uVar10 = (uVar10 < 100) * uVar10 + (uint)(uVar10 >= 100) * 100;
      if (0x3f < uVar6) goto LAB_4201af87;
      uVar10 = (uint)(ushort)(&DAT_3c057438)[uVar10];
    }
    *param_4 = uVar4 | 1;
    param_4[1] = (ushort)uVar10;
    if ((byte)param_2[5] < 0x40) {
      uVar6 = 0;
      if (0x3f < (byte)param_2[9]) {
LAB_4201afd2:
        uVar10 = (uint)((byte)param_2[7] >> 1);
        uVar10 = (uVar10 < 100) * uVar10 + (uint)(uVar10 >= 100) * 100;
        uVar6 = (uint)(ushort)(&DAT_3c057438)[(uVar10 < uVar6) * uVar6 + (uVar10 >= uVar6) * uVar10]
        ;
      }
      uVar5 = (ushort)uVar6;
    }
    else {
      uVar6 = (uint)((byte)param_2[3] >> 1);
      uVar6 = (uVar6 < 100) * uVar6 + (uint)(uVar6 >= 100) * 100;
      if (0x3f < (byte)param_2[9]) goto LAB_4201afd2;
      uVar5 = (&DAT_3c057438)[uVar6];
    }
    param_4[2] = uVar5;
    *param_4 = uVar4 | 3;
    param_4[5] = 0xffff;
  }
  if ((*param_2 == '\x01') && (param_3 != 10)) {
    if (param_2[10] == '0') {
      iVar7 = param_3 - 0xb;
      sVar8 = (uint)(iVar7 == 0) * iVar7 + (uint)(iVar7 != 0);
      *(undefined1 *)(param_1 + 0x132) = 1;
      *(char *)(param_1 + 0x168) = (char)sVar8;
      memcpy((void *)(param_1 + 0x136),param_2 + 0xb,sVar8);
      if (param_3 != 0xb) {
        bVar3 = (byte)param_2[0xb] >> 4;
        *(byte *)((int)param_4 + 0x25) = param_2[0xb] & 0xfU | bVar3;
        *param_4 = *param_4 | 0x200;
        if (bVar3 != 0) {
          param_4[0x14] = param_4[0x14] | 0x200;
        }
      }
    }
    else if (param_2[10] == '8') {
      uVar6 = param_3 - 0xb;
      sVar8 = (uVar6 < 0x19) * uVar6 + (uint)(uVar6 >= 0x19) * 0x19;
      *(undefined1 *)(param_1 + 0x133) = 1;
      *(char *)(param_1 + 0x169) = (char)sVar8;
      memcpy((char *)(param_1 + 0x14f),param_2 + 0xb,sVar8);
      if (0xc < param_3) {
        bVar3 = (byte)param_2[0xc] >> 4;
        *(byte *)((int)param_4 + 0x27) = bVar3;
        uVar4 = (*(ushort *)(param_1 + 0x24) >> 0xb & 1) << 0xb;
        *param_4 = uVar4 | *param_4;
        bVar9 = 0xf0;
        if (bVar3 != 0xf) {
          bVar9 = bVar3 << 4;
        }
        if ((((*(byte *)(param_1 + 0x169) < 4) || (*(char *)(param_1 + 0x14f) != '\x01')) ||
            (bVar9 != *(byte *)(param_1 + 0x150))) ||
           ((bVar9 != *(byte *)(param_1 + 0x151) || (*(char *)(param_1 + 0x152) != '\0')))) {
          param_4[0x14] = uVar4 | param_4[0x14];
        }
      }
    }
  }
LAB_4201aef2:
  memw();
  memw();
  if (iVar2 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return 1;
}

/* Native entry 0x4201b154. 0 conflicting call view(s).
 * SHA-256 5489eb2752f1252c71eb4ce5df9d631a249951c2184853f4c6945c9e2bfb8fd8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201b154 FUN_4201b154 */

/* Non-returning call at 0x4201b150 to __stack_chk_fail followed by an aligned windowed ENTRY at
   0x4201b154. */

void fw_sub_4201b154(void *param_1, int param_2)
{
  ushort uVar1;
  void *__dest;
  uint uVar2;
  ushort *puVar3;
  void *pvVar4;
  uint uVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  longlong lVar13;

  uVar12 = 0;
  pvVar4 = (void *)((int)param_1 + 8);
  pvVar6 = param_1;
  do {
    if ((*(byte *)((int)pvVar6 + 3) & 0x80) != 0) {
      uVar12 = uVar12 & 0xffffcfff;
      memcpy(pvVar6,&DAT_3c057434,4);
    }
    pvVar6 = (void *)((int)pvVar6 + 4);
  } while (pvVar6 != pvVar4);
  uVar7 = (uint)*(byte *)((int)param_1 + 7);
  if (*(byte *)((int)param_1 + 3) < 0x40) {
    uVar9 = 0;
    if (uVar7 < 0x40) {
      uVar9 = 0;
      uVar7 = 0;
      goto LAB_4201b1c1;
    }
  }
  else {
    uVar9 = (*(byte *)((int)param_1 + 3) - 0x40) * 2 | (uint)(*(byte *)((int)param_1 + 2) >> 7);
    uVar2 = (uVar9 < 100) * uVar9 + (uint)(uVar9 >= 100) * 100;
    uVar9 = uVar2;
    if (uVar7 < 0x40) {
      uVar9 = 0;
      uVar7 = (uint)(ushort)(&DAT_3c057438)[uVar2];
      goto LAB_4201b1c1;
    }
  }
  uVar7 = (uVar7 - 0x40) * 2 | (uint)(*(byte *)((int)param_1 + 6) >> 7);
  uVar2 = 0;
  do {
    uVar7 = (uVar7 < 100) * uVar7 + (uint)(uVar7 >= 100) * 100;
    uVar7 = (uint)(ushort)(&DAT_3c057438)[(uVar7 < uVar9) * uVar9 + (uVar7 >= uVar9) * uVar7];
    uVar9 = uVar2;
LAB_4201b1c1:
    pvVar6 = param_1;
    do {
      uVar2 = (uint)*(byte *)((int)pvVar6 + 3);
      if (0x3f < uVar2) {
        if (uVar9 != 1) goto LAB_4201b1ea;
        goto LAB_4201b2ba;
      }
      uVar10 = 0;
      __dest = pvVar6;
      while( true ) {
        puVar3 = &DAT_3c057438;
        uVar8 = (uint)*(ushort *)(uVar9 * 2 + param_2);
        if (uVar7 != 0) {
          uVar8 = (ushort)(&DAT_3c057438)[uVar10] * uVar8 + ((int)uVar7 >> 1);
          uVar12 = uVar12 & 0xffffcfff;
          lVar13 = __divdi3(uVar8,uVar8 < (uint)((int)uVar7 >> 1),uVar7,0);
          uVar8 = (uint)lVar13;
          if ((0xffffffff < lVar13) || (((int)((ulonglong)lVar13 >> 0x20) == 0 && ((int)uVar8 < 0)))
             ) {
            uVar8 = 0x7fffffff;
          }
        }
        uVar5 = 0;
        for (iVar11 = 99;
            (uVar1 = *puVar3, puVar3 = puVar3 + 1, (int)(uint)uVar1 < (int)uVar8 &&
            (uVar5 = uVar5 + 1, iVar11 != 0 && !(bool)((byte)(uVar12 >> 4) & 1)));
            iVar11 = iVar11 + -1) {
        }
        if (uVar5 == uVar10) break;
        if (uVar2 < 0x40) {
          uVar12 = uVar12 & 0xffffcfff;
          memcpy(__dest,&DAT_3c057434,4);
          if (uVar9 != 1) goto LAB_4201b25a;
LAB_4201b299:
          *(byte *)((int)__dest + 1) =
               *(byte *)((int)__dest + 1) & (byte)uVar9 | (char)uVar5 * '\x02';
          pvVar6 = (void *)((int)__dest + 4);
          if (pvVar6 == pvVar4) {
            return;
          }
          uVar2 = (uint)*(byte *)((int)__dest + 7);
          if (uVar2 < 0x40) goto LAB_4201b30a;
LAB_4201b2ba:
          uVar10 = (uint)(*(byte *)((int)pvVar6 + 1) >> 1);
          __dest = pvVar6;
LAB_4201b1f8:
          uVar10 = (uVar10 < 100) * uVar10 + (uint)(uVar10 >= 100) * 100;
        }
        else {
          if (uVar9 == 1) goto LAB_4201b299;
LAB_4201b25a:
          *(byte *)((int)__dest + 2) = *(byte *)((int)__dest + 2) & 0x7f | (byte)(uVar5 << 7);
          *(char *)((int)__dest + 3) = (char)(uVar5 >> 1) + '@';
          pvVar6 = (void *)((int)__dest + 4);
          if (pvVar6 == pvVar4) goto LAB_4201b2cb;
          uVar2 = (uint)*(byte *)((int)__dest + 7);
          if (0x3f < uVar2) {
LAB_4201b1ea:
            uVar10 = (uVar2 - 0x40) * 2 | (uint)(*(byte *)((int)pvVar6 + 2) >> 7);
            __dest = pvVar6;
            goto LAB_4201b1f8;
          }
LAB_4201b30a:
          __dest = (void *)((int)__dest + 4);
          uVar10 = 0;
        }
      }
      pvVar6 = (void *)((int)__dest + 4);
    } while (pvVar6 != pvVar4);
LAB_4201b2cb:
    if (uVar9 == 1) {
      return;
    }
    if (*(byte *)((int)param_1 + 3) < 0x40) {
      uVar7 = 0;
      if (0x3f < *(byte *)((int)param_1 + 7)) goto LAB_4201b2e8;
      uVar9 = 1;
      goto LAB_4201b1c1;
    }
    uVar7 = (uint)(*(byte *)((int)param_1 + 1) >> 1);
    uVar9 = (uVar7 < 100) * uVar7 + (uint)(uVar7 >= 100) * 100;
    if (*(byte *)((int)param_1 + 7) < 0x40) {
      uVar7 = (uint)(ushort)(&DAT_3c057438)[uVar9];
      uVar9 = 1;
      goto LAB_4201b1c1;
    }
LAB_4201b2e8:
    uVar7 = (uint)(*(byte *)((int)param_1 + 5) >> 1);
    uVar2 = 1;
  } while( true );
}

/* Native entry 0x4201b370. 0 conflicting call view(s).
 * SHA-256 7bf08d4f0563459a326be1d3df64d8aeb02d5e8d7feaa8a72942572e7e5a41a0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201b370 FUN_4201b370 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4201b370(
    int param_1, undefined4 param_2, undefined4 param_3, undefined1 *param_4,
    ushort param_5)
{
  undefined1 *__dest;

  if (param_5 < 10) {
    return 0;
  }
  *(ushort *)(param_1 + 0x130) =
       *(byte *)(param_1 + 0x130) + 1 & 0xf | (*(byte *)(param_1 + 0x131) + 1 & 0xf) << 8;
  *(undefined1 *)(param_1 + 0xc) = 1;
  *param_4 = 0x10;
  __dest = param_4 + 2;
  param_4[1] = *(undefined1 *)(param_1 + 0x130);
  memcpy(__dest,(void *)(param_1 + 0x120),8);
  fw_sub_4201b154(__dest,param_2);
  memcpy((void *)(param_1 + 0x128),__dest,8);
  return 10;
}

/* Native entry 0x4201b3dc. 0 conflicting call view(s).
 * SHA-256 5ab3ac0c30d9554382d250d58fb56cd366ec0aaecc4975c3f20cfa0c1d411e09 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201b3dc FUN_4201b3dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4201b3dc(int param_1, char *param_2, ushort param_3, undefined4 param_4)
{
  if ((9 < param_3) && (*param_2 == '\x01' || *param_2 == '\x10')) {
    fw_sub_4201b154(param_2 + 2,param_4);
    memcpy((void *)(param_1 + 0x128),param_2 + 2,8);
  }
  return;
}

/* Native entry 0x4201b424. 0 conflicting call view(s).
 * SHA-256 39f9080ee5757cdfb6067ea7bc3dc8ee0c511977b3bb92e281359af90b6c3bb6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201b424 FUN_4201b424 */

void fw_sub_4201b424(undefined1 *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x58. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_54[4];
      int local_54[6];
      short local_3c[12];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined1 *puVar1;
  char cVar2;
  undefined1 uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  bool bVar7;
  int iVar8;
  undefined1 *puVar9;
  int *piVar10;
  short sVar11;
  short *psVar12;
  short *psVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;

  bVar7 = false;
  memw();
  cVar2 = param_1[0xa6];
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  if (((cVar2 != '\0') && (param_1[0xa7] != '\0')) && (param_1[0x76] == -0x4e)) {
    bVar7 = param_1[0x77] == -0x5f;
  }
  psVar13 = frame.local_3c;
  puVar9 = param_1;
  psVar12 = psVar13;
  do {
    if (bVar7) {
      iVar14 = (int)(param_1 + 0x18) - (int)puVar9;
      while (iVar14 = iVar14 + -1, puVar9[0xa8] != '\0') {
        puVar1 = puVar9 + 0x78;
        puVar9 = puVar9 + 1;
        *(undefined1 *)psVar12 = *puVar1;
        psVar12 = (short *)((int)psVar12 + 1);
        if (iVar14 == 0) goto LAB_4201b46d;
      }
    }
    if (puVar9[0x30] == '\0') {
      bVar7 = false;
      goto LAB_4201b4e6;
    }
    uVar3 = *puVar9;
    puVar9 = puVar9 + 1;
    *(undefined1 *)psVar12 = uVar3;
    psVar12 = (short *)((int)psVar12 + 1);
  } while (param_1 + 0x18 != puVar9);
LAB_4201b46d:
  piVar16 = frame.local_54;
  piVar15 = frame.local_54 + 3;
  iVar14 = 0;
  do {
    sVar11 = psVar13[3];
    sVar4 = *psVar13;
    sVar5 = psVar13[9];
    sVar6 = psVar13[6];
    *piVar16 = (int)sVar11 - (int)sVar4;
    *piVar15 = (int)sVar5 - (int)sVar6;
    iVar14 = iVar14 + 1;
    bVar7 = 0 < (int)sVar5 - (int)sVar6 && 0 < (int)sVar11 - (int)sVar4;
    psVar13 = psVar13 + 1;
    piVar16 = piVar16 + 1;
    piVar15 = piVar15 + 1;
    if (iVar14 == 3) break;
  } while (bVar7);
LAB_4201b4e6:
  piVar16 = frame.local_54;
  piVar15 = frame.local_54 + 3;
  piVar10 = (int *)(param_1 + 0xe0);
  psVar12 = (short *)(param_1 + 0xd8);
  psVar13 = frame.local_3c + 6;
  do {
    if (bVar7) {
      sVar11 = *psVar13;
      iVar8 = *piVar16;
      iVar14 = *piVar15;
    }
    else {
      iVar14 = 0x343b;
      iVar8 = 0x4000;
      sVar11 = 0;
    }
    *piVar10 = iVar14;
    piVar10[3] = iVar8;
    *psVar12 = sVar11;
    piVar10 = piVar10 + 1;
    psVar12 = psVar12 + 1;
    piVar16 = piVar16 + 1;
    piVar15 = piVar15 + 1;
    psVar13 = psVar13 + 1;
  } while (piVar10 != (int *)(param_1 + 0xec));
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4201b580. 0 conflicting call view(s).
 * SHA-256 87ec89d460fef2050d1572f75fc7c9bb18f8d02de5f44c04167632bea1a6186e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201b580 FUN_4201b580 */

void fw_sub_4201b580(int param_1, uint param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_3a[6];
      short local_3a;
      undefined2 uStack_38;
      undefined2 uStack_36;
      undefined2 uStack_34;
      undefined2 uStack_32;
      undefined2 uStack_30;
      byte pad_1_local_2d[1];
      byte local_2d[9];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  ushort uVar5;
  byte *pbVar6;
  ushort uVar7;
  byte *pbVar8;
  int iVar9;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  undefined2 *puVar13;
  short *psVar14;
  bool bVar15;
  uint uVar16;
  uint uVar17;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (param_2 == 0) {
    bVar15 = false;
    if (((*(char *)(param_1 + 0x90) != '\0') && (*(char *)(param_1 + 0x91) != '\0')) &&
       (*(char *)(param_1 + 0x60) == -0x4e)) {
      bVar15 = *(char *)(param_1 + 0x61) == -0x5f;
    }
    pbVar6 = frame.local_2d;
    pbVar8 = (byte *)(param_1 + 0x1d);
    do {
      if (bVar15) {
        iVar9 = (param_1 + 0x26) - (int)pbVar8;
        while (iVar9 = iVar9 + -1, pbVar8[0x75] != 0) {
          pbVar1 = pbVar8 + 0x45;
          pbVar8 = pbVar8 + 1;
          *pbVar6 = *pbVar1;
          pbVar6 = pbVar6 + 1;
          if (iVar9 == 0) goto LAB_4201b5cf;
        }
      }
      if (pbVar8[0x30] == 0) goto LAB_4201b77b;
      bVar2 = *pbVar8;
      pbVar8 = pbVar8 + 1;
      *pbVar6 = bVar2;
      pbVar6 = pbVar6 + 1;
    } while ((byte *)(param_1 + 0x26) != pbVar8);
  }
  else {
    bVar15 = false;
    if (((*(char *)(param_1 + 0x9b) != '\0') && (*(char *)(param_1 + 0x9c) != '\0')) &&
       (*(char *)(param_1 + 0x6b) == -0x4e)) {
      bVar15 = *(char *)(param_1 + 0x6c) == -0x5f;
    }
    pbVar8 = frame.local_2d;
    pbVar6 = (byte *)(param_1 + 0x26);
    do {
      if (bVar15) {
        iVar9 = (param_1 + 0x2f) - (int)pbVar6;
        while (iVar9 = iVar9 + -1, pbVar6[0x77] != 0) {
          pbVar1 = pbVar6 + 0x47;
          pbVar6 = pbVar6 + 1;
          *pbVar8 = *pbVar1;
          pbVar8 = pbVar8 + 1;
          if (iVar9 == 0) goto LAB_4201b5cf;
        }
      }
      if (pbVar6[0x30] == 0) goto LAB_4201b77b;
      bVar2 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      *pbVar8 = bVar2;
      pbVar8 = pbVar8 + 1;
    } while (pbVar6 != (byte *)(param_1 + 0x2f));
  }
LAB_4201b5cf:
  uVar12 = param_2 & 0xffff;
  uVar11 = (uint)(byte)(&DAT_3c0573e4)[param_2 * 3];
  uVar17 = (uint)(byte)(&DAT_3c0573e5)[uVar12 * 3];
  uVar16 = (uint)(byte)(&DAT_3c0573e6)[uVar12 * 3];
  bVar2 = frame.local_2d[uVar11 + 1];
  psVar14 = &frame.local_3a;
  uVar10 = (bVar2 & 0xf) << 8 | (ushort)frame.local_2d[uVar11];
  uVar4 = uVar12 * 2;
  uVar5 = (frame.local_2d[uVar17 + 1] & 0xf) << 8 | (ushort)frame.local_2d[uVar17];
  bVar3 = 0;
  uVar7 = (frame.local_2d[uVar16 + 1] & 0xf) << 8 | (ushort)frame.local_2d[uVar16];
  while( true ) {
    if ((uVar10 == 0) || (uVar7 == 0)) goto LAB_4201b6c6;
    psVar14[1] = uVar5;
    *psVar14 = uVar5 - uVar7;
    psVar14[2] = uVar5 + uVar10;
    psVar14 = psVar14 + 3;
    if (!(bool)(bVar3 ^ 1)) break;
    if (uVar7 == 0xfff || (uVar10 == 0xfff || uVar5 == 0xfff)) goto LAB_4201b6c6;
    uVar10 = (ushort)frame.local_2d[uVar11 + 2] << 4 | (ushort)(bVar2 >> 4);
    uVar5 = (ushort)(frame.local_2d[uVar17 + 1] >> 4) | (ushort)frame.local_2d[uVar17 + 2] << 4;
    bVar3 = 1;
    uVar7 = (ushort)(frame.local_2d[uVar16 + 1] >> 4) | (ushort)frame.local_2d[uVar16 + 2] << 4;
  }
  if (!(uVar7 == 0xfff || (uVar10 == 0xfff || uVar5 == 0xfff))) {
    iVar9 = uVar12 * 0xc + param_1;
    param_1 = (uVar4 + 1) * 6 + param_1;
    *(short *)(iVar9 + 0xc0) = frame.local_3a;
    *(undefined2 *)(iVar9 + 0xc2) = frame.uStack_38;
    *(undefined2 *)(iVar9 + 0xc4) = frame.uStack_36;
    *(undefined2 *)(param_1 + 0xc0) = frame.uStack_34;
    *(undefined2 *)(param_1 + 0xc2) = frame.uStack_32;
    *(undefined2 *)(param_1 + 0xc4) = frame.uStack_30;
    goto LAB_4201b6fa;
  }
LAB_4201b6c6:
  puVar13 = (undefined2 *)(param_1 + (param_2 & 0xffff) * 0xc + 0xc0);
  *puVar13 = 500;
  puVar13[1] = 2000;
  puVar13[2] = 0xdac;
  puVar13 = (undefined2 *)(param_1 + (uVar4 & 0xffff) * 6 + 0xc6);
  *puVar13 = 500;
  puVar13[1] = 2000;
  puVar13[2] = 0xdac;
LAB_4201b6fa:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
LAB_4201b77b:
  uVar4 = (param_2 & 0xffff) * 2;
  goto LAB_4201b6c6;
}

/* Native entry 0x4201b7f0. 0 conflicting call view(s).
 * SHA-256 1e6287127c20345823823b29dcfc0ea282637e3cae712689697e1912c1fbd179 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201b7f0 FUN_4201b7f0 */

void fw_sub_4201b7f0(undefined4 *param_1)
{
  undefined4 *__s;
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;

  __s = param_1 + 10;
  uVar3 = 0;
  memset(__s,0,0x348);
  puVar1 = param_1 + 4;
  *param_1 = &DAT_3c0573ec;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 10) = 1;
  iVar2 = 5;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    if (iVar2 == 0 || (bool)((byte)(uVar3 >> 4) & 1)) break;
    iVar2 = iVar2 + -1;
  }
  *(undefined1 *)(param_1 + 4) = 5;
  param_1[6] = 0xffff;
  param_1[7] = 0;
  *(undefined2 *)(param_1 + 8) = 0x3f3f;
  *(undefined2 *)(param_1 + 9) = 0xa03;
  memcpy(param_1 + 0x48,&DAT_3c057434,4);
  memcpy(param_1 + 0x49,&DAT_3c057434,4);
  memcpy(param_1 + 0x4a,param_1 + 0x48,8);
  *(undefined1 *)(param_1 + 0x4c) = 0xf;
  fw_sub_4201b580(__s,0);
  fw_sub_4201b580(__s,1);
  fw_sub_4201b424(__s);
  return;
}

/* Native entry 0x4201b88c. 0 conflicting call view(s).
 * SHA-256 68ea8fd0c83c12f3a3a13a8a6efa82c267deb1f0c98aaed419c9f835d190ba86 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201b88c FUN_4201b88c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_4201b88c(int param_1, ushort *param_2, int param_3, void *param_4, ushort param_5)
{
  ushort uVar1;

  if (*(char *)(param_1 + 0x28) == '\0') {
    if (0x40 < param_5) {
      uVar1 = *param_2;
      if ((uVar1 & 0x800) == 0) {
        return (uVar1 >> 0xb & 1) << 0xb;
      }
      *param_2 = uVar1 & 0xf7ff;
      memset(param_4,0,0x41);
      *(undefined1 *)((int)param_4 + 1) = 0x87;
      *(undefined1 *)((int)param_4 + 2) = 3;
      *(undefined1 *)((int)param_4 + 3) = 0x2d;
      *(undefined1 *)((int)param_4 + 4) = *(undefined1 *)(param_3 + 0x27);
      *(undefined1 *)((int)param_4 + 5) = 0;
      return 0x41;
    }
  }
  return 0;
}

/* Native entry 0x4201b8ec. 0 conflicting call view(s).
 * SHA-256 ff45709383173fe4c5a6d93c3c40f6c986b2fb1a6888b309ee6c98dc018cafdc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201b8ec FUN_4201b8ec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4201b8ec(int param_1, char *param_2, uint param_3, ushort *param_4)
{
  char cVar1;
  ushort uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;

  cVar1 = *(char *)(param_1 + 0x28);
  param_4[0x14] = 0;
  *param_4 = 0;
  param_3 = param_3 & 0xffff;
  if (cVar1 == '\0') {
    if ((2 < param_3) && (*param_2 == '\0')) {
      uVar4 = 3;
      while (param_2[1] == -0x79) {
        uVar5 = (byte)param_2[2] + 3;
        do {
          pcVar3 = param_2 + uVar4;
          uVar4 = uVar4 + 3;
          if ((uVar5 < param_3) * uVar5 + (uVar5 >= param_3) * param_3 < uVar4) {
            return 1;
          }
        } while (*pcVar3 != '-');
        uVar2 = *(ushort *)(pcVar3 + 1);
        *(char *)((int)param_4 + 0x27) = (uVar2 < 0xff) * (char)uVar2 - (uVar2 >= 0xff);
        *param_4 = *param_4 | 0x800;
        if (*param_2 != '\0') {
          return 1;
        }
      }
    }
  }
  else if ((9 < param_3) && (*param_2 == -0x80)) {
    memcpy((void *)(param_1 + 0x2f),param_2,10);
    param_4[1] = *(ushort *)(param_2 + 4);
    param_4[2] = *(ushort *)(param_2 + 7);
    param_4[5] = 0x32;
    *param_4 = 3;
  }
  return 1;
}

/* Native entry 0x4201b9a4. 0 conflicting call view(s).
 * SHA-256 caa4ede5da94cb65cb16fe4a8fb4f3254d8fa28756cdfc7cd6ba326c9a3c2706 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201b9a4 FUN_4201b9a4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4201b9a4(
    int param_1, undefined2 *param_2, undefined4 param_3, void *param_4,
    ushort param_5)
{
  if ((*(char *)(param_1 + 0x28) == '\x01') && (9 < param_5)) {
    memcpy(param_4,(void *)(param_1 + 0x2f),10);
    *(char *)((int)param_4 + 4) = (char)*param_2;
    *(char *)((int)param_4 + 5) = (char)((ushort)*param_2 >> 8);
    *(char *)((int)param_4 + 7) = (char)param_2[1];
    *(char *)((int)param_4 + 8) = (char)((ushort)param_2[1] >> 8);
    return 10;
  }
  return 0;
}

/* Native entry 0x4201b9fc. 0 conflicting call view(s).
 * SHA-256 ef4b5b3ee82ec019281bcf1cc8c50b212a78813cc76c7659e01b102f1581e3cd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201b9fc FUN_4201b9fc */

void fw_sub_4201b9fc(undefined4 *param_1, short param_2)
{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  bool bVar5;
  undefined4 *puVar6;
  uint uVar7;
  byte *pbVar8;
  undefined2 uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;

  uVar12 = 0;
  memset(param_1 + 10,0,0x348);
  uVar4 = param_2 + 0xecfeU & 0xfffd;
  *(bool *)((int)param_1 + 0x29) = param_2 == 0x1304 || param_2 == 0x1142;
  *(bool *)(param_1 + 10) = uVar4 == 0;
  bVar5 = param_2 != 0x1304 && param_2 != 0x1142;
  if (param_2 == 0x1304) {
    *(undefined1 *)((int)param_1 + 0x2b) = 1;
    *(undefined1 *)((int)param_1 + 0x2f) = 0x80;
    *(undefined1 *)((int)param_1 + 0x2d) = 2;
    *(undefined1 *)((int)param_1 + 0x2e) = 5;
    *param_1 = &DAT_3c05759c;
  }
  else {
    *(undefined1 *)((int)param_1 + 0x2e) = 4;
    *(undefined1 *)((int)param_1 + 0x2f) = 0x80;
    *(undefined1 *)((int)param_1 + 0x2d) = 1;
    *(undefined1 *)((int)param_1 + 0x2b) = 1;
    *param_1 = &DAT_3c05759c;
    if (uVar4 != 0) {
      *(bool *)((int)param_1 + 10) = bVar5;
      *(undefined1 *)((int)param_1 + 0xb) = 1;
      *(undefined1 *)((int)param_1 + 9) = 1;
      *(undefined1 *)((int)param_1 + 7) = 2;
      *(undefined1 *)(param_1 + 3) = 0;
      puVar6 = param_1 + 4;
      iVar11 = 5;
      while( true ) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
        if (iVar11 == 0 || (bool)((byte)(uVar12 >> 4) & 1)) break;
        iVar11 = iVar11 + -1;
      }
      uVar9 = 0x800;
      pbVar8 = &DAT_3c057648;
      goto LAB_4201bac6;
    }
  }
  *(bool *)((int)param_1 + 10) = bVar5;
  *(undefined1 *)((int)param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0xb) = 1;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  puVar6 = param_1 + 4;
  do {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  } while (puVar6 != param_1 + 10);
  pbVar8 = &DAT_3c057600;
  uVar9 = 3;
LAB_4201bac6:
  iVar11 = 0x18;
  if (uVar4 != 0) {
    iVar11 = 0x11;
  }
  *(undefined1 *)(param_1 + 4) = 6;
  uVar3 = param_1[6];
  *(undefined2 *)(param_1 + 8) = 0x3f3f;
  uVar2 = param_1[7];
  *(undefined2 *)(param_1 + 9) = uVar9;
  *(undefined1 *)((int)param_1 + 0x22) = 3;
  do {
    iVar11 = iVar11 + -1;
    bVar1 = *pbVar8;
    pbVar8 = pbVar8 + 3;
    uVar7 = 1U << 0x20 - (0x20 - (bVar1 & 0x1f));
    uVar10 = uVar7;
    if ((bVar1 & 0x20) == 0) {
      uVar10 = 0;
    }
    if ((bVar1 & 0x20) != 0) {
      uVar7 = 0;
    }
    uVar3 = uVar3 | uVar7;
    uVar2 = uVar2 | uVar10;
    param_1[6] = uVar3;
    param_1[7] = uVar2;
  } while (iVar11 != 0 && !(bool)((byte)(uVar12 >> 4) & 1));
  if (uVar4 != 0) {
    *(undefined1 *)(param_1 + 8) = 0x33;
  }
  return;
}

/* Native entry 0x4201bb24. 0 conflicting call view(s).
 * SHA-256 e7380b44b421e1222ceef12909205567351b4140ca5dcaef2e6b3bc440e37283 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201bb24 FUN_4201bb24 */

int fw_sub_4201bb24(int param_1, int param_2, char param_3, char param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_iStack_34[4];
      int iStack_34;
      byte pad_1_iStack_24[12];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;

  bVar1 = *(byte *)(param_1 + 0x2d8);
  if (bVar1 == 0) {
    return -1;
  }
  puVar5 = (undefined4 *)(param_1 + 0x1d8);
  iVar6 = 0;
  frame.iStack_24 = -1;
  frame.iStack_34 = 0;
  do {
    if (((param_2 != iVar6) && (*(ushort *)(puVar5 + 2) < 0x201)) &&
       ((*(char *)(param_1 + 0xf) == '\0' || (*(char *)((int)puVar5 + 10) != '\0')))) {
      uVar4 = puVar5[1];
      uVar7 = *puVar5;
      cVar2 = __popcountdi2(0,(uVar4 >> 4 & 0xff) << 4);
      cVar3 = __popcountdi2(uVar7,uVar4 & 0xfffff00f);
      iVar8 = rsr(cVar3 * param_4 + cVar2 * param_3);
      if (frame.iStack_34 < iVar8) {
        frame.iStack_34 = iVar8;
        frame.iStack_24 = iVar6;
      }
    }
    iVar6 = iVar6 + 1;
    puVar5 = puVar5 + 4;
  } while ((iVar6 != 0x10) && (iVar6 < (int)(uint)bVar1));
  return frame.iStack_24;
}

/* Native entry 0x4201bbc0. 0 conflicting call view(s).
 * SHA-256 fb41d2625fe6bb34b6f3ffd15534245ecc9c24dbadd64ff72bb646d2ef5b78c2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201bbc0 FUN_4201bbc0 */

/* WARNING: Type propagation algorithm not settling */

bool fw_sub_4201bbc0(int *param_1, int param_2, uint param_3, uint param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x78. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_74[4];
      uint uStack_74;
      byte pad_1_uStack_50[32];
      uint uStack_50;
      byte pad_1_uStack_48[4];
      uint uStack_48;
      uint uStack_44;
      byte pad_1_uStack_38[8];
      uint uStack_38;
      byte pad_1_uStack_24[16];
      undefined4 uStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined2 uVar1;
  char cVar2;
  short sVar3;
  bool bVar4;
  bool bVar5;
  short sVar6;
  uint uVar7;
  uint *puVar8;
  char cVar9;
  byte bVar10;
  uint uVar11;
  short sVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  char *pcVar16;
  undefined2 uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  undefined2 *puVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  ushort *puVar29;
  uint uVar30;
  uint uVar31;

  *(undefined1 *)(param_1 + 0xb6) = 0;
  uVar31 = 0;
  memset(param_1,0,0x1d8);
  *param_1 = param_2;
  *(short *)(param_1 + 3) = (short)param_3;
  sVar12 = 0;
  uVar7 = 0;
  bVar5 = false;
  sVar6 = 0;
LAB_4201bbfc:
  do {
    *(undefined2 *)((int)param_1 + 0x1d6) = 0;
    if ((char)param_1[4] != '\0') {
LAB_4201bcef:
      *(undefined1 *)(param_1 + 4) = 1;
      return false;
    }
    uVar11 = param_1[1];
LAB_4201bc0b:
    if (param_3 <= uVar11) {
LAB_4201bc1e:
      *(bool *)(param_1 + 4) = param_3 != uVar11;
      return param_3 == uVar11;
    }
    bVar10 = *(byte *)(param_2 + uVar11);
    uVar25 = (uint)bVar10;
    if (uVar25 == 0xfe) {
      if (param_3 <= uVar11 + 1) goto LAB_4201bc1e;
      uVar11 = (uint)*(byte *)(param_2 + uVar11 + 1) + uVar11 + 3;
      cVar2 = (char)param_1[4];
      param_1[1] = uVar11;
joined_r0x4201bcec:
      if (cVar2 != '\0') goto LAB_4201bcef;
      goto LAB_4201bc0b;
    }
    uVar22 = uVar25 & 3;
    if (uVar22 == 3) {
      uVar28 = uVar11 + 5;
      if (param_3 < uVar28) goto LAB_4201bcef;
      uVar23 = 4;
LAB_4201bc47:
      uVar18 = 0;
      uVar22 = 0;
      iVar14 = (uVar23 - 1 & 0xff) + 1;
      if (uVar23 == 0) {
        iVar14 = 1;
      }
      do {
        iVar14 = iVar14 + -1;
        uVar22 = uVar22 | (uint)*(byte *)(param_2 + uVar11 + 1 + uVar18) <<
                          0x20 - ((uVar18 & 3) * -8 + 0x20);
        uVar18 = uVar18 + 1;
      } while (iVar14 != 0 && !(bool)((byte)(uVar31 >> 4) & 1));
      uVar18 = uVar22 & 0xffff;
      uVar11 = (uint)(char)uVar22;
      if ((uVar23 == 1) || (uVar11 = (uint)(short)uVar22, uVar23 == 2)) goto LAB_4201bd0c;
      param_1[1] = uVar28;
      uVar1 = (undefined2)(uVar22 >> 0x10);
      uVar28 = 1;
      uVar11 = uVar22;
    }
    else {
      uVar28 = uVar22 + uVar11 + 1;
      if (param_3 < uVar28) goto LAB_4201bcef;
      uVar23 = uVar22;
      if ((bVar10 & 3) != 0) goto LAB_4201bc47;
      uVar18 = uVar7;
      uVar11 = uVar22;
LAB_4201bd0c:
      param_1[1] = uVar28;
      uVar1 = (undefined2)param_1[10];
      uVar28 = uVar7;
    }
    if ((uVar25 & 0xfffffffc) == 0x74) {
      cVar2 = (char)param_1[4];
      param_1[6] = uVar22;
      uVar11 = param_1[1];
      goto joined_r0x4201bcec;
    }
    uVar23 = uVar25 & 0xfffffffc;
    if (uVar23 < 0x75) {
      if (uVar23 == 0x14) {
        cVar2 = (char)param_1[4];
        param_1[8] = uVar11;
        uVar11 = param_1[1];
      }
      else {
        uVar17 = (undefined2)uVar18;
        if (uVar23 < 0x15) {
          if (uVar23 == 4) {
            cVar2 = (char)param_1[4];
            *(undefined2 *)(param_1 + 10) = uVar17;
            uVar11 = param_1[1];
          }
          else {
            if (uVar23 != 8) goto LAB_4201bd87;
            uVar25 = (uint)*(byte *)((int)param_1 + 0x1d6);
            uVar11 = param_1[1];
            if (0x27 < uVar25) goto LAB_4201bcf8;
            *(byte *)((int)param_1 + 0x1d6) = *(byte *)((int)param_1 + 0x1d6) + 1;
            puVar21 = (undefined2 *)((int)param_1 + uVar25 * 8 + 0x8e);
            *puVar21 = uVar1;
            param_1[uVar25 * 2 + 0x24] = uVar18 | uVar18 << 0x10;
            *(char *)(puVar21 + 3) = (char)uVar28;
            cVar2 = (char)param_1[4];
            param_3 = (uint)*(ushort *)(param_1 + 3);
          }
        }
        else if (uVar23 == 0x24) {
          cVar2 = (char)param_1[4];
          param_1[5] = uVar22;
          param_1[9] = uVar11;
          uVar11 = param_1[1];
        }
        else {
          if ((uVar23 - 0x18 & 0xec) != 0) goto LAB_4201bd87;
          if (uVar23 == 0x18) {
            *(undefined2 *)((int)param_1 + 0x1ce) = uVar1;
            *(undefined2 *)(param_1 + 0x74) = uVar17;
            *(char *)(param_1 + 0x75) = (char)uVar28;
            bVar10 = *(byte *)((int)param_1 + 0x1d7) | 1;
          }
          else {
            *(undefined2 *)((int)param_1 + 0x1d2) = uVar17;
            bVar10 = *(byte *)((int)param_1 + 0x1d7) | 2;
          }
          *(byte *)((int)param_1 + 0x1d7) = bVar10;
          uVar11 = param_1[1];
          if (bVar10 == 3) {
            uVar25 = param_1[0x74];
            if ((uVar25 & 0xffff) <= uVar25 >> 0x10) {
              uVar22 = (uint)*(byte *)((int)param_1 + 0x1d6);
              if (uVar22 < 0x28) {
                *(byte *)((int)param_1 + 0x1d6) = *(byte *)((int)param_1 + 0x1d6) + 1;
                puVar21 = (undefined2 *)((int)param_1 + uVar22 * 8 + 0x8e);
                iVar14 = param_1[0x75];
                *puVar21 = *(undefined2 *)((int)param_1 + 0x1ce);
                param_1[uVar22 * 2 + 0x24] = uVar25;
                *(char *)(puVar21 + 3) = (char)iVar14;
                param_3 = (uint)*(ushort *)(param_1 + 3);
              }
            }
            *(undefined1 *)((int)param_1 + 0x1d7) = 0;
            cVar2 = (char)param_1[4];
          }
          else {
LAB_4201bcf8:
            cVar2 = (char)param_1[4];
          }
        }
      }
      goto joined_r0x4201bcec;
    }
    if (uVar23 == 0xa4) {
      bVar10 = *(byte *)(param_1 + 0x23);
      if (bVar10 < 4) {
        *(byte *)(param_1 + 0x23) = bVar10 + 1;
        uVar31 = uVar31 & 0xffffcfff;
        memcpy(param_1 + (uint)bVar10 * 6 + 0xb,param_1 + 5,0x18);
        cVar2 = (char)param_1[4];
        uVar11 = param_1[1];
        goto joined_r0x4201bcec;
      }
      goto LAB_4201bcef;
    }
    if (uVar23 < 0xa5) {
      if (uVar23 != 0x84) {
        if (uVar23 != 0x94) goto LAB_4201bd87;
        cVar2 = (char)param_1[4];
        param_1[7] = uVar22;
        uVar11 = param_1[1];
        goto joined_r0x4201bcec;
      }
      bVar4 = 0xfe < uVar22 - 1;
      *(char *)((int)param_1 + 0x2a) = (char)uVar22;
      *(bool *)(param_1 + 4) = bVar4;
      *(undefined1 *)((int)param_1 + 0xf) = 1;
      uVar11 = param_1[1];
      if (bVar4) goto LAB_4201bcef;
      goto LAB_4201bc0b;
    }
    if (uVar23 == 0xb4) {
      if ((char)param_1[0x23] == '\0') goto LAB_4201bcef;
      bVar10 = (char)param_1[0x23] - 1;
      *(byte *)(param_1 + 0x23) = bVar10;
      uVar31 = uVar31 & 0xffffcfff;
      memcpy(param_1 + 5,param_1 + (uint)bVar10 * 6 + 0xb,0x18);
      cVar2 = (char)param_1[4];
      uVar11 = param_1[1];
      goto joined_r0x4201bcec;
    }
LAB_4201bd87:
    uVar25 = uVar25 & 0xc;
    if ((bVar10 & 0xc) != 0) {
      cVar2 = (char)param_1[4];
      uVar11 = param_1[1];
      goto joined_r0x4201bcec;
    }
    uVar28 = (uint)*(byte *)((int)param_1 + 0x1d6);
    piVar15 = param_1 + uVar28 * 2;
    uVar11 = uVar28;
    if (uVar28 != 0) {
      do {
        uVar11 = uVar11 - 1;
        if ((char)piVar15[0x23] == '\0') {
          if (*(short *)((int)piVar15 + 0x86) == (short)param_1[10]) break;
          *(short *)((int)piVar15 + 0x86) = (short)param_1[10];
        }
        piVar15 = piVar15 + -2;
      } while (uVar11 != 0 && !(bool)((byte)(uVar31 >> 4) & 1));
    }
    *(char *)((int)param_1 + 0xe) = (char)uVar23;
    param_1[2] = uVar22;
    if (uVar23 != 0xa0) {
      if (uVar23 == 0xc0) {
        bVar5 = (bool)(bVar5 & sVar12 != sVar6);
        sVar12 = sVar12 - (ushort)(sVar12 != 0);
      }
      else if (uVar23 == 0x80) {
        if (param_4 == 0) {
          frame.uStack_74 = param_4;
        }
        else {
          frame.uStack_74 = 0;
          if (*(char *)(param_4 + 0x208) != '\0') {
            frame.uStack_74 = param_4;
            if (*(char *)(param_4 + 0x100) != *(char *)((int)param_1 + 0x2a)) {
              frame.uStack_74 = uVar7;
            }
            if (*(char *)(param_4 + 0x208) != '\x01') {
              if (*(char *)(param_4 + 0x204) == *(char *)((int)param_1 + 0x2a)) {
                frame.uStack_74 = param_4 + 0x104;
              }
            }
          }
        }
        uVar23 = (uint)*(byte *)(param_1 + 0xb6);
        uVar11 = uVar7;
        if (bVar5) {
          uVar11 = (uint)(param_4 == 0 || frame.uStack_74 != 0);
        }
        cVar2 = *(char *)((int)param_1 + 0x2a);
        if (uVar23 == 0) {
          iVar14 = 0x1d8;
          cVar9 = '\x01';
        }
        else {
          pcVar16 = (char *)((int)param_1 + 0x1e2);
          uVar26 = 0;
          uVar18 = uVar23;
          do {
            uVar18 = uVar18 - 1;
            cVar9 = *pcVar16;
            pcVar16 = pcVar16 + 0x10;
            if (cVar9 == cVar2) {
              iVar14 = (uVar26 & 0xffff) * 0x10 + 0x1d8;
              goto LAB_4201bfad;
            }
            uVar26 = uVar26 + 1;
          } while (uVar18 != 0 && !(bool)((byte)(uVar31 >> 4) & 1));
          if (uVar23 == 0x10) goto LAB_4201bbfc;
          cVar9 = *(byte *)(param_1 + 0xb6) + 1;
          iVar14 = uVar23 * 0x10 + 0x1d8;
        }
        param_1[uVar23 * 4 + 0x76] = 0;
        param_1[uVar23 * 4 + 0x77] = 0;
        param_1[uVar23 * 4 + 0x78] = 0;
        param_1[uVar23 * 4 + 0x79] = 0;
        *(ushort *)(param_1 + uVar23 * 4 + 0x78) = (ushort)(cVar2 != '\0') << 3;
        *(char *)((int)param_1 + uVar23 * 0x10 + 0x1e2) = cVar2;
        *(char *)(param_1 + 0xb6) = cVar9;
LAB_4201bfad:
        puVar8 = (uint *)((int)param_1 + iVar14);
        uVar26 = param_1[6];
        uVar23 = param_1[7];
        frame.uStack_48 = (uint)(ushort)puVar8[2];
        uVar18 = uVar26 * uVar23 + frame.uStack_48;
        if (((uint)(uVar18 < frame.uStack_48) + (int)((ulonglong)uVar26 * (ulonglong)uVar23 >> 0x20) != 0)
           || (0x200 < uVar18)) {
          uVar18 = 0xffff;
        }
        *(short *)(puVar8 + 2) = (short)uVar18;
        if ((uVar11 != 0) && ((uVar22 & 7) == 2)) {
          uVar11 = uVar26 - 1;
          if ((uVar11 < 0x20) && ((uVar28 != 0 && uVar11 < 0x20 && (uVar23 != 0)))) {
            uVar13 = uVar26 & 0xff;
            uVar22 = (uint)*(ushort *)(param_1 + 0x24);
            uVar18 = frame.uStack_48;
LAB_4201c01a:
            do {
              uVar24 = uVar18 + uVar26;
              if (0x200 < uVar24) break;
              sVar3 = *(short *)((int)param_1 + uVar25 * 8 + 0x8e);
              if (sVar3 == 9) {
                uVar27 = uVar22 - 1;
                if ((uVar27 & 0xffff) < 0x20) goto LAB_4201c076;
              }
              else if (sVar3 == 2) {
                if (uVar22 == 0xc4) {
                  frame.uStack_50 = 0x2a;
                }
                else {
                  if (uVar22 != 0xc5) goto LAB_4201c0a5;
                  frame.uStack_50 = 0x2b;
                }
LAB_4201c171:
                uVar27 = param_1[8];
                iVar14 = (int)uVar27 >> 0x1f;
                if ((int)uVar27 < 0) {
                  frame.uStack_44 = param_1[9];
                  iVar20 = (int)frame.uStack_44 >> 0x1f;
                  if (uVar13 == 0x20) {
                    if ((iVar14 < iVar20) || ((iVar20 == iVar14 && (uVar27 < frame.uStack_44)))) {
                      if (((int)((iVar20 - iVar14) - (uint)(frame.uStack_44 < uVar27)) < 1) &&
                         ((iVar20 - iVar14 != (uint)(frame.uStack_44 < uVar27) ||
                          (-1 < (int)(frame.uStack_44 - uVar27))))) goto LAB_4201c27b;
                    }
                  }
                  else {
                    uVar19 = 1U << 0x20 - (0x20 - (uVar11 & 0x1f));
                    uVar30 = uVar19 - 1;
                    iVar14 = (int)uVar30 >> 0x1f;
                    if ((iVar14 < iVar20) || ((iVar20 == iVar14 && (uVar30 < frame.uStack_44)))) {
                      iVar20 = iVar14;
                      frame.uStack_44 = uVar30;
                    }
                    iVar14 = -uVar19;
                    uVar27 = (uint)((int)uVar27 < iVar14) * iVar14 +
                             ((int)uVar27 >= iVar14) * uVar27;
                    if (((int)uVar27 >> 0x1f < iVar20) ||
                       ((iVar20 == (int)uVar27 >> 0x1f && (uVar27 < frame.uStack_44)))) {
LAB_4201c27b:
                      if (frame.uStack_50 != 0x2c) goto LAB_4201c285;
                    }
                  }
                }
                else {
                  frame.uStack_44 = 1U << 0x20 - (0x20 - (uVar26 & 0x1f));
                  if ((uVar26 & 0x20) == 0) {
                    uVar19 = 0;
                  }
                  else {
                    uVar19 = frame.uStack_44;
                    frame.uStack_44 = 0;
                  }
                  iVar20 = uVar19 - (frame.uStack_44 == 0);
                  frame.uStack_44 = frame.uStack_44 - 1;
                  if ((0 < iVar20) || ((iVar20 == 0 && ((uint)param_1[5] < frame.uStack_44)))) {
                    iVar20 = 0;
                    frame.uStack_44 = param_1[5];
                  }
                  if ((((iVar14 < iVar20) || ((iVar20 == iVar14 && (uVar27 < frame.uStack_44)))) &&
                      (iVar20 < 1)) && ((iVar20 != 0 || (-1 < (int)frame.uStack_44)))) {
                    if (frame.uStack_50 == 0x2c) {
                      if ((0x10 < uVar13) ||
                         ((frame.uStack_44 - uVar27 != 3 && (((frame.uStack_44 - uVar27) + 1 & 7) != 0))))
                      goto LAB_4201c0a5;
                      if (uVar27 == 0) {
                        if ((int)((1U << 0x20 - (0x20 - (uVar26 & 0x1f))) - 1) <= (int)frame.uStack_44)
                        goto LAB_4201c0a5;
                        frame.uStack_38 = 0x1000;
                        uVar19 = 0;
                      }
                      else {
                        frame.uStack_38 = 0x1000;
                        uVar19 = 0;
                      }
                    }
                    else {
LAB_4201c285:
                      uVar30 = 1U << 0x20 - (0x20 - (frame.uStack_50 & 0x1f));
                      uVar19 = uVar30;
                      frame.uStack_38 = 0;
                      if ((frame.uStack_50 & 0x20) != 0) {
                        uVar19 = 0;
                        frame.uStack_38 = uVar30;
                      }
                    }
                    *puVar8 = *puVar8 | uVar19;
                    puVar8[1] = puVar8[1] | frame.uStack_38;
                    if (frame.uStack_74 != 0) {
                      iVar14 = (frame.uStack_50 - 0x24) * 0xc + frame.uStack_74;
                      if ((*(char *)(iVar14 + 0x9a) == '\0') ||
                         (frame.uStack_48 <= *(ushort *)(iVar14 + 0x98))) {
                        frame.uStack_24 = (uint)CONCAT12((char)uVar26,(ushort)uVar18);
                        iVar14 = (frame.uStack_50 - 0x24) * 0xc + frame.uStack_74;
                        *(uint *)(iVar14 + 0x90) = uVar27;
                        *(uint *)(iVar14 + 0x94) = frame.uStack_44;
                        *(uint *)(iVar14 + 0x98) = frame.uStack_24;
                        if (frame.uStack_50 == 0x2c) {
                          iVar14 = 0;
                          if ((int)uVar27 < 1) {
                            iVar14 = frame.uStack_44 + 1;
                          }
                          *(int *)(frame.uStack_74 + 0xfc) = iVar14;
                        }
                        goto LAB_4201c314;
                      }
                    }
                  }
                }
              }
              else if (sVar3 == 1) {
                if ((uVar22 - 0x30 & 0xffff) < 6) {
                  frame.uStack_50 = uVar22 - 0xc;
                  goto LAB_4201c171;
                }
                if (uVar22 == 0x91) {
                  uVar27 = 0x21;
                }
                else if (uVar22 < 0x92) {
                  if (uVar22 == 0x39) {
                    frame.uStack_50 = 0x2c;
                    goto LAB_4201c171;
                  }
                  uVar27 = 0x20;
                  if (uVar22 != 0x90) goto LAB_4201c0a5;
                }
                else if (uVar22 == 0x92) {
                  uVar27 = 0x23;
                }
                else {
                  uVar27 = 0x22;
                  if (uVar22 != 0x93) goto LAB_4201c0a5;
                }
LAB_4201c076:
                if (uVar13 < 9) {
                  uVar19 = 1U << 0x20 - (0x20 - (uVar27 & 0x1f));
                  if ((uVar27 & 0x20) == 0) {
                    uVar30 = uVar19;
                    uVar19 = 0;
                  }
                  else {
                    uVar30 = 0;
                  }
                  *puVar8 = *puVar8 | uVar30;
                  puVar8[1] = puVar8[1] | uVar19;
                  if ((frame.uStack_74 != 0) &&
                     ((puVar29 = (ushort *)((uVar27 & 0xffff) * 4 + frame.uStack_74),
                      (char)puVar29[1] == '\0' || (frame.uStack_48 <= *puVar29)))) {
                    uVar19 = param_1[5];
                    uVar30 = (1U << 0x20 - (0x20 - (uVar26 & 0x1f))) - 1;
                    uVar19 = (uVar19 < uVar30) * uVar19 + (uVar19 >= uVar30) * uVar30;
                    if (param_1[5] == 0) {
                      uVar19 = uVar30;
                    }
                    *puVar29 = (ushort)uVar18;
                    *(ushort *)(uVar27 * 4 + frame.uStack_74 + 2) = (ushort)uVar13 | (ushort)(uVar19 << 8)
                    ;
LAB_4201c314:
                    uVar18 = uVar24 + 7 >> 3;
                    if ((uint)*(byte *)(frame.uStack_74 + 0x101) < (uVar18 & 0xff)) {
                      *(char *)(frame.uStack_74 + 0x101) = (char)uVar18;
                    }
                  }
                }
              }
LAB_4201c0a5:
              uVar18 = uVar24;
              if (uVar22 < *(ushort *)((int)param_1 + uVar25 * 8 + 0x92)) {
                uVar22 = uVar22 + 1 & 0xffff;
              }
              else {
                if (uVar25 + 1 < uVar28) {
                  uVar22 = (uint)*(ushort *)(param_1 + uVar25 * 2 + 0x26);
                  uVar25 = uVar25 + 1 & 0xff;
                  uVar23 = uVar23 - 1;
                  if (uVar23 == 0) break;
                  goto LAB_4201c01a;
                }
                frame.uStack_48 = 0xffffffff;
              }
              uVar23 = uVar23 - 1;
            } while (uVar23 != 0);
            param_3 = (uint)*(ushort *)(param_1 + 3);
          }
        }
      }
      goto LAB_4201bbfc;
    }
    sVar12 = sVar12 + 1;
    if ((((sVar6 == 0) && (uVar22 == 1)) && (uVar28 != 0)) &&
       ((*(short *)((int)param_1 + uVar28 * 8 + 0x86) == 1 &&
        ((ushort)(*(short *)((int)param_1 + uVar28 * 8 + 0x8a) - 4U) < 2)))) {
      bVar5 = true;
      sVar6 = sVar12;
    }
  } while( true );
}

/* Native entry 0x4201c41c. 0 conflicting call view(s).
 * SHA-256 5eb3d13cb463e43b70900680eedfad5c5b0186f3c26cc964735a13aa8cf047ee */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c41c FUN_4201c41c */

/* WARNING: Removing unreachable block (ram,0x4201c8b5) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4201c41c(int param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      int iStack_28;
      uint uStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  undefined8 uVar15;

  puVar2 = (uint *)(param_2 + 8);
  iVar3 = 0;
LAB_4201c438:
  do {
    bVar1 = *(byte *)(param_1 + iVar3 + 0x231);
    while (uVar11 = (uint)bVar1, uVar11 < 8) {
      if (*(char *)(uVar11 * 0xc + param_1 + 0xc2) == '\0') {
        if (*(char *)(param_1 + uVar11 * 0xc + 0x1c6) == '\0') break;
        piVar4 = (int *)(param_1 + uVar11 * 0xc + 0x1bc);
        iVar8 = piVar4[1];
        iVar10 = *piVar4;
        uVar11 = iVar8 - iVar10;
        uVar6 = (int)uVar11 / 2;
        iVar7 = iVar8 - uVar6;
      }
      else {
        piVar4 = (int *)(param_1 + uVar11 * 0xc + 0xb8);
        iVar8 = piVar4[1];
        iVar10 = *piVar4;
        uVar11 = iVar8 - iVar10;
        uVar6 = (int)uVar11 / 2;
        iVar7 = iVar8 - uVar6;
      }
      if (3 < iVar3) {
        uVar5 = -((int)uVar11 >> 0x1f);
        if (*(char *)(param_1 + 0x235) == '\x02') {
          if (iVar3 == 4) {
            if (uVar6 != 0) {
              uVar5 = uVar6 >> 0x1f;
              uVar11 = uVar6;
LAB_4201c580:
              iVar10 = (int)uVar11 >> 0x1f;
              lVar14 = (longlong)(int)uVar11 * (longlong)(int)*puVar2;
              iVar8 = (int)((ulonglong)lVar14 >> 0x20);
              uVar6 = uVar11 * *puVar2;
              if (-1 < lVar14) goto LAB_4201c58e;
LAB_4201c78b:
              if ((-0x8001 < iVar8) &&
                 (((iVar8 != -0x8000 || (0x7fff8000 < uVar6)) &&
                  (uVar9 = 0x7fff - uVar6, uVar6 = -(uint)(0x7fff < uVar6) - iVar8,
                  (((uVar9 & 0xffff) + (uVar9 >> 0x10) + (uVar6 & 0xffff) + (uVar6 >> 0x10)) %
                   0xffff - uVar9) * -0x10001 == 0)))) {
                uVar6 = (int)(uVar5 + uVar11) >> 1;
                frame.iStack_28 = (int)(uVar5 + uVar11) >> 0x1f;
                if (-1 < (int)uVar11) {
                  iVar8 = __divdi3(uVar6,frame.iStack_28,uVar11,iVar10);
                  goto LAB_4201c7eb;
                }
                iVar8 = ((int)uVar11 < 0) * uVar11;
                iVar7 = (int)((ulonglong)((longlong)iVar8 * 0xffff) >> 0x20);
                frame.uStack_24 = iVar8 * 0xffff;
                goto LAB_4201c819;
              }
              iVar8 = __divdi3((int)(uVar5 + uVar11) >> 1,(int)(uVar5 + uVar11) >> 0x1f,uVar11,
                               iVar10);
              goto LAB_4201c7eb;
            }
            *puVar2 = 0;
            iVar3 = 5;
            puVar2 = puVar2 + 1;
            goto LAB_4201c438;
          }
          uVar11 = iVar7 - iVar10;
          if (iVar7 == iVar10) {
            *puVar2 = uVar11;
            return;
          }
          uVar5 = uVar11 >> 0x1f;
          lVar14 = (longlong)(int)uVar11 * (longlong)(int)*puVar2;
          iVar8 = (int)((ulonglong)lVar14 >> 0x20);
          iVar10 = (int)uVar11 >> 0x1f;
          uVar6 = uVar11 * *puVar2;
          if (lVar14 < 0) goto LAB_4201c78b;
LAB_4201c58e:
          if ((iVar8 < 0x8000) && ((iVar8 != 0x7fff || (uVar6 < 0x7fff8001)))) {
            uVar6 = uVar6 + 0x7fff;
            uVar9 = iVar8 + (uint)(uVar6 < 0x7fff);
            iVar8 = (uVar6 - ((uVar6 & 0xffff) + (uVar6 >> 0x10) + (uVar9 & 0xffff) +
                             (uVar9 >> 0x10)) % 0xffff) * -0x10001;
            uVar9 = ((int)uVar11 < iVar8) * uVar11 + (uint)((int)uVar11 >= iVar8) * iVar8;
            iVar8 = (int)uVar9 >> 0x1f;
          }
          else {
            uVar9 = uVar11;
            iVar8 = iVar10;
          }
          frame.uStack_24 = uVar9 * 0xffff;
          uVar6 = (int)(uVar5 + uVar11) >> 1;
          frame.iStack_28 = (int)(uVar5 + uVar11) >> 0x1f;
          iVar7 = iVar8 * 0xffff + (int)((ulonglong)uVar9 * 0xffff >> 0x20);
          if (iVar7 < 0) {
LAB_4201c819:
            uVar15 = __divdi3(uVar6 - frame.uStack_24,(frame.iStack_28 - iVar7) - (uint)(uVar6 < frame.uStack_24),
                              uVar11,iVar10);
            iVar8 = -(int)((ulonglong)uVar15 >> 0x20);
            if ((int)uVar15 != 0) {
              iVar8 = iVar8 + -1;
            }
            lVar14 = CONCAT44(iVar8,-(int)uVar15);
            if (iVar8 < 1) goto LAB_4201c614;
          }
          else {
            lVar14 = __divdi3(frame.uStack_24 + uVar6,
                              iVar7 + frame.iStack_28 + (uint)(frame.uStack_24 + uVar6 < uVar6),uVar11,iVar10);
            if (lVar14 < 0x100000000) {
LAB_4201c614:
              iVar10 = (int)((ulonglong)lVar14 >> 0x20);
              iVar8 = (int)lVar14;
              if (iVar10 == 0) {
                if (iVar8 < 0) goto LAB_4201c845;
              }
              else if ((lVar14 < -0x100000000) || ((iVar10 == -1 && (-1 < iVar8))))
              goto LAB_4201c625;
LAB_4201c7eb:
              iVar8 = (uint)(iVar8 < 0xffff) * iVar8 + (uint)(iVar8 >= 0xffff) * 0xffff;
              *puVar2 = (uint)(-1 < iVar8) * iVar8;
              break;
            }
          }
LAB_4201c845:
          *puVar2 = 0xffff;
          break;
        }
        if (uVar11 != 0) goto LAB_4201c580;
LAB_4201c625:
        *puVar2 = 0;
        break;
      }
      uVar11 = *puVar2;
      if ((int)uVar11 < 0) {
        lVar14 = (longlong)(iVar7 - iVar10) * (longlong)(int)uVar11;
        iVar12 = (int)((ulonglong)lVar14 >> 0x20);
        uVar11 = (iVar7 - iVar10) * uVar11;
        if (lVar14 < 0) {
          iVar12 = -(uint)(0x4000 < uVar11) - iVar12;
          iVar13 = iVar12 >> 0xf;
          uVar11 = (uint)(CONCAT44(iVar12,-(uVar11 - 0x4000)) >> 0xf);
          if (iVar13 < 1) {
            if (iVar13 == 0) {
              if (0x80000000 < uVar11) goto LAB_4201c87b;
              iVar12 = -uVar11;
            }
            else {
              iVar12 = -uVar11;
            }
          }
          else {
LAB_4201c87b:
            iVar12 = -0x80000000;
          }
        }
        else {
          iVar12 = iVar12 + (uint)(uVar11 + 0x4000 < 0x4000);
          iVar13 = iVar12 >> 0xf;
          iVar12 = (int)(CONCAT44(iVar12,uVar11 + 0x4000) >> 0xf);
          if ((0 < iVar13) || ((iVar13 == 0 && (iVar12 < 0)))) goto LAB_4201c69e;
        }
      }
      else {
        iVar12 = (int)((ulonglong)((longlong)(int)uVar6 * (longlong)(int)uVar11) >> 0x20);
        uVar5 = uVar6 * uVar11;
        if ((longlong)(int)uVar6 * (longlong)(int)uVar11 < 0) {
          if ((iVar12 < -0x4000) || ((iVar12 == -0x4000 && (uVar5 < 0x7fffc001))))
          goto LAB_4201c87b;
          uVar11 = -(uint)(0x3fff < uVar5) - iVar12;
          uVar5 = 0x3fff - uVar5;
          iVar12 = (((uVar5 & 0x3fffffff) + ((uint)(CONCAT44(uVar11,uVar5) >> 0x1e) & 0x3fffffff) +
                    (uVar11 >> 0x1c)) % 0x7fff - uVar5) * -0x40008001;
        }
        else if (iVar12 < 0x4000) {
          if ((iVar12 == 0x3fff) && (0x7fffc000 < uVar5)) {
            iVar12 = 0x7fffffff;
          }
          else {
            uVar5 = uVar5 + 0x3fff;
            uVar11 = iVar12 + (uint)(uVar5 < 0x3fff);
            iVar12 = (uVar5 - ((uVar5 & 0x3fffffff) +
                               ((uint)(CONCAT44(uVar11,uVar5) >> 0x1e) & 0x3fffffff) +
                              (uVar11 >> 0x1c)) % 0x7fff) * -0x40008001;
          }
        }
        else {
LAB_4201c69e:
          iVar12 = 0x7fffffff;
        }
      }
      iVar12 = iVar7 + iVar12;
      iVar13 = iVar10;
      if (iVar10 <= iVar12) {
        iVar13 = (uint)(iVar8 < iVar12) * iVar8 + (uint)(iVar8 >= iVar12) * iVar12;
      }
      iVar12 = iVar13 - iVar7;
      if (iVar13 < iVar7) {
        if (iVar10 < iVar7) {
          iVar7 = iVar7 - iVar10;
          iVar8 = iVar7 >> 0x1f;
          uVar11 = iVar7 >> 1;
        }
        else {
          iVar8 = 0;
          iVar7 = 1;
          uVar11 = 0;
        }
        lVar14 = __divdi3(uVar11 + iVar12 * -0x8000,
                          (iVar8 - (int)((ulonglong)(longlong)iVar12 >> 0x11)) -
                          (uint)(uVar11 < (uint)(iVar12 * 0x8000)),iVar7,iVar8);
        if (lVar14 < 0x80000001) {
          iVar8 = -(int)lVar14;
          uVar11 = (uint)(iVar8 < -0x8000) * -0x8000 + (uint)(iVar8 >= -0x8000) * iVar8;
        }
        else {
          uVar11 = 0xffff8000;
        }
      }
      else {
        if (iVar7 < iVar8) {
          uVar11 = iVar12 * 0x7fff + ((int)uVar6 >> 1);
          lVar14 = __divdi3(uVar11,(int)((ulonglong)((longlong)iVar12 * 0x7fff) >> 0x20) +
                                   ((int)uVar6 >> 0x1f) + (uint)(uVar11 < (uint)(iVar12 * 0x7fff)),
                            uVar6,(int)uVar6 >> 0x1f);
        }
        else {
          lVar14 = __divdi3(iVar12 * 0x7fff,(int)((ulonglong)((longlong)iVar12 * 0x7fff) >> 0x20),1)
          ;
        }
        if (lVar14 < 0x100000000) {
          iVar8 = (int)lVar14;
          if (((int)((ulonglong)lVar14 >> 0x20) == 0) && (iVar8 < 0)) {
            uVar11 = 0x7fff;
          }
          else {
            uVar11 = (uint)(0x7fff < iVar8) * 0x7fff + (uint)(0x7fff >= iVar8) * iVar8;
          }
        }
        else {
          uVar11 = 0x7fff;
        }
      }
      *puVar2 = uVar11;
      puVar2 = puVar2 + 1;
      bVar1 = *(byte *)(param_1 + iVar3 + 0x232);
      iVar3 = iVar3 + 1;
    }
    if (iVar3 == 5) {
      return;
    }
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 1;
  } while( true );
}

/* Native entry 0x4201c8d0. 2 conflicting call view(s).
 * SHA-256 76eec00fb49d95f8824f203c3d312fcd91b4d0c7fa5f556b915ba60c435c97f3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c8d0 FUN_4201c8d0 */

int fw_sub_4201c8d0(undefined4 *param_1, int param_2, undefined2 param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x308. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_308[18];
      undefined1 auStack_2f6[722];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 *__s;
  undefined1 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined1 uVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;

  memw();
  __s = param_1 + 10;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memset(__s,0,0x210);
  if (((param_2 != 0) && (iVar3 = fw_sub_4201bbc0(frame.auStack_308,param_2,param_3,0), iVar3 != 0)) &&
     (iVar4 = fw_sub_4201bb24(frame.auStack_308,0xffffffff,0x40,1), iVar4 != -1)) {
    bVar1 = *(byte *)(param_1 + 0x8c);
    uVar6 = bVar1 + 1;
    uVar5 = frame.auStack_2f6[(iVar4 + 0x1d) * 0x10];
    *(char *)(param_1 + 0x8c) = (char)uVar6;
    *(undefined1 *)(param_1 + (uint)bVar1 * 0x41 + 0x4a) = uVar5;
    iVar4 = fw_sub_4201bb24(frame.auStack_308,iVar4,1,0x40);
    if (iVar4 != -1) {
      uVar5 = frame.auStack_2f6[(iVar4 + 0x1d) * 0x10];
      *(byte *)(param_1 + 0x8c) = bVar1 + 2;
      *(undefined1 *)(param_1 + (uVar6 & 0xff) * 0x41 + 0x4a) = uVar5;
    }
    fw_sub_4201bbc0(frame.auStack_308,param_2,param_3,__s);
    if (((*(char *)((int)param_1 + 0xda) == '\0') &&
        (bVar2 = false, *(char *)((int)param_1 + 0x1de) == '\0')) ||
       (bVar2 = true, *(char *)((int)param_1 + 0xfe) != '\0')) {
      if (*(char *)((int)param_1 + 0xe6) == '\0') goto LAB_4201c9b0;
LAB_4201ca11:
      if ((*(char *)((int)param_1 + 0xf2) == '\0') && (*(char *)((int)param_1 + 0x1f6) == '\0'))
      goto LAB_4201c9b6;
      uVar6 = 6;
      memset((void *)((int)param_1 + 0x231),0xff,6);
      *(undefined1 *)((int)param_1 + 0x231) = 0;
      *(undefined1 *)((int)param_1 + 0x232) = 1;
      if (bVar2) {
        bVar1 = 1;
        goto LAB_4201cae4;
      }
      bVar1 = 1;
      uVar8 = 3;
      uVar5 = 4;
LAB_4201ca3e:
      *(undefined1 *)((int)param_1 + 0x233) = uVar8;
      *(undefined1 *)(param_1 + 0x8d) = uVar5;
      if (((*(char *)((int)param_1 + 0x10a) == '\0') && (*(char *)((int)param_1 + 0x20e) == '\0'))
         || ((*(char *)((int)param_1 + 0x116) == '\0' && (*(char *)((int)param_1 + 0x21a) == '\0')))
         ) {
        if ((bool)(bVar2 & bVar1)) {
          *(undefined1 *)((int)param_1 + 0x235) = 3;
          *(undefined1 *)((int)param_1 + 0x236) = 4;
        }
        else if (!bVar2) goto LAB_4201c9ed;
      }
      else {
LAB_4201caf6:
        *(undefined1 *)((int)param_1 + 0x235) = 7;
        *(undefined1 *)((int)param_1 + 0x236) = 6;
      }
    }
    else {
      bVar2 = *(char *)((int)param_1 + 0x202) != '\0';
      if (*(char *)((int)param_1 + 0xe6) != '\0') goto LAB_4201ca11;
LAB_4201c9b0:
      if (*(char *)((int)param_1 + 0x1ea) != '\0') goto LAB_4201ca11;
LAB_4201c9b6:
      uVar6 = 6;
      memset((void *)((int)param_1 + 0x231),0xff,6);
      *(undefined1 *)((int)param_1 + 0x231) = 0;
      *(undefined1 *)((int)param_1 + 0x232) = 1;
      if (bVar2) {
        bVar1 = 0;
        bVar2 = true;
LAB_4201cae4:
        uVar8 = 2;
        uVar5 = 5;
        goto LAB_4201ca3e;
      }
      if (((*(char *)((int)param_1 + 0x10a) != '\0') || (*(char *)((int)param_1 + 0x20e) != '\0'))
         && ((*(char *)((int)param_1 + 0x116) != '\0' || (*(char *)((int)param_1 + 0x21a) != '\0')))
         ) goto LAB_4201caf6;
LAB_4201c9ed:
      *(undefined1 *)((int)param_1 + 0x236) = 2;
      *(undefined1 *)((int)param_1 + 0x235) = 2;
    }
    uVar10 = fw_sub_4202a2c8__gh_args2_r64(param_1,0);
    uVar9 = uVar6;
    uVar11 = fw_sub_4202a2c8__gh_args2_r64(param_1,1);
    if (((uVar10 | uVar11) != 0) || (((uVar6 | uVar9) & 0xff) != 0)) {
      *param_1 = &DAT_3c05767c;
      puVar7 = param_1 + 4;
      *(char *)((int)param_1 + 7) = -(*(char *)(param_1 + 0x4a) == '\0');
      do {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      } while (puVar7 != __s);
      *(undefined1 *)(param_1 + 4) = 7;
      *(ulonglong *)(param_1 + 6) = uVar10 | uVar11;
      *(char *)(param_1 + 8) = (char)(uVar6 | uVar9);
      goto LAB_4201c9fa;
    }
  }
  iVar3 = 0;
LAB_4201c9fa:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar3;
}

/* Native entry 0x4201cb14. 0 conflicting call view(s).
 * SHA-256 b521e08fd7d32e9dc72f0d0ddcaece20a3cdbe68ff7451a804a6912c031f7ceb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201cb14 FUN_4201cb14 */

void fw_set_4201cb14(undefined1 *param_1)
{
  memset(param_1,0,0xb);
  *param_1 = 5;
  return;
}

/* Native entry 0x4201cb2c. 0 conflicting call view(s).
 * SHA-256 2c692350844a7f365708bb92f1a614aaaf8a74dbdacd53a1ccfb6b6d649afdd8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201cb2c FUN_4201cb2c */

uint fw_sub_4201cb2c(int param_1, int param_2)
{
  uint uVar1;
  int iVar2;

  iVar2 = (int)((ulonglong)((longlong)param_2 * (longlong)param_1) >> 0x20);
  uVar1 = param_2 * param_1;
  if ((longlong)param_2 * (longlong)param_1 < 0) {
    iVar2 = -iVar2;
    if (0x32 < uVar1) {
      iVar2 = iVar2 + -1;
    }
    iVar2 = __divdi3(-(uVar1 - 0x32),iVar2,100,0);
    iVar2 = -iVar2;
  }
  else {
    if (uVar1 + 0x32 < 0x32) {
      iVar2 = iVar2 + 1;
    }
    iVar2 = __divdi3(uVar1 + 0x32,iVar2,100,0);
  }
  iVar2 = (uint)(iVar2 < 8) * iVar2 + (uint)(iVar2 >= 8) * 8;
  return (uint)(-1 < iVar2) * iVar2 & 0xff;
}

/* Native entry 0x4201cb7c. 0 conflicting call view(s).
 * SHA-256 14880c197b59b5049572300c40afef744ce26994fc9ac1619eeb9ebc4c92b3de */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201cb7c FUN_4201cb7c */

void fw_sub_4201cb7c(byte *param_1, undefined1 *param_2)
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uVar7;
  uint uVar8;

  bVar1 = param_1[3];
  uVar4 = (uint)param_1[1];
  bVar2 = param_1[2];
  memset(param_2,0,0xb);
  *param_2 = 5;
  bVar3 = *param_1;
  uVar5 = bVar1 - 1 & 7;
  if (bVar3 == 2) {
    *param_2 = 0x25;
    uVar4 = 1U << 0x20 - (0x20 - (uVar4 & 0x1f)) | 1U << 0x20 - (0x20 - (bVar2 & 0x1f));
    param_2[1] = (char)uVar4;
    param_2[2] = (char)(uVar4 >> 8);
    param_2[3] = (char)uVar5;
  }
  else if ((bVar3 & 0xfd) == 1) {
    uVar6 = 0;
    uVar8 = 0;
    for (; uVar4 <= bVar2; uVar4 = uVar4 + 1) {
      uVar8 = uVar8 | 1U << 0x20 - (0x20 - (uVar4 & 0x1f));
      uVar6 = uVar6 | uVar5 << 0x20 - (0x20 - ((uVar4 & 0xffff) * 3 & 0x1f));
    }
    uVar7 = 0x26;
    if (bVar3 == 1) {
      uVar7 = 0x21;
    }
    *param_2 = uVar7;
    param_2[1] = (char)uVar8;
    param_2[3] = (char)uVar6;
    param_2[4] = (char)(uVar6 >> 8);
    param_2[2] = (char)(uVar8 >> 8);
    param_2[5] = (char)(uVar6 >> 0x10);
    param_2[6] = (char)(uVar6 >> 0x18);
    if (*param_1 == 3) {
      param_2[9] = param_1[4];
    }
  }
  return;
}

/* Native entry 0x4201cc34. 0 conflicting call view(s).
 * SHA-256 fdef47e29fbd28dc1ba3d25a967f91a635ab4e4237763263e2c1c547afc786bf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201cc34 FUN_4201cc34 */

void fw_sub_4201cc34(char *param_1, undefined1 *param_2)
{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;

  uVar2 = *(ushort *)(param_1 + 1);
  uVar9 = 0;
  memset(param_2,0,5);
  cVar1 = *param_1;
  if ((cVar1 != '\x05') && (cVar1 != '\0' && cVar1 != '\x05')) {
    if (((byte)(cVar1 - 0x25U) < 2) || (cVar1 == '!')) {
      uVar3 = uVar2 & 0x3ff;
      if ((uVar2 & 0x3ff) != 0) {
        param_2[1] = -((char)LZCOUNT(-uVar3 & uVar3) + -0x1f);
        param_2[2] = -((char)LZCOUNT(uVar3) + -0x1f);
        if (*param_1 == '%') {
          *param_2 = 2;
          param_2[3] = (param_1[3] & 7U) + 1;
        }
        else {
          uVar5 = 3;
          if (*param_1 == '!') {
            uVar5 = 1;
          }
          *param_2 = uVar5;
          uVar9 = uVar9 & 0xffffcfff;
          uVar4 = fw_leaf_42028dd0_read_le32(param_1 + 3);
          uVar7 = 0;
          iVar8 = 9;
          while( true ) {
            if (((uVar3 & 1U << ((byte)uVar7 & 0x1f)) != 0) &&
               (uVar6 = (uVar4 >> ((uVar7 & 0xffff) * 3 & 0x1f) & 7) + 1, (byte)param_2[3] < uVar6))
            {
              param_2[3] = (char)uVar6;
            }
            uVar7 = uVar7 + 1;
            if (iVar8 == 0 || (bool)((byte)(uVar9 >> 4) & 1)) break;
            iVar8 = iVar8 + -1;
          }
          if (*param_1 == '&') {
            param_2[4] = param_1[9];
          }
        }
      }
    }
    else {
      *param_2 = 0xff;
    }
  }
  return;
}

/* Native entry 0x4201cd08. 0 conflicting call view(s).
 * SHA-256 e242e2683c018a15272eeee22e10fe7483398be66ad35d25c0a69ed4a86460de */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201cd08 FUN_4201cd08 */

void fw_sub_4201cd08(int param_1, short param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_29[7];
      char local_29;
      byte bStack_28;
      byte bStack_27;
      undefined1 uStack_26;
      byte pad_1_iStack_24[1];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  fw_sub_4201cc34(param_1,&frame.local_29);
  iVar6 = (int)param_2;
  if ((frame.local_29 != '\0') && (iVar6 != 100 && frame.local_29 != '\0')) {
    if (frame.local_29 == -1) {
      if (99 < iVar6) goto LAB_4201cd51;
    }
    else if (frame.local_29 == '\x02') {
      iVar6 = fw_sub_4201cb2c(frame.uStack_26,iVar6);
      if (iVar6 != 0) {
        *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) & 0xf8 | (char)iVar6 - 1U;
        goto LAB_4201cd51;
      }
    }
    else {
      uVar7 = (uint)*(ushort *)(param_1 + 1);
      uVar2 = fw_leaf_42028dd0_read_le32(param_1 + 3);
      for (uVar5 = (uint)frame.bStack_28; uVar5 <= frame.bStack_27; uVar5 = uVar5 + 1) {
        if ((uVar7 & 1U << ((byte)uVar5 & 0x1f)) != 0) {
          uVar1 = (uVar5 & 0xffff) * 3;
          iVar3 = fw_sub_4201cb2c((uVar2 >> (uVar1 & 0x1f) & 7) + 1,iVar6);
          if (iVar3 == 0) {
            uVar7 = 1U << 0x20 - (0x20 - (uVar5 & 0x1f)) & uVar7 ^ uVar7;
          }
          uVar4 = 0;
          if (iVar3 != 0) {
            uVar4 = iVar3 - 1;
          }
          uVar2 = uVar4 << 0x20 - (0x20 - (uVar1 & 0x1f)) |
                  7U << 0x20 - (0x20 - (uVar1 & 0x1f)) & uVar2 ^ uVar2;
        }
      }
      *(char *)(param_1 + 2) = (char)(uVar7 >> 8);
      *(char *)(param_1 + 3) = (char)uVar2;
      *(char *)(param_1 + 4) = (char)(uVar2 >> 8);
      *(char *)(param_1 + 1) = (char)uVar7;
      *(char *)(param_1 + 5) = (char)(uVar2 >> 0x10);
      *(char *)(param_1 + 6) = (char)(uVar2 >> 0x18);
      if ((uVar7 & 0x3ff) != 0) goto LAB_4201cd51;
    }
    fw_set_4201cb14(param_1);
  }
LAB_4201cd51:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4201ce2c. 0 conflicting call view(s).
 * SHA-256 97c70d434811f04f202add68e0adb3dab91eff3add319e7b583c7372be08ddf4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ce2c FUN_4201ce2c */

void fw_sub_4201ce2c(int param_1, byte param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_2e[2];
      char local_2e;
      byte bStack_2d;
      byte bStack_2c;
      byte pad_1_uStack_29[2];
      undefined1 uStack_29;
      undefined1 uStack_28;
      undefined1 uStack_27;
      byte bStack_26;
      byte pad_1_local_24[1];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  uint uVar2;
  uint uVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw_sub_4201cc34(param_1,&frame.local_2e);
  if (param_2 == 0) {
    fw_set_4201cb14(param_1);
  }
  else if ((byte)(frame.local_2e - 1U) < 0xfe) {
    if (frame.local_2e == '\x02') {
      *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) & 0xf8 | param_2 - 1;
    }
    else {
      uVar2 = fw_leaf_42028dd0_read_le32(param_1 + 3);
      for (uVar3 = (uint)frame.bStack_2d; uVar3 <= frame.bStack_2c; uVar3 = uVar3 + 1) {
        if ((*(ushort *)(param_1 + 1) & 0x3ff & 1U << ((byte)uVar3 & 0x1f)) != 0) {
          uVar1 = (uVar3 & 0xffff) * 3;
          uVar2 = param_2 - 1 << 0x20 - (0x20 - (uVar1 & 0x1f)) |
                  7U << 0x20 - (0x20 - (uVar1 & 0x1f)) & uVar2 ^ uVar2;
        }
      }
      *(char *)(param_1 + 3) = (char)uVar2;
      *(char *)(param_1 + 4) = (char)(uVar2 >> 8);
      *(char *)(param_1 + 5) = (char)(uVar2 >> 0x10);
      *(char *)(param_1 + 6) = (char)(uVar2 >> 0x18);
    }
  }
  else {
    memset(&frame.uStack_28,0,4);
    frame.uStack_29 = 1;
    frame.uStack_27 = 9;
    frame.bStack_26 = param_2;
    fw_sub_4201cb7c(&frame.uStack_29,param_1);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4201cf1c. 0 conflicting call view(s).
 * SHA-256 abbe9945030ce777155db33362ead4dd7c46d7fb8ef20fc31c3e47898d07a973 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201cf1c FUN_4201cf1c */

char fw_sub_4201cf1c(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  byte bVar1;
  char cVar2;
  uint uVar3;
  /* gh_abi.at_4201cf1c_extraout_a3 is an unresolved call output. */
  uint uVar4;
  uint uVar5;

  uVar3 = fw_sub_42028e74(param_1,param_2,param_3);
  bVar1 = (byte)(uVar3 >> 0x18);
  uVar4 = uVar3 & 0xff;
  uVar5 = uVar3 >> 8 & 0xff;
  if ((((uVar5 == 1) || (cVar2 = '\x02', uVar4 == 0)) &&
      ((uVar4 == 1 || (cVar2 = '\x01', uVar5 == 0)))) && (cVar2 = '\0', uVar4 != 0)) {
    if (((char)(uVar3 >> 0x10) == '\0') || ((bVar1 != 0 && (gh_abi.at_4201cf1c_extraout_a3 != 0)))) {
      cVar2 = -((gh_abi.at_4201cf1c_extraout_a3 & (bVar1 ^ 1)) - 2);
    }
    else {
      cVar2 = '\x01';
    }
  }
  return cVar2;
}

/* Native entry 0x4201cf7c. 0 conflicting call view(s).
 * SHA-256 44078754d8a543230c587049d80b7751ef9435cef0a835fc13b2cc24140d6926 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201cf7c FUN_4201cf7c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_4201cf7c(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  uint uVar1;
  undefined8 uVar2;

  uVar2 = fw_sub_42028e74(param_1,param_2,param_3);
  uVar1 = 0;
  if ((((uint)uVar2 >> 0x10 & 0xff) != 0) && (uVar1 = 1, (uint)uVar2 >> 0x18 != 0)) {
    uVar1 = (uint)((ulonglong)uVar2 >> 0x20) ^ 1;
  }
  return uVar1 & 1;
}

/* Native entry 0x4201cfa8. 0 conflicting call view(s).
 * SHA-256 c0b8cf49b05d521f6213bd77c3ca03bab601395eaf72aa99adc91c4a8e183678 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201cfa8 FUN_4201cfa8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_4201cfa8(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  uint uVar1;
  ulonglong uVar2;

  uVar2 = fw_sub_42028e74(param_1,param_2,param_3);
  uVar1 = 0;
  if ((((uVar2 & 0xff) != 0) && (((uint)(uVar2 >> 0x28) & 0xff) != 0)) &&
     ((char)(uVar2 >> 0x10) == '\0')) {
    uVar1 = (uint)uVar2 >> 0x18 ^ 1;
  }
  return uVar1 & 1;
}

/* Native entry 0x4201d230. 1 conflicting call view(s).
 * SHA-256 e58bb41c53d37babe267f08ae87190ed586b33004dda6edc49d8ba662c41c726 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d230 FUN_4201d230 */

/* Non-returning call at 0x4201d22b to medius_restart_with_hooks followed by an aligned windowed
   ENTRY at 0x4201d230. */

void fw_format_image_identifier(void)
{
  int iVar1;

  if (DAT_3fcd658c == '\0') {
    iVar1 = fw_esp_app_get_description();
    fw_snprintf__gh_args9(&DAT_3fcd658c,0x20,"%.15s+%02x%02x%02x%02x%s",iVar1 + 0x10,
                 *(undefined1 *)(iVar1 + 0x90),*(undefined1 *)(iVar1 + 0x91),
                 *(undefined1 *)(iVar1 + 0x92),*(undefined1 *)(iVar1 + 0x93),"");
  }
  return;
}

/* Native entry 0x4201d264. 1 conflicting call view(s).
 * SHA-256 c78e2ea58fce414d62122661b0ce9db6f7497d5a45615ed2efb42e91ae19015f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d264 FUN_4201d264 */

void fw_log_watchdog_subscription(void)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = fw_esp_task_wdt_add(0);
  if (iVar1 != 0) {
    uVar2 = fw_esp_log_timestamp();
    uVar3 = fw_pcTaskGetName(0);
    fw_esp_log__gh_args7(1,"wdt","E (%lu) %s: %s unwatched (err 0x%x)\n",uVar2,"wdt",uVar3,iVar1);
  }
  return;
}

/* Native entry 0x4201d2bc. 0 conflicting call view(s).
 * SHA-256 53bdf1ca8cd1ec6497afd0501f658148408474aae74b3c7e3c1bd202ee75fa6f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d2bc FUN_4201d2bc */

undefined4 fw_sub_4201d2bc(undefined4 *param_1, int param_2, void *param_3, uint *param_4)
{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;

  cVar1 = *(char *)(param_1 + 3);
  *param_4 = 0;
  uVar3 = 0x10;
  if (cVar1 == '\0') {
    if (param_2 - 1U < 0xf0000) {
      uVar2 = (**(code **)*param_1)(param_1[2],param_2);
      if (uVar2 == 0xfffffc18) {
        uVar3 = 0x11;
      }
      else if (uVar2 == 0xfffffc17) {
        uVar3 = 0x1b;
      }
      else if (uVar2 == 0xfffffc16) {
        uVar3 = 0x1c;
      }
      else {
        *(undefined1 *)((int)param_1 + 0xd) = 0;
        if (uVar2 == 0) {
          (**(code **)param_1[1])(param_1[2]);
          memcpy((void *)((int)param_1 + 0x1d),param_3,0x20);
          *(undefined1 *)(param_1 + 3) = 1;
          uVar2 = (uint)*(byte *)(param_1 + 7);
          param_1[4] = param_2;
          if (uVar2 == 0) {
            uVar2 = 0x10;
          }
          param_1[5] = 0;
          param_1[6] = 0;
          *param_4 = uVar2;
          uVar3 = 1;
        }
        else {
          *param_4 = uVar2;
          uVar3 = 0x14;
        }
      }
    }
    else {
      *param_4 = 0xf0000;
      uVar3 = 0x12;
    }
  }
  return uVar3;
}

/* Native entry 0x4201d34c. 0 conflicting call view(s).
 * SHA-256 c13c107a0c2553d51d158ce0412fe1f6865e26d2aa79ecdfa1d397f4292003e1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d34c FUN_4201d34c */

undefined4 fw_sub_4201d34c(
    int *param_1, uint param_2, undefined4 param_3, uint param_4, uint *param_5,
    undefined1 *param_6)
{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;

  *param_6 = 0;
  param_4 = param_4 & 0xffff;
  if ((char)param_1[3] == '\0') {
    *param_5 = 0;
  }
  else {
    uVar3 = (uint)*(ushort *)(param_1 + 6);
    if ((param_1[5] != 0) && ((uVar3 - 1 & 0xffff) == (param_2 & 0xffff))) {
      *param_5 = uVar3;
      *param_6 = 1;
      return 0;
    }
    if (uVar3 != (param_2 & 0xffff)) {
      *param_5 = uVar3;
      fw_sub_4202904c(param_1);
      return 0x13;
    }
    if ((param_4 - 1 & 0xffff) < 0x1f8) {
      if ((uint)param_1[4] < param_1[5] + param_4) {
        *param_5 = param_1[4];
        fw_sub_4202904c(param_1);
        return 0x12;
      }
      uVar3 = (**(code **)(*param_1 + 4))(param_1[2],param_3,param_4);
      if (uVar3 != 0xfffffc18) {
        if (uVar3 != 0) {
          *param_5 = uVar3;
          fw_sub_4202904c(param_1);
          return 0x14;
        }
        (**(code **)(param_1[1] + 4))(param_1[2],param_3,param_4);
        iVar4 = param_1[5];
        uVar5 = (ushort)*(byte *)(param_1 + 7);
        uVar1 = (short)param_1[6] + 1;
        uVar2 = *(short *)((int)param_1 + 0x1a) + 1;
        param_1[5] = param_4 + iVar4;
        *(ushort *)(param_1 + 6) = uVar1;
        *(ushort *)((int)param_1 + 0x1a) = uVar2;
        if (uVar5 == 0) {
          uVar5 = 0x10;
        }
        if (uVar5 <= uVar2) {
          *(undefined2 *)((int)param_1 + 0x1a) = 0;
          *param_6 = 1;
        }
        if (param_4 + iVar4 == param_1[4]) {
          *param_6 = 1;
        }
        *param_5 = (uint)uVar1;
        return 0;
      }
      uVar3 = 0;
    }
    else {
      uVar3 = 0x1f8;
    }
    *param_5 = uVar3;
    fw_sub_4202904c(param_1);
  }
  return 0x1a;
}

