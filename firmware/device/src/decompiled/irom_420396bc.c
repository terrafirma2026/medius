/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x420396bc. 0 conflicting call view(s).
 * SHA-256 2c331640179be78e3c299787f766a9794567832d322f81d4bb99b2ea273bc8da */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420396bc FUN_420396bc */

void fw_sub_420396bc(undefined1 *param_1)
{
  byte *pbVar1;
  undefined1 *puVar2;
  char cVar3;
  char cVar4;
  int iVar5;

  iVar5 = 0xf;
  puVar2 = param_1;
  while( true ) {
    *puVar2 = 0xff;
    puVar2 = puVar2 + 1;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
  }
  pbVar1 = (byte *)&DAT_3fcd1ccc;
  cVar4 = '\0';
  iVar5 = 5;
  while( true ) {
    if (*pbVar1 != 0) {
      cVar3 = -2;
      if (pbVar1[6] == 0) {
        cVar3 = cVar4;
      }
      param_1[*pbVar1 & 0xf] = cVar3;
    }
    cVar4 = cVar4 + '\x01';
    pbVar1 = pbVar1 + 0x420;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
  }
  return;
}

/* Native entry 0x420396f8. 0 conflicting call view(s).
 * SHA-256 c5c59a97c397ff3167cac9cbd08e0f850f780bce247cbf22fbcfcd4be3d3265a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420396f8 FUN_420396f8 */

void fw_sub_420396f8(void)
{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;

  iVar2 = 0;
  puVar4 = &DAT_3fcd1c98;
  puVar3 = &DAT_3fcd1f41;
  do {
    if (*(char *)((int)puVar4 + 0x3a) == '\0') {
      iVar8 = iVar2 * 0x420;
      memw();
      (&DAT_3fcd1ef8)[iVar8] = 0;
      memw();
      (&DAT_3fcd1ef9)[iVar8] = 0;
      memw();
      (&DAT_3fcd1cdc)[iVar8] = 0;
      memw();
      (&DAT_3fcd1cdd)[iVar8] = 0;
      bVar1 = *(byte *)(puVar4 + 0xd);
      memw();
      memw();
      (&DAT_3fcd1ce0)[iVar8] =
           (1U << 0x20 - (0x20 - ((int)(char)bVar1 >> 3 & 0x10U | bVar1 & 0xf)) & DAT_3fcd0234) != 0
      ;
      *(undefined1 *)((int)puVar4 + 0x43) = 0;
      *(undefined1 *)((int)puVar4 + 0x49) = 0;
      *puVar3 = 0;
      puVar4[0xac] = 0;
      puVar4[0xad] = 0;
      memw();
      DAT_3fcc93b2 = 1;
      memw();
      (&DAT_3fcd1cde)[iVar8] = 0;
      memw();
      (&DAT_3fcd1cdf)[iVar8] = 0;
    }
    else {
      fw_sub_403a15f8(iVar2,1);
      uVar5 = puVar4[9];
      uVar9 = 1;
      if ((uVar5 != 0) && (uVar9 = 0xff, uVar5 < 0x3e800)) {
        uVar9 = uVar5 / 1000 & 0xffff;
      }
      uVar5 = 1;
      do {
        uVar6 = uVar5;
        uVar5 = uVar6 * 2 & 0xffff;
      } while (uVar5 <= uVar9);
      *(undefined1 *)(puVar4 + 0xbc) = 0;
      memw();
      uVar7 = puVar4[0xbe];
      memw();
      puVar4[0xbf] = uVar7;
      puVar3[0xa1] = 0xff;
      puVar3[0xa0] = 0;
      puVar3[0xf2] = 0;
      puVar3[0xf4] = 0;
      puVar3[0xf5] = 0;
      puVar3[0xf6] = 0;
      *(undefined2 *)(puVar4 + 0xe8) = 0xffff;
      *(undefined2 *)(puVar4 + 0xe9) = 0;
      memset(puVar4 + 0xd8,0,0x20);
      puVar4[0xcc] = 0x19;
      puVar4[0xcd] = 0xffffffff;
      *(undefined1 *)(puVar4 + 0xce) = 0;
      puVar4[0xf4] = 0;
      puVar4[0xf5] = 0;
      memset(puVar4 + 0xf7,0,4);
      *(undefined1 *)(puVar4 + 0xf2) = 0;
      *(undefined1 *)(puVar4 + 0xd2) = 0;
      *(undefined2 *)(puVar4 + 0xe5) = 0;
      *(undefined1 *)(puVar4 + 0xbd) = 0;
      puVar3[0xf1] = 0;
      *(undefined2 *)(puVar4 + 0xe6) = 0;
      *(short *)(puVar4 + 0xe4) = (short)uVar6;
      memset(puVar4 + 6,0,0xc);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      *(undefined1 *)((int)puVar4 + 0x49) = 0;
      memw();
      (&DAT_3fcd1cdd)[iVar2 * 0x420] = 0;
      bVar1 = *(byte *)(puVar4 + 0xd);
      memw();
      memw();
      (&DAT_3fcd1ce0)[iVar2 * 0x420] =
           (1U << 0x20 - (0x20 - ((int)(char)bVar1 >> 3 & 0x10U | bVar1 & 0xf)) & DAT_3fcd0234) != 0
      ;
    }
    iVar2 = iVar2 + 1;
    puVar4 = puVar4 + 0x108;
    puVar3 = puVar3 + 0x420;
  } while (iVar2 != 6);
  memw();
  DAT_3fcd1c70 = 0;
  return;
}

/* Native entry 0x420398f4. 0 conflicting call view(s).
 * SHA-256 e974c1f82a2b55d6e2a298286cc6ce89519469b4cc75607453275f4640d0d5f8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420398f4 FUN_420398f4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_420398f4(undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  iVar2 = 5;
  while( true ) {
    memw();
    (&DAT_3fcd1c90)[iVar1 * 0x108] = param_1;
    memw();
    (&DAT_3fcd1c94)[iVar1 * 0x108] = param_2;
    iVar1 = iVar1 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  return;
}

/* Native entry 0x42039920. 0 conflicting call view(s).
 * SHA-256 c950cb9c2a5e405258b5dc233d94ddc7df4d1a47341622674e84c6af6b08b519 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42039920 FUN_42039920 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42039920(void)
{
  undefined4 *puVar1;

  puVar1 = &DAT_3fcd1c98;
  do {
    memset(puVar1 + 6,0,0xc);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1 = puVar1 + 0x108;
  } while (puVar1 != (undefined4 *)&DAT_3fcd3558);
  return;
}

/* Native entry 0x42039950. 0 conflicting call view(s).
 * SHA-256 c5da038cb17941d8af9a80695efc1119b187d10178c85e4ee9bc1290261acfcf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42039950 FUN_42039950 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42039950(void)
{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = &DAT_3fcd1c90;
  do {
    while ((*(char *)(puVar2 + 0xf) != '\0' && (iVar1 = fw_sub_403837bc(puVar2), iVar1 != 0))) {
      *(undefined1 *)((int)puVar2 + 0x52) = 1;
      puVar2 = puVar2 + 0x108;
      if (puVar2 == (undefined4 *)&DAT_3fcd3550) {
        return;
      }
    }
    puVar2 = puVar2 + 0x108;
  } while (puVar2 != (undefined4 *)&DAT_3fcd3550);
  return;
}

/* Native entry 0x42039984. 0 conflicting call view(s).
 * SHA-256 64446ce10d34a90654cbf4d56807e78b5d8e29f000d9c0b69e661af9e648e692 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42039984 FUN_42039984 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42039984(void)
{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined8 uVar14;

  uVar13 = 0;
  uVar14 = fw_esp_timer_get_time();
  iVar5 = (int)((ulonglong)uVar14 >> 0x20);
  uVar3 = (uint)uVar14;
  iVar9 = 0;
  bVar2 = false;
  iVar12 = 5;
  while( true ) {
    memw();
    bVar1 = 0;
    if ((&DAT_3fcd1cdc)[iVar9 * 0x420] != '\0') {
      memw();
      uVar4 = (&DAT_3fcd1c90)[iVar9 * 0x108];
      memw();
      uVar6 = (uint)(uVar3 < uVar4);
      uVar10 = iVar5 - (&DAT_3fcd1c94)[iVar9 * 0x108];
      bVar1 = 1;
      if (((int)(uVar10 - uVar6) < 1) && ((uVar10 != uVar6 || (uVar3 - uVar4 < 0x186a1)))) {
        bVar1 = 0;
      }
    }
    bVar2 = (bool)(bVar2 | bVar1);
    iVar9 = iVar9 + 1;
    if (iVar12 == 0 || (bool)((byte)(uVar13 >> 4) & 1)) break;
    iVar12 = iVar12 + -1;
  }
  if (bVar2) {
    uVar4 = 0;
    do {
      uVar13 = uVar13 & 0xffffcfff;
      fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
      iVar9 = 0;
      iVar12 = 5;
      pcVar7 = (char *)&DAT_3fcd1ccc;
      while (((*pcVar7 == '\0' || (pcVar7[6] != '\0')) || ((byte)pcVar7[2] != uVar4))) {
        iVar9 = iVar9 + 1;
        pcVar7 = pcVar7 + 0x420;
        if (iVar12 == 0 || (bool)((byte)(uVar13 >> 4) & 1)) goto LAB_42039a10;
        iVar12 = iVar12 + -1;
      }
      iVar12 = iVar9 * 0x420;
      if (((*(char *)((int)&DAT_3fcd1ccc + iVar12 + 1) != '\x02') &&
          (memw(), (&DAT_3fcd1ce0)[iVar12] == '\0')) &&
         ((memw(), DAT_3fcc9a61 == '\0' &&
          ((memw(), (&DAT_3fcd1cde)[iVar12] == '\0' && (memw(), (&DAT_3fcd1cdc)[iVar12] != '\0')))))
         ) {
        memw();
        uVar11 = (&DAT_3fcd1c90)[iVar9 * 0x108];
        memw();
        uVar10 = (uint)(uVar3 < uVar11);
        uVar6 = iVar5 - (&DAT_3fcd1c94)[iVar9 * 0x108];
        if ((0 < (int)(uVar6 - uVar10)) || ((uVar6 == uVar10 && (100000 < uVar3 - uVar11)))) {
          iVar8 = iVar9 * 0x420;
          uVar13 = uVar13 & 0xffffcfff;
          iVar12 = fw_dwc2_in_endpoint_is_busy(0,*(undefined1 *)(&DAT_3fcd1ccc + iVar9 * 0x210));
          if (iVar12 == 0) {
            memw();
            (&DAT_3fcd1cdc)[iVar8] = 0;
            uVar13 = uVar13 & 0xffffcfff;
            fw_sub_403a16d4(iVar9);
          }
          else {
            bVar1 = *(byte *)(&DAT_3fcd1ccc + iVar9 * 0x210);
            memw();
            if (*(int *)(((bVar1 & 0xf) + 0x3004048) * 0x20) < 0) {
              memw();
              if (((&DAT_3fcd1cdd)[iVar8] != '\0') && ((&DAT_3fcd1ce1)[iVar8] == '\0')) {
                memw();
                DAT_3fccff28 = DAT_3fccff28 + 1;
                memw();
              }
              (&DAT_3fcd1ce1)[iVar9 * 0x420] = 1;
            }
          }
        }
      }
LAB_42039a10:
      uVar4 = uVar4 + 1;
      uVar13 = uVar13 & 0xffffcfff;
      fw_vPortExitCritical(&DAT_3fcb8490);
    } while (uVar4 != 6);
  }
  return;
}

/* Native entry 0x42039b0c. 0 conflicting call view(s).
 * SHA-256 5bd7cef1082aa7453f471bba678e5c88f746aa3045dd4f544d9e41aeb03ba17a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42039b0c FUN_42039b0c */

byte fw_sub_42039b0c(byte *param_1, int param_2, int param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_pbStack_64[4];
      byte *pbStack_64;
      byte pad_1_local_4e[18];
      char local_4e[6];
      undefined4 local_48[9];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  uint uVar11;
  char *pcVar12;
  char cVar13;
  uint uVar14;
  char *pcVar15;
  byte *pbVar16;
  byte bVar17;
  int iVar18;

  bVar6 = DAT_3fcd1c72;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  DAT_3fcd1c72 = 0;
  iVar7 = 0;
  pcVar15 = &DAT_3fcb84f8;
  frame.pbStack_64 = &DAT_3fcd1c74;
  pcVar12 = &DAT_3fcd1c74;
  uVar4 = 0;
  iVar18 = 5;
  do {
    if ((iVar7 < param_3) && ((bVar6 ^ 1) != 0)) {
      cVar13 = *pcVar15;
      if ((*(char *)(param_2 + iVar7) == '\0') || (cVar13 < 0)) goto LAB_42039b61;
      uVar4 = uVar4 | 1U << 0x20 - (0x20 - ((int)cVar13 & 0x1fU)) & 0xff;
    }
    else {
LAB_42039b61:
      cVar13 = -1;
    }
    *pcVar12 = cVar13;
    iVar7 = iVar7 + 1;
    pcVar15 = pcVar15 + 1;
    pcVar12 = pcVar12 + 1;
    if (iVar18 == 0) break;
    iVar18 = iVar18 + -1;
  } while( true );
  puVar9 = frame.local_48;
  iVar7 = 8;
  while( true ) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
  }
  if ((bVar6 ^ 1) != 0) {
    puVar8 = &DAT_3fcd1cc8;
    puVar9 = frame.local_48;
    iVar7 = 5;
    while( true ) {
      if (*(char *)(puVar8 + 5) == '\0') {
        uVar3 = *(undefined2 *)((int)puVar8 + 7);
        uVar2 = *puVar8;
        *(undefined2 *)puVar9 = puVar8[2];
        *(undefined2 *)((int)puVar9 + 2) = uVar2;
        *(undefined2 *)(puVar9 + 1) = uVar3;
      }
      puVar8 = puVar8 + 0x210;
      puVar9 = (undefined4 *)((int)puVar9 + 6);
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
    }
  }
  iVar7 = *(int *)(param_1 + 0x78);
  if (iVar7 < 1) {
    DAT_3fcd1c73 = 0;
    bVar6 = 1;
    uVar5 = 0;
    frame.local_4e[0] = '\0';
    frame.local_4e[1] = '\0';
    frame.local_4e[2] = '\0';
    frame.local_4e[3] = '\0';
    frame.local_4e[4] = '\0';
    frame.local_4e[5] = '\0';
  }
  else {
    bVar6 = 0;
    uVar5 = 0;
    iVar18 = ((iVar7 * 10 - 10U >> 1) * -0x66666666 >> 1) + 1;
    pbVar10 = param_1;
    do {
      while (pbVar10[6] = 0xff, (*pbVar10 & 0x80) != 0) {
        uVar5 = uVar5 + 1 & 0xff;
        pbVar10 = pbVar10 + 10;
        iVar18 = iVar18 + -1;
        if (iVar18 == 0) goto LAB_42039bf8;
      }
      bVar6 = bVar6 + 1;
      pbVar10 = pbVar10 + 10;
      iVar18 = iVar18 + -1;
    } while (iVar18 != 0);
LAB_42039bf8:
    DAT_3fcd1c73 = 0;
    frame.local_4e[0] = '\0';
    frame.local_4e[1] = '\0';
    frame.local_4e[2] = '\0';
    frame.local_4e[3] = '\0';
    frame.local_4e[4] = '\0';
    frame.local_4e[5] = '\0';
    pbVar10 = param_1;
    do {
      while( true ) {
        bVar1 = *pbVar10;
        pbVar10[9] = 0;
        if (-1 < (char)bVar1) break;
        pbVar16 = (byte *)frame.local_48;
        uVar14 = 0;
        iVar18 = 5;
        pcVar12 = frame.local_4e;
        while( true ) {
          if (((((*pcVar12 == '\0') &&
                (uVar11 = uVar4 >> (uVar14 & 0x1f), bVar17 = (byte)uVar11 & 1, (uVar11 & 1) == 0))
               && (*pbVar16 != 0)) && ((pbVar16[4] == pbVar10[7] && (pbVar16[1] == pbVar10[1])))) &&
             ((pbVar16[5] == pbVar10[8] && (*(short *)(pbVar16 + 2) == *(short *)(pbVar10 + 2))))) {
            if (bVar1 != *pbVar16) {
              bVar17 = 1;
            }
            pbVar10[6] = (byte)uVar14;
            pbVar10[9] = bVar17;
            *pbVar16 = bVar1;
            frame.local_4e[uVar14] = '\x01';
            goto LAB_42039c1d;
          }
          uVar14 = uVar14 + 1;
          pcVar12 = pcVar12 + 1;
          pbVar16 = pbVar16 + 6;
          if (iVar18 == 0) break;
          iVar18 = iVar18 + -1;
        }
        pbVar10 = pbVar10 + 10;
        if (pbVar10 == param_1 + iVar7 * 10) goto LAB_42039c6f;
      }
LAB_42039c1d:
      pbVar10 = pbVar10 + 10;
    } while (pbVar10 != param_1 + iVar7 * 10);
LAB_42039c6f:
    bVar6 = -((6 < bVar6) + -1);
  }
  pcVar12 = frame.local_4e;
  puVar9 = frame.local_48;
  iVar18 = 5;
  while( true ) {
    if (*pcVar12 == '\0') {
      *(undefined1 *)puVar9 = 0;
    }
    pcVar12 = pcVar12 + 1;
    puVar9 = (undefined4 *)((int)puVar9 + 6);
    if (iVar18 == 0) break;
    iVar18 = iVar18 + -1;
  }
  if (0 < iVar7) {
    pbVar10 = param_1 + iVar7 * 10;
    do {
      bVar1 = *param_1;
      if (((char)bVar1 < '\0') && (param_1[6] == 0xff)) {
        pcVar12 = (char *)frame.local_48;
        uVar14 = 0;
        iVar7 = 5;
        while ((*pcVar12 != '\0' || ((uVar4 & 1U << ((byte)uVar14 & 0x1f)) != 0))) {
          uVar14 = uVar14 + 1;
          pcVar12 = pcVar12 + 6;
          if (iVar7 == 0) goto LAB_42039cd7;
          iVar7 = iVar7 + -1;
        }
        bVar17 = param_1[1];
        param_1[6] = (byte)uVar14;
        uVar2 = *(undefined2 *)(param_1 + 2);
        *(undefined2 *)(pcVar12 + 4) = *(undefined2 *)(param_1 + 7);
        *(ushort *)pcVar12 = CONCAT11(bVar17,bVar1);
        DAT_3fcd1c73 = (byte)(1U << 0x20 - (0x20 - (uVar14 & 0x1f))) | DAT_3fcd1c73;
        *(undefined2 *)(pcVar12 + 2) = uVar2;
      }
      param_1 = param_1 + 10;
    } while (param_1 != pbVar10);
  }
