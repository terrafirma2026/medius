/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40384490. 0 conflicting call view(s).
 * SHA-256 541ca1a6f59663d08bc5b1961d06b19a52fb556f57fca734fcfb2f3c806c83bf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384490 FUN_40384490 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_encryption_hal_enable(void)
{
  uint uVar1;

  memw();
  uVar1 = SYSTEM_EXTERNAL_DEVICE_ENCRYPT_DECRYPT_CONTROL_REG;
  memw();
  SYSTEM_EXTERNAL_DEVICE_ENCRYPT_DECRYPT_CONTROL_REG = uVar1 | 9;
  memw();
  DAT_600cc044 = 0;
  return;
}

/* Native entry 0x403844b4. 0 conflicting call view(s).
 * SHA-256 9e2cdfc70dd51fd6f453768a313e9c288ed8dd6cf663ec5ba109d802e250683f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403844b4 FUN_403844b4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_encryption_hal_disable(void)
{
  uint uVar1;

  memw();
  uVar1 = SYSTEM_EXTERNAL_DEVICE_ENCRYPT_DECRYPT_CONTROL_REG;
  memw();
  SYSTEM_EXTERNAL_DEVICE_ENCRYPT_DECRYPT_CONTROL_REG = uVar1 & 0xfffffffe;
  return;
}

/* Native entry 0x403844cc. 0 conflicting call view(s).
 * SHA-256 3110c141b7957d9a81c948197ca90d5d0d7bb38e963fc3dbf1be1126d0fef22e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403844cc FUN_403844cc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_encryption_hal_prepare(uint param_1, void *param_2, uint param_3)
{
  memw();
  DAT_600cc040 = param_3 >> 5;
  memw();
  DAT_600cc048 = param_1;
  if (0x40 < param_3 + (param_1 & 0x3f)) {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  memcpy(&DAT_600cc000 + (param_1 & 0x3f),param_2,param_3);
  memw();
  DAT_600cc04c = 1;
  return;
}

/* Native entry 0x4038450c. 0 conflicting call view(s).
 * SHA-256 5f3b29a8a55153341a6f51d01163c3fc4407bd79f4810d4319d886df2a0b8f36 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038450c FUN_4038450c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_encryption_hal_done(void)
{
  int iVar1;

  do {
    memw();
    iVar1 = DAT_600cc058;
  } while (iVar1 == 1);
  memw();
  DAT_600cc050 = 1;
  do {
    memw();
    iVar1 = DAT_600cc058;
  } while (iVar1 != 3);
  return;
}

/* Native entry 0x40384530. 0 conflicting call view(s).
 * SHA-256 ee6aa0299cb57fec4072e8fcc0f0a2f71b3998bcd9b5fd4a71a303903b7c75e8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384530 FUN_40384530 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_encryption_hal_destroy(void)
{
  memw();
  DAT_600cc054 = 1;
  return;
}

/* Native entry 0x40384540. 0 conflicting call view(s).
 * SHA-256 5634a1fe3d06d51cffe7b9826f08988578a1b22387e2bb96aa281c5466078dff */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384540 FUN_40384540 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_spi_flash_encryption_hal_check(uint param_1, uint param_2)
{
  return param_1 % param_2 == 0;
}

