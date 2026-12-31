/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40376fe8. 0 conflicting call view(s).
 * SHA-256 c1f922b8861041482a34a10c453b41d3d119dd9fdea59c37501bcd0ac9e3d668 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376fe8 FUN_40376fe8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40376fe8(int param_1, undefined4 param_2, int param_3, int param_4)
{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  uint uVar11;

  if ((0 < param_4) || ((param_4 == 0 && (param_3 != 0)))) {
    uVar11 = 0;
    uVar3 = __divdi3(param_3,param_4,0xfa,0);
    uVar2 = *(ushort *)(param_1 + 0x120);
    uVar3 = (uVar3 < 0x9f) * uVar3 + (uint)(uVar3 >= 0x9f) * 0x9f;
    iVar9 = param_1 + (uint)uVar2;
    if (*(short *)(param_1 + 0x122) == 0x80) {
      uVar6 = (uint)*(byte *)(iVar9 + 0xa0);
      if (uVar6 < 0xa0) {
        pcVar7 = (char *)(param_1 + uVar6);
        cVar1 = *pcVar7;
        if (cVar1 != '\0') {
          *pcVar7 = cVar1 + -1;
        }
      }
    }
    else {
      *(short *)(param_1 + 0x122) = *(short *)(param_1 + 0x122) + 1;
    }
    *(char *)(iVar9 + 0xa0) = (char)uVar3;
    pbVar8 = (byte *)(param_1 + (uVar3 & 0xffff));
    *(ushort *)(param_1 + 0x120) = uVar2 + 1 & 0x7f;
    bVar4 = *pbVar8 + 1;
    *pbVar8 = bVar4;
    if (*(int *)(param_1 + 0x124) != -1) {
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
    }
    uVar6 = (uint)*(ushort *)(param_1 + 0x128);
    if ((uVar6 < 0xa0) && (bVar4 <= *(byte *)(param_1 + uVar6))) {
      if ((*(byte *)(param_1 + uVar6) == 0) && (uVar6 != (uVar3 & 0xffff))) {
        iVar5 = 0;
        bVar4 = 0;
        iVar10 = 0x9f;
        iVar9 = 0;
        while( true ) {
          if (bVar4 < *(byte *)(param_1 + iVar5)) {
            iVar9 = iVar5;
            bVar4 = *(byte *)(param_1 + iVar5);
          }
          iVar5 = iVar5 + 1;
          if (iVar10 == 0 || (bool)((byte)(uVar11 >> 4) & 1)) break;
          iVar10 = iVar10 + -1;
        }
        *(short *)(param_1 + 0x128) = (short)iVar9;
      }
    }
    else {
      *(short *)(param_1 + 0x128) = (short)uVar3;
    }
  }
  return;
}

/* Native entry 0x40377090. 0 conflicting call view(s).
 * SHA-256 589db6b8bbf730984a5081f5f64255b3338b9a61ec9db1cdaa49cede3396940a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377090 FUN_40377090 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40377090(int param_1, uint param_2)
{
  byte bVar1;
  void *__dest;

  bVar1 = *(byte *)(param_1 + 0x2a0);
  if (param_2 < bVar1) {
    __dest = (void *)(param_2 * 0x54 + param_1);
    while (param_2 = param_2 + 1 & 0xff, bVar1 != param_2) {
      memcpy(__dest,(void *)((int)__dest + 0x54),0x54);
      __dest = (void *)((int)__dest + 0x54);
    }
    *(byte *)(param_1 + 0x2a0) = bVar1 - 1;
  }
  return;
}

/* Native entry 0x403770c8. 0 conflicting call view(s).
 * SHA-256 f4a784b10c6368afda5c2a12dcb85c6179ef31bb837996a6a71f0c52986dff2c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403770c8 FUN_403770c8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_403770c8(int param_1, uint param_2, uint param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x78. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_78[84];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  void *__dest;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memcpy(frame.auStack_78,(void *)(param_2 * 0x54 + param_1),0x54);
  __dest = (void *)(param_2 * 0x54 + param_1);
  for (; param_3 < param_2; param_2 = param_2 - 1 & 0xff) {
    memcpy(__dest,(void *)((int)__dest + -0x54),0x54);
    __dest = (void *)((int)__dest + -0x54);
  }
  memcpy((void *)(param_3 * 0x54 + param_1),frame.auStack_78,0x54);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40377140. 0 conflicting call view(s).
 * SHA-256 ca7f819e80bfe63ba84da8946aa32d4f9b52a0c043812d5f1155b6492335b03f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377140 FUN_40377140 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char fw_sub_40377140(
    int param_1, undefined1 *param_2, undefined4 param_3, undefined4 param_4,
    uint param_5 , int param_6)
{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined1 uVar4;

  cVar1 = param_2[0x40];
  iVar3 = fw_sub_40388050(cVar1,param_2[0x4c],param_3);
  cVar2 = '\f';
  if (iVar3 == 0) {
    if (param_2[0x41] == '\x01') {
      if ((*(char *)(param_1 + 0x2f8) == '\0') || (cVar1 == '\0')) {
        uVar4 = 0;
      }
      else {
        uVar4 = *param_2;
      }
      iVar3 = fw_sub_4038806c(param_1,uVar4,param_5,param_6);
      if (iVar3 != 0) {
        return -1;
      }
    }
    cVar2 = '\x02';
    if (7 < *(byte *)(param_1 + 0x2f9)) {
      param_6 = param_6 - *(int *)(param_1 + 0x2f4);
      if (param_5 < *(uint *)(param_1 + 0x2f0)) {
        param_6 = param_6 + -1;
      }
      if ((param_6 < 0) ||
         ((param_6 == 0 &&
          (param_5 - *(uint *)(param_1 + 0x2f0) < (uint)*(ushort *)(param_1 + 0x340) * 0x5dc)))) {
        cVar2 = ((1 < *(byte *)(param_1 + 0x2fa)) + -1) * -2;
      }
      else {
        cVar2 = '\x02';
      }
    }
  }
  return cVar2;
}

/* Native entry 0x403771d0. 0 conflicting call view(s).
 * SHA-256 a5eb0bcabbe92f47f7287f8bc6f8ebaf66f6d730c0f604863074cdf0e6f0a4da */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403771d0 FUN_403771d0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_sub_403771d0(uint param_1)
{
  memw();
  return (1U << 0x20 - (0x20 - ((param_1 >> 7 & 1) << 4 | param_1 & 0xf)) & DAT_3fcd0234) != 0;
}

/* Native entry 0x403771fc. 0 conflicting call view(s).
 * SHA-256 032b336316f3d72fa33da47331d938e24504c0037a51fc1ef55798b45d7b3e5f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403771fc FUN_403771fc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_403771fc(uint param_1)
{
  uint uVar1;
  undefined1 *puVar2;
  uint uVar3;

  uVar1 = 0xffffffff;
  if ((char)param_1 < '\0') {
    if (((uint)DAT_3fcd1c8c & 1U << (sbyte)(param_1 & 0xf)) == 0) {
      puVar2 = &DAT_3fcb84e8;
    }
    else {
      puVar2 = &DAT_3fcd1c7c;
    }
    uVar1 = 0xffffffff;
    uVar3 = (uint)(char)puVar2[param_1 & 0xf];
    if (((uVar3 < 6) && (*(char *)(&DAT_3fcd1ccc + uVar3 * 0x210) != '\0')) &&
       ((&DAT_3fcd1cd2)[uVar3 * 0x420] == '\0')) {
      uVar1 = uVar3;
    }
  }
  return uVar1;
}

/* Native entry 0x40377270. 0 conflicting call view(s).
 * SHA-256 dca0ccf2c335e2bdd31af135e83531345b2da53878f148e082c69cdee36982ab */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377270 FUN_40377270 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 * fw_sub_40377270(uint param_1)
{
  undefined1 *puVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;

  if (((param_1 & 0x7f) == 0) || (param_1 >> 7 != 0)) {
LAB_4037729d:
    puVar1 = (undefined1 *)0x0;
  }
  else {
    pbVar3 = &DAT_3fcd0768;
    iVar4 = 0xb;
    uVar2 = 0;
    while (*pbVar3 != param_1) {
      uVar2 = uVar2 + 1;
      pbVar3 = pbVar3 + 0x20;
      if (iVar4 == 0) goto LAB_4037729d;
      iVar4 = iVar4 + -1;
    }
    puVar1 = &DAT_3fcd0768 + (uVar2 & 0xffff) * 0x20;
  }
  return puVar1;
}

/* Native entry 0x403772c8. 0 conflicting call view(s).
 * SHA-256 38df2b7cadf6ca71ae8345d898315daf28259b3cf4e98709be161d81b2fc9353 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403772c8 FUN_403772c8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_403772c8(uint param_1)
{
  undefined4 uVar1;
  uint uVar2;

  uVar1 = 1;
  if (param_1 < 0x12) {
    uVar2 = 1U << 0x20 - (0x20 - (param_1 & 0x1f));
    uVar1 = 0;
    if ((((uVar2 & 0x3f40f) == 0) && (uVar1 = 2, (uVar2 & 0x900) == 0)) && (uVar1 = 1, param_1 == 7)
       ) {
      uVar1 = 3;
    }
  }
  return uVar1;
}

/* Native entry 0x403772f8. 0 conflicting call view(s).
 * SHA-256 2077438fabfa6f8717029ed7aa805a3ec1163d89478e6f332fd22c2b506a01bb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403772f8 FUN_403772f8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_403772f8(uint param_1, uint param_2, uint param_3, undefined1 *param_4)
{
  uint uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  memw();
  uVar4 = (uint)DAT_3fcc9abc;
  memw();
  uVar1 = 0xffffffff;
  if ((param_1 < 0x12) && ((DAT_3fcc9a78 & 1U << ((byte)param_1 & 0x1f)) != 0)) {
    iVar7 = -1;
    puVar3 = (ushort *)(&DAT_3fcc9ac0 + uVar4 * 0x108);
    for (uVar5 = 0; (uVar5 != 0x20 && ((uVar5 & 0xff) < (uint)(byte)(&DAT_3fcc9bc4)[uVar4 * 0x108]))
        ; uVar5 = uVar5 + 1) {
      uVar6 = (uint)*(byte *)((int)puVar3 + 3);
      if ((param_3 == uVar6 || uVar6 == 0) || (param_3 == 0)) {
        if (param_1 == (byte)puVar3[1]) {
          if (param_2 == *puVar3) {
            iVar2 = 4;
          }
          else {
            if (*puVar3 != 0xffff) goto LAB_403773b3;
            iVar2 = 2;
          }
        }
        else {
          if ((byte)puVar3[1] != 0xff) goto LAB_403773b3;
          iVar2 = 0;
        }
        if (uVar6 != 0) {
          iVar2 = iVar2 + 1;
        }
        if (iVar7 < iVar2) {
          uVar1 = uVar5;
          iVar7 = iVar2;
        }
      }
LAB_403773b3:
      puVar3 = puVar3 + 3;
    }
    if ((uVar1 != 0xffffffff) && (param_4 != (undefined1 *)0x0)) {
      *param_4 = (&DAT_3fcc9ac4)[uVar1 * 6 + uVar4 * 0x108];
    }
  }
  return;
}

/* Native entry 0x403773c0. 0 conflicting call view(s).
 * SHA-256 64161f240c55117b12d7815eae15fc167fa0f2714a45e3bbdfa5ed78325d8ecc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403773c0 FUN_403773c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_403773c0(uint param_1)
{
  short sVar1;
  int iVar2;
  short *psVar3;
  int iVar4;

  memw();
  DAT_3fcc9a68 = DAT_3fcc9a68 + 1;
  memw();
  iVar2 = 0;
  iVar4 = 0x1f;
  while( true ) {
    if ((param_1 & 1U << ((byte)iVar2 & 0x1f)) != 0) {
      psVar3 = &DAT_3fcc9a7c + iVar2;
      memw();
      if (*psVar3 != -1) {
        memw();
        sVar1 = *psVar3;
        memw();
        *psVar3 = sVar1 + 1;
      }
    }
    iVar2 = iVar2 + 1;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
  }
  return;
}

/* Native entry 0x40377408. 1 conflicting call view(s).
 * SHA-256 9a46ff79ef148a2bc558b09b3ab0cf4d9a93618461937b0276be903e64671ab7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377408 FUN_40377408 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_sub_40377408(byte *param_1, undefined4 param_2)
{
  byte bVar1;
  byte bVar2;
  int iVar3;

  bVar1 = *param_1;
  param_1 = param_1 + 0x2a;
  bVar2 = 0;
  while ((bVar2 != 0x28 && bVar2 < bVar1 &&
         (iVar3 = fw_sub_4038817c__gh_args2_r32(param_2,*(undefined2 *)param_1), iVar3 != 0))) {
    bVar2 = bVar2 + 1;
    param_1 = param_1 + 2;
  }
  return bVar2 != 0x28 && bVar2 < bVar1;
}

/* Native entry 0x40377444. 0 conflicting call view(s).
 * SHA-256 b570788b4106f50a120ec6b4ae2b7d6af14ab18c72ffb2c0dd00d59f8da830b1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377444 FUN_40377444 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte fw_sub_40377444(uint param_1, int param_2)
{
  byte bVar1;

  memw();
  memw();
  bVar1 = 0;
  if (DAT_3fcc9550 != 0 || DAT_3fcc9554 != 0) {
    memw();
    memw();
    param_2 = param_2 - DAT_3fcc9554;
    if (param_1 < DAT_3fcc9550) {
      param_2 = param_2 + -1;
    }
    if ((param_2 < 1) && ((param_2 != 0 || (param_1 - DAT_3fcc9550 < 3000)))) {
      bVar1 = -((1 < DAT_3fcc9571) + -1);
    }
    else {
      bVar1 = 0;
    }
  }
  return bVar1 & 1;
}

/* Native entry 0x40377498. 0 conflicting call view(s).
 * SHA-256 28719775ba1007e95cd1a53ada25b66ea608332f72b77a8350c1243115163e44 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377498 FUN_40377498 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 fw_sub_40377498(uint param_1)
{
  undefined1 uVar1;
  int iVar2;

  uVar1 = 0;
  if (param_1 < 6) {
    iVar2 = param_1 * 0x130;
    uVar1 = 1;
    if ((((&DAT_3fccf80c)[iVar2] == '\0') && ((&DAT_3fccf8e3)[iVar2] == '\0')) &&
       ((&DAT_3fccf927)[iVar2] == '\0')) {
      uVar1 = 0;
    }
  }
  return uVar1;
}

/* Native entry 0x4037757c. 0 conflicting call view(s).
 * SHA-256 93504ed057df823f8e48caa1e0924293cabfec215e9fb47d232ab29331b23bce */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037757c FUN_4037757c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_sub_4037757c(undefined4 param_1)
{
  uint uVar1;
  int iVar2;

  uVar1 = fw_report_resolve_endpoint(param_1);
  for (iVar2 = 0; (iVar2 != 6 && (iVar2 < DAT_3fcd0ce4)); iVar2 = iVar2 + 1) {
    if ((byte)(&DAT_3fcd0cba)[iVar2] == uVar1) {
      return iVar2;
    }
  }
  return -1;
}

