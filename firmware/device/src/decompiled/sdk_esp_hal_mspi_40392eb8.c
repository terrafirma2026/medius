/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40392eb8. 0 conflicting call view(s).
 * SHA-256 2f8a419fb2ba9ef5350820ac15afa36fdae718564bd4c32c4561d85941f56ee1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392eb8 FUN_40392eb8 */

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

/* Native entry 0x40392edc. 0 conflicting call view(s).
 * SHA-256 ff0646cfa252b44a71a9ab55b9d5b192c4677a3330674b0f610c993d63b7bb05 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392edc FUN_40392edc */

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

/* Native entry 0x40392ef4. 0 conflicting call view(s).
 * SHA-256 8b4ae46e3e9f0e81c91436ede5e6807a97ebc95ab809aebdc60be0f93900f309 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392ef4 FUN_40392ef4 */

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

/* Native entry 0x40392f38. 0 conflicting call view(s).
 * SHA-256 29e7b79de2c43ae1787e9e035307087d3ecffbcd380c85bce7c62d67e9491b16 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392f38 FUN_40392f38 */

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

/* Native entry 0x40392f5c. 0 conflicting call view(s).
 * SHA-256 c283faa0c81849577e6ede9fa7cbe25ab964497ac2575f47f15fb09cb3a78967 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392f5c FUN_40392f5c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_encryption_hal_destroy(void)
{
  memw();
  DAT_600cc054 = 1;
  return;
}

/* Native entry 0x40392f6c. 0 conflicting call view(s).
 * SHA-256 5634a1fe3d06d51cffe7b9826f08988578a1b22387e2bb96aa281c5466078dff */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392f6c FUN_40392f6c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_spi_flash_encryption_hal_check(uint param_1, uint param_2)
{
  return param_1 % param_2 == 0;
}

/* Native entry 0x40392f7c. 0 conflicting call view(s).
 * SHA-256 0de34416d3fe4cec09e13d8fc764abe0e6ac88e23ee8f4806acf67d11a798482 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392f7c FUN_40392f7c */