/* Native entry 0x40384550. 0 conflicting call view(s).
 * SHA-256 8ed438dedc73d34bf4e87fb62942d28e2fdedf0170f139ed6761c2a4885f8273 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384550 FUN_40384550 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_hal_gpspi_device_config(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  iVar1 = *(int *)(param_1 + 4);
  memw();
  *(undefined4 *)(iVar1 + 0x10) = 0;
  memw();
  *(undefined4 *)(iVar1 + 8) = 0;
  memw();
  uVar3 = *(uint *)(iVar1 + 0xe8);
  memw();
  *(uint *)(iVar1 + 0xe8) = uVar3 | 1;
  memw();
  uVar3 = *(uint *)(iVar1 + 0xe8);
  memw();
  *(uint *)(iVar1 + 0xe8) = uVar3 | 2;
  memw();
  uVar3 = *(uint *)(iVar1 + 0xe8);
  memw();
  *(uint *)(iVar1 + 0xe8) = uVar3 | 4;
  memw();
  *(undefined4 *)(iVar1 + 0x30) = 0;
  memw();
  uVar3 = *(uint *)(iVar1 + 0x30);
  memw();
  *(uint *)(iVar1 + 0x30) = uVar3 | 0x100000;
  memw();
  uVar3 = *(uint *)(iVar1 + 0x30);
  memw();
  *(uint *)(iVar1 + 0x30) = uVar3 | 0x80000;
  memw();
  uVar3 = *(uint *)(iVar1 + 0x30);
  memw();
  *(uint *)(iVar1 + 0x30) = uVar3 & 0xfffbffff;
  memw();
  uVar3 = *(uint *)(iVar1 + 0x20);
  iVar4 = *(int *)(param_1 + 8);
  memw();
  *(uint *)(iVar1 + 0x20) = uVar3 & 0xfffffffe | (uint)(iVar4 != 0);
  memw();
  uVar3 = *(uint *)(iVar1 + 0x20);
  memw();
  *(uint *)(iVar1 + 0x20) = uVar3 & 0xfffffffd | (uint)(iVar4 != 1) * 2;
  memw();
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  memw();
  *(undefined4 *)(iVar1 + 0xc) = uVar2;
  uVar3 = (uint)*(byte *)(param_1 + 0xf);
  memw();
  uVar5 = *(uint *)(iVar1 + 0x10);
  memw();
  *(uint *)(iVar1 + 0x10) = uVar5 & 0xffffffbf | (uint)(uVar3 != 0) << 6;
  if (uVar3 != 0) {
    memw();
    uVar5 = *(uint *)(iVar1 + 0x14);
    memw();
    *(uint *)(iVar1 + 0x14) = uVar5 & 0xf83fffff | (uVar3 - 1 & 0x1f) << 0x16;
  }
  uVar3 = (uint)*(byte *)(param_1 + 0xe);
  memw();
  uVar5 = *(uint *)(iVar1 + 0x10);
  memw();
  *(uint *)(iVar1 + 0x10) = uVar5 & 0xffffff7f | (uint)(uVar3 != 0) << 7;
  if (uVar3 != 0) {
    memw();
    uVar5 = *(uint *)(iVar1 + 0x14);
    memw();
    *(uint *)(iVar1 + 0x14) = uVar5 & 0xffc1ffff | (uVar3 - 1 & 0x1f) << 0x11;
  }
  memw();
  uVar3 = *(uint *)(iVar1 + 8);
  memw();
  *(uint *)(iVar1 + 8) = uVar3 | 0x100000;
  return 0;
}

/* Native entry 0x40384694. 0 conflicting call view(s).
 * SHA-256 362d78f6205412fb886e17d6c4f5a8b73270303000a80cccf98b3bd9ad79901c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384694 FUN_40384694 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_hal_gpspi_configure_host_io_mode(int param_1, uint param_2, int param_3, int param_4, uint param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_2c[4];
      uint local_2c;
      uint local_28;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar2 = *(int *)(param_1 + 4);
  uVar4 = param_5 & 0xffff;
  if ((int)param_5 < 0) {
    memw();
    uVar3 = *(uint *)(iVar2 + 8);
    memw();
    *(uint *)(iVar2 + 8) = uVar3 | 8;
    memw();
    uVar3 = *(uint *)(iVar2 + 8);
    memw();
    *(uint *)(iVar2 + 8) = uVar3 | 0x40000;
    memw();
    uVar3 = *(uint *)(iVar2 + 8);
    memw();
    *(uint *)(iVar2 + 8) = uVar3 | 0x80000;
  }
  if (param_2 < 0x100) {
    memw();
    uVar3 = *(uint *)(iVar2 + 0x10);
    memw();
    *(uint *)(iVar2 + 0x10) = uVar3 | 0x80000000;
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    *(uint *)(iVar2 + 0x18) = param_2 & 0xffff | 0x70000000;
  }
  else {
    memw();
    uVar3 = *(uint *)(iVar2 + 0x10);
    memw();
    *(uint *)(iVar2 + 0x10) = uVar3 | 0x80000000;
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    *(uint *)(iVar2 + 0x18) = param_2 & 0xff | 0xf0000000;
  }
  memw();
  uVar3 = *(uint *)(iVar2 + 0x14);
  memw();
  *(uint *)(iVar2 + 0x14) = uVar3 & 0x7ffffff | (param_3 + -1) * 0x8000000;
  memw();
  uVar3 = *(uint *)(iVar2 + 0x10);
  memw();
  *(uint *)(iVar2 + 0x10) = uVar3 & 0xbfffffff | (uint)(param_3 != 0) << 0x1e;
  bVar1 = *(byte *)(param_1 + 0xc);
  memw();
  uVar3 = *(uint *)(iVar2 + 0x10);
  param_4 = (uint)bVar1 + param_4;
  memw();
  *(uint *)(iVar2 + 0x10) = uVar3 & 0xdfffffff | (uint)(param_4 != 0) << 0x1d;
  if (param_4 != 0) {
    memw();
    uVar3 = *(uint *)(iVar2 + 0x14);
    memw();
    memw();
    memw();
    memw();
    memw();
    *(uint *)(iVar2 + 0x14) = uVar3 & 0xffffff00 | param_4 - 1U & 0xff;
  }
  memw();
  uVar3 = *(uint *)(iVar2 + 0x10);
  memw();
  *(uint *)(iVar2 + 0x10) = uVar3 & 0xefffffff;
  memw();
  uVar3 = *(uint *)(iVar2 + 0x10);
  memw();
  *(uint *)(iVar2 + 0x10) = uVar3 & 0xf7ffffff;
  memw();
  frame.local_2c = *(uint *)(iVar2 + 8);
  memw();
  memw();
  frame.local_28 = *(uint *)(iVar2 + 0x10);
  memw();
  memw();
  frame.local_2c = frame.local_2c & 0xffff3c9f;
  memw();
  memw();
  frame.local_28 = frame.local_28 & 0xffffcfff;
  memw();
  if (uVar4 == 3) {
    memw();
    frame.local_2c = frame.local_2c | 0x4000;
    memw();
    memw();
    uVar4 = 0x20;
  }
  else {
    if ((param_5 >> 2 & 0x3fff) != 0) {
      if (uVar4 == 4) {
        memw();
        uVar4 = 0x8000;
      }
      else {
        if (uVar4 != 5) {
                    /* WARNING: Subroutine does not return */
          fw_abort();
        }
        memw();
        frame.local_2c = frame.local_2c | 0x8000;
        memw();
        memw();
        uVar4 = 0x40;
      }
      frame.local_2c = frame.local_2c | uVar4;
      memw();
      memw();
      frame.local_28 = frame.local_28 | 0x2000;
      memw();
      goto LAB_403848df;
    }
    if (uVar4 != 2) goto LAB_403848df;
    memw();
    uVar4 = 0x4000;
  }
  frame.local_2c = frame.local_2c | uVar4;
  memw();
  memw();
  frame.local_28 = frame.local_28 | 0x1000;
  memw();
LAB_403848df:
  memw();
  memw();
  *(uint *)(iVar2 + 8) = frame.local_2c;
  memw();
  memw();
  *(uint *)(iVar2 + 0x10) = frame.local_28;
  return 0;
}