/* Native entry 0x403775a8. 0 conflicting call view(s).
 * SHA-256 b2dd7db2ba0bb953d8c347359bc91d216625ca4b45bc9de692bbcb10ce0ef6a1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403775a8 FUN_403775a8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_403775a8(uint param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  if ((&DAT_3fcc92fa)[param_1 & 0xf] == '\0') {
    uVar6 = 0;
    iVar1 = fw_sub_4037757c(param_1);
    iVar4 = -1;
    if (iVar1 == -1) {
      uVar6 = uVar6 & 0xffffcfff;
      iVar4 = fw_sub_403771fc(param_1);
    }
    iVar3 = 1;
    iVar5 = 0xe;
    while( true ) {
      if (((&DAT_3fcc92fa)[iVar3] != '\0') &&
         (((iVar1 != -1 && (memw(), (char)(&DAT_3fcb84b4)[iVar3] == iVar1)) ||
          ((iVar4 != -1 && ((char)(&DAT_3fcb84e8)[iVar3] == iVar4)))))) goto LAB_4037760c;
      iVar3 = iVar3 + 1;
      if (iVar5 == 0 || (bool)((byte)(uVar6 >> 4) & 1)) break;
      iVar5 = iVar5 + -1;
    }
    uVar2 = 0;
  }
  else {
LAB_4037760c:
    uVar2 = 1;
  }
  return uVar2;
}

/* Native entry 0x40377614. 0 conflicting call view(s).
 * SHA-256 0ab1822d412c5a37ba01a0f224bd225bf13c6bc06f3b48834aba224deeba03ef */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377614 FUN_40377614 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40377614(int param_1, undefined1 param_2)
{
  int iVar1;
  int iVar2;

  iVar1 = 1;
  iVar2 = 0xe;
  while( true ) {
    if ((char)(&DAT_3fcb84e8)[iVar1] == param_1) {
      (&DAT_3fcc953a)[iVar1] = param_2;
    }
    iVar1 = iVar1 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  DAT_3fcc9538 = (ushort)(1U << 0x20 - (0x20 - (*(byte *)(&DAT_3fcd1ccc + param_1 * 0x210) & 0xf)))
                 | DAT_3fcc9538;
  return;
}

/* Native entry 0x40377660. 0 conflicting call view(s).
 * SHA-256 e21cb14e0bde1cfda26bf6781dfb5501eb665d3c189d13457cbde8be5315c0d0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377660 FUN_40377660 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_40377660(uint param_1, uint param_2)
{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = 0;
  if ((param_1 < 6) && (param_2 != 0)) {
    uVar3 = (uint)(ushort)(&DAT_3fcd0cae)[param_1];
    uVar2 = (uint)(ushort)(&DAT_3fcd0ca2)[param_1];
    if ((param_2 < (uVar2 < uVar3) * uVar3 + (uVar2 >= uVar3) * uVar2) && (uVar3 != 0)) {
      if (param_2 % uVar3 == 0) {
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

/* Native entry 0x40377698. 0 conflicting call view(s).
 * SHA-256 9cc33de319fc33143ebc8a575e3503eb8044f7e055e02c5a09f59fc7d5028869 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377698 FUN_40377698 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_40377698(uint param_1)
{
  uint uVar1;

  uVar1 = fw_sub_4038802c(&DAT_3fcd0040,param_1);
  if (((0xb < uVar1) || (param_1 >> 7 == 0)) || (5 < (byte)(&DAT_3fcd0046)[uVar1 * 10])) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

/* Native entry 0x403776fc. 0 conflicting call view(s).
 * SHA-256 23eb2c5c1670c27d40ec9c04f3c53350ae0fa85d4b8ba228e7bd12ab30d8518d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403776fc FUN_403776fc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_sub_403776fc(void)
{
  int iVar1;

  memw();
  iVar1 = DAT_3fccacd8;
  if (((DAT_3fccacd8 == 0) && (memw(), DAT_3fcb765c != '\0')) &&
     (memw(), (DAT_3fccf500 >> 1 & 1) != 0)) {
    iVar1 = 1000;
  }
  return iVar1;
}

/* Native entry 0x4037772c. 0 conflicting call view(s).
 * SHA-256 c8fe3e9eb4b25fc1aa7e10e992a029edbda2480609702f89f6410786bce5b8a7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037772c FUN_4037772c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_sub_4037772c(int param_1, char *param_2)
{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;

  if ((param_1 != -1) && (iVar2 = fw_report_slot_context(param_1), iVar2 != 0)) {
    bVar1 = *(byte *)(iVar2 + 0x2f8);
    pcVar5 = (char *)(iVar2 + 0x58);
    for (uVar4 = 0; (uVar4 != 8 && ((uVar4 & 0xff) < (uint)bVar1)); uVar4 = uVar4 + 1) {
      if ((pcVar5[0x41] == '\x01') &&
         ((iVar3 = fw_sub_40377498(param_1), iVar3 == 0 || (*pcVar5 == *param_2)))) {
        return (uVar4 & 0xffff) * 0x54 + iVar2 + 0x58;
      }
      pcVar5 = pcVar5 + 0x54;
    }
  }
  return 0;
}

/* Native entry 0x40377800. 0 conflicting call view(s).
 * SHA-256 04b0fd160d4326b620d9a20e953881b6349ccb0f1dfc921306dec02e2601e687 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377800 FUN_40377800 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40377800(int param_1)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;

  if (param_1 != 0) {
    uVar3 = DAT_3fcd0d37 - 2;
    if (((uVar3 & 0xff) < 2) || (DAT_3fcd0d37 == 0)) {
      puVar1 = (uint *)((param_1 + 0x3004048) * 0x20);
      memw();
      uVar2 = *puVar1;
      if (((uVar2 & 0x80200000) == 0) && (((uVar2 & 0x8000) != 0 && ((uVar2 >> 0x12 & 3) != 2)))) {
        memw();
        *puVar1 = (uint)(uVar3 == 0) << 0x15 | uVar2 & 0xb7f3ffff | 0x8080000;
      }
    }
  }
  return;
}

/* Native entry 0x40377864. 0 conflicting call view(s).
 * SHA-256 cd39465695707f9f52fe1e381752cff09de73af95ce10884b36f60c73c7fbc54 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377864 FUN_40377864 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40377864(byte *param_1)
{
  uint *puVar1;
  uint uVar2;

  if (param_1[0x6f] != 0) {
    param_1[0x6f] = 0;
    puVar1 = (uint *)((*param_1 + 0x3004058) * 0x20);
    memw();
    uVar2 = *puVar1;
    memw();
    *puVar1 = uVar2 | 0x8000000;
  }
  return;
}

/* Native entry 0x40377890. 0 conflicting call view(s).
 * SHA-256 32b127a1e6905b5c1c83fda9e6a860685cf90b53b8ddf88b6ee3a5ddfba2f9b3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377890 FUN_40377890 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_40377890(uint param_1, byte *param_2)
{
  uint uVar1;
  int iVar2;

  iVar2 = 0x3004048;
  if (-1 < (char)param_1) {
    iVar2 = 0x3004058;
  }
  memw();
  uVar1 = *(uint *)(((param_1 & 0xf) + iVar2) * 0x20);
  *param_2 = (byte)(uVar1 >> 0x15) & 1;
  return uVar1 >> 0xf & 1;
}

/* Native entry 0x403778b8. 0 conflicting call view(s).
 * SHA-256 c71eab181581a47ec8b76463f57529146985117e44fed4a09405c9a0db6aef2f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403778b8 FUN_403778b8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_403778b8(int param_1, uint param_2)
{
  uint uVar1;

  if ((uint)(param_1 - (int)PTR_DAT_3fcb84d4) < (uint)DAT_3fcd1afe) {
    uVar1 = (uint)DAT_3fcd1afe - (param_1 - (int)PTR_DAT_3fcb84d4);
    if (uVar1 < param_2) {
      param_2 = uVar1 & 0xffff;
    }
  }
  else {
    param_2 = 0;
  }
  return param_2;
}

/* Native entry 0x4037798c. 0 conflicting call view(s).
 * SHA-256 d595e3f42bfb0e876d966dbd42c84d4b7f32423d331193b25eba8eab83896d41 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037798c FUN_4037798c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte fw_sub_4037798c(int param_1, uint param_2)
{
  byte bVar1;

  bVar1 = 0;
  if ((5 < param_2) && ((*(byte *)(param_1 + 5) & 4) == 0)) {
    memw();
    if (((DAT_3fcd01f4 == '\0') &&
        (((memw(), DAT_3fcc9a58 != '\0' && (memw(), DAT_3fcc9a61 == '\0')) &&
         (memw(), DAT_3fcd027a == '\0')))) && (memw(), DAT_3fcd00e5 == '\0')) {
      memw();
      bVar1 = DAT_3fcd00e3 ^ 1;
    }
    bVar1 = bVar1 & 1;
  }
  return bVar1;
}

/* Native entry 0x403779f8. 0 conflicting call view(s).
 * SHA-256 76aba8a01ddddddde117a5313ee1b95d81aa8d7620444cb1f1e1be0b81e45b50 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403779f8 FUN_403779f8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_403779f8(int param_1, uint param_2)
{
  int iVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;

  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb849c,0xffffffff);
  memw();
  uVar6 = (uint)DAT_3fcd0238;
  uVar5 = 0xffffffff;
LAB_40377a3b:
  do {
    while( true ) {
      uVar6 = uVar6 - 1;
      if ((uVar6 == 0xffffffff) || (-1 < (int)uVar5)) {
        fw_xPortInIsrContext();
        fw_vPortExitCritical(&DAT_3fcb849c);
        return;
      }
      memw();
      iVar1 = (uVar6 + DAT_3fcd0239 & 7) * 8;
      bVar2 = (&DAT_3fcd023b)[iVar1];
      bVar7 = (&DAT_3fcd023a)[iVar1] & 0x1f;
      bVar4 = ((&DAT_3fcd023a)[iVar1] & 0x1f) != 0;
      if ((bVar2 != 9) || (bVar4)) break;
      uVar5 = -(uint)(param_1 == 3);
      if (param_1 == 2) {
LAB_40377a7b:
        uVar5 = (uint)(byte)(&DAT_3fcd023c)[iVar1];
      }
    }
    if (param_1 == 0) {
      if (((bVar7 == 1) && (bVar2 == 0xb)) && ((byte)(&DAT_3fcd023e)[iVar1] == param_2))
      goto LAB_40377a7b;
    }
    else if ((bVar2 == 0xb && param_1 == 1) && (bVar7 == 1)) {
      uVar5 = 1;
      goto LAB_40377a3b;
    }
    bVar3 = (bVar2 & 0xfd) != 1;
    if ((bVar4 || bVar3) || ((param_1 == 3) == 0)) break;
    if ((&DAT_3fcd023c)[iVar1] == '\x01') goto LAB_40377ac0;
  } while( true );
  if ((((!bVar3 && bVar7 == 2) && (param_1 == 4)) && ((&DAT_3fcd023c)[iVar1] == '\0')) &&
     ((byte)(&DAT_3fcd023e)[iVar1] == param_2)) {
LAB_40377ac0:
    uVar5 = (uint)(bVar2 == 3);
  }
  goto LAB_40377a3b;
}

/* Native entry 0x40377b20. 0 conflicting call view(s).
 * SHA-256 6a40445a5973f69cb0e4e6d0e213db0c78ed96acdc30c204cfd04df72b15b09f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377b20 FUN_40377b20 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_sub_40377b20(uint param_1, int param_2)
{
  bool bVar1;
  int iVar2;
  uint uVar3;

  if (((char)(byte)param_1 < '\0') && (((uint)DAT_3fcd1c8c & 1U << ((byte)param_1 & 0xf)) != 0)) {
    if (param_2 != 0) {
      return false;
    }
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
    iVar2 = fw_sub_403771fc(param_1);
    bVar1 = iVar2 == -1;
    fw_xPortInIsrContext();
  }
  else {
    iVar2 = fw_sub_40377698(param_1);
    if (iVar2 != -1) {
      return true;
    }
    if (param_2 != 0 || ((param_1 ^ 0xffffffff) >> 7 & 1) != 0) {
      return false;
    }
    if (((&DAT_3fcb84e8)[param_1 & 0xf] & 0x80) != 0) {
      return false;
    }
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
    iVar2 = fw_sub_403771fc(param_1);
    uVar3 = 0;
    if ((iVar2 != -1) && (param_1 != *(byte *)(&DAT_3fcd1ccc + iVar2 * 0x210))) {
      uVar3 = *(byte *)(&DAT_3fcd1ccc + iVar2 * 0x210) & 0xf;
    }
    bVar1 = uVar3 == 0;
    fw_xPortInIsrContext();
  }
  fw_vPortExitCritical(&DAT_3fcb8490);
  return !bVar1;
}

/* Native entry 0x40377bcc. 0 conflicting call view(s).
 * SHA-256 45aa6271d3146e5f83e0cbb42db58817ec2c4be11c59646df0898a6c592c4c2a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377bcc FUN_40377bcc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_40377bcc(byte *param_1, uint param_2)
{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;

  if ((((((5 < param_2) && ((param_1[5] & 5) == 0)) && (memw(), DAT_3fcd01f4 == '\0')) &&
       ((memw(), DAT_3fcc9a58 != '\0' && (memw(), DAT_3fcc9a61 == '\0')))) &&
      ((memw(), DAT_3fcd027a == '\0' &&
       ((memw(), DAT_3fcd00e5 == '\0' && (memw(), DAT_3fcd00e3 == '\0')))))) &&
     ((memw(), DAT_3fcc9398 == '\0' &&
      ((DAT_3fccdc52 == '\0' && DAT_3fcca828 == '\0' && (iVar3 = fw_usb_device_is_configured(0), iVar3 != 0)))))) {
    bVar1 = *param_1;
    memw();
    if (((uint)DAT_3fcb854c & 1U << (bVar1 & 0xf)) == 0) {
LAB_40377cd4:
      uVar4 = fw_sub_40377b20(bVar1,0);
      if (uVar4 == 0) {
        iVar3 = fw_report_find_idle_slot(*param_1);
        return (uint)(iVar3 != -1);
      }
      return uVar4;
    }
    memw();
    if (DAT_3fcb854e == '\0') {
      uVar4 = param_2 - 6 & 0xffff;
      memw();
      if ((uVar4 == 0) || (DAT_3fcb854f != '\x01')) goto LAB_40377cd4;
      memw();
      if (DAT_3fcb8550 < uVar4) {
        bVar2 = param_1[DAT_3fcb8550 + 6];
        memw();
        if ((bVar2 == DAT_3fcb8552) || (memw(), bVar2 == DAT_3fcb8554)) goto LAB_40377cd4;
      }
    }
  }
  return 0;
}

/* Native entry 0x40377cf0. 1 conflicting call view(s).
 * SHA-256 cb219e1fb21380c63cb9a8ae4be0b6674bc02768529eeb04b4646653117f5aa3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377cf0 FUN_40377cf0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_40377cf0(undefined4 param_1, undefined4 param_2, uint param_3, uint *param_4)
{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;

  uVar9 = 0;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
  if ((DAT_3fcc9570 == '\0') || (DAT_3fcc9572 < 0x10)) {
LAB_40377d09:
    bVar1 = 0;
  }
  else {
    uVar9 = uVar9 & 0xffffcfff;
    iVar8 = fw_sub_40377444(param_1,param_2);
    if (iVar8 == 0) goto LAB_40377d09;
    memw();
    bVar1 = DAT_3fcc9a61 ^ 1;
  }
  iVar8 = DAT_3fcd0ce4;
  bVar1 = bVar1 & 1;
  if (param_3 == 0) {
LAB_40377d89:
    if (bVar1 != 0) {
      uVar5 = 0;
      if (((DAT_3fcb766c != '\0') && (-1 < DAT_3fcb7668)) && (DAT_3fcb7668 < DAT_3fcd0ce4)) {
        iVar3 = fw_report_slot_context__gh_args0();
        uVar5 = 0;
        if (iVar3 != 0) {
          uVar5 = *(uint *)(iVar3 + 0x20);
        }
      }
      iVar3 = 0;
      while ((iVar3 < iVar8 && (uVar5 == 0))) {
        iVar4 = fw_report_slot_context(iVar3);
        if (iVar4 != 0) {
          uVar5 = *(uint *)(iVar4 + 0x20);
        }
        iVar3 = iVar3 + 1;
      }
      puVar6 = &DAT_3fcd1c90;
      iVar8 = 0;
      while ((iVar8 != 6 && (uVar5 == 0))) {
        if (*(char *)(puVar6 + 0xf) != '\0') {
          uVar5 = puVar6[8];
        }
        iVar8 = iVar8 + 1;
        puVar6 = puVar6 + 0x108;
      }
      goto LAB_40377d2c;
    }
  }
  else {
    if (bVar1 != 0) {
      puVar6 = &DAT_3fcd1c90;
      uVar5 = 0;
      iVar8 = 5;
      while( true ) {
        if (*(byte *)(puVar6 + 0xf) == param_3) {
          uVar5 = puVar6[8];
        }
        puVar6 = puVar6 + 0x108;
        if (iVar8 == 0 || (bool)((byte)(uVar9 >> 4) & 1)) break;
        iVar8 = iVar8 + -1;
      }
      goto LAB_40377d2c;
    }
    if (param_3 == 0) goto LAB_40377d89;
  }
  uVar5 = 0;
LAB_40377d2c:
  iVar3 = DAT_3fcc956c;
  iVar8 = DAT_3fcc9568;
  fw_vPortExitCritical(&DAT_3fcb8490);
  if ((bVar1 == 1) && (uVar5 != 0)) {
    uVar7 = uVar5 * 1000 + iVar8;
    uVar9 = (int)((ulonglong)uVar5 * 1000 >> 0x20) + iVar3;
    if (uVar7 < uVar5 * 1000) {
      uVar9 = uVar9 + 1;
    }
    *param_4 = uVar7;
    param_4[1] = uVar9;
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

/* Native entry 0x40377df0. 0 conflicting call view(s).
 * SHA-256 0fdf1369f7dbb73a25c2cf749fe46b289c148d886abf42ea4112d0dcf2fc78d7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377df0 FUN_40377df0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40377df0(
    int param_1, void *param_2, byte *param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6)
{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined *puVar6;
  undefined4 *__s;
  int iVar7;
  uint uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined *puVar11;
  uint uVar12;
  byte bVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined2 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined2 uVar21;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
  memcpy(param_2,&DAT_3fcc9558,0x20);
  if ((DAT_3fcc9570 == '\0') || (iVar7 = fw_sub_40377444(param_5,param_6), iVar7 == 0)) {
    bVar13 = 0;
  }
  else {
    memw();
    bVar13 = DAT_3fcc9a61 ^ 1;
  }
  *param_3 = bVar13 & 1;
  iVar7 = DAT_3fcd0ce4;
  puVar11 = &DAT_3fcd03d0;
  uVar12 = 0;
  uVar5 = 0;
  do {
    if ((int)uVar12 < 6) {
      if (((int)uVar12 < iVar7) &&
         (puVar6 = (undefined *)fw_report_slot_context(uVar12), puVar6 != (undefined *)0x0)) {
        if (puVar6[0x53] != '\0') {
          puVar6[0x418] = 0;
        }
        goto LAB_40377e4a;
      }
    }
    else if ((puVar11[0x3c] != '\0') && (puVar6 = puVar11, puVar11[0x42] == '\0')) {
LAB_40377e4a:
      __s = (undefined4 *)(uVar5 * 0x28 + param_1);
      uVar14 = *(undefined4 *)(puVar6 + 8);
      uVar19 = *(undefined4 *)(puVar6 + 0xc);
      uVar15 = *(undefined4 *)(puVar6 + 0x10);
      uVar16 = *(undefined4 *)(puVar6 + 0x20);
      uVar20 = *(undefined4 *)(puVar6 + 0x14);
      uVar17 = *(undefined4 *)(puVar6 + 0x2c);
      uVar21 = 0;
      uVar18 = 0;
      if ((int)uVar12 < 6) {
        uVar21 = *(undefined2 *)(puVar6 + 0x398);
        uVar18 = *(undefined2 *)(puVar6 + 0x39a);
      }
      uVar2 = *(undefined2 *)(puVar6 + 0x54);
      uVar3 = *(undefined2 *)(puVar6 + 0x3a);
      uVar1 = puVar6[0x53];
      if ((int)uVar12 < 6) {
        uVar4 = (&DAT_3fcd0cae)[uVar12 & 0xffff];
        uVar10 = (&DAT_3fcd0cba)[uVar12];
        uVar9 = puVar6[0x3a0];
        uVar8 = uVar12;
      }
      else {
        uVar4 = *(undefined2 *)(puVar6 + 0x38);
        uVar10 = puVar6[0x3c];
        uVar9 = 0;
        uVar8 = 0xff;
      }
      memset(__s,0,0x28);
      *__s = uVar14;
      __s[1] = uVar19;
      __s[2] = uVar15;
      __s[4] = uVar16;
      __s[3] = uVar20;
      __s[5] = uVar17;
      *(undefined2 *)(__s + 7) = uVar2;
      *(undefined2 *)(__s + 6) = uVar21;
      *(undefined2 *)((int)__s + 0x1a) = uVar18;
      *(undefined2 *)((int)__s + 0x1e) = uVar3;
      *(undefined2 *)(__s + 8) = uVar4;
      *(undefined1 *)((int)__s + 0x22) = uVar10;
      *(char *)((int)__s + 0x23) = (char)uVar8;
      *(undefined1 *)(__s + 9) = uVar1;
      *(undefined1 *)((int)__s + 0x25) = uVar9;
      uVar5 = uVar5 + 1 & 0xff;
    }
    uVar12 = uVar12 + 1;
    puVar11 = puVar11 + 0x420;
    if ((uVar12 == 0xc) || (uVar5 == 6)) {
      fw_vPortExitCritical(&DAT_3fcb8490);
      return;
    }
  } while( true );
}

/* Native entry 0x40377f68. 0 conflicting call view(s).
 * SHA-256 f68bdbf5ee53e8ff2985c60604d6863712d9eefe0182600001d57db492805c98 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377f68 FUN_40377f68 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40377f68(void)
{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;

  uVar2 = fw_esp_timer_get_time();
  while( true ) {
    memw();
    if ((DAT_3fcd00e2 == '\0') && (memw(), DAT_3fcd00e1 == '\0')) {
      return;
    }
    uVar3 = fw_esp_timer_get_time();
    iVar1 = (int)((ulonglong)uVar3 >> 0x20) - (int)((ulonglong)uVar2 >> 0x20);
    if ((uint)uVar3 < (uint)uVar2) {
      iVar1 = iVar1 + -1;
    }
    if (0 < iVar1) break;
    if ((iVar1 == 0) && (999 < (uint)uVar3 - (uint)uVar2)) {
      return;
    }
  }
  return;
}

/* Native entry 0x40377fb0. 1 conflicting call view(s).
 * SHA-256 6dc1defbf7d32dddbb4373eafb20a463c7053a04b3b5816a0a005401821c9677 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377fb0 FUN_40377fb0 */

/* WARNING: Removing unreachable block (ram,0x403781d6) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40377fb0(undefined4 param_1, byte *param_2, uint param_3, int param_4)
{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined1 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  longlong lVar18;
  undefined8 uVar19;
  int iStack_28;

  if (param_3 < 6) {
    return;
  }
  if ((param_3 < 0x20) || ((param_2[5] & 1) == 0)) {
    uVar11 = 6;
  }
  else {
    uVar11 = 0x20;
  }
  bVar1 = 0;
  if (uVar11 < param_3) {
    bVar1 = param_2[uVar11];
  }
  uVar17 = 0;
  uVar6 = fw_report_resolve_endpoint(*param_2);
  uVar17 = uVar17 & 0xffffcfff;
  lVar18 = fw_esp_timer_get_time();
  iVar14 = (int)((ulonglong)lVar18 >> 0x20);
  uVar7 = (uint)lVar18;
  bVar2 = *param_2;
  uVar8 = bVar2 & 0xf;
  uVar10 = (undefined1)param_1;
  (&DAT_3fcc953a)[uVar8] = uVar10;
  DAT_3fcc9538 = (ushort)(1U << 0x20 - (0x20 - (bVar2 & 0xf))) | DAT_3fcc9538;
  uVar15 = uVar6 & 0xf;
  if ((uVar15 != 0) && (uVar8 != uVar15)) {
    DAT_3fcc9538 = DAT_3fcc9538 | (ushort)(1U << 0x20 - (0x20 - (uVar6 & 0xf)));
    (&DAT_3fcc953a)[uVar15] = uVar10;
  }
  bVar2 = *param_2;
  uVar17 = uVar17 & 0xffffcfff;
  iStack_28 = fw_sub_4037757c(bVar2);
  iVar13 = 1;
  if (iStack_28 == -1) {
    uVar17 = fw_sub_403771fc(bVar2);
    iStack_28 = -1;
    if (uVar17 != 0xffffffff) {
      iStack_28 = -1;
      fw_sub_40377614(uVar17,param_1);
    }
  }
  else {
    iVar16 = 0xe;
    while( true ) {
      memw();
      if ((char)(&DAT_3fcb84b4)[iVar13] == iStack_28) {
        (&DAT_3fcc953a)[iVar13] = uVar10;
      }
      iVar13 = iVar13 + 1;
      if (iVar16 == 0 || (bool)((byte)(uVar17 >> 4) & 1)) break;
      iVar16 = iVar16 + -1;
    }
    uVar17 = 0xffffffff;
  }
  cVar3 = (&DAT_3fcc9518)[uVar8];
  if (cVar3 != -1) {
    (&DAT_3fcc9518)[uVar8] = cVar3 + '\x01';
  }
  uVar15 = *(uint *)(&DAT_3fcc9498 + uVar8 * 8);
  iVar13 = *(int *)(&DAT_3fcc949c + uVar8 * 8);
  *(longlong *)(&DAT_3fcc9498 + uVar8 * 8) = lVar18;
  if (param_4 != 0) {
    cVar3 = (&DAT_3fcc92fa)[uVar8];
    if (cVar3 != -1) {
      (&DAT_3fcc92fa)[uVar8] = cVar3 + '\x01';
    }
  }
  bVar2 = param_2[5];
  if ((bVar2 & 4) != 0) {
    return;
  }
  if (iStack_28 == -1) {
    if (uVar17 == 0xffffffff) goto LAB_403780d8;
    puVar9 = &DAT_3fcd1c90 + (uVar17 & 0xffff) * 0x108;
  }
  else {
    puVar9 = (undefined4 *)fw_report_slot_context(iStack_28);
    if (puVar9 == (undefined4 *)0x0) goto LAB_403780d8;
  }
  if (((((bVar2 & 8) != 0) && (uVar11 < param_3)) && (memw(), DAT_3fcc9a61 == '\0')) &&
     ((DAT_3fcc9570 != '\0' && (iVar16 = fw_sub_40377444(uVar7,iVar14), iVar16 != 0)))) {
    cVar3 = *(char *)((int)puVar9 + 0x42);
    if (cVar3 == '\0') {
      memw();
      if (*(char *)(puVar9 + 0x13) != '\0') goto LAB_403780d8;
      memw();
      cVar4 = *(char *)((int)puVar9 + 0x269);
    }
    else {
      if (*(char *)(puVar9 + 0xbf) != '\0') goto LAB_403780d8;
      cVar4 = *(char *)(puVar9 + 0xbe);
    }
    if (cVar4 == '\0') {
      uVar17 = puVar9[8];
      iVar16 = 0;
      uVar11 = 0;
      if (uVar17 != 0) {
        uVar19 = __divdi3(DAT_3fcc9568,DAT_3fcc956c,1000,0);
        iVar16 = (int)((ulonglong)uVar19 >> 0x20);
        uVar11 = (int)uVar19 + uVar17;
        if (uVar11 < uVar17) {
          iVar16 = iVar16 + 1;
        }
        while ((uVar11 != 0 || iVar16 != 0 && (CONCAT44(iVar16,uVar11) <= lVar18))) {
          iVar16 = (uint)(uVar11 + 1000 < uVar11) + iVar16;
          uVar11 = uVar11 + 1000;
        }
      }
      if (cVar3 == '\0') {
        sVar5 = *(short *)((int)puVar9 + 0x2b2);
      }
      else {
        sVar5 = *(short *)(puVar9 + 0xe6);
      }
      if (sVar5 == 1) {
        iVar12 = puVar9[3];
        uVar17 = puVar9[2];
        if ((iVar12 < iVar13) || ((iVar13 == iVar12 && (uVar17 < uVar15)))) {
          iVar12 = iVar13;
          uVar17 = uVar15;
        }
        iVar12 = iVar14 - iVar12;
        if (uVar7 < uVar17) {
          iVar12 = iVar12 + -1;
        }
        if ((0 < iVar12) || ((iVar12 == 0 && (9999 < uVar7 - uVar17)))) {
          if (uVar11 == 0 && iVar16 == 0) {
            uVar11 = uVar7 + 500;
            if (uVar11 < 500) {
              iVar14 = iVar14 + 1;
            }
            iVar16 = iVar14;
            if (uVar11 == 0 && iVar14 == 0) goto LAB_403780d8;
          }
          else {
            iVar14 = iVar16 - iVar14;
            if (uVar11 < uVar7) {
              iVar14 = iVar14 + -1;
            }
            if ((0 < iVar14) || ((iVar14 == 0 && (199 < uVar11 - uVar7)))) goto LAB_403780d8;
          }
          puVar9[6] = uVar11;
          puVar9[7] = iVar16;
        }
      }
    }
  }
LAB_403780d8:
  iVar14 = 0;
  while( true ) {
    if (iVar14 == 6) {
      return;
    }
    if (DAT_3fcd0ce4 <= iVar14) break;
    if ((byte)(&DAT_3fcd0cba)[iVar14] == uVar6) {
      iVar14 = fw_report_slot_context__gh_args0();
      if (iVar14 != 0) {
        memw();
        *(longlong *)(((*(uint *)(iVar14 + 0x300) & 3) + 0x56) * 8 + iVar14 + 0x58) = lVar18;
        memw();
        *(byte *)(iVar14 + (*(uint *)(iVar14 + 0x300) & 3) + 0x328) = bVar1;
        memw();
        iVar13 = *(int *)(iVar14 + 0x300);
        *(longlong *)(iVar14 + 0x330) = lVar18;
        memw();
        *(int *)(iVar14 + 0x300) = iVar13 + 1;
      }
      return;
    }
    iVar14 = iVar14 + 1;
  }
  return;
}

/* Native entry 0x4037828c. 1 conflicting call view(s).
 * SHA-256 bd63b72b10deeda2c7e341bca96ce242138deb6ca26733a80f1fec2f0ada7f1c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037828c FUN_4037828c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037828c(char param_1, undefined1 param_2, byte *param_3, ushort param_4)
{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  undefined8 uVar6;

  uVar5 = 8;
  if (param_1 == '\x10') {
    uVar5 = 6;
  }
  if (uVar5 <= param_4) {
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
    if (param_1 == '\x10') {
      fw_sub_40377fb0(param_2,param_3,param_4,1);
    }
    else {
      uVar3 = (uint)*param_3;
      iVar2 = fw_sub_403771fc(uVar3);
      uVar4 = uVar3 & 0xf;
      (&DAT_3fcc953a)[uVar4] = param_3[5];
      DAT_3fcc9538 = (ushort)(1U << 0x20 - (0x20 - (uVar3 & 0xf))) | DAT_3fcc9538;
      if (iVar2 != -1) {
        fw_sub_40377614__gh_args0();
      }
      cVar1 = (&DAT_3fcc9518)[uVar4];
      if (cVar1 != -1) {
        (&DAT_3fcc9518)[uVar4] = cVar1 + '\x01';
      }
      uVar6 = fw_esp_timer_get_time();
      *(undefined8 *)(&DAT_3fcc9498 + uVar4 * 8) = uVar6;
    }
    fw_vPortExitCritical(&DAT_3fcb8490);
  }
  return;
}

/* Native entry 0x40378318. 0 conflicting call view(s).
 * SHA-256 0bdc912f5104db238676f75557f341fbb61c0d789432c3898c1c75ed12425db6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40378318 FUN_40378318 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_40378318(void)
{
  undefined4 uVar1;

  memw();
  if ((DAT_3fcc8892 == '\0') && (memw(), DAT_3fcc8880 == '\0')) {
    return 0;
  }
  uVar1 = fw_sub_4203ba4c();
  return uVar1;
}

/* Native entry 0x4037835c. 0 conflicting call view(s).
 * SHA-256 5534e63afc798c9b100bc327182085ac3359297be79a34e10da22653d770b581 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037835c FUN_4037835c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037835c(void)
{
  if (DAT_3fcc9a54 != 0) {
    fw_xQueueGenericSend(DAT_3fcc9a54,0,0,0);
  }
  return;
}

/* Native entry 0x40378388. 0 conflicting call view(s).
 * SHA-256 f6969a1cc4abf4acd6da6655669e14e05b2bd3483fb1a99f8066540e0f0d40d7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40378388 FUN_40378388 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40378388(void)
{
  if (DAT_3fcc9a54 != 0) {
    fw_xQueueSemaphoreTake(DAT_3fcc9a54,0xffffffff);
  }
  return;
}

/* Native entry 0x4037839c. 0 conflicting call view(s).
 * SHA-256 6b81a791dc37f17b231991f6a926d2cf93e491c397eb88b510e4af45837bbf5b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037839c FUN_4037839c */

/* WARNING: Removing unreachable block (ram,0x4037846d) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037839c(uint param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x78. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_78[4];
      uint uStack_74;
      byte pad_1_iStack_24[76];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  longlong lVar9;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  if (DAT_3fcd028c != 0) {
    uVar6 = 0;
    iVar3 = 0;
    uVar7 = 0;
    while( true ) {
      uVar1 = DAT_3fcd0290;
      memw();
      uVar5 = DAT_3fcd0290 + 1;
      if (param_1 < uVar5) break;
      if (uVar7 != uVar5) {
        uVar8 = fw_esp_timer_get_time();
        iVar3 = (int)((ulonglong)uVar8 >> 0x20);
        uVar6 = (int)uVar8 + 50000;
        if (uVar6 < 50000) {
          iVar3 = iVar3 + 1;
        }
      }
      iVar4 = fw_sub_403a414c();
      if (iVar4 == 0) break;
      if ((param_2 == 0) &&
         ((((DAT_3fcd0ad8 != 0 && (iVar4 = fw_xQueuePeek(DAT_3fcd0ad8,frame.auStack_78,0), iVar4 == 1)) &&
           (frame.uStack_74 < uVar5)) || (memw(), DAT_3fcb84a4 < uVar5)))) {
        bVar2 = 1;
      }
      else {
        bVar2 = fw_link_low_priority_queue_empty();
        bVar2 = bVar2 ^ 1;
      }
      memw();
      if ((uVar1 == DAT_3fcd0290) &&
         ((bVar2 == 0 || (lVar9 = fw_esp_timer_get_time(), CONCAT44(iVar3,uVar6) <= lVar9)))) {
        fw_link_send_wait100(0x35,0,0,0);
        memw();
        DAT_3fcd0290 = uVar5;
      }
      fw_xQueueGenericSend(DAT_3fcd028c,0,0,0);
      memw();
      if (DAT_3fcd0290 < uVar5) {
        fw_vTaskDelay(1);
      }
      uVar7 = uVar5;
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

/* Native entry 0x403784a8. 0 conflicting call view(s).
 * SHA-256 f1f3638178e8de1e73a31b80a7822c341a5cc4264358a690d71b84d74223dcab */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403784a8 FUN_403784a8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_403784a8(int *param_1, void *param_2, uint param_3, int param_4, undefined1 *param_5)
{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *param_1;
  if ((iVar4 == 0) || (uVar1 = *(ushort *)(param_1 + 1), uVar1 < param_3)) {
    uVar3 = 0;
  }
  else {
    if (*(short *)((int)param_1 + 6) == *(short *)((int)param_1 + 10)) {
      if (param_4 == 0) {
        return 0;
      }
      *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 6) + -1;
      if (param_5 != (undefined1 *)0x0) {
        *param_5 = 1;
      }
    }
    uVar2 = *(ushort *)(param_1 + 2);
    memcpy((void *)(iVar4 + (uint)uVar2 * (uint)uVar1),param_2,param_3);
    uVar3 = 1;
    *(short *)(param_1 + 2) = (short)((uVar2 + 1) % (uint)*(ushort *)((int)param_1 + 6));
    *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) + 1;
  }
  return uVar3;
}

