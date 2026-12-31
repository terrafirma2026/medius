/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42028924. 0 conflicting call view(s).
 * SHA-256 b5439d0c2124276181ac80cb5e10a818da77c0ee2854ed3838fcc36ebe4c308c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028924 FUN_42028924 */

uint fw_leaf_42028924_test_field(int *param_1, char *param_2)
{
  if ((*param_2 == '\x10') && ((byte)param_2[1] < 0xc)) {
    return (int)(uint)*(ushort *)(*param_1 + 0x14) >> ((byte)param_2[1] & 0x1f) & 1;
  }
  return 0;
}

/* Native entry 0x4202894c. 0 conflicting call view(s).
 * SHA-256 a913104219fd2b715ba90eff86bde56ff758e9ad1ee42c1ea988f63952b32b7d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202894c FUN_4202894c */

uint fw_sub_4202894c(int *param_1, char param_2, uint param_3, byte param_4)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = param_3 & 0xffff;
  uVar3 = -((0x3f < uVar2) - 1);
  uVar1 = param_2 == '\f' & uVar3;
  if ((param_2 == '\f' & uVar3) == 0) {
    uVar3 = 1;
    if (param_2 != '\x0f') {
      uVar3 = uVar1;
    }
    if ((uVar3 & -((1 < uVar2) - 1)) == 0) {
      return uVar1;
    }
    uVar2 = (uint)*(byte *)(*param_1 + 0x12) & 1U << ((byte)uVar2 & 0x1f);
  }
  else {
    uVar1 = 1U << 0x20 - (0x20 - (param_3 & 0x1f));
    if ((param_3 & 0x20) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = uVar1;
      uVar1 = 0;
    }
    uVar1 = *(uint *)(*param_1 + 8) & uVar1 & 0x3ffffff | *(uint *)(*param_1 + 0xc) & uVar2;
    uVar2 = uVar1;
  }
  if (uVar2 == 0) {
    return uVar1;
  }
  return -((2 < param_4) - 1) & 0xff;
}

/* Native entry 0x420289cc. 0 conflicting call view(s).
 * SHA-256 7f8acf57e904bbec97e7d1acb69bfecada479f8baa7674f3853fd979a73b563f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420289cc FUN_420289cc */

void fw_leaf_420289cc_update_bit(int param_1, uint param_2, char param_3)
{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;

  uVar1 = *(ushort *)(param_1 + 0x390);
  uVar2 = (ushort)(1U << 0x20 - (0x20 - (param_2 & 0x1f)));
  uVar3 = uVar2 & uVar1 ^ uVar1;
  if (param_3 != '\0') {
    uVar3 = uVar1 | uVar2;
  }
  *(ushort *)(param_1 + 0x390) = uVar3;
  return;
}

/* Native entry 0x420289f4. 0 conflicting call view(s).
 * SHA-256 531e23db054a5f37b66f633461a91b9b47d71471e07dff83dbb0ac391ba16de9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420289f4 FUN_420289f4 */

void fw_leaf_420289f4_store_pair(int param_1, undefined4 param_2, undefined1 param_3)
{
  *(undefined4 *)(param_1 + 0x4a8) = param_2;
  *(undefined1 *)(param_1 + 0x4ac) = param_3;
  return;
}

/* Native entry 0x42028a04. 0 conflicting call view(s).
 * SHA-256 ca4aad28cad526023dc54c3ab2e9fedbe9aaf4fe493895596f6d3e99d666e3d8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028a04 FUN_42028a04 */

void fw_sub_42028a04(int param_1, int param_2, undefined2 *param_3)
{
  byte bVar1;
  undefined2 uVar2;

  bVar1 = (char)param_2 + 4;
  uVar2 = 0;
  if (((uint)*(ushort *)(param_1 + 0x390) & 1U << (bVar1 & 0x1f)) == 0) {
    uVar2 = *(undefined2 *)((param_2 + 0x48) * 8 + param_1 + 8);
  }
  *param_3 = uVar2;
  uVar2 = 0;
  if (((uint)*(ushort *)(param_1 + 0x390) & 1U << (bVar1 & 0x1f)) == 0) {
    uVar2 = *(undefined2 *)((param_2 + 0x14) * 8 + param_1 + 0x1aa);
  }
  param_3[1] = uVar2;
  if (((uint)*(ushort *)(param_1 + 0xc) & 1U << (bVar1 & 0x1f)) != 0) {
    param_3[1] = 0;
    *param_3 = 0;
  }
  return;
}

/* Native entry 0x42028a44. 0 conflicting call view(s).
 * SHA-256 82aa20cfd2c7260bed5f43577624fff7cc1ace448f4b51606a807a481d73b3be */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028a44 FUN_42028a44 */

bool fw_sub_42028a44(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;

  if ((((*(int *)(param_1 + 0x298) != 0 || *(int *)(param_1 + 0x29c) != 0) ||
       (*(int *)(param_1 + 0x2a0) != 0 || *(int *)(param_1 + 0x2a4) != 0)) ||
      (*(byte *)(param_1 + 0x4af) < *(byte *)(param_1 + 0x4ae))) ||
     (*(char *)(param_1 + 0x114) != '\0')) {
    return true;
  }
  piVar1 = (int *)(param_1 + 0x10);
  iVar3 = 0xb;
  while( true ) {
    iVar2 = *piVar1;
    piVar1 = piVar1 + 1;
    if (iVar2 != 0) {
      return true;
    }
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
  }
  return *(short *)(param_1 + 0x39e) != 0;
}

/* Native entry 0x42028a98. 0 conflicting call view(s).
 * SHA-256 bdced7c9f4a185a3f7edef5c7c087387016e9c1aff7017108151533fa6154382 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028a98 FUN_42028a98 */

bool fw_sub_42028a98(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;

  if ((((*(int *)(param_1 + 0x2c0) != 0 || *(int *)(param_1 + 0x2c4) != 0) ||
       (*(int *)(param_1 + 0x2c8) != 0 || *(int *)(param_1 + 0x2cc) != 0)) ||
      (*(short *)(param_1 + 0x390) != 0)) ||
     (*(int *)(param_1 + 0x308) != 0 || *(int *)(param_1 + 0x30c) != 0)) {
    return true;
  }
  piVar2 = (int *)(param_1 + 0x310);
  iVar3 = 0xf;
  while ((*piVar2 == 0 && (piVar1 = piVar2 + 1, piVar2 = piVar2 + 2, *piVar1 == 0))) {
    if (iVar3 == 0) {
      return *(int *)(param_1 + 0x288) != 0;
    }
    iVar3 = iVar3 + -1;
  }
  return true;
}

/* Native entry 0x42028af0. 0 conflicting call view(s).
 * SHA-256 a62aa3dc0dc97307b3f2eb99e0f5865a5dc22de5e5c3d065bbb12c8cbefd7b54 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028af0 FUN_42028af0 */

void fw_sub_42028af0(byte *param_1, uint param_2, int param_3, int param_4, uint param_5, int param_6)
{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;

  pbVar4 = param_1 + (param_2 & 0xffff) * 7;
  do {
    if (((param_5 & 1U << (*param_1 & 0x1f)) != 0) &&
       ((*(byte *)(param_3 + (uint)param_1[1]) & param_1[2]) != 0)) {
      if (((int)((uint)param_1[3] + (uint)param_1[4]) <= param_4) && (param_1[4] != 0)) {
        pbVar2 = (byte *)(param_3 + (uint)param_1[3]);
        bVar1 = *pbVar2;
        *pbVar2 = param_1[5] & *(byte *)(param_6 + (uint)param_1[6]) | param_1[5] & bVar1 ^ bVar1;
        uVar3 = 1;
        if (1 < param_1[4]) {
          do {
            pbVar2 = (byte *)(param_3 + param_1[3] + uVar3);
            bVar1 = *pbVar2;
            *pbVar2 = param_1[5] & *(byte *)(param_6 + uVar3 + (uint)param_1[6]) |
                      param_1[5] & bVar1 ^ bVar1;
            uVar3 = uVar3 + 1;
          } while (uVar3 < param_1[4]);
        }
      }
    }
    param_1 = param_1 + 7;
  } while (param_1 != pbVar4);
  return;
}

/* Native entry 0x42028b7c. 0 conflicting call view(s).
 * SHA-256 9d82943e454bcfc9a56166dd8eea52b617349c9a19a929e02a000c1b2d97df58 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028b7c FUN_42028b7c */

void fw_leaf_42028b7c_refresh_flags(int param_1)
{
  byte bVar1;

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

/* Native entry 0x42028bbc. 0 conflicting call view(s).
 * SHA-256 cd7ece831dd3ae487e94e7de54939f4e477a9c99806c94fad23eb997a7be5d6d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028bbc FUN_42028bbc */

bool fw_sub_42028bbc(int param_1)
{
  byte bVar1;
  bool bVar2;

  bVar2 = false;
  if ((*(char *)(param_1 + 6) != '\0') &&
     ((bVar1 = *(byte *)(param_1 + 1), (bVar1 & 2) == 0 ||
      (bVar2 = true, *(char *)(param_1 + 4) == '\0')))) {
    if (((bVar1 & 1) != 0) && (*(char *)(param_1 + 5) != '\0')) {
      return true;
    }
    if ((((bVar1 & 8) == 0) || (bVar2 = true, *(char *)(param_1 + 2) == '\0')) &&
       (bVar2 = false, (bVar1 & 4) != 0)) {
      return *(char *)(param_1 + 3) != '\0';
    }
  }
  return bVar2;
}

/* Native entry 0x42028c00. 0 conflicting call view(s).
 * SHA-256 6631363d12d597b1e8dfdc3562e4cf902cd430d940d974d49b44e23b1cc92c6f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028c00 FUN_42028c00 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_42028c00(int param_1, ushort *param_2, int param_3, undefined1 *param_4, ushort param_5)
{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;

  if (((*param_2 & 0x200) == 0) || (param_5 < 3)) {
    return 0;
  }
  *param_2 = *param_2 & 0xfdff;
  *param_4 = 1;
  param_4[1] = 3;
  uVar2 = 0;
  if ((*(ushort *)(param_3 + 0x28) & 0x200) == 0) {
    iVar4 = 3;
    while (bVar1 = *(byte *)(param_3 + 0x25) >> (uVar2 & 0x1f), bVar3 = bVar1 & 1, (bVar1 & 1) == 0)
    {
      uVar2 = uVar2 + 1;
      if (iVar4 == 0) goto LAB_42028c52;
      iVar4 = iVar4 + -1;
    }
    bVar3 = (char)uVar2 + 6;
LAB_42028c52:
    param_4[2] = bVar3;
  }
  else {
    param_4[2] = *(undefined1 *)(param_1 + 0x28);
  }
  return 3;
}

/* Native entry 0x42028c70. 0 conflicting call view(s).
 * SHA-256 fe8ffca15b65bfedbb985111eb0a6f31e8795f9ec093ba0fb0b450ed8db94a76 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028c70 FUN_42028c70 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42028c70(int param_1, char *param_2, ushort param_3, uint param_4, int param_5)
{
  byte bVar1;
  uint uVar2;
  int iVar3;

  if (((((param_4 & 0x200) == 0) || (param_3 < 3)) || (*param_2 != '\x01')) ||
     (param_2[1] != '\x03')) {
    return;
  }
  uVar2 = 0;
  if ((*(ushort *)(param_5 + 0x28) & 0x200) == 0) {
    iVar3 = 3;
    while (bVar1 = *(byte *)(param_5 + 0x25) >> (uVar2 & 0x1f), (bVar1 & 1) == 0) {
      uVar2 = uVar2 + 1;
      if (iVar3 == 0) {
        param_2[2] = bVar1 & 1;
        return;
      }
      iVar3 = iVar3 + -1;
    }
    param_2[2] = (char)uVar2 + '\x06';
  }
  else {
    param_2[2] = *(char *)(param_1 + 0x28);
  }
  return;
}

/* Native entry 0x42028cc4. 0 conflicting call view(s).
 * SHA-256 b528a52d79a76b6728ea0b0e896f9719f7424e6eebb9d8850de3a6a7d29490c5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028cc4 FUN_42028cc4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte fw_sub_42028cc4(int param_1, char *param_2, ushort param_3, undefined2 *param_4)
{
  byte bVar1;

  bVar1 = 9 < param_3 & *(byte *)(param_1 + 0x28);
  if ((9 < param_3 & *(byte *)(param_1 + 0x28)) == 0) {
    return bVar1;
  }
  if (*param_2 == -0x80) {
    param_2[4] = (char)*param_4;
    param_2[5] = (char)((ushort)*param_4 >> 8);
    param_2[7] = (char)param_4[1];
    param_2[8] = (char)((ushort)param_4[1] >> 8);
    return bVar1;
  }
  return 0;
}

/* Native entry 0x42028d04. 0 conflicting call view(s).
 * SHA-256 ecf7b983d7d30ac66356c5abb1e84c45d1b67c561c086f68d304b6df36359795 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028d04 FUN_42028d04 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_42028d04(int param_1, char *param_2, ushort param_3)
{
  char cVar1;

  if (*(char *)(param_1 + 0x28) == '\0') {
    if (param_3 < 5) {
      return 1;
    }
    if (*param_2 != '\x01') {
      return 1;
    }
    if (param_2[1] != '\0') {
      return 1;
    }
    if (param_2[2] != '\x03') {
      return 1;
    }
    cVar1 = param_2[4];
  }
  else {
    if (param_3 < 2) {
      return 1;
    }
    if ((*param_2 != 'y') && (*param_2 != 'F')) {
      return 1;
    }
    cVar1 = param_2[1];
  }
  if ((((byte)(cVar1 - 1U) < 2) && (*(char *)(param_1 + 0x29) != '\0')) &&
     ((bool)*(char *)(param_1 + 10) != (cVar1 == '\x02'))) {
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined1 *)(param_1 + 0x2a) = 0;
    *(bool *)(param_1 + 10) = cVar1 == '\x02';
    *(undefined1 *)(param_1 + 0x2b) = 1;
  }
  return 1;
}

/* Native entry 0x42028d74. 0 conflicting call view(s).
 * SHA-256 4b2624e480640e516ca16be2f702a75faddec0b472b8eae36e541dfb4bdcb134 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028d74 FUN_42028d74 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42028d74(int param_1, char *param_2, uint param_3, uint param_4, int param_5)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  param_3 = param_3 & 0xffff;
  if ((((*(char *)(param_1 + 0x28) == '\0') && ((param_4 & 0x800) != 0)) && (2 < param_3)) &&
     (*param_2 == '\0')) {
    uVar1 = 3;
    while (param_2[1] == -0x79) {
      uVar3 = (byte)param_2[2] + 3;
      do {
        uVar2 = uVar1;
        uVar1 = uVar2 + 3;
        if ((uVar3 < param_3) * uVar3 + (uVar3 >= param_3) * param_3 < uVar1) {
          return;
        }
      } while (param_2[uVar2] != '-');
      param_2[uVar2 + 1] = *(char *)(param_5 + 0x27);
      (param_2 + uVar2 + 1)[1] = '\0';
      if (*param_2 != '\0') {
        return;
      }
    }
  }
  return;
}

/* Native entry 0x42028dd0. 0 conflicting call view(s).
 * SHA-256 7ce53683a61e7cc14835c54de6f36cbf1ed44f593d653c2e07a2515d5f33a441 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028dd0 FUN_42028dd0 */

undefined4 fw_leaf_42028dd0_read_le32(undefined4 *param_1)
{
  return *param_1;
}

/* Native entry 0x42028df4. 0 conflicting call view(s).
 * SHA-256 716ff61e4b0278a75a774b59356004c560aa117e1b376a148bbb386c1c1ac9de */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028df4 FUN_42028df4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42028df4(char *param_1, int param_2, int param_3, int *param_4)
{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  *param_4 = -1;
  param_4[7] = 0;
  iVar2 = (uint)(param_3 < 6) * param_3 + (uint)(param_3 >= 6) * 6;
  pcVar1 = param_1;
  for (iVar3 = 0; iVar3 < iVar2; iVar3 = iVar3 + 1) {
    if (((*pcVar1 != '\0') && (pcVar1[0x9b] != '\0')) && (*(char *)(param_2 + iVar3) != '\0'))
    goto LAB_42028e3a;
    pcVar1 = pcVar1 + 0x130;
  }
  pcVar1 = param_1;
  for (iVar3 = 0; iVar3 < iVar2; iVar3 = iVar3 + 1) {
    if ((*pcVar1 != '\0') && (pcVar1[0x9b] != '\0')) goto LAB_42028e3a;
    pcVar1 = pcVar1 + 0x130;
  }
LAB_42028e3c:
  for (iVar3 = 0; iVar3 < iVar2; iVar3 = iVar3 + 1) {
    if (((*param_4 != iVar3) && (*param_1 != '\0')) &&
       ((param_1[0x9b] != '\0' && (iVar4 = param_4[7], iVar4 < 6)))) {
      param_4[7] = iVar4 + 1;
      param_4[iVar4 + 1] = iVar3;
    }
    param_1 = param_1 + 0x130;
  }
  return;
LAB_42028e3a:
  *param_4 = iVar3;
  goto LAB_42028e3c;
}

/* Native entry 0x42028e74. 0 conflicting call view(s).
 * SHA-256 5135b28eab3fabcfe1d1b75760dc3d3ee719f03cea5198c2d78b0e37d3571a0a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028e74 FUN_42028e74 */

undefined8 fw_sub_42028e74(char *param_1, byte *param_2, int param_3)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;

  uVar2 = 0;
  uVar6 = 0;
  uVar5 = 0;
  uVar4 = 0;
  uVar3 = 0;
  uVar1 = 0;
  for (iVar7 = 0; iVar7 < (int)((uint)(param_3 < 6) * param_3 + (uint)(param_3 >= 6) * 6);
      iVar7 = iVar7 + 1) {
    uVar8 = (uint)*param_2;
    if (uVar8 != 0) {
      if (param_2[1] == 2) {
        uVar1 = uVar8;
        uVar5 = uVar8;
      }
      else if (param_2[1] == 1) {
        uVar3 = uVar8;
        uVar6 = uVar8;
      }
    }
    if (*param_1 != '\0') {
      uVar1 = uVar1 | param_1[0x9b] != '\0';
    }
    uVar8 = (uint)(byte)param_1[0xda];
    if (uVar8 != 0) {
      uVar2 = (uint)(byte)param_1[0xe1];
      if (uVar2 == 0) {
        uVar2 = uVar8;
        uVar3 = uVar8;
      }
      else {
        uVar4 = uVar4 | 0x1f < *(ushort *)(param_1 + 0x11c);
        uVar3 = uVar2;
      }
    }
    param_1 = param_1 + 0x130;
    param_2 = param_2 + 2;
  }
  return CONCAT44(uVar6 | uVar2 << 8,uVar1 | uVar3 << 8 | uVar4 << 0x10 | uVar5 << 0x18);
}

/* Native entry 0x42028f14. 0 conflicting call view(s).
 * SHA-256 63f815101d65f4eb8e676b0cdb4038db0d92902c885ce762e6ed764ccae75312 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028f14 FUN_42028f14 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 fw_leaf_42028f14_classify_pair(uint param_1, uint param_2)
{
  undefined1 uVar1;

  uVar1 = 2;
  if (param_1 < 0x20) {
    uVar1 = 2 < param_2;
  }
  return uVar1;
}

/* Native entry 0x42028f28. 0 conflicting call view(s).
 * SHA-256 a5517f56bfe4ee52786a9a27073ae5411285478c6e5821b4bfd595ca2d643136 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028f28 FUN_42028f28 */

char fw_leaf_42028f28_choose_byte(char param_1, char param_2, char param_3)
{
  if ((param_3 != '\0') && (param_2 != '\0')) {
    param_1 = param_3;
  }
  return param_1;
}

/* Native entry 0x42028f3c. 0 conflicting call view(s).
 * SHA-256 5fb9eafb328e0c03e41b79d88dd7b689f8ea1aa5be1b06843fd864e66c2faaf6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028f3c FUN_42028f3c */

char fw_sub_42028f3c(int param_1, uint param_2)
{
  bool bVar1;
  uint uVar2;
  byte *pbVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;

  bVar1 = false;
  bVar4 = false;
  for (uVar2 = 0; uVar2 + 1 < (param_2 & 0xffff); uVar2 = uVar6 + uVar2 & 0xffff) {
    pbVar3 = (byte *)(param_1 + uVar2);
    uVar6 = (uint)*pbVar3;
    if ((uVar6 < 2) || ((param_2 & 0xffff) < uVar6 + uVar2)) break;
    bVar5 = bVar4;
    if (((pbVar3[1] == 4 && 8 < uVar6) &&
        (((pbVar3[3] == 0 && (pbVar3[5] == 3)) && (pbVar3[6] == 1)))) &&
       (bVar5 = pbVar3[1] == 4 && 8 < uVar6, pbVar3[7] != 2)) {
      bVar1 = (bool)(bVar1 | pbVar3[7] == 1);
      bVar5 = bVar4;
    }
    bVar4 = bVar5;
  }
  if (bVar1) {
    if (bVar4 != false) goto LAB_42028fac;
  }
  else if (bVar4 != false) {
    return '\x02';
  }
  if (bVar1) {
    return '\x01';
  }
LAB_42028fac:
  return bVar4 * '\x02';
}

/* Native entry 0x4202904c. 0 conflicting call view(s).
 * SHA-256 7d1f14247e21c25215c5f679d302d2fce6423fbff2c794d817bcf6e3b412f2ad */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202904c FUN_4202904c */

void fw_sub_4202904c(int *param_1)
{
  if ((((char)param_1[3] != '\0') || (*(char *)((int)param_1 + 0xd) != '\0')) &&
     (*(code **)(*param_1 + 0xc) != (code *)0x0)) {
    (**(code **)(*param_1 + 0xc))(param_1[2]);
  }
  *(undefined2 *)(param_1 + 3) = 0;
  return;
}

/* Native entry 0x4202907c. 0 conflicting call view(s).
 * SHA-256 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202907c FUN_4202907c */

undefined4 fw_sub_4202907c(void)
{
  return 0;
}

/* Native entry 0x42029134. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029134 FUN_42029134 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42029134(void)
{
  return;
}

/* Native entry 0x420293b8. 0 conflicting call view(s).
 * SHA-256 ac4cbeddefeeb8180c6b71ce5dbe4569f597eb065cbb09a6c0389addabf1e83b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420293b8 FUN_420293b8 */

undefined4 fw_sub_420293b8(int param_1, uint param_2, uint param_3, undefined2 *param_4)
{
  bool bVar1;
  char cVar2;
  byte bVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;

  if (param_2 < param_3) {
    return 0;
  }
  if ((int)(param_2 - param_3) < 4) {
    return 0;
  }
  cVar2 = *(char *)((int)(param_1 + param_3) + 1);
  uVar4 = *(undefined2 *)(param_1 + param_3);
  uVar9 = 0;
  uVar5 = param_3 + 3 & 0xffff;
  *(undefined4 *)(param_4 + 2) = 0;
  *(undefined4 *)(param_4 + 4) = 0;
  *(undefined4 *)(param_4 + 6) = 0;
  *param_4 = uVar4;
  param_4[1] = (short)param_3;
  if (param_2 <= uVar5) {
    return 0;
  }
  pbVar7 = (byte *)(param_1 + uVar5);
  uVar6 = 0;
  do {
    uVar5 = uVar5 + 1 & 0xffff;
    uVar9 = uVar9 | (*pbVar7 & 0x7f) << 0x20 - (0x20 - (uVar6 & 0x1f));
    if (-1 < (char)*pbVar7) {
      if (cVar2 < '\0') {
        if (param_2 <= uVar5) {
          return 0;
        }
        uVar8 = 0;
        uVar6 = 0;
        while( true ) {
          bVar3 = *(byte *)(param_1 + uVar5);
          uVar8 = uVar8 | (bVar3 & 0x7f) << 0x20 - (0x20 - (uVar6 & 0x1f));
          *(uint *)(param_4 + 6) = uVar8;
          uVar5 = uVar5 + 1 & 0xffff;
          if (-1 < (char)bVar3) break;
          if ((param_2 <= uVar5) || (bVar1 = uVar6 == 0x15, uVar6 = uVar6 + 7, bVar1)) {
            return 0;
          }
        }
      }
      if (param_2 - uVar5 < uVar9) {
        return 0;
      }
      *(uint *)(param_4 + 2) = uVar5 | uVar9 << 0x10;
      param_4[4] = (short)uVar5 + (short)uVar9;
      return 1;
    }
    pbVar7 = pbVar7 + 1;
    if (param_2 <= uVar5) {
      return 0;
    }
    bVar1 = uVar6 != 0x15;
    uVar6 = uVar6 + 7;
  } while (bVar1);
  return 0;
}