/* Native entry 0x403848fc. 0 conflicting call view(s).
 * SHA-256 5c840588618089f209a4b552f90dce9c49c2b4ed7add652e097b1de376be739b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403848fc FUN_403848fc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_hal_gpspi_common_command(int *param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_2c[4];
      uint local_2c;
      byte pad_1_uStack_25[3];
      undefined1 uStack_25;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  uint *puVar2;
  void *pvVar3;
  size_t sVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  char cVar9;
  char cVar10;
  int iVar11;

  uVar5 = *(uint *)(param_2 + 0x10);
  memw();
  puVar2 = (uint *)param_1[1];
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  cVar1 = *(char *)(param_2 + 0x16);
  if ((uVar5 & 2) == 0) {
    iVar11 = param_1[5];
  }
  else {
    iVar11 = *(int *)(param_2 + 0x18);
  }
  cVar10 = *(char *)(param_2 + 3);
  if ((((*(short *)(param_2 + 0x14) != 0) && (cVar10 != '\0')) && (*(char *)(param_2 + 1) == '\0'))
     && (*(char *)(param_2 + 2) == '\0')) {
    cVar9 = cVar10 + -8;
    *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) >> 8;
    cVar10 = cVar10 + -8;
    *(undefined1 *)(param_2 + 1) = 1;
    *(char *)(param_2 + 3) = cVar9;
    *(undefined1 **)(param_2 + 8) = &frame.uStack_25;
  }
  (**(code **)(*param_1 + 0x3c))(param_1,*(short *)(param_2 + 0x14),cVar10,cVar1,iVar11);
  uVar6 = *(uint *)(param_2 + 4);
  iVar11 = *(byte *)(param_2 + 3) - 0x20;
  uVar5 = 0;
  if (iVar11 != 0) {
    uVar5 = 0xffffffff >> (*(byte *)(param_2 + 3) & 0x1f);
  }
  memw();
  puVar2[1] = uVar6 << 0x20 - (0x20 - (-iVar11 & 0x1fU)) | uVar5;
  uVar5 = (uint)*(byte *)(param_2 + 2);
  if (uVar5 == 0) {
    memw();
    uVar5 = puVar2[4];
    memw();
    puVar2[4] = uVar5 & 0xdfffffff | (uint)(cVar1 != '\0') << 0x1d;
    if (cVar1 != '\0') {
      memw();
      uVar5 = puVar2[5];
      memw();
      memw();
      memw();
      memw();
      memw();
      puVar2[5] = uVar5 & 0xffffff00 | (uint)(byte)(cVar1 - 1);
    }
    uVar6 = (uint)*(byte *)(param_2 + 1);
    memw();
    uVar5 = puVar2[4];
    memw();
    puVar2[4] = uVar5 & 0xf7ffffff | (uint)(uVar6 != 0) << 0x1b;
    if (uVar6 == 0) {
      memw();
      uVar5 = puVar2[4];
      memw();
      puVar2[4] = uVar5 & 0xefffffff;
      goto LAB_40384ad5;
    }
LAB_40384a34:
    memw();
    uVar5 = puVar2[7];
    memw();
    puVar2[7] = (uint)(CONCAT44(uVar5 >> 0x12,(uVar6 * 8 + -1) * 0x4000) >> 0xe);
    pvVar3 = *(void **)(param_2 + 8);
    uVar5 = uVar6 + 3;
    iVar11 = 0;
    do {
      sVar4 = (uVar6 < 4) * uVar6 + (uint)(uVar6 >= 4) * 4;
      frame.local_2c = 0;
      memcpy(&frame.local_2c,pvVar3,sVar4);
      memw();
      puVar2[iVar11 + 0x26] = frame.local_2c;
      iVar11 = iVar11 + 1;
      uVar6 = uVar6 - sVar4;
      pvVar3 = (void *)((int)pvVar3 + sVar4);
    } while (iVar11 < (int)(uVar5 >> 2));
    memw();
    uVar6 = puVar2[4];
    uVar5 = (uint)*(byte *)(param_2 + 2);
    memw();
    puVar2[4] = uVar6 & 0xefffffff | (uint)(uVar5 != 0) << 0x1c;
    if (uVar5 == 0) goto LAB_40384ad5;
  }
  else {
    uVar6 = (uint)*(byte *)(param_2 + 1);
    memw();
    uVar7 = puVar2[4];
    memw();
    puVar2[4] = uVar7 & 0xf7ffffff | (uint)(uVar6 != 0) << 0x1b;
    if (uVar6 != 0) goto LAB_40384a34;
    memw();
    uVar6 = puVar2[4];
    memw();
    puVar2[4] = uVar6 | 0x10000000;
  }
  memw();
  uVar6 = puVar2[7];
  memw();
  puVar2[7] = (uint)(CONCAT44(uVar6 >> 0x12,(uVar5 * 8 + -1) * 0x4000) >> 0xe);
LAB_40384ad5:
  memw();
  uVar5 = *puVar2;
  memw();
  *puVar2 = uVar5 | 0x800000;
  do {
    memw();
  } while ((*puVar2 & 0x800000) != 0);
  memw();
  uVar5 = *puVar2;
  pcVar8 = *(code **)(*param_1 + 0x40);
  memw();
  *puVar2 = uVar5 | 0x1000000;
  (*pcVar8)(param_1);
  uVar5 = (uint)*(byte *)(param_2 + 2);
  if (uVar5 != 0) {
    pvVar3 = *(void **)(param_2 + 0xc);
    if ((((uint)pvVar3 & 3) == 0) && ((*(byte *)(param_2 + 2) & 3) == 0)) {
      memcpy(pvVar3,puVar2 + 0x26,uVar5);
    }
    else {
      uVar7 = uVar5 + 3;
      uVar6 = 0;
      do {
        memw();
        frame.local_2c = puVar2[uVar6 + 0x26];
        sVar4 = (uVar5 < 4) * uVar5 + (uint)(uVar5 >= 4) * 4;
        memcpy(pvVar3,&frame.local_2c,sVar4);
        uVar6 = uVar6 + 1;
        pvVar3 = (void *)((int)pvVar3 + sVar4);
        uVar5 = uVar5 - sVar4;
      } while (uVar7 >> 2 != uVar6);
    }
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return 0;
}

/* Native entry 0x40384b9c. 0 conflicting call view(s).
 * SHA-256 51369d673e6ab28455e513e2da71e3a380fd3f3f619cdcd7af5d1248ee417d49 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384b9c FUN_40384b9c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_hal_gpspi_read(int *param_1, void *param_2, uint param_3, uint param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint local_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  size_t __n;
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;

  puVar1 = (uint *)param_1[1];
  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  memw();
  if ((puVar1[4] & 0x40000000) == 0) {
    param_3 = 0xffffffff;
  }
  else {
    memw();
    uVar2 = (puVar1[5] >> 0x1b) + 1;
    if ((uVar2 & 0xfffffff8) != 0x20) {
      param_3 = (uint)(((ulonglong)param_3 << 0x20 | 0xffffffff) >> (uVar2 & 0x18));
    }
  }
  memw();
  puVar1[1] = param_3;
  memw();
  uVar2 = puVar1[4];
  iVar3 = param_4 * 8;
  memw();
  puVar1[4] = uVar2 & 0xefffffff | (uint)(iVar3 != 0) << 0x1c;
  if (iVar3 != 0) {
    memw();
    uVar2 = puVar1[7];
    memw();
    puVar1[7] = (uint)(CONCAT44(uVar2 >> 0x12,(iVar3 + -1) * 0x4000) >> 0xe);
  }
  memw();
  uVar2 = *puVar1;
  memw();
  *puVar1 = uVar2 | 0x800000;
  do {
    memw();
    uVar2 = *puVar1 >> 0x17 & 1;
  } while ((*puVar1 & 0x800000) != 0);
  memw();
  uVar4 = *puVar1;
  pcVar5 = *(code **)(*param_1 + 0x40);
  memw();
  *puVar1 = uVar4 | 0x1000000;
  (*pcVar5)();
  if (param_4 != 0) {
    if ((((uint)param_2 | param_4) & 3) == 0) {
      memcpy(param_2,puVar1 + 0x26,param_4);
    }
    else {
      uVar4 = param_4 + 3 >> 2;
      if (uVar4 != 0) {
        do {
          memw();
          frame.local_28 = puVar1[uVar2 + 0x26];
          __n = (param_4 < 4) * param_4 + (uint)(param_4 >= 4) * 4;
          memcpy(param_2,&frame.local_28,__n);
          uVar2 = uVar2 + 1;
          param_2 = (void *)((int)param_2 + __n);
          param_4 = param_4 - __n;
        } while (uVar2 != uVar4);
      }
    }
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return 0;
}

/* Native entry 0x40384cc0. 0 conflicting call view(s).
 * SHA-256 e595bad14bb408da79037841b3323d2785eda654e9c07daf12c36f2e58e60ddf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384cc0 FUN_40384cc0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_hal_gpspi_poll_cmd_done(int param_1)
{
  uint *puVar1;

  puVar1 = *(uint **)(param_1 + 4);
  do {
    memw();
  } while ((*puVar1 & 0x1000000) != 0);
  return;
}

/* Native entry 0x40384cd0. 0 conflicting call view(s).
 * SHA-256 93e8ed3c1512981fb448b3382b8582ce78752d5006aa89d4441e0c6cc75c4c7f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384cd0 FUN_40384cd0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_hal_gpspi_supports_direct_write(void)
{
  return 1;
}

/* Native entry 0x40384cd8. 0 conflicting call view(s).
 * SHA-256 93e8ed3c1512981fb448b3382b8582ce78752d5006aa89d4441e0c6cc75c4c7f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384cd8 FUN_40384cd8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_hal_gpspi_supports_direct_read(void)
{
  return 1;
}

/* Native entry 0x40384ce0. 0 conflicting call view(s).
 * SHA-256 79038558161d336195f94eedc6350e3a20875263e0ba768306f43a23fae732d7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384ce0 FUN_40384ce0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_spi_flash_hal_gpspi_check_status(int param_1)
{
  uint *puVar1;

  puVar1 = *(uint **)(param_1 + 4);
  memw();
  return *puVar1 >> 0x18 & 1 ^ 1;
}

/* Native entry 0x40384cf4. 0 conflicting call view(s).
 * SHA-256 159d54e4eb5e1ed9ef77b2a66be1efa59457188d893a76fdfb88d31fe318d715 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384cf4 FUN_40384cf4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_hal_configure_host_io_mode(int param_1, uint param_2, int param_3, int param_4, uint param_5)
{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_24;

  iVar2 = *(int *)(param_1 + 4);
  memw();
  uVar3 = *(uint *)(iVar2 + 8);
  memw();
  *(uint *)(iVar2 + 8) = uVar3 & 0xfffffff7 | (param_5 >> 0x1f) << 3;
  memw();
  uVar3 = *(uint *)(iVar2 + 8);
  param_5 = param_5 & 0xffff;
  memw();
  *(uint *)(iVar2 + 8) = uVar3 | 0x40000;
  memw();
  uVar3 = *(uint *)(iVar2 + 8);
  memw();
  *(uint *)(iVar2 + 8) = uVar3 | 0x80000;
  if (param_2 < 0x100) {
    memw();
    uVar3 = *(uint *)(iVar2 + 0x18);
    memw();
    *(uint *)(iVar2 + 0x18) = uVar3 | 0x80000000;
    memw();
    uVar3 = *(uint *)(iVar2 + 0x20);
    memw();
    memw();
    memw();
    memw();
    memw();
    *(uint *)(iVar2 + 0x20) = uVar3 & 0xffff0000 | param_2 & 0xffff;
    memw();
    uVar3 = *(uint *)(iVar2 + 0x20);
    memw();
    memw();
    memw();
    memw();
    memw();
    *(uint *)(iVar2 + 0x20) = uVar3 & 0xfffffff | 0x70000000;
  }
  else {
    memw();
    uVar3 = *(uint *)(iVar2 + 0x18);
    memw();
    *(uint *)(iVar2 + 0x18) = uVar3 | 0x80000000;
    memw();
    uVar3 = *(uint *)(iVar2 + 0x20);
    memw();
    memw();
    memw();
    memw();
    memw();
    *(uint *)(iVar2 + 0x20) = uVar3 & 0xffff0000 | param_2 & 0xffff;
    memw();
    uVar3 = *(uint *)(iVar2 + 0x20);
    memw();
    memw();
    memw();
    memw();
    memw();
    *(uint *)(iVar2 + 0x20) = uVar3 | 0xf0000000;
  }
  memw();
  uVar3 = *(uint *)(iVar2 + 0x3c);
  memw();
  *(uint *)(iVar2 + 0x3c) = uVar3 & 0xfffffffd | (uint)(param_3 == 0x20) * 2;
  memw();
  uVar3 = *(uint *)(iVar2 + 0x1c);
  memw();
  *(uint *)(iVar2 + 0x1c) = uVar3 & 0x3ffffff | (param_3 + -1) * 0x4000000;
  memw();
  uVar3 = *(uint *)(iVar2 + 0x18);
  memw();
  *(uint *)(iVar2 + 0x18) = uVar3 & 0xbfffffff | (uint)(param_3 != 0) << 0x1e;
  bVar1 = *(byte *)(param_1 + 0xc);
  memw();
  uVar3 = *(uint *)(iVar2 + 0x18);
  param_4 = (uint)bVar1 + param_4;
  memw();
  *(uint *)(iVar2 + 0x18) = uVar3 & 0xdfffffff | (uint)(param_4 != 0) << 0x1d;
  if (param_4 != 0) {
    memw();
    uVar3 = *(uint *)(iVar2 + 0x1c);
    memw();
    *(uint *)(iVar2 + 0x1c) = uVar3 & 0xffffffc0 | param_4 - 1U & 0x3f;
  }
  memw();
  uVar3 = *(uint *)(iVar2 + 0x18);
  memw();
  *(uint *)(iVar2 + 0x18) = uVar3 & 0xefffffff;
  memw();
  uVar3 = *(uint *)(iVar2 + 0x28);
  memw();
  *(uint *)(iVar2 + 0x28) = uVar3 & 0xfffffc00;
  memw();
  uVar3 = *(uint *)(iVar2 + 0x18);
  memw();
  *(uint *)(iVar2 + 0x18) = uVar3 & 0xf7ffffff;
  memw();
  uVar3 = *(uint *)(iVar2 + 0x24);
  memw();
  *(uint *)(iVar2 + 0x24) = uVar3 & 0xfffffc00;
  memw();
  uVar3 = *(uint *)(iVar2 + 8);
  memw();
  memw();
  uVar4 = uVar3 & 0xfe6fbd8f;
  memw();
  memw();
  uVar5 = *(uint *)(iVar2 + 0xe0);
  memw();
  *(uint *)(iVar2 + 0xe0) = uVar5 & 0xfffffffe;
  memw();
  local_24 = uVar4 | 0x2000;
  memw();
  if (param_5 == 4) {
    memw();
    local_24 = uVar4 | 0x102000;
    memw();
  }
  else if (param_5 < 5) {
    if (param_5 == 2) {
      memw();
      local_24 = uVar4 | 0x6000;
      memw();
    }
    else if (param_5 == 3) {
      memw();
      local_24 = uVar4 | 0x802000;
      memw();
    }
    else if (param_5 == 0) {
      memw();
      local_24 = uVar3 & 0xfe6f9d8f;
      memw();
    }
  }
  else if (param_5 == 0x10) {
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    local_24 = uVar4 | 0x2270;
    memw();
  }
  else if (param_5 == 0x11) {
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    local_24 = uVar4 | 0x2270;
    memw();
    memw();
    uVar3 = *(uint *)(iVar2 + 0xe0);
    memw();
    *(uint *)(iVar2 + 0xe0) = uVar3 | 1;
  }
  else {
    if (param_5 != 5) {
                    /* WARNING: Subroutine does not return */
      fw_abort();
    }
    memw();
    local_24 = uVar4 | 0x1002000;
    memw();
  }
  memw();
  memw();
  *(uint *)(iVar2 + 8) = local_24;
  return 0;
}