/* Native entry 0x40378500. 0 conflicting call view(s).
 * SHA-256 93d4ede4d2f88ca2bbfe29e53ebd16b826e541ef071091f6af96db27dcd352f5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40378500 FUN_40378500 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_40378500(
    int param_1, uint param_2, void *param_3, uint param_4, undefined1 param_5,
    undefined1 param_6, undefined1 param_7, undefined4 param_8, undefined1 param_9,
    undefined4 param_10, int param_11)
{
  undefined4 uVar1;
  size_t __n;
  uint uVar2;
  int iVar3;
  void *__dest;

  uVar2 = (uint)*(byte *)(param_1 + 0x2a0);
  if ((uVar2 < param_2) || (7 < uVar2)) {
    uVar1 = 0;
  }
  else {
    __n = (param_4 < 0x40) * param_4 + (uint)(param_4 >= 0x40) * 0x40;
    __dest = (void *)(uVar2 * 0x54 + param_1);
    for (; param_2 < uVar2; uVar2 = uVar2 - 1 & 0xff) {
      memcpy(__dest,(void *)((int)__dest + -0x54),0x54);
      __dest = (void *)((int)__dest + -0x54);
    }
    memcpy((void *)(param_2 * 0x54 + param_1),param_3,__n);
    iVar3 = param_2 * 0x54 + param_1;
    *(undefined1 *)(iVar3 + 0x43) = 0;
    *(undefined1 *)(iVar3 + 0x44) = param_7;
    *(undefined4 *)(iVar3 + 0x48) = param_8;
    *(char *)(iVar3 + 0x40) = (char)__n;
    *(undefined1 *)(iVar3 + 0x41) = param_5;
    *(undefined1 *)(iVar3 + 0x42) = param_6;
    *(undefined1 *)(iVar3 + 0x4c) = param_9;
    *(undefined4 *)(iVar3 + 0x50) = param_10;
    if (param_11 < 0) {
      param_11 = 0xffff;
    }
    *(short *)(param_2 * 0x54 + param_1 + 0x4e) = (short)param_11;
    uVar1 = 1;
    *(char *)(param_1 + 0x2a0) = *(char *)(param_1 + 0x2a0) + '\x01';
  }
  return uVar1;
}

/* Native entry 0x403785c0. 0 conflicting call view(s).
 * SHA-256 2c0b13fffac0b97803d48a38e22d0819d0e11834f560744a8009410e082eee66 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403785c0 FUN_403785c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_403785c0(byte *param_1, void *param_2, uint param_3)
{
  uint uVar1;
  uint uVar2;

  uVar1 = *(uint *)(param_1 + 0x74);
  if (uVar1 < 0xac) {
    uVar2 = 0xac - uVar1;
    memcpy((&PTR_DAT_3fcb7598)[*param_1] + uVar1 + 0x380,param_2,
           (uVar2 < param_3) * uVar2 + (uVar2 >= param_3) * param_3);
  }
  *(uint *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + param_3;
  return;
}

/* Native entry 0x40378698. 0 conflicting call view(s).
 * SHA-256 901cc573f0fe640f152a22b8abd3e61dc7c3b8a1a2c1600c88ea9433c5c39cce */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40378698 FUN_40378698 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_set_40378698(void)
{
  memset(&DAT_3fcc939c,0,0x10);
  memw();
  DAT_3fcc9398 = 0;
  return;
}

