/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42029284. 0 conflicting call view(s).
 * SHA-256 2b16cbcb6cbad44a1218a05f108a24febce5f235bc4b7b74fe6cd96a9227e2e6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029284 FUN_42029284 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw__ZNK10__cxxabiv117__class_type_info20__do_find_public_srcEiPKvPKS0_S2_(
    undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4,
    int param_5)
{
  undefined4 uVar1;

  uVar1 = 6;
  if (param_5 != param_3) {
    uVar1 = 1;
  }
  return uVar1;
}

/* Native entry 0x42029290. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029290 FUN_42029290 */

void fw__ZNSt9exceptionD1Ev(void)
{
  return;
}

/* Native entry 0x42029298. 0 conflicting call view(s).
 * SHA-256 788d7e2c8ca152e4766f51adfe3e3f4930146434780a313dd43f00aefd601369 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029298 FUN_42029298 */

undefined4 fw___bufio_flush_locked(int param_1)
{
  int iVar1;

  if (*(char *)(param_1 + 0x24) == '\x01') {
    iVar1 = *(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x38);
    if (iVar1 != 0) {
      iVar1 = *(int *)(param_1 + 0x28) - iVar1;
      *(int *)(param_1 + 0x28) = iVar1;
      if (*(code **)(param_1 + 0x44) != (code *)0x0) {
        (**(code **)(param_1 + 0x44))(*(undefined4 *)(param_1 + 0x20),iVar1,0);
      }
    }
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  else if (*(char *)(param_1 + 0x24) == '\x02') {
    while (*(int *)(param_1 + 0x34) != 0) {
      iVar1 = (**(code **)(param_1 + 0x40))(*(undefined4 *)(param_1 + 0x20));
      if (iVar1 < 1) {
        *(undefined4 *)(param_1 + 0x34) = 0;
        return 0xffffffff;
      }
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + iVar1;
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) - iVar1;
    }
  }
  return 0;
}

/* Native entry 0x42029304. 0 conflicting call view(s).
 * SHA-256 e597a18dc49e527da194ba8a280b5b6bc69caeb85e29bfd456e964dee3e32512 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029304 FUN_42029304 */

undefined4 fw___bufio_setvbuf(int param_1, int param_2, int param_3, undefined4 param_4)
{
  byte bVar1;

  if (*(int *)(param_1 + 0x30) == -1) {
    bVar1 = *(byte *)(param_1 + 0x25);
    *(byte *)(param_1 + 0x25) = bVar1 & 0xfd;
    if (param_3 == 1) {
      *(byte *)(param_1 + 0x25) = bVar1 | 2;
    }
    else if (param_3 == 2) {
      param_2 = param_1 + 0x2c;
      param_4 = 1;
    }
    else if (param_3 != 0) {
      return 0xffffffff;
    }
    *(int *)(param_1 + 0x2c) = param_2;
    *(undefined4 *)(param_1 + 0x30) = param_4;
  }
  return 0;
}

/* Native entry 0x4202933c. 0 conflicting call view(s).
 * SHA-256 f3f2e9aa75b5c71356111df009e296954dfb592e4f873a084bb79f07f7a9e1f8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202933c FUN_4202933c */

int fw___umul128(uint param_1, uint param_2, uint param_3, uint param_4, uint *param_5)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = (int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) + param_2 * param_3;
  iVar1 = (int)((ulonglong)param_2 * (ulonglong)param_3 >> 0x20);
  if (uVar4 < param_2 * param_3) {
    iVar1 = iVar1 + 1;
  }
  uVar3 = (uint)((ulonglong)param_4 * (ulonglong)param_1 >> 0x20);
  if (param_4 * param_1 + uVar4 < uVar4) {
    uVar3 = uVar3 + 1;
  }
  uVar2 = (uint)((ulonglong)param_2 * (ulonglong)param_4 >> 0x20);
  uVar4 = iVar1 + param_2 * param_4;
  if (uVar4 < param_2 * param_4) {
    uVar2 = uVar2 + 1;
  }
  uVar4 = uVar4 + uVar3;
  if (uVar4 < uVar3) {
    uVar2 = uVar2 + 1;
  }
  *param_5 = uVar4;
  param_5[1] = uVar2;
  return param_1 * param_3;
}

/* Native entry 0x42029380. 0 conflicting call view(s).
 * SHA-256 5d310759bc3a510ccdf4645def1bbddaa4d9723ffe861f55da9fd1bd6eb5968a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029380 FUN_42029380 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw___file_str_put(undefined1 param_1, int param_2)
{
  undefined1 *puVar1;

  puVar1 = *(undefined1 **)(param_2 + 0x14);
  if (puVar1 != *(undefined1 **)(param_2 + 0x18)) {
    *(undefined1 **)(param_2 + 0x14) = puVar1 + 1;
    *puVar1 = param_1;
  }
  return;
}

