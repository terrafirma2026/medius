/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40387388. 0 conflicting call view(s).
 * SHA-256 e1c1078a0679c5769b286968c4855cea0a12014d23854e6e6b132b2ba728f309 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387388 FUN_40387388 */

undefined4 fw_Cache_Suspend_ICache(void)
{
  uint uVar1;
  undefined4 uVar2;

  uVar2 = FUN_4000189c();
  do {
    memw();
    uVar1 = DAT_600c4130;
  } while ((uVar1 & 0xfff) != 1);
  return uVar2;
}

/* Native entry 0x403873a4. 0 conflicting call view(s).
 * SHA-256 8e9f2e14efadce541bb4899e48ac528b579633449626f6f85b8037ca84df83a2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403873a4 FUN_403873a4 */

undefined4 fw_Cache_Suspend_DCache(void)
{
  uint uVar1;
  undefined4 uVar2;

  uVar2 = FUN_400018b4();
  do {
    memw();
    uVar1 = DAT_600c4130;
  } while ((uVar1 >> 0xc & 0xfff) != 1);
  return uVar2;
}

/* Native entry 0x403873c8. 0 conflicting call view(s).
 * SHA-256 a0b3111f3fbb5c2c6af09c1df5da95faee75180a678ab8f2a8a126e561de7811 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403873c8 FUN_403873c8 */

void fw_Cache_Freeze_ICache_Enable(undefined4 param_1)
{
  uint uVar1;

  FUN_400018e4(param_1);
  do {
    memw();
    uVar1 = DAT_600c4130;
  } while ((uVar1 & 0xfff) != 1);
  return;
}

/* Native entry 0x403873e4. 0 conflicting call view(s).
 * SHA-256 e9f91a942c4708b22bab79790c923c3d7329b4f6dd2d8f7f22c68bae77a203d4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403873e4 FUN_403873e4 */

void fw_Cache_Freeze_DCache_Enable(undefined4 param_1)
{
  uint uVar1;

  FUN_400018fc(param_1);
  do {
    memw();
    uVar1 = DAT_600c4130;
  } while ((uVar1 >> 0xc & 0xfff) != 1);
  return;
}

/* Native entry 0x40387408. 0 conflicting call view(s).
 * SHA-256 655202aea8bffaa5f0147f453c0a7bf6a49d39162c4fdc5ca4b0aae3f2b31106 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387408 FUN_40387408 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_rom_spiflash_cache_mode_config(undefined4 param_1, undefined1 *param_2)
{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;

  FUN_400008a0(0,param_1);
  memw();
  uVar4 = DAT_60003018;
  memw();
  DAT_60003018 = uVar4 & 0xf7ffffff;
  memw();
  uVar4 = DAT_60003018;
  memw();
  DAT_60003018 = uVar4 | 0x50000000;
  if (param_2 != (undefined1 *)0x0) {
    FUN_40000c60(0,*param_2);
    bVar1 = param_2[1];
    memw();
    uVar4 = DAT_60003018;
    if (bVar1 == 0) {
      memw();
      DAT_60003018 = uVar4 & 0xdfffffff;
    }
    else {
      memw();
      DAT_60003018 = uVar4 | 0x20000000;
      memw();
      uVar4 = DAT_6000301c;
      bVar2 = *(byte *)(DAT_3fceffe4 + 0x18);
      memw();
      DAT_6000301c = (uint)bVar2 + (bVar1 - 1) & 0x3f | uVar4 & 0xffffffc0;
    }
    uVar3 = *(ushort *)(param_2 + 2);
    memw();
    uVar4 = DAT_60003020;
    memw();
    DAT_60003020 = uVar4 & 0xffff0000 | (uint)uVar3;
    memw();
    uVar4 = DAT_60003020;
    bVar1 = param_2[4];
    memw();
    DAT_60003020 = (bVar1 - 1) * 0x10000000 | uVar4 & 0xfffffff;
    bVar1 = param_2[5];
    memw();
    uVar4 = DAT_600030e0;
    memw();
    DAT_600030e0 = (bVar1 & 1) * 2 | uVar4 & 0xfffffffd;
  }
  return;
}

/* Native entry 0x403874e4. 0 conflicting call view(s).
 * SHA-256 93e0016414679a1b782935f762fb8cfe630573429292da63b7554404cdbc2df3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403874e4 FUN_403874e4 */

void fw_esp_rom_install_uart_printf(void)
{
  PTR_ets_write_char_uart_3fca5bb8 = ets_write_char_uart;
  DAT_3fceffb9 = 1;
  DAT_3fceffb8 = 1;
  ets_install_uart_printf();
  return;
}