LAB_42039cd7:
  uVar14 = 0;
  iVar7 = __popcountsi2(uVar4);
  bVar6 = bVar6 & -((6 < (int)(iVar7 + uVar5)) + -1);
  iVar7 = 0;
  if (0 < param_3) {
    do {
      if ((*(char *)(param_2 + iVar7) != '\0') && ((*frame.pbStack_64 & 0x80) != 0)) {
        pcVar12 = (char *)frame.local_48;
        uVar5 = 0;
        iVar18 = 5;
        while( true ) {
          if ((*pcVar12 == '\0') && ((uVar4 & 1U << ((byte)uVar5 & 0x1f)) == 0)) {
            uVar11 = 1U << 0x20 - (0x20 - (uVar5 & 0x1f));
            DAT_3fcd1c73 = (byte)uVar11 | DAT_3fcd1c73;
            *frame.pbStack_64 = (byte)uVar5;
            uVar4 = uVar11 & 0xff | uVar4;
            goto joined_r0x42039d07;
          }
          uVar5 = uVar5 + 1;
          pcVar12 = pcVar12 + 6;
          if (iVar18 == 0 || (bool)((byte)(uVar14 >> 4) & 1)) break;
          iVar18 = iVar18 + -1;
        }
        bVar6 = 0;
      }
joined_r0x42039d07:
      if (param_3 <= iVar7 + 1) break;
      frame.pbStack_64 = frame.pbStack_64 + 1;
      iVar7 = iVar7 + 1;
    } while (iVar7 != 6);
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return bVar6;
}

/* Native entry 0x42039e3c. 0 conflicting call view(s).
 * SHA-256 7d1fe220da4a46e6f6dbe0055cc82fa0e0e75928c349e70a56b1d84efc0cd6fb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42039e3c FUN_42039e3c */

/* Non-returning call at 0x42039e37 to __stack_chk_fail followed by an aligned windowed ENTRY at
   0x42039e3c. */