void fw_gpspi_flash_ll_get_buffer_data(int param_1, void *param_2, uint param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  size_t __n;
  uint uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if ((((uint)param_2 | param_3) & 3) == 0) {
    memcpy(param_2,(void *)(param_1 + 0x98),param_3);
  }
  else {
    uVar2 = param_3 + 3;
    for (uVar1 = 0; uVar2 >> 2 != uVar1; uVar1 = uVar1 + 1) {
      memw();
      frame.local_28 = *(undefined4 *)((uVar1 + 0x24) * 4 + param_1 + 8);
      __n = (param_3 < 4) * param_3 + (uint)(param_3 >= 4) * 4;
      memcpy(param_2,&frame.local_28,__n);
      param_2 = (void *)((int)param_2 + __n);
      param_3 = param_3 - __n;
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40392ffc. 0 conflicting call view(s).
 * SHA-256 8627591704ae5f9b9649eefc92b4813a513ff8f57027d7a126a7f87597c9f5ba */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392ffc FUN_40392ffc */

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

/* Native entry 0x40393140. 0 conflicting call view(s).
 * SHA-256 c790d160621b7c5860030177877827a2d066c80c231c2d7487f2acd1d45358b4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393140 FUN_40393140 */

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
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = *(int *)(param_1 + 4);
  uVar3 = param_5 & 0xffff;
  if ((int)param_5 < 0) {
    memw();
    uVar2 = *(uint *)(iVar1 + 8);
    memw();
    *(uint *)(iVar1 + 8) = uVar2 | 8;
    memw();
    uVar2 = *(uint *)(iVar1 + 8);
    memw();
    *(uint *)(iVar1 + 8) = uVar2 | 0x40000;
    memw();
    uVar2 = *(uint *)(iVar1 + 8);
    memw();
    *(uint *)(iVar1 + 8) = uVar2 | 0x80000;
  }
  if (param_2 < 0x100) {
    memw();
    uVar2 = *(uint *)(iVar1 + 0x10);
    memw();
    *(uint *)(iVar1 + 0x10) = uVar2 | 0x80000000;
    memw();
    memw();
    memw();
    memw();
    uVar2 = param_2 & 0xffff | 0x70000000;
    memw();
    memw();
  }
  else {
    memw();
    uVar2 = *(uint *)(iVar1 + 0x10);
    memw();
    *(uint *)(iVar1 + 0x10) = uVar2 | 0x80000000;
    memw();
    memw();
    memw();
    memw();
    uVar2 = param_2 & 0xff | 0xf0000000;
    memw();
    memw();
  }
  memw();
  *(uint *)(iVar1 + 0x18) = uVar2;
  memw();
  uVar2 = *(uint *)(iVar1 + 0x14);
  memw();
  *(uint *)(iVar1 + 0x14) = uVar2 & 0x7ffffff | (param_3 + -1) * 0x8000000;
  memw();
  uVar2 = *(uint *)(iVar1 + 0x10);
  memw();
  *(uint *)(iVar1 + 0x10) = uVar2 & 0xbfffffff | (uint)(param_3 != 0) << 0x1e;
  param_4 = (uint)*(byte *)(param_1 + 0xc) + param_4;
  memw();
  uVar2 = *(uint *)(iVar1 + 0x10);
  memw();
  *(uint *)(iVar1 + 0x10) = uVar2 & 0xdfffffff | (uint)(param_4 != 0) << 0x1d;
  if (param_4 != 0) {
    memw();
    uVar2 = *(uint *)(iVar1 + 0x14);
    memw();
    memw();
    memw();
    memw();
    memw();
    *(uint *)(iVar1 + 0x14) = uVar2 & 0xffffff00 | param_4 - 1U & 0xff;
  }
  memw();
  uVar2 = *(uint *)(iVar1 + 0x10);
  memw();
  *(uint *)(iVar1 + 0x10) = uVar2 & 0xefffffff;
  memw();
  uVar2 = *(uint *)(iVar1 + 0x10);
  memw();
  *(uint *)(iVar1 + 0x10) = uVar2 & 0xf7ffffff;
  memw();
  frame.local_2c = *(uint *)(iVar1 + 8);
  memw();
  memw();
  frame.local_28 = *(uint *)(iVar1 + 0x10);
  memw();
  memw();
  frame.local_2c = frame.local_2c & 0xffff3c9f;
  memw();
  memw();
  frame.local_28 = frame.local_28 & 0xffffcfff;
  memw();
  if (uVar3 == 3) {
    memw();
    frame.local_2c = frame.local_2c | 0x4000;
    memw();
    memw();
    uVar3 = 0x20;
LAB_4039337e:
    frame.local_2c = frame.local_2c | uVar3;
    memw();
    memw();
    uVar2 = 0x1000;
  }
  else {
    if ((param_5 >> 2 & 0x3fff) == 0) {
      if (uVar3 != 2) goto LAB_403932c1;
      memw();
      uVar3 = 0x4000;
      goto LAB_4039337e;
    }
    uVar4 = 0x8000;
    uVar2 = 0x2000;
    if (uVar3 == 4) {
      memw();
    }
    else {
      if (uVar3 != 5) {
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
  }
  frame.local_28 = frame.local_28 | uVar2;
  memw();
LAB_403932c1:
  memw();
  memw();
  *(uint *)(iVar1 + 8) = frame.local_2c;
  memw();
  memw();
  *(uint *)(iVar1 + 0x10) = frame.local_28;
  return 0;
}

/* Native entry 0x403933a0. 1 conflicting call view(s).
 * SHA-256 577be192fc5b5c6d2f42c9f2e6420e1e71fa841613578646eac1a4c30851f6f1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403933a0 FUN_403933a0 */

/* Non-returning call at 0x4039339c to abort followed by an aligned windowed ENTRY at 0x403933a0. */

undefined4 fw_spi_flash_hal_gpspi_common_command(int *param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_2c[4];
      uint local_2c;
      byte pad_1_uStack_25[3];
      undefined1 uStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  void *__src;
  size_t __n;
  int iVar6;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  puVar2 = (uint *)param_1[1];
  cVar1 = *(char *)(param_2 + 0x16);
  if ((*(uint *)(param_2 + 0x10) & 2) == 0) {
    iVar6 = param_1[5];
  }
  else {
    iVar6 = *(int *)(param_2 + 0x18);
  }
  if ((((*(short *)(param_2 + 0x14) != 0) && (*(char *)(param_2 + 3) != '\0')) &&
      (*(char *)(param_2 + 1) == '\0')) && (*(char *)(param_2 + 2) == '\0')) {
    *(char *)(param_2 + 3) = *(char *)(param_2 + 3) + -8;
    *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) >> 8;
    *(undefined1 *)(param_2 + 1) = 1;
    *(undefined1 **)(param_2 + 8) = &frame.uStack_25;
  }
  (**(code **)(*param_1 + 0x3c))
            (param_1,*(short *)(param_2 + 0x14),*(undefined1 *)(param_2 + 3),cVar1,iVar6);
  uVar3 = (uint)*(byte *)(param_2 + 3);
  uVar4 = *(uint *)(param_2 + 4);
  uVar5 = 0;
  if (uVar3 != 0x20) {
    uVar5 = 0xffffffff >> (uVar3 & 0x1f);
  }
  memw();
  puVar2[1] = uVar4 << 0x20 - (0x20 - (-(uVar3 - 0x20) & 0x1f)) | uVar5;
  if (*(char *)(param_2 + 2) == '\0') {
    memw();
    uVar3 = puVar2[4];
    memw();
    puVar2[4] = uVar3 & 0xdfffffff | (uint)(cVar1 != '\0') << 0x1d;
    if (cVar1 != '\0') {
      memw();
      uVar3 = puVar2[5];
      memw();
      memw();
      memw();
      memw();
      memw();
      puVar2[5] = uVar3 & 0xffffff00 | (uint)(byte)(cVar1 - 1);
    }
  }
  uVar3 = (uint)*(byte *)(param_2 + 1);
  memw();
  uVar4 = puVar2[4];
  memw();
  puVar2[4] = uVar4 & 0xf7ffffff | (uint)(uVar3 != 0) << 0x1b;
  if (uVar3 != 0) {
    memw();
    uVar4 = puVar2[7];
    memw();
    puVar2[7] = (uint)(CONCAT44(uVar4 >> 0x12,(uVar3 * 8 + -1) * 0x4000) >> 0xe);
  }
  uVar4 = uVar3 + 3;
  __src = *(void **)(param_2 + 8);
  for (iVar6 = 0; iVar6 < (int)(uVar4 >> 2); iVar6 = iVar6 + 1) {
    frame.local_2c = 0;
    __n = (uVar3 < 4) * uVar3 + (uint)(uVar3 >= 4) * 4;
    memcpy(&frame.local_2c,__src,__n);
    memw();
    puVar2[iVar6 + 0x26] = frame.local_2c;
    uVar3 = uVar3 - __n;
    __src = (void *)((int)__src + __n);
  }
  uVar3 = (uint)*(byte *)(param_2 + 2);
  memw();
  uVar4 = puVar2[4];
  memw();
  puVar2[4] = uVar4 & 0xefffffff | (uint)(uVar3 != 0) << 0x1c;
  if (uVar3 != 0) {
    memw();
    uVar4 = puVar2[7];
    memw();
    puVar2[7] = (uint)(CONCAT44(uVar4 >> 0x12,(uVar3 * 8 + -1) * 0x4000) >> 0xe);
  }
  memw();
  uVar3 = *puVar2;
  memw();
  *puVar2 = uVar3 | 0x800000;
  do {
    memw();
  } while ((*puVar2 & 0x800000) != 0);
  memw();
  uVar3 = *puVar2;
  memw();
  *puVar2 = uVar3 | 0x1000000;
  (**(code **)(*param_1 + 0x40))(param_1);
  if (*(char *)(param_2 + 2) != '\0') {
    fw_gpspi_flash_ll_get_buffer_data__gh_args2(puVar2,*(undefined4 *)(param_2 + 0xc));
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return 0;
}

/* Native entry 0x40393594. 0 conflicting call view(s).
 * SHA-256 1684aae5b21a1ece9bf3651d83c78a14a6a7419c1eb0e65ba10b118a8ccca66a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393594 FUN_40393594 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_hal_gpspi_read(int *param_1, undefined4 param_2, uint param_3, int param_4)
{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  puVar1 = (uint *)param_1[1];
  memw();
  if ((puVar1[4] & 0x40000000) == 0) {
    uVar3 = 0;
  }
  else {
    memw();
    uVar3 = (puVar1[5] >> 0x1b) + 1 & 0xfffffff8;
    uVar5 = 0;
    uVar4 = 0;
    if (uVar3 == 0x20) goto LAB_403935cb;
  }
  uVar5 = 0xffffffff >> (uVar3 & 0x1f);
  uVar4 = uVar3;
LAB_403935cb:
  memw();
  puVar1[1] = param_3 << 0x20 - (0x20 - (-(uVar4 - 0x20) & 0x1f)) | uVar5;
  memw();
  uVar4 = puVar1[4];
  iVar2 = param_4 * 8;
  memw();
  puVar1[4] = uVar4 & 0xefffffff | (uint)(iVar2 != 0) << 0x1c;
  if (iVar2 != 0) {
    memw();
    uVar4 = puVar1[7];
    memw();
    puVar1[7] = (uint)(CONCAT44(uVar4 >> 0x12,(iVar2 + -1) * 0x4000) >> 0xe);
  }
  memw();
  uVar4 = *puVar1;
  memw();
  *puVar1 = uVar4 | 0x800000;
  do {
    memw();
  } while ((*puVar1 & 0x800000) != 0);
  memw();
  uVar4 = *puVar1;
  memw();
  *puVar1 = uVar4 | 0x1000000;
  (**(code **)(*param_1 + 0x40))();
  if (param_4 != 0) {
    fw_gpspi_flash_ll_get_buffer_data(puVar1,param_2,param_4);
  }
  return 0;
}

/* Native entry 0x40393660. 0 conflicting call view(s).
 * SHA-256 e595bad14bb408da79037841b3323d2785eda654e9c07daf12c36f2e58e60ddf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393660 FUN_40393660 */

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

/* Native entry 0x40393670. 0 conflicting call view(s).
 * SHA-256 93e8ed3c1512981fb448b3382b8582ce78752d5006aa89d4441e0c6cc75c4c7f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393670 FUN_40393670 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_hal_gpspi_supports_direct_write(void)
{
  return 1;
}

/* Native entry 0x40393678. 0 conflicting call view(s).
 * SHA-256 93e8ed3c1512981fb448b3382b8582ce78752d5006aa89d4441e0c6cc75c4c7f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393678 FUN_40393678 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_hal_gpspi_supports_direct_read(void)
{
  return 1;
}

/* Native entry 0x40393680. 0 conflicting call view(s).
 * SHA-256 79038558161d336195f94eedc6350e3a20875263e0ba768306f43a23fae732d7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393680 FUN_40393680 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_spi_flash_hal_gpspi_check_status(int param_1)
{
  uint *puVar1;

  puVar1 = *(uint **)(param_1 + 4);
  memw();
  return *puVar1 >> 0x18 & 1 ^ 1;
}

/* Native entry 0x40393694. 0 conflicting call view(s).
 * SHA-256 5afb4d1a48e5d332092c1a8263a11688a3c6f9c6d3998e3c3849f2f86bcc4c0e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393694 FUN_40393694 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spimem_flash_ll_get_source_freq_mhz(void)
{
  undefined4 uVar1;
  uint uVar2;

  uVar1 = 0xa0;
  memw();
  uVar2 = DAT_600030ec;
  uVar2 = uVar2 & 3;
  if (((uVar2 != 2) && (uVar1 = 0xf0, uVar2 != 3)) && (uVar1 = 0x50, uVar2 != 0)) {
    uVar1 = 0x78;
  }
  return uVar1;
}

/* Native entry 0x403936bc. 0 conflicting call view(s).
 * SHA-256 3d20d36054e1d0e27823903a7a1b9a8722da6d857493222e550b92f1f8747759 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403936bc FUN_403936bc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_hal_configure_host_io_mode(int param_1, uint param_2, int param_3, int param_4, uint param_5)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_24;

  iVar1 = *(int *)(param_1 + 4);
  memw();
  uVar2 = *(uint *)(iVar1 + 8);
  uVar3 = param_5 & 0xffff;
  memw();
  *(uint *)(iVar1 + 8) = uVar2 & 0xfffffff7 | (param_5 >> 0x1f) << 3;
  memw();
  uVar2 = *(uint *)(iVar1 + 8);
  memw();
  *(uint *)(iVar1 + 8) = uVar2 | 0x40000;
  memw();
  uVar2 = *(uint *)(iVar1 + 8);
  memw();
  *(uint *)(iVar1 + 8) = uVar2 | 0x80000;
  if (param_2 < 0x100) {
    memw();
    uVar2 = *(uint *)(iVar1 + 0x18);
    memw();
    *(uint *)(iVar1 + 0x18) = uVar2 | 0x80000000;
    memw();
    uVar2 = *(uint *)(iVar1 + 0x20);
    memw();
    memw();
    memw();
    memw();
    memw();
    *(uint *)(iVar1 + 0x20) = uVar2 & 0xffff0000 | param_2 & 0xffff;
    memw();
    uVar2 = *(uint *)(iVar1 + 0x20);
    memw();
    memw();
    uVar2 = uVar2 & 0xfffffff | 0x70000000;
    memw();
    memw();
  }
  else {
    memw();
    uVar2 = *(uint *)(iVar1 + 0x18);
    memw();
    *(uint *)(iVar1 + 0x18) = uVar2 | 0x80000000;
    memw();
    uVar2 = *(uint *)(iVar1 + 0x20);
    memw();
    memw();
    memw();
    memw();
    memw();
    *(uint *)(iVar1 + 0x20) = uVar2 & 0xffff0000 | param_2 & 0xffff;
    memw();
    uVar2 = *(uint *)(iVar1 + 0x20);
    memw();
    memw();
    uVar2 = uVar2 | 0xf0000000;
    memw();
    memw();
  }
  memw();
  *(uint *)(iVar1 + 0x20) = uVar2;
  memw();
  uVar2 = *(uint *)(iVar1 + 0x3c);
  memw();
  *(uint *)(iVar1 + 0x3c) = uVar2 & 0xfffffffd | (uint)(param_3 == 0x20) * 2;
  memw();
  uVar2 = *(uint *)(iVar1 + 0x1c);
  memw();
  *(uint *)(iVar1 + 0x1c) = uVar2 & 0x3ffffff | (param_3 + -1) * 0x4000000;
  memw();
  uVar2 = *(uint *)(iVar1 + 0x18);
  memw();
  *(uint *)(iVar1 + 0x18) = uVar2 & 0xbfffffff | (uint)(param_3 != 0) << 0x1e;
  param_4 = (uint)*(byte *)(param_1 + 0xc) + param_4;
  memw();
  uVar2 = *(uint *)(iVar1 + 0x18);
  memw();
  *(uint *)(iVar1 + 0x18) = uVar2 & 0xdfffffff | (uint)(param_4 != 0) << 0x1d;
  if (param_4 != 0) {
    memw();
    uVar2 = *(uint *)(iVar1 + 0x1c);
    memw();
    *(uint *)(iVar1 + 0x1c) = uVar2 & 0xffffffc0 | param_4 - 1U & 0x3f;
  }
  memw();
  uVar2 = *(uint *)(iVar1 + 0x18);
  memw();
  *(uint *)(iVar1 + 0x18) = uVar2 & 0xefffffff;
  memw();
  uVar2 = *(uint *)(iVar1 + 0x28);
  memw();
  *(uint *)(iVar1 + 0x28) = uVar2 & 0xfffffc00;
  memw();
  uVar2 = *(uint *)(iVar1 + 0x18);
  memw();
  *(uint *)(iVar1 + 0x18) = uVar2 & 0xf7ffffff;
  memw();
  uVar2 = *(uint *)(iVar1 + 0x24);
  memw();
  *(uint *)(iVar1 + 0x24) = uVar2 & 0xfffffc00;
  memw();
  uVar2 = *(uint *)(iVar1 + 8);
  memw();
  memw();
  uVar4 = uVar2 & 0xfe6fbd8f;
  memw();
  memw();
  uVar5 = *(uint *)(iVar1 + 0xe0);
  memw();
  *(uint *)(iVar1 + 0xe0) = uVar5 & 0xfffffffe;
  memw();
  local_24 = uVar4 | 0x2000;
  memw();
  if (uVar3 == 4) {
    memw();
    uVar4 = 0x100000;
LAB_40393911:
    local_24 = uVar4 | local_24;
  }
  else {
    if (4 < uVar3) {
      if (uVar3 == 0x10) {
        memw();
        memw();
        memw();
        memw();
        memw();
        uVar4 = uVar4 | 0x2260;
        memw();
        memw();
        local_24 = 0x10;
      }
      else {
        if (uVar3 == 0x11) {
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
          uVar2 = *(uint *)(iVar1 + 0xe0);
          memw();
          *(uint *)(iVar1 + 0xe0) = uVar2 | 1;
          goto LAB_4039388a;
        }
        if (uVar3 != 5) {
                    /* WARNING: Subroutine does not return */
          fw_abort();
        }
        memw();
        uVar4 = 0x1000000;
      }
      goto LAB_40393911;
    }
    if (uVar3 == 2) {
      memw();
      uVar4 = 0x4000;
      goto LAB_40393911;
    }
    if (uVar3 == 3) {
      memw();
      uVar4 = 0x800000;
      goto LAB_40393911;
    }
    if (uVar3 != 0) goto LAB_4039388a;
    memw();
    local_24 = uVar2 & 0xfe6f9d8f;
  }
  memw();