/* Native entry 0x40385030. 0 conflicting call view(s).
 * SHA-256 b8276b81490033e9e12f2bdf6d93acf1723b2943b5863d3b8ed4f3a579503eef */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385030 FUN_40385030 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_hal_common_command(int *param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_2c[4];
      uint local_2c;
      byte pad_1_uStack_25[3];
      undefined1 uStack_25;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  uint *puVar1;
  uint uVar2;
  void *pvVar3;
  size_t sVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  char cVar8;
  char cVar9;
  int iVar10;

  puVar1 = (uint *)param_1[1];
  memw();
  uVar5 = *(uint *)(param_2 + 0x10);
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  uVar2 = (uint)*(byte *)(param_2 + 0x16);
  if ((uVar5 & 2) == 0) {
    iVar10 = param_1[5];
  }
  else {
    iVar10 = *(int *)(param_2 + 0x18);
  }
  cVar9 = *(char *)(param_2 + 3);
  if ((((*(short *)(param_2 + 0x14) != 0) && (cVar9 != '\0')) && (*(char *)(param_2 + 1) == '\0'))
     && (*(char *)(param_2 + 2) == '\0')) {
    cVar8 = cVar9 + -8;
    *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) >> 8;
    cVar9 = cVar9 + -8;
    *(undefined1 *)(param_2 + 1) = 1;
    *(char *)(param_2 + 3) = cVar8;
    *(undefined1 **)(param_2 + 8) = &frame.uStack_25;
  }
  (**(code **)(*param_1 + 0x3c))(param_1,*(short *)(param_2 + 0x14),cVar9,uVar2,iVar10);
  uVar5 = *(uint *)(param_2 + 4);
  memw();
  puVar1[1] = uVar5;
  uVar5 = (uint)*(byte *)(param_2 + 2);
  if (uVar5 == 0) {
    memw();
    uVar6 = puVar1[6];
    memw();
    puVar1[6] = uVar6 & 0xdfffffff | (uint)(uVar2 != 0) << 0x1d;
    if (uVar2 != 0) {
      memw();
      uVar6 = puVar1[7];
      memw();
      puVar1[7] = uVar6 & 0xffffffc0 | uVar2 - 1 & 0x3f;
    }
  }
  uVar2 = (uint)*(byte *)(param_2 + 1);
  memw();
  uVar6 = puVar1[6];
  memw();
  puVar1[6] = uVar6 & 0xf7ffffff | (uint)(uVar2 != 0) << 0x1b;
  memw();
  uVar6 = puVar1[9];
  memw();
  puVar1[9] = uVar6 & 0xfffffc00 | uVar2 * 8 - (uint)(uVar2 != 0) & 0x3ff;
  uVar6 = uVar2 + 3 >> 2;
  if (uVar6 != 0) {
    pvVar3 = *(void **)(param_2 + 8);
    uVar5 = 0;
    do {
      sVar4 = (uVar2 < 4) * uVar2 + (uint)(uVar2 >= 4) * 4;
      frame.local_2c = 0;
      memcpy(&frame.local_2c,pvVar3,sVar4);
      memw();
      puVar1[uVar5 + 0x16] = frame.local_2c;
      uVar5 = uVar5 + 1;
      uVar2 = uVar2 - sVar4;
      pvVar3 = (void *)((int)pvVar3 + sVar4);
    } while (uVar6 != uVar5);
    uVar5 = (uint)*(byte *)(param_2 + 2);
  }
  memw();
  uVar2 = puVar1[6];
  memw();
  puVar1[6] = uVar2 & 0xefffffff | (uint)(uVar5 != 0) << 0x1c;
  memw();
  uVar2 = puVar1[10];
  memw();
  puVar1[10] = uVar2 & 0xfffffc00 | uVar5 * 8 - (uint)(uVar5 != 0) & 0x3ff;
  uVar6 = *(uint *)(param_2 + 0x10);
  uVar5 = 0x40000;
  iVar10 = *param_1;
  memw();
  uVar2 = *puVar1;
  if ((uVar6 >> 3 & 1) != 0) {
    uVar5 = 0x60000;
  }
  pcVar7 = *(code **)(iVar10 + 0x40);
  memw();
  *puVar1 = uVar2 | uVar5;
  (*pcVar7)(param_1);
  uVar2 = (uint)*(byte *)(param_2 + 2);
  if (uVar2 != 0) {
    pvVar3 = *(void **)(param_2 + 0xc);
    if ((((uint)pvVar3 & 3) == 0) && ((*(byte *)(param_2 + 2) & 3) == 0)) {
      memcpy(pvVar3,puVar1 + 0x16,uVar2);
    }
    else {
      uVar6 = uVar2 + 3;
      uVar5 = 0;
      do {
        memw();
        frame.local_2c = puVar1[uVar5 + 0x16];
        sVar4 = (uVar2 < 4) * uVar2 + (uint)(uVar2 >= 4) * 4;
        memcpy(pvVar3,&frame.local_2c,sVar4);
        uVar5 = uVar5 + 1;
        pvVar3 = (void *)((int)pvVar3 + sVar4);
        uVar2 = uVar2 - sVar4;
      } while (uVar5 != uVar6 >> 2);
    }
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return 0;
}