void fw_sub_42039e3c(ushort *param_1, int param_2, undefined2 *param_3, int param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_44[4];
      char local_44[16];
      char local_34[16];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  undefined2 *puVar5;
  undefined4 *__s;
  char *pcVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  byte bVar15;
  char *pcVar16;
  uint uVar17;
  byte *pbVar18;
  undefined4 uVar19;
  ushort uVar20;
  char *pcVar21;
  int iVar22;
  uint uVar23;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  uVar23 = 0;
  fw_sub_420396bc(frame.local_34);
  __s = &DAT_3fcd1c90;
  iVar7 = 0;
  pcVar6 = &DAT_3fcd1cd2;
  do {
    if ((*pcVar6 != '\0') &&
       (((char)(&DAT_3fcd1c74)[(byte)pcVar6[1]] != iVar7 ||
        (((uint)DAT_3fcd1c73 & 1U << ((byte)iVar7 & 0x1f)) != 0)))) {
      uVar23 = uVar23 & 0xffffcfff;
      fw_sub_403a15f8(iVar7,1);
    }
    iVar7 = iVar7 + 1;
    pcVar6 = pcVar6 + 0x420;
  } while (iVar7 != 6);
  if (*(int *)(param_1 + 0x3c) < 1) {
    uVar17 = 0;
  }
  else {
    uVar14 = 0;
    uVar13 = (*(int *)(param_1 + 0x3c) * 10 - 10U >> 1) * -0x66666666 >> 1;
    uVar17 = 0;
    while( true ) {
      uVar10 = (uint)(byte)param_1[3];
      if (uVar10 < 6) {
        if (*(char *)((int)param_1 + 9) == '\0') {
          uVar12 = uVar10 << 5;
          uVar20 = 0;
        }
        else {
          uVar12 = uVar10 * 0x20;
          uVar20 = (ushort)*(byte *)(&DAT_3fcd1ccc + uVar10 * 0x210);
        }
        iVar7 = uVar12 + uVar10;
        uVar4 = *param_1;
        (&DAT_3fcd1cc8)[iVar7 * 0x10] = param_1[1];
        (&DAT_3fcd1cd2)[iVar7 * 0x20] = 0;
        *(uint *)(&DAT_3fcd1ccc + iVar7 * 0x10) =
             (uint)uVar4 | uVar14 << 0x10 | (uint)*(byte *)((int)param_1 + 7) << 0x18;
        *(ushort *)(&DAT_3fcd1cd0 + iVar7 * 0x20) = (ushort)(byte)param_1[4] | uVar20 << 8;
        uVar17 = uVar17 | 1U << 0x20 - (0x20 - (uVar10 & 0x1f)) & 0xff;
        uVar14 = uVar14 + 1 & 0xff;
      }
      param_1 = param_1 + 5;
      if (uVar13 == 0 || (bool)((byte)(uVar23 >> 4) & 1)) break;
      uVar13 = uVar13 - 1;
    }
  }
  pbVar18 = &DAT_3fcd1c74;
  iVar7 = 0;
  iVar22 = 5;
  while( true ) {
    uVar13 = (uint)(char)*pbVar18;
    if ((*pbVar18 & 0x80) == 0) {
      iVar9 = uVar13 * 0x420;
      *(undefined1 *)(&DAT_3fcd1ccc + uVar13 * 0x210) = *(undefined1 *)(param_2 + iVar7);
      *(undefined1 *)((int)&DAT_3fcd1ccc + iVar9 + 1) = 3;
      (&DAT_3fcd1cc8)[uVar13 * 0x210] = *param_3;
      (&DAT_3fcd1cce)[iVar9] = 0xff;
      (&DAT_3fcd1cd2)[iVar9] = 1;
      (&DAT_3fcd1cd3)[iVar9] = (char)iVar7;
      uVar17 = uVar17 | 1U << 0x20 - (0x20 - (uVar13 & 0x1f)) & 0xff;
    }
    iVar7 = iVar7 + 1;
    pbVar18 = pbVar18 + 1;
    param_3 = param_3 + 1;
    if (iVar22 == 0 || (bool)((byte)(uVar23 >> 4) & 1)) break;
    iVar22 = iVar22 + -1;
  }
  uVar13 = 0;
  uVar14 = (uint)DAT_3fcd1c73;
  puVar5 = &DAT_3fcd1f42;
  do {
    uVar10 = uVar17 >> (uVar13 & 0x1f);
    bVar15 = (byte)uVar10 & 1;
    if ((uVar10 & 1) == 0) {
      *(byte *)(__s + 0xf) = bVar15;
      *(byte *)((int)__s + 0x42) = bVar15;
      *(byte *)((int)__s + 0x41) = bVar15;
    }
    if ((uVar14 & 1U << ((byte)uVar13 & 0x1f)) != 0) {
      uVar3 = *(undefined2 *)(__s + 0xe);
      uVar19 = __s[0xf];
      uVar1 = *(undefined1 *)((int)__s + 0x43);
      uVar2 = *(undefined1 *)(__s + 0x10);
      cVar8 = *(char *)((int)__s + 0x42);
      uVar23 = uVar23 & 0xffffcfff;
      memset(__s,0,0x420);
      *(undefined2 *)(__s + 0xe) = uVar3;
      *(undefined1 *)(__s + 0x10) = uVar2;
      *(char *)((int)__s + 0x42) = cVar8;
      *(undefined1 *)((int)__s + 0x43) = uVar1;
      __s[0xf] = uVar19;
      *(undefined2 *)((int)__s + 0x52) = 0;
      __s[0x15] = 0xffff;
      if (cVar8 != '\0') {
        *(undefined1 *)(__s + 0xbe) = 0;
        memw();
        uVar19 = (&DAT_3fcd1f90)[uVar13 * 0x108];
        memw();
        (&DAT_3fcd1f94)[uVar13 * 0x108] = uVar19;
        *(undefined1 *)(puVar5 + 0x50) = 0xff;
        *(undefined1 *)((int)puVar5 + 0x9f) = 0;
        *(undefined1 *)((int)puVar5 + 0xf1) = 0;
        *(undefined1 *)((int)puVar5 + 0xf3) = 0;
        *(undefined1 *)(puVar5 + 0x7a) = 0;
        *(undefined1 *)((int)puVar5 + 0xf5) = 0;
        *(undefined2 *)(__s + 0xea) = 0xffff;
        *(undefined2 *)(__s + 0xeb) = 0;
        uVar23 = uVar23 & 0xffffcfff;
        memset(__s + 0xda,0,0x20);
        __s[0xce] = 0x19;
        __s[0xcf] = 0xffffffff;
        *(undefined1 *)(__s + 0xd0) = 0;
        __s[0xf6] = 0;
        __s[0xf7] = 0;
        uVar23 = uVar23 & 0xffffcfff;
        memset(__s + 0xf9,0,4);
        *(undefined1 *)(__s + 0xf4) = 0;
        *(undefined1 *)(__s + 0xd4) = 0;
        *(undefined2 *)(__s + 0xe7) = 0;
        *(undefined1 *)(__s + 0xbf) = 0;
        *(undefined1 *)(puVar5 + 0x78) = 0;
        *(undefined2 *)(__s + 0xe8) = 0;
        uVar1 = DAT_3fcd1c71;
        *(undefined2 *)(__s + 0xe6) = 1;
        *(undefined1 *)(__s + 0x106) = uVar1;
      }
      uVar14 = (uint)DAT_3fcd1c73;
      memw();
      DAT_3fcc93b2 = 1;
    }
    bVar15 = *(byte *)(__s + 0xf);
    if (bVar15 != 0) {
      uVar10 = bVar15 & 0xf;
      memw();
      if ((DAT_3fcd0234 & 1U << ((bVar15 >> 7) << 4 | (byte)uVar10)) != 0) {
        memw();
        (&DAT_3fcd1ce0)[uVar13 * 0x420] = 1;
      }
      if (*(char *)((int)__s + 0x42) == '\0') {
        uVar10 = (uint)*(byte *)(param_4 + uVar10);
        if ((*(char *)((int)__s + 0x3d) == '\x02') || (uVar10 == 0)) {
          iVar7 = 1000;
        }
        else {
          iVar7 = uVar10 * 1000;
        }
        __s[0xb] = iVar7;
        uVar12 = 1;
        do {
          uVar11 = uVar12;
          uVar12 = uVar11 * 2 & 0xffff;
        } while (uVar12 <= uVar10);
        *puVar5 = (short)uVar11;
        *(undefined2 *)(__s + 0xad) = 0;
      }
    }
    uVar13 = uVar13 + 1;
    __s = __s + 0x108;
    puVar5 = puVar5 + 0x210;
  } while (uVar13 != 6);
  uVar23 = uVar23 & 0xffffcfff;
  fw_sub_420396bc(frame.local_44);
  uVar17 = 0;
  pcVar6 = (char *)&DAT_3fcd1ccc;
  uVar13 = 0;
  iVar7 = 6;
  do {
    if (((*pcVar6 != '\0') && (pcVar6[6] == '\0')) && ((uVar14 & 1U << ((byte)uVar17 & 0x1f)) == 0))
    {
      uVar13 = uVar13 | 1U << 0x20 - (0x20 - (uVar17 & 0x1f)) & 0xff;
    }
    uVar17 = uVar17 + 1;
    pcVar6 = pcVar6 + 0x420;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  pcVar16 = &DAT_3fcb84e8;
  pcVar21 = frame.local_34;
  pcVar6 = frame.local_44;
  iVar7 = 0xf;
  while( true ) {
    cVar8 = *pcVar6;
    if (cVar8 == -1) {
      cVar8 = *pcVar21;
      uVar17 = (uint)cVar8;
      if (uVar17 == 0xffffffff) {
        cVar8 = *pcVar16;
        uVar17 = (uint)cVar8;
      }
      if ((uVar13 >> (uVar17 & 0x1f) & 1) == 0) {
        cVar8 = -1;
      }
      if ((int)uVar17 < 0) {
        cVar8 = -1;
      }
    }
    else {
      cVar8 = (cVar8 >= -1) * cVar8 - (cVar8 < -1);
    }
    *pcVar16 = cVar8;
    pcVar21 = pcVar21 + 1;
    pcVar16 = pcVar16 + 1;
    pcVar6 = pcVar6 + 1;
    if (iVar7 == 0 || (bool)((byte)(uVar23 >> 4) & 1)) break;
    iVar7 = iVar7 + -1;
  }
  memcpy(&DAT_3fcb84f8,&DAT_3fcd1c74,6);
  if (DAT_3fcd1c73 != 0) {
    DAT_3fcd1c71 = 0;
  }
  memw();
  memw();
  DAT_3fcd1c73 = 0;
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4203a240. 0 conflicting call view(s).
 * SHA-256 97b4e65fe1888f9e0b02b1a4a190f67e7afd556c0a0b4021b8cfeefc25094da6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203a240 FUN_4203a240 */

/* Non-returning call at 0x4203a23b to __stack_chk_fail followed by an aligned windowed ENTRY at
   0x4203a240. */

void fw_set_4203a240(void)
{
  DAT_3fcd1c72 = 1;
  return;
}

/* Native entry 0x4203a250. 0 conflicting call view(s).
 * SHA-256 4e5bf6d8d9eeef8cdcced636ce526158e4767877b87c5112d778d31b39c2b5b8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203a250 FUN_4203a250 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fw_sub_4203a250(void)
{
  int iVar1;
  undefined2 *puVar2;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
  iVar1 = 0;
  puVar2 = &DAT_3fcd1cc8;
  do {
    while (*(char *)(puVar2 + 5) != '\0') {
      fw_sub_403a15f8(iVar1,1);
      iVar1 = iVar1 + 1;
      puVar2[2] = 0;
      *puVar2 = 0;
      *(undefined1 *)(puVar2 + 5) = 0;
      puVar2 = puVar2 + 0x210;
      if (iVar1 == 6) goto LAB_4203a29b;
    }
    puVar2[2] = 0;
    *puVar2 = 0;
    *(undefined1 *)(puVar2 + 5) = 0;
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x210;
  } while (iVar1 != 6);
LAB_4203a29b:
  _DAT_3fcb84f8 = 0xffffffff;
  DAT_3fcb84fc = 0xffff;
  memset(&DAT_3fcb84e8,-1,0x10);
  DAT_3fcd1c8c = 0;
  DAT_3fcd1c71 = 1;
  fw_vPortExitCritical(&DAT_3fcb8490);
  return;
}

/* Native entry 0x4203a2cc. 0 conflicting call view(s).
 * SHA-256 021a9c8c2c642231f0f13ca1a5ac8cb67a8e9ec6d1518de640a68f2d76c086fe */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203a2cc FUN_4203a2cc */

ushort fw_sub_4203a2cc(int param_1, uint param_2, uint param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x128. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_125[3];
      byte local_125;
      undefined4 local_124[64];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  uint uVar2;
  ushort uVar3;
  undefined4 *puVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  int iVar10;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  puVar4 = frame.local_124;
  iVar10 = 0x3f;
  while( true ) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
    if (iVar10 == 0) break;
    iVar10 = iVar10 + -1;
  }
  if (1 < param_2) {
    bVar9 = 0;
    uVar8 = 0xffffffff;
    uVar7 = 2;
    uVar5 = 0;
    do {
      while( true ) {
        pbVar6 = (byte *)(param_1 + uVar5);
        uVar2 = (uint)*pbVar6;
        if ((uVar2 < 2) || (uVar5 = uVar5 + uVar2, (int)param_2 < (int)uVar5)) goto LAB_4203a34b;
        if (pbVar6[1] == 4) break;
        if ((((pbVar6[1] == 5) && (6 < uVar2)) && (uVar8 != 0xffffffff)) &&
           (bVar1 = *(byte *)(param_1 + uVar7), (bVar1 & 0x7f) < 7)) {
          if ((pbVar6[3] & 3) == 1) {
            uVar7 = 4;
            if ((char)bVar1 < '\0') {
              uVar7 = 2;
            }
          }
          else {
            if (((pbVar6[3] & 3) != 0) && (-1 < (char)bVar1)) goto LAB_4203a30a;
            uVar7 = 1;
          }
          if ((uVar7 & param_3) != 0) {
            bVar9 = bVar9 + 1;
          }
        }
LAB_4203a30a:
        uVar5 = uVar5 & 0xffff;
        uVar7 = uVar5 + 2;
        if (param_2 < uVar7) goto LAB_4203a34b;
      }
      if (uVar2 < 9) goto LAB_4203a30a;
      if ((uVar8 != 0xffffffff) && (*(byte *)((int)frame.local_124 + uVar8) < bVar9)) {
        *(byte *)((int)frame.local_124 + uVar8) = bVar9;
      }
      uVar5 = uVar5 & 0xffff;
      uVar8 = (uint)*(byte *)(param_1 + uVar7);
      uVar7 = uVar5 + 2;
      bVar9 = 0;
    } while (uVar7 <= param_2);
LAB_4203a34b:
    if ((uVar8 != 0xffffffff) && (*(byte *)((int)frame.local_124 + uVar8) < bVar9)) {
      *(byte *)((int)frame.local_124 + uVar8) = bVar9;
    }
  }
  pbVar6 = (byte *)frame.local_124;
  uVar3 = 0;
  iVar10 = 0xff;
  while( true ) {
    bVar9 = *pbVar6;
    pbVar6 = pbVar6 + 1;
    uVar3 = uVar3 + bVar9;
    if (iVar10 == 0) break;
    iVar10 = iVar10 + -1;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return (uVar3 < 0xff) * uVar3 + (ushort)(uVar3 >= 0xff) * 0xff & 0xff;
}

/* Native entry 0x4203a3d4. 0 conflicting call view(s).
 * SHA-256 9e3eb40a62d2cb7b3964335015780f1c2cb4d9ac5b84df882eec0772f92cd3e4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203a3d4 FUN_4203a3d4 */

void * fw_sub_4203a3d4(void *param_1, int param_2, uint param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x80. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_7c[4];
      uint uStack_7c;
      uint uStack_78;
      byte pad_1_uStack_68[12];
      uint uStack_68;
      byte pad_1_local_60[4];
      ushort local_60;
      ushort uStack_5e;
      ushort local_5c[7];
      ushort auStack_4e[7];
      undefined2 uStack_40;
      undefined2 auStack_3e[2];
      char acStack_3a[4];
      undefined2 uStack_36;
      undefined4 uStack_34;
      short sStack_30;
      ushort uStack_2e;
      ushort uStack_2c;
      undefined1 uStack_2a;
      byte bStack_29;
      undefined4 uStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  undefined2 uVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  ushort uVar10;
  int iVar11;
  uint uVar12;
  char cVar13;
  ushort *puVar14;
  byte *pbVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;

  uVar20 = 0;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  iVar18 = 0xd;
  puVar14 = frame.local_5c;
  while( true ) {
    puVar14[0] = 0;
    puVar14[1] = 0;
    puVar14 = puVar14 + 2;
    if (iVar18 == 0) break;
    iVar18 = iVar18 + -1;
  }
  frame.uStack_40 = 0x58;
  frame.uStack_28 = 0x10100;
  frame.local_60 = 0;
  frame.uStack_5e = 0;
  if (param_3 < 2) {
    uVar20 = 0;
    uVar6 = fw_sub_4203a2cc(param_2,0,1);
    if (uVar6 == 0) {
      frame.uStack_7c = 0x40;
      cVar7 = '\0';
      uVar8 = 0;
      uVar9 = 0;
      uVar16 = 0;
      frame.uStack_68 = 0;
    }
    else {
      uVar16 = 0;
      frame.acStack_3a[3] = (char)uVar6;
      cVar7 = '\0';
      uVar9 = 0;
      uVar8 = 0;
      frame.uStack_7c = 0x40;
      frame.uStack_68 = 0;
    }
  }
  else {
    cVar13 = '\x01';
    frame.uStack_68 = 0;
    uVar8 = 0;
    frame.uStack_7c = 0x40;
    uVar9 = 2;
    uVar16 = 0;
    frame.uStack_78 = 0;
    iVar18 = param_2;
    do {
      uVar10 = frame.local_60;
      pbVar15 = (byte *)(param_2 + uVar16);
      uVar6 = (uint)*pbVar15;
      if ((uVar6 < 2) || ((int)param_3 < (int)(uVar16 + uVar6))) {
        uVar16 = uVar16 - uVar8;
        param_2 = iVar18;
        cVar7 = (byte)frame.uStack_28;
        goto LAB_4203a4da;
      }
      if (pbVar15[1] == 2) {
        uVar12 = (uint)frame.local_60;
        uVar17 = uVar16 - uVar8 & 0xffff;
        uVar20 = uVar20 & 0xffffcfff;
        uVar8 = fw_sub_4203a2cc(iVar18,uVar17,1);
        uVar9 = (uint)frame.uStack_5e;
        if (frame.uStack_78 < uVar8) {
          frame.acStack_3a[3] = (byte)uVar8;
          frame.uStack_78 = uVar8;
        }
        if (cVar13 == '\0') {
LAB_4203a69a:
          cVar13 = '\0';
        }
        else {
          frame.uStack_2e = uVar10;
          frame.uStack_2c = frame.uStack_5e;
          uVar20 = uVar20 & 0xffffcfff;
          frame.bStack_29 = (byte)uVar8;
          iVar18 = fw_sub_4203a2cc(iVar18,uVar17,6);
          frame.uStack_2a = (char)iVar18;
          if (iVar18 != 0) {
            cVar13 = -((8 < iVar18 + uVar8 + 2) + -1);
          }
          GH_SLICE3(frame.uStack_28,0) = CONCAT12(cVar13,(ushort)frame.uStack_28);
          uVar17 = ((int)(uVar12 + 3) >> 2) + 3;
          uVar8 = (int)(uVar9 + 3) >> 2;
          if (0x50 < uVar17) {
            if (uVar12 < 0x200) goto LAB_4203a743;
LAB_4203a74e:
            frame.uStack_28 = CONCAT13(GH_SLICE1(frame.uStack_28,3),GH_LOW24((ushort)frame.uStack_28));
            goto LAB_4203a69a;
          }
          if (0x3c < uVar8) {
            uVar17 = (uint)(uVar17 < 0x23) * 0x23 + (uVar17 >= 0x23) * uVar17;
LAB_4203a743:
            if (200 < uVar17 + uVar8 + 0x20) goto LAB_4203a74e;
          }
        }
        frame.uStack_5e = 0;
        frame.local_60 = 0;
        iVar18 = param_2 + uVar16;
        uVar8 = uVar16;
      }
      else if ((pbVar15[1] == 5) && (6 < uVar6)) {
        bVar2 = *(byte *)(param_2 + uVar9);
        uVar9 = bVar2 & 0x7f;
        if (uVar9 < 7) {
          bVar3 = pbVar15[3];
          uVar12 = *(ushort *)(pbVar15 + 4) & 0x7ff;
          uVar17 = (bVar2 ^ 0xffffffff) >> 7 & 1;
          bVar1 = frame.uStack_7c < uVar12;
          uVar10 = (ushort)uVar12;
          if ((uVar17 & bVar1) == 0) {
            if ((bVar3 & 3) == 1) {
              frame.uStack_28 = CONCAT31(GH_SLICE3(frame.uStack_28,1),bVar3) & 0xffffff03;
              frame.uStack_68 = uVar17 | frame.uStack_68;
              if (-1 < (char)bVar2) goto LAB_4203a4a2;
              if (frame.local_5c[uVar9] < uVar12) {
                frame.local_5c[uVar9] = uVar10;
              }
              puVar14 = &frame.local_60;
              uVar4 = frame.local_60;
LAB_4203a4b4:
              if (uVar4 < uVar12) {
                *puVar14 = uVar10;
              }
            }
          }
          else {
            frame.uStack_7c = uVar12;
            if ((bVar3 & 3) == 1) {
              frame.uStack_28 = CONCAT31(GH_SLICE3(frame.uStack_28,1),bVar3) & 0xffffff03;
              frame.uStack_68 = uVar17 & bVar1;
LAB_4203a4a2:
              if (frame.auStack_4e[uVar9] < uVar12) {
                frame.auStack_4e[uVar9] = uVar10;
              }
              puVar14 = &frame.uStack_5e;
              uVar4 = frame.uStack_5e;
              goto LAB_4203a4b4;
            }
          }
        }
      }
      uVar16 = uVar16 + uVar6 & 0xffff;
      uVar9 = uVar16 + 2;
    } while (uVar9 <= param_3);
    uVar16 = uVar16 - uVar8;
    param_2 = iVar18;
    cVar7 = (byte)frame.uStack_28;
LAB_4203a4da:
    uVar16 = uVar16 & 0xffff;
    uVar9 = (uint)frame.uStack_5e;
    uVar8 = (uint)frame.local_60;
    uVar20 = uVar20 & 0xffffcfff;
    uVar6 = fw_sub_4203a2cc(param_2,uVar16,1);
    if (frame.uStack_78 < uVar6) {
      frame.acStack_3a[3] = (byte)uVar6;
    }
    frame.uStack_34 = 0x3c0050;
    frame.sStack_30 = 0x3c;
    if (cVar13 == '\0') goto joined_r0x4203a650;
  }
  frame.sStack_30 = 0x3c;
  frame.uStack_34 = 0x3c0050;
  frame.uStack_2e = (ushort)uVar8;
  frame.uStack_2c = (ushort)uVar9;
  frame.bStack_29 = (byte)uVar6;
  uVar20 = uVar20 & 0xffffcfff;
  iVar18 = fw_sub_4203a2cc(param_2,uVar16,6);
  frame.uStack_2a = (char)iVar18;
  cVar13 = '\x01';
  if (iVar18 != 0) {
    cVar13 = -((8 < iVar18 + uVar6 + 2) + -1);
  }
  uVar6 = ((int)(uVar8 + 3) >> 2) + 3;
  uVar16 = (int)(uVar9 + 3) >> 2;
  GH_SLICE3(frame.uStack_28,0) = CONCAT12(cVar13,(ushort)frame.uStack_28);
  if (uVar6 < 0x51) {
    if (uVar16 < 0x3d) goto joined_r0x4203a650;
    uVar6 = (uint)(uVar6 < 0x23) * 0x23 + (uVar6 >= 0x23) * uVar6;
LAB_4203a634:
    if (uVar6 + uVar16 + 0x20 < 0xc9) {
      frame.uStack_34 = CONCAT22(0x10,200 - (short)(uVar16 + 0x20));
      frame.sStack_30 = (short)uVar16 + 0x10;
      goto joined_r0x4203a650;
    }
  }
  else if (uVar8 < 0x200) goto LAB_4203a634;
  frame.uStack_28 = CONCAT13(GH_SLICE1(frame.uStack_28,3),GH_LOW24((ushort)frame.uStack_28));
joined_r0x4203a650:
  if (cVar7 == '\0') {
    frame.acStack_3a[3] = 4;
    frame.uStack_36 = 0xa8;
  }
  else {
    uVar16 = 0;
    iVar18 = 0x10;
    puVar14 = frame.local_5c;
    cVar13 = '\x01';
    iVar19 = 5;
    while( true ) {
      puVar14 = puVar14 + 1;
      if (*puVar14 != 0) {
        uVar8 = (int)(*puVar14 + 3) >> 2;
        iVar11 = (uint)(uVar8 < 0x10) * 0x10 + (uVar8 >= 0x10) * uVar8;
        iVar18 = iVar11 + iVar18;
        if (uVar16 < 2) {
          frame.acStack_3a[uVar16] = cVar13;
          frame.auStack_3e[uVar16] = (short)iVar11;
        }
        else {
          cVar7 = '\0';
        }
        uVar16 = uVar16 + 1 & 0xff;
      }
      uVar8 = frame.uStack_28;
      cVar13 = cVar13 + '\x01';
      if (iVar19 == 0 || (bool)((byte)(uVar20 >> 4) & 1)) break;
      iVar19 = iVar19 + -1;
    }
    uVar5 = GH_SLICE2(frame.uStack_28,2);
    GH_SLICE2(frame.uStack_28,0) = CONCAT11(cVar7,(byte)frame.uStack_28);
    uVar20 = frame.uStack_28;
    frame.acStack_3a[2] = (char)uVar16;
    uVar9 = 0;
    if (uVar16 < 4) {
      uVar9 = -(uVar16 - 4) & 0xff;
    }
    uVar16 = (uint)(byte)frame.acStack_3a[3];
    if (uVar9 < (byte)frame.acStack_3a[3]) {
      frame.acStack_3a[3] = (char)uVar9;
      uVar16 = uVar9;
    }
    iVar19 = (frame.uStack_7c >> 2) + 0x2e;
    uVar9 = iVar18 + uVar16 * 0x10 & 0xffff;
    frame.uStack_40 = (undefined2)iVar19;
    uVar16 = uVar9 + iVar19;
    if ((frame.uStack_68 == 0) && (uVar16 < 0x100)) {
      uVar16 = -(uVar9 - 0x100) & 0xffff;
      iVar18 = (uVar16 < 0x58) * uVar16 + (uint)(uVar16 >= 0x58) * 0x58;
      frame.uStack_40 = (undefined2)iVar18;
      uVar16 = uVar9 + iVar18;
    }
    frame.uStack_36 = (undefined2)uVar16;
    if ((0x100 < (uVar16 & 0xffff)) ||
       (GH_SLICE1(frame.uStack_28,2) = SUB41(uVar8,2), bVar1 = GH_SLICE1(frame.uStack_28,2) == '\0', frame.uStack_28 = uVar20, bVar1
       )) {
      frame.uStack_28 = CONCAT22(uVar5,(ushort)(byte)frame.uStack_28);
    }
  }
  memcpy(param_1,frame.local_5c,0x38);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return param_1;
}

/* Native entry 0x4203a7c8. 0 conflicting call view(s).
 * SHA-256 7980524f73e70ea55d7bb733afbb2bd50d47b294e8a7fcf146c49fc5cd148dc4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203a7c8 FUN_4203a7c8 */

undefined4 fw_sub_4203a7c8(undefined4 param_1, undefined2 param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x60. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_5c[4];
      undefined1 auStack_5c[52];
      char cStack_28;
      char cStack_27;
      byte pad_1_local_24[2];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw_sub_4203a3d4(frame.auStack_5c,param_1,param_2);
  uVar1 = 0;
  if ((frame.cStack_28 != '\0') && (frame.cStack_27 != '\0')) {
    uVar1 = fw_leaf_4203ab38_workspace_size(frame.auStack_5c);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x4203a818. 0 conflicting call view(s).
 * SHA-256 1127bbd6b644e765e2d331040594a25f3e6fea5c8b4c3c760e220eb423d1fcce */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203a818 FUN_4203a818 */

/* Non-returning call at 0x4203a813 to __stack_chk_fail followed by an aligned windowed ENTRY at
   0x4203a818. */

undefined4 fw_get_4203a818(void)
{
  return DAT_3fcd3570;
}

/* Native entry 0x4203a824. 0 conflicting call view(s).
 * SHA-256 36ea03b87d20bf2e902eccabd7394fef32cee786c0ff97c089fa48fa8eab6b1b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203a824 FUN_4203a824 */

void fw_sub_4203a824(void)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;

  uVar4 = 0;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8500,0xffffffff);
  uVar1 = DAT_3fcd3574;
  DAT_3fcd3574 = 0;
  DAT_3fcd3578 = 0;
  DAT_3fcd3570 = 0;
  DAT_3fcd3579 = 0;
  uVar4 = uVar4 & 0xffffcfff;
  memset(&DAT_3fcd35ac,0,0x28);
  DAT_3fcd3564 = 0;
  uVar4 = uVar4 & 0xffffcfff;
  fw_vPortExitCritical(&DAT_3fcb8500);
  puVar2 = &DAT_3fcb8508;
  iVar3 = 0xd;
  while( true ) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    if (iVar3 == 0 || (bool)((byte)(uVar4 >> 4) & 1)) break;
    iVar3 = iVar3 + -1;
  }
  DAT_3fcb8524 = 0x58;
  DAT_3fcb852d = 4;
  DAT_3fcb853d = 1;
  fw_heap_caps_free(uVar1);
  return;
}

/* Native entry 0x4203a890. 0 conflicting call view(s).
 * SHA-256 64acfe3c30b9b206f1369f1a6c957aafb972404df8e5dbc5d831321bf77682bf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203a890 FUN_4203a890 */

undefined4 fw_sub_4203a890(undefined4 param_1, undefined2 param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x60. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_5c[4];
      undefined1 auStack_5c[2];
      ushort local_5a[7];
      ushort auStack_4c[18];
      char cStack_28;
      char cStack_27;
      byte pad_1_local_24[2];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  ushort *puVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  char cVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar16 = 0;
  fw_sub_4203a824();
  uVar16 = uVar16 & 0xffffcfff;
  fw_sub_4203a3d4(frame.auStack_5c,param_1,param_2);
  if ((frame.cStack_28 != '\0') && (frame.cStack_27 != '\0')) {
    uVar16 = uVar16 & 0xffffcfff;
    iVar2 = fw_leaf_4203ab38_workspace_size(frame.auStack_5c);
    if (iVar2 != 0) {
      uVar16 = uVar16 & 0xffffcfff;
      iVar3 = fw_heap_caps_malloc(iVar2,0x804);
      uVar4 = 0;
      DAT_3fcd3574 = iVar3;
      if (iVar3 == 0) goto LAB_4203a9a2;
      uVar9 = (uint)DAT_3fcd3578;
      uVar11 = (uint)DAT_3fcd3579;
      cVar12 = '\0';
      puVar6 = frame.local_5a;
      bVar8 = 1;
      cVar5 = '\0';
      iVar15 = 5;
      uVar7 = uVar9;
      DAT_3fcd3570 = iVar2;
      while( true ) {
        uVar1 = *puVar6;
        if ((uVar1 != 0) && (uVar11 < 2)) {
          iVar2 = uVar11 * 0x14;
          uVar13 = uVar1 + 3 & 0xfffffffc;
          iVar14 = iVar3 + uVar13;
          *(undefined4 *)(&DAT_3fcd35b8 + uVar11 * 10) = 0;
          (&DAT_3fcd35ac)[iVar2] = bVar8 | 0x80;
          *(int *)(&DAT_3fcd35b0 + iVar2) = iVar3;
          (&DAT_3fcd35b4)[uVar11 * 5] = iVar14;
          (&DAT_3fcd35b8)[uVar11 * 10] = uVar1;
          iVar3 = iVar14 + uVar13 * 3 + 0xc;
          *(undefined4 *)(&DAT_3fcd35bc + iVar2) = 0;
          (&DAT_3fcd35ba)[iVar2] = 3;
          uVar11 = uVar11 + 1 & 0xff;
          cVar12 = frame.cStack_27;
        }
        uVar1 = puVar6[7];
        if (uVar1 != 0) {
          pbVar10 = &DAT_3fcd357c + uVar7 * 8;
          pbVar10[0] = 0;
          pbVar10[1] = 0;
          pbVar10[2] = 0;
          pbVar10[3] = 0;
          (&DAT_3fcd3580)[uVar7 * 2] = iVar3;
          *pbVar10 = bVar8;
          iVar3 = iVar3 + (uVar1 + 3 & 0xfffffffc);
          uVar7 = uVar7 + 1 & 0xff;
          cVar5 = frame.cStack_27;
        }
        bVar8 = bVar8 + 1;
        puVar6 = puVar6 + 1;
        if (iVar15 == 0 || (bool)((byte)(uVar16 >> 4) & 1)) break;
        iVar15 = iVar15 + -1;
      }
      if (cVar5 != '\0') {
        DAT_3fcd3578 = (byte)uVar7;
        uVar9 = uVar7;
      }
      if (cVar12 != '\0') {
        DAT_3fcd3579 = (byte)uVar11;
      }
      if (uVar9 != 0) {
        DAT_3fcd3564 = iVar3;
      }
      memcpy(&DAT_3fcb8508,frame.auStack_5c,0x38);
    }
  }
  uVar4 = 1;
LAB_4203a9a2:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar4;
}

/* Native entry 0x4203aa88. 0 conflicting call view(s).
 * SHA-256 923a622337b8a7eb192baa1ecd6bf3cfa5c654b07516aa64bb3bd20f569b3e26 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203aa88 FUN_4203aa88 */

void fw_sub_4203aa88(uint param_1, short *param_2)
{
  short sVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;

  DAT_3fcd355c = param_1 & 0xff;
  if (DAT_3fcd355c == 0) {
    memw();
    memw();
    DAT_3fcd3560 = DAT_3fcd355c;
    return;
  }
  uVar3 = param_2[1];
  sVar1 = *param_2;
  uVar4 = param_2[3];
  sVar2 = param_2[2];
  memw();
  DAT_3fcd355c = (uVar3 + 0x200) * 0x10000 | (int)sVar1 + 0x200U | 0x80000000;
  memw();
  DAT_3fcd3560 = (uVar4 + 0x200) * 0x10000 | (int)sVar2 + 0x200U | 0x80000000;
  return;
}

/* Native entry 0x4203aae0. 0 conflicting call view(s).
 * SHA-256 ff92d850c5c9f7319ef3fddaf65f14612f6ab03d364da726f624df70463dc3d7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203aae0 FUN_4203aae0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4203aae0(void *param_1)
{
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8500,0xffffffff);
  memcpy(param_1,&DAT_3fcd3554,8);
  memset(&DAT_3fcd3554,0,8);
  DAT_3fcd3550 = 0;
  fw_vPortExitCritical(&DAT_3fcb8500);
  return;
}

/* Native entry 0x4203ab38. 0 conflicting call view(s).
 * SHA-256 e106e0913c4c4abff6fdcdb5c6501adf9abcf9c1f188a78e314facd3ad480b34 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ab38 FUN_4203ab38 */

int fw_leaf_4203ab38_workspace_size(ushort *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  uVar3 = 0;
  iVar1 = 0;
  iVar4 = 5;
  while( true ) {
    uVar2 = (uint)param_1[1];
    if (uVar2 != 0) {
      iVar1 = ((uVar2 + 3 & 0xfffffffc) + 3) * 4 + iVar1;
    }
    iVar1 = iVar1 + (param_1[8] + 3 & 0xfffffffc);
    uVar3 = uVar3 | param_1[8];
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    param_1 = param_1 + 1;
  }
  iVar4 = iVar1 + 0x2d4;
  if (uVar3 == 0) {
    iVar4 = iVar1;
  }
  return iVar4;
}

/* Native entry 0x4203acc0. 0 conflicting call view(s).
 * SHA-256 72c0992ab458e999dbd3eac7ebf3dc7b16774a415d9ce928d97016b59c246358 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203acc0 FUN_4203acc0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4203acc0(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_27[1];
      undefined1 uStack_27;
      undefined1 uStack_26;
      undefined1 uStack_25;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;

  memw();
  frame.uStack_25 = *(undefined1 *)(param_1 + 2);
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  uVar1 = fw_ep0_resolve_setup_policy(param_1,&frame.uStack_27,&frame.uStack_25,&frame.uStack_26);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x4203adf4. 0 conflicting call view(s).
 * SHA-256 696689866952c7bd548eeb85e4669399c2bbfb7ae1c88650235661cbf21c5e79 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203adf4 FUN_4203adf4 */

/* GNU listing and Ghidra agree on the preceding nonreturning call at 0x4203adef to
   __stack_chk_fail. Xtensa ENTRY at 0x4203adf4 begins a new frame. */

ushort fw_sub_4203adf4(int param_1, uint param_2, uint param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x128. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_125[3];
      byte local_125[257];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  int iVar2;
  ushort uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar12 = 0;
  memset(frame.local_125 + 1,0,0x100);
  bVar4 = 0;
  uVar8 = 0xffffffff;
  for (uVar9 = 0; uVar7 = uVar9 + 2, uVar7 <= param_2; uVar9 = uVar6 + uVar9 & 0xffff) {
    pbVar10 = (byte *)(param_1 + uVar9);
    uVar6 = (uint)*pbVar10;
    if ((uVar6 < 2) || ((int)param_2 < (int)(uVar9 + uVar6))) break;
    if (pbVar10[1] == 4) {
      if (8 < uVar6) {
        if ((uVar8 != 0xffffffff) && (frame.local_125[uVar8 + 1] < bVar4)) {
          frame.local_125[uVar8 + 1] = bVar4;
        }
        uVar8 = (uint)*(byte *)(param_1 + uVar7);
        bVar4 = 0;
      }
    }
    else if ((((pbVar10[1] == 5) && (6 < uVar6)) && (uVar8 != 0xffffffff)) &&
            (bVar1 = *(byte *)(param_1 + uVar7), (bVar1 & 0x7f) < 7)) {
      if ((pbVar10[3] & 3) == 1) {
        uVar7 = 4;
        if ((char)bVar1 < '\0') {
          uVar7 = 2;
        }
      }
      else {
        if (((pbVar10[3] & 3) != 0) && (-1 < (char)bVar1)) goto LAB_4203aed8;
        uVar7 = 1;
      }
      if ((uVar7 & param_3) != 0) {
        bVar4 = bVar4 + 1;
      }
    }
LAB_4203aed8:
  }
  if ((uVar8 != 0xffffffff) && (frame.local_125[uVar8 + 1] < bVar4)) {
    frame.local_125[uVar8 + 1] = bVar4;
  }
  iVar5 = 0;
  uVar3 = 0;
  iVar11 = 0xff;
  while( true ) {
    iVar2 = iVar5 + 1;
    iVar5 = iVar5 + 1;
    uVar3 = uVar3 + frame.local_125[iVar2];
    if (iVar11 == 0 || (bool)((byte)(uVar12 >> 4) & 1)) break;
    iVar11 = iVar11 + -1;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return (uVar3 < 0xff) * uVar3 + (ushort)(uVar3 >= 0xff) * 0xff & 0xff;
}

/* Native entry 0x4203aef8. 0 conflicting call view(s).
 * SHA-256 98873369d97885ef8e65e23a310046734384b66ec64cf6d8b2fc0a043de8b3ce */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203aef8 FUN_4203aef8 */

void fw_sub_4203aef8(int param_1, undefined4 param_2, undefined4 param_3, uint param_4, int param_5)
{
  uint uVar1;
  int iVar2;
  char cVar3;

  uVar1 = fw_sub_4203adf4(param_2,param_3,1);
  if (*(byte *)(param_1 + 0x25) < uVar1) {
    *(char *)(param_1 + 0x25) = (char)uVar1;
  }
  cVar3 = *(char *)(param_1 + 0x36);
  *(undefined2 *)(param_1 + 0x28) = 0x50;
  *(undefined2 *)(param_1 + 0x2a) = 0x3c;
  *(undefined2 *)(param_1 + 0x2c) = 0x3c;
  if (cVar3 != '\0') {
    *(short *)(param_1 + 0x2e) = (short)param_4;
    *(short *)(param_1 + 0x30) = (short)param_5;
    *(char *)(param_1 + 0x33) = (char)uVar1;
    iVar2 = fw_sub_4203adf4(param_2,param_3,6);
    *(char *)(param_1 + 0x32) = (char)iVar2;
    if (iVar2 != 0) {
      cVar3 = -((8 < iVar2 + uVar1 + 2) + -1);
    }
    iVar2 = param_5 + 3 >> 2;
    *(char *)(param_1 + 0x36) = cVar3;
    uVar1 = ((int)(param_4 + 3) >> 2) + 3;
    if ((0x3c < iVar2) || (0x50 < uVar1)) {
      if ((param_4 < 0x200) &&
         ((int)((uint)(uVar1 < 0x23) * 0x23 + (uVar1 >= 0x23) * uVar1 + iVar2 + 0x20) < 0xc9)) {
        *(short *)(param_1 + 0x28) = 200 - (short)(iVar2 + 0x20);
        *(undefined2 *)(param_1 + 0x2a) = 0x10;
        *(short *)(param_1 + 0x2c) = (short)iVar2 + 0x10;
      }
      else {
        *(undefined1 *)(param_1 + 0x36) = 0;
      }
    }
  }
  return;
}

/* Native entry 0x4203afbc. 0 conflicting call view(s).
 * SHA-256 8f8964c444b95c0dfa8acb0157c3a1c1e111506da39435ed8eb777de99a515c4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203afbc FUN_4203afbc */

void * fw_sub_4203afbc(void *param_1, int param_2, uint param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x60. */
  union {
    struct __attribute__((packed)) {
      ushort local_60;
      ushort local_5e;
      ushort auStack_5c[7];
      ushort auStack_4e[7];
      short sStack_40;
      undefined2 auStack_3e[2];
      char acStack_3a[4];
      short sStack_36;
      byte pad_1_cStack_28[12];
      char cStack_28;
      undefined1 uStack_27;
      char cStack_26;
      byte pad_1_iStack_24[1];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  ushort uVar2;
  char cVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  ushort *puVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  int iVar21;
  uint uVar22;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  uVar22 = 0;
  memset(frame.auStack_5c,0,0x38);
  frame.sStack_40 = 0x58;
  frame.uStack_27 = 1;
  frame.cStack_26 = '\x01';
  frame.local_60 = 0;
  frame.local_5e = 0;
  uVar7 = 0;
  uVar6 = 0;
  uVar15 = 0;
  uVar4 = 0x40;
  while( true ) {
    if (param_3 < uVar6 + 2) break;
    pbVar17 = (byte *)(param_2 + uVar6);
    uVar8 = (uint)*pbVar17;
    if ((uVar8 < 2) || ((int)param_3 < (int)(uVar6 + uVar8))) break;
    if (pbVar17[1] == 2) {
      uVar22 = uVar22 & 0xffffcfff;
      fw_sub_4203aef8(frame.auStack_5c,param_2 + uVar15,uVar6 - uVar15 & 0xffff,frame.local_60,frame.local_5e);
      frame.local_60 = 0;
      frame.local_5e = 0;
      uVar15 = uVar6;
    }
    else if ((pbVar17[1] == 5) && (6 < uVar8)) {
      bVar1 = *(byte *)(param_2 + uVar6 + 2);
      uVar12 = bVar1 & 0x7f;
      if (uVar12 < 7) {
        uVar10 = *(ushort *)(pbVar17 + 4) & 0x7ff;
        uVar16 = (bVar1 ^ 0xffffffff) >> 7 & 1;
        if ((uVar4 < uVar10) && (uVar16 != 0)) {
          uVar4 = uVar10;
        }
        if ((pbVar17[3] & 3) == 1) {
          uVar7 = uVar16 | uVar7;
          frame.cStack_28 = '\x01';
          uVar9 = (ushort)uVar10;
          if ((char)bVar1 < '\0') {
            if (frame.auStack_5c[uVar12] < uVar10) {
              frame.auStack_5c[uVar12] = uVar9;
            }
            puVar13 = &frame.local_60;
            uVar2 = frame.local_60;
          }
          else {
            if (frame.auStack_4e[uVar12] < uVar10) {
              frame.auStack_4e[uVar12] = uVar9;
            }
            puVar13 = &frame.local_5e;
            uVar2 = frame.local_5e;
          }
          if (uVar2 < uVar10) {
            *puVar13 = uVar9;
          }
        }
      }
    }
    uVar6 = uVar8 + uVar6 & 0xffff;
  }
  uVar22 = uVar22 & 0xffffcfff;
  fw_sub_4203aef8(frame.auStack_5c,param_2 + uVar15,uVar6 - uVar15 & 0xffff,frame.local_60,frame.local_5e);
  cVar3 = frame.cStack_28;
  if (frame.cStack_28 == '\0') {
    frame.acStack_3a[3] = 4;
    frame.sStack_36 = frame.sStack_40 + 0x50;
  }
  else {
    uVar15 = 0;
    cVar5 = '\0';
    iVar11 = 0x10;
    cVar18 = '\x01';
    iVar21 = 5;
    puVar13 = frame.auStack_5c;
    cVar19 = '\0';
    while( true ) {
      cVar20 = cVar19;
      if (puVar13[1] != 0) {
        uVar6 = (int)(puVar13[1] + 3) >> 2;
        iVar14 = (uint)(uVar6 < 0x10) * 0x10 + (uVar6 >= 0x10) * uVar6;
        iVar11 = iVar11 + iVar14;
        cVar20 = cVar3;
        if (uVar15 < 2) {
          frame.acStack_3a[uVar15] = cVar18;
          frame.auStack_3e[uVar15] = (short)iVar14;
          cVar20 = cVar19;
        }
        uVar15 = uVar15 + 1 & 0xff;
        cVar5 = cVar3;
      }
      cVar18 = cVar18 + '\x01';
      puVar13 = puVar13 + 1;
      if (iVar21 == 0 || (bool)((byte)(uVar22 >> 4) & 1)) break;
      iVar21 = iVar21 + -1;
      cVar19 = cVar20;
    }
    if (cVar20 != '\0') {
      frame.uStack_27 = 0;
    }
    if (cVar5 == '\0') {
      iVar11 = 0x10;
    }
    else {
      frame.acStack_3a[2] = (char)uVar15;
    }
    uVar22 = 0;
    if ((byte)frame.acStack_3a[2] < 4) {
      uVar22 = (uint)(byte)-(frame.acStack_3a[2] - 4U);
    }
    uVar15 = (uint)(byte)frame.acStack_3a[3];
    if (uVar22 < (byte)frame.acStack_3a[3]) {
      frame.acStack_3a[3] = (char)uVar22;
      uVar15 = uVar22;
    }
    iVar21 = (uVar4 >> 2) + 0x2e;
    frame.sStack_40 = (short)iVar21;
    uVar22 = iVar11 + uVar15 * 0x10 & 0xffff;
    if ((uVar7 == 0) && (uVar22 + iVar21 < 0x100)) {
      uVar4 = -(uVar22 - 0x100) & 0xffff;
      iVar21 = (uVar4 < 0x58) * uVar4 + (uint)(uVar4 >= 0x58) * 0x58;
      frame.sStack_40 = (short)iVar21;
    }
    frame.sStack_36 = (short)(uVar22 + iVar21);
    if ((0x100 < (uVar22 + iVar21 & 0xffff)) || (frame.cStack_26 == '\0')) {
      frame.uStack_27 = 0;
    }
  }
  memcpy(param_1,frame.auStack_5c,0x38);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return param_1;
}

/* Native entry 0x4203b1dc. 1 conflicting call view(s).
 * SHA-256 67091f191faf3bca1625424c522d5ec48b96c7a0c68b6ac590e72c8ece13ddee */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203b1dc FUN_4203b1dc */

int fw_sub_4203b1dc(int *param_1, uint param_2, byte *param_3, int param_4)
{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  if ((param_3 == (byte *)0x0) || (param_4 == 0)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (uint)*param_3 + param_4 + -1;
  }
  uVar1 = *(ushort *)((int)param_1 + 6);
  uVar4 = 0;
  while ((uVar4 + 3 < (uint)uVar1 && (uVar2 = fw_leaf_4204daac_read_record_length__gh_args1(param_1), uVar2 != 0))) {
    iVar3 = iVar3 + (uint)(*(byte *)(*param_1 + uVar4) != param_2 &&
                          *(byte *)(*param_1 + uVar4) != 0xff) * (uVar2 & 0xffff);
    uVar4 = uVar4 + uVar2 & 0xffff;
  }
  return iVar3;
}

/* Native entry 0x4203b23c. 0 conflicting call view(s).
 * SHA-256 a8bceacc56c53bc5d36981e3785471dcf29f4bc6ae9b95fec14f86ad6a17dc10 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203b23c FUN_4203b23c */

void fw_sub_4203b23c(void)
{
  uint uVar1;

  memw();
  uVar1 = (uint)DAT_3fcc9abc;
  memcpy(&DAT_3fcc9ac0 + (uVar1 ^ 1) * 0x108,&DAT_3fcc9cd0,0x108);
  memw();
  DAT_3fcc9abc = (char)(uVar1 ^ 1);
  memw();
  DAT_3fcc9a78 = DAT_3fcc9dd0;
  return;
}

/* Native entry 0x4203b2a8. 0 conflicting call view(s).
 * SHA-256 efaad716697b784b46dc9577b9fdb538a7cf70bed116b5b9ab85205fefc10be2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203b2a8 FUN_4203b2a8 */

void fw_sub_4203b2a8(void)
{
  char cVar1;

  cVar1 = DAT_3fcb75c8 + '\x01';
  DAT_3fcb75c8 = (cVar1 == '\0') + (cVar1 != '\0') * cVar1;
  return;
}

/* Native entry 0x4203b2c0. 0 conflicting call view(s).
 * SHA-256 9eef23700bd8086eed9bebd89d8af824ec9907bf0f710cc80d9f3e8068d11703 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203b2c0 FUN_4203b2c0 */

byte fw_sub_4203b2c0(uint param_1)
{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;

  uVar5 = 0;
  if ((uint)((int)PTR_DAT_3fcb84cc - (int)PTR_DAT_3fcb84d4) < (uint)DAT_3fcd1afe) {
    uVar2 = (uint)DAT_3fcd1afe - ((int)PTR_DAT_3fcb84cc - (int)PTR_DAT_3fcb84d4);
    uVar5 = (uint)DAT_3fcd1966;
    if (uVar2 <= uVar5) {
      uVar5 = uVar2 & 0xffff;
    }
  }
  uVar2 = 0;
  bVar1 = 1;
  while( true ) {
    if (uVar5 <= uVar2 + 1) {
      return 0;
    }
    pbVar4 = PTR_DAT_3fcb84cc + uVar2;
    uVar3 = (uint)*pbVar4;
    if (uVar3 < 2) break;
    if (uVar5 < uVar3 + uVar2) {
      return 0;
    }
    if ((pbVar4[1] == 4) && (8 < uVar3)) {
      bVar1 = 1;
      if ((&DAT_3fcd00e6)[pbVar4[2]] != pbVar4[3]) {
        bVar1 = 0;
      }
    }
    else if ((bool)(pbVar4[1] == 5 & bVar1 & 6 < uVar3)) {
      if (pbVar4[2] == param_1) {
        return pbVar4[6];
      }
      bVar1 = 1;
    }
    uVar2 = uVar3 + uVar2 & 0xffff;
  }
  return 0;
}

/* Native entry 0x4203b354. 0 conflicting call view(s).
 * SHA-256 3e65f8539a306002d230f19d8e1fc6259b02134e09dc339b0539858e09214bb9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203b354 FUN_4203b354 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined * fw_sub_4203b354(undefined4 param_1, char param_2, short *param_3)
{
  int iVar1;
  short *psVar2;

  psVar2 = &DAT_3fcd0ccc;
  iVar1 = 0;
  while( true ) {
    if ((DAT_3fcd0ce4 <= iVar1) || (iVar1 == 6)) {
      return (undefined *)0x0;
    }
    if (((&DAT_3fcd0cc0)[iVar1] == param_2) && (*psVar2 != 0)) break;
    iVar1 = iVar1 + 1;
    psVar2 = psVar2 + 1;
  }
  *param_3 = *psVar2;
  return &DAT_3fcbb8c8 + (ushort)(&DAT_3fcd0cd8)[iVar1];
}

/* Native entry 0x4203b39c. 0 conflicting call view(s).
 * SHA-256 c899c93457ff5db8eef5705bfa47a2694d826ff89eac8bc7fe49cabab92c1392 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203b39c FUN_4203b39c */

byte fw_sub_4203b39c(uint param_1, ushort *param_2)
{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;

  uVar8 = 0;
  if ((uint)((int)PTR_DAT_3fcb84cc - (int)PTR_DAT_3fcb84d4) < (uint)DAT_3fcd1afe) {
    uVar4 = (uint)DAT_3fcd1afe - ((int)PTR_DAT_3fcb84cc - (int)PTR_DAT_3fcb84d4);
    uVar8 = (uint)DAT_3fcd1966;
    if (uVar4 <= uVar8) {
      uVar8 = uVar4 & 0xffff;
    }
  }
  uVar4 = 0;
  bVar3 = false;
  while( true ) {
    if (uVar8 <= uVar4 + 1) {
      return 0;
    }
    pbVar7 = PTR_DAT_3fcb84cc + uVar4;
    uVar6 = (uint)*pbVar7;
    if (uVar6 < 2) break;
    if (uVar8 < uVar6 + uVar4) {
      return 0;
    }
    if ((pbVar7[1] == 4) && (8 < uVar6)) {
      bVar3 = false;
      if ((pbVar7[2] == param_1) && (bVar3 = true, pbVar7[3] != (&DAT_3fcd00e6)[param_1])) {
        bVar3 = false;
      }
    }
    else {
      bVar2 = (bool)(pbVar7[1] == 5 & bVar3 & 6 < uVar6);
      if (bVar2) {
        pbVar5 = PTR_DAT_3fcb84cc + uVar4 + 2;
        bVar1 = *pbVar5;
        bVar3 = bVar2;
        if (((-1 < (char)bVar1) && ((~pbVar7[3] & 3) == 0)) && (bVar1 < 7)) {
          if (param_2 != (ushort *)0x0) {
            *param_2 = *(ushort *)(pbVar7 + 4) & 0x7ff;
          }
          return *pbVar5;
        }
      }
    }
    uVar4 = uVar6 + uVar4 & 0xffff;
  }
  return 0;
}

/* Native entry 0x4203b468. 0 conflicting call view(s).
 * SHA-256 b1578dff3159b72857c16c06a181b5b9d929fa8260101f1d611759a57d9da715 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203b468 FUN_4203b468 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte fw_sub_4203b468(void)
{
  byte bVar1;

  bVar1 = 0;
  if ((DAT_3fccaa09 == '\0') && (DAT_3fccaa14 != 0)) {
    memw();
    memw();
    bVar1 = -((DAT_3fcd0290 < DAT_3fcd0294) + -1);
  }
  return bVar1 & 1;
}

/* Native entry 0x4203b49c. 0 conflicting call view(s).
 * SHA-256 02797f2c00905ddb791af97fa0d28a453dcfa77b4c0af7a145ad8fa13f9951c2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203b49c FUN_4203b49c */

undefined1 fw_sub_4203b49c(uint param_1)
{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;

  pbVar3 = &DAT_3fccc5aa;
  uVar2 = 0;
  while ((uVar2 != 6 && ((uVar2 & 0xff) < (uint)DAT_3fccc5c8))) {
    bVar1 = *pbVar3;
    pbVar3 = pbVar3 + 5;
    if (bVar1 == param_1) {
      return (&DAT_3fccc5ab)[uVar2 * 5];
    }
    uVar2 = uVar2 + 1;
  }
  return 0;
}

/* Native entry 0x4203b4dc. 0 conflicting call view(s).
 * SHA-256 a142221991d9889bbd202bca2f210c70038cb50bdbcafb7c2339d81c28a24fcb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203b4dc FUN_4203b4dc */

void fw_sub_4203b4dc(void *param_1, void *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  uint uVar5;

  uVar5 = 0;
  if ((uint)((int)param_1 + (0xf - (int)param_2)) < 0x1f) {
    iVar4 = 0;
    iVar1 = 0xf;
    while( true ) {
      *(undefined1 *)((int)param_2 + iVar4) = 0xff;
      *(undefined1 *)((int)param_1 + iVar4) = 0xff;
      iVar4 = iVar4 + 1;
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
    }
  }
  else {
    uVar5 = 0;
    memset(param_2,0xff,0x10);
    uVar5 = uVar5 & 0xffffcfff;
    memset(param_1,0xff,0x10);
  }
  iVar4 = DAT_3fcd0ce4;
  for (iVar1 = 0; (iVar1 != 6 && (iVar1 < iVar4)); iVar1 = iVar1 + 1) {
    if ((byte)(&DAT_3fcd0cba)[iVar1] != 0) {
      *(char *)((int)param_1 + ((byte)(&DAT_3fcd0cba)[iVar1] & 0xf)) = (char)iVar1;
    }
  }
  puVar2 = &DAT_3fcd1c90;
  cVar3 = '\0';
  iVar4 = 5;
  while( true ) {
    if ((*(byte *)(puVar2 + 0xf) != 0) && (*(char *)((int)puVar2 + 0x42) == '\0')) {
      *(char *)((int)param_2 + (*(byte *)(puVar2 + 0xf) & 0xf)) = cVar3;
    }
    cVar3 = cVar3 + '\x01';
    puVar2 = puVar2 + 0x108;
    if (iVar4 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) break;
    iVar4 = iVar4 + -1;
  }
  return;
}

/* Native entry 0x4203b564. 0 conflicting call view(s).
 * SHA-256 c793befe481d6862f314a64146356a79cfab7cd1cf4e1583c13fe68e4139ecd2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203b564 FUN_4203b564 */

undefined1 fw_sub_4203b564(void)
{
  undefined1 uVar1;

  uVar1 = 1;
  if (((((DAT_3fccff3a == '\0') && (GH_SLICE1(DAT_3fcd00d8,1) == '\0')) && (DAT_3fccff3b == '\0')) &&
      ((DAT_3fcd01e9 == '\0' && (DAT_3fcd01e8 == '\0')))) &&
     ((DAT_3fcd01e7 == '\0' && (DAT_3fcd01e6 == '\0')))) {
    memw();
    if ((DAT_3fccacd4 == '\0') && (DAT_3fccff3c == '\0')) {
      uVar1 = 0;
    }
  }
  return uVar1;
}

/* Native entry 0x4203b5bc. 0 conflicting call view(s).
 * SHA-256 a49bbb0d1bd74b2566610e4e365bb1663d41d7df67e1a5458cfc05ce6239227a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203b5bc FUN_4203b5bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4203b5bc(uint param_1, uint param_2, char param_3, undefined1 param_4)
{
  int iVar1;
  uint uVar2;
  int iVar3;

  uVar2 = 0;
  while ((memw(), uVar2 < DAT_3fcc8892 &&
         (((byte)(&DAT_3fcc8893)[uVar2 * 6] != param_1 ||
          ((byte)(&DAT_3fcc8894)[uVar2 * 6] != param_2))))) {
    uVar2 = uVar2 + 1 & 0xff;
  }
  memw();
  if (DAT_3fcc8892 == uVar2) {
    memw();
    if (DAT_3fcc8892 == 0xa0) {
      memw();
      memw();
      DAT_3fcc8870 = DAT_3fcc8870 + 1;
      return;
    }
    memw();
    DAT_3fcc8892 = DAT_3fcc8892 + 1;
    memw();
  }
  iVar3 = _DAT_3fcc8890 + 1;
  _DAT_3fcc8890 = (ushort)iVar3;
  iVar1 = uVar2 * 6;
  (&DAT_3fcc8897)[iVar1] = (char)iVar3;
  (&DAT_3fcc8893)[iVar1] = (char)param_1;
  (&DAT_3fcc8894)[iVar1] = (char)param_2;
  (&DAT_3fcc8895)[iVar1] = param_4;
  (&DAT_3fcc8896)[iVar1] = param_3 * '\x02';
  (&DAT_3fcc8898)[iVar1] = (char)((uint)iVar3 >> 8);
  return;
}

/* Native entry 0x4203b658. 0 conflicting call view(s).
 * SHA-256 cf23b6d543902342fbad54d7810594da8bb2255a763c809563153167fe181ac9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203b658 FUN_4203b658 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_4203b658(uint param_1, uint param_2)
{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;

  puVar2 = PTR_DAT_3fcb84cc;
  iVar3 = fw_sub_403778b8(PTR_DAT_3fcb84cc,DAT_3fcd1966);
  uVar4 = 0;
  uVar7 = 0;
  bVar1 = false;
  while( true ) {
    if (iVar3 <= (int)(uVar7 + 1)) {
      return uVar4;
    }
    pbVar5 = puVar2 + uVar7;
    uVar6 = (uint)*pbVar5;
    if (uVar6 < 2) break;
    if (iVar3 < (int)(uVar6 + uVar7)) {
      return uVar4;
    }
    if ((pbVar5[1] == 4) && (8 < uVar6)) {
      bVar1 = false;
      if (((pbVar5[2] == param_1) && (bVar1 = true, -1 < (int)param_2)) &&
         (bVar1 = false, pbVar5[3] == param_2)) {
        bVar1 = true;
      }
    }
    else if ((pbVar5[1] == 5) && ((6 < uVar6 && (bVar1)))) {
      uVar4 = uVar4 | 1U << 0x20 - (0x20 - ((int)(char)pbVar5[2] >> 3 & 0x10U | pbVar5[2] & 0xf));
    }
    uVar7 = uVar6 + uVar7 & 0xffff;
  }
  return uVar4;
}

/* Native entry 0x4203b6e4. 0 conflicting call view(s).
 * SHA-256 c49711f1fb937d378aea1141b8935c6e83dfb34a308d5989d6bb5d67d8103211 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203b6e4 FUN_4203b6e4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_sub_4203b6e4(uint param_1)
{
  byte bVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
  byte *pbVar7;
  bool bVar8;
  uint uVar9;

  puVar2 = PTR_DAT_3fcb84cc;
  iVar4 = fw_sub_403778b8(PTR_DAT_3fcb84cc,DAT_3fcd1966);
  bVar3 = false;
  uVar6 = 0;
  bVar8 = false;
  do {
    if (iVar4 <= (int)(uVar6 + 1)) {
      return bVar3;
    }
    pbVar7 = puVar2 + uVar6;
    uVar9 = (uint)*pbVar7;
    if (uVar9 < 2) {
      return bVar3;
    }
    if (iVar4 < (int)(uVar9 + uVar6)) {
      return bVar3;
    }
    bVar1 = pbVar7[1];
    bVar5 = bVar1 == 4 && 8 < uVar9;
    if (bVar1 == 4 && 8 < uVar9) {
      bVar8 = false;
      if ((pbVar7[2] == param_1) && (bVar8 = bVar5, pbVar7[5] == 3)) {
        return false;
      }
    }
    else {
      bVar5 = (bool)(bVar8 & (bVar1 == 5 || bVar5));
      if (bVar5 != false) {
        if (uVar9 < 7) {
          return false;
        }
        bVar8 = bVar5;
        bVar3 = bVar5;
        if ((pbVar7[3] & 3) != 1) {
          return false;
        }
      }
    }
    uVar6 = uVar9 + uVar6 & 0xffff;
  } while( true );
}

/* Native entry 0x4203b76c. 0 conflicting call view(s).
 * SHA-256 4910d5fdb9e0ece6da591719fdbb9d5559392df9cfa34da5c6299d8a2b279f8a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203b76c FUN_4203b76c */

void fw_sub_4203b76c(void)
{
  undefined4 *puVar1;
  byte *pbVar2;
  int iVar3;
  undefined *puVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;

  puVar1 = &DAT_3fcb7668;
  iVar3 = 0;
  do {
    if ((((uint)DAT_3fccaa41 & 1U << ((byte)iVar3 & 0x1f)) != 0) && (*(char *)(puVar1 + 1) != '\0'))
    {
      *(undefined1 *)((int)puVar1 + 0x46a) = 1;
    }
    iVar7 = DAT_3fccdc9c;
    iVar3 = iVar3 + 1;
    puVar1 = puVar1 + 0x11c;
  } while (iVar3 != 3);
  DAT_3fccaa41 = 0;
  pbVar2 = &DAT_3fcce0ab;
  for (iVar3 = 0; (iVar3 != 6 && (iVar3 < iVar7)); iVar3 = iVar3 + 1) {
    pbVar2[1] = pbVar2[1] | *pbVar2;
    *pbVar2 = 0;
    pbVar2 = pbVar2 + 0x410;
  }
  uVar6 = (uint)DAT_3fcc9e6c;
  puVar4 = &DAT_3fcc9e70;
  bVar5 = 0;
  iVar3 = 5;
  while( true ) {
    if (((uVar6 & 1U << (bVar5 & 0x1f)) != 0) && (puVar4[0x42] != '\0')) {
      puVar4[0x42] = 0;
      DAT_3fcb7e50 = 1;
    }
    bVar5 = bVar5 + 1;
    puVar4 = puVar4 + 0x68;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
  }
  uVar6 = (uint)DAT_3fcc9e6d;
  iVar3 = 0x3fcca0e0;
  bVar5 = 0;
  iVar7 = 5;
  while( true ) {
    if (((uVar6 & 1U << (bVar5 & 0x1f)) != 0) && (*(char *)(iVar3 + 0x42) != '\0')) {
      *(undefined1 *)(iVar3 + 0x42) = 0;
      DAT_3fcb82c0 = 1;
    }
    bVar5 = bVar5 + 1;
    iVar3 = iVar3 + 0x68;
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
  }
  return;
}

/* Native entry 0x4203b820. 0 conflicting call view(s).
 * SHA-256 ce3da50f425f20e60872d520f42148658ce1dc45662862d5040edb189c052a45 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203b820 FUN_4203b820 */

void fw_sub_4203b820(uint param_1)
{
  (&DAT_3fcb7ad2)[param_1 * 0x470] = 0;
  DAT_3fccaa41 = (byte)(0xfffffffefffffffe >> 0x20 - (param_1 & 0x1f)) & DAT_3fccaa41;
  return;
}

/* Native entry 0x4203b84c. 0 conflicting call view(s).
 * SHA-256 402e36cbca08dd59b90becec4405af6543754704b0e2af840a0c26be2b6a00b2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203b84c FUN_4203b84c */

byte fw_sub_4203b84c(void)
{
  byte bVar1;

  bVar1 = 1;
  memw();
  if ((((DAT_3fccdc8a == '\0') && (memw(), DAT_3fccdc8c == '\0')) && (memw(), DAT_3fccdc84 == '\0'))
     && ((memw(), DAT_3fccad04 == '\0' && (memw(), DAT_3fccace5 == '\0')))) {
    memw();
    bVar1 = DAT_3fcd0b66;
  }
  return bVar1 & 1;
}

/* Native entry 0x4203b8a8. 0 conflicting call view(s).
 * SHA-256 6a8e1561a8ce048e476d7e43b20cc5e6f31efdaae300dc53dd7a60afed67aae8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203b8a8 FUN_4203b8a8 */

void fw_sub_4203b8a8(uint param_1, char *param_2, uint param_3, undefined1 param_4)
{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;

  uVar9 = 0;
  if (((((DAT_3fcb7adc == '\0') || ((&DAT_3fccf8e2)[param_1 * 0x130] == '\0')) ||
       (0x3f < (param_3 - 1 & 0xffff))) || ((ushort)(&DAT_3fccf8e4)[param_1 * 0x98] != param_3)) ||
     ((cVar4 = (&DAT_3fccf8e3)[param_1 * 0x130], cVar4 != '\0' && (cVar4 != *param_2)))) {
    if (DAT_3fcb7f4c == '\0') {
      return;
    }
    if ((&DAT_3fccf926)[param_1 * 0x130] == '\0') {
      return;
    }
    if (0x3f < (param_3 - 1 & 0xffff)) {
      return;
    }
    if ((ushort)(&DAT_3fccf928)[param_1 * 0x98] != param_3) {
      return;
    }
    if ((&DAT_3fccf927)[param_1 * 0x130] == '\0') {
      cVar4 = '\0';
    }
    else {
      cVar4 = *param_2;
      if ((&DAT_3fccf927)[param_1 * 0x130] != cVar4) {
        return;
      }
    }
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  bVar1 = (&DAT_3fcc9e6c)[iVar3];
  if (((uint)bVar1 & 1U << ((byte)param_1 & 0x1f)) == 0) {
    uVar9 = 0;
    pcVar2 = memset(&DAT_3fcc9e70 + param_1 * 0x68 + iVar3 * 0x270,0,0x68);
    *pcVar2 = cVar4;
    *(short *)(pcVar2 + 0x40) = (short)param_3;
    (&DAT_3fcc9e6c)[iVar3] = bVar1 | (byte)(1U << 0x20 - (0x20 - (param_1 & 0x1f)));
  }
  uVar7 = 0x811c9dc5;
  iVar6 = 0;
  iVar5 = (param_3 - 1 & 0xffff) + 1;
  if ((param_3 == 0) || ((int)param_3 < 0)) {
    iVar5 = 1;
  }
  do {
    iVar5 = iVar5 + -1;
    pbVar8 = (byte *)(param_2 + iVar6);
    iVar6 = iVar6 + 1;
    uVar7 = (*pbVar8 ^ uVar7) * 0x1000193;
  } while (iVar5 != 0 && !(bool)((byte)(uVar9 >> 4) & 1));
  iVar3 = param_1 * 0x68 + iVar3 * 0x270;
  *(uint *)(&DAT_3fcc9eb4 + iVar3) = uVar7;
  (&DAT_3fcc9eb2)[iVar3] = param_4;
  return;
}

/* Native entry 0x4203b9d0. 0 conflicting call view(s).
 * SHA-256 f5a519e0861e4503d925177f3a89a1d9bbb2f041a13c50f0ab04bbcf8a96fde9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203b9d0 FUN_4203b9d0 */

bool fw_sub_4203b9d0(uint param_1)
{
  uint uVar1;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb757c,0xffffffff);
  uVar1 = DAT_3fcc87a0;
  DAT_3fcc87a0 = param_1 & DAT_3fcc87a0 ^ DAT_3fcc87a0;
  fw_vPortExitCritical(&DAT_3fcb757c);
  return (uVar1 & param_1) != 0;
}

/* Native entry 0x4203ba00. 0 conflicting call view(s).
 * SHA-256 bf0fed7480f3761f017daf73ee904d0514baec48ff9da02fefb833d93a919e9b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ba00 FUN_4203ba00 */

char fw_sub_4203ba00(undefined4 param_1)
{
  int iVar1;
  char cVar2;
  undefined8 uVar3;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb84a8,0xffffffff);
  iVar1 = fw_sub_40377270(param_1);
  cVar2 = '\0';
  if (iVar1 != 0) {
    cVar2 = *(char *)(iVar1 + 8) + '\x01';
    *(char *)(iVar1 + 8) = cVar2;
    if (*(char *)(iVar1 + 0xb) != '\0') {
      *(char *)(iVar1 + 0xb) = *(char *)(iVar1 + 0xb) + -1;
      *(char *)(iVar1 + 10) = cVar2;
    }
    uVar3 = fw_esp_timer_get_time();
    *(undefined8 *)(iVar1 + 0x18) = uVar3;
  }
  fw_vPortExitCritical(&DAT_3fcb84a8);
  return cVar2;
}

/* Native entry 0x4203ba4c. 0 conflicting call view(s).
 * SHA-256 9317347e8c90b6c8f20fe16a99fba09f32599026f13a9b8a52cc2df16accf5e8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ba4c FUN_4203ba4c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_4203ba4c(void)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;

  uVar5 = fw_esp_timer_get_time();
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  uVar3 = (uint)uVar5;
  uVar1 = 0;
  memw();
  if (DAT_3fcc8880 != '\0') {
    iVar2 = iVar4 - DAT_3fcc887c;
    if (uVar3 < DAT_3fcc8878) {
      iVar2 = iVar2 + -1;
    }
    if ((iVar2 < 1) && ((iVar2 != 0 || (uVar3 - DAT_3fcc8878 < 1000000)))) {
      uVar1 = 0x1f;
    }
    else {
      uVar1 = 0;
    }
  }
  memw();
  if ((DAT_3fcc8892 != 0) && (memw(), DAT_3fcc9a61 == '\0')) {
    iVar4 = iVar4 - DAT_3fcc888c;
    if (uVar3 < DAT_3fcc8888) {
      iVar4 = iVar4 + -1;
    }
    if ((0 < iVar4) || ((iVar4 == 0 && (999999 < uVar3 - DAT_3fcc8888)))) {
      memw();
      DAT_3fcc8892 = 0;
    }
  }
  for (uVar3 = 0; memw(), uVar3 < DAT_3fcc8892; uVar3 = uVar3 + 1 & 0xff) {
    uVar1 = uVar1 | 1U << 0x20 - (0x20 - ((byte)(&DAT_3fcc8893)[uVar3 * 6] & 0x1f)) & 0xff;
  }
  return uVar1;
}

/* Native entry 0x4203bb00. 0 conflicting call view(s).
 * SHA-256 7b41bfdf57957c0bb2a72840bc62e305c4bef77dea4a213cd8b3bebc00f4cece */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203bb00 FUN_4203bb00 */

void fw_sub_4203bb00(uint param_1)
{
  undefined4 uVar1;

  uVar1 = fw_esp_timer_get_time();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb757c,0xffffffff);
  if (DAT_3fcc87a0 == 0) {
    DAT_3fcc879c = uVar1;
  }
  DAT_3fcc87a0 = DAT_3fcc87a0 | param_1;
  DAT_3fcc8798 = uVar1;
  fw_vPortExitCritical(&DAT_3fcb757c);
  return;
}

/* Native entry 0x4203bb3c. 0 conflicting call view(s).
 * SHA-256 82b6eb8a8c83cce5e55ced37a26b2f4ebe3cd123143eecfa4cec5faa4bc75847 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203bb3c FUN_4203bb3c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4203bb3c(undefined1 *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_26[2];
      undefined1 local_26;
      char cStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
  cVar1 = param_1[7];
  frame.cStack_25 = param_1[8];
  if (cVar1 != '\0') {
    memw();
    if ((param_1[5] == '\0') || (memw(), param_1[6] != frame.cStack_25)) {
      param_1[7] = 0;
      memw();
      DAT_3fcc9084 = DAT_3fcc9084 + '\x01';
      memw();
    }
    else {
      cVar1 = '\0';
    }
  }
  frame.local_26 = *param_1;
  fw_vPortExitCritical(&DAT_3fcb7590);
  if (cVar1 != '\0') {
    fw_link_send_wait100(0x48,0,&frame.local_26,2);
    fw_xPortEnterCriticalTimeout(&DAT_3fcb7590,0xffffffff);
    memw();
    DAT_3fcc9084 = DAT_3fcc9084 + -1;
    memw();
    fw_vPortExitCritical(&DAT_3fcb7590);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4203bbf4. 0 conflicting call view(s).
 * SHA-256 3ccfb8515de2d44afad05219d3fb7242c56d0732129696d2a4511388f4df5767 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203bbf4 FUN_4203bbf4 */

void fw_sub_4203bbf4(void)
{
  if (DAT_3fcd028c != 0) {
    fw_xQueueGenericSend(DAT_3fcd028c,0,0,0);
  }
  return;
}

/* Native entry 0x4203bc0c. 0 conflicting call view(s).
 * SHA-256 db2c5ed1bad79553cfb5e3922cb39e3f505297dee911018f68103085022dbf14 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203bc0c FUN_4203bc0c */

uint fw_sub_4203bc0c(undefined4 param_1)
{
  uint uVar1;

  fw_input_state_lock();
  uVar1 = fw_sub_4203b2c0(param_1);
  fw_input_state_unlock();
  uVar1 = (uVar1 & 0xffff) * 1000;
  return (uVar1 < 0xffff) * uVar1 + (uint)(uVar1 >= 0xffff) * 0xffff & 0xffff;
}

/* Native entry 0x4203bc44. 0 conflicting call view(s).
 * SHA-256 632448e09e904c47782905adf10f86a4835d3b0c72c3dc9611041206ead7c05b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203bc44 FUN_4203bc44 */

void fw_sub_4203bc44(
    undefined4 param_1, undefined1 param_2, void *param_3, uint param_4,
    undefined4 param_5)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb84a8,0xffffffff);
  iVar3 = fw_sub_40377270(param_1);
  bVar4 = 0;
  if (iVar3 != 0) {
    uVar5 = (uint)DAT_3fcd029c;
    bVar4 = -((0x40 < param_4) + -1) & -((0xf < uVar5) + -1);
    if (bVar4 != 0) {
      DAT_3fcd029c = DAT_3fcd029c + 1;
      iVar1 = uVar5 * 0x4c;
      (&DAT_3fcd02a0)[uVar5 * 0x13] = param_5;
      (&DAT_3fcd02a8)[iVar1] = (char)param_1;
      uVar2 = DAT_3fcd0294;
      memw();
      (&DAT_3fcd02a9)[iVar1] = param_2;
      (&DAT_3fcd02a4)[uVar5 * 0x13] = uVar2;
      (&DAT_3fcd02aa)[iVar1] = (char)param_4;
      (&DAT_3fcd02ab)[iVar1] = 0;
      if (param_4 != 0) {
        memcpy((void *)(iVar1 + 0x3fcd02ac),param_3,param_4);
      }
      *(char *)(iVar3 + 5) = *(char *)(iVar3 + 5) + '\x01';
    }
  }
  fw_vPortExitCritical(&DAT_3fcb84a8);
  if (bVar4 == 0) {
    memw();
    DAT_3fcd0760 = DAT_3fcd0760 + 1;
    memw();
  }
  return;
}

