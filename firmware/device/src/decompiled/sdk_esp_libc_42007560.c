/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42007560. 0 conflicting call view(s).
 * SHA-256 cc27fcbb6b38e6900a4e5adf1b81975e0bc3772cd8b34cc0a892f61f91917737 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007560 FUN_42007560 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___esp_sys_init_fn_init_libc(void)
{
  fw_esp_libc_init();
  return 0;
}

/* Native entry 0x4200756c. 0 conflicting call view(s).
 * SHA-256 0def92ee88a578726e81fe7adb3e13c04e0921438fde8faf73605a6b90991194 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200756c FUN_4200756c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___esp_sys_init_fn_init_libc_stdio(void)
{
  fw_esp_libc_init_global_stdio("/dev/console");
  return 0;
}

/* Native entry 0x4200757c. 0 conflicting call view(s).
 * SHA-256 1a19b1de65256ea7dfa6bbc50da4c864753d9f2145be41c9202111850bbe3834 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200757c FUN_4200757c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___esp_sys_init_fn_init_libc_time(void)
{
  fw_esp_libc_time_init();
  return 0;
}

/* Native entry 0x42007588. 0 conflicting call view(s).
 * SHA-256 a63038520ff8227629a5b9f84b9c63612a1e38214f7ca926aa3f4dc3bcf56501 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007588 FUN_42007588 */

undefined4 fw_malloc(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw_heap_caps_malloc_default(param_1);
  return uVar1;
}

/* Native entry 0x42007598. 0 conflicting call view(s).
 * SHA-256 baf4acf347195696ddc300cd817a8bd42cfd52588fe6e122fa2d38e3d6cf6513 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007598 FUN_42007598 */

void fw_free(undefined4 param_1)
{
  fw_heap_caps_free(param_1);
  return;
}

/* Native entry 0x420075a4. 0 conflicting call view(s).
 * SHA-256 19a340c0651c6fdf805397bf0880fadee1da174a99192766686aa46c235b6b81 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420075a4 FUN_420075a4 */

void * fw_calloc(uint param_1, uint param_2)
{
  void *__s;

  if ((int)((ulonglong)param_1 * (ulonglong)param_2 >> 0x20) == 0) {
    __s = (void *)fw_heap_caps_malloc_default(param_1 * param_2);
    if (__s != (void *)0x0) {
      bzero(__s,param_1 * param_2);
    }
  }
  else {
    __s = (void *)0x0;
  }
  return __s;
}

/* Native entry 0x420075cc. 1 conflicting call view(s).
 * SHA-256 39b37c1e52de878db7dfed2eb175ef850fc9ec21c7b42fdde5669c6dcc324e9e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420075cc FUN_420075cc */

void fw_esp_libc_locks_init(void)
{
  undefined *puVar1;

  puVar1 = (undefined *)fw_xQueueCreateMutexStatic(1,&DAT_3fcc6e70);
  if (((puVar1 != &DAT_3fcc6e70) ||
      (puVar1 = (undefined *)fw_xQueueCreateMutexStatic(4,&DAT_3fcc6e1c), puVar1 != &DAT_3fcc6e1c)) ||
     (puVar1 = (undefined *)fw_xQueueCreateMutexStatic(4,&DAT_3fcc6ec4), puVar1 != &DAT_3fcc6ec4)) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  return;
}

/* Native entry 0x4200760c. 0 conflicting call view(s).
 * SHA-256 76288a9a9fc781a2d4cd0d3ba6b2c2e8dccf8772471c9ac18eba0be5879d0b09 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200760c FUN_4200760c */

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

