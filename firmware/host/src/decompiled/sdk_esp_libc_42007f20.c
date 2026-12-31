/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42007f20. 0 conflicting call view(s).
 * SHA-256 4eb3884472ae8378122a464ec9af584f7198dbb3a4ebb73915efac7e887bc1ff */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007f20 FUN_42007f20 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___esp_sys_init_fn_init_libc(void)
{
  fw_esp_libc_init();
  return 0;
}

/* Native entry 0x42007f2c. 0 conflicting call view(s).
 * SHA-256 a56691370c464236bfbe8898d5f592be14890d647118a1f7a64c0dc9c18c6344 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007f2c FUN_42007f2c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___esp_sys_init_fn_init_libc_stdio(void)
{
  fw_esp_libc_init_global_stdio("/dev/console");
  return 0;
}

/* Native entry 0x42007f3c. 0 conflicting call view(s).
 * SHA-256 45676dc7814f4f13c36a80b52e01bd78b2c7a9d57d6024d255d657c694a9601f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007f3c FUN_42007f3c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___esp_sys_init_fn_init_libc_time(void)
{
  fw_esp_libc_time_init();
  return 0;
}

/* Native entry 0x42007f48. 4 conflicting call view(s).
 * SHA-256 9edb360aac3895341b85388ca4cd26d41820440f5cc90cc3e0bfce807787d3b3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007f48 FUN_42007f48 */

void fw_esp_libc_locks_init(void)
{
  undefined *puVar1;

  puVar1 = (undefined *)fw_xQueueCreateMutexStatic__gh_args2_r32(1,&DAT_3fcb3728);
  if (((puVar1 != &DAT_3fcb3728) ||
      (puVar1 = (undefined *)fw_xQueueCreateMutexStatic__gh_args2_r32(4,&DAT_3fcb36d4), puVar1 != &DAT_3fcb36d4)) ||
     (puVar1 = (undefined *)fw_xQueueCreateMutexStatic__gh_args2_r32(4,&DAT_3fcb377c), puVar1 != &DAT_3fcb377c)) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  return;
}