/* Native entry 0x403786b8. 0 conflicting call view(s).
 * SHA-256 e341b5e2a764b7d8987dc2352f040f38474ee778932ebe69212e1839f886b183 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403786b8 FUN_403786b8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_403786b8(void)
{
  memset(&DAT_3fcb7a60,0,0x10);
  memset(&DAT_3fcb7a70,0,0x20);
  return;
}

/* Native entry 0x403786d8. 0 conflicting call view(s).
 * SHA-256 223e81159d7ff29069a082f2472f1ade32850ba0f177cad9d9dad60ed2a090a2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403786d8 FUN_403786d8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_403786d8(void)
{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;

  fw_usb_device_is_configured(0);
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb849c,0xffffffff);
  for (uVar4 = 0; memw(), uVar4 < DAT_3fcd0238; uVar4 = uVar4 + 1 & 0xff) {
    memw();
    iVar1 = (uVar4 + DAT_3fcd0239 & 7) * 8;
    cVar2 = (&DAT_3fcd023b)[iVar1];
    if ((((cVar2 != '\t') && (cVar2 != '\x01')) && (((&DAT_3fcd023a)[iVar1] & 0x1f) == 1)) &&
       (cVar2 == '\v')) {
      for (uVar3 = DAT_3fcd0230; uVar3 != 0; uVar3 = uVar3 & uVar3 - 1) {
      }
    }
  }
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb849c);
  return;
}

/* Native entry 0x403787ac. 0 conflicting call view(s).
 * SHA-256 791ad344db59230fd9020fb3c0eb34bd39eceaafc80bb2e551e36b6472e3780c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403787ac FUN_403787ac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_invoke_403787ac(uint param_1)
{
  fw_dwc2_cancel_in(0,param_1 | 0x80);
  return;
}

/* Native entry 0x403787bc. 1 conflicting call view(s).
 * SHA-256 0d5f94db25e69136b69d86cf45b010907cded5041333986def00201cd3f3e380 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403787bc FUN_403787bc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_403787bc(uint param_1)
{
  uint uVar1;
  uint *puVar2;
  uint uVar3;

  memw();
  memw();
  param_1 = DAT_3fcd0234 & param_1 ^ param_1;
  DAT_3fcd0234 = DAT_3fcd0234 | param_1;
  memw();
  do {
    if (param_1 == 0) {
      return;
    }
    uVar3 = -(LZCOUNT(-param_1 & param_1) + -0x1f);
    uVar1 = uVar3 & 0xf;
    if ((uVar3 & 0x10) == 0) {
      puVar2 = (uint *)((uVar1 + 0x3004058) * 0x20);
      memw();
      uVar1 = *puVar2;
      memw();
      *puVar2 = uVar1 & 0x27dfffff | 0x18000000;
      if ((uVar1 & 0x200000) != 0) goto LAB_4037881d;
    }
    else {
      fw_sub_403a1970(uVar1 | 0x80);
      fw_invoke_403787ac(uVar1);
      memw();
      if ((*(uint *)((uVar1 + 0x3004048) * 0x20) & 0x200000) != 0) {
        fw_usb_device_clear_stall(0,uVar1 | 0x80);
LAB_4037881d:
        fw___atomic_fetch_or_4__gh_args3(&DAT_3fcd020c,1U << 0x20 - (0x20 - (uVar3 & 0x1f)),0);
      }
    }
    param_1 = param_1 & param_1 - 1;
  } while( true );
}

/* Native entry 0x40378860. 0 conflicting call view(s).
 * SHA-256 4b4ee2ab02fa8ad94178b6cbc8bdb04bb5cf29669a5b29481ef053e4508c7c2d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40378860 FUN_40378860 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40378860(int param_1, int param_2)
{
  int iVar1;

  memw();
  if ((DAT_3fccbafc == 0) || (iVar1 = fw_leaf_4039a500_any_group_1(&DAT_3fcb7670), iVar1 == 0)) {
    memw();
    DAT_3fcb7a58 = 0;
    memw();
    DAT_3fcb7a5c = 0;
  }
  else {
    memw();
    memw();
    if (DAT_3fcb7a58 == 0 && DAT_3fcb7a5c == 0) {
      memw();
      memw();
      DAT_3fcb7a58 = param_1;
      DAT_3fcb7a5c = param_2;
    }
  }
  return;
}

/* Native entry 0x403788b0. 0 conflicting call view(s).
 * SHA-256 2d083e23cc2930161dd92ada81cd1d1582e696aa0284fae367ccf5b6b2333660 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403788b0 FUN_403788b0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_403788b0(void)
{
  uint uVar1;

  memw();
  if ((DAT_3fccf500 & 1) == 0) {
    uVar1 = fw_leaf_4039a500_any_group_1(&DAT_3fcb7670);
    if (uVar1 == 0) {
      uVar1 = fw_leaf_4039a520_any_group_5(&DAT_3fcb7670);
    }
  }
  else {
    memw();
    uVar1 = DAT_3fccf500 >> 3 & 1;
  }
  return uVar1;
}

/* Native entry 0x403788e4. 0 conflicting call view(s).
 * SHA-256 7d65aa9afbaa2e8a794a9deed228763b6bdc4f7d6ece654722650b1e34699806 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403788e4 FUN_403788e4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_403788e4(void)
{
  int iVar1;
  uint uVar2;

  iVar1 = fw_leaf_4039a520_any_group_5(&DAT_3fcb7670);
  uVar2 = 1;
  if (iVar1 == 0) {
    uVar2 = 0;
    memw();
    if (DAT_3fccbafc == 0) {
      uVar2 = fw_leaf_4039a500_any_group_1(&DAT_3fcb7670);
    }
  }
  return uVar2 & 1;
}

/* Native entry 0x4037890c. 0 conflicting call view(s).
 * SHA-256 edbbb87facb8df4bc5ab79b974670ac88475b43f82ae9fb4d9a95cfd1518075a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037890c FUN_4037890c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_4037890c(undefined4 param_1, undefined4 param_2)
{
  uint uVar1;

  fw_sub_40378860(param_1,param_2);
  uVar1 = fw_sub_403788e4();
  if ((uVar1 != 0) || (memw(), DAT_3fccbafc == 0)) {
    memw();
    memw();
    DAT_3fcb7a50 = param_1;
    DAT_3fcb7a54 = param_2;
    if (uVar1 != 0) {
      return uVar1;
    }
  }
  return (uint)DAT_3fcb79e0;
}

/* Native entry 0x403789d8. 0 conflicting call view(s).
 * SHA-256 2e67350a8a6499d4bad1aa9702a9b11393630849aed7df39acdd5d1d896852b2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403789d8 FUN_403789d8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_403789d8(uint param_1, void *param_2)
{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  size_t __n;
  byte bVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined8 uVar10;

  if ((param_1 < 6) && (uVar6 = (uint)(char)(&DAT_3fcb84f8)[param_1], uVar6 < 6)) {
    memw();
    if (((&DAT_3fcd1cde)[uVar6 * 0x420] == '\0') && (memw(), (&DAT_3fcd1ce0)[uVar6 * 0x420] == '\0')
       ) {
      if ((&DAT_3fcd1ca8)[uVar6 * 0x108] != 0 || (&DAT_3fcd1cac)[uVar6 * 0x108] != 0) {
        uVar10 = fw_esp_timer_get_time();
        iVar4 = (int)((ulonglong)uVar10 >> 0x20);
        if (iVar4 < (int)(&DAT_3fcd1cac)[uVar6 * 0x108]) {
          return 0;
        }
        if (((&DAT_3fcd1cac)[uVar6 * 0x108] == iVar4) &&
           ((uint)uVar10 < (uint)(&DAT_3fcd1ca8)[uVar6 * 0x108])) {
          return 0;
        }
        (&DAT_3fcd1ca8)[uVar6 * 0x108] = 0;
        (&DAT_3fcd1cac)[uVar6 * 0x108] = 0;
      }
      bVar1 = *(byte *)((int)param_2 + 0x40);
      uVar9 = (uint)bVar1;
      __n = (uVar9 < 0x40) * uVar9 + (uint)(uVar9 >= 0x40) * 0x40;
      memcpy(&DAT_3fcbd0f4 + uVar6 * 0x40,param_2,__n);
      uVar2 = *(undefined1 *)((int)param_2 + 0x42);
      iVar4 = uVar6 * 0x420;
      memw();
      (&DAT_3fcd1cd6)[iVar4] = uVar2;
      (&DAT_3fcd1cd5)[iVar4] = *(undefined1 *)((int)param_2 + 0x41);
      (&DAT_3fcd1cd9)[iVar4] = *(undefined1 *)((int)param_2 + 0x44);
      *(undefined4 *)(&DAT_3fcd1cc4 + iVar4) = *(undefined4 *)((int)param_2 + 0x48);
      uVar8 = *(undefined4 *)((int)param_2 + 0x50);
      (&DAT_3fcd1cd4)[iVar4] = (char)__n;
      bVar3 = *(byte *)((int)param_2 + 0x4c);
      *(undefined4 *)(&DAT_3fcd1cc0 + iVar4) = uVar8;
      bVar7 = 1;
      if (uVar9 == 0) {
        bVar7 = bVar1;
      }
      (&DAT_3fcd1cd7)[iVar4] = bVar7 & bVar3;
      (&DAT_3fcd1cd8)[iVar4] = *(undefined1 *)((int)param_2 + 0x4c);
      uVar10 = fw_esp_timer_get_time();
      memw();
      (&DAT_3fcd1c90)[uVar6 * 0x108] = (int)uVar10;
      memw();
      (&DAT_3fcd1c94)[uVar6 * 0x108] = (int)((ulonglong)uVar10 >> 0x20);
      uVar2 = *(undefined1 *)(&DAT_3fcd1ccc + uVar6 * 0x210);
      (&DAT_3fcd1ce1)[iVar4] = 0;
      iVar5 = fw_usb_device_write(0,uVar2,&DAT_3fcbd0f4 + uVar6 * 0x40,__n);
      if (-1 < iVar5) {
        return 1;
      }
      *(undefined4 *)(&DAT_3fcd1cc0 + iVar4) = 0;
    }
  }
  return 0;
}

/* Native entry 0x40378ad8. 2 conflicting call view(s).
 * SHA-256 183cbb8ac1b9d3daad46a8e6147378ae909f276618e5467adbad71532b13b8f7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40378ad8 FUN_40378ad8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 fw_sub_40378ad8(byte *param_1)
{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  undefined *puVar10;
  uint uVar11;
  uint uVar12;

  if ((param_1[0x5e] == 0) && (memw(), param_1[5] == 1)) {
    bVar2 = param_1[0x5d];
    uVar6 = (uint)*param_1;
    if (bVar2 == 0) {
      if (param_1[0x66] != 0) {
        bVar4 = true;
        if ((param_1[0x14] != 0) && (*(short *)(param_1 + 0x12) != 0)) {
          bVar4 = false;
        }
        if (param_1[0x67] == 1) {
          fw_usb_device_set_stall(0,uVar6 | 0x80);
          fw_usb_device_set_stall(0,uVar6);
          memw();
          param_1[5] = 0;
          param_1[0x79] = 1;
          return 1;
        }
        if (param_1[0x67] != 0) {
          memw();
          param_1[5] = 0;
          fw_sub_40377864(param_1);
          if (uVar6 == 0) {
            fw_ep0_forget_stall();
          }
          param_1[0x79] = 2;
          return 2;
        }
        if (bVar4) {
          bVar2 = param_1[0x68];
          memw();
          param_1[5] = 2;
          puVar10 = (undefined *)0x0;
          if (bVar2 != 0) {
            puVar10 = (&PTR_DAT_3fcb7598)[uVar6] + 0x340;
          }
          fw_usb_device_write__gh_args3(0,uVar6 | 0x80,puVar10);
        }
        else if (param_1[0x60] != 0) {
          memw();
          param_1[5] = 2;
          if (param_1[0x6f] == 0) {
            fw_usb_device_read(0,uVar6,(&PTR_DAT_3fcb7598)[uVar6] + 0x340,0);
          }
          param_1[0x6f] = 1;
        }
      }
    }
    else {
      bVar3 = param_1[0x5c];
      uVar9 = (uint)bVar3;
      pbVar8 = param_1 + uVar9;
      uVar11 = (uint)pbVar8[0x42];
      uVar12 = (uint)*(ushort *)(param_1 + 2);
      uVar7 = 1;
      while ((((uVar7 < bVar2 && (uVar6 != 0)) && ((int)pbVar8 - (int)(param_1 + -1) < 0xd)) &&
             ((pbVar8[0x42] == uVar12 && (pbVar8[0x4f] == 0))))) {
        pbVar1 = pbVar8 + 0x43;
        pbVar8 = pbVar8 + 1;
        if (*pbVar1 == 0) break;
        uVar11 = uVar11 + *pbVar1;
        uVar7 = uVar7 + 1 & 0xff;
      }
      if ((uVar12 < 0x41) && (uVar12 * uVar9 + uVar11 < 0x341)) {
        uVar9 = uVar7 + uVar9;
        param_1[0x5c] = (char)uVar9 + (char)(uVar9 / 0xd) * -0xd;
        param_1[0x5d] = bVar2 - (byte)uVar7;
        param_1[0x62] = (byte)uVar7;
        param_1[0x61] = bVar3;
        bVar2 = param_1[uVar9 + 0x4e];
        param_1[0x5e] = 1;
        param_1[0x5f] = bVar2;
        puVar10 = (undefined *)0x0;
        if (uVar11 != 0) {
          puVar10 = (&PTR_DAT_3fcb7598)[uVar6] +
                    (int)(short)(ushort)bVar3 * (int)(short)*(ushort *)(param_1 + 2);
        }
        iVar5 = fw_usb_device_write__gh_args3(0,uVar6 | 0x80,puVar10);
        if (iVar5 < 0) {
          param_1[0x5e] = 0;
        }
      }
    }
  }
  return 0xff;
}

/* Native entry 0x40378c64. 1 conflicting call view(s).
 * SHA-256 6463d00f0d6465ebff85da4c23d56da594e9c568d32b665520e79023109c3f1d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40378c64 FUN_40378c64 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40378c64(uint param_1)
{
  int *piVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0;
  fw_dwc2_cancel_in__gh_args1(0);
  piVar1 = (int *)((param_1 + 0x3004048) * 0x20);
  for (iVar2 = 1999; (memw(), *piVar1 < 0 && (iVar2 != 0 && !(bool)((byte)(uVar3 >> 4) & 1)));
      iVar2 = iVar2 + -1) {
  }
  fw_dwc2_in_fifo_cancel(0,param_1 | 0x80);
  memw();
  piVar1[2] = 3;
  return;
}

/* Native entry 0x40378ca0. 0 conflicting call view(s).
 * SHA-256 d1d94a743cd20c632a636e43c5a4d72e936edb112d977a2e9178e24ac1c4a3f3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40378ca0 FUN_40378ca0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_40378ca0(byte *param_1, undefined1 *param_2, int param_3)
{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;

  memw();
  uVar4 = 0;
  if (param_1[5] != 0) {
    bVar1 = *param_1;
    memw();
    bVar2 = param_1[6];
    memset(param_2,0,0x46);
    *param_2 = 4;
    param_2[1] = bVar1;
    param_2[2] = bVar2;
    if (((param_3 != 0) && (memw(), DAT_3fcc9a58 != '\0')) && (memw(), DAT_3fcd01f4 == '\0')) {
      if (bVar1 == 0) {
        memw();
        uVar3 = USB_DIEPCTL0_REG;
        if ((int)uVar3 < 0) {
          fw_dwc2_abort_ep0_in(0);
        }
      }
      else {
        fw_sub_40378c64(bVar1);
      }
      fw_sub_40377864(param_1);
    }
    memw();
    param_1[5] = 0;
    memw();
    bVar1 = param_1[6];
    bVar2 = *param_1;
    memw();
    param_1[6] = bVar1 + 1;
    param_1[0x5d] = 0;
    memw();
    param_1[0x5e] = 0;
    DAT_3fcc8c53 = (byte)(1U << 0x20 - (0x20 - (bVar2 & 0x1f))) | DAT_3fcc8c53;
    memw();
    uVar4 = 1;
  }
  return uVar4;
}

/* Native entry 0x40378d58. 0 conflicting call view(s).
 * SHA-256 8675ccdecaea3df098785d6759fc1a99685bd1ae1a16adf7d9c2946a150cc8a5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40378d58 FUN_40378d58 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40378d58(byte *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = (uint)*(ushort *)(param_1 + 2);
  uVar3 = (uVar2 < 0x40) * uVar2 + (uint)(uVar2 >= 0x40) * 0x40;
  uVar2 = (uint)*(ushort *)(param_1 + 0x12) - (uint)*(ushort *)(param_1 + 0x6a) & 0xffff;
  iVar1 = fw_dwc2_try_arm_setup_out(0,(uint)*param_1,(&PTR_DAT_3fcb7598)[*param_1] + 0x340,
                       (uVar2 < uVar3) * uVar2 + (uVar2 >= uVar3) * uVar3);
  param_1[0x6f] = iVar1 == 0;
  return;
}

/* Native entry 0x40378d98. 0 conflicting call view(s).
 * SHA-256 22f00fc5a0862cc87112eb6b60af230d7f4ce0b65599239091006db9ceeb3d58 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40378d98 FUN_40378d98 */

