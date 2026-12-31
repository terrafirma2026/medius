/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40376014. 0 conflicting call view(s).
 * SHA-256 054c84f4831e2fc6f7d1b31130f674e4122ef9ec00e4f9fbc14d1ed555befbc3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376014 FUN_40376014 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_efuse_hal_chip_revision(void)
{
  int iVar1;
  int iVar2;

  iVar1 = fw_efuse_hal_get_major_chip_version();
  iVar2 = fw_efuse_hal_get_minor_chip_version();
  return iVar1 * 100 + iVar2;
}

/* Native entry 0x4037602c. 0 conflicting call view(s).
 * SHA-256 1cca40dc01706b1e774840340869385251bb70687d972868d0268060f77ec134 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037602c FUN_4037602c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_efuse_hal_blk_version(void)
{
  uint uVar1;
  uint uVar2;

  memw();
  uVar2 = DAT_6000706c;
  memw();
  uVar1 = DAT_60007050;
  return (uVar2 & 3) * 100 + (uVar1 >> 0x18 & 7);
}

/* Native entry 0x40376050. 0 conflicting call view(s).
 * SHA-256 8d80353eafc1f600c4ab9d722a9b6fd1a017b86e01a4608b62ce5f2fdfff655e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376050 FUN_40376050 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_efuse_hal_get_disable_wafer_version_major(void)
{
  uint uVar1;

  memw();
  uVar1 = DAT_60007040;
  return uVar1 & 1;
}

/* Native entry 0x40376064. 0 conflicting call view(s).
 * SHA-256 1fa482de72872a30665522c12306fc9485c41eeb04ba07647942113733a3c9f9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376064 FUN_40376064 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_efuse_hal_get_disable_blk_version_major(void)
{
  uint uVar1;

  memw();
  uVar1 = DAT_60007040;
  return uVar1 >> 1 & 1;
}

/* Native entry 0x40376078. 0 conflicting call view(s).
 * SHA-256 dcb9ae05e97ec29134eb127101e61b7f92de85a3ad326253fbd5572770c5aac6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376078 FUN_40376078 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_efuse_hal_flash_encryption_enabled(void)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  memw();
  uVar2 = DAT_60007034;
  uVar2 = uVar2 >> 0x12 & 7;
  if (uVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    do {
      uVar3 = uVar2 & 1;
      uVar2 = uVar2 >> 1;
      uVar1 = uVar1 ^ uVar3;
    } while (uVar2 != 0);
  }
  return uVar1;
}

/* Native entry 0x403760a0. 0 conflicting call view(s).
 * SHA-256 c38d9d945d7271c97c87a5c95c278705743751f95bbc8fe885e89cae36f596a9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403760a0 FUN_403760a0 */

uint fw_efuse_hal_get_major_chip_version(void)
{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;

  memw();
  uVar2 = DAT_60007058;
  memw();
  uVar1 = DAT_60007050;
  if ((((uVar1 >> 0x12 & 7) != 0) || (memw(), uVar1 = DAT_6000706c, (uVar1 & 3) != 1)) ||
     (memw(), uVar1 = DAT_60007050, uVar3 = 0, (uVar1 >> 0x18 & 7) != 1)) {
    memw();
    uVar1 = DAT_60007058;
    uVar3 = uVar1 >> 0x18 & 3;
  }
  return uVar3;
}

/* Native entry 0x403760e0. 0 conflicting call view(s).
 * SHA-256 2f5c710778d3173c6d99d8ca22580a8fa24d280e893c699a096b0931292a1fc6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403760e0 FUN_403760e0 */

int fw_efuse_hal_get_minor_chip_version(void)
{
  uint uVar1;
  int iVar2;
  uint uVar3;

  memw();
  uVar1 = DAT_60007058;
  memw();
  uVar3 = DAT_60007050;
  uVar3 = uVar3 >> 0x12 & 7;
  iVar2 = (uVar1 >> 0x17 & 1) * 8 + uVar3;
  if (((uVar3 == 0) && (memw(), uVar3 = DAT_6000706c, (uVar3 & 3) == 1)) &&
     (memw(), uVar3 = DAT_60007050, (uVar3 >> 0x18 & 7) == 1)) {
    iVar2 = 0;
  }
  return iVar2;
}