/* Native entry 0x42007624. 0 conflicting call view(s).
 * SHA-256 470f946aa31897bdf660588772b76eba1226e2c82a8cf9ea6b79bc8dae5efbc1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007624 FUN_42007624 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_realtime_adjtime(uint *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      uint local_30[3];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  memw();
  uVar1 = *param_1;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar4 = uVar1 >> 0xd & 1;
  if ((uVar1 & 1) == 0) {
    if ((uVar1 & 2) == 0) {
      uVar1 = fw_esp_libc_timekeeping_adjtime_get_remaining_us();
      if (uVar4 != 0) {
        uVar1 = uVar1 * 1000;
      }
      param_1[1] = uVar1;
      param_1[2] = 0;
      uVar2 = 0;
    }
    else {
      iVar3 = rur(0xe7);
      uVar2 = 0xffffffff;
      *(undefined4 *)(iVar3 + 8) = 0x5f;
    }
  }
  else {
    if (uVar1 == 0xa001) {
      uVar1 = fw_esp_libc_timekeeping_adjtime_get_remaining_us();
      param_1[1] = uVar1;
    }
    else {
      uVar1 = param_1[1];
      if (uVar4 != 0) {
        uVar1 = (int)uVar1 / 1000;
      }
      iVar3 = fw_esp_libc_timekeeping_adjtime_apply(uVar1,(int)uVar1 >> 0x1f,frame.local_30);
      uVar2 = 0xffffffff;
      if (iVar3 != 0) goto LAB_42007652;
      if (uVar4 != 0) {
        frame.local_30[0] = frame.local_30[0] * 1000;
      }
      param_1[1] = frame.local_30[0];
    }
    uVar2 = 0;
  }
LAB_42007652:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x420076d4. 0 conflicting call view(s).
 * SHA-256 da540ebe943724916db1c924e8a8604712a1e6d1ae932a396a6911eb73653a7f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420076d4 FUN_420076d4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_realtime_settime(uint *param_1)
{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar1 = (int)param_1[2] / 1000;
  uVar2 = *param_1 * 1000000 + uVar1;
  iVar3 = param_1[1] * 1000000 + (int)((ulonglong)*param_1 * 1000000 >> 0x20) + ((int)uVar1 >> 0x1f)
  ;
  if (uVar2 < uVar1) {
    iVar3 = iVar3 + 1;
  }
  fw_esp_libc_timekeeping_set_realtime_us(uVar2,iVar3);
  return 0;
}

/* Native entry 0x42007710. 1 conflicting call view(s).
 * SHA-256 ed2296474e5164c7af81658002a8af4e6615b2c673647f75510de482587442dc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007710 FUN_42007710 */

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

/* Native entry 0x42007750. 0 conflicting call view(s).
 * SHA-256 45877eb97ad27964f7285ef8866eeb9bfeba1ec39245f36d5b2ef3d8391bfd42 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007750 FUN_42007750 */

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

/* Native entry 0x42007790. 0 conflicting call view(s).
 * SHA-256 eea2938764fd1e84da159512cb4b44c128b87db6684aa26e88df336d772dd3b3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007790 FUN_42007790 */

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

/* Native entry 0x420077a8. 1 conflicting call view(s).
 * SHA-256 7c20046db535a2602a2608728f5080fc3afc019e996e4805783006147eab9c5a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420077a8 FUN_420077a8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_settimeofday(undefined4 *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      undefined4 uStack_38;
      undefined4 uStack_34;
      int iStack_30;
      byte pad_1_local_24[8];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (param_1 != (undefined4 *)0x0) {
    frame.uStack_34 = param_1[1];
    frame.uStack_38 = *param_1;
    frame.iStack_30 = param_1[2] * 1000;
    fw_realtime_settime__gh_args2(&frame.uStack_38,0);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return 0;
}

/* Native entry 0x420077fc. 1 conflicting call view(s).
 * SHA-256 af36d950edd71bfb25aaf6fe2f7b44066edac17da0841fbae93a4692d8647e6d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420077fc FUN_420077fc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw__gettimeofday_r(undefined4 param_1, undefined4 *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      undefined4 uStack_38;
      undefined4 uStack_34;
      int iStack_30;
      byte pad_1_local_24[8];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (param_2 != (undefined4 *)0x0) {
    fw_realtime_gettime__gh_args2(&frame.uStack_38,0);
    *param_2 = frame.uStack_38;
    param_2[1] = frame.uStack_34;
    param_2[2] = frame.iStack_30 / 1000;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return 0;
}

/* Native entry 0x42007850. 1 conflicting call view(s).
 * SHA-256 665cb2371a58f46541ffe43e95b62c3a6def8ddc8a4abf953c366a74914f9c3e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007850 FUN_42007850 */

void fw_esp_libc_time_init(void)
{
  int *piVar1;
  int *piVar2;

  piVar1 = &DAT_3c050120;
  do {
    if (&UNK_3c05014f < piVar1) {
      fw_esp_set_time_from_rtc();
      return;
    }
    for (piVar2 = piVar1 + 6; piVar2 < &DAT_3c050150; piVar2 = piVar2 + 6) {
      if (*piVar1 == *piVar2) {
                    /* WARNING: Subroutine does not return */
        fw___assert_func__gh_args4(0,0,0,0);
      }
    }
    piVar1 = piVar1 + 6;
  } while( true );
}