/* Native entry 0x42007f94. 0 conflicting call view(s).
 * SHA-256 26c8fe3dddce94ff9583fc9cc02a008b8cf2e3ef1c57d00a0a10deeec4bc27a3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007f94 FUN_42007f94 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_realtime_getres(undefined4 *param_1)
{
  undefined4 uVar1;

  *param_1 = 0;
  param_1[1] = 0;
  uVar1 = fw_esp_system_get_time_resolution();
  param_1[2] = uVar1;
  return 0;
}

/* Native entry 0x42007fac. 0 conflicting call view(s).
 * SHA-256 f031755fb0d0e14e05f13197a9fecb161e37decdfb97cadb11723b07cab70b1c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007fac FUN_42007fac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_realtime_adjtime(uint *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      uint auStack_30[3];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  memw();
  uVar2 = *param_1;
  memw();
  frame.local_24 = DAT_3fcb3174;
  uVar3 = uVar2 >> 0xd & 1;
  if ((uVar2 & 1) == 0) {
    uVar4 = uVar2 & 2;
    if ((uVar2 & 2) == 0) {
      uVar2 = fw_esp_libc_timekeeping_adjtime_get_remaining_us();
      if (uVar3 != 0) {
        uVar2 = uVar2 * 1000;
      }
      param_1[1] = uVar2;
      param_1[2] = 0;
      goto LAB_42008068;
    }
    iVar1 = rur(0xe7);
    *(undefined4 *)(iVar1 + 8) = 0x5f;
    goto LAB_42008040;
  }
  if (uVar2 == 0xa001) {
    uVar2 = fw_esp_libc_timekeeping_adjtime_get_remaining_us();
    param_1[1] = uVar2;
LAB_42008027:
    uVar4 = 0;
  }
  else {
    uVar2 = param_1[1];
    if (uVar3 == 0) {
      iVar1 = fw_esp_libc_timekeeping_adjtime_apply(uVar2,(int)uVar2 >> 0x1f,frame.auStack_30);
      if (iVar1 == 0) goto LAB_42008025;
    }
    else {
      iVar1 = fw_esp_libc_timekeeping_adjtime_apply((int)uVar2 / 1000,(int)uVar2 / 1000 >> 0x1f,frame.auStack_30);
      if (iVar1 == 0) {
        frame.auStack_30[0] = frame.auStack_30[0] * 1000;
LAB_42008025:
        param_1[1] = frame.auStack_30[0];
        goto LAB_42008027;
      }
    }
LAB_42008040:
    uVar4 = 0xffffffff;
  }
LAB_42008068:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar4;
}

/* Native entry 0x42008084. 0 conflicting call view(s).
 * SHA-256 0f1503b51884ea80f4c52f0337d25de7f64703af19ca353f92ae5bfd3df82614 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008084 FUN_42008084 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_realtime_settime(uint *param_1)
{
  uint uVar1;
  uint uVar2;

  uVar1 = (int)param_1[2] / 1000;
  uVar2 = *param_1 * 1000000 + uVar1;
  fw_esp_libc_timekeeping_set_realtime_us(uVar2,param_1[1] * 1000000 + (int)((ulonglong)*param_1 * 1000000 >> 0x20) +
                     ((int)uVar1 >> 0x1f) + (uint)(uVar2 < uVar1));
  return 0;
}

/* Native entry 0x420080c0. 1 conflicting call view(s).
 * SHA-256 8244242bcafab2cc813a711b742a78775f9eeaed7a313db688cdfca6fbb682ca */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420080c0 FUN_420080c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_realtime_gettime(undefined8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;

  uVar3 = fw_esp_libc_timekeeping_get_realtime_us__gh_args0_r64();
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar4 = __udivdi3((int)uVar3,uVar2,1000000,0);
  *param_1 = uVar4;
  iVar1 = __umoddi3((int)uVar3,uVar2,1000000,0);
  *(int *)(param_1 + 1) = iVar1 * 1000;
  return 0;
}

/* Native entry 0x420080fc. 0 conflicting call view(s).
 * SHA-256 7d8e0e7ddfac9d48c73851e28b62165c88b3f1e3285deddafadd9ad8c2ff3385 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420080fc FUN_420080fc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_monotonic_gettime(undefined8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;

  uVar3 = fw_esp_time_impl_get_time();
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar4 = __udivdi3((int)uVar3,uVar2,1000000,0);
  *param_1 = uVar4;
  iVar1 = __umoddi3((int)uVar3,uVar2,1000000,0);
  *(int *)(param_1 + 1) = iVar1 * 1000;
  return 0;
}

/* Native entry 0x42008138. 0 conflicting call view(s).
 * SHA-256 f0946d384011579a01cc655c90a89a0b3717de140ec0740ba043df3eb9ed6839 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008138 FUN_42008138 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_monotonic_getres(undefined4 *param_1)
{
  undefined4 uVar1;

  *param_1 = 0;
  param_1[1] = 0;
  uVar1 = fw_esp_system_get_time_resolution();
  param_1[2] = uVar1;
  return 0;
}

/* Native entry 0x42008150. 0 conflicting call view(s).
 * SHA-256 5a51e1a3c2376560728e82eb8e3aeab12a83d8b21251b89ce412fa9e9f2a8f06 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008150 FUN_42008150 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_settimeofday(uint *param_1)
{
  uint uVar1;
  uint uVar2;

  if (param_1 != (uint *)0x0) {
    uVar2 = param_1[2];
    uVar1 = *param_1 * 1000000 + uVar2;
    fw_esp_libc_timekeeping_set_realtime_us(uVar1,param_1[1] * 1000000 + (int)((ulonglong)*param_1 * 1000000 >> 0x20) +
                       ((int)uVar2 >> 0x1f) + (uint)(uVar1 < uVar2));
  }
  return 0;
}

/* Native entry 0x4200817c. 1 conflicting call view(s).
 * SHA-256 e7b803a07378de853bd93a3ed11a534debf4c7a6116d414952d6528f7161d254 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200817c FUN_4200817c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw__gettimeofday_r(undefined4 param_1, undefined8 *param_2)
{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;

  if (param_2 != (undefined8 *)0x0) {
    uVar3 = fw_esp_libc_timekeeping_get_realtime_us__gh_args0_r64();
    uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
    uVar4 = __udivdi3((int)uVar3,uVar2,1000000,0);
    *param_2 = uVar4;
    iVar1 = __umoddi3((int)uVar3,uVar2,1000000,0);
    *(uint *)(param_2 + 1) = (uint)(iVar1 * 1000) / 1000;
  }
  return 0;
}

/* Native entry 0x420081c4. 1 conflicting call view(s).
 * SHA-256 d60c7968f7131dbdb022bcfdf30091cfbc6186fcf0bd09701e8e43837be5e9af */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420081c4 FUN_420081c4 */