/* Native entry 0x4038523c. 0 conflicting call view(s).
 * SHA-256 da8e5dea4b7e67abff5c89179ed1f366d36cfcc026d025e0b235535e6fb09527 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038523c FUN_4038523c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_hal_read(int *param_1, void *param_2, uint param_3, uint param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint local_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  size_t __n;
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  code *pcVar4;

  puVar2 = (uint *)param_1[1];
  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  memw();
  if ((puVar2[6] & 0x40000000) != 0) {
    memw();
  }
  memw();
  puVar2[1] = param_3;
  memw();
  uVar3 = puVar2[6];
  uVar1 = (uint)(param_4 * 8 != 0);
  memw();
  puVar2[6] = uVar3 & 0xefffffff | uVar1 << 0x1c;
  memw();
  uVar3 = puVar2[10];
  memw();
  puVar2[10] = uVar3 & 0xfffffc00 | param_4 * 8 - uVar1 & 0x3ff;
  memw();
  uVar3 = *puVar2;
  pcVar4 = *(code **)(*param_1 + 0x40);
  memw();
  *puVar2 = uVar3 | 0x40000;
  (*pcVar4)();
  if (param_4 != 0) {
    if ((((uint)param_2 | param_4) & 3) == 0) {
      memcpy(param_2,puVar2 + 0x16,param_4);
    }
    else {
      uVar3 = param_4 + 3 >> 2;
      if (uVar3 != 0) {
        uVar1 = 0;
        do {
          memw();
          frame.local_28 = puVar2[uVar1 + 0x16];
          __n = (param_4 < 4) * param_4 + (uint)(param_4 >= 4) * 4;
          memcpy(param_2,&frame.local_28,__n);
          uVar1 = uVar1 + 1;
          param_2 = (void *)((int)param_2 + __n);
          param_4 = param_4 - __n;
        } while (uVar1 != uVar3);
      }
    }
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return 0;
}

/* Native entry 0x40385324. 0 conflicting call view(s).
 * SHA-256 969ea4bb01a4da490f7590db00e3ad7ffb30a2b1357f8d5a8a8e02ae4f8fe3c3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385324 FUN_40385324 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_hal_erase_chip(int *param_1)
{
  uint uVar1;
  uint *puVar2;

  puVar2 = (uint *)param_1[1];
  memw();
  uVar1 = *puVar2;
  memw();
  *puVar2 = uVar1 | 0x400000;
  if ((param_1[6] & 1U) == 0) {
    (**(code **)(*param_1 + 0x40))(param_1);
  }
  return;
}

/* Native entry 0x4038534c. 0 conflicting call view(s).
 * SHA-256 7e061aa0f092e1358b35c9f7fe5b9f661f5fa307df0a9a91f408d28d1ed72043 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038534c FUN_4038534c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_hal_erase_sector(int *param_1, uint param_2)
{
  uint *puVar1;
  uint uVar2;

  puVar1 = (uint *)param_1[1];
  memw();
  uVar2 = puVar1[0xf];
  memw();
  puVar1[0xf] = uVar2 & 0xfffffffd;
  memw();
  uVar2 = puVar1[7];
  memw();
  puVar1[7] = uVar2 & 0x3ffffff | 0x5c000000;
  memw();
  uVar2 = puVar1[6];
  memw();
  puVar1[6] = uVar2 | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
  memw();
  puVar1[1] = param_2 & 0xffffff;
  memw();
  puVar1[2] = 0;
  memw();
  uVar2 = *puVar1;
  memw();
  *puVar1 = uVar2 | 0x1000000;
  if ((param_1[6] & 1U) == 0) {
    (**(code **)(*param_1 + 0x40))(param_1);
  }
  return;
}

/* Native entry 0x403853bc. 0 conflicting call view(s).
 * SHA-256 797862e98ef811266dab0cb62dc696fbdf9588becbef098a7b0764d2807d1943 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403853bc FUN_403853bc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_hal_erase_block(int *param_1, uint param_2)
{
  uint *puVar1;
  uint uVar2;

  puVar1 = (uint *)param_1[1];
  memw();
  uVar2 = puVar1[0xf];
  memw();
  puVar1[0xf] = uVar2 & 0xfffffffd;
  memw();
  uVar2 = puVar1[7];
  memw();
  puVar1[7] = uVar2 & 0x3ffffff | 0x5c000000;
  memw();
  uVar2 = puVar1[6];
  memw();
  puVar1[6] = uVar2 | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
  memw();
  puVar1[1] = param_2 & 0xffffff;
  memw();
  uVar2 = *puVar1;
  memw();
  *puVar1 = uVar2 | 0x800000;
  if ((param_1[6] & 1U) == 0) {
    (**(code **)(*param_1 + 0x40))(param_1);
  }
  return;
}

/* Native entry 0x40385424. 0 conflicting call view(s).
 * SHA-256 d9519cfc41bc267268e05a02ecc8bd88c04aecf3c054137fd351f78968d5b874 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385424 FUN_40385424 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_hal_program_page(int *param_1, void *param_2, uint param_3, uint param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint local_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  uint *puVar1;
  uint uVar2;
  size_t __n;
  uint uVar3;
  code *pcVar4;

  memw();
  puVar1 = (uint *)param_1[1];
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  memw();
  uVar3 = puVar1[0xf];
  memw();
  puVar1[0xf] = uVar3 & 0xfffffffd;
  memw();
  uVar3 = puVar1[7];
  memw();
  puVar1[7] = uVar3 & 0x3ffffff | 0x5c000000;
  memw();
  uVar3 = puVar1[6];
  memw();
  puVar1[6] = uVar3 | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
  memw();
  puVar1[1] = param_3 & 0xffffff | param_4 << 0x18;
  memw();
  uVar3 = puVar1[6];
  memw();
  puVar1[6] = uVar3 & 0xdfffffff;
  uVar3 = param_4 + 3 >> 2;
  if (uVar3 != 0) {
    uVar2 = 0;
    do {
      __n = (param_4 < 4) * param_4 + (uint)(param_4 >= 4) * 4;
      frame.local_28 = 0;
      memcpy(&frame.local_28,param_2,__n);
      memw();
      puVar1[uVar2 + 0x16] = frame.local_28;
      uVar2 = uVar2 + 1;
      param_4 = param_4 - __n;
      param_2 = (void *)((int)param_2 + __n);
    } while (uVar3 != uVar2);
  }
  memw();
  uVar3 = *puVar1;
  pcVar4 = *(code **)(*param_1 + 0x40);
  memw();
  *puVar1 = uVar3 | 0x2000000;
  (*pcVar4)();
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40385504. 0 conflicting call view(s).
 * SHA-256 46d04342907ea51ad9e33054d612025799dede9b9d314bab411c589b0d503510 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385504 FUN_40385504 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_hal_set_write_protect(int *param_1, char param_2)
{
  uint *puVar1;
  uint uVar2;

  puVar1 = (uint *)param_1[1];
  memw();
  uVar2 = *puVar1;
  if (param_2 == '\0') {
    memw();
    *puVar1 = uVar2 | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
  }
  else {
    memw();
    *puVar1 = uVar2 | 0x20000000;
  }
  (**(code **)(*param_1 + 0x40))();
  return 0;
}

/* Native entry 0x4038553c. 0 conflicting call view(s).
 * SHA-256 3101fb9b53708124c66f5f3fb7f50d56e35e3f4934e4fa02eb83cb7a6893d99d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038553c FUN_4038553c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_hal_setup_read_suspend(int param_1, void *param_2)
{
  byte bVar1;
  byte bVar2;
  uint uVar3;

  memcpy((void *)(param_1 + 0x1c),param_2,8);
  bVar1 = *(byte *)((int)param_2 + 5);
  memw();
  uVar3 = DAT_600020a0;
  memw();
  memw();
  memw();
  memw();
  bVar2 = *(byte *)((int)param_2 + 6);
  memw();
  DAT_600020a0 = uVar3 & 0xfffe01ff | (uint)bVar1 << 9;
  memw();
  uVar3 = DAT_600020a0;
  memw();
  memw();
  memw();
  memw();
  memw();
  DAT_600020a0 = uVar3 & 0xfffffe01 | (uint)bVar2 * 2;
  return 0;
}

/* Native entry 0x403855b0. 0 conflicting call view(s).
 * SHA-256 5fbf2201a15d796e297bc8b3a35ef10f45c3c887df370817a09005c081fb7973 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403855b0 FUN_403855b0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_hal_setup_auto_suspend_mode(int param_1)
{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  memw();
  uVar4 = DAT_60002098;
  memw();
  memw();
  memw();
  memw();
  bVar1 = *(byte *)(param_1 + 0x2e);
  memw();
  DAT_60002098 = uVar4 & 0xfffffc03 | 0x14;
  memw();
  uVar4 = DAT_60002098;
  memw();
  DAT_60002098 = uVar4 | 1;
  memw();
  uVar4 = DAT_6000209c;
  memw();
  DAT_6000209c = uVar4 | 4;
  memw();
  uVar4 = DAT_6000209c;
  memw();
  DAT_6000209c = uVar4 & 0xfffffff7 | ((bVar1 ^ 0xffffffff) & 1) << 3;
  iVar6 = *(int *)(param_1 + 0x28);
  if (iVar6 == 0x78) {
    bVar1 = *(byte *)(param_1 + 0xc);
    if (bVar1 == 0) {
      memw();
      uVar4 = DAT_60002098;
      memw();
      DAT_60002098 = uVar4 & 0xfffffffd;
    }
    else {
      memw();
      uVar4 = DAT_60002098;
      memw();
      DAT_60002098 = uVar4 & 0xffff03ff | (bVar1 - 1 & 0x3f) << 10;
      memw();
      uVar4 = DAT_60002098;
      memw();
      DAT_60002098 = uVar4 | 2;
    }
  }
  memw();
  uVar4 = DAT_600020a0;
  memw();
  DAT_600020a0 = uVar4 | 1;
  memw();
  uVar4 = DAT_6000209c;
  memw();
  DAT_6000209c = uVar4 | 0x10;
  memw();
  uVar4 = DAT_600020a4;
  bVar1 = *(byte *)(param_1 + 0x2c);
  memw();
  uVar3 = DAT_600020a4;
  uVar5 = (uint)bVar1 * iVar6;
  uVar7 = 0x100;
  uVar8 = 4;
  if ((uVar3 >> 6 & 1) != 0) {
    uVar8 = 0x100;
  }
  if ((uVar4 >> 6 & 1) == 0) {
    uVar7 = 4;
  }
  memw();
  uVar4 = DAT_6000200c;
  memw();
  DAT_6000200c = uVar4 & 0xfffff003 | ((uint)(uVar5 % uVar8 != 0) + uVar5 / uVar7 & 0x3ff) << 2;
  memw();
  uVar4 = DAT_600020a4;
  memw();
  DAT_600020a4 = uVar4 | 0x20;
  memw();
  uVar4 = DAT_600020a4;
  memw();
  DAT_600020a4 = uVar4 | 0x40;
  memw();
  uVar4 = DAT_600030ec;
  uVar4 = uVar4 & 3;
  uVar3 = 5;
  if (uVar4 != 2) {
    uVar5 = 3;
    if (uVar4 != 0) {
      uVar5 = 4;
    }
    uVar3 = 8;
    if (uVar4 != 3) {
      uVar3 = uVar5;
    }
  }
  memw();
  uVar2 = DAT_600030ec;
  memw();
  uVar4 = DAT_60003010;
  memw();
  DAT_60003010 = uVar4 & 0x81ffffff | uVar3 << 0x19;
  return;
}

/* Native entry 0x40385744. 1 conflicting call view(s).
 * SHA-256 1c95cebfaa06d8b39e3797298cba18c7810ee551ba222cb2e2d01356dc4b6f8b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385744 FUN_40385744 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_hal_device_config(int param_1)
{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;

  iVar2 = *(int *)(param_1 + 4);
  memw();
  *(undefined4 *)(iVar2 + 0x18) = 0;
  memw();
  *(undefined4 *)(iVar2 + 8) = 0;
  memw();
  uVar3 = *(uint *)(iVar2 + 0x34);
  iVar5 = *(int *)(param_1 + 8);
  memw();
  *(uint *)(iVar2 + 0x34) = uVar3 & 0xfffffffe | (uint)(iVar5 != 0);
  memw();
  uVar3 = *(uint *)(iVar2 + 0x34);
  memw();
  *(uint *)(iVar2 + 0x34) = uVar3 & 0xfffffffd | (uint)(iVar5 != 1) * 2;
  memw();
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  memw();
  *(undefined4 *)(iVar2 + 0x14) = uVar4;
  bVar1 = *(byte *)(param_1 + 0xf);
  memw();
  uVar3 = *(uint *)(iVar2 + 0x10);
  memw();
  *(uint *)(iVar2 + 0x10) = uVar3 & 0xfffffc1f | (bVar1 - 1 & 0x1f) << 5;
  memw();
  uVar3 = *(uint *)(iVar2 + 0x18);
  memw();
  *(uint *)(iVar2 + 0x18) = uVar3 & 0xffffffbf | (uint)(bVar1 != 0) << 6;
  uVar6 = (uint)*(byte *)(param_1 + 0xe);
  memw();
  uVar3 = *(uint *)(iVar2 + 0x18);
  memw();
  *(uint *)(iVar2 + 0x18) = uVar3 & 0xffffff7f | (uint)(uVar6 != 0) << 7;
  if (uVar6 != 0) {
    memw();
    uVar3 = *(uint *)(iVar2 + 0x10);
    memw();
    *(uint *)(iVar2 + 0x10) = uVar3 & 0xffffffe0 | uVar6 - 1 & 0x1f;
  }
  uVar3 = *(uint *)(param_1 + 0x18);
  if ((uVar3 & 1) == 0) {
    memw();
    uVar6 = DAT_60002098;
    memw();
    memw();
    memw();
    memw();
    memw();
    DAT_60002098 = uVar6 & 0xfffffc03 | 0x14;
    memw();
    uVar6 = DAT_60002098;
    memw();
    DAT_60002098 = uVar6 & 0xfffffffe;
    memw();
    uVar6 = DAT_6000209c;
    memw();
    DAT_6000209c = uVar6 & 0xfffffffb;
    memw();
    uVar6 = DAT_6000209c;
    memw();
    DAT_6000209c = uVar6 & 0xfffffff7;
    memw();
    uVar6 = DAT_600020a0;
    memw();
    DAT_600020a0 = uVar6 & 0xfffffffe;
    memw();
    uVar6 = DAT_6000209c;
    memw();
    DAT_6000209c = uVar6 & 0xffffffef;
  }
  else {
    fw_spi_flash_hal_setup_auto_suspend_mode__gh_args0();
  }
  if ((uVar3 & 2) == 0) {
    memw();
    uVar3 = DAT_60002034;
    memw();
    DAT_60002034 = uVar3 & 0xfffff7ff;
  }
  else {
    memw();
    uVar3 = DAT_60002034;
    memw();
    DAT_60002034 = uVar3 | 0x800;
  }
  memw();
  uVar3 = *(uint *)(iVar2 + 0xa8);
  memw();
  *(uint *)(iVar2 + 0xa8) = uVar3 & 0xffffffe3;
  return 0;
}

/* Native entry 0x403858d8. 0 conflicting call view(s).
 * SHA-256 8ccacccbf4d679bc9dd40b79604a5764e2dbb1f64d913ed25631b6c8c2a71477 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403858d8 FUN_403858d8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_hal_poll_cmd_done(int param_1)
{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 4);
  do {
    memw();
  } while (*piVar1 != 0);
  return;
}

/* Native entry 0x403858e8. 0 conflicting call view(s).
 * SHA-256 b85b9fe285059a1661c11f33744b0cfa2fbe1e27758593723f8ebc10185461ba */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403858e8 FUN_403858e8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_spi_flash_hal_check_status(int param_1)
{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 4);
  memw();
  iVar1 = *piVar2;
  memw();
  return (uint)(iVar1 == 0) | (piVar2[0x29] & 1U) * 2;
}

/* Native entry 0x40385908. 0 conflicting call view(s).
 * SHA-256 384e8f93016f91a338af236cc4f4e37a105efdf50c5a4460456253f8d7999c6a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385908 FUN_40385908 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_hal_resume(int *param_1)
{
  uint uVar1;
  int iVar2;

  iVar2 = param_1[1];
  memw();
  uVar1 = *(uint *)(iVar2 + 0x9c);
  memw();
  *(uint *)(iVar2 + 0x9c) = uVar1 | 1;
  (**(code **)(*param_1 + 0x40))(param_1);
  return;
}

/* Native entry 0x4038592c. 0 conflicting call view(s).
 * SHA-256 4e79b128494dd4905c3c8d9770be10af132392573ce094d19685983668532b8b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038592c FUN_4038592c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_hal_suspend(int *param_1)
{
  uint uVar1;
  int iVar2;

  iVar2 = param_1[1];
  memw();
  uVar1 = *(uint *)(iVar2 + 0x9c);
  memw();
  *(uint *)(iVar2 + 0x9c) = uVar1 | 2;
  (**(code **)(*param_1 + 0x40))(param_1);
  return;
}

