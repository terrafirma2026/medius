/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4037648c. 0 conflicting call view(s).
 * SHA-256 dd61e4a65c6dd0d9aabbde40ea7a4498f6a71fc73055dc3fdeba4f7f6f71ec9e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037648c FUN_4037648c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_efuse_hal_chip_revision(void)
{
  int iVar1;
  int iVar2;

  iVar1 = fw_efuse_hal_get_major_chip_version();
  iVar2 = fw_efuse_hal_get_minor_chip_version();
  return iVar1 * 100 + iVar2;
}

/* Native entry 0x403764a4. 0 conflicting call view(s).
 * SHA-256 23d82992bacb6bd60f80809087572a912debe82b95bb2a9d5e043ea1e0d2309f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403764a4 FUN_403764a4 */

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

/* Native entry 0x403764c8. 0 conflicting call view(s).
 * SHA-256 5b869652b1d1e543042dc5bc57bca21ab86a9fd53120ddae43c133d3538b084e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403764c8 FUN_403764c8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_efuse_hal_get_disable_wafer_version_major(void)
{
  uint uVar1;

  memw();
  uVar1 = DAT_60007040;
  return uVar1 & 1;
}

/* Native entry 0x403764dc. 0 conflicting call view(s).
 * SHA-256 45248db97aebe018010e5923fb4a6f0c4dd4d1cc5c195f2b530e3a551a9d5106 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403764dc FUN_403764dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_efuse_hal_get_disable_blk_version_major(void)
{
  uint uVar1;

  memw();
  uVar1 = DAT_60007040;
  return uVar1 >> 1 & 1;
}

/* Native entry 0x403764f0. 0 conflicting call view(s).
 * SHA-256 51ede99bd7113b2162d5411abc344d753a4f6139230f71b234b9068ef358d9bf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403764f0 FUN_403764f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_efuse_hal_flash_encryption_enabled(void)
{
  uint uVar1;
  uint uVar2;

  uVar1 = 0;
  memw();
  uVar2 = DAT_60007034;
  for (uVar2 = uVar2 >> 0x12 & 7; uVar2 != 0; uVar2 = uVar2 >> 1) {
    uVar1 = uVar1 ^ uVar2 & 1;
  }
  return uVar1;
}

/* Native entry 0x40376510. 0 conflicting call view(s).
 * SHA-256 1219927be74aeb387b0f491ed2484db6bae9cbbc5bba58edff8db031b3307f69 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376510 FUN_40376510 */

uint fw_efuse_hal_get_major_chip_version(void)
{
  undefined4 uVar1;
  uint uVar2;

  memw();
  uVar1 = DAT_60007058;
  memw();
  uVar2 = DAT_60007050;
  if ((((uVar2 >> 0x12 & 7) == 0) && (memw(), uVar2 = DAT_6000706c, (uVar2 & 3) == 1)) &&
     (memw(), uVar2 = DAT_60007050, (uVar2 >> 0x18 & 7) == 1)) {
    uVar2 = 0;
  }
  else {
    memw();
    uVar2 = DAT_60007058;
    uVar2 = uVar2 >> 0x18 & 3;
  }
  return uVar2;
}

/* Native entry 0x40376550. 0 conflicting call view(s).
 * SHA-256 bd33648847ade544096d487008e758fca9292662ac189578ed640204f2393592 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376550 FUN_40376550 */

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

/* Native entry 0x40399214. 0 conflicting call view(s).
 * SHA-256 90ad7edd7c7251b79d1b39cbe6d3fc4df06d8b4d12fa3a2540b6f5cbecf45cb8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40399214 FUN_40399214 */

bool fw_cache_hal_vaddr_to_cache_level_id_part_0(int param_1, int param_2, undefined4 *param_3, undefined4 *param_4)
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
    *param_3 = 1;
    *param_4 = 0;
  }
  return uVar1 < 0x2000000;
}

/* Native entry 0x40399258. 0 conflicting call view(s).
 * SHA-256 1bbca15cd263e4e8d769d86866b6c11fdaff7abed63d2c242be1252fcdbd0e8d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40399258 FUN_40399258 */