/* WARNING: Removing unreachable block (ram,0x40378df1) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40378d98(uint param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      uint local_48;
      int iStack_44;
      uint local_40;
      int iStack_3c;
      undefined1 auStack_38[20];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  longlong lVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (DAT_3fcc93ac != 0) {
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
    lVar2 = fw_esp_timer_get_time();
    bVar1 = true;
    if ((DAT_3fcc9394 <= param_2) && ((DAT_3fcc9394 != param_2 || (DAT_3fcc9390 <= param_1)))) {
      bVar1 = false;
    }
    if ((DAT_3fcc9390 == 0 && DAT_3fcc9394 == 0 || bVar1) ||
       (CONCAT44(DAT_3fcc9394,DAT_3fcc9390) <= lVar2)) {
      frame.local_48 = 0;
      frame.iStack_44 = 0;
      DAT_3fcc9390 = param_1;
      DAT_3fcc9394 = param_2;
      fw_gptimer_get_raw_count(DAT_3fcc93ac,&frame.local_48);
      memset(frame.auStack_38,0,0x10);
      param_1 = param_1 - 5;
      frame.iStack_3c = param_2 + -1;
      if (param_1 < 0xfffffffb) {
        frame.iStack_3c = param_2;
      }
      frame.iStack_3c = frame.iStack_3c - (int)((ulonglong)lVar2 >> 0x20);
      if (param_1 < (uint)lVar2) {
        frame.iStack_3c = frame.iStack_3c + -1;
      }
      param_1 = param_1 - (uint)lVar2;
      if ((frame.iStack_3c < 0) || ((frame.iStack_3c == 0 && (param_1 < 2)))) {
        param_1 = 2;
        frame.iStack_3c = 0;
      }
      frame.local_40 = param_1 + frame.local_48;
      frame.iStack_3c = frame.iStack_3c + frame.iStack_44;
      if (frame.local_40 < frame.local_48) {
        frame.iStack_3c = frame.iStack_3c + 1;
      }
      fw_gptimer_set_alarm_action(DAT_3fcc93ac,&frame.local_40);
    }
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fcb8490);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40378e7c. 0 conflicting call view(s).
 * SHA-256 61fd9426f88f28fa3090de0bfc0c3207c8149570e49903529da49574115210ce */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40378e7c FUN_40378e7c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_40378e7c(
    uint param_1, void *param_2, char *param_3, uint param_4, char param_5,
    char param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_64[4];
      undefined4 *local_64[4];
      uint local_54[12];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  int iVar12;
  uint *puVar13;
  byte bVar14;
  uint *puVar15;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  param_4 = param_4 & 0xffff;
  if ((param_1 < 6) && (param_4 < 0x41)) {
    bVar2 = false;
    if (((&DAT_3fccf808)[param_1 * 0x130] != '\0') &&
       ((ushort)(&DAT_3fccf80a)[param_1 * 0x98] == param_4)) {
      bVar2 = true;
      if ((((&DAT_3fccf80c)[param_1 * 0x130] != '\0') && (bVar2 = false, param_4 != 0)) &&
         (*param_3 == (&DAT_3fccf80c)[param_1 * 0x130])) {
        bVar2 = true;
      }
    }
    iVar6 = param_1 * 0x130;
    if ((bool)((param_5 == '\0' && param_6 == '\0') & (bVar2 ^ 1U))) {
      if ((((&DAT_3fccf8e2)[iVar6] != '\0') && ((ushort)(&DAT_3fccf8e4)[param_1 * 0x98] == param_4))
         && ((((&DAT_3fccf8e3)[iVar6] == '\0' ||
              ((param_4 != 0 && (*param_3 == (&DAT_3fccf8e3)[iVar6])))) &&
             (iVar6 = memcmp(param_2,param_3,param_4), iVar6 == 0)))) {
LAB_40378f44:
        memw();
        DAT_3fccf804 = DAT_3fccf804 + 1;
        memw();
LAB_40379003:
        uVar3 = 1;
        goto LAB_40378eaa;
      }
    }
    else if ((param_5 != '\0' || param_6 != '\0') ||
            (iVar7 = fw_sub_40399a08(&DAT_3fccf808 + iVar6,param_2,param_3,param_4), iVar7 != 0)) {
      if (bVar2) {
        puVar11 = (undefined1 *)0x0;
        cVar4 = '\0';
        if ((DAT_3fcb766c != '\0') && (param_1 == DAT_3fcb7668)) {
          puVar11 = &DAT_3fcb7738;
          cVar4 = DAT_3fcb766c;
        }
        fw_sub_403996e4(&DAT_3fccf808 + iVar6,puVar11,param_2,param_3,param_4,frame.local_54);
        if (cVar4 != '\0') {
          frame.local_64[0] = &DAT_3fccf8a0 + param_1 * 0x4c;
          frame.local_64[1] = &DAT_3fccf8ac + param_1 * 0x4c;
          frame.local_64[2] = &DAT_3fccf8b8 + param_1 * 0x4c;
          frame.local_64[3] = &DAT_3fccf8c4 + param_1 * 0x4c;
          bVar1 = (&DAT_3fccf80d)[param_1 * 0x130];
          puVar13 = frame.local_54;
          puVar11 = &DAT_3fccf808 + iVar6;
          for (bVar14 = 0; (bVar14 < bVar1 && (bVar14 != 0xc)); bVar14 = bVar14 + 1) {
            if (*puVar13 != 0) {
              puVar15 = (uint *)&DAT_3fcc939c;
              iVar6 = 0;
              iVar7 = 4;
              do {
                if ((*(char *)((int)*(short **)((int)frame.local_64 + iVar6) + 3) != '\0') &&
                   (**(short **)((int)frame.local_64 + iVar6) == *(short *)(puVar11 + 8))) {
                  uVar10 = *(uint *)(puVar11 + 0xc);
                  uVar8 = *(uint *)(puVar11 + 0x10);
                  iVar9 = (int)uVar10 >> 0x1f;
                  iVar12 = (int)uVar8 >> 0x1f;
                  if ((iVar12 <= iVar9) && ((iVar12 != iVar9 || (uVar8 <= uVar10)))) {
                    if (((byte)puVar11[10] - 1 & 0xff) < 0x1f) {
                      uVar8 = (1U << 0x20 - (0x20 - ((byte)puVar11[10] - 1 & 0x1f))) - 1;
                    }
                    else {
                      uVar8 = 0x7fffffff;
                    }
                    iVar12 = 0;
                    uVar10 = uVar8 ^ 0xffffffff;
                    iVar9 = -1;
                  }
                  iVar12 = iVar12 - iVar9;
                  if (uVar8 < uVar10) {
                    iVar12 = iVar12 + -1;
                  }
                  iVar9 = (int)(CONCAT44(iVar12,uVar8 - uVar10) >> 0x1d);
                  uVar8 = (uVar8 - uVar10) * 8;
                  if ((0 < iVar9) || ((iVar9 == 0 && ((int)uVar8 < 0)))) {
                    uVar8 = 0x7fffffff;
                    iVar9 = 0;
                  }
                  uVar5 = *puVar13;
                  uVar10 = *puVar15 + uVar5;
                  iVar12 = ((int)*puVar15 >> 0x1f) + ((int)uVar5 >> 0x1f);
                  if (uVar10 < uVar5) {
                    iVar12 = iVar12 + 1;
                  }
                  if ((iVar9 < iVar12) || ((iVar12 == iVar9 && (uVar8 < uVar10)))) {
LAB_403790a5:
                    uVar10 = uVar8;
                  }
                  else {
                    iVar9 = -iVar9;
                    if (uVar8 != 0) {
                      iVar9 = iVar9 + -1;
                    }
                    uVar8 = -uVar8;
                    if ((iVar12 < iVar9) || ((iVar9 == iVar12 && (uVar10 < uVar8))))
                    goto LAB_403790a5;
                  }
                  *puVar15 = uVar10;
                  memw();
                  DAT_3fcc9398 = 1;
                }
                puVar15 = puVar15 + 1;
                iVar6 = iVar6 + 4;
                iVar7 = iVar7 + -1;
              } while (iVar7 != 0);
            }
            puVar13 = puVar13 + 1;
            puVar11 = puVar11 + 0xc;
          }
        }
      }
      else {
        memcpy(param_2,param_3,param_4);
      }
      if ((param_5 == '\0' && param_6 == '\0') || ((param_5 != '\0' && (param_6 != '\0'))))
      goto LAB_40378f44;
      goto LAB_40379003;
    }
  }
  uVar3 = 0;
LAB_40378eaa:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar3;
}