/* Native entry 0x4200788c. 2 conflicting call view(s).
 * SHA-256 26ef1d2c5939538ecc281c94cd225c5a90504d316428296d45ac18500cfadbb1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200788c FUN_4200788c */

/* WARNING: Removing unreachable block (ram,0x420078b6) */

void fw_esp_libc_timekeeping_adjust_boot_time(void)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;

  lVar7 = fw_esp_time_impl_get_boot_time();
  if ((lVar7 == 0) || (uVar8 = fw_esp_time_impl_get_time_since_boot__gh_args0_r64(), uVar8 < CONCAT44(DAT_3fcc6f2c,DAT_3fcc6f28))) {
    DAT_3fcc6f2c = 0;
    DAT_3fcc6f28 = 0;
    return;
  }
  if (DAT_3fcc6f28 == 0 && DAT_3fcc6f2c == 0) {
    return;
  }
  uVar8 = fw_esp_time_impl_get_time_since_boot__gh_args0_r64();
  uVar2 = (uint)(uVar8 >> 0x26);
  uVar4 = (uint)(CONCAT44(DAT_3fcc6f2c,DAT_3fcc6f28) >> 6);
  uVar1 = (uint)(uVar8 >> 6);
  iVar3 = uVar2 - (DAT_3fcc6f2c >> 6);
  if (uVar1 < uVar4) {
    iVar3 = iVar3 + -1;
  }
  uVar6 = uVar1 - uVar4;
  if (iVar3 < 1) {
    if (iVar3 != 0) {
      return;
    }
    if (uVar6 == 0) {
      return;
    }
  }
  if (DAT_3fcc6f24 < 0) {
    iVar3 = DAT_3fcc6f24 + iVar3;
    if (DAT_3fcc6f20 + uVar6 < uVar6) {
      iVar3 = iVar3 + 1;
    }
    if (iVar3 < 0) {
      uVar4 = uVar4 + (uint)lVar7;
      iVar5 = (DAT_3fcc6f2c >> 6) + (int)((ulonglong)lVar7 >> 0x20);
      if (uVar4 < (uint)lVar7) {
        iVar5 = iVar5 + 1;
      }
      iVar5 = iVar5 - uVar2;
      if (uVar4 < uVar1) {
        iVar5 = iVar5 + -1;
      }
      lVar7 = CONCAT44(iVar5,uVar4 - uVar1);
      DAT_3fcc6f20 = DAT_3fcc6f20 + uVar6;
      DAT_3fcc6f24 = iVar3;
      goto LAB_42007934;
    }
  }
  else {
    iVar5 = DAT_3fcc6f24 - iVar3;
    if (DAT_3fcc6f20 < uVar6) {
      iVar5 = iVar5 + -1;
    }
    if ((0 < iVar5) || ((iVar5 == 0 && (DAT_3fcc6f20 - uVar6 != 0)))) {
      lVar7 = lVar7 + CONCAT44(iVar3,uVar6);
      DAT_3fcc6f20 = DAT_3fcc6f20 - uVar6;
      DAT_3fcc6f24 = iVar5;
      goto LAB_42007934;
    }
  }
  lVar7 = lVar7 + CONCAT44(DAT_3fcc6f24,DAT_3fcc6f20);
  uVar8 = 0;
LAB_42007934:
  DAT_3fcc6f2c = (uint)(uVar8 >> 0x20);
  DAT_3fcc6f28 = (int)uVar8;
  fw_esp_time_impl_set_boot_time((int)lVar7,(int)((ulonglong)lVar7 >> 0x20));
  return;
}

/* Native entry 0x42007968. 0 conflicting call view(s).
 * SHA-256 2978b69001a1ba4dc47bea0bdbb7d448cc321a689dca3f8131f112f74a860c79 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007968 FUN_42007968 */

void fw_esp_libc_timekeeping_get_realtime_us(void)
{
  fw__lock_acquire(&DAT_3fcc6f18);
  fw_esp_libc_timekeeping_adjust_boot_time();
  fw__lock_release(&DAT_3fcc6f18);
  fw_esp_time_impl_get_time_since_boot();
  return;
}

/* Native entry 0x42007998. 1 conflicting call view(s).
 * SHA-256 1835b618e9ed3075b98815ab60e6943f53f8da2397a23325136920e6de4e1a9f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007998 FUN_42007998 */