/* Native entry 0x4203bce8. 0 conflicting call view(s).
 * SHA-256 e756ceb5e9166597b2f133b4f3644c16d621dae32791b0bf58d376930cc8ed10 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203bce8 FUN_4203bce8 */

uint fw_sub_4203bce8(
    void *param_1, undefined1 param_2, undefined1 param_3, undefined1 param_4,
    undefined1 param_5, void *param_6, ushort param_7)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_2f[1];
      undefined1 local_2f;
      undefined1 uStack_2e;
      undefined1 uStack_2d;
      undefined1 uStack_2c;
      undefined1 uStack_2b;
      undefined1 uStack_2a;
      undefined1 uStack_29;
      undefined1 uStack_28;
      undefined1 uStack_27;
      undefined1 uStack_26;
      undefined1 uStack_25;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  size_t __n;
  undefined8 uVar2;

  memw();
  uVar1 = (uint)param_7;
  frame.uStack_2e = 0xf4;
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  __n = (uVar1 < 0x41) * uVar1 + (uint)(uVar1 >= 0x41) * 0x41;
  frame.uStack_2c = 0x21;
  frame.local_2f = 0;
  frame.uStack_2b = 9;
  frame.uStack_27 = 0;
  frame.uStack_25 = 0;
  frame.uStack_26 = (undefined1)__n;
  frame.uStack_2d = 1;
  frame.uStack_2a = param_5;
  frame.uStack_29 = param_4;
  frame.uStack_28 = param_3;
  memcpy(param_1,&frame.local_2f,0xb);
  memcpy((void *)((int)param_1 + 0xb),param_6,__n);
  DAT_3fcb7650 = DAT_3fcb7650 + 1 | 0x80;
  DAT_3fccaa0c = 0;
  DAT_3fccaa0a = 0;
  uVar2 = fw_esp_timer_get_time();
  DAT_3fccaa04 = (undefined4)((ulonglong)uVar2 >> 0x20);
  DAT_3fccaa00 = (undefined4)uVar2;
  memw();
  DAT_3fccaa09 = 1;
  DAT_3fccaa08 = param_2;
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return __n + 0xb & 0xffff;
}