/* Native entry 0x4038ab28. 0 conflicting call view(s).
 * SHA-256 06bb5435aee4ecd0a1616eaf29c91cffd4e5458e40c51de73df0f64a8364c185 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ab28 FUN_4038ab28 */

void fw_s_cache_hal_init_ctx(void)
{
  uint uVar1;

  memw();
  uVar1 = DAT_600c404c;
  DAT_3fcb3259 = (byte)(uVar1 >> 2) & 1;
  memw();
  uVar1 = DAT_600c40a0;
  DAT_3fcb3258 = (byte)(uVar1 >> 2) & 1;
  memw();
  uVar1 = DAT_600c404c;
  DAT_3fcb325b = (byte)(uVar1 >> 2) & 1;
  memw();
  uVar1 = DAT_600c40a0;
  DAT_3fcb325a = (byte)(uVar1 >> 2) & 1;
  return;
}

/* Native entry 0x4038ab64. 0 conflicting call view(s).
 * SHA-256 d4eb99a3624b3a9ad9fc701ffaf22da993d4827accba07661d7426cc9479a1c0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ab64 FUN_4038ab64 */

void fw_cache_hal_init(byte *param_1)
{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  fw_s_cache_hal_init_ctx();
  uVar4 = (uint)DAT_3fcb3259;
  FUN_40001878((uint)DAT_3fcb3258 << 2);
  FUN_40001890(uVar4 << 2);
  bVar1 = *param_1;
  if (bVar1 != 0) {
    memw();
    uVar2 = DAT_600c4064;
    memw();
    DAT_600c4064 = uVar2;
    memw();
    uVar4 = DAT_600c4004;
    uVar5 = 0xfffffffe;
    memw();
    DAT_600c4004 = uVar4 & 0xfffffffd;
    uVar4 = 0;
    while( true ) {
      memw();
      uVar3 = DAT_600c4064;
      uVar4 = uVar4 + 1;
      memw();
      DAT_600c4064 = uVar5 & uVar3;
      memw();
      uVar2 = DAT_600c4004;
      memw();
      DAT_600c4004 = uVar2;
      if (uVar4 == bVar1) break;
      memw();
      uVar2 = DAT_600c4064;
      memw();
      DAT_600c4064 = uVar2;
      memw();
      uVar5 = DAT_600c4004;
      if (uVar4 == 1) {
        memw();
        DAT_600c4004 = uVar5 & 0xfffffffe;
      }
      else {
        memw();
        DAT_600c4004 = uVar5 & 0xfffffffd;
      }
      uVar5 = 0xfffffffd;
    }
  }
  return;
}

/* Native entry 0x4038ac00. 0 conflicting call view(s).
 * SHA-256 46517a217447400d6a94fdc0cbca04b20a9c8a02cd98b44ac4c4c9b84b5993c5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ac00 FUN_4038ac00 */