void fw_s_cache_hal_init_ctx(void)
{
  uint uVar1;

  memw();
  uVar1 = DAT_600c404c;
  DAT_3fcc699e = (byte)(uVar1 >> 2) & 1;
  memw();
  uVar1 = DAT_600c40a0;
  DAT_3fcc699d = (byte)(uVar1 >> 2) & 1;
  memw();
  uVar1 = DAT_600c404c;
  DAT_3fcc69a0 = (byte)(uVar1 >> 2) & 1;
  memw();
  uVar1 = DAT_600c40a0;
  DAT_3fcc699f = (byte)(uVar1 >> 2) & 1;
  return;
}

/* Native entry 0x40399294. 0 conflicting call view(s).
 * SHA-256 4452ef62d81af5dc19615a5b336b9912ac11aa660fe331262b61f66059e10b4d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40399294 FUN_40399294 */

void fw_cache_hal_init(byte *param_1)
{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  fw_s_cache_hal_init_ctx();
  uVar3 = (uint)DAT_3fcc699e;
  FUN_40001878((uint)DAT_3fcc699d << 2);
  FUN_40001890(uVar3 << 2);
  bVar1 = *param_1;
  iVar5 = 0;
  while (iVar5 < (int)(uint)bVar1) {
    memw();
    uVar2 = DAT_600c4064;
    memw();
    DAT_600c4064 = uVar2;
    uVar3 = 2;
    if (iVar5 == 1) {
      uVar3 = 1;
    }
    memw();
    uVar4 = DAT_600c4004;
    memw();
    DAT_600c4004 = uVar3 & uVar4 ^ uVar4;
    memw();
    uVar3 = DAT_600c4064;
    uVar4 = 2;
    if (iVar5 == 0) {
      uVar4 = 1;
    }
    memw();
    DAT_600c4064 = uVar4 & uVar3 ^ uVar3;
    memw();
    uVar2 = DAT_600c4004;
    iVar5 = iVar5 + 1;
    memw();
    DAT_600c4004 = uVar2;
  }
  return;
}

/* Native entry 0x40399310. 0 conflicting call view(s).
 * SHA-256 00cf9868515fcb2c521668e26a39150dbf7c4e3b4664ffe8a64497385e779562 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40399310 FUN_40399310 */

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

/* Native entry 0x40399338. 0 conflicting call view(s).
 * SHA-256 022f66385b7eaf02a38779f4386c491022d19fe33a19891d716ccecf76545a30 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40399338 FUN_40399338 */