/* Native entry 0x4203bda8. 0 conflicting call view(s).
 * SHA-256 dec48b5e5f7b97115eca40161f55576efc11779593af11af41e04fc853981db7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203bda8 FUN_4203bda8 */

undefined4 fw_sub_4203bda8(int *param_1, void *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_26[2];
      ushort uStack_26;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  ushort uVar1;
  void *__src;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;

  memw();
  uVar1 = *(ushort *)((int)param_1 + 10);
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar2 = 0;
  if (uVar1 != 0) {
    __src = (void *)(*param_1 +
                    ((int)(((uint)*(ushort *)(param_1 + 2) + (uint)*(ushort *)((int)param_1 + 6)) -
                          (uint)uVar1) % (int)(uint)*(ushort *)((int)param_1 + 6) & 0xffffU) *
                    (uint)*(ushort *)(param_1 + 1));
    memcpy(&frame.uStack_26,(void *)((int)__src + 2),2);
    uVar4 = (uint)frame.uStack_26;
    if ((uint)*(ushort *)(param_1 + 1) < uVar4 + 4) {
      uVar3 = *(ushort *)(param_1 + 1) - 4;
      uVar4 = uVar3 & 0xffff;
      frame.uStack_26 = (ushort)uVar3;
    }
    memcpy(param_2,__src,uVar4 + 4);
    *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) + -1;
    uVar2 = 1;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x4203be50. 0 conflicting call view(s).
 * SHA-256 f0ae164d0c72aa4b1e0faaf3dfe77b6e64685a8f1560bbf5901f2bc4af2ed7cf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203be50 FUN_4203be50 */

void fw_sub_4203be50(int param_1, int param_2, int param_3, int param_4)
{
  bool bVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;

  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb84a8,0xffffffff);
  pcVar3 = &DAT_3fcd0768;
  do {
    iVar4 = 0;
    bVar1 = false;
    while ((iVar4 < param_4 && ((bool)(bVar1 ^ 1)))) {
      pcVar5 = (char *)(param_1 + iVar4);
      iVar4 = iVar4 + 1;
      bVar1 = *pcVar5 == *pcVar3;
    }
    if ((*pcVar3 != '\0') && (!bVar1)) {
      memset(pcVar3,0,0x20);
    }
    pcVar3 = pcVar3 + 0x20;
  } while (pcVar3 != &DAT_3fcd08e8);
  uVar2 = 0;
  do {
    if (param_4 <= (int)uVar2) {
      fw_sub_403a3fc4(0);
      fw_xPortInIsrContext();
      fw_vPortExitCritical(&DAT_3fcb84a8);
      return;
    }
    pcVar3 = (char *)fw_sub_40377270(*(char *)(param_1 + uVar2));
    pcVar5 = &DAT_3fcd0768;
    iVar4 = 0;
    while (pcVar3 == (char *)0x0) {
      if (iVar4 == 0xc) goto LAB_4203bf03;
      if (*pcVar5 == '\0') {
        memset(pcVar5,0,0x20);
        *pcVar5 = *(char *)(param_1 + uVar2);
        pcVar3 = pcVar5;
      }
      else {
        pcVar3 = (char *)0x0;
      }
      iVar4 = iVar4 + 1;
      pcVar5 = pcVar5 + 0x20;
    }
    *(undefined2 *)(pcVar3 + 2) = *(undefined2 *)((uVar2 & 0xffff) * 2 + param_2);
    if (*(char *)(param_3 + uVar2) == '\0') {
      if (pcVar3[0xc] != '\0') {
        pcVar3[0xc] = '\0';
        pcVar3[0x11] = '\0';
        goto LAB_4203bef1;
      }
    }
    else if (pcVar3[0xc] == '\0') {
      pcVar3[0xc] = '\x02';
      pcVar3[0x10] = '\0';
LAB_4203bef1:
      pcVar3[0xd] = 1 < (byte)(pcVar3[6] - pcVar3[7]);
    }
LAB_4203bf03:
    uVar2 = uVar2 + 1;
  } while( true );
}