void fw_esp_libc_time_init(void)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  piVar2 = &DAT_3c040120;
  piVar3 = &DAT_3c040120;
  do {
    piVar3 = piVar3 + 6;
    if (&UNK_3c04014f < piVar3) {
      fw_esp_set_time_from_rtc();
      return;
    }
    piVar1 = piVar3;
    do {
      if (*piVar2 == *piVar1) {
                    /* WARNING: Subroutine does not return */
        fw___assert_func__gh_args3(0,0,0);
      }
      piVar1 = piVar1 + 6;
    } while (piVar1 < &DAT_3c040150);
    piVar2 = piVar2 + 6;
  } while( true );
}

/* Native entry 0x42008204. 2 conflicting call view(s).
 * SHA-256 21fb7598690edff62f14f93260f6bcd7fd385caf3fe9cba49a2125577e1086e4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008204 FUN_42008204 */

/* WARNING: Removing unreachable block (ram,0x42008235) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void fw_esp_libc_timekeeping_adjust_boot_time(void)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;

  lVar7 = fw_esp_time_impl_get_boot_time();
  if ((lVar7 == 0) || (uVar8 = fw_esp_time_impl_get_time_since_boot__gh_args0_r64(), uVar8 < CONCAT44(DAT_3fcb37e4,DAT_3fcb37e0))) {
    DAT_3fcb37e0 = 0;
    DAT_3fcb37e4 = 0;
    return;
  }
  if (DAT_3fcb37e0 == 0 && DAT_3fcb37e4 == 0) {
    return;
  }
  uVar8 = fw_esp_time_impl_get_time_since_boot__gh_args0_r64();
  uVar5 = (uint)(uVar8 >> 0x26);
  uVar1 = (uint)(uVar8 >> 6);
  uVar2 = (uint)(CONCAT44(DAT_3fcb37e4,DAT_3fcb37e0) >> 6);
  iVar3 = (uVar5 - (DAT_3fcb37e4 >> 6)) - (uint)(uVar1 < uVar2);
  uVar6 = uVar1 - uVar2;
  if (iVar3 < 1) {
    if (iVar3 != 0) {
      return;
    }
    if (uVar6 == 0) {
      return;
    }
  }
  if (DAT_3fcb37dc < 0) {
    iVar3 = DAT_3fcb37dc + iVar3 + (uint)(DAT_3fcb37d8 + uVar6 < uVar6);
    if (iVar3 < 0) {
      lVar7 = (lVar7 + CONCAT44(DAT_3fcb37e4 >> 6,uVar2)) - CONCAT44(uVar5,uVar1);
      DAT_3fcb37d8 = DAT_3fcb37d8 + uVar6;
      DAT_3fcb37dc = iVar3;
      goto LAB_420082f5;
    }
  }
  else {
    iVar4 = (DAT_3fcb37dc - iVar3) - (uint)(DAT_3fcb37d8 < uVar6);
    if ((0 < iVar4) || ((iVar4 == 0 && (DAT_3fcb37d8 - uVar6 != 0)))) {
      lVar7 = lVar7 + CONCAT44(iVar3,uVar6);
      DAT_3fcb37d8 = DAT_3fcb37d8 - uVar6;
      DAT_3fcb37dc = iVar4;
      goto LAB_420082f5;
    }
  }
  lVar7 = CONCAT44((int)((ulonglong)(lVar7 + CONCAT44(DAT_3fcb37dc,DAT_3fcb37d8)) >> 0x20),
                   (int)lVar7 + DAT_3fcb37d8);
  uVar8 = 0;
LAB_420082f5:
  DAT_3fcb37e4 = (uint)(uVar8 >> 0x20);
  DAT_3fcb37e0 = (int)uVar8;
  fw_esp_time_impl_set_boot_time((int)lVar7,(int)((ulonglong)lVar7 >> 0x20));
  return;
}

/* Native entry 0x42008300. 0 conflicting call view(s).
 * SHA-256 8558ce8be6089fc4953788ecdb049317bd555aada6fc632b2c6d3c54dedac79f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008300 FUN_42008300 */