LAB_4039388a:
  memw();
  memw();
  *(uint *)(iVar1 + 8) = local_24;
  return 0;
}

/* Native entry 0x403939e0. 0 conflicting call view(s).
 * SHA-256 96228f51ba0a9d7db75e4bd443c9dd6612af693473f47d26c57fa5bc423962d5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403939e0 FUN_403939e0 */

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
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  size_t sVar4;
  uint uVar5;
  uint uVar6;
  void *pvVar7;
  int iVar8;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  puVar2 = (uint *)param_1[1];
  uVar3 = (uint)*(byte *)(param_2 + 0x16);
  if ((*(uint *)(param_2 + 0x10) & 2) == 0) {
    iVar8 = param_1[5];
  }
  else {
    iVar8 = *(int *)(param_2 + 0x18);
  }
  if ((((*(short *)(param_2 + 0x14) != 0) && (*(char *)(param_2 + 3) != '\0')) &&
      (*(char *)(param_2 + 1) == '\0')) && (*(char *)(param_2 + 2) == '\0')) {
    *(char *)(param_2 + 3) = *(char *)(param_2 + 3) + -8;
    *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) >> 8;
    *(undefined1 *)(param_2 + 1) = 1;
    *(undefined1 **)(param_2 + 8) = &frame.uStack_25;
  }
  (**(code **)(*param_1 + 0x3c))
            (param_1,*(short *)(param_2 + 0x14),*(undefined1 *)(param_2 + 3),uVar3,iVar8);
  uVar5 = *(uint *)(param_2 + 4);
  memw();
  puVar2[1] = uVar5;
  if (*(char *)(param_2 + 2) == '\0') {
    memw();
    uVar5 = puVar2[6];
    memw();
    puVar2[6] = uVar5 & 0xdfffffff | (uint)(uVar3 != 0) << 0x1d;
    if (uVar3 != 0) {
      memw();
      uVar5 = puVar2[7];
      memw();
      puVar2[7] = uVar5 & 0xffffffc0 | uVar3 - 1 & 0x3f;
    }
  }
  uVar3 = (uint)*(byte *)(param_2 + 1);
  memw();
  uVar5 = puVar2[6];
  memw();
  puVar2[6] = uVar5 & 0xf7ffffff | (uint)(uVar3 != 0) << 0x1b;
  memw();
  uVar5 = puVar2[9];
  memw();
  puVar2[9] = uVar5 & 0xfffffc00 | uVar3 * 8 - (uint)(uVar3 != 0) & 0x3ff;
  pvVar7 = *(void **)(param_2 + 8);
  uVar5 = uVar3 + 3;
  for (iVar8 = 0; iVar8 < (int)(uVar5 >> 2); iVar8 = iVar8 + 1) {
    sVar4 = (uVar3 < 4) * uVar3 + (uint)(uVar3 >= 4) * 4;
    frame.local_2c = 0;
    memcpy(&frame.local_2c,pvVar7,sVar4);
    memw();
    puVar2[iVar8 + 0x16] = frame.local_2c;
    uVar3 = uVar3 - sVar4;
    pvVar7 = (void *)((int)pvVar7 + sVar4);
  }
  bVar1 = *(byte *)(param_2 + 2);
  memw();
  uVar3 = puVar2[6];
  uVar5 = (uint)(bVar1 != 0);
  memw();
  puVar2[6] = uVar3 & 0xefffffff | uVar5 << 0x1c;
  memw();
  uVar3 = puVar2[10];
  memw();
  puVar2[10] = uVar3 & 0xfffffc00 | (uint)bVar1 * 8 - uVar5 & 0x3ff;
  uVar3 = 0x60000;
  if ((*(uint *)(param_2 + 0x10) & 8) == 0) {
    uVar3 = 0x40000;
  }
  memw();
  uVar5 = *puVar2;
  memw();
  *puVar2 = uVar5 | uVar3;
  (**(code **)(*param_1 + 0x40))(param_1);
  uVar3 = (uint)*(byte *)(param_2 + 2);
  if (uVar3 != 0) {
    pvVar7 = *(void **)(param_2 + 0xc);
    if ((((uint)pvVar7 & 3) == 0) && ((*(byte *)(param_2 + 2) & 3) == 0)) {
      memcpy(pvVar7,puVar2 + 0x16,uVar3);
    }
    else {
      uVar6 = uVar3 + 3;
      uVar5 = 0;
      do {
        memw();
        frame.local_2c = puVar2[uVar5 + 0x16];
        sVar4 = (uVar3 < 4) * uVar3 + (uint)(uVar3 >= 4) * 4;
        memcpy(pvVar7,&frame.local_2c,sVar4);
        uVar5 = uVar5 + 1;
        pvVar7 = (void *)((int)pvVar7 + sVar4);
        uVar3 = uVar3 - sVar4;
      } while (uVar6 >> 2 != uVar5);
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return 0;
}

/* Native entry 0x40393bdc. 0 conflicting call view(s).
 * SHA-256 c28d561fd0e0481cfe9e2e1ecc9a031e19035a39c0fc1319845667c307e60c2c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393bdc FUN_40393bdc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_hal_read(int *param_1, void *param_2, uint param_3, uint param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  uint *puVar1;
  size_t __n;
  uint uVar2;
  uint uVar3;

  memw();
  puVar1 = (uint *)param_1[1];
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memw();
  if ((puVar1[6] & 0x40000000) != 0) {
    memw();
  }
  memw();
  puVar1[1] = param_3;
  memw();
  uVar2 = puVar1[6];
  uVar3 = (uint)(param_4 * 8 != 0);
  memw();
  puVar1[6] = uVar2 & 0xefffffff | uVar3 << 0x1c;
  memw();
  uVar2 = puVar1[10];
  memw();
  puVar1[10] = uVar2 & 0xfffffc00 | param_4 * 8 - uVar3 & 0x3ff;
  memw();
  uVar2 = *puVar1;
  memw();
  *puVar1 = uVar2 | 0x40000;
  (**(code **)(*param_1 + 0x40))();
  if (param_4 != 0) {
    if ((((uint)param_2 | param_4) & 3) == 0) {
      memcpy(param_2,puVar1 + 0x16,param_4);
    }
    else {
      uVar3 = param_4 + 3;
      for (uVar2 = 0; uVar2 != uVar3 >> 2; uVar2 = uVar2 + 1) {
        memw();
        frame.local_28 = puVar1[uVar2 + 0x16];
        __n = (param_4 < 4) * param_4 + (uint)(param_4 >= 4) * 4;
        memcpy(param_2,&frame.local_28,__n);
        param_2 = (void *)((int)param_2 + __n);
        param_4 = param_4 - __n;
      }
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return 0;
}

/* Native entry 0x40393cc4. 0 conflicting call view(s).
 * SHA-256 555b62dca2283b5d87ad56689efd0d1a86f287cabcb24487f74266c8e30de6f5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393cc4 FUN_40393cc4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_hal_program_page(int *param_1, void *param_2, uint param_3, uint param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  size_t __n;
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  memw();
  puVar1 = (uint *)param_1[1];
  memw();
  frame.local_24 = DAT_3fcc68c8;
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
  puVar1[6] = uVar2 | 0x40000000;
  memw();
  puVar1[1] = param_3 & 0xffffff | param_4 << 0x18;
  memw();
  uVar2 = puVar1[6];
  uVar4 = param_4 + 3;
  memw();
  puVar1[6] = uVar2 & 0xdfffffff;
  for (iVar3 = 0; iVar3 < (int)(uVar4 >> 2); iVar3 = iVar3 + 1) {
    __n = (param_4 < 4) * param_4 + (uint)(param_4 >= 4) * 4;
    frame.local_28 = 0;
    memcpy(&frame.local_28,param_2,__n);
    memw();
    puVar1[iVar3 + 0x16] = frame.local_28;
    param_4 = param_4 - __n;
    param_2 = (void *)((int)param_2 + __n);
  }
  memw();
  uVar2 = *puVar1;
  memw();
  *puVar1 = uVar2 | 0x2000000;
  (**(code **)(*param_1 + 0x40))(param_1);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40393db0. 0 conflicting call view(s).
 * SHA-256 f03a98c417148f09ddf6a4be30fd7d59be5569b9cf6c87456e12e4580f8b2127 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393db0 FUN_40393db0 */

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

/* Native entry 0x40393e24. 0 conflicting call view(s).
 * SHA-256 739679e7aba21f84db0329c3003f1aad97100aa23045cb23f6cc755d53273b31 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393e24 FUN_40393e24 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_hal_setup_auto_suspend_mode(int param_1)
{
  byte bVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  bVar1 = *(byte *)(param_1 + 0x2e);
  memw();
  uVar3 = DAT_60002098;
  memw();
  memw();
  memw();
  memw();
  memw();
  DAT_60002098 = uVar3 & 0xfffffc03 | 0x14;
  memw();
  uVar3 = DAT_60002098;
  memw();
  DAT_60002098 = uVar3 | 1;
  memw();
  uVar3 = DAT_6000209c;
  memw();
  DAT_6000209c = uVar3 | 4;
  memw();
  uVar3 = DAT_6000209c;
  memw();
  DAT_6000209c = uVar3 & 0xfffffff7 | ((bVar1 ^ 0xffffffff) & 1) << 3;
  iVar7 = *(int *)(param_1 + 0x28);
  if (iVar7 == 0x78) {
    bVar1 = *(byte *)(param_1 + 0xc);
    if (bVar1 == 0) {
      memw();
      uVar3 = DAT_60002098;
      uVar3 = uVar3 & 0xfffffffd;
    }
    else {
      memw();
      uVar3 = DAT_60002098;
      memw();
      DAT_60002098 = uVar3 & 0xffff03ff | (bVar1 - 1 & 0x3f) << 10;
      memw();
      uVar3 = DAT_60002098;
      uVar3 = uVar3 | 2;
    }
    memw();
    DAT_60002098 = uVar3;
  }
  memw();
  uVar3 = DAT_600020a0;
  memw();
  DAT_600020a0 = uVar3 | 1;
  memw();
  uVar3 = DAT_6000209c;
  memw();
  DAT_6000209c = uVar3 | 0x10;
  uVar5 = 4;
  uVar4 = (uint)*(byte *)(param_1 + 0x2c) * iVar7;
  memw();
  uVar3 = DAT_600020a4;
  if ((uVar3 & 0x40) != 0) {
    uVar5 = 0x100;
  }
  memw();
  uVar3 = DAT_600020a4;
  uVar6 = 4;
  if ((uVar3 & 0x40) != 0) {
    uVar6 = 0x100;
  }
  memw();
  uVar3 = DAT_6000200c;
  memw();
  DAT_6000200c = uVar3 & 0xfffff003 | ((uint)(uVar4 % uVar6 != 0) + uVar4 / uVar5 & 0x3ff) << 2;
  memw();
  uVar3 = DAT_600020a4;
  memw();
  DAT_600020a4 = uVar3 | 0x20;
  memw();
  uVar3 = DAT_600020a4;
  memw();
  DAT_600020a4 = uVar3 | 0x40;
  sVar2 = fw_spimem_flash_ll_get_source_freq_mhz();
  fw_spimem_flash_ll_get_source_freq_mhz();
  memw();
  uVar3 = DAT_60003010;
  memw();
  DAT_60003010 = uVar3 & 0x81ffffff | ((uint)(sVar2 * 0x1e) / 1000 + 1 & 0x3f) << 0x19;
  return;
}

/* Native entry 0x40393fb0. 0 conflicting call view(s).
 * SHA-256 2b66f6d6682a479bc56d0062c8ba84803879a8700a6776fa5e8f71f289975e07 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393fb0 FUN_40393fb0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_flash_hal_disable_auto_suspend_mode(void)
{
  uint uVar1;

  memw();
  uVar1 = DAT_60002098;
  memw();
  memw();
  memw();
  memw();
  memw();
  DAT_60002098 = uVar1 & 0xfffffc03 | 0x14;
  memw();
  uVar1 = DAT_60002098;
  memw();
  DAT_60002098 = uVar1 & 0xfffffffe;
  memw();
  uVar1 = DAT_6000209c;
  memw();
  DAT_6000209c = uVar1 & 0xfffffffb;
  memw();
  uVar1 = DAT_6000209c;
  memw();
  DAT_6000209c = uVar1 & 0xfffffff7;
  memw();
  uVar1 = DAT_600020a0;
  memw();
  DAT_600020a0 = uVar1 & 0xfffffffe;
  memw();
  uVar1 = DAT_6000209c;
  memw();
  DAT_6000209c = uVar1 & 0xffffffef;
  return;
}

/* Native entry 0x40394038. 1 conflicting call view(s).
 * SHA-256 f0a38434104c94b0f64aa095cc6baf29d13da270417ce47a1694d6d071aad2a0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394038 FUN_40394038 */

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
  uVar3 = (uint)*(byte *)(param_1 + 0xe);
  memw();
  uVar6 = *(uint *)(iVar2 + 0x18);
  memw();
  *(uint *)(iVar2 + 0x18) = uVar6 & 0xffffff7f | (uint)(uVar3 != 0) << 7;
  if (uVar3 != 0) {
    memw();
    uVar6 = *(uint *)(iVar2 + 0x10);
    memw();
    *(uint *)(iVar2 + 0x10) = uVar6 & 0xffffffe0 | uVar3 - 1 & 0x1f;
  }
  uVar3 = *(uint *)(param_1 + 0x18);
  if ((uVar3 & 1) == 0) {
    fw_spi_flash_hal_disable_auto_suspend_mode();
  }
  else {
    fw_spi_flash_hal_setup_auto_suspend_mode__gh_args0();
  }
  memw();
  uVar6 = DAT_60002034;
  if ((uVar3 & 2) == 0) {
    uVar6 = uVar6 & 0xfffff7ff;
  }
  else {
    uVar6 = uVar6 | 0x800;
  }
  memw();
  DAT_60002034 = uVar6;
  memw();
  uVar3 = *(uint *)(iVar2 + 0xa8);
  memw();
  *(uint *)(iVar2 + 0xa8) = uVar3 & 0xffffffe3;
  return 0;
}