/* Native entry 0x4203bf60. 0 conflicting call view(s).
 * SHA-256 6ec8e2ca0491ee9e47a4d8a69d4f69f6edf04b43a4145de61be12e4ea59d53ae */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203bf60 FUN_4203bf60 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char * fw_sub_4203bf60(char *param_1, char *param_2, char *param_3)
{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  size_t __n;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  if (param_2 <= param_1) {
    return (char *)0x0;
  }
  memset(param_3,0,8);
  if (((int)param_2 - (int)param_1 & 0xffffU) < 4) {
    return (char *)0x0;
  }
  if (1 < (byte)param_1[3]) {
    return (char *)0x0;
  }
  uVar3 = *(ushort *)(param_1 + 1);
  cVar1 = *param_1;
  if (cVar1 == '\x11') {
    if (0x3e < (ushort)(uVar3 - 1)) {
      return (char *)0x0;
    }
LAB_4203bfa3:
    __n = 1;
  }
  else {
    if (cVar1 != '\x10') {
      return (char *)0x0;
    }
    if (uVar3 < 4) {
      __n = 2;
    }
    else if ((ushort)(uVar3 - 6) < 2) {
      __n = 5;
    }
    else {
      if (uVar3 != 8) {
        if (2 < (ushort)(uVar3 - 9)) {
          return (char *)0x0;
        }
        goto LAB_4203bfa3;
      }
      __n = 3;
    }
  }
  if (param_1[3] == 0) {
    __n = 0;
  }
  if (((int)param_2 - (int)param_1 & 0xffffU) <= __n + 3) {
    return (char *)0x0;
  }
  *param_3 = cVar1;
  param_3[1] = param_1[1];
  param_3[2] = param_1[3];
  memcpy(param_3 + 3,param_1 + 4,__n);
  if (__n == 0) {
    iVar4 = 4;
    goto LAB_4203c06e;
  }
  if (*param_3 == '\x11') {
    if (1 < (byte)param_3[3]) {
      return (char *)0x0;
    }
    iVar4 = 5;
    goto LAB_4203c06e;
  }
  if ((__n == 5) && (bVar2 = param_3[3], bVar2 != 0)) {
    if (3 < bVar2) {
      return (char *)0x0;
    }
    uVar5 = (uint)(byte)param_3[5];
    uVar7 = (uint)(byte)param_3[4];
    if (9 < uVar5) {
      return (char *)0x0;
    }
    if (uVar5 < uVar7) {
      return (char *)0x0;
    }
    if (7 < (byte)(param_3[6] - 1U)) {
      return (char *)0x0;
    }
    if (bVar2 == 2) {
      uVar6 = uVar5 - 9;
      if (uVar7 < 2 || uVar5 <= uVar7) {
        return (char *)0x0;
      }
    }
    else {
      if (bVar2 != 3) goto LAB_4203c05a;
      uVar6 = (uint)(byte)param_3[7];
    }
    if (uVar6 == 0) {
      return (char *)0x0;
    }
  }
LAB_4203c05a:
  if ((param_3[1] == '\n') && (2 < (byte)param_3[3])) {
    return (char *)0x0;
  }
  iVar4 = __n + 4;
LAB_4203c06e:
  return param_1 + iVar4;
}