void fw_esp_libc_timekeeping_set_realtime_us(uint param_1, int param_2)
{
  undefined8 uVar1;

  fw__lock_acquire(&DAT_3fcc6f18);
  if (DAT_3fcc6f28 != 0 || DAT_3fcc6f2c != 0) {
    fw_esp_libc_timekeeping_adjust_boot_time();
    DAT_3fcc6f28 = 0;
    DAT_3fcc6f2c = 0;
  }
  fw__lock_release(&DAT_3fcc6f18);
  uVar1 = fw_esp_time_impl_get_time_since_boot__gh_args0_r64();
  param_2 = param_2 - (int)((ulonglong)uVar1 >> 0x20);
  if (param_1 < (uint)uVar1) {
    param_2 = param_2 + -1;
  }
  fw_esp_time_impl_set_boot_time(param_1 - (uint)uVar1,param_2);
  return;
}

/* Native entry 0x420079dc. 0 conflicting call view(s).
 * SHA-256 eb3be19f827485d9ec44b5bb397f6bc30cd2cc0885f93c0225957e98dfb9dcc2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420079dc FUN_420079dc */

undefined8 fw_esp_libc_timekeeping_adjtime_get_remaining_us(void)
{
  undefined4 uVar1;
  undefined4 uVar2;

  fw__lock_acquire(&DAT_3fcc6f18);
  fw_esp_libc_timekeeping_adjust_boot_time();
  uVar1 = 0;
  uVar2 = 0;
  if (DAT_3fcc6f28 != 0 || DAT_3fcc6f2c != 0) {
    uVar1 = DAT_3fcc6f20;
    uVar2 = DAT_3fcc6f24;
  }
  fw__lock_release(&DAT_3fcc6f18);
  return CONCAT44(uVar2,uVar1);
}

/* Native entry 0x42007a10. 1 conflicting call view(s).
 * SHA-256 eefb37a2797eba8d65b5e904ee1aef14900ac1514f6b7b064b26d6dbe576bac9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007a10 FUN_42007a10 */

undefined4 fw_esp_libc_timekeeping_adjtime_apply(uint param_1, uint param_2, undefined4 *param_3)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;

  if (param_3 != (undefined4 *)0x0) {
    uVar2 = (int)param_2 >> 0x1f;
    iVar1 = (uVar2 ^ param_2) - uVar2;
    if ((uVar2 ^ param_1) < uVar2) {
      iVar1 = iVar1 + -1;
    }
    if ((iVar1 < 1) && ((iVar1 != 0 || ((uVar2 ^ param_1) - uVar2 < 0x7fe95c81)))) {
      fw__lock_acquire(&DAT_3fcc6f18);
      uVar3 = 0;
      uVar4 = 0;
      if (DAT_3fcc6f28 != 0 || DAT_3fcc6f2c != 0) {
        uVar3 = DAT_3fcc6f24;
        uVar4 = DAT_3fcc6f20;
      }
      param_3[1] = uVar3;
      *param_3 = uVar4;
      fw_esp_libc_timekeeping_adjust_boot_time();
      uVar5 = fw_esp_time_impl_get_time_since_boot__gh_args0_r64();
      DAT_3fcc6f2c = (int)((ulonglong)uVar5 >> 0x20);
      DAT_3fcc6f28 = (int)uVar5;
      DAT_3fcc6f20 = param_1;
      DAT_3fcc6f24 = param_2;
      fw__lock_release(&DAT_3fcc6f18);
      return 0;
    }
  }
  iVar1 = rur(0xe7);
  *(undefined4 *)(iVar1 + 8) = 0x16;
  return 0xffffffff;
}

/* Native entry 0x42007a88. 0 conflicting call view(s).
 * SHA-256 83d6b3540b2fd9c21414414299454686821198607a2279fe45f9b4bcb9ffd0fd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007a88 FUN_42007a88 */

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
  frame.local_24 = DAT_3fcc68c8;
  uVar1 = 0;
  if ((param_2 & 0x40) != 0) {
    frame.puStack_30 = frame.auStack_20;
    frame.uStack_28 = 8;
    uVar1 = param_3;
    frame.puStack_2c = frame.auStack_50;
  }
  frame.uStack_48 = param_3;
  frame.uStack_44 = param_4;
  frame.uStack_40 = param_5;
  frame.uStack_3c = param_6;
  uVar1 = fw__open_r(0,param_1,param_2,uVar1);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x42007ad8. 0 conflicting call view(s).
 * SHA-256 2cc55ffae112870b8a17c267a7e72ae9a5d97678d4c0b60aeacb6b62fd5e0e6d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007ad8 FUN_42007ad8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_close(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw__close_r(0,param_1);
  return uVar1;
}