/* Native entry 0x40394148. 0 conflicting call view(s).
 * SHA-256 8ccacccbf4d679bc9dd40b79604a5764e2dbb1f64d913ed25631b6c8c2a71477 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394148 FUN_40394148 */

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

/* Native entry 0x40394158. 0 conflicting call view(s).
 * SHA-256 a2ecd72ffd67af16bf91d67444503da0204605187c021c455a5c311be04a3143 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394158 FUN_40394158 */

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

/* Native entry 0x40394180. 0 conflicting call view(s).
 * SHA-256 b6c251bdfe521ce4a2c93e42473b603627c4d078f3e9612b3c07b2eabdbca227 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394180 FUN_40394180 */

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
  puVar1[6] = uVar2 | 0x40000000;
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

/* Native entry 0x403941f4. 0 conflicting call view(s).
 * SHA-256 0e3f232ec16110e2ebba0d14636ed00791b19b70e4d92365c1f8efb29812f5ff */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403941f4 FUN_403941f4 */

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
  puVar1[6] = uVar2 | 0x40000000;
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

/* Native entry 0x40394260. 0 conflicting call view(s).
 * SHA-256 d804c889d66f9c5e997828331834d089ac221d7fea264212cf3cd1dd50e41b62 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394260 FUN_40394260 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_hal_set_write_protect(int *param_1, char param_2)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;

  puVar1 = (uint *)param_1[1];
  memw();
  uVar2 = *puVar1;
  uVar3 = 0x20000000;
  if (param_2 == '\0') {
    uVar3 = 0x40000000;
  }
  memw();
  *puVar1 = uVar2 | uVar3;
  (**(code **)(*param_1 + 0x40))();
  return 0;
}

/* Native entry 0x40394290. 0 conflicting call view(s).
 * SHA-256 b85b9fe285059a1661c11f33744b0cfa2fbe1e27758593723f8ebc10185461ba */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394290 FUN_40394290 */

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

/* Native entry 0x403942b0. 0 conflicting call view(s).
 * SHA-256 384e8f93016f91a338af236cc4f4e37a105efdf50c5a4460456253f8d7999c6a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403942b0 FUN_403942b0 */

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

/* Native entry 0x403942d4. 0 conflicting call view(s).
 * SHA-256 4e79b128494dd4905c3c8d9770be10af132392573ce094d19685983668532b8b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403942d4 FUN_403942d4 */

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