void fw_esp_libc_timekeeping_get_realtime_us(void)
{
  fw__lock_acquire(&DAT_3fcb37d0);
  fw_esp_libc_timekeeping_adjust_boot_time();
  fw__lock_release(&DAT_3fcb37d0);
  fw_esp_time_impl_get_time_since_boot();
  return;
}

/* Native entry 0x42008330. 1 conflicting call view(s).
 * SHA-256 07542c7d7c052b15fca9851d4226a528d5dc8dba678201fd87304f5dcadef0c3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008330 FUN_42008330 */

void fw_esp_libc_timekeeping_set_realtime_us(uint param_1, int param_2)
{
  undefined8 uVar1;

  fw__lock_acquire(&DAT_3fcb37d0);
  if (DAT_3fcb37e0 != 0 || DAT_3fcb37e4 != 0) {
    fw_esp_libc_timekeeping_adjust_boot_time();
    DAT_3fcb37e0 = 0;
    DAT_3fcb37e4 = 0;
  }
  fw__lock_release(&DAT_3fcb37d0);
  uVar1 = fw_esp_time_impl_get_time_since_boot__gh_args0_r64();
  fw_esp_time_impl_set_boot_time(param_1 - (uint)uVar1,
               (param_2 - (int)((ulonglong)uVar1 >> 0x20)) - (uint)(param_1 < (uint)uVar1));
  return;
}

/* Native entry 0x42008374. 0 conflicting call view(s).
 * SHA-256 f6c4c46632266be9561a97c61579ff88347f8803ce90cbc9bcd932e37a8eab72 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008374 FUN_42008374 */

undefined8 fw_esp_libc_timekeeping_adjtime_get_remaining_us(void)
{
  undefined4 uVar1;
  undefined4 uVar2;

  fw__lock_acquire(&DAT_3fcb37d0);
  fw_esp_libc_timekeeping_adjust_boot_time();
  uVar1 = 0;
  uVar2 = 0;
  if (DAT_3fcb37e0 != 0 || DAT_3fcb37e4 != 0) {
    uVar1 = DAT_3fcb37d8;
    uVar2 = DAT_3fcb37dc;
  }
  fw__lock_release(&DAT_3fcb37d0);
  return CONCAT44(uVar2,uVar1);
}

/* Native entry 0x420083ac. 1 conflicting call view(s).
 * SHA-256 acf7abd1e17dcf300c746186a0c89fb368e21bd8c8a4ada740336f6d461418aa */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420083ac FUN_420083ac */