void fw_cache_hal_disable(int param_1, int param_2)
{
  if (param_1 != 1) {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  if (param_2 != 0) {
    if (param_2 == 1) {
      FUN_4000186c();
      return;
    }
    FUN_4000186c();
  }
  FUN_40001884();
  return;
}

/* Native entry 0x4038ac28. 0 conflicting call view(s).
 * SHA-256 6ea4d1a2beb5edc3c3c83995ec3e88bb32e073bb42f8ab291f507561c4c6e3d5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ac28 FUN_4038ac28 */

void fw_cache_hal_enable(int param_1, int param_2)
{
  uint uVar1;

  if (param_1 != 1) {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  uVar1 = (uint)DAT_3fcb3259;
  if (param_2 != 0) {
    if (param_2 == 1) {
      FUN_40001878((uint)DAT_3fcb3258 << 2);
      return;
    }
    FUN_40001878((uint)DAT_3fcb3258 << 2);
  }
  FUN_40001890(uVar1 << 2);
  return;
}

/* Native entry 0x4038ac60. 0 conflicting call view(s).
 * SHA-256 3f5070c9be3d2e41f9ddae133d64e2ab1a616ceff1118d8524b27a31b40e2e83 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ac60 FUN_4038ac60 */

void fw_cache_hal_suspend(int param_1, int param_2)
{
  if (param_1 != 1) {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  if (param_2 != 0) {
    if (param_2 == 1) {
      fw_Cache_Suspend_ICache();
      return;
    }
    fw_Cache_Suspend_ICache();
  }
  fw_Cache_Suspend_DCache();
  return;
}

/* Native entry 0x4038ac80. 0 conflicting call view(s).
 * SHA-256 a482dea3047b69f2113bcd06317d05122fda45aff838ca1d8bb8da28a78ccffe */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ac80 FUN_4038ac80 */

void fw_cache_hal_resume(int param_1, int param_2)
{
  uint uVar1;

  if (param_1 != 1) {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  uVar1 = (uint)DAT_3fcb3259;
  if (param_2 != 0) {
    if (param_2 == 1) {
      FUN_400018a8((uint)DAT_3fcb3258 << 2);
      return;
    }
    FUN_400018a8((uint)DAT_3fcb3258 << 2);
  }
  FUN_400018c0(uVar1 << 2);
  return;
}

/* Native entry 0x4038acb8. 0 conflicting call view(s).
 * SHA-256 126e2c2e8f71c99c8f742d3ccca2687d8f0b364ce6a5aa55b314e61ea5d69470 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038acb8 FUN_4038acb8 */

uint fw_cache_hal_is_cache_enabled(undefined4 param_1, int param_2)
{
  uint uVar1;
  uint uVar2;

  if (param_2 == 0) {
    memw();
    uVar2 = DR_REG_EXTMEM_BASE;
    uVar2 = uVar2 & 1;
  }
  else if (param_2 == 1) {
    memw();
    uVar2 = DAT_600c4060;
    uVar2 = uVar2 & 1;
  }
  else {
    memw();
    uVar1 = DR_REG_EXTMEM_BASE;
    uVar2 = uVar1 & 1;
    if ((uVar1 & 1) != 0) {
      memw();
      uVar2 = DAT_600c4060;
      uVar2 = uVar2 & 1;
    }
  }
  return uVar2;
}

/* Native entry 0x4038ad00. 0 conflicting call view(s).
 * SHA-256 d27abb10fe2173ae74716515e7cce5eabb6f8a7731bd50eb9f91899f4d18ed87 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ad00 FUN_4038ad00 */

bool fw_cache_hal_invalidate_addr(int param_1, int param_2)
{
  uint uVar1;

  if (param_1 + 0xbe000000U < 0x2000000) {
    uVar1 = param_1 + param_2 + 0xbdffffff;
  }
  else {
    if (0x1ffffff < param_1 + 0xc4000000U) {
      return false;
    }
    uVar1 = param_1 + param_2 + 0xc3ffffff;
  }
  if (uVar1 < 0x2000000) {
    FUN_400016b0(param_1,param_2);
  }
  return uVar1 < 0x2000000;
}

/* Native entry 0x4038ad40. 0 conflicting call view(s).
 * SHA-256 74ac11229da6d6ff755d540f57d84eb5b63f73d0bf9948a8cd617135d831e586 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ad40 FUN_4038ad40 */

void fw_cache_hal_freeze(int param_1, int param_2)
{
  if (param_1 != 1) {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  if (param_2 != 0) {
    if (param_2 == 1) {
      fw_Cache_Freeze_ICache_Enable(0);
      return;
    }
    fw_Cache_Freeze_ICache_Enable(0);
  }
  fw_Cache_Freeze_DCache_Enable(0);
  return;
}

/* Native entry 0x4038ad64. 0 conflicting call view(s).
 * SHA-256 8a0d7c2f3511c756516d3598fff7f8eafa010f9fa982b1c8bd3360059b5b476b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ad64 FUN_4038ad64 */

void fw_cache_hal_unfreeze(int param_1, int param_2)
{
  if (param_1 != 1) {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  if (param_2 != 0) {
    if (param_2 == 1) {
      FUN_400018f0();
      return;
    }
    FUN_400018f0();
  }
  FUN_40001908();
  return;
}

/* Native entry 0x4038ad8c. 0 conflicting call view(s).
 * SHA-256 830d8d17953ad34d71b8db9fe691addd578a75fd46a7568e8c96700ae4fc5d55 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ad8c FUN_4038ad8c */

undefined4 fw_cache_hal_get_cache_line_size(uint param_1, int param_2)
{
  undefined4 uVar1;

  if (1 < param_1) {
LAB_4038adb8:
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  uVar1 = 0;
  if (param_1 == 1) {
    if (param_2 == 0) {
      uVar1 = FUN_40001608();
    }
    else {
      if (param_2 != 1) goto LAB_4038adb8;
      uVar1 = FUN_400015fc();
    }
  }
  return uVar1;
}

/* Native entry 0x4038adc0. 0 conflicting call view(s).
 * SHA-256 8cf1c43e8dee526b3102e8b8e081436b3c49139a14171a20aff0f03ba550b406 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038adc0 FUN_4038adc0 */

void fw_mmu_hal_ctx_init(undefined1 *param_1)
{
  DAT_3fcb3254 = *param_1;
  return;
}

/* Native entry 0x4038add0. 0 conflicting call view(s).
 * SHA-256 181b1674cdc9aab490d61e97df5ef6c6084e4edbd068143df212ae604a2dfbec */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038add0 FUN_4038add0 */

void fw_mmu_hal_map_region(
    undefined4 param_1, int param_2, uint param_3, uint param_4, uint param_5,
    int *param_6)
{
  uint uVar1;
  int iVar2;

  if ((((param_3 | param_4) & 0xffff) == 0) &&
     (((param_5 - 1) + param_4 | param_4 | param_5) < 0x40000000)) {
    if (param_3 + 0xbe000000 < 0x2000000) {
      uVar1 = param_3 + param_5 + 0xbdffffff;
    }
    else {
      if (0x1ffffff < param_3 + 0xc4000000) goto LAB_4038addc;
      uVar1 = param_3 + param_5 + 0xc3ffffff;
    }
    if (uVar1 < 0x2000000) {
      uVar1 = param_5 + 0xffff >> 0x10;
      iVar2 = uVar1 * 0x10000;
      *param_6 = iVar2;
      if (uVar1 != 0) {
        uVar1 = iVar2 - 0x10000U >> 0x10;
        param_4 = param_4 >> 0x10;
        while( true ) {
          *(uint *)(((param_3 >> 0x10 & 0x1ff) + 0x18031400) * 4) =
               (uint)(param_2 != 1) << 0xf | param_4;
          param_3 = param_3 + 0x10000;
          param_4 = param_4 + 1;
          if (uVar1 == 0) break;
          uVar1 = uVar1 - 1;
        }
      }
      return;
    }
  }
LAB_4038addc:
                    /* WARNING: Subroutine does not return */
  fw_abort();
}

/* Native entry 0x4038ae5c. 0 conflicting call view(s).
 * SHA-256 574cad026ef95e7562dafc5660c18be7bd62a512cc69085cfbb7ae960eb6caa0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ae5c FUN_4038ae5c */

void fw_mmu_hal_unmap_region(undefined4 param_1, uint param_2, int param_3)
{
  uint uVar1;

  if ((param_2 & 0xffff) == 0) {
    if (param_2 + 0xbe000000 < 0x2000000) {
      uVar1 = param_2 + param_3 + 0xbdffffff;
    }
    else {
      if (0x1ffffff < param_2 + 0xc4000000) goto LAB_4038ae64;
      uVar1 = param_2 + param_3 + 0xc3ffffff;
    }
    if (uVar1 < 0x2000000) {
      uVar1 = param_3 + 0xffffU >> 0x10;
      if (uVar1 != 0) {
        uVar1 = uVar1 * 0x10000 - 0x10000 >> 0x10;
        while( true ) {
          *(undefined4 *)(((param_2 >> 0x10 & 0x1ff) + 0x18031400) * 4) = 0x4000;
          param_2 = param_2 + 0x10000;
          if (uVar1 == 0) break;
          uVar1 = uVar1 - 1;
        }
      }
      return;
    }
  }
LAB_4038ae64:
                    /* WARNING: Subroutine does not return */
  fw_abort();
}

/* Native entry 0x4038aec4. 0 conflicting call view(s).
 * SHA-256 f52e5819b0fdedfda08eee1af0affc20dbaca097af2e0d443b10daa1a6e719a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038aec4 FUN_4038aec4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_mmu_hal_vaddr_to_paddr(undefined4 param_1, uint param_2, uint *param_3, undefined4 *param_4)
{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;

  if ((0x1ffffff < param_2 + 0xbe000000) && (0x1ffffff < param_2 + 0xc4000000)) {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  uVar2 = (&DAT_600c5000)[param_2 >> 0x10 & 0x1ff];
  uVar1 = 0;
  if ((uVar2 & 0x4000) == 0) {
    uVar1 = 1;
    uVar3 = 2;
    if ((uVar2 >> 0xf & 1) == 0) {
      uVar3 = 1;
    }
    *param_4 = uVar3;
    *param_3 = (uVar2 & 0x3fff) << 0x10 | param_2 & 0xffff;
  }
  return uVar1;
}

/* Native entry 0x4038af14. 0 conflicting call view(s).
 * SHA-256 62efe4eab8122b30852f3199f84324d182c9f7818ae5e9ee642a4062391e7ed3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038af14 FUN_4038af14 */

undefined4 fw_mmu_hal_paddr_to_vaddr(undefined4 param_1, uint param_2, int param_3, int param_4, uint *param_5)
{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  puVar1 = &DAT_600c5000;
  uVar4 = 0;
  iVar2 = 0x200;
  if (0x3fffffff < param_2) {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  do {
    uVar3 = *puVar1;
    if ((uVar3 & 0x4000) == 0) {
      iVar5 = 2;
      if ((uVar3 >> 0xf & 1) == 0) {
        iVar5 = 1;
      }
      if ((param_3 == iVar5) && (param_2 >> 0x10 == (uVar3 & 0x3fff))) {
        uVar3 = 0x42000000;
        if (param_4 == 1) {
          uVar3 = 0x3c000000;
        }
        *param_5 = param_2 & 0xffff | uVar4 << 0x10 | uVar3;
        return 1;
      }
    }
    uVar4 = uVar4 + 1;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return 0;
    }
  } while( true );
}

/* Native entry 0x4038af74. 0 conflicting call view(s).
 * SHA-256 8b40e0b41cc60fe67f6523fc851c7314081cf83bc4c84f4ac1baf0953dda4baa */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038af74 FUN_4038af74 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_mmu_hal_check_valid_ext_vaddr_region(undefined4 param_1, int param_2, int param_3, uint param_4)
{
  uint uVar1;

  if (((param_4 & 2) == 0) || (0x1ffffff < param_2 + 0xbe000000U)) {
    uVar1 = 0;
    if (((param_4 & 1) != 0) && (param_2 + 0xc4000000U < 0x2000000)) {
      uVar1 = -((0x1ffffff < param_2 + param_3 + 0xc3ffffffU) - 1) & 0xff;
    }
  }
  else {
    uVar1 = -((0x1ffffff < param_2 + param_3 + 0xbdffffffU) - 1);
  }
  return uVar1;
}