/* Native entry 0x4203c084. 0 conflicting call view(s).
 * SHA-256 aae43828f8607f62f45130662b54b8d79ce8a4ef1280a2af883b2f9b1493ba4f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203c084 FUN_4203c084 */

void fw_invoke_4203c084(void *param_1)
{
  memset(param_1,0,0x4a6);
  return;
}

/* Native entry 0x4203c098. 0 conflicting call view(s).
 * SHA-256 1cf487b5051f29b78fb7f30f6c48ecc5cc371fb6efaf0dc796c082945d0f5665 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203c098 FUN_4203c098 */

void fw_sub_4203c098(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x88. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_iStack_84[4];
      int iStack_84;
      byte pad_1_local_74[12];
      uint local_74[16];
      byte local_34[16];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  ushort uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *__s;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  byte *pbVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;

  __s = &DAT_3fccf808;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  puVar6 = &DAT_3fccf808;
  for (uVar8 = 0; iVar11 = DAT_3fcd0ce4, (int)uVar8 < DAT_3fcd0ce4 && uVar8 != 6; uVar8 = uVar8 + 1)
  {
    uVar9 = (uint)(ushort)(&DAT_3fcd0ccc)[uVar8 & 0xffff];
    fw_sub_420343b8(&DAT_3fcbb8c8 + (ushort)(&DAT_3fcd0cd8)[uVar8 & 0xffff],
                 (uVar9 < 0x800) * uVar9 + (uint)(uVar9 >= 0x800) * 0x800,puVar6);
    puVar6 = puVar6 + 0x130;
  }
  uVar8 = 0;
  do {
    uVar9 = 0;
    if ((int)uVar8 < iVar11) {
      uVar9 = (uint)(ushort)(&DAT_3fcd0ccc)[uVar8 & 0xffff];
      uVar10 = (uVar9 < 0x800) * uVar9 + (uint)(uVar9 >= 0x800) * 0x800;
      uVar2 = (&DAT_3fcd0cd8)[uVar8 & 0xffff];
      memset(frame.local_74,0,0x40);
      memset(frame.local_34,0,0x10);
      frame.iStack_84 = 0;
      uVar13 = 0;
      uVar4 = 0;
      uVar15 = 1;
      uVar9 = 0;
      uVar12 = 0;
      while (uVar13 < uVar10) {
        pbVar16 = &DAT_3fcbb8c8 + uVar13 + uVar2;
        bVar1 = *pbVar16;
        if (bVar1 == 0xfe) {
          if ((uVar10 <= uVar13 + 2) || (uVar13 = (uint)pbVar16[1] + uVar13 + 3, uVar10 < uVar13))
          goto LAB_4203c186;
          uVar13 = uVar13 & 0xffff;
        }
        else {
          uVar17 = bVar1 & 3;
          if (uVar17 == 3) {
            uVar17 = 4;
          }
          if (uVar10 < uVar13 + 1 + uVar17) goto LAB_4203c186;
          bVar3 = bVar1 >> 4;
          puVar7 = &DAT_3fcbb8c8 + uVar13 + uVar2;
          uVar18 = 0;
          for (uVar19 = 0; (uVar19 & 0xff) < uVar17; uVar19 = uVar19 + 1) {
            pbVar16 = puVar7 + 1;
            puVar7 = puVar7 + 1;
            uVar18 = uVar18 | (uint)*pbVar16 << 0x20 - ((uVar19 & 3) * -8 + 0x20);
          }
          uVar13 = uVar17 + uVar13 + 1 & 0xffff;
          if ((bVar1 >> 2 & 3) == 1) {
            if (bVar3 == 7) {
              uVar9 = uVar18;
            }
            else if (bVar3 == 9) {
              uVar12 = uVar18;
            }
            else if (bVar3 == 8) {
              uVar4 = uVar18 & 0xff;
              frame.iStack_84 = 1;
            }
            else if ((byte)(bVar3 - 10) < 2) goto LAB_4203c186;
          }
          else if (((bVar1 >> 2 & 3) == 0) && (bVar3 == 8)) {
            uVar17 = 0;
            while ((uVar17 & 0xff) < uVar15) {
              if (frame.local_34[uVar17] == uVar4) goto LAB_4203c292;
              uVar17 = uVar17 + 1;
            }
            if (uVar15 == (uVar17 & 0xff)) {
              if (uVar15 != 0x10) {
                frame.local_34[uVar15] = (byte)uVar4;
                frame.local_74[uVar15] = 0;
                uVar15 = uVar15 + 1 & 0xff;
                goto LAB_4203c292;
              }
              goto LAB_4203c186;
            }
LAB_4203c292:
            if ((((int)((ulonglong)uVar9 * (ulonglong)uVar12 >> 0x20) != 0) ||
                (0x2000 < uVar9 * uVar12)) ||
               (uVar18 = frame.local_74[uVar17] + uVar9 * uVar12, frame.local_74[uVar17] = uVar18,
               0x2000 < uVar18)) goto LAB_4203c186;
          }
        }
      }
      puVar14 = frame.local_74;
      uVar9 = 0;
      for (uVar12 = 0; uVar15 != uVar12; uVar12 = uVar12 + 1 & 0xff) {
        uVar4 = *puVar14;
        uVar9 = (uVar9 < uVar4) * uVar4 + (uVar9 >= uVar4) * uVar9;
        puVar14 = puVar14 + 1;
      }
      if ((uVar9 != 0) && (uVar9 = (uVar9 + 7 >> 3) + frame.iStack_84, uVar9 < 0x10000))
      goto LAB_4203c188;
LAB_4203c186:
      uVar9 = 0;
    }
LAB_4203c188:
    (&DAT_3fcd0ca2)[uVar8 & 0xffff] = (short)uVar9;
    iVar5 = fw_report_slot_context(uVar8);
    if (iVar5 != 0) {
      *(short *)(iVar5 + 0x3aa) = (short)uVar9;
    }
    uVar8 = uVar8 + 1;
    if (uVar8 == 6) {
      iVar11 = 0;
      do {
        if ((DAT_3fcd0ce4 <= iVar11) || ((&DAT_3fcd0cba)[iVar11] == '\0')) {
          memset(__s,0,0x130);
        }
        iVar11 = iVar11 + 1;
        __s = __s + 0x130;
      } while (iVar11 != 6);
      memw();
      memw();
      if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return;
    }
  } while( true );
}

