/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42028144. 0 conflicting call view(s).
 * SHA-256 990bf22922c582e79aa813b5031bcb4e3afcddbe7d578a4ecdb4ceaeff83174c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028144 FUN_42028144 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw__ZN3nvs12NVSPartition18get_partition_nameEv(int param_1)
{
  return *(int *)(param_1 + 0xc) + 0x18;
}

/* Native entry 0x42028150. 0 conflicting call view(s).
 * SHA-256 a08bf5e48a48c5345c1789c28ca04b0bcc07dd81f440049bb60a47473ac86f74 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028150 FUN_42028150 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw__ZN3nvs12NVSPartition11get_addressEv(int param_1)
{
  return *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc);
}

/* Native entry 0x4202815c. 0 conflicting call view(s).
 * SHA-256 2b7945eb297c291b72d2ed390bbf6f6ba7266a410c36fdbdecaa24d18df4dd9e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202815c FUN_4202815c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw__ZN3nvs12NVSPartition8get_sizeEv(int param_1)
{
  return *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x10);
}

/* Native entry 0x42028168. 0 conflicting call view(s).
 * SHA-256 bcd946f4555f27cc969ebababc77e2d631e834755221cf977014bdb9b88ee668 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028168 FUN_42028168 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 fw__ZN3nvs12NVSPartition12get_readonlyEv(int param_1)
{
  return *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2a);
}

/* Native entry 0x4202817c. 0 conflicting call view(s).
 * SHA-256 4bed41d341f35ff0c911974caa10c45c0ca8777e311bc638a8aa3ccaa5ba3c43 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202817c FUN_4202817c */

void fw__ZN14intrusive_listIN3nvs9PartitionEE5eraseENS2_8iteratorE(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_2 + 4);
  iVar2 = *(int *)(param_2 + 8);
  if (iVar1 == 0) {
    *param_1 = iVar2;
  }
  else {
    *(int *)(iVar1 + 8) = iVar2;
  }
  if (iVar2 == 0) {
    param_1[1] = iVar1;
  }
  else {
    *(int *)(iVar2 + 4) = iVar1;
  }
  param_1[2] = param_1[2] + -1;
  return;
}

/* Native entry 0x420281a0. 0 conflicting call view(s).
 * SHA-256 4bed41d341f35ff0c911974caa10c45c0ca8777e311bc638a8aa3ccaa5ba3c43 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420281a0 FUN_420281a0 */

void fw__ZN14intrusive_listIN3nvs15NVSHandleSimpleEE5eraseENS2_8iteratorE(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_2 + 4);
  iVar2 = *(int *)(param_2 + 8);
  if (iVar1 == 0) {
    *param_1 = iVar2;
  }
  else {
    *(int *)(iVar1 + 8) = iVar2;
  }
  if (iVar2 == 0) {
    param_1[1] = iVar1;
  }
  else {
    *(int *)(iVar2 + 4) = iVar1;
  }
  param_1[2] = param_1[2] + -1;
  return;
}

/* Native entry 0x420281c4. 0 conflicting call view(s).
 * SHA-256 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420281c4 FUN_420281c4 */

undefined4 fw__ZN3nvs4Lock4initEv(void)
{
  return 0;
}

/* Native entry 0x420281cc. 0 conflicting call view(s).
 * SHA-256 a4500f977586ab55e62e2962f938ea2801d4c2a539ea62706c33ab85d6b88b25 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420281cc FUN_420281cc */

void fw__ZN3nvs8HashListC1Ev(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}

/* Native entry 0x420281dc. 0 conflicting call view(s).
 * SHA-256 8228aa159eb6a46eda79b2bf3f7df10b76468ad7ba1b21932135d0bd425c17c7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420281dc FUN_420281dc */

void fw__ZN3nvs8HashList13HashListBlockC1Ev(undefined4 *param_1)
{
  int iVar1;

  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1 = param_1 + 3;
  iVar1 = 0x1c;
  while( true ) {
    *param_1 = 0xff;
    param_1 = param_1 + 1;
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
  }
  return;
}

/* Native entry 0x420281f8. 0 conflicting call view(s).
 * SHA-256 026786fd833c377a02601e1eb56960a639950b8682999b224f25092d50061477 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420281f8 FUN_420281f8 */

void fw__ZN14intrusive_listIN3nvs8HashList13HashListBlockEE5eraseENS3_8iteratorE(undefined4 *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;

  iVar1 = *param_2;
  piVar2 = (int *)param_2[1];
  if (iVar1 == 0) {
    *param_1 = piVar2;
  }
  else {
    *(int **)(iVar1 + 4) = piVar2;
  }
  if (piVar2 == (int *)0x0) {
    param_1[1] = iVar1;
  }
  else {
    *piVar2 = iVar1;
  }
  param_1[2] = param_1[2] + -1;
  return;
}

/* Native entry 0x4202821c. 0 conflicting call view(s).
 * SHA-256 1d6b00826b3902bb741725378df2e4a80a1391eaf6d950170c6bcc6039710ade */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202821c FUN_4202821c */

byte fw__ZN3nvs20isVariableLengthTypeENS_8ItemTypeE(char param_1)
{
  return -((1 < (byte)(param_1 + 0xbfU)) + -1) | param_1 == '!';
}

/* Native entry 0x42028244. 0 conflicting call view(s).
 * SHA-256 7fae9c0ef5d08d8033170ac3e2eb852c9eb1a17b4812c77be7f65a53b5fdb26c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028244 FUN_42028244 */