/* Native entry 0x42007aec. 0 conflicting call view(s).
 * SHA-256 c43eaabf9bd5419f9318651a6e087e2bcbc731052ae67f497c76d0a5002e1622 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007aec FUN_42007aec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_read(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 uVar1;

  uVar1 = fw__read_r(0,param_1,param_2,param_3);
  return uVar1;
}

/* Native entry 0x42007b04. 0 conflicting call view(s).
 * SHA-256 08159b42b67ba82b5cbfa184fecc5d409c5537d8ded2e6196a153a8a4622c82a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007b04 FUN_42007b04 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_write(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 uVar1;

  uVar1 = fw__write_r(0,param_1,param_2,param_3);
  return uVar1;
}

/* Native entry 0x42007b1c. 0 conflicting call view(s).
 * SHA-256 dd62930fe9d10a0ecd028cb9c2f1f0cd82840c17a6297949db965223e446195c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007b1c FUN_42007b1c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_lseek(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 uVar1;

  uVar1 = fw__lseek_r(0,param_1,param_2,param_3);
  return uVar1;
}

/* Native entry 0x42007b34. 1 conflicting call view(s).
 * SHA-256 6c4c1d390cf03b6662cbd65852e8aafc1cb38003a5481c9ba16cb86a285420d6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007b34 FUN_42007b34 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_gettimeofday(undefined4 param_1, undefined4 param_2)
{
  undefined4 uVar1;

  uVar1 = fw__gettimeofday_r__gh_args3(0,param_1,param_2);
  return uVar1;
}

/* Native entry 0x42007b48. 0 conflicting call view(s).
 * SHA-256 f72662f6e0e2f3a91042afed4a04aa2d94f90d448db0195f3647a57cde2a98e8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007b48 FUN_42007b48 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_fstat(undefined4 param_1, undefined4 param_2)
{
  undefined4 uVar1;

  uVar1 = fw__fstat_r(0,param_1,param_2);
  return uVar1;
}

/* Native entry 0x42007b5c. 0 conflicting call view(s).
 * SHA-256 1519feddbeaef0c56c4851318a70f640180a5c77f083e79c2a74279d01857576 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007b5c FUN_42007b5c */

void fw_esp_time_impl_get_time_since_boot(void)
{
  fw_esp_system_get_time();
  return;
}

/* Native entry 0x42007b78. 1 conflicting call view(s).
 * SHA-256 43018a698969115e7a7ade0318cf2e91dfa6f9177aac0634ad0513f91a91e94c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007b78 FUN_42007b78 */

undefined8 fw_esp_time_impl_get_time(void)
{
  undefined8 uVar1;

  uVar1 = fw_esp_system_get_time__gh_args0_r64();
  return uVar1;
}

/* Native entry 0x42007b88. 0 conflicting call view(s).
 * SHA-256 357c2295b2014cb45e2e126ea4d68f000ac5636d051bd3892ae165e354ff3c83 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007b88 FUN_42007b88 */

void fw_esp_time_impl_set_boot_time(undefined4 param_1, undefined4 param_2)
{
  fw__lock_acquire(&DAT_3fcc6f30);
  memw();
  DAT_60008058 = param_1;
  memw();
  DAT_6000805c = param_2;
  fw__lock_release(&DAT_3fcc6f30);
  return;
}

/* Native entry 0x42007bb0. 0 conflicting call view(s).
 * SHA-256 70731695e2771ea283bc9d023fe56c1947f8c59f21b24c142605bc54acb3bf9b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007bb0 FUN_42007bb0 */

undefined8 fw_esp_time_impl_get_boot_time(void)
{
  undefined4 uVar1;
  undefined4 uVar2;

  fw__lock_acquire(&DAT_3fcc6f30);
  memw();
  uVar1 = DAT_60008058;
  memw();
  uVar2 = DAT_6000805c;
  fw__lock_release(&DAT_3fcc6f30);
  return CONCAT44(uVar2,uVar1);
}

/* Native entry 0x42007bd8. 2 conflicting call view(s).
 * SHA-256 eea0fb8e68ba26adf317f8ffecefe92e26dd18c2f8139994e09c450be3dec51b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007bd8 FUN_42007bd8 */