undefined4 fw_esp_libc_timekeeping_adjtime_apply(uint param_1, uint param_2, undefined4 *param_3)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 uVar7;

  if (param_3 != (undefined4 *)0x0) {
    uVar4 = (int)param_2 >> 0x1f;
    uVar6 = (uint)((uVar4 ^ param_1) < uVar4);
    uVar2 = (uVar4 ^ param_2) - uVar4;
    if (((int)(uVar2 - uVar6) < 1) && ((uVar2 != uVar6 || ((uVar4 ^ param_1) - uVar4 < 0x7fe95c81)))
       ) {
      fw__lock_acquire(&DAT_3fcb37d0);
      uVar3 = 0;
      uVar5 = 0;
      if (DAT_3fcb37e0 != 0 || DAT_3fcb37e4 != 0) {
        uVar3 = DAT_3fcb37d8;
        uVar5 = DAT_3fcb37dc;
      }
      *param_3 = uVar3;
      param_3[1] = uVar5;
      fw_esp_libc_timekeeping_adjust_boot_time();
      uVar7 = fw_esp_time_impl_get_time_since_boot__gh_args0_r64();
      DAT_3fcb37e4 = (int)((ulonglong)uVar7 >> 0x20);
      DAT_3fcb37e0 = (int)uVar7;
      DAT_3fcb37d8 = param_1;
      DAT_3fcb37dc = param_2;
      fw__lock_release(&DAT_3fcb37d0);
      return 0;
    }
  }
  iVar1 = rur(0xe7);
  *(undefined4 *)(iVar1 + 8) = 0x16;
  return 0xffffffff;
}

/* Native entry 0x4200842c. 0 conflicting call view(s).
 * SHA-256 cf9b89c9b2a8c4702e1769c1ea0eab0bea7735a61ff3ba0d890cf9b0153b7236 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200842c FUN_4200842c */