undefined4 fw__ZNK3nvs4Page9readEntryEjRNS_4ItemE(int param_1, uint param_2, undefined4 param_3)
{
  undefined4 uVar1;

  uVar1 = 0xffffffff;
  if (param_2 < 0x7e) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x50) + 0x10))
                      (*(int **)(param_1 + 0x50),param_2 * 0x20 + 0x40 + *(int *)(param_1 + 8),
                       param_3,0x20);
  }
  return uVar1;
}

/* Native entry 0x42028270. 0 conflicting call view(s).
 * SHA-256 53d0058f7c9f09be490eb34a06322e3edd02d8086984bc115f9c3a3d7fbb55b4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028270 FUN_42028270 */

undefined4 fw__ZNK3nvs4Page12getSeqNumberERm(int param_1, undefined4 *param_2)
{
  undefined4 uVar1;

  if ((*(int *)(param_1 + 0xc) - 1U < 0xfffffffe) && (*(int *)(param_1 + 0xc) != -0x10)) {
    uVar1 = 0;
    *param_2 = *(undefined4 *)(param_1 + 0x10);
  }
  else {
    uVar1 = 0x1101;
  }
  return uVar1;
}

/* Native entry 0x4202829c. 0 conflicting call view(s).
 * SHA-256 5608282496bc089112ba63dcdc011e8b35c3558ada3bbcbc0a57c4f7e3d08ed8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202829c FUN_4202829c */

undefined4 fw__ZN3nvs4Page12setSeqNumberEm(int param_1, undefined4 param_2)
{
  undefined4 uVar1;

  uVar1 = 0x110b;
  if (*(int *)(param_1 + 0xc) == -1) {
    *(undefined4 *)(param_1 + 0x10) = param_2;
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x420282b4. 0 conflicting call view(s).
 * SHA-256 e767ed6ea96a8d0e84617944fbf44556ae9aaac618a2c619960eafc63cadc3ee */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420282b4 FUN_420282b4 */

uint fw__ZNK3nvs4Page18getVarDataTailroomEv(int param_1)
{
  uint uVar1;

  uVar1 = 4000;
  if (((*(int *)(param_1 + 0xc) != -1) && (uVar1 = 0, *(int *)(param_1 + 0xc) != -4)) &&
     (*(uint *)(param_1 + 0x38) < 0x7d)) {
    uVar1 = (-(*(uint *)(param_1 + 0x38) - 0x7d) & 0xffff) << 5;
  }
  return uVar1;
}

/* Native entry 0x420282e4. 0 conflicting call view(s).
 * SHA-256 f78cf8df11d4a71d474af41d4dedf13e9306c36546a4f026b5905104d0307927 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420282e4 FUN_420282e4 */

undefined4 fw__ZNK19CompressedEnumTableIN3nvs4Page10EntryStateELj2ELj126EE3getEjPS2_(int param_1, uint param_2, uint *param_3)
{
  undefined4 uVar1;

  uVar1 = 0xffffffff;
  if (param_2 < 0x7e) {
    *param_3 = *(uint *)((param_2 >> 4) * 4 + param_1) >> (param_2 & 0xf) * 2 & 3;
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x42028310. 0 conflicting call view(s).
 * SHA-256 462ea1381aa01011d902773f5acb5fe8230e10c3614dd90b7dd5d9650b20c496 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028310 FUN_42028310 */

undefined4 fw__ZN19CompressedEnumTableIN3nvs4Page10EntryStateELj2ELj126EE3setEjS2_(int param_1, uint param_2, uint param_3)
{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;

  uVar1 = 0xffffffff;
  if (param_2 < 0x7e) {
    puVar2 = (uint *)((param_2 >> 4 & 0xffff) * 4 + param_1);
    uVar3 = *puVar2;
    *puVar2 = 3U << 0x20 - ((param_2 & 0xf) * -2 + 0x20) & uVar3 ^ uVar3 |
              param_3 << 0x20 - ((param_2 & 0xf) * -2 + 0x20);
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x42028348. 0 conflicting call view(s).
 * SHA-256 77dcc9ea83753f1b740507e1e052c639a6338c8cd392703d627ebd72255e4232 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028348 FUN_42028348 */

void fw__ZN14intrusive_listIN3nvs4PageEE9push_backEPS1_(int *param_1, int *param_2)
{
  int iVar1;

  iVar1 = param_1[1];
  if (iVar1 != 0) {
    *(int **)(iVar1 + 4) = param_2;
  }
  *param_2 = iVar1;
  param_2[1] = 0;
  param_1[1] = (int)param_2;
  if (*param_1 == 0) {
    *param_1 = (int)param_2;
  }
  param_1[2] = param_1[2] + 1;
  return;
}

/* Native entry 0x42028368. 0 conflicting call view(s).
 * SHA-256 026786fd833c377a02601e1eb56960a639950b8682999b224f25092d50061477 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028368 FUN_42028368 */

void fw__ZN14intrusive_listIN3nvs4PageEE5eraseENS2_8iteratorE(undefined4 *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;

  iVar1 = *param_2;
  piVar2 = (int *)param_2[1];
  if (iVar1 == 0) {
    *param_1 = piVar2;
  }
  else {
    *(int **)(iVar1 + 4) = piVar2;
  }
  if (piVar2 == (int *)0x0) {
    param_1[1] = iVar1;
  }
  else {
    *piVar2 = iVar1;
  }
  param_1[2] = param_1[2] + -1;
  return;
}