/* Native entry 0x4202946c. 0 conflicting call view(s).
 * SHA-256 7b5dfb7a0705f5b8dd92454402c4e68405d5a4dcffd8a3a7579290f5370bada1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202946c FUN_4202946c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

gh_ret16 fw_sub_4202946c(int param_1, int param_2)
{
  undefined1 auVar1 [16];

  if (param_2 == 0) {
    auVar1[8] = *(undefined1 *)(param_1 + 0x20);
    GH_SLICE8(auVar1,0) = *(ulonglong *)(param_1 + 0x18) & 0xffffffffffffffdf;
    __builtin_memset(auVar1 + 9, 0, 7);
    return GH_RESULT(16, auVar1);
  }
  return ZEXT416(*(uint *)(param_1 + 0x18) & 0x20);
}

/* Native entry 0x420294b0. 0 conflicting call view(s).
 * SHA-256 4c6d104c780a3a014b69b7d53911925c39055c6af1ee8fb360bcd10e3e19e9ca */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420294b0 FUN_420294b0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined2 fw_sub_420294b0(undefined4 param_1, undefined2 param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_34[4];
      undefined1 auStack_34[8];
      undefined2 uStack_2c;
      byte pad_1_local_24[6];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = fw_sub_420293b8(param_1,param_2,0,frame.auStack_34);
  if (iVar1 != 0) {
    param_2 = frame.uStack_2c;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return param_2;
}

/* Native entry 0x420294f0. 0 conflicting call view(s).
 * SHA-256 1ba1645e16b51cdd1645ded7a345c72762489985a5021ddb2788ac8f7fb83739 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420294f0 FUN_420294f0 */

uint fw_sub_420294f0(int param_1, uint param_2, uint param_3, int param_4)
{
  undefined1 uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;

  uVar1 = (undefined1)param_3;
  if (param_2 == 4) {
    iVar7 = 2;
joined_r0x420295ce:
    if (param_4 != 0) {
      iVar9 = param_1 + 3;
      if (*(char *)(param_1 + 0x13c) == '\0') {
        cVar5 = *(char *)(param_1 + 4);
      }
      else {
        iVar9 = param_1 + iVar7 * 3 + 6;
        cVar5 = *(char *)(iVar9 + 1);
      }
      if (cVar5 == -1) {
        *(undefined1 *)(iVar9 + 2) = 1;
        *(undefined1 *)(param_1 + 0x53) = 1;
        uVar4 = 1;
      }
      else {
        *(undefined1 *)(iVar9 + 2) = 1;
        uVar4 = (uint)(byte)(cVar5 + 1);
        *(undefined1 *)(param_1 + 0x53) = 1;
      }
      goto LAB_420295f2;
    }
    uVar4 = (uint)*(byte *)(param_1 + 0x52);
    iVar9 = 0xf;
    while( true ) {
      uVar4 = uVar4 - 1;
      iVar2 = (uVar4 & 0xf) * 4 + param_1;
      if (((*(byte *)(iVar2 + 0x12) == param_2) && (*(char *)(iVar2 + 0x15) == '\0')) &&
         (*(byte *)(iVar2 + 0x13) == param_3)) {
        return (uint)*(byte *)(iVar2 + 0x14);
      }
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
    }
    iVar2 = iVar7 * 3;
    uVar4 = (uint)*(byte *)(param_1 + iVar2 + 6);
    if (param_3 == uVar4) {
      iVar9 = param_1 + 3;
      if (*(char *)(param_1 + 0x13c) != '\0') {
        iVar9 = param_1 + iVar2 + 6;
      }
    }
    else {
      uVar8 = 1;
      if (*(char *)(param_1 + 3) != -1) {
        uVar8 = (uint)(byte)(*(char *)(param_1 + 3) + 1);
      }
      uVar6 = uVar4 + 1 & 0xff;
      if (uVar4 == 0xff) {
        uVar6 = 1;
      }
      cVar5 = param_3 == uVar6;
      if ((param_3 == uVar8) == (bool)cVar5) {
        cVar5 = *(char *)(param_1 + 0x13c);
      }
      else {
        *(char *)(param_1 + 0x13c) = cVar5;
      }
      *(undefined1 *)(param_1 + iVar2 + 6) = uVar1;
      *(undefined1 *)(param_1 + 3) = uVar1;
      iVar9 = param_1 + 3;
      if (cVar5 != '\0') {
        iVar9 = param_1 + iVar2 + 6;
      }
    }
    if (*(char *)(iVar9 + 2) == '\0') {
      *(undefined1 *)(iVar9 + 2) = 0;
      uVar4 = param_3;
      goto LAB_420295f2;
    }
  }
  else {
    if (param_2 < 5) {
      if (param_2 == 2) {
        iVar7 = 0;
      }
      else {
        iVar7 = 1;
        if (param_2 != 3) goto LAB_420295a3;
      }
      goto joined_r0x420295ce;
    }
    iVar7 = 3;
    if (param_2 == 7) goto joined_r0x420295ce;
LAB_420295a3:
    if (param_4 != 0) {
      if (*(char *)(param_1 + 1) == -1) {
        *(undefined1 *)(param_1 + 2) = 1;
        *(undefined1 *)(param_1 + 0x53) = 1;
        *(undefined1 *)(param_1 + 1) = 1;
        return 1;
      }
      bVar3 = *(char *)(param_1 + 1) + 1;
      *(undefined1 *)(param_1 + 2) = 1;
      *(undefined1 *)(param_1 + 0x53) = 1;
      *(byte *)(param_1 + 1) = bVar3;
      return (uint)bVar3;
    }
    if (*(char *)(param_1 + 2) == '\0') {
      *(undefined1 *)(param_1 + 2) = 0;
      *(undefined1 *)(param_1 + 1) = uVar1;
      return param_3;
    }
    iVar7 = -1;
    iVar9 = param_1;
  }
  *(undefined1 *)(iVar9 + 2) = 1;
  uVar4 = 1;
  if (*(char *)(iVar9 + 1) != -1) {
    uVar4 = (uint)(byte)(*(char *)(iVar9 + 1) + 1);
  }
  if (iVar7 == -1) {
    *(char *)(iVar9 + 1) = (char)uVar4;
    return uVar4;
  }
LAB_420295f2:
  uVar1 = (undefined1)uVar4;
  *(undefined1 *)(param_1 + iVar7 * 3 + 7) = uVar1;
  bVar3 = *(byte *)(param_1 + 0x52);
  iVar7 = (uint)bVar3 * 4 + param_1;
  *(undefined1 *)(param_1 + 4) = uVar1;
  *(ushort *)(iVar7 + 0x12) = (ushort)param_2 | (ushort)(param_3 << 8);
  *(undefined1 *)(iVar7 + 0x14) = uVar1;
  *(char *)(iVar7 + 0x15) = (char)param_4;
  *(byte *)(param_1 + 0x52) = bVar3 + 1 & 0xf;
  return uVar4;
}

/* Native entry 0x420296ac. 0 conflicting call view(s).
 * SHA-256 bdd3ad47917d99a5e6816659377c6d09fcedb9ba5a269d73a8a4c29497c1138e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420296ac FUN_420296ac */

void fw_sub_420296ac(int param_1, int param_2)
{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  char cVar5;

  iVar4 = param_1 + param_2;
  cVar3 = *(char *)(iVar4 + 0x78);
  *(undefined1 *)(iVar4 + 0x78) = 0;
  cVar1 = *(char *)(iVar4 + 0x7a);
  if (cVar3 != '\0') {
    if (cVar3 == '\x01') {
      if (param_2 == 0) {
        fw_sub_420294f0(param_1,0x20,cVar1,0);
        memcpy((void *)(param_1 + 0x68),(void *)(param_1 + 0x9a),0xf);
        return;
      }
      fw_sub_420294f0(param_1,7,cVar1,0);
      return;
    }
    if (param_2 == 0) {
      *(undefined1 *)(param_1 + 0xc0) = 1;
      *(undefined1 *)(param_1 + 2) = 1;
    }
    else {
      cVar3 = *(char *)(param_1 + 0xf);
      if (cVar1 == cVar3) {
        cVar3 = *(char *)(param_1 + 0x13c);
      }
      else {
        cVar5 = '\x01';
        if (*(char *)(param_1 + 3) != -1) {
          cVar5 = *(char *)(param_1 + 3) + '\x01';
        }
        cVar2 = cVar3 + '\x01';
        if (cVar3 == -1) {
          cVar2 = '\x01';
        }
        cVar3 = cVar1 == cVar2;
        if ((cVar1 == cVar5) == (bool)cVar3) {
          cVar3 = *(char *)(param_1 + 0x13c);
        }
        else {
          *(char *)(param_1 + 0x13c) = cVar3;
        }
        *(char *)(param_1 + 0xf) = cVar1;
        *(char *)(param_1 + 3) = cVar1;
      }
      iVar4 = param_1 + 3;
      if (cVar3 != '\0') {
        iVar4 = param_1 + 0xf;
      }
      *(undefined1 *)(iVar4 + 2) = 1;
    }
    *(undefined1 *)(param_1 + 0x53) = 1;
  }
  return;
}

/* Native entry 0x42029768. 1 conflicting call view(s).
 * SHA-256 81301a2defda52cce468b972bc75e3bc0808c3df362bc8bdffa4a408facaf0e8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029768 FUN_42029768 */

/* WARNING: Removing unreachable block (ram,0x42029820) */
/* WARNING: Removing unreachable block (ram,0x42029823) */
/* WARNING: Removing unreachable block (ram,0x42029a0c) */
/* WARNING: Removing unreachable block (ram,0x42029b98) */
/* WARNING: Removing unreachable block (ram,0x4202980c) */
/* WARNING: Removing unreachable block (ram,0x42029aed) */
/* WARNING: Removing unreachable block (ram,0x42029b8d) */
/* WARNING: Removing unreachable block (ram,0x42029af0) */
/* WARNING: Removing unreachable block (ram,0x42029b90) */
/* WARNING: Removing unreachable block (ram,0x42029af2) */
/* WARNING: Removing unreachable block (ram,0x4202988a) */
/* WARNING: Removing unreachable block (ram,0x42029a85) */
/* WARNING: Removing unreachable block (ram,0x42029a96) */
/* WARNING: Removing unreachable block (ram,0x42029895) */
/* WARNING: Removing unreachable block (ram,0x42029898) */
/* WARNING: Removing unreachable block (ram,0x420298a9) */
/* WARNING: Removing unreachable block (ram,0x420298b4) */
/* WARNING: Removing unreachable block (ram,0x420298b7) */
/* WARNING: Removing unreachable block (ram,0x420298ba) */
/* WARNING: Removing unreachable block (ram,0x420298c5) */
/* WARNING: Removing unreachable block (ram,0x42029a99) */
/* WARNING: Removing unreachable block (ram,0x420298e0) */
/* WARNING: Removing unreachable block (ram,0x420298e6) */
/* WARNING: Removing unreachable block (ram,0x420298e8) */
/* WARNING: Removing unreachable block (ram,0x420297fa) */
/* WARNING: Removing unreachable block (ram,0x42029839) */
/* WARNING: Removing unreachable block (ram,0x42029847) */
/* WARNING: Removing unreachable block (ram,0x4202984a) */
/* WARNING: Removing unreachable block (ram,0x4202984d) */
/* WARNING: Removing unreachable block (ram,0x42029858) */
/* WARNING: Removing unreachable block (ram,0x42029873) */
/* WARNING: Removing unreachable block (ram,0x420299f2) */
/* WARNING: Removing unreachable block (ram,0x42029879) */
/* WARNING: Removing unreachable block (ram,0x42029880) */
/* WARNING: Removing unreachable block (ram,0x420298f4) */
/* WARNING: Removing unreachable block (ram,0x420298f7) */
/* WARNING: Removing unreachable block (ram,0x42029a23) */
/* WARNING: Removing unreachable block (ram,0x42029a2c) */
/* WARNING: Removing unreachable block (ram,0x42029a2f) */
/* WARNING: Removing unreachable block (ram,0x42029a35) */
/* WARNING: Removing unreachable block (ram,0x42029a3b) */
/* WARNING: Removing unreachable block (ram,0x42029a61) */
/* WARNING: Removing unreachable block (ram,0x42029a7a) */
/* WARNING: Removing unreachable block (ram,0x42029b9d) */
/* WARNING: Removing unreachable block (ram,0x42029a7f) */
/* WARNING: Removing unreachable block (ram,0x420298fa) */
/* WARNING: Removing unreachable block (ram,0x42029911) */
/* WARNING: Removing unreachable block (ram,0x42029918) */
/* WARNING: Removing unreachable block (ram,0x4202991e) */
/* WARNING: Removing unreachable block (ram,0x42029921) */
/* WARNING: Removing unreachable block (ram,0x42029930) */
/* WARNING: Removing unreachable block (ram,0x42029938) */
/* WARNING: Removing unreachable block (ram,0x42029941) */
/* WARNING: Removing unreachable block (ram,0x42029afd) */
/* WARNING: Removing unreachable block (ram,0x4202994d) */
/* WARNING: Removing unreachable block (ram,0x4202998a) */
/* WARNING: Removing unreachable block (ram,0x42029992) */
/* WARNING: Removing unreachable block (ram,0x4202999e) */
/* WARNING: Removing unreachable block (ram,0x42029b42) */
/* WARNING: Removing unreachable block (ram,0x42029bb3) */
/* WARNING: Removing unreachable block (ram,0x42029b7d) */
/* WARNING: Removing unreachable block (ram,0x420299ad) */
/* WARNING: Removing unreachable block (ram,0x420299e7) */
/* WARNING: Removing unreachable block (ram,0x42029936) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42029768(
    int param_1, int param_2, int param_3, undefined2 param_4, uint *param_5,
    ulonglong *param_6)
{
  byte bVar1;
  int iVar2;
  int iVar3;
  ushort uStack_30;

  iVar2 = DAT_3fcc68c8;
  memw();
  memw();
  iVar3 = fw_sub_420293b8__gh_args2(param_3,param_4);
  if ((iVar3 != 0) && (param_2 == -1)) {
    bVar1 = *(byte *)(param_1 + 0x9f);
    if ((bVar1 & 4) == 0) {
      if (bVar1 != 0) {
        *(byte *)(param_1 + 0x9f) = bVar1 | 4;
      }
    }
    else {
      fw_sub_420296ac(param_1 + 0x28,0xffffffff);
    }
    fw_leaf_42028b7c_refresh_flags(param_1);
    /* 0x420297e2  l16ui a11, a1, 48 */
    uStack_30 = GH_ADDR(ushort, GH_STACK_AT(0x30));
    if (((*param_5 ^ (uint)*param_6) & 0x20) != 0) {
      bVar1 = *(byte *)(param_3 + (uint)uStack_30);
      *(byte *)(param_3 + (uint)uStack_30) = bVar1 ^ (bVar1 ^ (byte)(*param_6 >> 5)) & 1;
    }
  }
  memw();
  memw();
  if (iVar2 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42029bc0. 1 conflicting call view(s).
 * SHA-256 1aea0a72c5bd6dfa6ffae601856d5a076fe0f76a15a7a145cdd61f17ffda96f3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029bc0 FUN_42029bc0 */

/* Non-returning call at 0x42029bbb to __stack_chk_fail followed by an aligned windowed ENTRY at
   0x42029bc0. */

void fw_sub_42029bc0(int param_1, int param_2, undefined2 param_3, char param_4, int param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_34[4];
      byte local_34;
      byte bStack_33;
      ushort uStack_32;
      undefined4 uStack_30;
      undefined2 uStack_2c;
      byte pad_1_iStack_24[6];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  undefined1 uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  undefined1 *puVar7;
  int *piVar8;
  void *__dest;
  undefined2 uVar9;
  int *piVar10;

  memw();
  frame.local_34 = 0;
  frame.uStack_30 = 0;
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  iVar4 = fw_sub_420293b8(param_2,param_3,0,&frame.local_34);
  bVar1 = frame.local_34;
  if (iVar4 == 0) goto LAB_42029c45;
  uVar5 = frame.uStack_30 & 0xffff;
  uVar3 = GH_SLICE2(frame.uStack_30,2);
  iVar4 = param_1 + (uint)(frame.local_34 == 7);
  if (param_4 == '\0') {
    *(undefined1 *)(iVar4 + 0xa0) = 0;
    if (frame.local_34 == 7) goto LAB_42029c5b;
LAB_42029c1c:
    if ((uVar3 < 0x16) || (*(char *)(param_1 + 0x166) == '\0')) {
      bVar6 = *(byte *)(param_1 + 0x167);
      if (1 < bVar6) goto LAB_42029d9b;
LAB_42029dbf:
      if (0xd < uVar3) {
LAB_42029e3f:
        memcpy((void *)(param_1 + 0x90),(void *)(param_2 + uVar5),0xe);
LAB_42029dee:
        *(undefined1 *)(param_1 + 0x9e) = 0;
      }
    }
    else {
      piVar8 = (int *)(param_2 + (ushort)(uVar3 - 8) + uVar5);
      piVar10 = (int *)(param_1 + 0x80);
      do {
        if (param_4 != '\0') {
          if ((*(char *)(param_1 + 0x7c) == '\0') ||
             (iVar4 = param_5 + piVar10[2], iVar4 - *piVar10 < 1)) {
            iVar4 = *piVar10 + 4000;
          }
          *(char *)piVar8 = (char)iVar4;
          *(char *)((int)piVar8 + 1) = (char)((uint)iVar4 >> 8);
          *(char *)((int)piVar8 + 2) = (char)((uint)iVar4 >> 0x10);
          *(char *)((int)piVar8 + 3) = (char)((uint)iVar4 >> 0x18);
        }
        iVar4 = *piVar8;
        *piVar10 = iVar4;
        piVar10[2] = iVar4 - param_5;
        piVar10 = piVar10 + 1;
        piVar8 = piVar8 + 1;
      } while ((int *)(param_1 + 0x88) != piVar10);
      *(undefined1 *)(param_1 + 0x7c) = 1;
      bVar6 = *(byte *)(param_1 + 0x167);
      if (bVar6 < 2) goto LAB_42029e3f;
LAB_42029d9b:
      __dest = (void *)(param_1 + 0x90);
      if (uVar3 == 0x1d) {
        memcpy(__dest,(void *)(param_2 + uVar5),0xe);
        iVar4 = 0x1c;
      }
      else {
        if ((uVar3 != 0x22) && (uVar3 != 0x2f && uVar3 != 0x22)) {
          if (uVar3 != 0x2e) goto LAB_42029dbf;
          if (bVar6 == 2) {
            memcpy(__dest,(void *)(param_2 + uVar5),0xe);
            iVar4 = 0x12;
            goto LAB_42029e06;
          }
          memcpy(__dest,(void *)(param_2 + uVar5),0xe);
          goto LAB_42029dee;
        }
        memcpy(__dest,(void *)(param_2 + uVar5),0xe);
        iVar4 = 0xe;
      }
LAB_42029e06:
      *(undefined1 *)(param_1 + 0x9e) = *(undefined1 *)(param_2 + uVar5 + iVar4);
    }
    uVar2 = 0;
    if (param_4 != '\0') {
      uVar2 = *(undefined1 *)(param_1 + 0xe6);
    }
    *(undefined1 *)(param_1 + 0x9f) = uVar2;
  }
  else {
    *(byte *)(iVar4 + 0xa0) = *(byte *)(iVar4 + 0xa0) & 0xfb;
    fw_sub_420296ac__gh_args1(param_1 + 0x28);
    memcpy((void *)(param_1 + 0xec),(void *)(param_1 + 0x28),0x78);
    *(undefined1 *)(iVar4 + 0xa0) = 0;
    if (bVar1 != 7) goto LAB_42029c1c;
LAB_42029c5b:
    if (1 < *(byte *)(param_1 + 0x9f)) {
      *(undefined1 *)(param_1 + 0x9f) = 0;
    }
  }
  uVar9 = 0;
  frame.local_34 = bVar1;
  while( true ) {
    frame.uStack_30 = CONCAT22(uVar3,(short)uVar5);
    iVar4 = fw_sub_420293b8(param_2,param_3,uVar9,&frame.local_34);
    bVar1 = frame.local_34;
    if (iVar4 == 0) break;
    uVar5 = frame.uStack_30 & 0xffff;
    uVar3 = GH_SLICE2(frame.uStack_30,2);
    if ((frame.bStack_33 & 7) == 0) {
      uVar9 = frame.uStack_2c;
      if (frame.local_34 == 0x20) {
        if (-1 < (char)frame.bStack_33) {
LAB_42029c9b:
          puVar7 = (undefined1 *)(param_2 + frame.uStack_32 + 2);
          uVar2 = fw_sub_420294f0(param_1 + 0x28,frame.local_34,*puVar7,param_4);
          *puVar7 = uVar2;
          goto LAB_42029cb5;
        }
        frame.local_34 = bVar1;
      }
      else {
        if (frame.local_34 < 5) {
          if (frame.local_34 < 2) goto LAB_42029cb5;
          goto LAB_42029c9b;
        }
        if (frame.local_34 == 7) goto LAB_42029c9b;
        frame.local_34 = bVar1;
      }
    }
    else {
LAB_42029cb5:
      uVar9 = frame.uStack_2c;
      frame.local_34 = bVar1;
    }
  }
  fw_leaf_42028b7c_refresh_flags(param_1);
LAB_42029c45:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42029e58. 0 conflicting call view(s).
 * SHA-256 9d7335e3ef4c5d78f76e6ec117acda5bd313667737790fa2015f7809d9d07752 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029e58 FUN_42029e58 */

/* GNU listing and Ghidra agree on the preceding nonreturning call at 0x42029e55 to
   __stack_chk_fail. Xtensa ENTRY at 0x42029e58 begins a new frame. */

undefined4 fw_sub_42029e58(int param_1, int param_2, undefined2 param_3, uint *param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x50. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_4c[4];
      uint uStack_4c;
      byte pad_1_local_34[20];
      char local_34;
      byte bStack_33;
      byte pad_1_uStack_30[2];
      ushort uStack_30;
      ushort uStack_2e;
      byte pad_1_local_24[8];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  ushort uVar2;
  int iVar3;
  void *pvVar4;
  void *__src;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  ushort uVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  frame.uStack_2e = 0;
  uVar15 = 0;
  iVar3 = fw_sub_420293b8(param_2,param_3,0,&frame.local_34);
  uVar2 = frame.uStack_2e;
  uVar10 = 0xffffffff;
  if ((iVar3 == 0) || (uVar6 = frame.bStack_33 & 0x87, (frame.bStack_33 & 0x87) != 0)) goto LAB_42029e9c;
  if (frame.local_34 != ' ') {
    if ((frame.local_34 == '\a') && (1 < frame.uStack_2e)) {
      fw_sub_420296ac(param_1 + 0x28,1);
      if (*(char *)(param_1 + 0xc) == '\0') {
        *(undefined1 *)(param_1 + 0xa1) = 1;
        *(undefined1 *)(param_1 + 0xa3) = *(undefined1 *)(param_2 + 2);
        fw_leaf_42028b7c_refresh_flags(param_1);
      }
      else {
        *(undefined1 *)(param_1 + 0xa1) = 3;
        *(undefined1 *)(param_1 + 0xa3) = *(undefined1 *)(param_2 + 2);
        fw_leaf_42028b7c_refresh_flags(param_1);
      }
      *param_4 = *param_4 & 0xffffffdf | (*(byte *)(param_2 + (uint)frame.uStack_30) & 1) << 5;
      uVar10 = 1;
    }
    goto LAB_42029e9c;
  }
  if (frame.uStack_2e < 0xe) goto LAB_42029e9c;
  uVar15 = uVar15 & 0xffffcfff;
  fw_sub_420296ac(param_1 + 0x28,uVar6);
  __src = (void *)(param_2 + (uint)frame.uStack_30);
  if (*(char *)(param_1 + 0xc) == '\0') {
    uVar8 = 1;
  }
  else {
    uVar8 = 3;
  }
  *(undefined1 *)(param_1 + 0xa0) = uVar8;
  *(undefined1 *)(param_1 + 0xa2) = *(undefined1 *)(param_2 + 2);
  uVar15 = uVar15 & 0xffffcfff;
  fw_leaf_42028b7c_refresh_flags(param_1);
  uVar9 = uVar2;
  if (0x3c < uVar2) {
    uVar9 = 0;
  }
  *(char *)(param_1 + 0x168) = (char)uVar9;
  bVar1 = *(byte *)(param_1 + 0x167);
  if (*(char *)(param_1 + 0x166) == '\0') {
    if ((uVar2 < 0x20) || (*(char *)(param_1 + 0x165) == '\0')) {
      frame.uStack_4c = 0;
      if (1 < bVar1) {
LAB_42029f66:
        if (uVar2 != 0x1d) {
          uVar14 = 0;
          goto LAB_42029f70;
        }
        uVar15 = uVar15 & 0xffffcfff;
        memcpy((void *)(param_1 + 0xc2),__src,0xe);
        iVar3 = 0x1c;
        uVar12 = 0x1c;
        uVar14 = 0;
        goto LAB_4202a21a;
      }
      uVar14 = 0;
      goto LAB_42029fc4;
    }
    uVar14 = (uint)(ushort)(uVar2 - 0x12);
    frame.uStack_4c = 0;
    if (bVar1 < 2) goto LAB_42029fc4;
LAB_42029f70:
    if ((uVar2 == 0x22) || (uVar2 == 0x2f || uVar2 == 0x22)) {
      uVar15 = uVar15 & 0xffffcfff;
      memcpy((void *)(param_1 + 0xc2),__src,0xe);
      iVar3 = 0xe;
      uVar12 = 0xe;
    }
    else {
      if ((uVar2 != 0x2e) || (bVar1 != 2)) goto LAB_42029fc4;
      uVar15 = uVar15 & 0xffffcfff;
      memcpy((void *)(param_1 + 0xc2),__src,0xe);
      iVar3 = 0x12;
      uVar12 = 0x12;
    }
LAB_4202a21a:
    uVar6 = (uint)*(byte *)(param_2 + iVar3 + (uint)frame.uStack_30);
  }
  else {
    if ((uVar2 < 0x28) || (*(char *)(param_1 + 0x165) == '\0')) {
      if (uVar2 < 0x16) {
        frame.uStack_4c = 0;
        uVar14 = 0;
      }
      else {
        frame.uStack_4c = (uint)(ushort)(uVar2 - 8);
        if (1 < bVar1) goto LAB_42029f66;
        uVar14 = 0;
      }
    }
    else {
      frame.uStack_4c = (uint)(ushort)(uVar2 - 8);
      uVar14 = (uint)(ushort)(uVar2 - 0x1a);
      if (1 < bVar1) goto LAB_42029f70;
    }
LAB_42029fc4:
    uVar15 = uVar15 & 0xffffcfff;
    memcpy((void *)(param_1 + 0xc2),__src,0xe);
    uVar12 = uVar6;
  }
  *(char *)(param_1 + 0xd0) = (char)uVar6;
  *(undefined1 *)(param_1 + 0xe8) = 0;
  if (*(char *)(param_1 + 0xe7) == '\0') {
    uVar8 = *(undefined1 *)(param_1 + 0xe6);
  }
  else {
    *(undefined1 *)(param_1 + 0xe6) = 0;
    uVar8 = 0;
  }
  *(undefined1 *)(param_1 + 0xe7) = uVar8;
  if (uVar14 != 0) {
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x8000;
  }
  if (uVar12 != 0) {
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0xf0000;
  }
  pbVar5 = &DAT_3c057350;
  uVar6 = *param_4 & 0xfff00020;
  *param_4 = uVar6;
  iVar3 = 0xd;
  while( true ) {
    if ((*(byte *)((int)__src + (uint)pbVar5[1]) & pbVar5[2]) != 0) {
      bVar1 = *pbVar5;
      uVar7 = 1U << 0x20 - (0x20 - (bVar1 & 0x1f));
      uVar13 = uVar7;
      if ((bVar1 & 0x20) == 0) {
        uVar13 = 0;
      }
      if ((bVar1 & 0x20) != 0) {
        uVar7 = 0;
      }
      uVar6 = uVar6 | uVar7;
      *param_4 = uVar6;
      param_4[1] = param_4[1] | uVar13;
    }
    pbVar5 = pbVar5 + 3;
    if (iVar3 == 0 || (bool)((byte)(uVar15 >> 4) & 1)) break;
    iVar3 = iVar3 + -1;
  }
  if (uVar14 != 0) {
    uVar15 = uVar15 & 0xffffcfff;
    pvVar4 = memchr((void *)((int)__src + uVar14),1,0x12);
    if (pvVar4 != (void *)0x0) {
      *param_4 = *param_4 | 0x8000;
    }
  }
  if (uVar12 != 0) {
    puVar11 = &DAT_3c0572c4;
    if (uVar12 != 0x1c) {
      puVar11 = &DAT_3c0572c0;
    }
    uVar6 = 0x10;
    iVar3 = 3;
    while( true ) {
      if ((puVar11[uVar6 - 0x10] & *(byte *)((int)__src + uVar12)) != 0) {
        uVar14 = 1U << 0x20 - (0x20 - (uVar6 & 0x1f));
        if ((uVar6 & 0x20) == 0) {
          uVar13 = uVar14;
          uVar14 = 0;
        }
        else {
          uVar13 = 0;
        }
        *param_4 = *param_4 | uVar13;
        param_4[1] = param_4[1] | uVar14;
      }
      uVar6 = uVar6 + 1;
      if (iVar3 == 0 || (bool)((byte)(uVar15 >> 4) & 1)) break;
      iVar3 = iVar3 + -1;
    }
  }
  param_4[2] = (int)*(short *)((int)__src + 6);
  iVar3 = -(int)*(short *)((int)__src + 8);
  param_4[3] = (uint)(iVar3 < 0x7fff) * iVar3 + (uint)(iVar3 >= 0x7fff) * 0x7fff;
  param_4[4] = (int)*(short *)((int)__src + 10);
  iVar3 = -(int)*(short *)((int)__src + 0xc);
  param_4[5] = (uint)(iVar3 < 0x7fff) * iVar3 + (uint)(iVar3 >= 0x7fff) * 0x7fff;
  uVar15 = (uint)*(ushort *)((int)__src + 2) * 0xffff + 0x1ff;
  iVar3 = (uVar15 - ((uVar15 & 0x3fffffff) + (uint)(CONCAT14(uVar15 < 0x1ff,uVar15) >> 0x1e)) %
                    0x3ff) * -0x40100401;
  param_4[6] = (uint)(iVar3 < 0xffff) * iVar3 + (uint)(iVar3 >= 0xffff) * 0xffff;
  uVar15 = (uint)*(ushort *)((int)__src + 4) * 0xffff + 0x1ff;
  iVar3 = (uVar15 - ((uVar15 & 0x3fffffff) + (uint)(CONCAT14(uVar15 < 0x1ff,uVar15) >> 0x1e)) %
                    0x3ff) * -0x40100401;
  param_4[7] = (uint)(iVar3 < 0xffff) * iVar3 + (uint)(iVar3 >= 0xffff) * 0xffff;
  if (frame.uStack_4c != 0) {
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)((int)__src + frame.uStack_4c);
    *(undefined4 *)(param_1 + 0x84) = ((undefined4 *)((int)__src + frame.uStack_4c))[1];
  }
  uVar10 = 0;
LAB_42029e9c:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar10;
}

/* Native entry 0x4202a2c8. 0 conflicting call view(s).
 * SHA-256 93058789afa5a847fac120142c948ed365a4b732f575fb8da5ce1f8f23492c40 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202a2c8 FUN_4202a2c8 */

gh_ret16 fw_sub_4202a2c8(int param_1, uint param_2)
{
  char *pcVar1;
  char cVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uStack_38;

  if ((((int)param_2 < 0) || ((int)(uint)*(byte *)(param_1 + 0x230) <= (int)param_2)) ||
     (uVar12 = (uint)(1 < (int)param_2), 1 < (int)param_2)) {
    return ZEXT816(0);
  }
  pcVar10 = (char *)((param_2 & 0xffff) * 0x104 + param_1 + 0x2a);
  uVar4 = uVar12;
  uVar6 = uVar12;
  uVar13 = uVar12;
  do {
    cVar2 = *pcVar10;
    while (cVar2 != '\0') {
      uVar5 = uVar6 + 0x20 & 0x20;
      uVar11 = 1U << 0x20 - (0x20 - (uVar6 + 0x20 & 0x1f));
      uVar7 = uVar11;
      if (uVar5 == 0) {
        uVar7 = uVar12;
      }
      uVar8 = 1U << 0x20 - (0x20 - (uVar6 - 0x15 & 0x1f));
      if ((uVar6 - 0x15 & 0x20) == 0) {
        uVar9 = uVar8;
        uVar8 = uVar12;
      }
      else {
        uVar9 = uVar12;
      }
      if (uVar5 != 0) {
        uVar11 = uVar12;
      }
      if (0x1f < (int)uVar6) {
        uVar13 = uVar13 | uVar9;
        uVar4 = uVar4 | uVar8;
        break;
      }
      pcVar1 = pcVar10 + 4;
      pcVar10 = pcVar10 + 4;
      uVar13 = uVar13 | uVar11;
      uVar4 = uVar4 | uVar7;
      uVar6 = uVar6 + 1;
      cVar2 = *pcVar1;
    }
    if (uVar6 == 0x23) {
      if (*(char *)(param_2 * 0x104 + param_1 + 0x122) != '\0') {
        uVar13 = uVar13 | 0x7800;
      }
      uStack_38 = 0;
      uVar12 = 0;
      iVar14 = 5;
      while( true ) {
        uVar6 = (uint)*(byte *)(param_1 + uVar12 + 0x231);
        if ((uVar6 < 8) && (*(char *)(param_1 + uVar6 * 0xc + param_2 * 0x104 + 0xc2) != '\0')) {
          uStack_38 = uStack_38 | 1U << 0x20 - (0x20 - (uVar12 & 0x1f));
        }
        uVar12 = uVar12 + 1;
        if (iVar14 == 0) break;
        iVar14 = iVar14 + -1;
      }
      uStack_38 = uStack_38 & 0xff;
      GH_SLICE4(auVar3,4) = uVar4;
      GH_SLICE4(auVar3,0) = uVar13;
      GH_SLICE4(auVar3,8) = uStack_38;
      GH_SLICE4(auVar3,12) = 0;
      return GH_RESULT(16, auVar3);
    }
    uVar6 = uVar6 + 1;
    pcVar10 = pcVar10 + 4;
  } while( true );
}

/* Native entry 0x4202a3f8. 1 conflicting call view(s).
 * SHA-256 1705e7f84a2d22b4c66505327c133415333e09b3d5b2a9675deddaaec7083c1a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202a3f8 FUN_4202a3f8 */

/* WARNING: Removing unreachable block (ram,0x4202a9d3) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_sub_4202a3f8(int param_1, char *param_2, uint param_3, uint *param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x60. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_puStack_5c[4];
      uint *puStack_5c;
      byte pad_1_iStack_50[8];
      int iStack_50;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  ushort *puVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  undefined8 uVar23;
  longlong lVar24;

  cVar1 = *(char *)(param_1 + 0x230);
  param_3 = param_3 & 0xffff;
  if (cVar1 == '\0') {
    return -1;
  }
  if (*(char *)(param_1 + 0x128) == '\0') {
    frame.iStack_50 = 0;
  }
  else {
    if (param_3 == 0) {
      if (cVar1 == '\x01') {
        return -1;
      }
      if (*(char *)(param_1 + 0x22c) != '\0') {
        return -1;
      }
    }
    else {
      if (*param_2 == *(char *)(param_1 + 0x128)) {
        frame.iStack_50 = 0;
        goto LAB_4202a44d;
      }
      if (cVar1 == '\x01') {
        return -1;
      }
      if ((*(char *)(param_1 + 0x22c) != '\0') && (*(char *)(param_1 + 0x22c) != *param_2)) {
        return -1;
      }
    }
    frame.iStack_50 = 1;
  }
LAB_4202a44d:
  if (param_3 < *(byte *)(frame.iStack_50 * 0x104 + param_1 + 0x129)) {
    return -1;
  }
  iVar5 = 0;
  iVar7 = param_1 + 0x28;
  puVar18 = (ushort *)(frame.iStack_50 * 0x104 + iVar7);
  uVar10 = 0;
  uVar21 = 0;
  do {
    bVar2 = (byte)puVar18[1];
    while (uVar12 = (uint)bVar2, uVar12 != 0) {
      uVar11 = 0;
      uVar13 = 0;
      uVar22 = uVar12;
      do {
        uVar22 = uVar22 - 1;
        uVar8 = *puVar18 + uVar11;
        uVar19 = uVar8 >> 3 & 0x1fff;
        uVar3 = uVar11 & 0x1f;
        if (param_3 <= uVar19) break;
        uVar11 = uVar11 + 1;
        if (((byte)param_2[uVar19] >> (uVar8 & 7) & 1) != 0) {
          uVar13 = uVar13 | 1U << 0x20 - (0x20 - uVar3);
        }
      } while (uVar22 != 0);
      if (((0x1f < uVar12) || ((uVar13 & 1U << (bVar2 - 1 & 0x1f)) == 0)) && (uVar13 == 0)) break;
      if (0x1f < iVar5) {
        uVar13 = 1U << 0x20 - (0x20 - (iVar5 - 0x15U & 0x1f));
        uVar22 = uVar13;
        uVar12 = 0;
        if ((iVar5 - 0x15U & 0x20) != 0) {
          uVar22 = 0;
          uVar12 = uVar13;
        }
        uVar10 = uVar10 | uVar22;
        uVar21 = uVar21 | uVar12;
        break;
      }
      uVar13 = 1U << 0x20 - (0x20 - (iVar5 + 0x20U & 0x1f));
      uVar22 = uVar13;
      uVar12 = 0;
      if ((iVar5 + 0x20U & 0x20) != 0) {
        uVar22 = 0;
        uVar12 = uVar13;
      }
      uVar10 = uVar10 | uVar22;
      uVar21 = uVar21 | uVar12;
      iVar5 = iVar5 + 1;
      bVar2 = (byte)puVar18[3];
      puVar18 = puVar18 + 2;
    }
    if (iVar5 == 0x23) break;
    iVar5 = iVar5 + 1;
    puVar18 = puVar18 + 2;
  } while( true );
  if (*(char *)(frame.iStack_50 * 0x104 + param_1 + 0x122) == '\0') goto LAB_4202a5f1;
  piVar16 = (int *)(iVar7 + frame.iStack_50 * 0x104 + 0xf0);
  uVar12 = (uint)*(byte *)((int)piVar16 + 10);
  iVar5 = *piVar16;
  if (uVar12 == 0) {
    uVar22 = 0;
    if (-1 < iVar5) goto LAB_4202a5bb;
LAB_4202a5c1:
    iVar6 = *(int *)(frame.iStack_50 * 0x104 + param_1 + 0x11c);
    if ((int)uVar22 <= iVar6) {
      uVar10 = uVar10 | (uint)(byte)(&DAT_3c0576c4)
                                    [(int)((uVar22 - iVar5) * 8) / ((iVar6 - iVar5) + 1)] << 0xb;
      goto LAB_4202a5f1;
    }
  }
  else {
    uVar11 = 0;
    uVar22 = 0;
    uVar13 = uVar12;
    do {
      uVar13 = uVar13 - 1;
      uVar19 = *(ushort *)(piVar16 + 2) + uVar11;
      uVar8 = uVar19 >> 3 & 0x1fff;
      uVar3 = uVar11 & 0x1f;
      if (param_3 <= uVar8) break;
      uVar11 = uVar11 + 1;
      if (((byte)param_2[uVar8] >> (uVar19 & 7) & 1) != 0) {
        uVar22 = uVar22 | 1U << 0x20 - (0x20 - uVar3);
      }
    } while (uVar13 != 0);
    if (uVar12 < 0x20) {
      if ((uVar22 & 1U << (*(byte *)((int)piVar16 + 10) - 1 & 0x1f)) == 0) {
        if (iVar5 < 0) goto LAB_4202a8f0;
        uVar22 = 0xffffffffU << 0x20 - (0x20 - (uVar12 & 0x1f)) & uVar22 ^ uVar22;
      }
      else {
        uVar13 = -(1U << 0x20 - (0x20 - (uVar12 & 0x1f))) | uVar22;
        uVar22 = 0xffffffffU << 0x20 - (0x20 - (uVar12 & 0x1f)) & uVar13 ^ uVar13;
        if (iVar5 < 0) {
          uVar22 = uVar13;
        }
      }
    }
    else {
LAB_4202a8f0:
    }
LAB_4202a5bb:
    if (iVar5 <= (int)uVar22) goto LAB_4202a5c1;
  }
  *(uint *)(frame.iStack_50 * 0x104 + param_1 + 0x124) = uVar22;
LAB_4202a5f1:
  uVar22 = *param_4;
  uVar13 = param_4[1];
  uVar12 = 0;
  uVar23 = fw_sub_4202a2c8__gh_args2_r64(param_1,frame.iStack_50);
  frame.puStack_5c = param_4 + 2;
  *param_4 = (uint)uVar23 & uVar22 ^ uVar22 | uVar10;
  param_4[1] = (uint)((ulonglong)uVar23 >> 0x20) & uVar13 ^ uVar13 | uVar21;
  iVar5 = 0;
LAB_4202a644:
  uVar10 = (uint)*(byte *)(param_1 + iVar5 + 0x231);
  if (uVar10 < 8) goto LAB_4202a654;
  do {
    iVar5 = iVar5 + 1;
    if (iVar5 == 6) {
      return frame.iStack_50;
    }
    while( true ) {
      frame.puStack_5c = frame.puStack_5c + 1;
      uVar10 = (uint)*(byte *)(param_1 + iVar5 + 0x231);
      if (7 < uVar10) break;
LAB_4202a654:
      if (*(char *)(param_1 + uVar10 * 0xc + frame.iStack_50 * 0x104 + 0xc2) == '\0') break;
      piVar16 = (int *)(iVar7 + uVar10 * 0xc + frame.iStack_50 * 0x104 + 0x90);
      uVar21 = (uint)*(byte *)((int)piVar16 + 10);
      iVar6 = *piVar16;
      if (uVar21 == 0) {
        uVar22 = 0;
        if (-1 < iVar6) goto LAB_4202a6ea;
        iVar17 = *(int *)(param_1 + frame.iStack_50 * 0x104 + uVar10 * 0xc + 0xbc);
LAB_4202a6fb:
        iVar9 = ((int)uVar22 < iVar17) * uVar22 + (uint)((int)uVar22 >= iVar17) * iVar17;
      }
      else {
        uVar11 = 0;
        uVar22 = 0;
        uVar13 = uVar21;
        do {
          uVar13 = uVar13 - 1;
          uVar8 = *(ushort *)(piVar16 + 2) + uVar11;
          uVar19 = uVar8 >> 3 & 0x1fff;
          uVar3 = uVar11 & 0x1f;
          if (param_3 <= uVar19) break;
          uVar11 = uVar11 + 1;
          if (((byte)param_2[uVar19] >> (uVar8 & 7) & 1) != 0) {
            uVar22 = uVar22 | 1U << 0x20 - (0x20 - uVar3);
          }
        } while (uVar13 != 0 && !(bool)((byte)(uVar12 >> 4) & 1));
        if (uVar21 < 0x20) {
          if ((uVar22 & 1U << (*(byte *)((int)piVar16 + 10) - 1 & 0x1f)) == 0) {
            if (-1 < iVar6) {
              uVar22 = 0xffffffffU << 0x20 - (0x20 - (uVar21 & 0x1f)) & uVar22 ^ uVar22;
            }
          }
          else {
            uVar13 = -(1U << 0x20 - (0x20 - (uVar21 & 0x1f))) | uVar22;
            uVar22 = 0xffffffffU << 0x20 - (0x20 - (uVar21 & 0x1f)) & uVar13 ^ uVar13;
            if (iVar6 < 0) {
              uVar22 = uVar13;
            }
          }
        }
LAB_4202a6ea:
        iVar17 = *(int *)(param_1 + uVar10 * 0xc + frame.iStack_50 * 0x104 + 0xbc);
        iVar9 = iVar6;
        if (iVar6 <= (int)uVar22) goto LAB_4202a6fb;
      }
      iVar15 = iVar17 - iVar6;
      iVar4 = iVar15 >> 0x1f;
      uVar10 = iVar15 / 2;
      iVar14 = iVar17 - uVar10;
      iVar20 = iVar15 - iVar4 >> 0x1f;
      if (iVar5 < 4) {
        if (iVar9 < iVar14) {
          iVar9 = iVar9 - iVar14;
          if (iVar6 < iVar14) {
            iVar14 = iVar14 - iVar6;
            iVar6 = iVar14 >> 0x1f;
            uVar10 = iVar14 >> 1;
          }
          else {
            iVar14 = 1;
            uVar10 = 0;
            iVar6 = 0;
          }
          uVar12 = uVar12 & 0xffffcfff;
          lVar24 = __divdi3(uVar10 + iVar9 * -0x8000,
                            (iVar6 - (int)((ulonglong)(longlong)iVar9 >> 0x11)) -
                            (uint)(uVar10 < (uint)(iVar9 * 0x8000)),iVar14,iVar6);
          if (lVar24 < 0x80000001) {
            iVar6 = -(int)lVar24;
            uVar10 = (uint)(iVar6 < -0x8000) * -0x8000 + (uint)(iVar6 >= -0x8000) * iVar6;
          }
          else {
            uVar10 = 0xffff8000;
          }
        }
        else {
          if (iVar14 < iVar17) {
            iVar6 = iVar15 - iVar4 >> 2;
          }
          else {
            uVar10 = 1;
            iVar6 = 0;
            iVar20 = 0;
          }
          uVar22 = (iVar9 - iVar14) * 0x7fff;
          uVar21 = uVar22 + iVar6;
          uVar12 = uVar12 & 0xffffcfff;
          lVar24 = __divdi3(uVar21,(int)((ulonglong)((longlong)(iVar9 - iVar14) * 0x7fff) >> 0x20) +
                                   iVar20 + (uint)(uVar21 < uVar22),uVar10,iVar20);
          iVar6 = (int)lVar24;
          if ((lVar24 < 0x100000000) && (((int)((ulonglong)lVar24 >> 0x20) != 0 || (-1 < iVar6)))) {
            uVar10 = (uint)(0x7fff < iVar6) * 0x7fff + (uint)(0x7fff >= iVar6) * iVar6;
          }
          else {
            uVar10 = 0x7fff;
          }
        }
        *frame.puStack_5c = uVar10;
      }
      else {
        if (*(char *)(param_1 + 0x235) != '\x02') {
          iVar9 = iVar9 - iVar6;
          iVar6 = (int)((ulonglong)((longlong)iVar9 * 0xffff) >> 0x20);
          if ((longlong)iVar9 * 0xffff < 0) {
            uVar12 = uVar12 & 0xffffcfff;
            uVar23 = __divdi3(uVar10 + iVar9 * -0xffff,
                              (iVar20 - iVar6) - (uint)(uVar10 < (uint)(iVar9 * 0xffff)),iVar15,
                              iVar4);
            iVar6 = -(int)((ulonglong)uVar23 >> 0x20);
            if ((int)uVar23 != 0) {
              iVar6 = iVar6 + -1;
            }
            lVar24 = CONCAT44(iVar6,-(int)uVar23);
            if (iVar6 < 1) goto LAB_4202a828;
LAB_4202a91c:
            uVar10 = 0xffff;
          }
          else {
            uVar21 = iVar9 * 0xffff + uVar10;
            uVar12 = uVar12 & 0xffffcfff;
            lVar24 = __divdi3(uVar21,iVar6 + iVar20 + (uint)(uVar21 < uVar10),iVar15,iVar4);
            if (0xffffffff < lVar24) goto LAB_4202a91c;
LAB_4202a828:
            iVar17 = (int)((ulonglong)lVar24 >> 0x20);
            iVar6 = (int)lVar24;
            if (iVar17 == 0) {
              if (-1 < iVar6) goto LAB_4202a837;
              uVar10 = 0xffff;
            }
            else if ((lVar24 < -0x100000000) || ((iVar17 == -1 && (-1 < iVar6)))) {
              uVar10 = 0;
            }
            else {
LAB_4202a837:
              iVar6 = (uint)(iVar6 < 0xffff) * iVar6 + (uint)(iVar6 >= 0xffff) * 0xffff;
              uVar10 = (uint)(-1 < iVar6) * iVar6;
            }
          }
          *frame.puStack_5c = uVar10;
          break;
        }
        if (iVar5 != 4) {
          uVar10 = 0;
          if (iVar14 <= iVar9) goto LAB_4202a8e8;
          iVar6 = iVar14 - iVar6;
          uVar10 = (iVar14 - iVar9) * 0xffff + iVar6 / 2;
          lVar24 = __divdi3(uVar10,(int)((ulonglong)((longlong)(iVar14 - iVar9) * 0xffff) >> 0x20) +
                                   (iVar6 - (iVar6 >> 0x1f) >> 0x1f) +
                                   (uint)(uVar10 < (uint)(iVar6 / 2)),iVar6,iVar6 >> 0x1f);
          iVar7 = (int)((ulonglong)lVar24 >> 0x20);
          iVar5 = (int)lVar24;
          if (lVar24 < 0x100000000) {
            if (iVar7 == 0) {
              if (iVar5 < 0) goto LAB_4202a968;
            }
            else if ((lVar24 < -0x100000000) || ((iVar7 == -1 && (-1 < iVar5)))) {
              uVar10 = 0;
              goto LAB_4202a8e8;
            }
            iVar5 = (uint)(0xffff < iVar5) * 0xffff + (uint)(0xffff >= iVar5) * iVar5;
            uVar10 = (uint)(-1 < iVar5) * iVar5;
          }
          else {
LAB_4202a968:
            uVar10 = 0xffff;
          }
LAB_4202a8e8:
          param_4[7] = uVar10;
          return frame.iStack_50;
        }
        if (iVar9 <= iVar14) {
          param_4[6] = 0;
          frame.puStack_5c = frame.puStack_5c + 1;
          iVar5 = 5;
          goto LAB_4202a644;
        }
        uVar21 = (iVar9 - iVar14) * 0xffff + (int)uVar10 / 2;
        uVar12 = uVar12 & 0xffffcfff;
        lVar24 = __divdi3(uVar21,(int)((ulonglong)((longlong)(iVar9 - iVar14) * 0xffff) >> 0x20) +
                                 ((int)(uVar10 - ((int)uVar10 >> 0x1f)) >> 0x1f) +
                                 (uint)(uVar21 < (uint)((int)uVar10 / 2)),uVar10,iVar20);
        iVar17 = (int)((ulonglong)lVar24 >> 0x20);
        iVar6 = (int)lVar24;
        if (lVar24 < 0x100000000) {
          if (iVar17 == 0) {
            if (iVar6 < 0) goto LAB_4202a9cd;
          }
          else if ((lVar24 < -0x100000000) || ((iVar17 == -1 && (-1 < iVar6)))) {
            uVar10 = 0;
            goto LAB_4202a9bc;
          }
          iVar6 = (uint)(0xffff < iVar6) * 0xffff + (uint)(0xffff >= iVar6) * iVar6;
          uVar10 = (uint)(-1 < iVar6) * iVar6;
        }
        else {
LAB_4202a9cd:
          uVar10 = 0xffff;
        }
LAB_4202a9bc:
        param_4[6] = uVar10;
      }
      iVar5 = iVar5 + 1;
    }
  } while( true );
}

/* Native entry 0x4202a9fc. 0 conflicting call view(s).
 * SHA-256 9d4d43cbb2f8a6ce8696885a6f645de64ae8eb9b81ee9e4dedbf5ca8ce90cab5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202a9fc FUN_4202a9fc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4202a9fc(
    int param_1, uint param_2, int param_3, uint param_4, uint *param_5,
    ulonglong *param_6)
{
  ushort uVar1;
  longlong lVar2;
  byte bVar3;
  ulonglong *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  ushort *puVar15;
  uint uVar16;
  uint uVar17;

  param_4 = param_4 & 0xffff;
  if ((((-1 < (int)param_2) && ((int)param_2 < (int)(uint)*(byte *)(param_1 + 0x230))) &&
      ((int)param_2 < 2)) && (*(byte *)(param_2 * 0x104 + param_1 + 0x129) <= param_4)) {
    uVar10 = param_5[1] ^ *(uint *)((int)param_6 + 4);
    uVar16 = *param_5 ^ (uint)*param_6;
    if ((*param_5 != (uint)*param_6) || (param_5[1] != *(uint *)((int)param_6 + 4))) {
      iVar12 = 0;
      iVar14 = (param_2 & 0xffff) * 0x104 + param_1;
      bVar9 = *(byte *)(iVar14 + 0x2a);
      puVar15 = (ushort *)(iVar14 + 0x28);
      do {
        uVar17 = (uint)bVar9;
        if (uVar17 == 0) {
LAB_4202aaae:
          if (iVar12 == 0x23) break;
        }
        else {
          if (0x1f < iVar12) {
            uVar6 = 1U << 0x20 - (0x20 - (iVar12 - 0x15U & 0x1f));
            uVar7 = uVar6;
            uVar11 = 0;
            if ((iVar12 - 0x15U & 0x20) != 0) {
              uVar7 = 0;
              uVar11 = uVar6;
            }
            if ((uVar16 & uVar7) != 0 || (uVar10 & uVar11) != 0) goto LAB_4202abd1;
            goto LAB_4202aaae;
          }
          uVar6 = 1U << 0x20 - (0x20 - (iVar12 + 0x20U & 0x1f));
          uVar7 = uVar6;
          uVar11 = 0;
          if ((iVar12 + 0x20U & 0x20) != 0) {
            uVar7 = 0;
            uVar11 = uVar6;
          }
          if ((uVar16 & uVar7) != 0 || (uVar10 & uVar11) != 0) {
LAB_4202abd1:
            uVar1 = *puVar15;
            uVar6 = 0;
            if (((uint)*param_6 & uVar7) != 0 || (*(uint *)((int)param_6 + 4) & uVar11) != 0) {
              uVar6 = (uint)*(byte *)((int)puVar15 + 3);
            }
            iVar14 = 0;
            do {
              uVar17 = uVar17 - 1;
              uVar11 = (uint)uVar1 + iVar14 >> 3 & 0x1fff;
              pbVar13 = (byte *)(param_3 + uVar11);
              if (param_4 <= uVar11) break;
              bVar9 = *pbVar13;
              bVar3 = (byte)(1U << 0x20 - (0x20 - ((uint)uVar1 + iVar14 & 7)));
              if ((uVar6 & 1U << ((byte)iVar14 & 0x1f)) == 0) {
                bVar9 = bVar3 & bVar9 ^ bVar9;
              }
              else {
                bVar9 = bVar9 | bVar3;
              }
              *pbVar13 = bVar9;
              iVar14 = iVar14 + 1;
            } while (uVar17 != 0);
            goto LAB_4202aaae;
          }
        }
        iVar12 = iVar12 + 1;
        bVar9 = (byte)puVar15[3];
        puVar15 = puVar15 + 2;
      } while( true );
    }
    iVar12 = param_2 * 0x104 + param_1;
    uVar10 = (uint)*(byte *)(iVar12 + 0x122);
    if ((uVar10 != 0) && ((uVar16 >> 0xb & 0xf) != 0)) {
      uVar1 = *(ushort *)(iVar12 + 0x120);
      uVar16 = (uint)(*param_6 >> 0xb);
      if (((uint)*param_6 >> 0xb & 3) == 3) {
        uVar17 = uVar16 & 0xc;
      }
      else {
        uVar17 = uVar16 & 0xf;
      }
      pbVar13 = &DAT_3c0576c4;
      if ((uVar16 & 0xc) == 0xc) {
        uVar17 = uVar17 & 0xfffffff3;
      }
      iVar12 = 0;
      iVar14 = 7;
      while (bVar9 = *pbVar13, pbVar13 = pbVar13 + 1, bVar9 != uVar17) {
        iVar12 = iVar12 + 1;
        if (iVar14 == 0) {
          uVar16 = *(uint *)(param_2 * 0x104 + param_1 + 0x124);
          goto LAB_4202af67;
        }
        iVar14 = iVar14 + -1;
      }
      iVar14 = (param_2 & 0xffff) * 0x104 + param_1;
      iVar5 = *(int *)(iVar14 + 0x118);
      iVar12 = ((*(int *)(iVar14 + 0x11c) - iVar5) + 1) * iVar12;
      iVar14 = iVar12 + 7;
      if (-1 < iVar12) {
        iVar14 = iVar12;
      }
      uVar16 = (iVar14 >> 3) + iVar5;
LAB_4202af67:
      iVar12 = 0;
      do {
        uVar10 = uVar10 - 1;
        uVar17 = (uint)uVar1 + iVar12;
        uVar11 = uVar17 >> 3 & 0x1fff;
        pbVar13 = (byte *)(param_3 + uVar11);
        if (param_4 <= uVar11) break;
        bVar9 = *pbVar13;
        bVar3 = (byte)(1U << 0x20 - (0x20 - (uVar17 & 7)));
        if ((uVar16 & 1U << ((byte)iVar12 & 0x1f)) == 0) {
          bVar9 = bVar3 & bVar9 ^ bVar9;
        }
        else {
          bVar9 = bVar9 | bVar3;
        }
        *pbVar13 = bVar9;
        iVar12 = iVar12 + 1;
      } while (uVar10 != 0);
    }
    param_5 = param_5 + 2;
    puVar4 = param_6 + 1;
    iVar12 = 0;
    do {
      uVar10 = (uint)*(byte *)(param_1 + iVar12 + 0x231);
      if (uVar10 < 8) {
        iVar14 = param_1 + uVar10 * 0xc + param_2 * 0x104;
        uVar16 = (uint)*(byte *)(iVar14 + 0xc2);
        if ((uVar16 != 0) && (uVar17 = (uint)*puVar4, *param_5 != uVar17)) {
          uVar11 = *(uint *)(iVar14 + 0xbc);
          uVar7 = *(uint *)(iVar14 + 0xb8);
          iVar14 = uVar11 - uVar7;
          iVar5 = iVar14 / 2;
          uVar6 = uVar11 - iVar5;
          if (iVar12 < 4) {
            if ((int)uVar17 < 0) {
              lVar2 = (longlong)(int)(uVar6 - uVar7) * (longlong)(int)uVar17;
              iVar14 = (int)((ulonglong)lVar2 >> 0x20);
              uVar17 = (uVar6 - uVar7) * uVar17;
              if (lVar2 < 0) {
                iVar14 = -(uint)(0x4000 < uVar17) - iVar14;
                iVar5 = iVar14 >> 0xf;
                uVar17 = (uint)(CONCAT44(iVar14,-(uVar17 - 0x4000)) >> 0xf);
                if ((0 < iVar5) || ((iVar5 == 0 && (0x80000000 < uVar17)))) goto LAB_4202aebf;
                iVar14 = -uVar17;
              }
              else {
                iVar14 = iVar14 + (uint)(uVar17 + 0x4000 < 0x4000);
                iVar5 = iVar14 >> 0xf;
                iVar14 = (int)(CONCAT44(iVar14,uVar17 + 0x4000) >> 0xf);
                if ((0 < iVar5) || ((iVar5 == 0 && (iVar14 < 0)))) goto LAB_4202ab4b;
              }
            }
            else {
              iVar14 = (int)((ulonglong)((longlong)iVar5 * (longlong)(int)uVar17) >> 0x20);
              uVar8 = iVar5 * uVar17;
              if ((longlong)iVar5 * (longlong)(int)uVar17 < 0) {
                if (iVar14 < -0x4000) {
LAB_4202aebf:
                  iVar14 = -0x80000000;
                }
                else if ((iVar14 == -0x4000) && (uVar8 < 0x7fffc001)) {
                  iVar14 = -0x80000000;
                }
                else {
                  uVar17 = -(uint)(0x3fff < uVar8) - iVar14;
                  uVar8 = 0x3fff - uVar8;
                  iVar14 = (((uVar8 & 0x3fffffff) +
                             ((uint)(CONCAT44(uVar17,uVar8) >> 0x1e) & 0x3fffffff) +
                            (uVar17 >> 0x1c)) % 0x7fff - uVar8) * -0x40008001;
                }
              }
              else if ((iVar14 < 0x4000) && ((iVar14 != 0x3fff || (uVar8 < 0x7fffc001)))) {
                uVar8 = uVar8 + 0x3fff;
                uVar17 = iVar14 + (uint)(uVar8 < 0x3fff);
                iVar14 = (uVar8 - ((uVar8 & 0x3fffffff) +
                                   ((uint)(CONCAT44(uVar17,uVar8) >> 0x1e) & 0x3fffffff) +
                                  (uVar17 >> 0x1c)) % 0x7fff) * -0x40008001;
              }
              else {
LAB_4202ab4b:
                iVar14 = 0x7fffffff;
              }
            }
            iVar14 = uVar6 + iVar14;
            if ((int)uVar7 <= iVar14) {
              uVar7 = ((int)uVar11 < iVar14) * uVar11 + (uint)((int)uVar11 >= iVar14) * iVar14;
            }
          }
          else if (*(char *)(param_1 + 0x235) == '\x02') {
            lVar2 = (longlong)iVar5 * (longlong)(int)param_6[3];
            iVar14 = (int)((ulonglong)lVar2 >> 0x20);
            uVar17 = iVar5 * (int)param_6[3];
            if (lVar2 < 0) {
              uVar11 = uVar6;
              if ((-0x8001 < iVar14) && ((iVar14 != -0x8000 || (0x7fff8000 < uVar17)))) {
                uVar8 = 0x7fff - uVar17;
                uVar17 = -(uint)(0x7fff < uVar17) - iVar14;
                iVar14 = (((uVar8 & 0xffff) + (uVar8 >> 0x10) + (uVar17 & 0xffff) + (uVar17 >> 0x10)
                          ) % 0xffff - uVar8) * -0x10001;
                if (iVar14 == 0) {
                  uVar11 = (uint)(iVar5 < iVar14) * iVar5 + (uint)(iVar5 >= iVar14) * iVar14 + uVar6
                  ;
                }
              }
            }
            else if ((iVar14 < 0x8000) && ((iVar14 != 0x7fff || (uVar17 < 0x7fff8001)))) {
              uVar17 = uVar17 + 0x7fff;
              uVar11 = iVar14 + (uint)(uVar17 < 0x7fff);
              iVar14 = (uVar17 - ((uVar17 & 0xffff) + (uVar17 >> 0x10) + (uVar11 & 0xffff) +
                                 (uVar11 >> 0x10)) % 0xffff) * -0x10001;
              uVar11 = (uint)(iVar5 < iVar14) * iVar5 + (uint)(iVar5 >= iVar14) * iVar14 + uVar6;
            }
            iVar14 = uVar6 - uVar7;
            lVar2 = (longlong)iVar14 * (longlong)*(int *)((int)param_6 + 0x1c);
            iVar5 = (int)((ulonglong)lVar2 >> 0x20);
            uVar17 = iVar14 * *(int *)((int)param_6 + 0x1c);
            if (lVar2 < 0) {
              if (iVar5 < -0x8000) goto LAB_4202ae8e;
              uVar7 = uVar11;
              if (((iVar5 != -0x8000) || (0x7fff8000 < uVar17)) &&
                 (uVar6 = 0x7fff - uVar17, uVar17 = -(uint)(0x7fff < uVar17) - iVar5,
                 (((uVar6 & 0xffff) + (uVar6 >> 0x10) + (uVar17 & 0xffff) + (uVar17 >> 0x10)) %
                  0xffff - uVar6) * -0x10001 == 0)) {
                uVar7 = uVar11 - (uint)(iVar14 < 0) * iVar14;
              }
            }
            else {
              if (iVar5 < 0x8000) {
                if ((iVar5 == 0x7fff) && (0x7fff8000 < uVar17)) {
                  uVar7 = uVar11 - iVar14;
                  goto LAB_4202ab58;
                }
                uVar17 = uVar17 + 0x7fff;
                uVar7 = iVar5 + (uint)(uVar17 < 0x7fff);
                iVar5 = (uVar17 - ((uVar17 & 0xffff) + (uVar17 >> 0x10) + (uVar7 & 0xffff) +
                                  (uVar7 >> 0x10)) % 0xffff) * -0x10001;
                iVar14 = (uint)(iVar14 < iVar5) * iVar14 + (uint)(iVar14 >= iVar5) * iVar5;
              }
              uVar7 = uVar11 - iVar14;
            }
          }
          else {
            iVar5 = (int)((ulonglong)((longlong)(int)uVar17 * (longlong)iVar14) >> 0x20);
            uVar6 = uVar17 * iVar14;
            if ((longlong)(int)uVar17 * (longlong)iVar14 < 0) {
              if ((-0x8001 < iVar5) && ((iVar5 != -0x8000 || (0x7fff8000 < uVar6)))) {
                uVar17 = 0x7fff - uVar6;
                uVar11 = -(uint)(0x7fff < uVar6) - iVar5;
                iVar5 = (((uVar17 & 0xffff) + (uVar17 >> 0x10) + (uVar11 & 0xffff) +
                         (uVar11 >> 0x10)) % 0xffff - uVar17) * -0x10001;
                if (iVar5 == 0) {
                  uVar7 = uVar7 + (uint)(iVar14 < iVar5) * iVar14 + (uint)(iVar14 >= iVar5) * iVar5;
                }
              }
            }
            else if ((iVar5 < 0x8000) && ((iVar5 != 0x7fff || (uVar6 < 0x7fff8001)))) {
              uVar6 = uVar6 + 0x7fff;
              uVar17 = iVar5 + (uint)(uVar6 < 0x7fff);
              iVar5 = (uVar6 - ((uVar6 & 0xffff) + (uVar6 >> 0x10) + (uVar17 & 0xffff) +
                               (uVar17 >> 0x10)) % 0xffff) * -0x10001;
              uVar7 = uVar7 + (uint)(iVar14 < iVar5) * iVar14 + (uint)(iVar14 >= iVar5) * iVar5;
            }
            else {
LAB_4202ae8e:
              uVar7 = uVar11;
            }
          }
LAB_4202ab58:
          iVar14 = 0;
          uVar1 = *(ushort *)(param_1 + uVar10 * 0xc + param_2 * 0x104 + 0xc0);
          do {
            uVar16 = uVar16 - 1;
            uVar10 = (uint)uVar1 + iVar14;
            uVar17 = uVar10 >> 3 & 0x1fff;
            pbVar13 = (byte *)(param_3 + uVar17);
            if (param_4 <= uVar17) break;
            bVar9 = *pbVar13;
            bVar3 = (byte)(1U << 0x20 - (0x20 - (uVar10 & 7)));
            if ((uVar7 & 1U << ((byte)iVar14 & 0x1f)) == 0) {
              bVar9 = bVar3 & bVar9 ^ bVar9;
            }
            else {
              bVar9 = bVar9 | bVar3;
            }
            *pbVar13 = bVar9;
            iVar14 = iVar14 + 1;
          } while (uVar16 != 0);
        }
      }
      iVar12 = iVar12 + 1;
      param_5 = param_5 + 1;
      puVar4 = (ulonglong *)((int)puVar4 + 4);
    } while (iVar12 != 6);
  }
  return;
}

/* Native entry 0x4202b0c0. 0 conflicting call view(s).
 * SHA-256 0b4060c3fce5a0912b7444c3a743b44c773d9475d5a554449c90f2ace4722917 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b0c0 FUN_4202b0c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

gh_ret12 fw_sub_4202b0c0(int param_1)
{
  undefined1 auVar1 [12];

  auVar1[0xb] = 0;
  __builtin_memcpy(auVar1, (const void *)(param_1 + 0x18), 11);
  return GH_RESULT(12, auVar1);
}

/* Native entry 0x4202b0e0. 0 conflicting call view(s).
 * SHA-256 42195746d68cf811ab15a1c40f67e1420b6bfe5cf59b29bb9e3770dda82dcc6a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b0e0 FUN_4202b0e0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4202b0e0(int param_1, char *param_2, ushort param_3, uint *param_4)
{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  short *psVar5;
  uint uVar6;
  uint *puVar7;
  byte *__src;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  char cVar11;
  byte bVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  byte *__src_00;
  int iVar17;
  int iVar18;
  longlong lVar19;
  undefined8 uVar20;
  uint uStack_30;

  pbVar8 = &DAT_3c0572b0;
  if (*(char *)(param_1 + 0x10) == '\x04') {
    pbVar8 = &DAT_3c0572a0;
  }
  if ((param_3 < 0x40) || (*param_2 != '\x01')) {
    return 0xffffffff;
  }
  bVar1 = pbVar8[2];
  bVar2 = param_2[bVar1];
  if ((bVar2 & 8) == 0) {
    uVar14 = (uint)(byte)(&DAT_3c057260)[bVar2 & 0xf] << 0xb;
  }
  else {
    uVar14 = 0;
  }
  uVar15 = 0;
  pbVar9 = &DAT_3c05726c;
  *param_4 = uVar14;
  param_4[1] = 0;
  iVar18 = 0x10;
  while( true ) {
    if (((param_2 + bVar1)[*pbVar9] & pbVar9[1]) != 0) {
      bVar2 = pbVar9[2];
      uVar10 = 1U << 0x20 - (0x20 - (bVar2 & 0x1f));
      uVar6 = uVar10;
      if ((bVar2 & 0x20) == 0) {
        uVar6 = 0;
      }
      if ((bVar2 & 0x20) != 0) {
        uVar10 = 0;
      }
      uVar14 = uVar14 | uVar10;
      uVar15 = uVar15 | uVar6;
      *param_4 = uVar14;
      param_4[1] = uVar15;
    }
    pbVar9 = pbVar9 + 3;
    if (iVar18 == 0) break;
    iVar18 = iVar18 + -1;
  }
  uVar6 = *(uint *)(param_1 + 0x1c);
  *param_4 = uVar14 & *(uint *)(param_1 + 0x18);
  param_4[1] = uVar15 & uVar6;
  pbVar9 = (byte *)(param_2 + *pbVar8);
  puVar7 = param_4 + 2;
  iVar18 = 3;
  while( true ) {
    iVar16 = *pbVar9 - 0x80;
    uVar6 = iVar16 * 0x7fff + 0x3f;
    uVar14 = (int)((ulonglong)((longlong)iVar16 * 0x7fff) >> 0x20) + (uint)(uVar6 < 0x3f);
    uVar15 = -(int)(CONCAT44(-(uint)(0x40 < (uint)(iVar16 * 0x8000)) -
                             (int)((ulonglong)(longlong)iVar16 >> 0x11),-(iVar16 * 0x8000 - 0x40U))
                   >> 7);
    if (0x7f < *pbVar9) {
      uVar15 = (uVar6 - ((uVar6 & 0xfffffff) + ((uint)(CONCAT44(uVar14,uVar6) >> 0x1c) & 0xfffffff)
                        + (uVar14 >> 0x18)) % 0x7f) * -0x10204081;
    }
    *puVar7 = uVar15;
    pbVar9 = pbVar9 + 1;
    puVar7 = puVar7 + 1;
    if (iVar18 == 0) break;
    iVar18 = iVar18 + -1;
  }
  bVar1 = pbVar8[1];
  uVar14 = (uint)(byte)param_2[bVar1] * 0xffff + 0x7f;
  __src_00 = (byte *)(param_1 + 0x70);
  param_4[6] = (uVar14 - ((uVar14 & 0xffffff) +
                         (uint)(ushort)(CONCAT14(uVar14 < 0x7f,uVar14) >> 0x18)) % 0xff) *
               -0x1010101;
  puVar7 = param_4 + 8;
  pbVar9 = (byte *)(param_1 + 0x28);
  uVar14 = (uint)(byte)(param_2 + bVar1)[1] * 0xffff + 0x7f;
  param_4[7] = (uVar14 - ((uVar14 & 0xffffff) +
                         (uint)(ushort)(CONCAT14(uVar14 < 0x7f,uVar14) >> 0x18)) % 0xff) *
               -0x1010101;
  psVar5 = (short *)(param_2 + pbVar8[3]);
  do {
    while( true ) {
      iVar13 = *(int *)(pbVar9 + 4);
      lVar19 = (longlong)((int)*psVar5 - (int)*(short *)(pbVar9 + 8)) * (longlong)*(int *)pbVar9;
      iVar17 = (int)((ulonglong)lVar19 >> 0x20);
      iVar18 = iVar13 >> 0x1f;
      uVar14 = ((int)*psVar5 - (int)*(short *)(pbVar9 + 8)) * *(int *)pbVar9;
      uVar15 = iVar13 / 2;
      iVar16 = iVar13 - iVar18 >> 0x1f;
      if (-1 < lVar19) break;
      uVar20 = __divdi3(uVar15 - uVar14,(iVar16 - iVar17) - (uint)(uVar15 < uVar14),iVar13,iVar18);
      iVar18 = -(int)((ulonglong)uVar20 >> 0x20);
      if ((int)uVar20 != 0) {
        iVar18 = iVar18 + -1;
      }
      lVar19 = CONCAT44(iVar18,-(int)uVar20);
      if (iVar18 < 1) goto LAB_4202b2ae;
LAB_4202b31c:
      *puVar7 = 0x7fffffff;
      pbVar9 = pbVar9 + 0xc;
      psVar5 = psVar5 + 1;
      puVar7 = puVar7 + 1;
      if (__src_00 == pbVar9) goto LAB_4202b327;
    }
    lVar19 = __divdi3(uVar14 + uVar15,iVar17 + iVar16 + (uint)(uVar14 + uVar15 < uVar15),iVar13,
                      iVar18);
    if (0xffffffff < lVar19) goto LAB_4202b31c;
LAB_4202b2ae:
    iVar18 = (int)((ulonglong)lVar19 >> 0x20);
    uVar14 = (uint)lVar19;
    if (iVar18 == 0) {
      if (0x7fffffff < uVar14) goto LAB_4202b31c;
    }
    else if ((lVar19 < -0x100000000) || ((iVar18 == -1 && (-1 < (int)uVar14)))) {
      uVar14 = 0x80000000;
    }
    *puVar7 = uVar14;
    pbVar9 = pbVar9 + 0xc;
    psVar5 = psVar5 + 1;
    puVar7 = puVar7 + 1;
  } while (__src_00 != pbVar9);
LAB_4202b327:
  if ((*(char *)(param_1 + 0x90) == '\0') && (*(char *)(param_1 + 0xc) == '\0')) {
    memcpy((void *)(param_1 + 0x74),__src_00,4);
    memcpy((void *)(param_1 + 0x81),(void *)(param_1 + 0x7d),4);
    *(undefined1 *)(param_1 + 0x8d) = *(undefined1 *)(param_1 + 0x8c);
  }
  *(undefined1 *)(param_1 + 0x90) = 0;
  *(undefined1 *)(param_1 + 0x7a) = 0;
  *(undefined1 *)(param_1 + 0x79) = 0;
  *(undefined2 *)(param_1 + 0x86) = 0;
  bVar1 = pbVar8[5];
  if (bVar1 == 0) {
    bVar2 = pbVar8[6];
    bVar12 = 1;
    if (param_2[bVar2] == *(char *)(param_1 + 0x8c)) {
      bVar12 = bVar1;
    }
    *(byte *)(param_1 + 0x8e) = bVar12;
    cVar11 = param_2[bVar2];
    *(char *)(param_1 + 0x8c) = cVar11;
    iVar18 = 0;
  }
  else {
    uVar14 = (uint)(byte)param_2[bVar1];
    if (uVar14 == 0) {
      *(undefined1 *)(param_1 + 0x8e) = 0;
      if (*(char *)(param_1 + 0x8f) != '\0') goto LAB_4202b458;
      cVar11 = param_2[pbVar8[6]];
      *(char *)(param_1 + 0x8c) = cVar11;
      *(char *)(param_1 + 0x8d) = cVar11;
      iVar18 = 0;
      goto LAB_4202b3ad;
    }
    bVar1 = pbVar8[6];
    iVar18 = (((uVar14 < 3) * uVar14 + (uint)(uVar14 >= 3) * 3) - 1 & 0xffff) * 9;
    *(undefined1 *)(param_1 + 0x8e) = 1;
    cVar11 = param_2[(uint)bVar1 + iVar18];
    *(char *)(param_1 + 0x8c) = cVar11;
  }
  if (*(char *)(param_1 + 0x8f) == '\0') {
    *(char *)(param_1 + 0x8d) = cVar11;
  }
LAB_4202b3ad:
  uStack_30 = 0;
  bVar4 = false;
  bVar3 = false;
  __src = (byte *)(param_2 + (uint)pbVar8[4] + iVar18);
  bVar1 = *__src;
  pbVar9 = __src_00;
  do {
    uVar14 = (uint)bVar1;
    if ((((uVar14 != 0x80) || (__src[1] != 0)) || (__src[2] != 0)) || (__src[3] != 0)) {
      bVar2 = *pbVar9;
      uVar15 = uVar14 & 0x7f;
      cVar11 = (char)uVar15;
      if (bVar2 == 0x80) {
        if ((((pbVar9[1] == 0) && (pbVar9[2] == 0)) && (pbVar9[3] == 0)) || ((bVar1 & 0x7f) != 0)) {
          pbVar9[9] = (byte)((uVar14 ^ 0xffffffff) >> 7) & 1 | *(byte *)(param_1 + 0x8f);
LAB_4202b560:
          if ((pbVar9[4] & 0x80) != 0) goto LAB_4202b3fc;
          pbVar9[10] = pbVar9[0xb] ^ 1;
          pbVar9[8] = cVar11 + *(char *)(param_1 + 0x8b) & 0x7f;
          if (bVar4) goto LAB_4202b411;
          goto LAB_4202b584;
        }
      }
      else if (uVar15 != (bVar2 & 0x7f)) {
        pbVar9[9] = (byte)((uVar14 ^ 0xffffffff) >> 7) & 1 | *(byte *)(param_1 + 0x8f);
        if ((char)bVar2 < '\0') goto LAB_4202b560;
LAB_4202b3fc:
        pbVar9[10] = 0;
        pbVar9[8] = cVar11 + *(char *)(param_1 + 0x8b) & 0x7f;
        if (bVar4) {
LAB_4202b411:
          if (((uVar15 - uStack_30 & 0x7f) - 1 & 0xff) < 0x3f) goto LAB_4202b584;
        }
        else {
LAB_4202b584:
          *(char *)(param_1 + 0x8a) = cVar11;
        }
        bVar4 = true;
        uStack_30 = uVar15;
      }
    }
    memcpy(pbVar9,__src,4);
    if ((*(char *)(param_1 + 0x8f) == '\0') && ((*__src & 0x80) != 0)) {
      memcpy(pbVar9 + 4,__src,4);
    }
    pbVar9 = pbVar9 + 0xd;
    if (bVar3) break;
    bVar3 = true;
    __src = (byte *)(param_2 + (uint)pbVar8[4] + iVar18 + 4);
    bVar1 = *__src;
  } while( true );
  *(undefined1 *)(param_1 + 0x8f) = 1;
LAB_4202b458:
  iVar16 = *(ushort *)(pbVar8 + 8) - 1;
  iVar18 = *(ushort *)(pbVar8 + 10) - 1;
  param_4 = param_4 + 0xe;
  do {
    uVar10 = ((__src_00[2] & 0xf) << 8 | (uint)__src_00[1]) * 0xffff;
    uVar15 = ((uint)__src_00[3] << 4 | (uint)(__src_00[2] >> 4)) * 0xffff;
    *(byte *)param_4 = (byte)((*__src_00 ^ 0xffffffff) >> 7) & 1;
    uVar6 = uVar10 + iVar16 / 2;
    *(byte *)((int)param_4 + 1) = 0;
    uVar14 = uVar15 + iVar18 / 2;
    iVar13 = __divdi3(uVar6,(iVar16 - (iVar16 >> 0x1f) >> 0x1f) + (uint)(uVar6 < uVar10),iVar16,
                      iVar16 >> 0x1f);
    iVar13 = (uint)(iVar13 < 0xffff) * iVar13 + (uint)(iVar13 >= 0xffff) * 0xffff;
    *(ushort *)((int)param_4 + 2) = (ushort)(-1 < iVar13) * (short)iVar13;
    iVar13 = __divdi3(uVar14,(iVar18 - (iVar18 >> 0x1f) >> 0x1f) + (uint)(uVar14 < uVar15),iVar18,
                      iVar18 >> 0x1f);
    __src_00 = __src_00 + 0xd;
    iVar13 = (uint)(iVar13 < 0xffff) * iVar13 + (uint)(iVar13 >= 0xffff) * 0xffff;
    *(ushort *)(param_4 + 1) = (ushort)(-1 < iVar13) * (short)iVar13;
    param_4 = (uint *)((int)param_4 + 6);
  } while (__src_00 != (byte *)(param_1 + 0x8a));
  return 0;
}

/* Native entry 0x4202b624. 0 conflicting call view(s).
 * SHA-256 1bcedfc72ba6207d0d87989bf3acf73cc65ef1d7fc5179f16aee1879a07abf8b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b624 FUN_4202b624 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4202b624(
    int param_1, int param_2, char *param_3, ushort param_4, uint *param_5,
    ulonglong *param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x50. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_pbStack_4c[4];
      byte *pbStack_4c;
      byte pad_1_local_2c[28];
      byte local_2c[8];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  ushort uVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  byte *__dest;
  uint uVar7;
  uint *puVar8;
  byte *pbVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  uint uVar14;
  int iVar15;
  char cVar16;
  byte *pbVar17;
  uint uVar18;
  byte bVar19;
  byte *pbVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  byte *pbVar24;
  int iVar25;
  ulonglong *puVar26;
  char *pcVar27;
  int iVar28;
  byte *pbVar29;
  int iVar30;
  int iVar31;
  longlong lVar32;
  undefined8 uVar33;

  uVar4 = 0;
  memw();
  cVar16 = *(char *)(param_1 + 0x10);
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  pbVar17 = &DAT_3c0572b0;
  if (cVar16 == '\x04') {
    pbVar17 = &DAT_3c0572a0;
  }
  if ((param_2 == 0 && 0x3f < param_4) && (*param_3 == '\x01')) {
    uVar5 = param_5[1];
    uVar18 = *(uint *)((int)param_6 + 4);
    uVar21 = *(uint *)(param_1 + 0x1c);
    pbVar20 = &DAT_3c05726c;
    uVar7 = *(uint *)(param_1 + 0x18) & (*param_5 ^ (uint)*param_6);
    iVar30 = 0x10;
    while( true ) {
      bVar19 = pbVar20[2];
      uVar14 = 1U << 0x20 - (0x20 - (bVar19 & 0x1f));
      uVar22 = uVar14;
      if ((bVar19 & 0x20) == 0) {
        uVar22 = 0;
      }
      if ((bVar19 & 0x20) != 0) {
        uVar14 = 0;
      }
      if ((uVar7 & uVar14) != 0 || (uVar21 & (uVar5 ^ uVar18) & uVar22) != 0) {
        bVar19 = param_3[(uint)pbVar17[2] + (uint)*pbVar20];
        bVar10 = pbVar20[1] & bVar19 ^ bVar19;
        if (((uint)*param_6 & uVar14) != 0 || (*(uint *)((int)param_6 + 4) & uVar22) != 0) {
          bVar10 = bVar19 | pbVar20[1];
        }
        param_3[(uint)pbVar17[2] + (uint)*pbVar20] = bVar10;
      }
      pbVar20 = pbVar20 + 3;
      if (iVar30 == 0) break;
      iVar30 = iVar30 + -1;
    }
    if ((uVar7 >> 0xb & 0xf) != 0) {
      uVar5 = (uint)(*param_6 >> 0xb);
      if (((uint)*param_6 >> 0xb & 3) == 3) {
        uVar7 = uVar5 & 0xc;
      }
      else {
        uVar7 = uVar5 & 0xf;
      }
      pbVar20 = &DAT_3c057260;
      if ((uVar5 & 0xc) == 0xc) {
        uVar7 = uVar7 & 3;
      }
      bVar19 = 0;
      iVar30 = 7;
      while (*pbVar20 != uVar7) {
        bVar19 = bVar19 + 1;
        pbVar20 = pbVar20 + 1;
        if (iVar30 == 0) break;
        iVar30 = iVar30 + -1;
      }
      param_3[pbVar17[2]] = param_3[pbVar17[2]] & 0xf0U | bVar19;
    }
    puVar8 = param_5 + 2;
    puVar26 = param_6 + 1;
    iVar30 = 0;
    iVar31 = 3;
    do {
      uVar5 = (uint)*puVar26;
      if (*puVar8 != uVar5) {
        if ((int)uVar5 < 0) {
          iVar15 = 0x80 - (int)(CONCAT44(-(uint)(0x4000 < uVar5 * 0x80) -
                                         (int)((ulonglong)(longlong)(int)uVar5 >> 0x19),
                                         -(uVar5 * 0x80 - 0x4000)) >> 0xf);
          cVar16 = '\0';
          if (-1 < iVar15) goto LAB_4202b761;
        }
        else {
          uVar7 = uVar5 * 0x7f + 0x3fff;
          uVar5 = (int)((ulonglong)((longlong)(int)uVar5 * 0x7f) >> 0x20) + (uint)(uVar7 < 0x3fff);
          iVar15 = (uVar7 - ((uVar7 & 0x3fffffff) +
                             ((uint)(CONCAT44(uVar5,uVar7) >> 0x1e) & 0x3fffffff) + (uVar5 >> 0x1c))
                            % 0x7fff) * -0x40008001 + 0x80;
LAB_4202b761:
          cVar16 = (iVar15 < 0xff) * (char)iVar15 - (iVar15 >= 0xff);
        }
        param_3[(uint)*pbVar17 + iVar30] = cVar16;
      }
      iVar30 = iVar30 + 1;
      puVar8 = puVar8 + 1;
      puVar26 = (ulonglong *)((int)puVar26 + 4);
      if (iVar31 == 0) goto LAB_4202b77b;
      iVar31 = iVar31 + -1;
    } while( true );
  }
  goto LAB_4202b90e;
LAB_4202b77b:
  uVar5 = (uint)param_6[3];
  puVar26 = param_6 + 3;
  puVar8 = param_5 + 6;
  if (param_5[6] != uVar5) {
    iVar31 = 0;
    goto LAB_4202b791;
  }
  puVar26 = (ulonglong *)((int)param_6 + 0x1c);
  puVar8 = param_5 + 7;
  while( true ) {
    uVar5 = (uint)*puVar26;
    iVar31 = 1;
    if (*puVar8 == uVar5) break;
LAB_4202b791:
    iVar15 = (int)((ulonglong)((longlong)(int)uVar5 * 0xff) >> 0x20);
    pcVar27 = param_3 + (uint)pbVar17[1] + iVar31;
    bVar19 = (byte)(4U << 0x20 - (0x20 - iVar31));
    if ((longlong)(int)uVar5 * 0xff < 0) {
      uVar7 = uVar5 * -0xff + 0x7fff;
      uVar5 = -(uint)(0x7fff < uVar5 * 0xff) - iVar15;
      if ((((uVar7 & 0xffff) + (uVar7 >> 0x10) + (uVar5 & 0xffff) + (uVar5 >> 0x10)) % 0xffff -
          uVar7) * -0x10001 == 0) {
        *pcVar27 = '\0';
      }
      else {
        *pcVar27 = '\0';
      }
LAB_4202bad1:
      pbVar20 = (byte *)(param_3 + pbVar17[2] + 1);
      bVar19 = bVar19 & *pbVar20 ^ *pbVar20;
    }
    else {
      uVar5 = uVar5 * 0xff + 0x7fff;
      uVar7 = iVar15 + (uint)(uVar5 < 0x7fff);
      iVar15 = (uVar5 - ((uVar5 & 0xffff) + (uVar5 >> 0x10) + (uVar7 & 0xffff) + (uVar7 >> 0x10)) %
                        0xffff) * -0x10001;
      *pcVar27 = (iVar15 < 0xff) * (char)iVar15 - (iVar15 >= 0xff);
      if (iVar15 == 0) goto LAB_4202bad1;
      pbVar20 = (byte *)(param_3 + pbVar17[2] + 1);
      bVar19 = bVar19 | *pbVar20;
    }
    *pbVar20 = bVar19;
    if (iVar31 == 1) break;
    puVar26 = (ulonglong *)((int)puVar26 + 4);
    puVar8 = puVar8 + 1;
  }
  puVar26 = param_6 + 4;
  puVar8 = param_5 + 8;
  piVar6 = (int *)(param_1 + 0x28);
  iVar31 = 0;
  do {
    uVar5 = (uint)*puVar26;
    if (*puVar8 != uVar5) {
      iVar25 = *piVar6;
      bVar19 = pbVar17[3];
      lVar32 = (longlong)(int)uVar5 * (longlong)piVar6[1];
      iVar28 = (int)((ulonglong)lVar32 >> 0x20);
      iVar15 = iVar25 >> 0x1f;
      uVar5 = uVar5 * piVar6[1];
      uVar7 = iVar25 / 2;
      iVar23 = iVar25 - iVar15 >> 0x1f;
      if (lVar32 < 0) {
        uVar4 = uVar4 & 0xffffcfff;
        uVar33 = __divdi3(uVar7 - uVar5,(iVar23 - iVar28) - (uint)(uVar7 < uVar5),iVar25,iVar15);
        iVar15 = -(int)((ulonglong)uVar33 >> 0x20);
        if ((int)uVar33 != 0) {
          iVar15 = iVar15 + -1;
        }
        lVar32 = CONCAT44(iVar15,-(int)uVar33);
        if (iVar15 < 1) goto LAB_4202b849;
LAB_4202b8d3:
        iVar15 = 0x7fffffff;
      }
      else {
        uVar4 = uVar4 & 0xffffcfff;
        lVar32 = __divdi3(uVar5 + uVar7,iVar28 + iVar23 + (uint)(uVar5 + uVar7 < uVar7),iVar25,
                          iVar15);
        if (0xffffffff < lVar32) goto LAB_4202b8d3;
LAB_4202b849:
        iVar23 = (int)((ulonglong)lVar32 >> 0x20);
        iVar15 = (int)lVar32;
        if (iVar23 == 0) {
          if (iVar15 < 0) {
            iVar15 = 0x7fffffff;
          }
        }
        else if ((lVar32 < -0x100000000) || ((iVar23 == -1 && (-1 < iVar15)))) {
          iVar15 = -0x80000000;
        }
      }
      iVar15 = (short)piVar6[2] + iVar15;
      iVar15 = (uint)(iVar15 < 0x7fff) * iVar15 + (uint)(iVar15 >= 0x7fff) * 0x7fff;
      iVar15 = (uint)(iVar15 < -0x8000) * -0x8000 + (uint)(iVar15 >= -0x8000) * iVar15;
      param_3[(uint)bVar19 + iVar31] = (char)iVar15;
      (param_3 + (uint)bVar19 + iVar31)[1] = (char)((uint)iVar15 >> 8);
    }
    iVar31 = iVar31 + 2;
    puVar8 = puVar8 + 1;
    puVar26 = (ulonglong *)((int)puVar26 + 4);
    piVar6 = piVar6 + 3;
  } while (iVar31 != 0xc);
  if ((char)param_5[0xe] == (char)param_6[7]) {
    if ((char)param_5[0xe] == '\0') {
      bVar19 = *(byte *)((int)param_6 + 0x3e);
      if (*(byte *)((int)param_5 + 0x3e) == bVar19) {
        if (bVar19 != 0) goto LAB_4202bd52;
        goto LAB_4202bd73;
      }
    }
    else {
      if (*(short *)((int)param_6 + 0x3a) != *(short *)((int)param_5 + 0x3a)) goto LAB_4202b95f;
      if (*(char *)((int)param_5 + 0x3e) != *(char *)((int)param_6 + 0x3e)) goto LAB_4202b96b;
      bVar19 = *(short *)((int)param_6 + 0x3c) == (short)param_5[0xf];
      if (*(char *)((int)param_5 + 0x3e) != '\0') goto LAB_4202bd52;
LAB_4202bd70:
      if ((bool)bVar19 != false) {
LAB_4202bd73:
        if (*(char *)(param_1 + 0xc) == '\0') goto LAB_4202b90e;
      }
    }
  }
  else {
LAB_4202b95f:
    if ((*(char *)((int)param_5 + 0x3e) == *(char *)((int)param_6 + 0x3e)) &&
       (*(char *)((int)param_5 + 0x3e) != '\0')) {
      bVar19 = 0;
LAB_4202bd52:
      if ((short)param_6[8] == (short)param_5[0x10]) {
        bVar19 = bVar19 & *(short *)((int)param_6 + 0x42) == *(short *)((int)param_5 + 0x42);
        goto LAB_4202bd70;
      }
    }
  }
LAB_4202b96b:
  param_6 = param_6 + 7;
  pbVar29 = (byte *)(param_1 + 0x70);
  *(undefined1 *)(param_1 + 0x90) = 1;
  *(undefined1 *)(param_1 + 0xc) = 1;
  pbVar20 = pbVar29;
  puVar26 = param_6;
  uVar5 = 0;
  do {
    if ((((char)*puVar26 == '\0') || ((*pbVar20 & 0x80) != 0)) ||
       (*(char *)((int)puVar26 + 1) != '\0')) {
      if (pbVar20[9] != 0) {
        pbVar20[9] = 0;
        *(char *)(param_1 + 0x8b) = *(char *)(param_1 + 0x8b) + -1;
        iVar31 = param_1 + (uVar5 ^ 1) * 0xd;
        cVar16 = *(char *)(iVar31 + 0x79);
        goto joined_r0x4202ba7f;
      }
    }
    else if ((pbVar20[9] != 0) && (pbVar20[10] != 0)) {
      pbVar20[9] = 0;
      pbVar20[8] = pbVar20[4] & 0x7f;
      *(char *)(param_1 + 0x8b) = *(char *)(param_1 + 0x8b) + -1;
      iVar31 = param_1 + (uVar5 ^ 1) * 0xd;
      cVar16 = *(char *)(iVar31 + 0x79);
joined_r0x4202ba7f:
      if ((cVar16 != '\0') && ((byte)((*(char *)(iVar31 + 0x70) - *pbVar20 & 0x7f) - 1) < 0x3f)) {
        *(byte *)(iVar31 + 0x78) = *(char *)(iVar31 + 0x78) - 1U & 0x7f;
      }
    }
    puVar26 = (ulonglong *)((int)puVar26 + 6);
    pbVar20 = pbVar20 + 0xd;
    bVar1 = uVar5 != 1;
    uVar5 = 1;
  } while (bVar1);
  frame.pbStack_4c = frame.local_2c;
  puVar3 = (ushort *)((int)param_5 + 0x3a);
  __dest = frame.local_2c;
  uVar5 = 0;
  bVar19 = 0;
  bVar10 = 0;
  pbVar20 = pbVar29;
  do {
    uVar7 = (uint)*(ushort *)((int)param_6 + 2);
    bVar11 = pbVar20[4];
    bVar1 = false;
    if (*puVar3 == uVar7) {
      bVar1 = *(ushort *)((int)param_6 + 4) == puVar3[1];
    }
    pbVar9 = pbVar20 + 4;
    if ((char)*param_6 == '\0') {
      pbVar24 = pbVar9;
      if ((((((bVar11 ^ 0xff) & 0x80) != 0) && ((char)*pbVar20 < '\0')) && (pbVar20[0xb] == 0)) &&
         (pbVar20[0xc] == 0)) {
        pbVar24 = pbVar20;
      }
      uVar4 = uVar4 & 0xffffcfff;
      memcpy(__dest,pbVar24,4);
      bVar13 = pbVar20[4];
      bVar11 = *pbVar9;
      *__dest = bVar13 | 0x80;
      if ((((bVar13 | 0x80) == bVar11) && (__dest[1] == pbVar20[5])) &&
         ((__dest[2] == pbVar20[6] && (__dest[3] == pbVar20[7])))) {
        bVar11 = 0;
      }
      else {
        bVar11 = 1;
      }
      bVar19 = bVar19 | bVar11;
LAB_4202be29:
      uVar7 = ((int)(char)bVar13 >> 0x1f) + 1;
    }
    else {
      bVar13 = *(byte *)((int)param_6 + 1);
      if ((char)*pbVar20 < '\0') {
        if (((char)bVar11 < '\0') || (pbVar20[0xb] != bVar13)) {
LAB_4202bb6e:
          cVar16 = *(char *)(param_1 + 0x8b) + '\x01';
          *(char *)(param_1 + 0x8b) = cVar16;
          bVar12 = cVar16 + *(char *)(param_1 + 0x8a) & 0x7f;
          bVar11 = bVar12;
          if (((byte *)(param_1 + 0x7d) != pbVar20) && (*(char *)(param_1 + 0x86) != '\0')) {
            bVar11 = *(byte *)(param_1 + 0x85);
            *(byte *)(param_1 + 0x85) = bVar12;
          }
        }
        *__dest = bVar11;
        pbVar20[0xb] = bVar13;
        if (bVar13 == 0) goto LAB_4202be5f;
LAB_4202bb9f:
        pbVar20[0xc] = 0;
LAB_4202bba4:
        lVar32 = (longlong)(int)(*(ushort *)(pbVar17 + 8) - 1) * (longlong)(int)uVar7;
        iVar31 = (int)((ulonglong)lVar32 >> 0x20);
        uVar7 = (*(ushort *)(pbVar17 + 8) - 1) * uVar7;
        if (lVar32 < 0) {
          uVar18 = 0x7fff - uVar7;
          uVar7 = -(uint)(0x7fff < uVar7) - iVar31;
          iVar31 = ((uVar18 & 0xffff) + (uVar18 >> 0x10) + (uVar7 & 0xffff) + (uVar7 >> 0x10)) %
                   0xffff - uVar18;
        }
        else {
          uVar7 = uVar7 + 0x7fff;
          uVar18 = iVar31 + (uint)(uVar7 < 0x7fff);
          iVar31 = uVar7 - ((uVar7 & 0xffff) + (uVar7 >> 0x10) + (uVar18 & 0xffff) +
                           (uVar18 >> 0x10)) % 0xffff;
        }
        lVar32 = (longlong)(int)(*(ushort *)(pbVar17 + 10) - 1) *
                 (longlong)(int)(uint)*(ushort *)((int)param_6 + 4);
        iVar15 = (int)((ulonglong)lVar32 >> 0x20);
        uVar7 = (*(ushort *)(pbVar17 + 10) - 1) * (uint)*(ushort *)((int)param_6 + 4);
        if (lVar32 < 0) {
          uVar18 = 0x7fff - uVar7;
          uVar7 = -(uint)(0x7fff < uVar7) - iVar15;
          iVar15 = ((uVar18 & 0xffff) + (uVar18 >> 0x10) + (uVar7 & 0xffff) + (uVar7 >> 0x10)) %
                   0xffff - uVar18;
        }
        else {
          uVar7 = uVar7 + 0x7fff;
          uVar18 = iVar15 + (uint)(uVar7 < 0x7fff);
          iVar15 = uVar7 - ((uVar7 & 0xffff) + (uVar7 >> 0x10) + (uVar18 & 0xffff) +
                           (uVar18 >> 0x10)) % 0xffff;
        }
        __dest[1] = (byte)(iVar31 * -0x10001);
        __dest[2] = (byte)((uint)(iVar31 * -0x10001) >> 8) | (char)iVar15 * -0x10;
        __dest[3] = (byte)(iVar15 * -0x10001 >> 4);
      }
      else {
        if (bVar13 != 0) {
          if (((char)bVar11 < '\0') || (pbVar20[0xb] == 0)) goto LAB_4202bb6e;
          *__dest = bVar11;
          pbVar20[0xb] = 1;
          goto LAB_4202bb9f;
        }
        if ((pbVar20[9] == 0) && (((char)bVar11 < '\0' || (pbVar20[0xb] != 0)))) {
          cVar16 = *(char *)(param_1 + 0x8b) + '\x01';
          *(char *)(param_1 + 0x8b) = cVar16;
          bVar13 = cVar16 + *(char *)(param_1 + 0x8a) & 0x7f;
          bVar11 = bVar13;
          if (((byte *)(param_1 + 0x7d) != pbVar20) && (*(char *)(param_1 + 0x86) != '\0')) {
            bVar11 = *(byte *)(param_1 + 0x85);
            *(byte *)(param_1 + 0x85) = bVar13;
          }
          pbVar20[8] = bVar11;
        }
        else {
          bVar11 = pbVar20[8];
        }
        *__dest = bVar11;
        pbVar20[0xb] = 0;
LAB_4202be5f:
        if (!bVar1) {
          bVar11 = *__dest;
          pbVar20[0xc] = 1;
          goto LAB_4202bba4;
        }
        pbVar20[0xc] = 0;
        uVar4 = uVar4 & 0xffffcfff;
        memcpy(__dest + 1,pbVar20 + 1,3);
        bVar11 = *__dest;
      }
      if ((((*__dest == *pbVar9) && (__dest[1] == pbVar20[5])) && (__dest[2] == pbVar20[6])) &&
         (__dest[3] == pbVar20[7])) {
        bVar13 = 0;
      }
      else {
        bVar13 = 1;
      }
      bVar19 = bVar19 | bVar13;
      if ((char)bVar11 < '\0') {
        bVar13 = pbVar20[4];
        goto LAB_4202be29;
      }
      if (pbVar20[0xb] == 0) {
        uVar7 = 1;
        bVar10 = bVar10 | *pbVar20 >> 7;
      }
      else {
        uVar7 = 1;
        bVar10 = pbVar20[0xb];
      }
    }
    uVar5 = uVar5 | uVar7 & 1;
    pbVar20 = pbVar20 + 0xd;
    param_6 = (ulonglong *)((int)param_6 + 6);
    puVar3 = puVar3 + 3;
    __dest = __dest + 4;
  } while ((byte *)(param_1 + 0x8a) != pbVar20);
  if (pbVar17[5] == 0) {
    bVar11 = pbVar17[6];
    if ((uVar5 == 0) || (*(char *)(param_1 + 0x8e) == '\0')) {
      uVar4 = ((uint)(byte)param_3[0x1e] << 0x10 | (uint)(byte)param_3[0x1d] << 8) >> 0xb;
      bVar13 = (byte)uVar4;
      if (bVar19 == 0) {
        bVar13 = *(byte *)(param_1 + 0x8d);
        uVar4 = uVar4 - bVar13;
        if (((uVar4 & 0x80) == 0) && (bVar10 != 0)) {
          bVar13 = bVar13 + (char)((uVar4 & 0xff) / 7) * '\a';
          *(byte *)(param_1 + 0x8d) = bVar13;
        }
      }
      else {
        *(byte *)(param_1 + 0x8d) = bVar13;
      }
    }
    else {
      bVar13 = param_3[bVar11];
      *(byte *)(param_1 + 0x8d) = bVar13;
    }
    param_3[bVar11] = bVar13;
    uVar7 = 1;
  }
  else {
    uVar18 = (uint)(byte)param_3[pbVar17[5]];
    uVar7 = (uVar18 < 3) * uVar18 + (uint)(uVar18 >= 3) * 3;
    if ((uVar18 == 0) || (uVar5 == 0)) {
      uVar2 = *(ushort *)(param_3 + 10);
      param_3[pbVar17[5]] = bVar10 | bVar19;
      if ((bVar10 | bVar19) == 0) {
        cVar16 = *(char *)(param_1 + 0x8d);
      }
      else {
        cVar16 = (char)(uVar2 >> 7);
        *(char *)(param_1 + 0x8d) = cVar16;
      }
      param_3[pbVar17[6]] = cVar16;
      uVar7 = (uint)(uVar7 == 0) + (uVar7 != 0) * uVar7;
      if (1 < uVar18) {
        iVar31 = (uVar7 * 9 + -0x12) * 0x38e38e39;
        iVar15 = 9;
        while( true ) {
          param_3[(uint)pbVar17[6] + iVar15] = *(char *)(param_1 + 0x8d);
          iVar15 = iVar15 + 9;
          if (iVar31 == 0 || (bool)((byte)(uVar4 >> 4) & 1)) break;
          iVar31 = iVar31 + -1;
        }
      }
    }
    else {
      *(char *)(param_1 + 0x8d) = param_3[(uint)pbVar17[6] + (uVar7 - 1 & 0xffff) * 9];
    }
  }
  iVar31 = 0;
  while( true ) {
    iVar15 = 0;
    if ((((pbVar29[0xb] == 0) && (pbVar29[0xc] == 0)) && (((*frame.pbStack_4c ^ *pbVar29) & 0x80) == 0))
       && (iVar15 = 1, (char)*frame.pbStack_4c < '\0')) {
      iVar15 = ((int)(char)pbVar29[4] >> 0x1f) + 1;
    }
    uVar4 = 0;
    do {
      pbVar20 = (byte *)(param_3 + (uint)pbVar17[4] + iVar31 + (uVar4 & 0xffff) * 9);
      if ((iVar15 == 0) || (uVar4 == uVar7 - 1)) {
        memcpy(pbVar20,frame.pbStack_4c,4);
      }
      else {
        bVar19 = *pbVar20;
        if ((((bVar19 ^ *pbVar29) & 0x7f) == 0) &&
           (((bVar19 != 0x80 || (pbVar20[1] != 0)) || ((pbVar20[2] != 0 || (pbVar20[3] != 0)))))) {
          *pbVar20 = *frame.pbStack_4c & 0x7f | bVar19 & 0x80;
        }
        else {
          memcpy(pbVar20,pbVar29 + 4,4);
          if (pbVar29[10] == 0) {
            *pbVar20 = *pbVar20 | 0x80;
          }
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != uVar7);
    pbVar29 = pbVar29 + 0xd;
    frame.pbStack_4c = frame.pbStack_4c + 4;
    if (iVar31 == 4) break;
    iVar31 = iVar30;
  }
  memcpy((void *)(param_1 + 0x74),frame.local_2c,4);
  *(undefined1 *)(param_1 + 0x79) = 0;
  memcpy((void *)(param_1 + 0x81),frame.local_2c + 4,4);
  *(undefined1 *)(param_1 + 0x86) = 0;
LAB_4202b90e:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4202c0c8. 0 conflicting call view(s).
 * SHA-256 0b4060c3fce5a0912b7444c3a743b44c773d9475d5a554449c90f2ace4722917 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c0c8 FUN_4202c0c8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

gh_ret12 fw_sub_4202c0c8(int param_1)
{
  undefined1 auVar1 [12];

  auVar1[0xb] = 0;
  __builtin_memcpy(auVar1, (const void *)(param_1 + 0x18), 11);
  return GH_RESULT(12, auVar1);
}

/* Native entry 0x4202c0e8. 0 conflicting call view(s).
 * SHA-256 b512185892e9a28e1713f792b2a003132db344f6029c479ca0a839c2c4baf87f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c0e8 FUN_4202c0e8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_4202c0e8(int param_1, byte *param_2, uint param_3)
{
  if (param_1 == 0) {
    if (((0x27 < param_3) && (*param_2 == 1)) && (param_2[1] == 0)) {
      return (uint)(param_2[2] == 1);
    }
  }
  else if ((0x2d < param_3) && ((*param_2 - 0x42 & 0xff) < 6)) {
    return 0x29U >> (*param_2 - 0x42 & 0x1f) & 1;
  }
  return 0;
}

/* Native entry 0x4202c12c. 0 conflicting call view(s).
 * SHA-256 0c1457466827b342a789d5f8a04ebddf465599ea95583c48e0065b6381ab3cbb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c12c FUN_4202c12c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4202c12c(
    undefined1 *param_1, size_t param_2, byte *param_3, byte param_4, byte *param_5,
    byte *param_6)
{
  ushort uVar1;
  ushort uVar2;
  uint __c;

  __c = (uint)*param_6;
  if (*param_5 == __c) {
    if (__c == 0) {
      return;
    }
    if ((*(short *)(param_5 + 2) == *(short *)(param_6 + 2)) &&
       (*(short *)(param_5 + 4) == *(short *)(param_6 + 4))) {
      return;
    }
  }
  else if (__c == 0) {
    *param_3 = param_4 & *param_3 ^ *param_3;
    goto LAB_4202c18e;
  }
  *param_3 = param_4 | *param_3;
  if (__c != 0) {
    uVar1 = *(ushort *)(param_6 + 4);
    uVar2 = *(ushort *)(param_6 + 2);
    *param_1 = (char)(uVar2 - 0x8000);
    param_1[1] = (char)(uVar2 - 0x8000 >> 8);
    param_1[2] = (char)(0x7fff - (uint)uVar1);
    param_1[3] = (char)(0x7fff - (uint)uVar1 >> 8);
    return;
  }
LAB_4202c18e:
  memset(param_1,__c,param_2);
  return;
}

/* Native entry 0x4202c19c. 0 conflicting call view(s).
 * SHA-256 184ad39e12cedf0668df545d5a473b6e1aee5751eb8b68d9301cc47ab9f9b1c3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c19c FUN_4202c19c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4202c19c(int param_1, char *param_2, undefined2 param_3, uint *param_4)
{
  byte bVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  byte bVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  uint uVar16;

  bVar1 = *(byte *)(param_1 + 0x28);
  uVar16 = 0;
  iVar4 = fw_sub_4202c0e8(bVar1,param_2,param_3);
  if (iVar4 == 0) {
    return 0xffffffff;
  }
  if ((*(char *)(param_1 + 0x29) == '\0') || (*(char *)(param_1 + 10) != '\0')) {
    if (*(char *)(param_1 + 0x2b) == '\0') {
      *(undefined1 *)(param_1 + 0x2b) = 0;
      goto joined_r0x4202c3e6;
    }
  }
  else {
    *(undefined1 *)(param_1 + 10) = 1;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined1 *)(param_1 + 0x2a) = 0;
    *(undefined1 *)(param_1 + 0x2b) = 1;
  }
  uVar16 = uVar16 & 0xffffcfff;
  memset(param_4,0,0x48);
  bVar1 = *(byte *)(param_1 + 0x28);
  *(undefined1 *)(param_1 + 0x2b) = 0;
joined_r0x4202c3e6:
  if (bVar1 == 0) {
    bVar12 = param_2[10];
    pbVar6 = &DAT_3c057648;
    iVar4 = 0x10;
    uVar9 = 0;
    uVar13 = 0;
    while( true ) {
      if ((param_2[pbVar6[1]] & pbVar6[2]) != 0) {
        bVar2 = *pbVar6;
        uVar7 = 1U << 0x20 - (0x20 - (bVar2 & 0x1f));
        uVar5 = uVar7;
        if ((bVar2 & 0x20) == 0) {
          uVar5 = 0;
        }
        if ((bVar2 & 0x20) != 0) {
          uVar7 = 0;
        }
        uVar9 = uVar9 | uVar7;
        uVar13 = uVar13 | uVar5;
      }
      pbVar6 = pbVar6 + 3;
      if (iVar4 == 0 || (bool)((byte)(uVar16 >> 4) & 1)) break;
      iVar4 = iVar4 + -1;
    }
    if ((bVar12 & 0xffffff8a) == 2) {
      uVar9 = uVar9 | 0x80;
    }
    *param_4 = uVar9;
    param_4[1] = uVar13;
    uVar16 = (uint)(byte)param_2[0xb] * 0xffff + 0x7f;
    param_4[6] = (uVar16 - ((uVar16 & 0xffffff) +
                           (uint)(ushort)(CONCAT14(uVar16 < 0x7f,uVar16) >> 0x18)) % 0xff) *
                 -0x1010101;
    uVar16 = (uint)(byte)param_2[0xc] * 0xffff + 0x7f;
    param_4[7] = (uVar16 - ((uVar16 & 0xffffff) +
                           (uint)(ushort)(CONCAT14(uVar16 < 0x7f,uVar16) >> 0x18)) % 0xff) *
                 -0x1010101;
    if ((bVar12 & 8) == 0) {
      param_4[2] = (int)*(short *)(param_2 + 0x10);
      iVar4 = -(int)*(short *)(param_2 + 0x12);
      param_4[3] = (uint)(iVar4 < 0x7fff) * iVar4 + (uint)(iVar4 >= 0x7fff) * 0x7fff;
      *(byte *)(param_4 + 0xe) = bVar12 >> 7;
    }
    else {
      if (-1 < (char)bVar12) {
        param_4[3] = 0;
        param_4[2] = 0;
      }
      *(undefined1 *)(param_4 + 0xe) = 1;
      *(short *)((int)param_4 + 0x3a) = *(short *)(param_2 + 0x10) + -0x8000;
      *(short *)(param_4 + 0xf) = 0x7fff - *(short *)(param_2 + 0x12);
    }
    *(char *)((int)param_4 + 0x3e) = (char)((bVar12 & 0x10) >> 4);
    if ((bVar12 & 0x10) != 0) {
      *(short *)(param_4 + 0x10) = *(short *)(param_2 + 0x14) + -0x8000;
      *(short *)((int)param_4 + 0x42) = 0x7fff - *(short *)(param_2 + 0x16);
    }
    iVar4 = 0x1c;
    iVar8 = 0x22;
  }
  else {
    uVar9 = 0;
    pbVar6 = &DAT_3c057600;
    uVar13 = 0;
    iVar4 = 0x17;
    while( true ) {
      if ((param_2[pbVar6[1]] & pbVar6[2]) != 0) {
        bVar12 = *pbVar6;
        uVar7 = 1U << 0x20 - (0x20 - (bVar12 & 0x1f));
        uVar5 = uVar7;
        if ((bVar12 & 0x20) == 0) {
          uVar5 = 0;
        }
        if ((bVar12 & 0x20) != 0) {
          uVar7 = 0;
        }
        uVar9 = uVar9 | uVar7;
        uVar13 = uVar13 | uVar5;
      }
      pbVar6 = pbVar6 + 3;
      if (iVar4 == 0 || (bool)((byte)(uVar16 >> 4) & 1)) break;
      iVar4 = iVar4 + -1;
    }
    *param_4 = uVar9;
    param_4[1] = uVar13;
    uVar16 = (uint)*(short *)(param_2 + 6);
    iVar4 = ((int)uVar16 >> 0x1f) * 0xffff + (int)((ulonglong)uVar16 * 0xffff >> 0x20);
    if (iVar4 < 0) {
      uVar9 = -(uint)(0x3fff < uVar16 * 0xffff) - iVar4;
      uVar16 = uVar16 * -0xffff + 0x3fff;
      iVar4 = ((uVar16 & 0x3fffffff) + ((uint)(CONCAT44(uVar9,uVar16) >> 0x1e) & 0x3fffffff) +
              (uVar9 >> 0x1c)) % 0x7fff - uVar16;
    }
    else {
      uVar16 = uVar16 * 0xffff + 0x3fff;
      uVar9 = iVar4 + (uint)(uVar16 < 0x3fff);
      iVar4 = uVar16 - ((uVar16 & 0x3fffffff) +
                        ((uint)(CONCAT44(uVar9,uVar16) >> 0x1e) & 0x3fffffff) + (uVar9 >> 0x1c)) %
                       0x7fff;
    }
    param_4[6] = (uint)(-1 < iVar4 * -0x40008001) * iVar4 * -0x40008001;
    param_4[2] = (int)*(short *)(param_2 + 10);
    iVar4 = -(int)*(short *)(param_2 + 0xc);
    param_4[3] = (uint)(iVar4 < 0x7fff) * iVar4 + (uint)(iVar4 >= 0x7fff) * 0x7fff;
    bVar12 = param_2[5];
    *(char *)(param_4 + 0xe) = (char)((bVar12 & 2) >> 1);
    if ((bVar12 & 2) != 0) {
      iVar4 = 0x12;
      if (*param_2 == 'G') {
        iVar4 = 0x14;
      }
      *(short *)((int)param_4 + 0x3a) = *(short *)(param_2 + iVar4) + -0x8000;
      *(short *)(param_4 + 0xf) = 0x7fff - *(short *)((int)(param_2 + iVar4) + 2);
    }
    uVar16 = (uint)*(short *)(param_2 + 8);
    iVar4 = ((int)uVar16 >> 0x1f) * 0xffff + (int)((ulonglong)uVar16 * 0xffff >> 0x20);
    if (iVar4 < 0) {
      uVar9 = uVar16 * -0xffff + 0x3fff;
      uVar16 = -(uint)(0x3fff < uVar16 * 0xffff) - iVar4;
      iVar4 = ((uVar9 & 0x3fffffff) + ((uint)(CONCAT44(uVar16,uVar9) >> 0x1e) & 0x3fffffff) +
              (uVar16 >> 0x1c)) % 0x7fff - uVar9;
    }
    else {
      uVar9 = uVar16 * 0xffff + 0x3fff;
      uVar16 = iVar4 + (uint)(uVar9 < 0x3fff);
      iVar4 = uVar9 - ((uVar9 & 0x3fffffff) + ((uint)(CONCAT44(uVar16,uVar9) >> 0x1e) & 0x3fffffff)
                      + (uVar16 >> 0x1c)) % 0x7fff;
    }
    param_4[7] = (uint)(-1 < iVar4 * -0x40008001) * iVar4 * -0x40008001;
    param_4[4] = (int)*(short *)(param_2 + 0xe);
    iVar4 = -(int)*(short *)(param_2 + 0x10);
    param_4[5] = (uint)(iVar4 < 0x7fff) * iVar4 + (uint)(iVar4 >= 0x7fff) * 0x7fff;
    bVar12 = param_2[4];
    *(char *)((int)param_4 + 0x3e) = (char)((bVar12 & 0x20) >> 5);
    if ((bVar12 & 0x20) != 0) {
      iVar4 = 0x12;
      if (*param_2 == 'G') {
        iVar4 = 0x14;
      }
      *(short *)(param_4 + 0x10) = *(short *)(param_2 + iVar4 + 6) + -0x8000;
      *(short *)((int)param_4 + 0x42) = 0x7fff - *(short *)((int)(param_2 + iVar4 + 6) + 2);
    }
    iVar4 = 0x22;
    iVar8 = 0x28;
  }
  pbVar6 = &DAT_3c0575e4;
  iVar14 = 0;
  puVar15 = param_4 + 8;
  do {
    while( true ) {
      sVar3 = *(short *)(param_2 + (uint)*pbVar6 * 2 + iVar4);
      bVar12 = bVar1 & iVar14 == 2;
      if (*(short *)(param_2 + (uint)*pbVar6 * 2 + iVar8) != 0 || sVar3 != 0) break;
      if (bVar12 != 0) {
        param_4[10] = 0;
        puVar15[3] = 0;
        return 0;
      }
      *puVar15 = 0;
      puVar15[3] = 0;
      if (iVar14 == 2) {
        return 0;
      }
      iVar14 = iVar14 + 1;
      pbVar6 = pbVar6 + 1;
      puVar15 = puVar15 + 1;
    }
    uVar13 = (uint)*(short *)(param_2 + (uint)*pbVar6 * 2 + iVar8);
    *(undefined1 *)(param_1 + 0x2a) = 1;
    uVar16 = uVar13 * 2000000;
    uVar9 = (uint)sVar3;
    iVar10 = ((int)uVar13 >> 0x1f) * 2000000 + (int)((ulonglong)uVar13 * 2000000 >> 0x20);
    if (bVar12 == 0) {
      if ((int)uVar13 < 0) {
        uVar16 = -(int)(CONCAT44(-(uint)(0x4000 < uVar16) - iVar10,-(uVar16 - 0x4000)) >> 0xf);
      }
      else {
        uVar16 = (uint)(CONCAT44(iVar10 + (uint)(uVar16 + 0x4000 < 0x4000),uVar16 + 0x4000) >> 0xf);
      }
      *puVar15 = uVar16;
      iVar11 = 1;
      if (iVar14 == 2) {
LAB_4202c61c:
        iVar11 = -1;
      }
    }
    else {
      if (iVar10 < 0) {
        *puVar15 = (uint)(CONCAT44(-(uint)(0x4000 < uVar16) - iVar10,-(uVar16 - 0x4000)) >> 0xf);
        goto LAB_4202c61c;
      }
      iVar11 = -1;
      param_4[10] = -(int)(CONCAT44(iVar10 + (uint)(uVar16 + 0x4000 < 0x4000),uVar16 + 0x4000) >>
                          0xf);
    }
    uVar16 = uVar9 * 2000000;
    iVar10 = ((int)uVar9 >> 0x1f) * 2000000 + (int)((ulonglong)uVar9 * 2000000 >> 0x20);
    if (iVar10 < 0) {
      iVar10 = -(int)(CONCAT44(-(uint)(0x4000 < uVar16) - iVar10,-(uVar16 - 0x4000)) >> 0xf);
    }
    else {
      iVar10 = (int)(CONCAT44(iVar10 + (uint)(uVar16 + 0x4000 < 0x4000),uVar16 + 0x4000) >> 0xf);
    }
    iVar14 = iVar14 + 1;
    puVar15[3] = iVar11 * iVar10;
    if (iVar14 == 3) {
      return 0;
    }
    pbVar6 = pbVar6 + 1;
    puVar15 = puVar15 + 1;
  } while( true );
}

/* Native entry 0x4202c738. 0 conflicting call view(s).
 * SHA-256 3550333c7c72c0341c4e939f119ab917c47ada929dca5a85323589b01afee83d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c738 FUN_4202c738 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4202c738(
    int param_1, int param_2, char *param_3, undefined2 param_4, uint *param_5,
    uint *param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      uint *puStack_40;
      uint *puStack_3c;
      uint *puStack_38;
      byte *pbStack_34;
      uint *puStack_30;
      char *pcStack_2c;
      byte *pbStack_28;
      byte *pbStack_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  char *pcVar8;
  uint *puVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  char cVar13;
  byte bVar14;
  uint uVar15;
  byte *pbVar16;
  char cVar17;
  int iVar18;
  uint uVar19;
  byte bVar20;
  short sVar21;
  int iVar22;
  short sVar23;
  uint uVar24;
  uint uVar25;
  byte bVar26;
  uint uVar27;
  uint *puVar28;
  byte bVar29;
  uint *puVar30;
  uint uVar31;

  if (param_2 != 0) {
    return;
  }
  cVar13 = *(char *)(param_1 + 0x28);
  uVar31 = 0;
  iVar5 = fw_sub_4202c0e8(cVar13,param_3,param_4);
  if (iVar5 == 0) {
    return;
  }
  if (cVar13 != '\0') {
    frame.pbStack_34 = &DAT_3c0575f4;
    frame.pbStack_28 = &DAT_3c0575f0;
    puVar6 = param_5 + 6;
    frame.pbStack_24 = &DAT_3c0575f8;
    frame.puStack_30 = param_6 + 6;
    frame.puStack_3c = param_5 + 0xe;
    frame.puStack_40 = param_6 + 0xe;
    frame.pcStack_2c = param_3 + 6;
    pcVar8 = param_3 + 10;
    iVar5 = 0;
    puVar30 = param_5;
    puVar28 = param_6;
    do {
      frame.puStack_38 = puVar28 + 2;
      puVar9 = puVar30 + 2;
      uVar24 = *frame.puStack_30;
      if (*puVar6 != uVar24) {
        iVar18 = (int)((ulonglong)((longlong)(int)uVar24 * 0x7fff) >> 0x20);
        if ((longlong)(int)uVar24 * 0x7fff < 0) {
          uVar19 = uVar24 * -0x7fff + 0x7fff;
          uVar15 = -(uint)(0x7fff < uVar24 * 0x7fff) - iVar18;
          if ((((uVar19 & 0xffff) + (uVar19 >> 0x10) + (uVar15 & 0xffff) + (uVar15 >> 0x10)) %
               0xffff - uVar19) * -0x10001 == 0) {
            *frame.pcStack_2c = '\0';
            frame.pcStack_2c[1] = '\0';
            goto LAB_4202ce34;
          }
          *frame.pcStack_2c = '\0';
          frame.pcStack_2c[1] = '\0';
          uVar15 = *puVar6;
        }
        else {
          uVar15 = uVar24 * 0x7fff + 0x7fff;
          uVar19 = iVar18 + (uint)(uVar15 < 0x7fff);
          iVar18 = (uVar15 - ((uVar15 & 0xffff) + (uVar15 >> 0x10) + (uVar19 & 0xffff) +
                             (uVar19 >> 0x10)) % 0xffff) * -0x10001;
          iVar22 = (uint)(iVar18 < 0x7fff) * iVar18 + (uint)(iVar18 >= 0x7fff) * 0x7fff;
          *frame.pcStack_2c = (char)iVar22;
          frame.pcStack_2c[1] = (char)((uint)iVar22 >> 8);
          if (0x7ffe < iVar18) {
            param_3[*frame.pbStack_24] = param_3[*frame.pbStack_24] | frame.pbStack_24[1];
            goto LAB_4202c803;
          }
LAB_4202ce34:
          uVar15 = *puVar6;
        }
        if ((int)uVar24 < (int)uVar15) {
          bVar14 = param_3[*frame.pbStack_24];
          param_3[*frame.pbStack_24] = frame.pbStack_24[1] & bVar14 ^ bVar14;
        }
      }
LAB_4202c803:
      uVar24 = *frame.puStack_38;
      if (*puVar9 != uVar24) {
        iVar18 = ((int)uVar24 < 0x7fff) * uVar24 + (uint)((int)uVar24 >= 0x7fff) * 0x7fff;
        iVar18 = (uint)(iVar18 < -0x8000) * -0x8000 + (uint)(iVar18 >= -0x8000) * iVar18;
        *pcVar8 = (char)iVar18;
        pcVar8[1] = (char)((uint)iVar18 >> 8);
      }
      uVar15 = puVar28[3];
      if (puVar30[3] != uVar15) {
        iVar18 = -uVar15;
        iVar18 = (uint)(iVar18 < 0x7fff) * iVar18 + (uint)(iVar18 >= 0x7fff) * 0x7fff;
        iVar18 = (uint)(iVar18 < -0x8000) * -0x8000 + (uint)(iVar18 >= -0x8000) * iVar18;
        pcVar8[2] = (char)iVar18;
        pcVar8[3] = (char)((uint)iVar18 >> 8);
      }
      uVar24 = uVar24 * uVar24 + uVar15 * uVar15;
      if ((uVar24 < 0x400001) || (uVar24 <= *puVar9 * *puVar9 + puVar30[3] * puVar30[3])) {
        bVar14 = (&DAT_3c0575ec)[iVar5];
        uVar15 = 1U << 0x20 - (0x20 - (bVar14 & 0x1f));
        uVar24 = uVar15;
        if ((bVar14 & 0x20) == 0) {
          uVar24 = 0;
        }
        if ((bVar14 & 0x20) != 0) {
          uVar15 = 0;
        }
        if (((*param_5 & *param_6 ^ *param_6) & uVar15) != 0 ||
            ((param_5[1] & param_6[1] ^ param_6[1]) & uVar24) != 0) goto LAB_4202c865;
      }
      else {
LAB_4202c865:
        param_3[*frame.pbStack_28] = param_3[*frame.pbStack_28] | frame.pbStack_28[1];
      }
      iVar18 = 0x12;
      if (*param_3 == 'G') {
        iVar18 = 0x14;
      }
      pcVar11 = param_3 + iVar5 * 6 + iVar18;
      uVar31 = uVar31 & 0xffffcfff;
      fw_sub_4202c12c(pcVar11,6,param_3 + *frame.pbStack_34,frame.pbStack_34[1],frame.puStack_3c,frame.puStack_40);
      bVar14 = (&DAT_3c0575e8)[iVar5];
      uVar15 = 1U << 0x20 - (0x20 - (bVar14 & 0x1f));
      uVar24 = 0;
      if ((bVar14 & 0x20) != 0) {
        uVar24 = uVar15;
      }
      if ((bVar14 & 0x20) != 0) {
        uVar15 = 0;
      }
      if (((char)*frame.puStack_3c != (char)*frame.puStack_40) ||
         (((*param_5 ^ *param_6) & uVar15) != 0 || ((param_5[1] ^ param_6[1]) & uVar24) != 0)) {
        if ((uVar15 & *param_6) == 0 && (uVar24 & param_6[1]) == 0) {
          cVar13 = '\0';
          cVar17 = '\0';
          if ((char)*frame.puStack_40 != '\0') {
            cVar17 = '\x1b';
            cVar13 = 'X';
          }
          pcVar11[4] = cVar13;
          pcVar11[5] = cVar17;
        }
        else if (*(ushort *)(pcVar11 + 4) < 0x251c) {
          pcVar11[4] = '\x1c';
          pcVar11[5] = '%';
        }
      }
      frame.puStack_30 = frame.puStack_30 + 1;
      puVar6 = puVar6 + 1;
      frame.pbStack_34 = frame.pbStack_34 + 2;
      frame.puStack_3c = (uint *)((int)frame.puStack_3c + 6);
      pcVar8 = pcVar8 + 4;
      frame.puStack_40 = (uint *)((int)frame.puStack_40 + 6);
      frame.pbStack_28 = frame.pbStack_28 + 2;
      frame.pbStack_24 = frame.pbStack_24 + 2;
      frame.pcStack_2c = frame.pcStack_2c + 2;
      bVar1 = iVar5 != 1;
      iVar5 = 1;
      puVar30 = puVar9;
      puVar28 = frame.puStack_38;
    } while (bVar1);
    uVar24 = *param_6;
    uVar15 = param_6[1];
    uVar19 = *param_5;
    uVar12 = param_5[1];
    pbVar16 = &DAT_3c057600;
    iVar5 = 0x17;
    while( true ) {
      bVar14 = *pbVar16;
      uVar25 = 1U << 0x20 - (0x20 - (bVar14 & 0x1f));
      uVar27 = uVar25;
      if ((bVar14 & 0x20) == 0) {
        uVar27 = 0;
      }
      if ((bVar14 & 0x20) != 0) {
        uVar25 = 0;
      }
      if ((uVar25 & (uVar19 ^ uVar24)) != 0 || (uVar27 & (uVar12 ^ uVar15)) != 0) {
        bVar14 = param_3[pbVar16[1]];
        bVar20 = pbVar16[2] & bVar14 ^ bVar14;
        if ((uVar24 & uVar25) != 0 || (uVar15 & uVar27) != 0) {
          bVar20 = pbVar16[2] | bVar14;
        }
        param_3[pbVar16[1]] = bVar20;
      }
      pbVar16 = pbVar16 + 3;
      if (iVar5 == 0 || (bool)((byte)(uVar31 >> 4) & 1)) break;
      iVar5 = iVar5 + -1;
    }
    cVar13 = *(char *)(param_1 + 0x28);
    goto joined_r0x4202c9b1;
  }
  pbVar16 = &DAT_3c0575fc;
  puVar30 = param_6 + 6;
  puVar28 = param_5 + 6;
  pcVar8 = param_3 + 0xb;
  do {
    uVar24 = *puVar30;
    if (*puVar28 != uVar24) {
      iVar5 = (int)((ulonglong)((longlong)(int)uVar24 * 0xff) >> 0x20);
      if ((longlong)(int)uVar24 * 0xff < 0) {
        uVar15 = uVar24 * -0xff + 0x7fff;
        uVar19 = -(uint)(0x7fff < uVar24 * 0xff) - iVar5;
        if ((((uVar15 & 0xffff) + (uVar15 >> 0x10) + (uVar19 & 0xffff) + (uVar19 >> 0x10)) % 0xffff
            - uVar15) * -0x10001 == 0) {
          *pcVar8 = '\0';
          uVar15 = *puVar28;
        }
        else {
          *pcVar8 = '\0';
          uVar15 = *puVar28;
        }
      }
      else {
        uVar15 = uVar24 * 0xff + 0x7fff;
        uVar19 = iVar5 + (uint)(uVar15 < 0x7fff);
        iVar5 = (uVar15 - ((uVar15 & 0xffff) + (uVar15 >> 0x10) + (uVar19 & 0xffff) +
                          (uVar19 >> 0x10)) % 0xffff) * -0x10001;
        *pcVar8 = (iVar5 < 0xff) * (char)iVar5 - (iVar5 >= 0xff);
        if (0xfe < iVar5) {
          param_3[*pbVar16] = param_3[*pbVar16] | pbVar16[1];
          goto LAB_4202cb69;
        }
        uVar15 = *puVar28;
      }
      if ((int)uVar24 < (int)uVar15) {
        bVar14 = param_3[*pbVar16];
        param_3[*pbVar16] = pbVar16[1] & bVar14 ^ bVar14;
      }
    }
LAB_4202cb69:
    pcVar8 = pcVar8 + 1;
    puVar28 = puVar28 + 1;
    puVar30 = puVar30 + 1;
    pbVar16 = pbVar16 + 2;
  } while (pcVar8 != param_3 + 0xd);
  uVar19 = *param_5;
  uVar15 = *param_6;
  uVar24 = param_6[1];
  uVar12 = param_5[1];
  pbVar16 = &DAT_3c057648;
  iVar5 = 0x10;
  while( true ) {
    bVar14 = *pbVar16;
    uVar25 = 1U << 0x20 - (0x20 - (bVar14 & 0x1f));
    uVar27 = uVar25;
    if ((bVar14 & 0x20) == 0) {
      uVar27 = 0;
    }
    if ((bVar14 & 0x20) != 0) {
      uVar25 = 0;
    }
    if ((uVar25 & (uVar19 ^ uVar15)) != 0 || (uVar27 & (uVar12 ^ uVar24)) != 0) {
      bVar14 = param_3[pbVar16[1]];
      bVar20 = pbVar16[2] & bVar14 ^ bVar14;
      if ((uVar15 & uVar25) != 0 || (uVar24 & uVar27) != 0) {
        bVar20 = pbVar16[2] | bVar14;
      }
      param_3[pbVar16[1]] = bVar20;
    }
    pbVar16 = pbVar16 + 3;
    if (iVar5 == 0 || (bool)((byte)(uVar31 >> 4) & 1)) break;
    iVar5 = iVar5 + -1;
  }
  uVar31 = param_6[2];
  bVar14 = param_3[10];
  bVar20 = (byte)param_6[0xe];
  bVar2 = bVar14 & 0x88;
  bVar3 = bVar14 & 0x88;
  bVar4 = bVar14 & 0x88;
  bVar26 = bVar14 & 0x88;
  if (((uVar31 == param_5[2]) && (param_6[3] == param_5[3])) && ((byte)param_5[0xe] == bVar20)) {
    if ((bVar20 != 0) &&
       ((*(short *)((int)param_5 + 0x3a) != *(short *)((int)param_6 + 0x3a) ||
        ((short)param_5[0xf] != (short)param_6[0xf])))) {
LAB_4202cd1e:
      if ((uVar31 == 0) && (param_6[3] == 0)) {
        bVar29 = bVar14 & 0x7f;
      }
      else {
        if ((bVar14 & 0x80) == 0) {
          bVar14 = *(byte *)(param_1 + 0x2c) ^ 1;
        }
        else {
          bVar14 = bVar14 >> 3 & 1;
        }
        *(byte *)(param_1 + 0x2c) = bVar14;
        bVar29 = param_3[10] | 0x80;
        if (bVar14 == 0) goto LAB_4202cbfc;
      }
      sVar23 = *(short *)((int)param_6 + 0x3a) + -0x8000;
      sVar21 = 0x7fff - (short)param_6[0xf];
      bVar14 = bVar29 | 8;
      goto LAB_4202cc1a;
    }
    if ((bVar14 & 2) != 0) {
LAB_4202ce5f:
      if ((bVar4 == 0) && (uVar31 = *param_6, ((*param_5 ^ uVar31) & 0x80) != 0)) {
        bVar20 = bVar14 & 0xfd;
        param_3[10] = bVar20;
LAB_4202ce43:
        if ((uVar31 & 0x80) == 0) {
          bVar20 = bVar14 & 0xbd;
        }
        else {
          bVar20 = bVar20 | 0x40;
        }
        param_3[10] = bVar20;
      }
    }
  }
  else {
    bVar29 = bVar14 & 0x7f;
    if (bVar20 != 0) goto LAB_4202cd1e;
LAB_4202cbfc:
    iVar5 = -param_6[3];
    iVar18 = ((int)uVar31 < 0x7fff) * uVar31 + (uint)((int)uVar31 >= 0x7fff) * 0x7fff;
    iVar5 = (uint)(iVar5 < 0x7fff) * iVar5 + (uint)(iVar5 >= 0x7fff) * 0x7fff;
    sVar23 = (ushort)(iVar18 < -0x8000) * -0x8000 + (ushort)(iVar18 >= -0x8000) * (short)iVar18;
    sVar21 = (ushort)(iVar5 < -0x8000) * -0x8000 + (ushort)(iVar5 >= -0x8000) * (short)iVar5;
    bVar14 = bVar29 & 0xf7;
LAB_4202cc1a:
    param_3[0x11] = (char)((ushort)sVar23 >> 8);
    param_3[0x10] = (char)sVar23;
    param_3[10] = bVar14;
    param_3[0x12] = (char)sVar21;
    param_3[0x13] = (char)((ushort)sVar21 >> 8);
    if ((bVar14 & 2) != 0) {
      bVar29 = 1;
      if (bVar2 == 0) {
        bVar29 = bVar26;
      }
      if (bVar29 == bVar20) goto LAB_4202ce5f;
      bVar20 = bVar14 & 0xfd;
      param_3[10] = bVar20;
      if (bVar3 == 0) {
        uVar31 = *param_6;
        goto LAB_4202ce43;
      }
    }
  }
  fw_sub_4202c12c(param_3 + 0x14,4,param_3 + 10,0x10,(int)param_5 + 0x3e,(int)param_6 + 0x3e);
  cVar13 = *(char *)(param_1 + 0x28);
joined_r0x4202c9b1:
  if (cVar13 == '\0') {
    iVar5 = 0x1c;
    iVar18 = 0x22;
  }
  else {
    iVar5 = 0x22;
    iVar18 = 0x28;
  }
  if (*(char *)(param_1 + 0x2a) != '\0') {
    param_6 = param_6 + 8;
    param_5 = param_5 + 8;
    iVar22 = 0;
    pbVar16 = &DAT_3c0575e4;
    do {
      uVar31 = *param_6;
      if (*param_5 != uVar31) {
        bVar14 = *pbVar16;
        iVar10 = 1;
        if ((iVar22 == 2) && (iVar10 = -1, *(char *)(param_1 + 0x28) == '\0')) {
          iVar10 = 1;
        }
        iVar7 = (int)((ulonglong)(longlong)(int)uVar31 >> 0x11);
        if (iVar7 < 0) {
          iVar7 = __divdi3(uVar31 * -0x8000 + 1000000,-(uint)(1000000 < uVar31 * 0x8000) - iVar7,
                           2000000,0);
          iVar7 = -iVar7;
        }
        else {
          uVar31 = uVar31 * 0x8000 + 1000000;
          iVar7 = __divdi3(uVar31,iVar7 + (uint)(uVar31 < 1000000),2000000,0);
        }
        iVar10 = iVar10 * iVar7;
        iVar10 = (uint)(iVar10 < 0x7fff) * iVar10 + (uint)(iVar10 >= 0x7fff) * 0x7fff;
        iVar10 = (uint)(iVar10 < -0x8000) * -0x8000 + (uint)(iVar10 >= -0x8000) * iVar10;
        param_3[(uint)bVar14 * 2 + iVar18] = (char)iVar10;
        (param_3 + (uint)bVar14 * 2 + iVar18)[1] = (char)((uint)iVar10 >> 8);
      }
      uVar31 = param_6[3];
      if (param_5[3] != uVar31) {
        bVar14 = *pbVar16;
        iVar10 = (int)((ulonglong)(longlong)(int)uVar31 >> 0x11);
        iVar7 = -1;
        if (iVar22 != 2) {
          iVar7 = 1;
        }
        if (iVar10 < 0) {
          iVar10 = __divdi3(uVar31 * -0x8000 + 1000000,-(uint)(1000000 < uVar31 * 0x8000) - iVar10,
                            2000000,0);
          iVar10 = -iVar10;
        }
        else {
          uVar31 = uVar31 * 0x8000 + 1000000;
          iVar10 = __divdi3(uVar31,iVar10 + (uint)(uVar31 < 1000000),2000000,0);
        }
        iVar7 = iVar7 * iVar10;
        iVar10 = (uint)(iVar7 < 0x7fff) * iVar7 + (uint)(iVar7 >= 0x7fff) * 0x7fff;
        iVar10 = (uint)(iVar10 < -0x8000) * -0x8000 + (uint)(iVar10 >= -0x8000) * iVar10;
        param_3[(uint)bVar14 * 2 + iVar5] = (char)iVar10;
        (param_3 + (uint)bVar14 * 2 + iVar5)[1] = (char)((uint)iVar10 >> 8);
      }
      iVar22 = iVar22 + 1;
      param_5 = param_5 + 1;
      param_6 = param_6 + 1;
      pbVar16 = pbVar16 + 1;
    } while (iVar22 != 3);
  }
  return;
}

/* Native entry 0x4202ce94. 0 conflicting call view(s).
 * SHA-256 6c27f8c0eaad1bf644ef55e6c5adc0ee43b22dd0a4475f9eea40e4efa410ed99 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202ce94 FUN_4202ce94 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_leaf_4202ce94_set_item(int param_1, byte param_2, ushort param_3, ushort param_4)
{
  bool bVar1;

  if (*(char *)(param_1 + 10) != '\0') {
    return *(byte *)(param_1 + 6) == param_2;
  }
  bVar1 = false;
  if ((*(byte *)(param_1 + 0x2d) <= param_2) && (param_2 <= *(byte *)(param_1 + 0x2e))) {
    *(byte *)(param_1 + 6) = param_2;
    *(ushort *)(param_1 + 4) = param_3 & 0xff | param_4 << 8;
    bVar1 = true;
  }
  return bVar1;
}

/* Native entry 0x4202cf28. 0 conflicting call view(s).
 * SHA-256 7b4ad8a40ccd1128b179b9413702e28c05f687310b54fd016ae179e88d77372b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202cf28 FUN_4202cf28 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

gh_ret12 fw_sub_4202cf28(int param_1, int param_2)
{
  undefined1 auVar1 [12];
  undefined1 uVar2;
  undefined2 uStack_28;

  uVar2 = 0;
  if (param_2 == 0) {
    uVar2 = *(undefined1 *)(param_1 + 0x21);
  }
  uStack_28 = CONCAT11(uVar2,*(undefined1 *)(param_1 + 0x20));
  GH_SLICE2(auVar1,8) = uStack_28;
  GH_SLICE8(auVar1,0) = *(undefined8 *)(param_1 + 0x18);
  GH_SLICE2(auVar1,10) = 0;
  return GH_RESULT(12, auVar1);
}

/* Native entry 0x4202cf4c. 0 conflicting call view(s).
 * SHA-256 f708d1dd16d98c6b0a13e6bb144d8dd01eaadf2eeebd23a7d509185ad9f10e60 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202cf4c FUN_4202cf4c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4202cf4c(int param_1, int param_2, uint param_3, int param_4)
{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  iVar7 = (param_3 % 3) * 2;
  uVar6 = (uint)(byte)(&DAT_3c057504)[iVar7];
  uVar2 = (uint)(char)(&DAT_3c057505)[iVar7];
  iVar7 = uVar6 * 2;
  iVar3 = uVar6 * 4 + param_1;
  if (param_3 < 3) {
    iVar4 = *(int *)(iVar3 + 0xe0);
    lVar1 = (longlong)param_4 * (longlong)iVar4;
    iVar3 = (int)((ulonglong)lVar1 >> 0x20);
    uVar5 = param_4 * iVar4;
    if (lVar1 < 0) {
      if ((iVar3 < -0x72421) || ((iVar3 == -0x72421 && (uVar5 < 0xfff8dbe1)))) {
        uVar2 = uVar2 << 0x1f;
        iVar7 = iVar7 + 6;
        goto LAB_4202d018;
      }
      iVar3 = __divdi3(0x72420 - uVar5,-(uint)(0x72420 < uVar5) - iVar3,0xe4840,0);
      iVar3 = -iVar3;
    }
    else {
      if ((0x7241f < iVar3) || ((iVar3 == 0x7241f && (0xfff8dbdf < uVar5)))) {
        uVar2 = uVar2 * 0x7fffffff;
        iVar7 = iVar7 + 6;
        goto LAB_4202d018;
      }
      iVar3 = __divdi3(uVar5 + 0x72420,iVar3 + (uint)(uVar5 + 0x72420 < 0x72420),0xe4840,0);
    }
    uVar2 = uVar2 * iVar3;
    iVar7 = iVar7 + 6;
  }
  else {
    iVar4 = *(int *)(iVar3 + 0xec);
    lVar1 = (longlong)param_4 * (longlong)iVar4;
    iVar3 = (int)((ulonglong)lVar1 >> 0x20);
    uVar5 = param_4 * iVar4;
    if (lVar1 < 0) {
      if ((iVar3 < -0x1e8481) || ((iVar3 == -0x1e8481 && (uVar5 < 0xffe17b81)))) {
        uVar2 = uVar2 << 0x1f;
      }
      else {
        iVar3 = __divdi3(2000000 - uVar5,-(uint)(2000000 < uVar5) - iVar3,4000000,0);
        uVar2 = uVar2 * -iVar3;
      }
    }
    else if ((iVar3 < 2000000) && ((iVar3 != 1999999 || (uVar5 < 0xffe17b80)))) {
      iVar3 = __divdi3(uVar5 + 2000000,iVar3 + (uint)(uVar5 + 2000000 < 2000000),4000000,0);
      uVar2 = uVar2 * iVar3;
    }
    else {
      uVar2 = uVar2 * 0x7fffffff;
    }
  }
LAB_4202d018:
  iVar3 = (int)*(short *)(uVar6 * 2 + param_1 + 0xd8);
  if (2 < param_3) {
    iVar3 = 0;
  }
  iVar3 = iVar3 + uVar2;
  iVar3 = (uint)(iVar3 < 0x7fff) * iVar3 + (uint)(iVar3 >= 0x7fff) * 0x7fff;
  iVar3 = (uint)(iVar3 < -0x8000) * -0x8000 + (uint)(iVar3 >= -0x8000) * iVar3;
  *(undefined1 *)(param_2 + iVar7) = (char)iVar3;
  ((undefined1 *)(param_2 + iVar7))[1] = (char)((uint)iVar3 >> 8);
  return;
}

/* Native entry 0x4202d0d0. 0 conflicting call view(s).
 * SHA-256 c428ae3ecfe4408e426574291c9c01d156cd5c81d66586bdb1fef5415526e90d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202d0d0 FUN_4202d0d0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_sub_4202d0d0(int param_1, int param_2, uint param_3)
{
  short *psVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  undefined8 uVar10;

  iVar7 = (param_3 % 3) * 2;
  uVar3 = (uint)(byte)(&DAT_3c057504)[iVar7];
  psVar1 = (short *)(param_2 + uVar3 * 2);
  if (param_3 < 3) {
    iVar8 = *(int *)(uVar3 * 4 + param_1 + 0xe0);
    iVar4 = (int)(char)(&DAT_3c057505)[iVar7] *
            ((int)psVar1[3] - (int)*(short *)(uVar3 * 2 + param_1 + 0xd8));
    iVar7 = iVar8 >> 0x1f;
    iVar6 = (int)((ulonglong)((longlong)iVar4 * 0xe4840) >> 0x20);
    uVar3 = iVar8 / 2;
    iVar2 = iVar8 - iVar7 >> 0x1f;
    if (-1 < (longlong)iVar4 * 0xe4840) {
      uVar5 = iVar4 * 0xe4840 + uVar3;
      lVar9 = __divdi3(uVar5,iVar6 + iVar2 + (uint)(uVar5 < uVar3),iVar8,iVar7);
      goto joined_r0x4202d195;
    }
    iVar2 = (iVar2 - iVar6) - (uint)(uVar3 < (uint)(iVar4 * 0xe4840));
    iVar4 = uVar3 + iVar4 * -0xe4840;
  }
  else {
    iVar8 = *(int *)(uVar3 * 4 + param_1 + 0xec);
    iVar4 = (int)(short)(char)(&DAT_3c057505)[iVar7] * (int)*psVar1;
    iVar7 = iVar8 >> 0x1f;
    iVar6 = (int)((ulonglong)((longlong)iVar4 * 4000000) >> 0x20);
    uVar5 = iVar8 / 2;
    uVar3 = iVar4 * 4000000;
    iVar2 = iVar8 - iVar7 >> 0x1f;
    if (-1 < (longlong)iVar4 * 4000000) {
      lVar9 = __divdi3(uVar5 + uVar3,iVar2 + iVar6 + (uint)(uVar5 + uVar3 < uVar3),iVar8,iVar7);
      goto joined_r0x4202d195;
    }
    iVar4 = uVar5 + iVar4 * -4000000;
    iVar2 = (iVar2 - iVar6) - (uint)(uVar5 < uVar3);
  }
  uVar10 = __divdi3(iVar4,iVar2,iVar8,iVar7);
  iVar7 = -(int)((ulonglong)uVar10 >> 0x20);
  if ((int)uVar10 != 0) {
    iVar7 = iVar7 + -1;
  }
  lVar9 = CONCAT44(iVar7,-(int)uVar10);
joined_r0x4202d195:
  iVar2 = (int)((ulonglong)lVar9 >> 0x20);
  iVar7 = (int)lVar9;
  if (lVar9 < 0x100000000) {
    if (iVar2 != 0) {
      if ((lVar9 < -0x100000000) || ((iVar2 == -1 && (-1 < iVar7)))) {
        return -0x80000000;
      }
      return iVar7;
    }
    if (-1 < iVar7) {
      return iVar7;
    }
  }
  return 0x7fffffff;
}

/* Native entry 0x4202d1dc. 0 conflicting call view(s).
 * SHA-256 84fbcd66f82cb6756487a82e6e47da9ce17e341e942e0786d93d02523e94a2c7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202d1dc FUN_4202d1dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4202d1dc(int param_1, char *param_2, uint param_3)
{
  char cVar1;
  int iVar2;
  char *__dest;
  size_t __n;

  param_3 = param_3 & 0xffff;
  if (param_3 != 0) {
    cVar1 = *param_2;
    __n = (param_3 < 0x40) * param_3 + (uint)(param_3 >= 0x40) * 0x40;
    if ((byte)(cVar1 - 0x30U) < 2) {
      if (0x30 < param_3) {
LAB_4202d20b:
        memcpy((void *)(param_1 + 0x16a),param_2,__n);
        return;
      }
    }
    else if (cVar1 == '!') {
      if (0xe < param_3) {
        if (param_2[0xe] == '0') {
          iVar2 = 0;
        }
        else {
          if (param_2[0xe] != '8') {
            return;
          }
          iVar2 = 1;
        }
        iVar2 = param_1 + iVar2;
        if (*(char *)(iVar2 + 0x132) == '\0') {
          cVar1 = *(char *)(iVar2 + 0x134);
          if (cVar1 != '\0') {
            *(char *)(iVar2 + 0x134) = cVar1 + -1;
            iVar2 = 0;
            __dest = param_2;
            if (*(char *)(param_1 + 0x16a) != '?') {
              __dest = param_2 + 0xd;
              iVar2 = 0xd;
            }
            *param_2 = *(char *)(param_1 + 0x16a);
            memcpy(__dest,(void *)(param_1 + 0x16a + iVar2),__n - iVar2);
            return;
          }
        }
        *(undefined1 *)(iVar2 + 0x132) = 0;
        return;
      }
    }
    else if ((cVar1 == '?') && (0xb < param_3)) goto LAB_4202d20b;
  }
  return;
}

/* Native entry 0x4202d280. 1 conflicting call view(s).
 * SHA-256 c30dab91a06c61b6e797624338bf2265f7b00cb646ef25a9bfef19581fddc630 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202d280 FUN_4202d280 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4202d280(int param_1, char *param_2, ushort param_3, code *param_4, undefined4 param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x58. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_54[4];
      int local_54[6];
      int local_3c[6];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  if (((param_3 != 0) && ((byte)(*param_2 - 0x30U) < 2)) && (0x30 < param_3)) {
    pcVar6 = param_2 + 0xd;
    iVar7 = 5;
    while (*pcVar6 == '\0') {
      pcVar6 = pcVar6 + 1;
      if (iVar7 == 0) goto LAB_4202d2b7;
      iVar7 = iVar7 + -1;
    }
    pcVar6 = param_2 + 0x19;
    do {
      piVar2 = frame.local_3c;
      piVar3 = frame.local_54;
      iVar7 = 0;
      piVar4 = piVar2;
      piVar5 = piVar3;
      do {
        iVar1 = fw_sub_4202d0d0(param_1 + 0x28,pcVar6,iVar7);
        *piVar4 = iVar1;
        *piVar5 = iVar1;
        iVar7 = iVar7 + 1;
        piVar4 = piVar4 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar7 != 6);
      (*param_4)(param_5,frame.local_3c);
      iVar7 = 0;
      do {
        if (*piVar2 != *piVar3) {
          fw_sub_4202cf4c__gh_args3(param_1 + 0x28,pcVar6,iVar7);
        }
        iVar7 = iVar7 + 1;
        piVar2 = piVar2 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar7 != 6);
      pcVar6 = pcVar6 + 0xc;
    } while (pcVar6 != param_2 + 0x31);
  }
LAB_4202d2b7:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4202d344. 0 conflicting call view(s).
 * SHA-256 cb913801d0d20406430041df69e0ddfecd9c83dc58beb5a01ffd9bea79c5a79c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202d344 FUN_4202d344 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_sub_4202d344(int param_1, char *param_2, uint param_3, uint *param_4)
{
  char cVar1;
  byte bVar2;
  bool bVar3;
  short *psVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  ushort *puVar12;
  char *pcVar13;
  uint uVar14;
  int iVar15;
  char *pcVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iStack_2c;

  uVar5 = 0;
  param_3 = param_3 & 0xffff;
  if (param_3 == 0) {
    return -1;
  }
  cVar1 = *param_2;
  iVar8 = param_1 + 0x28;
  if ((byte)(cVar1 - 0x30U) < 2) {
    if (param_3 < 0x31) {
      return -1;
    }
    iStack_2c = 0;
LAB_4202d385:
    *(undefined1 *)(param_1 + 0xb) = 1;
    cVar1 = *param_2;
LAB_4202d38d:
    uVar17 = (uint)(cVar1 == '?');
    uVar14 = (uint)(byte)(&DAT_3c057524)[uVar17 * 0xc];
    *param_4 = 0;
    param_4[1] = 0;
    if (uVar14 == 0) goto LAB_4202d401;
  }
  else {
    if (cVar1 != '!') {
      if ((param_3 < 0xc) || (cVar1 != '?')) {
        return -1;
      }
      iStack_2c = 1;
      goto LAB_4202d385;
    }
    if (param_3 < 0xd) {
      return -1;
    }
    if ((0x13 < param_3) && ((param_2[0xd] & 0x80U) != 0)) {
      cVar1 = param_2[0xe];
      if (cVar1 == '\x02') {
        if (param_2[0x11] == '\x03') goto LAB_4202d6c3;
        *(ushort *)(param_1 + 0x24) = *(ushort *)(param_1 + 0x24) & 0xf7ff;
        cVar1 = param_2[0xe];
      }
      if ((cVar1 == '\x10') &&
         (uVar14 = (uint)(byte)param_2[0x13], (int)uVar14 < (int)(param_3 - 0x13))) {
        if (uVar14 != 0) {
          iVar15 = *(int *)(param_2 + 0xf);
          pcVar16 = (char *)(iVar15 + -0x7f88 + param_1);
          pcVar13 = (char *)(iVar15 + -0x5ff8 + param_1);
          uVar5 = 0;
          do {
            if (iVar15 + -0x6020 + uVar5 < 0x30) {
              *pcVar13 = param_2[uVar5 + 0x14];
              pcVar13[0x30] = '\x01';
              uVar14 = (uint)(byte)param_2[0x13];
            }
            else if (iVar15 + -0x8010 + uVar5 < 0x30) {
              *pcVar16 = param_2[uVar5 + 0x14];
              pcVar16[0x30] = '\x01';
              uVar14 = (uint)(byte)param_2[0x13];
            }
            uVar5 = uVar5 + 1;
            pcVar16 = pcVar16 + 1;
            pcVar13 = pcVar13 + 1;
          } while (uVar5 < uVar14);
        }
        uVar5 = 0;
        fw_sub_4201b580(iVar8,0);
        uVar5 = uVar5 & 0xffffcfff;
        fw_sub_4201b580(iVar8,1);
        uVar5 = uVar5 & 0xffffcfff;
        fw_sub_4201b424(iVar8);
      }
      cVar1 = *param_2;
      iStack_2c = 1;
      goto LAB_4202d38d;
    }
LAB_4202d6c3:
    *param_4 = 0;
    param_4[1] = 0;
    iStack_2c = 1;
    uVar14 = 0x10;
    uVar17 = 0;
  }
  pbVar11 = (&PTR_DAT_3c057520)[uVar17 * 3];
  do {
    uVar14 = uVar14 - 1;
    if ((param_2[pbVar11[1]] & pbVar11[2]) != 0) {
      bVar2 = *pbVar11;
      uVar9 = 1U << 0x20 - (0x20 - (bVar2 & 0x1f));
      uVar6 = uVar9;
      if ((bVar2 & 0x20) == 0) {
        uVar6 = 0;
      }
      if ((bVar2 & 0x20) != 0) {
        uVar9 = 0;
      }
      *param_4 = *param_4 | uVar9;
      param_4[1] = param_4[1] | uVar6;
    }
    pbVar11 = pbVar11 + 3;
  } while (uVar14 != 0 && !(bool)((byte)(uVar5 >> 4) & 1));
LAB_4202d401:
  if ((uVar17 != 0) && ((byte)param_2[3] < 8)) {
    *param_4 = *param_4 | (uint)(ushort)(&DAT_3c057510)[(byte)param_2[3]];
  }
  pbVar11 = (&PTR_DAT_3c057528)[uVar17 * 3];
  uVar14 = 0xffff;
  uVar6 = 0;
  if ((param_2[*pbVar11] & pbVar11[1]) != 0) {
    uVar6 = 0xffff;
  }
  param_4[6] = uVar6;
  puVar7 = param_4 + 2;
  if ((param_2[pbVar11[2]] & pbVar11[3]) == 0) {
    uVar14 = 0;
  }
  param_4[7] = uVar14;
  if (uVar17 == 0) {
    psVar4 = (short *)(param_1 + 0xe8);
    uVar14 = 0;
    while( true ) {
      while( true ) {
        pbVar11 = (byte *)(param_2 + (uVar14 >> 1 & 0xffff) * 3 + 6);
        iVar19 = (int)*psVar4;
        iVar15 = (int)psVar4[1];
        iVar18 = (int)psVar4[2];
        uVar17 = uVar14 & 1;
        if ((uVar14 & 1) != 0) break;
        uVar6 = (pbVar11[1] & 0xf) << 8 | (uint)*pbVar11;
        iVar10 = uVar6 - iVar15;
        if ((int)uVar6 < iVar15) {
          if (iVar19 < iVar15) {
            iVar15 = iVar15 - iVar19;
            uVar17 = iVar15 >> 0x1f;
            uVar6 = iVar15 >> 1;
          }
          else {
            iVar15 = 1;
            uVar6 = uVar17;
          }
          uVar5 = uVar5 & 0xffffcfff;
          iVar19 = __divdi3(uVar6 + iVar10 * -0x8000,
                            (uVar17 - (int)((ulonglong)(longlong)iVar10 >> 0x11)) -
                            (uint)(uVar6 < (uint)(iVar10 * 0x8000)),iVar15,uVar17);
          iVar19 = -iVar19;
        }
        else {
          iVar19 = iVar10 * 0x7fff;
          if (iVar15 < iVar18) {
            uVar6 = iVar18 - iVar15 >> 1;
            uVar17 = uVar6 + iVar19;
            uVar5 = uVar5 & 0xffffcfff;
            iVar19 = __divdi3(uVar17,(iVar18 - iVar15 >> 0x1f) +
                                     (int)((ulonglong)((longlong)iVar10 * 0x7fff) >> 0x20) +
                                     (uint)(uVar17 < uVar6));
          }
        }
        iVar15 = (uint)(iVar19 < 0x7fff) * iVar19 + (uint)(iVar19 >= 0x7fff) * 0x7fff;
        *puVar7 = (uint)(iVar15 < -0x8000) * -0x8000 + (uint)(iVar15 >= -0x8000) * iVar15;
        uVar14 = uVar14 + 1;
        puVar7 = puVar7 + 1;
        psVar4 = psVar4 + 3;
      }
      uVar17 = (uint)pbVar11[2] << 4 | (uint)(pbVar11[1] >> 4);
      iVar10 = iVar15 - uVar17;
      if (iVar15 < (int)uVar17) {
        if (iVar15 < iVar18) {
          iVar18 = iVar18 - iVar15;
          iVar15 = iVar18 >> 0x1f;
          uVar17 = iVar18 >> 1;
        }
        else {
          iVar15 = 0;
          iVar18 = 1;
          uVar17 = 0;
        }
        uVar5 = uVar5 & 0xffffcfff;
        iVar18 = __divdi3(uVar17 + iVar10 * -0x8000,
                          (iVar15 - (int)((ulonglong)(longlong)iVar10 >> 0x11)) -
                          (uint)(uVar17 < (uint)(iVar10 * 0x8000)),iVar18,iVar15);
        iVar18 = -iVar18;
      }
      else {
        iVar18 = iVar10 * 0x7fff;
        if (iVar19 < iVar15) {
          uVar6 = iVar15 - iVar19 >> 1;
          uVar17 = uVar6 + iVar18;
          uVar5 = uVar5 & 0xffffcfff;
          iVar18 = __divdi3(uVar17,(iVar15 - iVar19 >> 0x1f) +
                                   (int)((ulonglong)((longlong)iVar10 * 0x7fff) >> 0x20) +
                                   (uint)(uVar17 < uVar6));
        }
      }
      iVar15 = (uint)(iVar18 < 0x7fff) * iVar18 + (uint)(iVar18 >= 0x7fff) * 0x7fff;
      *puVar7 = (uint)(iVar15 < -0x8000) * -0x8000 + (uint)(iVar15 >= -0x8000) * iVar15;
      if (uVar14 == 3) break;
      puVar7 = puVar7 + 1;
      psVar4 = psVar4 + 3;
      uVar14 = 2;
    }
  }
  else {
    puVar12 = (ushort *)(param_2 + 4);
    iVar15 = 3;
    while( true ) {
      *puVar7 = *puVar12 - 0x8000;
      puVar12 = puVar12 + 1;
      puVar7 = puVar7 + 1;
      if (iVar15 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) break;
      iVar15 = iVar15 + -1;
    }
  }
  if (iStack_2c != 0) {
    return iStack_2c;
  }
  iVar15 = 5;
  pcVar13 = param_2 + 0xd;
  while (cVar1 = *pcVar13, pcVar13 = pcVar13 + 1, cVar1 == '\0') {
    bVar3 = false;
    if (iVar15 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) goto LAB_4202d53c;
    iVar15 = iVar15 + -1;
  }
  bVar3 = true;
LAB_4202d53c:
  param_4 = param_4 + 8;
  iVar15 = 0;
  if (!bVar3) {
    iVar8 = 0;
    do {
      *param_4 = 0;
      param_4[1] = 0;
      iVar8 = iVar8 + 2;
      param_4 = param_4 + 2;
    } while (iVar8 != 6);
    return 0;
  }
  do {
    uVar5 = fw_sub_4202d0d0(iVar8,param_2 + 0xd,iVar15);
    *param_4 = uVar5;
    iVar15 = iVar15 + 1;
    param_4 = param_4 + 1;
  } while (iVar15 != 6);
  return 0;
}

/* Native entry 0x4202d708. 1 conflicting call view(s).
 * SHA-256 21718b46c1a209ceac023654280e27d5939e11213eb9d92956ce784d9a609999 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202d708 FUN_4202d708 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4202d708(
    int param_1, int param_2, char *param_3, ushort param_4, uint *param_5,
    uint *param_6)
{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  uint *puVar4;
  longlong lVar5;
  char *pcVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  char *pcVar14;
  ushort *puVar15;
  short sVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  char cVar21;
  short *psVar22;
  uint *puVar23;
  uint *puVar24;
  uint uStack_3c;

  if (param_4 != 0) {
    cVar1 = *param_3;
    if ((byte)(cVar1 - 0x30U) < 2) {
      if (param_4 < 0x31) {
        return;
      }
      if (param_2 != 0) {
        return;
      }
      uStack_3c = *param_5 ^ *param_6;
      uVar9 = param_5[1] ^ param_6[1];
      iVar18 = 0x10;
      iVar20 = 0;
    }
    else if (cVar1 == '!') {
      if (param_4 < 0xd) {
        return;
      }
      if (param_2 != 1) {
        return;
      }
      uStack_3c = *param_6 ^ *param_5;
      uVar9 = param_6[1] ^ param_5[1];
      iVar18 = 0x10;
      iVar20 = 0;
    }
    else {
      if (param_4 < 0xc || cVar1 != '?') {
        return;
      }
      if (param_2 != 1) {
        return;
      }
      uStack_3c = *param_6 ^ *param_5;
      uVar9 = param_6[1] ^ param_5[1];
      iVar18 = 0xc;
      iVar20 = 1;
    }
    pbVar13 = (&PTR_DAT_3c057520)[iVar20 * 3];
    do {
      iVar18 = iVar18 + -1;
      bVar2 = *pbVar13;
      uVar11 = 1U << 0x20 - (0x20 - (bVar2 & 0x1f));
      uVar19 = uVar11;
      if ((bVar2 & 0x20) == 0) {
        uVar19 = 0;
      }
      if ((bVar2 & 0x20) != 0) {
        uVar11 = 0;
      }
      if ((uVar11 & uStack_3c) != 0 || (uVar19 & uVar9) != 0) {
        bVar2 = param_3[pbVar13[1]];
        bVar10 = pbVar13[2] & bVar2 ^ bVar2;
        if ((*param_6 & uVar11) != 0 || (param_6[1] & uVar19) != 0) {
          bVar10 = pbVar13[2] | bVar2;
        }
        param_3[pbVar13[1]] = bVar10;
      }
      pbVar13 = pbVar13 + 3;
    } while (iVar18 != 0);
    if ((cVar1 == '?') && ((uStack_3c >> 0xb & 0xf) != 0)) {
      uVar9 = *param_6;
      if ((~uVar9 & 0x1800) == 0) {
        uVar19 = (uVar9 >> 0xd & 3) << 0xd;
        uVar9 = uVar19;
      }
      else {
        uVar19 = (uVar9 >> 0xb & 0xf) << 0xb;
        uVar9 = (uVar9 >> 0xd & 3) << 0xd;
      }
      if (uVar9 == 0x6000) {
        uVar19 = uVar19 & 0xffff9fff;
      }
      puVar15 = &DAT_3c057510;
      cVar21 = '\0';
      for (iVar18 = 7;
          (uVar3 = *puVar15, puVar15 = puVar15 + 1, uVar3 != uVar19 &&
          (cVar21 = cVar21 + '\x01', iVar18 != 0)); iVar18 = iVar18 + -1) {
      }
      param_3[3] = cVar21;
    }
    if (param_6[6] != param_5[6]) {
      bVar2 = (&PTR_DAT_3c057528)[iVar20 * 3][1];
      bVar10 = param_3[(byte)*(&PTR_DAT_3c057528)[iVar20 * 3]];
      bVar7 = bVar2 | bVar10;
      if ((int)param_6[6] < 0x8000) {
        bVar7 = bVar2 & bVar10 ^ bVar10;
      }
      param_3[(byte)*(&PTR_DAT_3c057528)[iVar20 * 3]] = bVar7;
    }
    if (param_6[7] != param_5[7]) {
      bVar2 = (&PTR_DAT_3c057528)[iVar20 * 3][3];
      bVar10 = param_3[(byte)(&PTR_DAT_3c057528)[iVar20 * 3][2]];
      bVar7 = bVar2 | bVar10;
      if ((int)param_6[7] < 0x8000) {
        bVar7 = bVar2 & bVar10 ^ bVar10;
      }
      param_3[(byte)(&PTR_DAT_3c057528)[iVar20 * 3][2]] = bVar7;
    }
    uVar9 = 0;
    puVar24 = param_6 + 2;
    puVar23 = param_5 + 2;
    pcVar6 = param_3 + 4;
    psVar22 = (short *)(param_1 + 0xe8);
    do {
      uVar19 = *puVar24;
      if (*puVar23 != uVar19) {
        if (cVar1 == '?') {
          *pcVar6 = (char)(uVar19 - 0x8000);
          pcVar6[1] = (char)(uVar19 - 0x8000 >> 8);
        }
        else {
          do {
            iVar18 = (int)*psVar22;
            iVar20 = (int)psVar22[1];
            iVar17 = (int)psVar22[2];
            pcVar14 = param_3 + (uVar9 >> 1 & 0xffff) * 3 + 6;
            if ((uVar9 & 1) != 0) {
              if ((int)uVar19 < 0) {
                lVar5 = (longlong)(iVar17 - iVar20) * (longlong)(int)uVar19;
                iVar12 = (int)((ulonglong)lVar5 >> 0x20);
                uVar19 = (iVar17 - iVar20) * uVar19;
                if (lVar5 < 0) {
                  iVar12 = -(uint)(0x4000 < uVar19) - iVar12;
                  iVar8 = iVar12 >> 0xf;
                  uVar19 = (uint)(CONCAT44(iVar12,-(uVar19 - 0x4000)) >> 0xf);
                  if ((0 < iVar8) || ((iVar8 == 0 && (0x80000000 < uVar19)))) goto LAB_4202d90e;
                  iVar20 = -iVar20 - uVar19;
                  goto LAB_4202d905;
                }
                iVar12 = iVar12 + (uint)(uVar19 + 0x4000 < 0x4000);
                iVar8 = iVar12 >> 0xf;
                iVar12 = (int)(CONCAT44(iVar12,uVar19 + 0x4000) >> 0xf);
                if (iVar8 < 1) {
                  if ((iVar8 != 0) || (-1 < iVar12)) {
                    iVar20 = iVar12 - iVar20;
                    goto LAB_4202d905;
                  }
                  iVar20 = 0x7fffffff - iVar20;
                }
                else {
                  iVar20 = 0x7fffffff - iVar20;
                }
LAB_4202da17:
                iVar18 = -iVar18;
                iVar17 = -((uint)(iVar18 < iVar20) * iVar18 + (uint)(iVar18 >= iVar20) * iVar20);
              }
              else {
                lVar5 = (longlong)(iVar20 - iVar18) * (longlong)(int)uVar19;
                iVar12 = (int)((ulonglong)lVar5 >> 0x20);
                uVar19 = (iVar20 - iVar18) * uVar19;
                if (lVar5 < 0) {
                  if ((-0x4001 < iVar12) && ((iVar12 != -0x4000 || (0x7fffc000 < uVar19)))) {
                    uVar11 = -(uint)(0x3fff < uVar19) - iVar12;
                    uVar19 = 0x3fff - uVar19;
                    iVar12 = ((uVar19 & 0x3fffffff) +
                              ((uint)(CONCAT44(uVar11,uVar19) >> 0x1e) & 0x3fffffff) +
                             (uVar11 >> 0x1c)) % 0x7fff - uVar19;
                    goto LAB_4202d902;
                  }
                }
                else {
                  if ((0x3fff < iVar12) || ((iVar12 == 0x3fff && (0x7fffc000 < uVar19)))) {
                    iVar20 = 0x7fffffff - iVar20;
                    goto LAB_4202da17;
                  }
                  uVar19 = uVar19 + 0x3fff;
                  uVar11 = iVar12 + (uint)(uVar19 < 0x3fff);
                  iVar12 = uVar19 - ((uVar19 & 0x3fffffff) +
                                     ((uint)(CONCAT44(uVar11,uVar19) >> 0x1e) & 0x3fffffff) +
                                    (uVar11 >> 0x1c)) % 0x7fff;
LAB_4202d902:
                  iVar20 = iVar12 * -0x40008001 - iVar20;
LAB_4202d905:
                  if (-iVar17 <= iVar20) goto LAB_4202da17;
                }
              }
LAB_4202d90e:
              iVar18 = (uint)(iVar17 < 0xfff) * iVar17 + (uint)(iVar17 >= 0xfff) * 0xfff;
              iVar18 = (uint)(-1 < iVar18) * iVar18;
              pcVar14[1] = pcVar14[1] & 0xfU | (char)iVar18 * '\x10';
              pcVar14[2] = (char)(iVar18 >> 4);
              break;
            }
            if ((int)uVar19 < 0) {
              lVar5 = (longlong)(iVar20 - iVar18) * (longlong)(int)uVar19;
              iVar12 = (int)((ulonglong)lVar5 >> 0x20);
              uVar19 = (iVar20 - iVar18) * uVar19;
              if (lVar5 < 0) {
                iVar12 = -(uint)(0x4000 < uVar19) - iVar12;
                iVar8 = iVar12 >> 0xf;
                uVar19 = (uint)(CONCAT44(iVar12,-(uVar19 - 0x4000)) >> 0xf);
                if ((0 < iVar8) || ((iVar8 == 0 && (0x80000000 < uVar19)))) goto LAB_4202d9d2;
                iVar20 = iVar20 - uVar19;
              }
              else {
                iVar12 = iVar12 + (uint)(uVar19 + 0x4000 < 0x4000);
                iVar8 = iVar12 >> 0xf;
                iVar12 = (int)(CONCAT44(iVar12,uVar19 + 0x4000) >> 0xf);
                if ((0 < iVar8) || ((iVar8 == 0 && (iVar12 < 0)))) {
                  iVar20 = iVar20 + 0x7fffffff;
                  goto LAB_4202da31;
                }
                iVar20 = iVar20 + iVar12;
              }
LAB_4202d9cf:
              if (iVar20 < iVar18) goto LAB_4202d9d2;
LAB_4202da31:
              iVar18 = (uint)(iVar17 < 0xfff) * iVar17 + (uint)(iVar17 >= 0xfff) * 0xfff;
              iVar18 = (uint)(iVar18 < iVar20) * iVar18 + (uint)(iVar18 >= iVar20) * iVar20;
              sVar16 = (ushort)(-1 < iVar18) * (short)iVar18;
            }
            else {
              lVar5 = (longlong)(iVar17 - iVar20) * (longlong)(int)uVar19;
              iVar12 = (int)((ulonglong)lVar5 >> 0x20);
              uVar19 = (iVar17 - iVar20) * uVar19;
              if (-1 < lVar5) {
                if ((iVar12 < 0x4000) && ((iVar12 != 0x3fff || (uVar19 < 0x7fffc001)))) {
                  uVar19 = uVar19 + 0x3fff;
                  uVar11 = iVar12 + (uint)(uVar19 < 0x3fff);
                  iVar20 = iVar20 + (uVar19 - ((uVar19 & 0x3fffffff) +
                                               ((uint)(CONCAT44(uVar11,uVar19) >> 0x1e) & 0x3fffffff
                                               ) + (uVar11 >> 0x1c)) % 0x7fff) * -0x40008001;
                  goto LAB_4202d9cf;
                }
                iVar20 = iVar20 + 0x7fffffff;
                goto LAB_4202da31;
              }
              if ((-0x4001 < iVar12) && ((iVar12 != -0x4000 || (0x7fffc000 < uVar19)))) {
                uVar11 = -(uint)(0x3fff < uVar19) - iVar12;
                uVar19 = 0x3fff - uVar19;
                iVar20 = iVar20 + (((uVar19 & 0x3fffffff) +
                                    ((uint)(CONCAT44(uVar11,uVar19) >> 0x1e) & 0x3fffffff) +
                                   (uVar11 >> 0x1c)) % 0x7fff - uVar19) * -0x40008001;
                goto LAB_4202d9cf;
              }
LAB_4202d9d2:
              iVar18 = (uint)(iVar18 < 0xfff) * iVar18 + (uint)(iVar18 >= 0xfff) * 0xfff;
              sVar16 = (ushort)(-1 < iVar18) * (short)iVar18;
            }
            *pcVar14 = (char)sVar16;
            pcVar14[1] = pcVar14[1] & 0xf0U | (byte)((ushort)sVar16 >> 8);
            uVar19 = puVar24[1];
            puVar4 = puVar23 + 1;
            puVar24 = puVar24 + 1;
            puVar23 = puVar23 + 1;
            uVar9 = uVar9 + 1;
            pcVar6 = pcVar6 + 2;
            psVar22 = psVar22 + 3;
          } while (uVar19 != *puVar4);
        }
      }
      uVar9 = uVar9 + 1;
      puVar24 = puVar24 + 1;
      puVar23 = puVar23 + 1;
      pcVar6 = pcVar6 + 2;
      psVar22 = psVar22 + 3;
    } while (uVar9 != 4);
    if (param_2 == 0) {
      iVar18 = 5;
      pcVar6 = param_3 + 0xd;
      while( true ) {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        if (cVar1 != '\0') {
          param_6 = param_6 + 8;
          param_5 = param_5 + 8;
          iVar18 = 0;
          do {
            if (*param_5 != *param_6) {
              fw_sub_4202cf4c__gh_args3(param_1 + 0x28,param_3 + 0xd,iVar18);
            }
            iVar18 = iVar18 + 1;
            param_5 = param_5 + 1;
            param_6 = param_6 + 1;
          } while (iVar18 != 6);
          return;
        }
        if (iVar18 == 0) break;
        iVar18 = iVar18 + -1;
      }
      return;
    }
  }
  return;
}

/* Native entry 0x4202dce4. 0 conflicting call view(s).
 * SHA-256 1915f4c83fa98f0cb4207e9338d1c0e0695255f2cc0cbd861d8a47c83eeb5872 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202dce4 FUN_4202dce4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

gh_ret16 fw_sub_4202dce4(int param_1, int param_2)
{
  undefined1 auVar1 [16];

  if (param_2 == 0) {
    __builtin_memset(auVar1 + 9, 0, 7);
    __builtin_memcpy(auVar1, (const void *)(param_1 + 0x18), 9);
    return GH_RESULT(16, auVar1);
  }
  return ZEXT816(0);
}

/* Native entry 0x4202dd20. 0 conflicting call view(s).
 * SHA-256 65f8b0cc60e07431d00a4572733f2a27412eb6ff22d9161af0ef5a1e70b602c0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202dd20 FUN_4202dd20 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4202dd20(
    undefined4 param_1, int param_2, char *param_3, ushort param_4, uint *param_5,
    uint *param_6)
{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  bool bVar9;
  ushort *puVar10;
  uint *puVar11;
  uint *puVar12;
  int iVar13;
  char local_30;

  if (((0x13 < param_4) && (param_2 == 0)) && (*param_3 == '\0')) {
    puVar10 = &DAT_3c0573c4;
    uVar4 = (uint)*(ushort *)(param_3 + 2);
    iVar13 = 0xe;
    uVar6 = 0;
    while( true ) {
      uVar1 = 1U << 0x20 - (0x20 - (uVar6 & 0x1f));
      if ((uVar6 & 0x20) == 0) {
        uVar2 = uVar1;
        uVar1 = 0;
      }
      else {
        uVar2 = 0;
      }
      if (((*param_5 ^ *param_6) & uVar2) != 0 || ((param_5[1] ^ param_6[1]) & uVar1) != 0) {
        uVar8 = *puVar10 & uVar4 ^ uVar4;
        uVar4 = uVar4 | *puVar10;
        if ((*param_6 & uVar2) == 0 && (param_6[1] & uVar1) == 0) {
          uVar4 = uVar8;
        }
      }
      uVar6 = uVar6 + 1;
      puVar10 = puVar10 + 1;
      if (iVar13 == 0) break;
      iVar13 = iVar13 + -1;
    }
    param_3[3] = (char)(uVar4 >> 8);
    param_3[2] = (char)uVar4;
    puVar12 = param_5 + 2;
    puVar11 = param_6 + 2;
    pcVar7 = param_3 + 6;
    bVar9 = false;
    iVar13 = 3;
    while( true ) {
      uVar6 = *puVar11;
      if (*puVar12 != uVar6) {
        if (bVar9) {
          uVar6 = -uVar6;
        }
        iVar5 = ((int)uVar6 < 0x7fff) * uVar6 + (uint)((int)uVar6 >= 0x7fff) * 0x7fff;
        iVar5 = (uint)(iVar5 < -0x8000) * -0x8000 + (uint)(iVar5 >= -0x8000) * iVar5;
        *pcVar7 = (char)iVar5;
        pcVar7[1] = (char)((uint)iVar5 >> 8);
      }
      bVar9 = (bool)(bVar9 ^ 1);
      puVar12 = puVar12 + 1;
      puVar11 = puVar11 + 1;
      pcVar7 = pcVar7 + 2;
      if (iVar13 == 0) break;
      iVar13 = iVar13 + -1;
    }
    uVar6 = param_6[6];
    if (param_5[6] != uVar6) {
      cVar3 = '\0';
      if (-1 < (longlong)(int)uVar6 * 0xff) {
        uVar4 = uVar6 * 0xff + 0x7fff;
        uVar6 = (int)((ulonglong)((longlong)(int)uVar6 * 0xff) >> 0x20) + (uint)(uVar4 < 0x7fff);
        iVar13 = (uVar4 - ((uVar4 & 0xffff) + (uVar4 >> 0x10) + (uVar6 & 0xffff) + (uVar6 >> 0x10))
                          % 0xffff) * -0x10001;
        cVar3 = (iVar13 < 0xff) * (char)iVar13 - (iVar13 >= 0xff);
      }
      param_3[4] = cVar3;
    }
    uVar6 = param_6[7];
    if (param_5[7] != uVar6) {
      local_30 = '\0';
      if (-1 < (longlong)(int)uVar6 * 0xff) {
        uVar4 = uVar6 * 0xff + 0x7fff;
        uVar6 = (int)((ulonglong)((longlong)(int)uVar6 * 0xff) >> 0x20) + (uint)(uVar4 < 0x7fff);
        iVar13 = (uVar4 - ((uVar4 & 0xffff) + (uVar4 >> 0x10) + (uVar6 & 0xffff) + (uVar6 >> 0x10))
                          % 0xffff) * -0x10001;
        local_30 = (iVar13 < 0xff) * (char)iVar13 - (iVar13 >= 0xff);
      }
      param_3[5] = local_30;
      return;
    }
  }
  return;
}

/* Native entry 0x4202de9c. 0 conflicting call view(s).
 * SHA-256 aacac25e4bebc463062aec72b312d779c7e211453db28456be92a0fc5df8b05b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202de9c FUN_4202de9c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4202de9c(int param_1, char *param_2, ushort param_3, uint *param_4)
{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  uint uVar8;
  int iVar9;

  uVar2 = 0xffffffff;
  if ((0x13 < param_3) && (*param_2 == '\0')) {
    uVar1 = *(ushort *)(param_2 + 2);
    uVar3 = *(uint *)(param_1 + 0x18) & *param_4 ^ *param_4;
    uVar8 = *(uint *)(param_1 + 0x1c) & param_4[1] ^ param_4[1];
    puVar7 = &DAT_3c0573c4;
    *param_4 = uVar3;
    param_4[1] = uVar8;
    iVar9 = 0xe;
    uVar6 = 0;
    while( true ) {
      uVar4 = 1U << 0x20 - (0x20 - (uVar6 & 0x1f));
      if ((uVar6 & 0x20) == 0) {
        uVar5 = uVar4;
        uVar4 = 0;
      }
      else {
        uVar5 = 0;
      }
      if ((uVar1 & *puVar7) != 0) {
        uVar3 = uVar3 | uVar5;
        uVar8 = uVar8 | uVar4;
        *param_4 = uVar3;
        param_4[1] = uVar8;
      }
      uVar6 = uVar6 + 1;
      puVar7 = puVar7 + 1;
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
    }
    param_4[2] = (int)*(short *)(param_2 + 6);
    iVar9 = -(int)*(short *)(param_2 + 8);
    param_4[3] = (uint)(iVar9 < 0x7fff) * iVar9 + (uint)(iVar9 >= 0x7fff) * 0x7fff;
    param_4[4] = (int)*(short *)(param_2 + 10);
    iVar9 = -(int)*(short *)(param_2 + 0xc);
    param_4[5] = (uint)(iVar9 < 0x7fff) * iVar9 + (uint)(iVar9 >= 0x7fff) * 0x7fff;
    uVar6 = (uint)(byte)param_2[4] * 0xffff + 0x7f;
    uVar2 = 0;
    param_4[6] = (uVar6 - ((uVar6 & 0xffffff) + (uint)(ushort)(CONCAT14(uVar6 < 0x7f,uVar6) >> 0x18)
                          ) % 0xff) * -0x1010101;
    uVar6 = (uint)(byte)param_2[5] * 0xffff + 0x7f;
    param_4[7] = (uVar6 - ((uVar6 & 0xffffff) + (uint)(ushort)(CONCAT14(uVar6 < 0x7f,uVar6) >> 0x18)
                          ) % 0xff) * -0x1010101;
  }
  return uVar2;
}

/* Native entry 0x4202fcb4. 0 conflicting call view(s).
 * SHA-256 613c250246765fed83748d05b58624d1dfaa06b5801a1bd30d44f92bd030e19c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202fcb4 FUN_4202fcb4 */

void fw_sub_4202fcb4(uint param_1, char param_2, byte *param_3, uint param_4)
{
  char cVar1;

  memset(&DAT_3fcd678c + (param_1 & 0xff) * 0x10,0,0x10);
  param_1 = param_1 & 0xff;
  (&DAT_3fcd679c)[param_1] = param_2;
  param_4 = param_4 & 0xff;
  *(undefined4 *)(&DAT_3fcd6788 + param_1 * 4) = 0;
  if (param_4 != 0) {
    cVar1 = (char)param_3;
    do {
      if (*param_3 < 0x10) {
        (&DAT_3fcd678c)[(uint)*param_3 + param_1 * 0x10] =
             ((param_2 + '\x01') - cVar1) + (char)param_3;
      }
      param_3 = param_3 + 1;
      param_4 = param_4 - 1;
    } while (param_4 != 0);
  }
  return;
}

/* Native entry 0x4203035c. 0 conflicting call view(s).
 * SHA-256 392e0a068acba585f5c2d9de3bf5acf88201dd80cee951919ba1b7f54161a6b3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203035c FUN_4203035c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_link_retry_baud(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_34[4];
      uint local_34;
      uint uStack_30;
      uint uStack_2c;
      uint uStack_28;
      undefined4 uStack_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;

  memw();
  memw();
  frame.uStack_24 = DAT_3fcc68c8;
  uVar5 = 1;
  do {
    do {
      fw_vTaskDelay(400);
      memw();
      uVar1 = (uint)DAT_3fcd652c;
    } while (uVar1 != 0);
    iVar2 = fw_esp_timer_get_time();
    memw();
    if (1500000 < iVar2 - DAT_3fcd6530) {
      frame.local_34 = uVar1;
      frame.uStack_30 = uVar1;
      frame.uStack_2c = uVar1;
      frame.uStack_28 = uVar1;
      fw_link_frame_enqueue(0x25,0,&frame.local_34,0x10,0);
      fw_vTaskDelay(300);
      memw();
      if (DAT_3fcd652c == 0) {
        iVar2 = fw_esp_timer_get_time();
        memw();
        if (300000 < iVar2 - DAT_3fcd6530) {
          uVar5 = (uVar5 + 1) % 3;
          uVar3 = *(undefined4 *)(&DAT_3c058a20 + uVar5 * 4);
          fw_uart_set_baudrate(1,uVar3);
          memw();
          uVar1 = UART_CONF0_REG_UART1;
          memw();
          UART_CONF0_REG_UART1 = uVar1 | 0x20000;
          memw();
          uVar1 = UART_CONF0_REG_UART1;
          memw();
          UART_CONF0_REG_UART1 = uVar1 & 0xfffdffff;
          fw_link_parser_reset(&DAT_3fcd62fc);
          uVar4 = fw_esp_log_timestamp();
          fw_esp_log(2,&DAT_3fcc5d44,"W (%lu) %s: link silent; trying %u baud\n",uVar4,
                       &DAT_3fcc5d44,uVar3);
        }
      }
    }
  } while( true );
}

/* Native entry 0x4203045c. 0 conflicting call view(s).
 * SHA-256 d8e3252481c56961793e3aee9285a4a759ee9b1cba0a2d39f18588d95fd0238d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203045c FUN_4203045c */

/* WARNING: Removing unreachable block (ram,0x42030a62) */
/* WARNING: Removing unreachable block (ram,0x42030a6e) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4203045c(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x1f8. */
  union {
    struct __attribute__((packed)) {
      uint uStack_1f8;
      uint uStack_1f4;
      uint uStack_1f0;
      int iStack_1ec;
      int iStack_1e8;
      int iStack_1e4;
      int iStack_1e0;
      int iStack_1dc;
      byte pad_1_uStack_1b8[32];
      uint uStack_1b8;
      byte pad_1_local_1b0[4];
      uint local_1b0[99];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  undefined8 uVar23;
  longlong lVar24;

  cVar1 = DAT_3fcd5a50;
  uVar22 = 0;
  memw();
  uVar5 = (uint)DAT_3fcd58b8;
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  if (uVar5 < 2) {
    frame.uStack_1b8 = 0;
  }
  else {
    uVar6 = 1;
    puVar12 = &DAT_3fcd57f8;
    uVar15 = 0;
    iVar7 = (uVar5 - 2 & 0xff) + 1;
    if (DAT_3fcd58b8 < 2) {
      iVar7 = 1;
    }
    do {
      iVar7 = iVar7 + -1;
      frame.uStack_1b8 = uVar15;
      if ((uint)puVar12[0x11] <= (uint)(&DAT_3fcd5838)[uVar15]) {
        uVar15 = uVar6 & 0xff;
        frame.uStack_1b8 = uVar6;
      }
      uVar6 = uVar6 + 1;
      puVar12 = puVar12 + 1;
    } while (iVar7 != 0);
  }
  iVar7 = (&DAT_3fcd5878)[frame.uStack_1b8];
  iVar13 = (&DAT_3fcd5838)[frame.uStack_1b8];
  uVar6 = (uint)DAT_3fcd5a3c;
  DAT_3fcd5a58 = iVar7;
  DAT_3fcd5a5c = iVar13;
  if (uVar6 == 0) {
    if (DAT_3fcd5a50 != '\0') {
      uVar6 = 1;
      frame.local_1b0[0] = DAT_3fcd5a40;
      frame.local_1b0[1] = DAT_3fcd5a44;
      frame.local_1b0[2] = DAT_3fcd5a48;
      uVar15 = DAT_3fcd5a44;
      goto LAB_42030510;
    }
LAB_420307e1:
    if (uVar5 != 0) {
      uVar6 = uVar5 * 4 - 4 >> 2;
      puVar17 = &DAT_3fcd57f8;
      puVar11 = frame.local_1b0;
      while( true ) {
        uVar20 = puVar17[0x10];
        uVar15 = *puVar17;
        *puVar11 = puVar17[0x20];
        puVar11[1] = uVar20;
        puVar11[2] = uVar15;
        puVar17 = puVar17 + 1;
        puVar11 = puVar11 + 3;
        if (uVar6 == 0 || (bool)((byte)(uVar22 >> 4) & 1)) break;
        uVar6 = uVar6 - 1;
      }
      uVar6 = frame.local_1b0[1];
      if (uVar5 != 1) {
        uVar15 = uVar5 - 2 & 0xff;
        puVar11 = frame.local_1b0;
        while( true ) {
          uVar20 = puVar11[4];
          puVar11 = puVar11 + 3;
          uVar6 = (uVar6 < uVar20) * uVar6 + (uVar6 >= uVar20) * uVar20;
          if (uVar15 == 0 || (bool)((byte)(uVar22 >> 4) & 1)) break;
          uVar15 = uVar15 - 1;
        }
      }
      uVar6 = uVar6 + 4;
      uVar15 = 0;
      uVar22 = 0xffffffff;
      puVar11 = frame.local_1b0;
      do {
        if (puVar11[1] <= uVar6) {
          if (uVar22 == 0xffffffff) {
LAB_4203086a:
            uVar22 = uVar15;
          }
          else {
            do {
              if (0 < (int)(*puVar11 - frame.local_1b0[(uVar22 & 0xffff) * 3])) goto LAB_4203086a;
              uVar15 = uVar15 + 1;
              if (uVar5 == uVar15) goto LAB_42030873;
              puVar17 = puVar11 + 4;
              puVar11 = puVar11 + 3;
            } while (*puVar17 <= uVar6);
          }
        }
        uVar15 = uVar15 + 1;
        puVar11 = puVar11 + 3;
      } while (uVar15 != uVar5);
LAB_42030873:
      uVar2 = 0;
      uVar9 = 0;
      frame.iStack_1ec = 0;
      frame.uStack_1f0 = 0;
      uVar15 = 0;
      frame.uStack_1f8 = 0;
      frame.uStack_1f4 = 0;
      uVar20 = 0;
      iVar16 = 0;
      puVar11 = frame.local_1b0;
      do {
        puVar17 = puVar11 + 3;
        if (puVar11[1] <= uVar6) {
          iVar21 = (int)(*puVar11 - frame.local_1b0[uVar22 * 3]) / 1000;
          iVar14 = puVar11[2] - frame.local_1b0[uVar22 * 3 + 2];
          uVar18 = uVar2 + iVar21 * iVar14;
          uVar19 = uVar9 + iVar21 * iVar21;
          frame.uStack_1f8 = (uint)(uVar20 + iVar21 < uVar20) + frame.uStack_1f8 + (iVar21 >> 0x1f);
          frame.uStack_1f0 = (uint)(uVar15 + iVar14 < uVar15) + frame.uStack_1f0 + (iVar14 >> 0x1f);
          frame.iStack_1ec = (uint)(uVar19 < uVar9) +
                       frame.iStack_1ec + (int)((ulonglong)((longlong)iVar21 * (longlong)iVar21) >> 0x20);
          iVar16 = (uint)(uVar18 < uVar2) +
                   iVar16 + (int)((ulonglong)((longlong)iVar21 * (longlong)iVar14) >> 0x20);
          frame.uStack_1f4 = frame.uStack_1f4 + 1;
          uVar15 = uVar15 + iVar14;
          uVar20 = uVar20 + iVar21;
          uVar9 = uVar19;
          uVar2 = uVar18;
        }
        puVar11 = puVar17;
      } while (frame.local_1b0 + uVar5 * 3 != puVar17);
      if (3 < (int)frame.uStack_1f4) {
        iVar16 = ((((int)frame.uStack_1f4 >> 0x1f) * uVar2 + iVar16 * frame.uStack_1f4 +
                  (int)((ulonglong)frame.uStack_1f4 * (ulonglong)uVar2 >> 0x20)) -
                 (frame.uStack_1f8 * uVar15 + frame.uStack_1f0 * uVar20 +
                 (int)((ulonglong)uVar20 * (ulonglong)uVar15 >> 0x20))) -
                 (uint)(frame.uStack_1f4 * uVar2 < uVar20 * uVar15);
        uVar22 = frame.uStack_1f4 * uVar2 - uVar20 * uVar15;
        uVar15 = iVar16 + 0x863 + (uint)(uVar22 + 0x7bd05af5 < 0x7bd05af5);
        uVar6 = ((((int)frame.uStack_1f4 >> 0x1f) * uVar9 + frame.iStack_1ec * frame.uStack_1f4 +
                 (int)((ulonglong)frame.uStack_1f4 * (ulonglong)uVar9 >> 0x20)) -
                (frame.uStack_1f8 * uVar20 * 2 + (int)((ulonglong)uVar20 * (ulonglong)uVar20 >> 0x20))) -
                (uint)(frame.uStack_1f4 * uVar9 < uVar20 * uVar20);
        if ((uVar15 < 0x10c7) && ((uVar15 != 0x10c6 || (uVar22 + 0x7bd05af5 < 0xf7a0b5eb)))) {
          uVar15 = uVar6 - 1;
          if (frame.uStack_1f4 * uVar9 != uVar20 * uVar20) {
            uVar15 = uVar6;
          }
          if (-1 < (int)(uVar6 | uVar15)) {
            lVar24 = __divdi3(uVar22 * 1000000,
                              iVar16 * 1000000 + (int)((ulonglong)uVar22 * 1000000 >> 0x20));
            DAT_3fcd5a60 = (uint)lVar24;
            if (lVar24 < -0x100000000) {
LAB_42030a9b:
              DAT_3fcd5a60 = 0xfff0bdc0;
            }
            else if ((int)((ulonglong)lVar24 >> 0x20) == -1) {
              if (DAT_3fcd5a60 < 0xfff0bdc0) goto LAB_42030a9b;
            }
            else if (1000000 < lVar24) {
              DAT_3fcd5a60 = 1000000;
            }
            frame.uStack_1f0 = (&DAT_3fcd57f8)[frame.uStack_1b8];
            goto LAB_42030729;
          }
        }
      }
    }
    DAT_3fcd5a54 = (&DAT_3fcd57f8)[frame.uStack_1b8];
    DAT_3fcd5a60 = 0;
    DAT_3fcd5a65 = 0;
  }
  else {
    uVar22 = 0;
    memcpy(frame.local_1b0,&DAT_3fcd58bc,uVar6 * 0xc);
    uVar15 = frame.local_1b0[1];
    if (cVar1 == '\0') {
      if (uVar6 == 1) goto LAB_42030510;
    }
    else {
      frame.local_1b0[uVar6 * 3] = DAT_3fcd5a40;
      uVar20 = uVar6 + 1 & 0xff;
      frame.local_1b0[uVar6 * 3 + 1] = DAT_3fcd5a44;
      frame.local_1b0[uVar6 * 3 + 2] = DAT_3fcd5a48;
      uVar6 = uVar20;
      if (uVar20 == 0) goto LAB_420307e1;
    }
    puVar11 = frame.local_1b0 + 3;
    puVar17 = frame.local_1b0;
    while( true ) {
      puVar8 = puVar11;
      uVar20 = puVar17[4];
      uVar15 = (uVar15 < uVar20) * uVar15 + (uVar15 >= uVar20) * uVar20;
      if (puVar8 == frame.local_1b0 + 3 + (uVar6 - 2 & 0xff) * 3) break;
      puVar11 = puVar8 + 3;
      puVar17 = puVar8;
    }
LAB_42030510:
    puVar17 = frame.local_1b0;
    uVar15 = uVar15 + 8;
    uVar9 = 0;
    uVar20 = 0xffffffff;
    puVar11 = puVar17;
    do {
      if (puVar11[1] <= uVar15) {
        uVar2 = uVar9;
        if (uVar20 != 0xffffffff) goto LAB_42030538;
        while( true ) {
          uVar9 = uVar2 + 1;
          uVar20 = uVar2;
          if (uVar6 <= (uVar9 & 0xff)) goto LAB_42030564;
          puVar8 = puVar11 + 4;
          puVar11 = puVar11 + 3;
          if (uVar15 < *puVar8) break;
LAB_42030538:
          while (uVar2 = uVar9, (int)(*puVar11 - puVar17[(uVar20 & 0xffff) * 3]) < 1) {
            uVar9 = uVar9 + 1;
            if (uVar6 <= (uVar9 & 0xff)) goto LAB_42030564;
            puVar8 = puVar11 + 4;
            puVar11 = puVar11 + 3;
            if (uVar15 < *puVar8) goto LAB_4203055a;
          }
        }
      }
LAB_4203055a:
      uVar9 = uVar9 + 1;
      puVar11 = puVar11 + 3;
    } while ((uVar9 & 0xff) < uVar6);
LAB_42030564:
    uVar2 = 0;
    frame.uStack_1f0 = 0;
    frame.iStack_1dc = 0;
    frame.uStack_1f4 = 0;
    frame.iStack_1e0 = 0;
    frame.uStack_1f8 = 0;
    frame.iStack_1e8 = 0;
    frame.iStack_1e4 = 0;
    uVar9 = 0;
    iVar21 = 0;
    iVar16 = (uVar6 - 1 & 0xff) + 1;
    if (uVar6 == 0) {
      iVar16 = 1;
    }
    do {
      iVar16 = iVar16 + -1;
      if (puVar17[1] <= uVar15) {
        iVar4 = *puVar17 - frame.local_1b0[uVar20 * 3];
        iVar14 = iVar4 / 1000;
        iVar10 = puVar17[2] - frame.local_1b0[uVar20 * 3 + 2];
        uVar18 = frame.uStack_1f0 + iVar14 * iVar14;
        uVar6 = uVar9 + iVar14 * iVar10;
        iVar21 = (uint)(uVar6 < uVar9) +
                 iVar21 + (int)((ulonglong)((longlong)iVar14 * (longlong)iVar10) >> 0x20);
        frame.iStack_1e4 = (uint)(frame.iStack_1e4 < iVar4) * frame.iStack_1e4 + (uint)(frame.iStack_1e4 >= iVar4) * iVar4;
        frame.iStack_1e8 = (uint)(frame.uStack_1f8 + iVar14 < frame.uStack_1f8) + frame.iStack_1e8 + (iVar14 >> 0x1f);
        frame.iStack_1e0 = (uint)(frame.uStack_1f4 + iVar10 < frame.uStack_1f4) + frame.iStack_1e0 + (iVar10 >> 0x1f);
        frame.iStack_1dc = (uint)(uVar18 < frame.uStack_1f0) +
                     frame.iStack_1dc + (int)((ulonglong)((longlong)iVar14 * (longlong)iVar14) >> 0x20);
        uVar2 = uVar2 + 1;
        uVar9 = uVar6;
        frame.uStack_1f8 = frame.uStack_1f8 + iVar14;
        frame.uStack_1f4 = frame.uStack_1f4 + iVar10;
        frame.uStack_1f0 = uVar18;
      }
      puVar17 = puVar17 + 3;
    } while (iVar16 != 0 && !(bool)((byte)(uVar22 >> 4) & 1));
    if (((int)uVar2 < 4) || ((uint)-frame.iStack_1e4 < 3000000)) goto LAB_420307e1;
    uVar6 = uVar2 * uVar9 - frame.uStack_1f8 * frame.uStack_1f4;
    iVar16 = ((((int)uVar2 >> 0x1f) * uVar9 + iVar21 * uVar2 +
              (int)((ulonglong)uVar2 * (ulonglong)uVar9 >> 0x20)) -
             (frame.iStack_1e8 * frame.uStack_1f4 + frame.iStack_1e0 * frame.uStack_1f8 +
             (int)((ulonglong)frame.uStack_1f8 * (ulonglong)frame.uStack_1f4 >> 0x20))) -
             (uint)(uVar2 * uVar9 < frame.uStack_1f8 * frame.uStack_1f4);
    uVar20 = iVar16 + 0x863 + (uint)(uVar6 + 0x7bd05af5 < 0x7bd05af5);
    uVar15 = ((((int)uVar2 >> 0x1f) * frame.uStack_1f0 + frame.iStack_1dc * uVar2 +
              (int)((ulonglong)uVar2 * (ulonglong)frame.uStack_1f0 >> 0x20)) -
             (frame.iStack_1e8 * frame.uStack_1f8 * 2 +
             (int)((ulonglong)frame.uStack_1f8 * (ulonglong)frame.uStack_1f8 >> 0x20))) -
             (uint)(uVar2 * frame.uStack_1f0 < frame.uStack_1f8 * frame.uStack_1f8);
    if ((0x10c6 < uVar20) || ((uVar20 == 0x10c6 && (0xf7a0b5ea < uVar6 + 0x7bd05af5))))
    goto LAB_420307e1;
    uVar20 = uVar15 - 1;
    if (uVar2 * frame.uStack_1f0 != frame.uStack_1f8 * frame.uStack_1f8) {
      uVar20 = uVar15;
    }
    if ((int)(uVar15 | uVar20) < 0) goto LAB_420307e1;
    lVar24 = __divdi3(uVar6 * 1000000,iVar16 * 1000000 + (int)((ulonglong)uVar6 * 1000000 >> 0x20));
    DAT_3fcd5a60 = (uint)lVar24;
    if (lVar24 < -0x100000000) {
LAB_42030a8c:
      DAT_3fcd5a60 = 0xfff0bdc0;
    }
    else if ((int)((ulonglong)lVar24 >> 0x20) == -1) {
      if (DAT_3fcd5a60 < 0xfff0bdc0) goto LAB_42030a8c;
    }
    else if (1000000 < lVar24) {
      DAT_3fcd5a60 = 1000000;
    }
    frame.uStack_1f0 = (&DAT_3fcd57f8)[frame.uStack_1b8];
    DAT_3fcd5a65 = 1;
    if (uVar5 == 0) {
      uVar22 = 0;
      iVar13 = 0;
      iVar16 = 0;
      iVar7 = 0;
    }
    else {
LAB_42030729:
      uVar22 = DAT_3fcd5a60;
      DAT_3fcd5a65 = 1;
      piVar3 = &DAT_3fcd57f8;
      iVar16 = 0;
      iVar21 = 0;
      uVar6 = 0;
      do {
        uVar15 = uVar6;
        if ((uint)piVar3[0x10] <= iVar13 + 4U) {
          uVar23 = __divdi3((piVar3[0x20] - iVar7) * uVar22,
                            (int)((ulonglong)
                                  ((longlong)(piVar3[0x20] - iVar7) * (longlong)(int)uVar22) >> 0x20
                                 ),0xc4653600,0xffffffff);
          iVar16 = iVar16 + 1;
          uVar9 = *piVar3 - frame.uStack_1f0;
          uVar20 = (int)uVar23 + uVar9;
          uVar15 = uVar6 + uVar20;
          iVar21 = (uint)(uVar15 < uVar6) +
                   iVar21 + (int)((ulonglong)uVar23 >> 0x20) + ((int)uVar9 >> 0x1f) +
                            (uint)(uVar20 < uVar9);
        }
        piVar3 = piVar3 + 1;
        uVar6 = uVar15;
      } while (&DAT_3fcd57f8 + uVar5 != piVar3);
      iVar7 = iVar16 >> 0x1f;
      uVar5 = iVar16 >> 1;
      if (iVar21 < 0) {
        uVar22 = uVar15 - uVar5;
        iVar13 = (iVar21 - iVar7) - (uint)(uVar15 < uVar5);
      }
      else {
        uVar22 = uVar15 + uVar5;
        iVar13 = iVar21 + iVar7 + (uint)(uVar22 < uVar5);
      }
    }
    iVar7 = __divdi3(uVar22,iVar13,iVar16,iVar7);
    DAT_3fcd5a54 = frame.uStack_1f0 + iVar7;
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