undefined4 fw_open(
    undefined4 param_1, uint param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x50. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_50[8];
      undefined4 uStack_48;
      undefined4 uStack_44;
      undefined4 uStack_40;
      undefined4 uStack_3c;
      byte pad_1_puStack_30[8];
      undefined1 *puStack_30;
      undefined1 *puStack_2c;
      undefined4 uStack_28;
      int local_24;
      undefined1 auStack_20[32];
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  frame.uStack_48 = param_3;
  frame.uStack_44 = param_4;
  frame.uStack_40 = param_5;
  frame.uStack_3c = param_6;
  if ((param_2 & 0x40) == 0) {
    uVar1 = fw__open_r(param_2 & 0x40,param_1,param_2,param_2 & 0x40);
  }
  else {
    frame.puStack_30 = frame.auStack_20;
    frame.uStack_28 = 8;
    frame.puStack_2c = frame.auStack_50;
    uVar1 = fw__open_r(0,param_1,param_2,param_3);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x42008490. 0 conflicting call view(s).
 * SHA-256 3c9683acb9c7e3d39100c920c8d424c7f987112c02e57ef3b975ec7242f3e6ed */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008490 FUN_42008490 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_close(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw__close_r(0,param_1);
  return uVar1;
}

/* Native entry 0x420084a4. 0 conflicting call view(s).
 * SHA-256 128b15ea0766a53d79572e504d8c95fdbb88c6a0c78f93502e54ef57cd9c2b68 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420084a4 FUN_420084a4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_read(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 uVar1;

  uVar1 = fw__read_r(0,param_1,param_2,param_3);
  return uVar1;
}

/* Native entry 0x420084bc. 0 conflicting call view(s).
 * SHA-256 7e8d4b9c85428bab13f66e19fd64f2c84b58dbd38e6296dd6b02a0f4123f6f99 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420084bc FUN_420084bc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_write(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 uVar1;

  uVar1 = fw__write_r(0,param_1,param_2,param_3);
  return uVar1;
}

/* Native entry 0x420084d4. 0 conflicting call view(s).
 * SHA-256 8a9598bf81bc51313705aca6d7c91602867bc217e72c087eb7d4ef4758e453fd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420084d4 FUN_420084d4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_lseek(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 uVar1;

  uVar1 = fw__lseek_r(0,param_1,param_2,param_3);
  return uVar1;
}

/* Native entry 0x420084ec. 1 conflicting call view(s).
 * SHA-256 c2b4f7a1502ae83aca2db054e3cc7426411fefe1f9c64702ad429b0d8da445c5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420084ec FUN_420084ec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_gettimeofday(undefined4 param_1, undefined4 param_2)
{
  undefined4 uVar1;

  uVar1 = fw__gettimeofday_r__gh_args3(0,param_1,param_2);
  return uVar1;
}

/* Native entry 0x420084fc. 0 conflicting call view(s).
 * SHA-256 bfcc1afe8eebae18881f2ea9ba735f80941b47416aeb96f7655a430cc7018c18 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420084fc FUN_420084fc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_fstat(undefined4 param_1, undefined4 param_2)
{
  undefined4 uVar1;

  uVar1 = fw__fstat_r(0,param_1,param_2);
  return uVar1;
}

/* Native entry 0x4200850c. 0 conflicting call view(s).
 * SHA-256 a9d7996e1dec909a7f35763b97f7515f1f8d14a764b08bdaa42e7943c3c11286 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200850c FUN_4200850c */

void fw_esp_time_impl_get_time_since_boot(void)
{
  fw_esp_system_get_time();
  return;
}

/* Native entry 0x42008528. 1 conflicting call view(s).
 * SHA-256 1cb112101b47545c51df378a77c301b8257ea30c0fb8805b645d6a5c8ffbc193 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008528 FUN_42008528 */

undefined8 fw_esp_time_impl_get_time(void)
{
  undefined8 uVar1;

  uVar1 = fw_esp_system_get_time__gh_args0_r64();
  return uVar1;
}

/* Native entry 0x42008538. 0 conflicting call view(s).
 * SHA-256 64cb72bf9370d8a3832c3c782e4d0337734fd47112119ff7cfcfa7889ced687d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008538 FUN_42008538 */

void fw_esp_time_impl_set_boot_time(undefined4 param_1, undefined4 param_2)
{
  fw__lock_acquire(&DAT_3fcb37e8);
  memw();
  DAT_60008058 = param_1;
  memw();
  DAT_6000805c = param_2;
  fw__lock_release(&DAT_3fcb37e8);
  return;
}

/* Native entry 0x42008560. 0 conflicting call view(s).
 * SHA-256 a72c6b49bbce81f4ddd7969a5ef89acac81e891420da6906137f0926064c6271 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008560 FUN_42008560 */

undefined8 fw_esp_time_impl_get_boot_time(void)
{
  undefined4 uVar1;
  undefined4 uVar2;

  fw__lock_acquire(&DAT_3fcb37e8);
  memw();
  uVar1 = DAT_60008058;
  memw();
  uVar2 = DAT_6000805c;
  fw__lock_release(&DAT_3fcb37e8);
  return CONCAT44(uVar2,uVar1);
}

/* Native entry 0x42008588. 1 conflicting call view(s).
 * SHA-256 3c15085f49efd3161366314703b51e7469888c4d5c6de1486289786280d6ebee */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008588 FUN_42008588 */

void fw_esp_set_time_from_rtc(void)
{
  longlong lVar1;
  longlong lVar2;

  lVar1 = fw_esp_rtc_get_time_us();
  lVar2 = fw_esp_system_get_time__gh_args0_r64();
  DAT_3fcb37f0 = (int)(lVar1 - lVar2);
  DAT_3fcb37f4 = (int)((ulonglong)(lVar1 - lVar2) >> 0x20);
  return;
}

/* Native entry 0x420085b0. 2 conflicting call view(s).
 * SHA-256 874ddd75e2c1ebeaca31782bbe95907a28815ad5c55e24d2c3f2029dc6c4f3d9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420085b0 FUN_420085b0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_sync_timekeeping_timers(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_38[20];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  fw_gettimeofday(frame.auStack_38,0);
  fw_settimeofday__gh_args2(frame.auStack_38,0);
  lVar7 = fw_esp_rtc_get_time_us();
  lVar8 = fw_esp_system_get_time__gh_args0_r64();
  fw__lock_acquire(&DAT_3fcb37e8);
  memw();
  iVar2 = DAT_60008058;
  memw();
  iVar3 = DAT_6000805c;
  fw__lock_release(&DAT_3fcb37e8);
  uVar4 = (uint)(lVar7 - lVar8);
  uVar6 = DAT_3fcb37f0 - uVar4;
  bVar1 = DAT_3fcb37f0 < uVar4;
  iVar5 = DAT_3fcb37f4 - (int)((ulonglong)(lVar7 - lVar8) >> 0x20);
  uVar4 = uVar6 + iVar2;
  fw__lock_acquire(&DAT_3fcb37e8);
  memw();
  DAT_60008058 = uVar4;
  memw();
  DAT_6000805c = (iVar5 - (uint)bVar1) + iVar3 + (uint)(uVar4 < uVar6);
  fw__lock_release(&DAT_3fcb37e8);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4200866c. 0 conflicting call view(s).
 * SHA-256 015ba6882da71a3da6d751ba27dfd0510f89e281908c313931222606481eb4cd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200866c FUN_4200866c */

void fw_esp_libc_init(void)
{
  syscall_table_ptr = &PTR_abort_3fca5dd4;
  PTR_DAT_3fca6654 = (undefined *)fw_malloc(4);
  if ((undefined4 *)PTR_DAT_3fca6654 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  *(undefined4 *)PTR_DAT_3fca6654 = 0;
  fw_esp_libc_locks_init();
  return;
}

/* Native entry 0x4200869c. 4 conflicting call view(s).
 * SHA-256 474b571459a3ed5acfef8f1645fed8f76317f416d834d81bd9f8c8763239ed11 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200869c FUN_4200869c */

void fw_esp_libc_init_global_stdio(undefined4 param_1)
{
  int iVar1;

  iVar1 = fw_open__gh_args2(param_1,0);
  if (-1 < iVar1) {
    DAT_3fca5da8 = iVar1;
    iVar1 = fw_open__gh_args2(param_1,1);
    if (-1 < iVar1) {
      DAT_3fca5d5c = iVar1;
      iVar1 = fw_open__gh_args2(param_1,1);
      if (-1 < iVar1) {
        DAT_3fca5d10 = iVar1;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args3(0,0,0);
}

/* Native entry 0x420086e8. 2 conflicting call view(s).
 * SHA-256 9faebfadb86a5693cb86b6882e941bdabc3eccc7db12611549171cf6b442f0af */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420086e8 FUN_420086e8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw___wrap___bufio_setvbuf(int param_1, undefined4 param_2, int param_3, undefined4 param_4)
{
  int iVar1;
  int iVar2;

  if (param_3 == 2) {
    iVar2 = fw_malloc__gh_args4(1,param_2,2,param_4);
    if (iVar2 == 0) {
      iVar1 = -1;
    }
    else {
      iVar1 = fw___bufio_setvbuf(param_1,iVar2,0,1);
      if ((iVar1 == 0) && (*(int *)(param_1 + 0x2c) == iVar2)) {
        *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) | 1;
      }
      else {
        fw_free(iVar2);
      }
    }
  }
  else {
    iVar1 = fw___bufio_setvbuf__gh_args1(param_1);
  }
  return iVar1;
}

/* Native entry 0x42026220. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026220 FUN_42026220 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_cleanup_r(void)
{
  return;
}