void fw_cache_hal_enable(int param_1, int param_2)
{
  uint uVar1;

  if (param_1 != 1) {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  uVar1 = (uint)DAT_3fcc699e;
  if (param_2 != 0) {
    if (param_2 == 1) {
      FUN_40001878((uint)DAT_3fcc699d << 2);
      return;
    }
    FUN_40001878((uint)DAT_3fcc699d << 2);
  }
  FUN_40001890(uVar1 << 2);
  return;
}

/* Native entry 0x40399370. 0 conflicting call view(s).
 * SHA-256 36c8facd828afd63e20b1f123310b70a6c1b7d3a9213747f03803fcd627d22ab */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40399370 FUN_40399370 */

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

/* Native entry 0x40399390. 0 conflicting call view(s).
 * SHA-256 5502b75a851dbf34069879db2cba2951e0aba02f2f5e4671db2f36f53a0530fe */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40399390 FUN_40399390 */

void fw_cache_hal_resume(int param_1, int param_2)
{
  uint uVar1;

  if (param_1 != 1) {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  uVar1 = (uint)DAT_3fcc699e;
  if (param_2 != 0) {
    if (param_2 == 1) {
      FUN_400018a8((uint)DAT_3fcc699d << 2);
      return;
    }
    FUN_400018a8((uint)DAT_3fcc699d << 2);
  }
  FUN_400018c0(uVar1 << 2);
  return;
}

/* Native entry 0x403993c8. 0 conflicting call view(s).
 * SHA-256 ec7b1f0fdc8463e0cfc288a9e255ffa9b13ce14b6011954f3257d65d872ed0ae */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403993c8 FUN_403993c8 */

uint fw_cache_hal_is_cache_enabled(undefined4 param_1, int param_2)
{
  uint uVar1;
  uint *puVar2;

  if (param_2 == 0) {
    puVar2 = &DR_REG_EXTMEM_BASE;
  }
  else {
    if (param_2 != 1) {
      memw();
      uVar1 = DR_REG_EXTMEM_BASE;
      if ((uVar1 & 1) == 0) {
        return 0;
      }
    }
    puVar2 = &DAT_600c4060;
  }
  memw();
  return *puVar2 & 1;
}

/* Native entry 0x403993f0. 0 conflicting call view(s).
 * SHA-256 78f8acf6150803eae4f8d73ab6054665fa6bcf9ff1e15311f248959426cdd6c6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403993f0 FUN_403993f0 */

undefined4 fw_cache_hal_vaddr_to_cache_level_id(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
{
  undefined4 uVar1;

  if ((param_3 == 0) || (param_4 == 0 || param_3 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = fw_cache_hal_vaddr_to_cache_level_id_part_0(param_1,param_2,param_3,param_4);
  }
  return uVar1;
}

/* Native entry 0x4039941c. 0 conflicting call view(s).
 * SHA-256 c86a9d8fcecd1e2b15848be611e11e9c69978c6e32aeee5aa33bbc029c57ba1c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039941c FUN_4039941c */

int fw_cache_hal_invalidate_addr(undefined4 param_1, undefined4 param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_2c[4];
      undefined1 auStack_2c[4];
      undefined1 auStack_28[4];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = fw_cache_hal_vaddr_to_cache_level_id_part_0(param_1,param_2,frame.auStack_2c,frame.auStack_28);
  if (iVar1 != 0) {
    FUN_400016b0(param_1,param_2);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x40399460. 0 conflicting call view(s).
 * SHA-256 8589acddd0ea38b7a8fd2bea0b688d248b8940ecffd3c2dc68713262a79dd932 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40399460 FUN_40399460 */

int fw_cache_hal_writeback_addr(undefined4 param_1, undefined4 param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_2c[4];
      undefined1 auStack_2c[4];
      undefined1 auStack_28[4];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = fw_cache_hal_vaddr_to_cache_level_id_part_0(param_1,param_2,frame.auStack_2c,frame.auStack_28);
  if (iVar1 != 0) {
    fw_Cache_WriteBack_Addr(param_1,param_2);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x403994a0. 0 conflicting call view(s).
 * SHA-256 b255e871c53b3e89419a74d491ec9de7d3c72debc291ec0e573c929f9e46bd16 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403994a0 FUN_403994a0 */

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

/* Native entry 0x403994c4. 0 conflicting call view(s).
 * SHA-256 f7cf34922d765405ec5d881211933baddd9b17c379819ce535d9b0687ccf72c9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403994c4 FUN_403994c4 */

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

/* Native entry 0x403994ec. 0 conflicting call view(s).
 * SHA-256 453f1f16f2d1ff3b2f4251341034dcf2815b7719de14cd078db47914b18192b1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403994ec FUN_403994ec */

undefined4 fw_cache_hal_get_cache_line_size(uint param_1, int param_2)
{
  undefined4 uVar1;

  if (1 < param_1) {
LAB_403994f4:
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  uVar1 = 0;
  if (param_1 == 1) {
    if (param_2 == 0) {
      uVar1 = FUN_40001608();
    }
    else {
      if (param_2 != 1) goto LAB_403994f4;
      uVar1 = FUN_400015fc();
    }
  }
  return uVar1;
}

/* Native entry 0x40399518. 0 conflicting call view(s).
 * SHA-256 452c8ad09e878ae6986f89010593a6666713a7549fdf41ad3f61b6ca0a3dc85c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40399518 FUN_40399518 */

void fw_mmu_hal_ctx_init(undefined1 *param_1)
{
  DAT_3fcc699c = *param_1;
  return;
}

/* Native entry 0x40399528. 0 conflicting call view(s).
 * SHA-256 b633fa9ed554a644cc3ec36dcb11ea59b3ebbd58b485609a00b171a8b80a6b8c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40399528 FUN_40399528 */

undefined4 fw_mmu_hal_paddr_to_vaddr(undefined4 param_1, uint param_2, int param_3, int param_4, uint *param_5)
{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;

  if (0x3fffffff < param_2) {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  puVar3 = &DAT_600c5000;
  uVar1 = 0;
  iVar5 = 0x1ff;
  do {
    uVar2 = *puVar3;
    if ((uVar2 & 0x4000) == 0) {
      iVar4 = 2;
      if ((uVar2 >> 0xf & 1) == 0) {
        iVar4 = 1;
      }
      if ((param_3 == iVar4) && (param_2 >> 0x10 == (uVar2 & 0x3fff))) {
        uVar2 = 0x3c000000;
        if (param_4 != 1) {
          uVar2 = 0x42000000;
        }
        *param_5 = uVar1 << 0x10 | param_2 & 0xffff | uVar2;
        return 1;
      }
    }
    uVar1 = uVar1 + 1;
    puVar3 = puVar3 + 1;
    if (iVar5 == 0) {
      return 0;
    }
    iVar5 = iVar5 + -1;
  } while( true );
}

/* Native entry 0x4039958c. 0 conflicting call view(s).
 * SHA-256 90cccf7189cd2b9430ec70992ace16dedbbead5a6f14ca735a292f3173ce2c55 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039958c FUN_4039958c */

byte fw_mmu_hal_check_valid_ext_vaddr_region(undefined4 param_1, int param_2, int param_3, uint param_4)
{
  byte bVar1;
  byte bVar2;

  bVar1 = 0;
  if (((param_4 & 2) != 0) && (param_2 + 0xbe000000U < 0x2000000)) {
    bVar1 = -((0x1ffffff < param_2 + param_3 + 0xbdffffffU) + -1);
  }
  if ((param_4 & 1) != 0) {
    bVar2 = 0;
    if (param_2 + 0xc4000000U < 0x2000000) {
      bVar2 = -((0x1ffffff < param_2 + param_3 + 0xc3ffffffU) + -1);
    }
    bVar1 = (bVar1 | bVar2) & 1;
  }
  return bVar1;
}

/* Native entry 0x403995dc. 0 conflicting call view(s).
 * SHA-256 6965f32da8a56fae0b40d737b92d04dbead33a1c37c35abb32a4fb078030f1dc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403995dc FUN_403995dc */

void fw_mmu_hal_map_region(
    undefined4 param_1, int param_2, uint param_3, uint param_4, uint param_5,
    uint *param_6)
{
  int iVar1;
  uint uVar2;

  if (((((param_3 | param_4) & 0xffff) != 0) ||
      (0x3fffffff < ((param_5 - 1) + param_4 | param_4 | param_5))) ||
     (iVar1 = fw_mmu_hal_check_valid_ext_vaddr_region(param_1,param_3,param_5,3), iVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  uVar2 = param_5 + 0xffff & 0xffff0000;
  *param_6 = uVar2;
  param_4 = param_4 >> 0x10;
  uVar2 = param_3 + uVar2;
  for (; param_3 != uVar2; param_3 = param_3 + 0x10000) {
    *(uint *)(((param_3 >> 0x10 & 0x1ff) + 0x18031400) * 4) = (uint)(param_2 != 1) << 0xf | param_4;
    param_4 = param_4 + 1;
  }
  return;
}

/* Native entry 0x4039964c. 0 conflicting call view(s).
 * SHA-256 a82659c8580e94d2b4e0286471f67e65520275890e5e9d09a5f703083e697a89 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039964c FUN_4039964c */

void fw_mmu_hal_unmap_region(undefined4 param_1, uint param_2, int param_3)
{
  int iVar1;
  uint uVar2;

  if (((param_2 & 0xffff) != 0) || (iVar1 = fw_mmu_hal_check_valid_ext_vaddr_region(param_1,param_2,param_3,3), iVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  uVar2 = (param_3 + 0xffffU & 0xffff0000) + param_2;
  for (; uVar2 != param_2; param_2 = param_2 + 0x10000) {
    *(undefined4 *)(((param_2 >> 0x10 & 0x1ff) + 0x18031400) * 4) = 0x4000;
  }
  return;
}

/* Native entry 0x40399698. 0 conflicting call view(s).
 * SHA-256 cd595cef1d3d9c679618751361b32f2519421b137cb65e61e1cb1f7b2750169e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40399698 FUN_40399698 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_mmu_hal_vaddr_to_paddr(undefined4 param_1, uint param_2, uint *param_3, undefined4 *param_4)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  iVar1 = fw_mmu_hal_check_valid_ext_vaddr_region(param_1,param_2,1,3);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  uVar2 = (&DAT_600c5000)[param_2 >> 0x10 & 0x1ff];
  if ((uVar2 & 0x4000) == 0) {
    uVar3 = 2;
    if ((uVar2 >> 0xf & 1) == 0) {
      uVar3 = 1;
    }
    *param_4 = uVar3;
    *param_3 = (uVar2 & 0x3fff) << 0x10 | param_2 & 0xffff;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