/* Native entry 0x4203c300. 0 conflicting call view(s).
 * SHA-256 2a01c31014ac2f952cd65dd54c520e5ed18f7abb2e4392e72a9ff346b96a6615 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203c300 FUN_4203c300 */

void fw_sub_4203c300(char param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 *puVar1;
  int iVar2;

  fw_sub_420372ac(&DAT_3fcb7670,param_1 + '\x04',param_2,param_3);
  puVar1 = &DAT_3fccdca8;
  for (iVar2 = 0; (iVar2 < DAT_3fccdc9c && (iVar2 != 6)); iVar2 = iVar2 + 1) {
    fw_sub_420372ac(puVar1,param_1 + '\x04',param_2,param_3);
    puVar1 = puVar1 + 0x104;
  }
  return;
}

/* Native entry 0x4203c348. 0 conflicting call view(s).
 * SHA-256 662345d152351b69bc71021c80fd2915ba8c4fa1d06e75cf1049afe857fe9779 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203c348 FUN_4203c348 */

void fw_sub_4203c348(int param_1, uint param_2, undefined4 param_3, uint param_4)
{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;

  uVar2 = fw_leaf_4204da10_map_value(param_3);
  if (param_1 == 2) {
    uVar3 = 0;
    do {
      if ((param_2 != 0) && ((ushort)(&DAT_3fcca674)[uVar3 & 0xffff] == param_2)) {
        if ((uVar2 & 1) != 0) {
          DAT_3fcca62d = (byte)(0xfffffffefffffffe >> 0x20 - (uVar3 & 0x1f)) & DAT_3fcca62d |
                         (byte)(param_4 << 0x20 - (0x20 - (uVar3 & 0x1f)));
        }
        if ((uVar2 & 2) != 0) {
          DAT_3fcca62e = (byte)(0xfffffffefffffffe >> 0x20 - (uVar3 & 0x1f)) & DAT_3fcca62e |
                         (byte)(param_4 << 0x20 - (0x20 - (uVar3 & 0x1f)));
        }
        fw_sub_42036afc(&DAT_3fcb7f50,param_2,0,0);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 8);
  }
  else {
    if (param_1 == 0) {
      if (0xf < param_2) {
        return;
      }
      uVar3 = (uint)DAT_3fcca6a4 & 1U << ((byte)param_2 & 0x1f);
    }
    else {
      if (0xff < param_2) {
        return;
      }
      uVar3 = (uint)(byte)(&DAT_3fcca684)[param_2 >> 3] & 1U << ((byte)param_2 & 7);
    }
    if (uVar3 != 0) {
      puVar5 = &DAT_3fcca670;
      iVar4 = 0;
      do {
        if ((uVar2 & 1U << (sbyte)iVar4) != 0) {
          if (param_1 == 0) {
            *puVar5 = (ushort)(0xfffffffefffffffe >> 0x20 - (param_2 & 0x1f)) & *puVar5 |
                      (ushort)(param_4 << 0x20 - (0x20 - (param_2 & 0x1f)));
          }
          else {
            (&DAT_3fcca62f)[(param_2 >> 3) + iVar4 * 0x20] =
                 (byte)(0xfffffffefffffffe >> 0x20 - (param_2 & 7)) &
                 (&DAT_3fcca62f)[(param_2 >> 3) + iVar4 * 0x20] |
                 (byte)(param_4 << 0x20 - (0x20 - (param_2 & 7)));
          }
        }
        puVar5 = puVar5 + 1;
        bVar1 = iVar4 != 1;
        iVar4 = 1;
      } while (bVar1);
      if (param_1 == 0) {
        fw_sub_4203c300(param_2,0,0);
      }
      else {
        fw_sub_42037470(&DAT_3fcb7ae0,param_2,0,0);
      }
    }
  }
  return;
}

/* Native entry 0x4203c46c. 0 conflicting call view(s).
 * SHA-256 1ac9545149201a019174b1d1ce2919528f124963d184088700913c98dabbeaa5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203c46c FUN_4203c46c */

undefined4 fw_sub_4203c46c(uint param_1, undefined4 param_2, undefined4 param_3)
{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;

  uVar2 = fw_sub_420372ac(&DAT_3fcb7670,param_1,param_2,param_3);
  puVar4 = &DAT_3fcce018;
  for (iVar5 = 0; (iVar5 < DAT_3fccdc9c && (iVar5 != 6)); iVar5 = iVar5 + 1) {
    iVar3 = fw_sub_420372ac(puVar4 + -0x370,param_1,param_2,param_3);
    if ((iVar3 != 0) && (3 < param_1)) {
      *puVar4 = 1;
    }
    puVar4 = puVar4 + 0x410;
  }
  if (param_1 < 0x14) {
    bVar1 = (&DAT_3fcca9dd)[param_1];
    (&DAT_3fcca9dd)[param_1] = (byte)uVar2 & bVar1 ^ bVar1;
  }
  return uVar2;
}

/* Native entry 0x4203c4e4. 2 conflicting call view(s).
 * SHA-256 279127fe6bae707b221086261a59a9ce2f07a2ffd84fe0dd3e5157fb53772ed1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203c4e4 FUN_4203c4e4 */

void fw_sub_4203c4e4(undefined4 param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_44[4];
      uint local_44[8];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined1 uVar1;
  uint *__s;
  undefined4 uVar2;
  short *psVar3;
  uint uVar4;
  byte *pbVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;

  memw();
  __s = frame.local_44;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar10 = 0;
  memset(__s,0,0x20);
  uVar10 = uVar10 & 0xffffcfff;
  fw_sub_420101ec(&DAT_3fccc478,param_1);
  if (param_2 != 0) {
    psVar3 = &DAT_3fcd0ccc;
    for (uVar4 = 0; ((int)uVar4 < DAT_3fcd0ce4 && (uVar4 != 6)); uVar4 = uVar4 + 1) {
      uVar1 = (&DAT_3fcd0cc0)[uVar4];
      uVar10 = uVar10 & 0xffffcfff;
      uVar2 = fw_sub_4203b39c__gh_args1(uVar1);
      if (*psVar3 != 0) {
        uVar10 = uVar10 & 0xffffcfff;
        fw_sub_42010218__gh_args5(&DAT_3fccc478,uVar1,uVar2,0,
                     &DAT_3fcbb8c8 + (ushort)(&DAT_3fcd0cd8)[uVar4 & 0xffff]);
      }
      psVar3 = psVar3 + 1;
    }
  }
  uVar10 = uVar10 & 0xffffcfff;
  fw_sub_42010298(&DAT_3fccc478);
  pbVar5 = &DAT_3fccc5aa;
  uVar4 = 0;
  for (bVar6 = 0; (bVar6 < DAT_3fccc5c8 && (bVar6 != 6)); bVar6 = bVar6 + 1) {
    __s[*pbVar5 >> 5] = 1U << 0x20 - (0x20 - (*pbVar5 & 0x1f)) | __s[*pbVar5 >> 5];
    if (pbVar5[1] != 0) {
      uVar4 = uVar4 | 1U << 0x20 - (0x20 - (pbVar5[1] & 0xf));
    }
    pbVar5 = pbVar5 + 5;
  }
  iVar7 = 0;
  iVar9 = 7;
  while( true ) {
    uVar8 = *__s;
    memw();
    (&DAT_3fccc454)[iVar7] = uVar8;
    iVar7 = iVar7 + 1;
    __s = __s + 1;
    if (iVar9 == 0 || (bool)((byte)(uVar10 >> 4) & 1)) break;
    iVar9 = iVar9 + -1;
  }
  memw();
  DAT_3fccc452 = (undefined2)uVar4;
  DAT_3fcc9092 = 0;
  memw();
  DAT_3fccc474 = 0;
  memw();
  DAT_3fccc475 = 0;
  fw_leaf_4039dd18_publish_pair(&DAT_3fccc660,uVar4,DAT_3fccc600,DAT_3fccc604);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4203c618. 1 conflicting call view(s).
 * SHA-256 f21a4d06f715d1a7b9528563d2a65e6086c248dfecf4f74e78dc36cb0081891d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203c618 FUN_4203c618 */

void fw_sub_4203c618(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      uint local_48[9];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;

  memw();
  puVar3 = frame.local_48;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  frame.local_48[0] = DAT_3fcb7668;
  frame.local_48[2] = DAT_3fcb7f48;
  frame.local_48[1] = DAT_3fcb7ad8;
  puVar6 = &DAT_3fccdca0;
  puVar7 = puVar3;
  for (iVar4 = 0; (iVar4 < DAT_3fccdc9c && (iVar4 != 6)); iVar4 = iVar4 + 1) {
    uVar8 = *puVar6;
    puVar6 = puVar6 + 0x104;
    puVar7[3] = uVar8;
    puVar7 = puVar7 + 1;
  }
  iVar4 = iVar4 + 3;
  uVar10 = 0;
  iVar2 = fw_get_403a1f94();
  uVar8 = 0;
  iVar9 = 0;
  do {
    iVar4 = iVar4 + -1;
    if ((int)(*(byte *)(iVar2 + 0x25) - 1) <= iVar9) break;
    uVar5 = *puVar3;
    if ((uVar5 < 6) && ((int)uVar5 < DAT_3fcd0ce4)) {
      bVar1 = (&DAT_3fcd0cba)[uVar5];
      if (((bVar1 & 0xf) != 0) && ((uVar8 & 1U << (bVar1 & 0xf)) == 0)) {
        uVar8 = uVar8 | 1U << 0x20 - (0x20 - (bVar1 & 0xf)) & 0xffff;
        iVar9 = iVar9 + 1;
      }
    }
    puVar3 = puVar3 + 1;
  } while (iVar4 != 0 && !(bool)((byte)(uVar10 >> 4) & 1));
  fw_dwc2_set_priority_mask__gh_args1(0);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4203c6d4. 2 conflicting call view(s).
 * SHA-256 faf105aab6f419aa1eba627ce6eea71b9aacec37a9632a519c612ec9c7de2a33 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203c6d4 FUN_4203c6d4 */

void fw_device_log_interface_report(undefined4 param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  uVar1 = fw_esp_log_timestamp();
  uVar4 = DAT_3fcb7ad8;
  uVar5 = DAT_3fcb7f48;
  uVar6 = DAT_3fccdc9c;
  fw_esp_log__gh_args11(3,"usbdev",
               "I (%lu) %s: %s: %d hid, mouse slot %d, kbd slot %d, media slot %d, %d secondary\n",
               uVar1,"usbdev",param_1,DAT_3fcd0ce4,DAT_3fcb7668,DAT_3fcb7ad8,DAT_3fcb7f48,
               DAT_3fccdc9c);
  puVar3 = &DAT_3fcd0ccc;
  for (iVar2 = 0; (iVar2 < DAT_3fcd0ce4 && (iVar2 != 6)); iVar2 = iVar2 + 1) {
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args11(3,"usbdev","I (%lu) %s:   intf %u ep 0x%02X rpt %u\n",uVar1,"usbdev",
                 (&DAT_3fcd0cc0)[iVar2],(&DAT_3fcd0cba)[iVar2],*puVar3,uVar4,uVar5,uVar6);
    puVar3 = puVar3 + 1;
  }
  return;
}

/* Native entry 0x4203c75c. 0 conflicting call view(s).
 * SHA-256 77326d91fd3a5b1e776d3d849d57a71045b3276d877e7219c122ed9692d1343d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203c75c FUN_4203c75c */

undefined4 fw_store_drop_persist_retry(byte *param_1, int param_2)
{
  undefined4 uVar1;

  if (param_2 == 0) {
    if ((byte)(*param_1 + 1) < 8) {
      *param_1 = *param_1 + 1;
      return 0;
    }
    *param_1 = 0;
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log(2,"usbdev","W (%lu) %s: persist dropped: NVS refused it %u times running\n",uVar1,
                 "usbdev",8);
  }
  else {
    *param_1 = 0;
  }
  return 1;
}

/* Native entry 0x4203c7e8. 0 conflicting call view(s).
 * SHA-256 bb9f0c8c2ad10a810a9f491fdb912e06c53c56cc2832d3b02fade71196556dfd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203c7e8 FUN_4203c7e8 */

void fw_sub_4203c7e8(void)
{
  fw_leaf_4039a060_set_pending(&DAT_3fcb7670);
  fw_leaf_4039a060_set_pending(&DAT_3fcb7ae0);
  fw_leaf_4039a060_set_pending(&DAT_3fcb7f50);
  return;
}

/* Native entry 0x4203c808. 1 conflicting call view(s).
 * SHA-256 552f6298fabbe0ade23e0fa283287ba01e127856b26d37b009639acc43dd1427 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203c808 FUN_4203c808 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4203c808(uint param_1)
{
  uint uVar1;
  undefined1 *puVar2;

  if ((int)param_1 < 0) {
    return;
  }
  puVar2 = &DAT_3fccaa39;
  uVar1 = (uint)DAT_3fccaa38;
  if (uVar1 != 0) {
    if (((&DAT_3fccaa38)[uVar1] == param_1) && (param_1 != 5)) goto LAB_4203c847;
    if (uVar1 == 8) {
      puVar2 = memmove(&DAT_3fccaa39,&DAT_3fccaa3a,7);
      uVar1 = 7;
    }
  }
  DAT_3fccaa38 = (char)uVar1 + 1;
  puVar2[uVar1] = (char)param_1;
LAB_4203c847:
  if (DAT_3fccaa2c != 0) {
    fw_esp_timer_start_once__gh_args0();
  }
  return;
}

/* Native entry 0x4203c85c. 0 conflicting call view(s).
 * SHA-256 6198dacb84c7a561273c72d45c5a9061fb12fe18bc0a2a71737d4b582f487c81 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203c85c FUN_4203c85c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_4203c85c(void)
{
  uint uVar1;

  uVar1 = 1;
  if ((DAT_3fcc930b == '\0') && (uVar1 = 0, DAT_3fcc90a1 != '\0')) {
    uVar1 = fw_get_42012ca0();
  }
  return uVar1 & 1;
}

