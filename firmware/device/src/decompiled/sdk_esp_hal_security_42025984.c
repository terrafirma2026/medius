/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42025984. 0 conflicting call view(s).
 * SHA-256 47254ad6cb0d33b6de1f505c1a55d7a075a2552c3436dea9a780dbf8329fef0e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025984 FUN_42025984 */

void fw_sha_hal_set_mode(uint param_1)
{
  memw();
  DR_REG_SHA_BASE = param_1;
  return;
}

/* Native entry 0x42025994. 0 conflicting call view(s).
 * SHA-256 98ef0236554071e81e651ef06d9762be68531b0e880ff0e217cea4eb89f4c1fe */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025994 FUN_42025994 */

void fw_sha_hal_hash_block(undefined4 param_1, undefined4 *param_2, int param_3, char param_4)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  puVar2 = param_2 + param_3;
  iVar1 = (int)&DAT_6003b080 - (int)param_2;
  for (; param_2 != puVar2; param_2 = param_2 + 1) {
    uVar3 = *param_2;
    memw();
    *(undefined4 *)(iVar1 + (int)param_2) = uVar3;
  }
  puVar2 = &DAT_6003b010;
  if (param_4 == '\0') {
    puVar2 = &DAT_6003b014;
  }
  memw();
  *puVar2 = 1;
  return;
}

/* Native entry 0x420259c8. 0 conflicting call view(s).
 * SHA-256 34173589e96a66f5e367ddf80af09ab99b83465c81c10465d7353be4da03540c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420259c8 FUN_420259c8 */

void fw_sha_hal_hash_dma(undefined4 param_1, char param_2)
{
  undefined4 *puVar1;

  memw();
  DAT_6003b00c = param_1;
  puVar1 = &DAT_6003b01c;
  if (param_2 == '\0') {
    puVar1 = &DAT_6003b020;
  }
  memw();
  *puVar1 = 1;
  return;
}

/* Native entry 0x420259e8. 0 conflicting call view(s).
 * SHA-256 bbd804f0c2ca73a82ff30ff163faaa17b288f37e8892f8d4b995e02df9de05bd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420259e8 FUN_420259e8 */

void fw_sha_hal_wait_idle(void)
{
  int iVar1;

  do {
    memw();
    iVar1 = DAT_6003b018;
  } while (iVar1 != 0);
  return;
}

/* Native entry 0x420259f8. 0 conflicting call view(s).
 * SHA-256 a40a3e437ad68d777a74933c1ab7cc9be283758a824c2619d1cc4e13badb3dcb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420259f8 FUN_420259f8 */

void fw_sha_hal_read_digest(uint param_1, int *param_2)
{
  int iVar1;
  uint uVar2;
  int *piVar3;

  if (param_1 < 3) {
    uVar2 = 5;
    if (param_1 != 0) {
      uVar2 = 8;
    }
  }
  else {
    uVar2 = ((4 < param_1 - 3) - 1) * -0x10;
  }
  fw_sha_hal_wait_idle();
  fw_esp_dport_access_read_buffer(param_2,&DAT_6003b040,uVar2);
  piVar3 = param_2;
  do {
    if (piVar3 == param_2 + (uVar2 & 0xffff)) {
                    /* WARNING: Subroutine does not return */
      fw_abort();
    }
    iVar1 = *piVar3;
    piVar3 = piVar3 + 1;
  } while (iVar1 == 0);
  return;
}

/* Native entry 0x42025a4c. 0 conflicting call view(s).
 * SHA-256 b56f65e031342f24470700ee384e108a6d6d044d6cd3491fa707a159806f915b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025a4c FUN_42025a4c */

void fw_sha_hal_write_digest(uint param_1, undefined4 *param_2)
{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;

  uVar1 = 8;
  if (param_1 == 0) {
    uVar1 = 5;
  }
  if (2 < param_1) {
    uVar1 = ((4 < param_1 - 3) - 1) * -0x10;
  }
  puVar2 = param_2 + (uVar1 & 0xffff);
  iVar3 = (int)&DAT_6003b040 - (int)param_2;
  for (; param_2 != puVar2; param_2 = param_2 + 1) {
    uVar4 = *param_2;
    memw();
    *(undefined4 *)(iVar3 + (int)param_2) = uVar4;
  }
  return;
}

/* Native entry 0x42025a88. 0 conflicting call view(s).
 * SHA-256 5b781dba8a4b08680f46f850244c221c018994a6637a0f138d5dcbf5e0f23a11 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025a88 FUN_42025a88 */

void fw_sha_hal_sha512_init_hash(undefined4 param_1, uint param_2)
{
  memw();
  DAT_6003b004 = param_1;
  memw();
  DAT_6003b008 = param_2 & 0xff;
  memw();
  DAT_6003b010 = 1;
  fw_sha_hal_wait_idle();
  return;
}

/* Native entry 0x42029158. 0 conflicting call view(s).
 * SHA-256 798dea67a7e566657a48c67d8c451f3c25cd610b1e3a0948be7e023f3ecb5d3c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029158 FUN_42029158 */

uint fw_mpu_hal_set_region_access(uint param_1, uint param_2)
{
  undefined4 uVar1;

  param_1 = param_1 << 0x1d;
  if (param_2 == 2) {
    witlb(param_1,3);
    isync();
  }
  else {
    if (param_2 < 3) {
      uVar1 = 0;
      if (param_2 == 0) {
        uVar1 = 0xf;
        witlb(param_1,0xf);
        isync();
      }
    }
    else {
      uVar1 = 2;
      if (param_2 != 3) {
        return param_1;
      }
    }
    wdtlb(param_1,uVar1);
    dsync();
  }
  return param_1;
}

