/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x403966c4. 0 conflicting call view(s).
 * SHA-256 5f266ce66c17cf71f21d96b8d9465ad61ae0faf0805679687baf3d45c6324184 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403966c4 FUN_403966c4 */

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

/* Native entry 0x403966e0. 0 conflicting call view(s).
 * SHA-256 ac05e4b55322e4fdd1f0935b6b7cb898c0a86aa3fc2d59a6d62ae7dc079a9a5b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403966e0 FUN_403966e0 */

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

/* Native entry 0x40396704. 0 conflicting call view(s).
 * SHA-256 7d8021902eaae2e54d6b84bdce1f9b42b9b2ae23b93bdbb7c3ca40f107feb83f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396704 FUN_40396704 */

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

/* Native entry 0x40396720. 0 conflicting call view(s).
 * SHA-256 4bda1099778da9475cf4aac1c0adcbfaf0268d774767b76946d102d165719710 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396720 FUN_40396720 */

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

/* Native entry 0x40396744. 0 conflicting call view(s).
 * SHA-256 9f5c21351934f6dc2a669e36f7d377c86ca90c54e0653767d435b4f3a9061cae */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396744 FUN_40396744 */

undefined4 fw_Cache_WriteBack_Addr(uint param_1, uint param_2)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;

  iVar1 = FUN_40001608();
  if (param_2 == 0) {
LAB_40396753:
    uVar2 = 0;
  }
  else {
    uVar4 = param_1 + param_2;
    uVar5 = param_1;
    if ((iVar1 - 1U & param_1) != 0) {
      uVar5 = -iVar1 & (param_1 - 1) + iVar1;
      if (param_2 < uVar5 - param_1) {
        param_2 = 0;
      }
      else {
        param_2 = uVar4 - uVar5;
      }
      uVar2 = rsil(7);
      fw_cache_writeback_items_freeze(param_1,1);
      wsr_ps(uVar2);
      rsync();
      if (param_2 == 0) goto LAB_40396753;
    }
    if ((iVar1 - 1U & uVar4) != 0) {
      param_2 = (-iVar1 & uVar4) - uVar5;
      uVar2 = rsil(7);
      fw_cache_writeback_items_freeze(-iVar1 & uVar4,1);
      wsr_ps(uVar2);
      rsync();
      if (param_2 == 0) goto LAB_40396753;
    }
    uVar3 = FUN_40001734();
    uVar2 = FUN_400016c8(uVar5,param_2);
    FUN_40001740(uVar3);
  }
  return uVar2;
}

/* Native entry 0x403967d4. 0 conflicting call view(s).
 * SHA-256 5253415a6739d21e87622f80f2595339dda6c8892b1e40250212b1433590a8c9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403967d4 FUN_403967d4 */

void fw_cache_writeback_items_freeze(undefined4 param_1, undefined4 param_2)
{
  uint uVar1;

  DAT_600c402c = param_1;
  DAT_600c4030 = param_2;
  memw();
  uVar1 = DAT_600c4150;
  DAT_600c4150 = uVar1 & 0xfffffffd | 1;
  do {
    uVar1 = DAT_600c4150;
    memw();
  } while ((uVar1 & 4) == 0);
  uVar1 = DAT_600c4028;
  DAT_600c4028 = uVar1 | 2;
  do {
    uVar1 = DAT_600c4028;
    memw();
  } while ((uVar1 & 8) == 0);
  uVar1 = DAT_600c4150;
  DAT_600c4150 = uVar1 & 0xfffffffe;
  do {
    uVar1 = DAT_600c4150;
    memw();
  } while ((uVar1 & 4) != 0);
  return;
}

/* Native entry 0x4039682c. 0 conflicting call view(s).
 * SHA-256 90875402cf2a2359a663e89579bc9a5f44f667fd22f01eec48ec5a4a434775a0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039682c FUN_4039682c */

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

/* Native entry 0x4039690c. 0 conflicting call view(s).
 * SHA-256 55eda1340c8dc68b05d6ec3ad25c7df7d80c67c22ad698748c5ab3a6686a5a06 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039690c FUN_4039690c */

void fw_esp_rom_install_channel_putc(int param_1, undefined *param_2)
{
  if (param_1 == 1) {
    PTR_ets_write_char_uart_3fcb71d4 = param_2;
    ets_install_putc1(param_2);
  }
  else if (param_1 == 2) {
    PTR_FUN_3fcb71d0 = param_2;
    ets_install_putc2();
  }
  return;
}

