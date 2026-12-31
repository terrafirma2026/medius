/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42023a7c. 0 conflicting call view(s).
 * SHA-256 3189b834fc752830922d75c9ea300be2b0d17420aac80271ae4e94b0c8b959e1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023a7c FUN_42023a7c */

void fw_sha_hal_set_mode(uint param_1)
{
  memw();
  DR_REG_SHA_BASE = param_1;
  return;
}

/* Native entry 0x42023a8c. 0 conflicting call view(s).
 * SHA-256 6f600125cf6a369647450738ca4c35ab1d9ccff8a36c17f2f5081f25ef62c25a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023a8c FUN_42023a8c */

void fw_sha_hal_hash_block(undefined4 param_1, undefined4 *param_2, int param_3, char param_4)
{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_3 != 0) {
    uVar1 = param_3 * 4 - 4U >> 2;
    iVar3 = (int)&DAT_6003b080 - (int)param_2;
    while( true ) {
      uVar2 = *param_2;
      memw();
      *(undefined4 *)(iVar3 + (int)param_2) = uVar2;
      param_2 = param_2 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    }
  }
  if (param_4 == '\0') {
    memw();
    DAT_6003b014 = 1;
  }
  else {
    memw();
    DAT_6003b010 = 1;
  }
  return;
}

/* Native entry 0x42023ad4. 0 conflicting call view(s).
 * SHA-256 5d9feb492556a6bee4b91bfd47f19a78381339632b23a3368c1b4658b48db14e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023ad4 FUN_42023ad4 */

void fw_sha_hal_hash_dma(undefined4 param_1, char param_2)
{
  memw();
  DAT_6003b00c = param_1;
  if (param_2 == '\0') {
    memw();
    DAT_6003b020 = 1;
  }
  else {
    memw();
    DAT_6003b01c = 1;
  }
  return;
}

/* Native entry 0x42023b00. 0 conflicting call view(s).
 * SHA-256 4f77db742ae5cb7f04dc0913748eac23ba92f669e66e2ce91f84ab38ed0df453 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023b00 FUN_42023b00 */

void fw_sha_hal_wait_idle(void)
{
  int iVar1;

  do {
    memw();
    iVar1 = DAT_6003b018;
  } while (iVar1 != 0);
  return;
}

/* Native entry 0x42023b10. 0 conflicting call view(s).
 * SHA-256 738c7c8a9e86ce9dc8e78c3cb5d8654d9e8d4969fe892e64f0e6ee9003854467 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023b10 FUN_42023b10 */

void fw_sha_hal_read_digest(uint param_1, int *param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (param_1 < 3) {
    uVar2 = 5;
    if (param_1 != 0) {
      uVar2 = 8;
    }
  }
  else {
    uVar2 = ((4 < param_1 - 3) - 1) * -0x10;
  }
  do {
    memw();
    iVar1 = DAT_6003b018;
  } while (iVar1 != 0);
  uVar3 = 0;
  fw_esp_dport_access_read_buffer(param_2,&DAT_6003b040,uVar2);
  if (uVar2 != 0) {
    uVar2 = (uVar2 & 0xffff) * 4 - 4 >> 2;
    while( true ) {
      if (*param_2 != 0) {
        return;
      }
      param_2 = param_2 + 1;
      if (uVar2 == 0 || (bool)((byte)(uVar3 >> 4) & 1)) break;
      uVar2 = uVar2 - 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  fw_abort();
}

/* Native entry 0x42023b74. 0 conflicting call view(s).
 * SHA-256 ceb44b3856ce0da6f78d9d8c525e072879f070116045d681f68992d9fa043aa4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023b74 FUN_42023b74 */

void fw_sha_hal_write_digest(uint param_1, undefined4 *param_2)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  if (param_1 < 3) {
    iVar1 = 8;
    if (param_1 == 0) {
      iVar1 = 5;
    }
  }
  else {
    if (4 < param_1 - 3) {
      return;
    }
    iVar1 = 0x10;
  }
  uVar2 = iVar1 * 4 - 4U >> 2;
  iVar1 = (int)&DAT_6003b040 - (int)param_2;
  while( true ) {
    uVar3 = *param_2;
    memw();
    *(undefined4 *)(iVar1 + (int)param_2) = uVar3;
    param_2 = param_2 + 1;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
  }
  return;
}

/* Native entry 0x42023bb4. 0 conflicting call view(s).
 * SHA-256 a329a34897ce8c3c71fb6f3ac8e25f9bf588201ba66256988fabae90f765c1eb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023bb4 FUN_42023bb4 */

void fw_sha_hal_sha512_init_hash(undefined4 param_1, uint param_2)
{
  int iVar1;

  memw();
  DAT_6003b004 = param_1;
  memw();
  DAT_6003b008 = param_2 & 0xff;
  memw();
  DAT_6003b010 = 1;
  do {
    memw();
    iVar1 = DAT_6003b018;
  } while (iVar1 != 0);
  return;
}

/* Native entry 0x420266c0. 0 conflicting call view(s).
 * SHA-256 28972646dab358f6a4231e05410cb543282e199cca8ce69571dcfbcd2d5f2b20 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420266c0 FUN_420266c0 */

uint fw_mpu_hal_set_region_access(uint param_1, uint param_2)
{
  param_1 = param_1 << 0x1d;
  if (param_2 == 2) {
    witlb(param_1,3);
    isync();
  }
  else if (param_2 < 3) {
    if (param_2 == 0) {
      witlb(param_1,0xf);
      isync();
      wdtlb(param_1,0xf);
      dsync();
    }
    else {
      wdtlb(param_1,0);
      dsync();
    }
  }
  else if (param_2 == 3) {
    wdtlb(param_1,2);
    dsync();
  }
  return param_1;
}