void fw_esp_set_time_from_rtc(void)
{
  undefined8 uVar1;
  undefined8 uVar2;

  uVar1 = fw_esp_rtc_get_time_us__gh_args0_r64();
  uVar2 = fw_esp_system_get_time__gh_args0_r64();
  DAT_3fcc6f3c = (int)((ulonglong)uVar1 >> 0x20) - (int)((ulonglong)uVar2 >> 0x20);
  if ((uint)uVar1 < (uint)uVar2) {
    DAT_3fcc6f3c = DAT_3fcc6f3c + -1;
  }
  DAT_3fcc6f38 = (uint)uVar1 - (uint)uVar2;
  return;
}

/* Native entry 0x42007c00. 3 conflicting call view(s).
 * SHA-256 ae520e154182fede59477ab10a6f6527e12dc25386abe2db6c74bd374c024ec9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007c00 FUN_42007c00 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_sync_timekeeping_timers(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_38[20];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw_gettimeofday(frame.auStack_38,0);
  fw_settimeofday__gh_args2(frame.auStack_38,0);
  uVar4 = fw_esp_rtc_get_time_us__gh_args0_r64();
  uVar5 = fw_esp_system_get_time__gh_args0_r64();
  uVar6 = fw_esp_time_impl_get_boot_time();
  iVar3 = (int)((ulonglong)uVar4 >> 0x20) - (int)((ulonglong)uVar5 >> 0x20);
  if ((uint)uVar4 < (uint)uVar5) {
    iVar3 = iVar3 + -1;
  }
  uVar1 = (uint)uVar4 - (uint)uVar5;
  iVar3 = DAT_3fcc6f3c - iVar3;
  if (DAT_3fcc6f38 < uVar1) {
    iVar3 = iVar3 + -1;
  }
  uVar1 = DAT_3fcc6f38 - uVar1;
  uVar2 = uVar1 + (int)uVar6;
  iVar3 = iVar3 + (int)((ulonglong)uVar6 >> 0x20);
  if (uVar2 < uVar1) {
    iVar3 = iVar3 + 1;
  }
  fw_esp_time_impl_set_boot_time(uVar2,iVar3);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42007c78. 0 conflicting call view(s).
 * SHA-256 e9421088af1e17aa232deb2a08af789af06c38b5bc008366c462f6ddeabf6c76 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007c78 FUN_42007c78 */

void fw_esp_libc_init(void)
{
  syscall_table_ptr = s_B_X9__X9__X9__X9__X9__X9__X9__X9_3fcb73f3 + 1;
  PTR_DAT_3fcb8b68 = (undefined *)fw_malloc(4);
  if ((undefined4 *)PTR_DAT_3fcb8b68 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  *(undefined4 *)PTR_DAT_3fcb8b68 = 0;
  fw_esp_libc_locks_init();
  return;
}

/* Native entry 0x42007ca4. 4 conflicting call view(s).
 * SHA-256 5bdbc786749ae40a83ea72ed7a8d69ce01b449cd144a05e5b74c2b84640a8187 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007ca4 FUN_42007ca4 */

void fw_esp_libc_init_global_stdio(undefined4 param_1)
{
  int iVar1;

  iVar1 = fw_open__gh_args2(param_1,0);
  if (-1 < iVar1) {
    DAT_3fcb73c8 = iVar1;
    iVar1 = fw_open__gh_args2(param_1,1);
    if (-1 < iVar1) {
      DAT_3fcb737c = iVar1;
      iVar1 = fw_open__gh_args2(param_1,1);
      if (-1 < iVar1) {
        DAT_3fcb7330 = iVar1;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args4(0,0,0,0);
}

/* Native entry 0x42007ce8. 0 conflicting call view(s).
 * SHA-256 9e23ba0bd3d15f29d6b85c2a4ede53e5cdaad46714e8130478cf70804b045171 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007ce8 FUN_42007ce8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw___wrap___bufio_setvbuf(int param_1, int param_2, int param_3, undefined4 param_4)
{
  bool bVar1;
  int iVar2;

  bVar1 = false;
  if (param_3 == 2) {
    param_2 = fw_malloc(1);
    if (param_2 == 0) {
      return -1;
    }
    bVar1 = true;
    param_4 = 1;
    param_3 = 0;
  }
  iVar2 = fw___bufio_setvbuf(param_1,param_2,param_3,param_4);
  if (bVar1) {
    if ((iVar2 == 0) && (*(int *)(param_1 + 0x2c) == param_2)) {
      *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) | 1;
    }
    else {
      fw_free(param_2);
    }
  }
  return iVar2;
}

/* Native entry 0x42028030. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028030 FUN_42028030 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_cleanup_r(void)
{
  return;
}