/* Native entry 0x403790e0. 0 conflicting call view(s).
 * SHA-256 26898503ba3861e77182cd29b3c4287366a62df20457472699e7a2a32e98a647 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403790e0 FUN_403790e0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_sub_403790e0(
    uint param_1, uint param_2, uint param_3, uint param_4, undefined4 param_5,
    int param_6, byte param_7, ushort param_8, byte param_9, undefined4 param_10,
    undefined2 param_11)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  if (((param_2 != param_8) || (iVar4 = 2, param_1 != param_7)) &&
     ((param_2 != 0xffff || (iVar4 = 1, param_1 != param_7)))) {
    if (param_1 != 0xff) {
      return -1;
    }
    iVar4 = 0;
  }
  if (((param_3 == param_9) || (iVar1 = -1, (param_3 != 0) == 0)) && (iVar1 = -1, param_4 < 0x11)) {
    iVar1 = fw_sub_403880dc(param_5,param_6,param_4,param_10,param_11);
    uVar3 = 0;
    iVar2 = 0;
    if (iVar1 == 0) {
      iVar1 = -1;
    }
    else {
      for (; (uVar3 & 0xff) < param_4; uVar3 = uVar3 + 1) {
        iVar1 = __popcountsi2(*(undefined1 *)(param_6 + uVar3));
        iVar2 = iVar2 + iVar1;
      }
      iVar1 = iVar2 * 10 + iVar4 * 100000 + (uint)(param_3 != 0);
    }
  }
  return iVar1;
}

/* Native entry 0x40379168. 0 conflicting call view(s).
 * SHA-256 144cbd22a93a8babb94bd86563b8141cf19b251235d64230ac7faa3b21969545 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40379168 FUN_40379168 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40379168(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_34[4];
      int local_34;
      short sStack_30;
      byte pad_1_sStack_2c[2];
      short sStack_2c;
      byte pad_1_sStack_28[2];
      short sStack_28;
      byte pad_1_local_24[2];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int *__dest;
  int iVar2;
  uint uVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memw();
  if (DAT_3fcc9398 != '\0') {
    uVar3 = 0;
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
    __dest = &frame.local_34;
    uVar3 = uVar3 & 0xffffcfff;
    memcpy(__dest,&DAT_3fcc939c,0x10);
    uVar3 = uVar3 & 0xffffcfff;
    fw_set_40378698();
    uVar3 = uVar3 & 0xffffcfff;
    fw_vPortExitCritical(&DAT_3fcb8490);
    iVar2 = 3;
    while( true ) {
      iVar1 = *__dest;
      iVar1 = (uint)(iVar1 < -0x8000) * -0x8000 + (uint)(iVar1 >= -0x8000) * iVar1;
      *__dest = (uint)(iVar1 < 0x7fff) * iVar1 + (uint)(iVar1 >= 0x7fff) * 0x7fff;
      __dest = __dest + 1;
      if (iVar2 == 0 || (bool)((byte)(uVar3 >> 4) & 1)) break;
      iVar2 = iVar2 + -1;
    }
    fw_sub_4039a754(&DAT_3fcb7670,(int)(short)frame.local_34,(int)frame.sStack_30,(int)frame.sStack_2c,(int)frame.sStack_28);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x403791f8. 0 conflicting call view(s).
 * SHA-256 69c06a1e4eeb54013b03467e3abbe8b5bf383d88b5a8f66633b732d83cd4ea77 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403791f8 FUN_403791f8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_sub_403791f8(void)
{
  memw();
  memw();
  return DAT_3fcd01f0 != 0;
}

/* Native entry 0x40379210. 1 conflicting call view(s).
 * SHA-256 8e62b4ea4be9735a228c3a5c9b7313d9bd60b2b3f4dc71ea2f111f9eb49fe03e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40379210 FUN_40379210 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_40379210(void)
{
  char cVar1;
  uint uVar2;
  int iVar3;

  cVar1 = DAT_3fcca83c;
  DAT_3fcca83c = 0;
  if (((cVar1 == '\0') && (iVar3 = fw_sub_42011fb4(), iVar3 == 0)) && (memw(), DAT_3fccc475 == '\0')) {
    uVar2 = 0;
    if (DAT_3fcccc60 != '\0') {
      uVar2 = fw_sub_4039d49c__gh_args0();
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2 & 1;
}

/* Native entry 0x4037947c. 0 conflicting call view(s).
 * SHA-256 3ac5edf198e9b382934867c8e2925a55f0e53c98baa177383f549c3fb31c4147 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037947c FUN_4037947c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037947c(int param_1, int param_2)
{
  bool bVar1;

  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb849c,0xffffffff);
  memw();
  bVar1 = false;
  if ((DAT_3fcd0238 != '\0') && (memw(), DAT_3fcd0294 == param_2)) {
    if (param_1 == 0) {
      memw();
      DAT_3fcd0239 = DAT_3fcd0239 + 1 & 7;
      memw();
    }
    memw();
    DAT_3fcd0238 = DAT_3fcd0238 + -1;
    memw();
    bVar1 = DAT_3fcd0238 == '\0';
  }
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb849c);
  fw_ep0_advance_generation();
  if (bVar1) {
    fw_ep0_kick_deferred_setup();
  }
  return;
}

/* Native entry 0x403794ec. 1 conflicting call view(s).
 * SHA-256 ff8e7406d50efa24ae732834e2cbc83a08472ccdb0b897452f3989c3bbe6313e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403794ec FUN_403794ec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_sub_403794ec(void)
{
  int iVar1;

  iVar1 = fw_usbd_send_remote_wakeup(0);
  if (iVar1 == 0) {
    memw();
    DAT_3fcc9a5c = DAT_3fcc9a5c + 1;
    memw();
    fw_usbd_event_resume_handler__gh_args0();
  }
  return iVar1 == 0;
}

/* Native entry 0x4037963c. 0 conflicting call view(s).
 * SHA-256 04e98df73de132ba3c4969d4012d52b076e188c8a5522ac47f81b35b03a5db0b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037963c FUN_4037963c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4037963c(void)
{
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb849c,0xffffffff);
  memw();
  DAT_3fcd0238 = 0;
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb849c);
  fw_ep0_clear_deferred_setup();
  return;
}

/* Native entry 0x40379668. 0 conflicting call view(s).
 * SHA-256 8d0da198abc4b3aedc3c2c129f649662dc93d39b2c6906f0a36f7a8c74996073 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40379668 FUN_40379668 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_40379668(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x100. */
  union {
    struct __attribute__((packed)) {
      undefined2 local_100;
      undefined1 uStack_fe;
      byte pad_2_uStack_fc[1];
      undefined4 uStack_fc;
      undefined4 local_f8;
      undefined4 uStack_f4;
      undefined4 uStack_f0;
      undefined4 uStack_ec;
      undefined4 uStack_e8;
      undefined4 uStack_e4;
      undefined4 uStack_e0;
      undefined4 uStack_dc;
      undefined4 uStack_d8;
      undefined4 uStack_d4;
      undefined4 uStack_d0;
      undefined4 uStack_cc;
      undefined1 auStack_c8[160];
      byte local_28[4];
      int iStack_24;
    };
    struct __attribute__((packed)) {
      undefined4 _local_100;
      byte pad_2_uStack_fa[2];
      undefined1 uStack_fa;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  undefined *puVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  uint uVar14;
  char cVar15;
  undefined2 *puVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;

  uVar19 = 0;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  if (DAT_3fcc90a8 != 0) {
    uVar19 = 0;
    fw_xQueueSemaphoreTake(DAT_3fcc90a8,0xffffffff);
  }
  uVar19 = uVar19 & 0xffffcfff;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb75c0,0xffffffff);
  uVar8 = (uint)DAT_3fcc90ad;
  if (uVar8 != 0) {
    uVar19 = uVar19 & 0xffffcfff;
    memcpy(&DAT_3fcc84b2,&DAT_3fcc90b0,uVar8 * 0xd);
  }
  uVar19 = uVar19 & 0xffffcfff;
  fw_vPortExitCritical(&DAT_3fcb75c0);
  iVar3 = DAT_3fcc92c4;
  memw();
  memw();
  if (DAT_3fcc92c0 == DAT_3fcc92c4) {
LAB_403799c8:
    bVar1 = true;
  }
  else {
    if (param_1 == 0) {
      uVar4 = 0;
      if (DAT_3fcc90a8 != 0) {
        fw_xQueueGenericSend(DAT_3fcc90a8,0,0,0);
      }
      goto LAB_403796da;
    }
    uVar19 = uVar19 & 0xffffcfff;
    memset(&DAT_3fcc844c,0,0x66);
    cVar6 = DAT_3fcb766c;
    DAT_3fcc84b0 = DAT_3fcb75c8;
    memw();
    DAT_3fcc849d = DAT_3fcb765c;
    memw();
    DAT_3fcc849e = DAT_3fccace3;
    memw();
    DAT_3fcc849f = DAT_3fccbaf8;
    memw();
    DAT_3fcc84a0 = (undefined1)(DAT_3fcb7660 / 1000);
    DAT_3fcc84a1 = (undefined1)(DAT_3fcb7660 / 0x3e800);
    memw();
    DAT_3fcc84a2 = (undefined1)(DAT_3fccbafc / 1000);
    DAT_3fcc84a3 = (undefined1)(DAT_3fccbafc / 0x3e800);
    DAT_3fcc84a5 = (undefined1)((ushort)DAT_3fcb765e >> 8);
    DAT_3fcc84a4 = (undefined1)DAT_3fcb765e;
    memw();
    DAT_3fcc84a7 = (undefined1)((uint)DAT_3fccacd8 >> 8);
    DAT_3fcc84a6 = (undefined1)DAT_3fccacd8;
    DAT_3fcc84a8 = (undefined1)((uint)DAT_3fccacd8 >> 0x10);
    DAT_3fcc84a9 = (undefined1)((uint)DAT_3fccacd8 >> 0x18);
    memw();
    DAT_3fcc84ab = (undefined1)((uint)DAT_3fccad0c >> 8);
    DAT_3fcc84aa = (undefined1)DAT_3fccad0c;
    DAT_3fcc84ac = (undefined1)((uint)DAT_3fccad0c >> 0x10);
    DAT_3fcc84ad = (undefined1)((uint)DAT_3fccad0c >> 0x18);
    memw();
    DAT_3fcc84ae = DAT_3fcc9a61;
    DAT_3fcc84af = DAT_3fcccc64;
    puVar9 = &DAT_3fcca840;
    for (bVar10 = 0; bVar10 != 0x20 && bVar10 < DAT_3fcca9c0; bVar10 = bVar10 + 1) {
      if (((puVar9[6] == '\x03') && (*(ushort *)(puVar9 + 4) < 4)) && ((puVar9[9] & 2) != 0)) {
        DAT_3fcc84af = (byte)(1U << 0x20 - (0x20 - (*(ushort *)(puVar9 + 4) & 0x1f))) | DAT_3fcc84af
        ;
      }
      puVar9 = puVar9 + 0xc;
    }
    if (((DAT_3fcb766c != '\0') && (DAT_3fcb7670 != 0)) && (DAT_3fcb7668 < 6)) {
      DAT_3fcc844c = (&DAT_3fcd0cba)[DAT_3fcb7668];
      DAT_3fcc844d = *(undefined1 *)(DAT_3fcb7670 + 4);
      DAT_3fcc844e = *(undefined1 *)(DAT_3fcb7670 + 2);
      DAT_3fcc844f = (undefined1)((ushort)*(undefined2 *)(DAT_3fcb7670 + 2) >> 8);
      frame.uStack_f0 = *(undefined4 *)(DAT_3fcb7670 + 0xa0);
      frame.local_f8 = *(undefined4 *)(DAT_3fcb7670 + 0x98);
      frame.uStack_f4 = *(undefined4 *)(DAT_3fcb7670 + 0x9c);
      frame.uStack_e8 = *(undefined4 *)(DAT_3fcb7670 + 0xa8);
      frame.uStack_e4 = *(undefined4 *)(DAT_3fcb7670 + 0xac);
      frame.uStack_ec = *(undefined4 *)(DAT_3fcb7670 + 0xa4);
      frame.uStack_dc = *(undefined4 *)(DAT_3fcb7670 + 0xb4);
      frame.uStack_e0 = *(undefined4 *)(DAT_3fcb7670 + 0xb0);
      frame.uStack_d4 = *(undefined4 *)(DAT_3fcb7670 + 0xbc);
      frame.uStack_d0 = *(undefined4 *)(DAT_3fcb7670 + 0xc0);
      frame.uStack_d8 = *(undefined4 *)(DAT_3fcb7670 + 0xb8);
      frame.uStack_cc = *(undefined4 *)(DAT_3fcb7670 + 0xc4);
      uVar7 = (uint)DAT_3fcc845c;
      puVar13 = &frame.local_f8;
      puVar16 = &frame.local_100;
      uVar14 = 0;
      iVar2 = 3;
      cVar15 = '\0';
      while( true ) {
        *puVar16 = *(undefined2 *)puVar13;
        uVar17 = (uint)*(byte *)((int)puVar13 + 2);
        frame.local_28[uVar14] = *(byte *)((int)puVar13 + 2);
        if (*(char *)((int)puVar13 + 3) != '\0') {
          uVar7 = uVar7 | 1U << 0x20 - (0x20 - (uVar14 & 0x1f));
          cVar15 = cVar6;
        }
        iVar12 = 0;
        iVar11 = 0;
        if (uVar17 != 0) {
          if (uVar17 < 0x20) {
            uVar17 = 1U << 0x20 - (0x20 - (uVar17 - 1 & 0x1f));
            iVar12 = uVar17 - 1;
            iVar11 = -uVar17;
          }
          else {
            iVar12 = 0x7fffffff;
            iVar11 = -0x80000000;
          }
        }
        iVar5 = puVar13[2];
        iVar18 = puVar13[1];
        if (iVar18 < iVar5) {
          iVar12 = (uint)(iVar12 < iVar5) * iVar12 + (uint)(iVar12 >= iVar5) * iVar5;
          iVar11 = (uint)(iVar11 < iVar18) * iVar18 + (uint)(iVar11 >= iVar18) * iVar11;
        }
        iVar5 = (uVar14 + 4) * 4;
        (&DAT_3fcc844d)[iVar5] = (char)iVar12;
        (&DAT_3fcc844e)[iVar5] = (char)((uint)iVar12 >> 8);
        (&DAT_3fcc844f)[iVar5] = (char)((uint)iVar12 >> 0x10);
        (&DAT_3fcc8450)[iVar5] = (char)((uint)iVar12 >> 0x18);
        iVar12 = (uVar14 + 8) * 4;
        (&DAT_3fcc844d)[iVar12] = (char)iVar11;
        (&DAT_3fcc844e)[iVar12] = (char)((uint)iVar11 >> 8);
        (&DAT_3fcc844f)[iVar12] = (char)((uint)iVar11 >> 0x10);
        (&DAT_3fcc8450)[iVar12] = (char)((uint)iVar11 >> 0x18);
        uVar14 = uVar14 + 1;
        puVar13 = puVar13 + 3;
        puVar16 = puVar16 + 1;
        if (iVar2 == 0 || (bool)((byte)(uVar19 >> 4) & 1)) break;
        iVar2 = iVar2 + -1;
      }
      if (cVar15 != '\0') {
        DAT_3fcc845c = (byte)uVar7;
      }
      DAT_3fcc8450 = (undefined1)frame._local_100;
      DAT_3fcc8451 = (undefined1)((uint)frame._local_100 >> 8);
      DAT_3fcc8452 = frame.uStack_fe;
      DAT_3fcc8453 = (undefined1)((uint)frame._local_100 >> 0x18);
      DAT_3fcc8454 = (undefined1)frame.uStack_fc;
      DAT_3fcc8455 = (undefined1)((uint)frame.uStack_fc >> 8);
      DAT_3fcc8456 = frame.uStack_fa;
      DAT_3fcc8457 = (undefined1)((uint)frame.uStack_fc >> 0x18);
      DAT_3fcc8458 = frame.local_28[0];
      DAT_3fcc8459 = frame.local_28[1];
      DAT_3fcc845a = frame.local_28[2];
      DAT_3fcc845b = frame.local_28[3];
      fw_sub_4039c2e4(&DAT_3fcb7670,frame.auStack_c8);
      memcpy(&DAT_3fcc847d,frame.auStack_c8,0x20);
    }
    DAT_3fcc84b1 = '\x01';
    if (DAT_3fcc92bd != -1) {
      DAT_3fcc84b1 = DAT_3fcc92bd + '\x01';
    }
    iVar2 = fw_link_send_with_scratch(&DAT_3fcc8242,0x38,0,&DAT_3fcc844c,0x66);
    bVar1 = false;
    if (iVar2 != 0) {
      DAT_3fcc92b8 = fw_esp_timer_get_time();
      memw();
      memw();
      memw();
      DAT_3fcc92bd = DAT_3fcc84b1;
      memw();
      memw();
      DAT_3fcc92c0 = iVar3;
      goto LAB_403799c8;
    }
  }
  uVar19 = 0;
  cVar6 = '\0';
  while ((uVar19 < uVar8 && (cVar6 == '\0'))) {
    if ((((&DAT_3fcc84ba)[uVar19 * 0xd] & 0x40) == 0) &&
       (cVar6 = DAT_3fcc92bc + '\x01', DAT_3fcc92bc == -1)) {
      cVar6 = '\x01';
    }
    uVar19 = uVar19 + 1 & 0xff;
  }
  if (((uVar8 != 0) && (bVar1)) &&
     (iVar3 = fw_link_send_with_scratch(&DAT_3fcc8038,0x39,cVar6,&DAT_3fcc84b2,uVar8 * 0xd), iVar3 != 0)) {
    if (cVar6 != '\0') {
      DAT_3fcc92bc = cVar6;
    }
    fw_xPortEnterCriticalTimeout(&DAT_3fcb75c0,0xffffffff);
    if (uVar8 < DAT_3fcc90ad) {
      iVar3 = DAT_3fcc90ad - uVar8;
      memmove(&DAT_3fcc90b0,&DAT_3fcc90b0 + uVar8 * 0xd,iVar3 * 0xd);
      DAT_3fcc90ad = (byte)iVar3;
    }
    else {
      DAT_3fcc90ad = 0;
      memw();
      memw();
      DAT_3fcc90ac = 0;
    }
    fw_vPortExitCritical(&DAT_3fcb75c0);
  }
  if (DAT_3fcc90a8 != 0) {
    fw_xQueueGenericSend(DAT_3fcc90a8,0,0,0);
  }
  uVar4 = 1;
LAB_403796da:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar4;
}

