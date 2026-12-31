/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40375d30. 1 conflicting call view(s).
 * SHA-256 b9e31272439d15b20884a3bc907e78a85ca72981f67bb4c1b9b1bf5ca44caeb3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375d30 FUN_40375d30 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_ipc_task(uint param_1)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  code *pcVar7;
  int iVar8;

  uVar5 = rsr_prid();
  if (param_1 != (uVar5 >> 0xd & 1)) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  fw_esp_ipc_isr_init();
  iVar1 = param_1 * 4;
  piVar4 = (int *)(&DAT_3fcc6894 + iVar1);
  while( true ) {
    while( true ) {
      do {
        fw_ulTaskGenericNotifyTake(0,1,0xffffffff);
        memw();
        if ((&DAT_3fcc6878)[param_1] != '\0') {
          piVar3 = (int *)(&DAT_3fcc687c + iVar1);
          memw();
          if (*piVar3 != 0) {
            memw();
            pcVar7 = (code *)*piVar3;
            memw();
            (*pcVar7)(*(undefined4 *)(&DAT_3fcc6870 + iVar1));
            memw();
            (&DAT_3fcc6878)[param_1] = '\0';
            memw();
            *piVar3 = 0;
          }
        }
        memw();
      } while (*piVar4 == 0);
      memw();
      pcVar7 = (code *)*piVar4;
      memw();
      uVar2 = *(undefined4 *)(&DAT_3fcc688c + iVar1);
      memw();
      iVar8 = *(int *)(&DAT_3fcc6884 + iVar1);
      memw();
      *piVar4 = 0;
      uVar6 = (&DAT_3fcc689c)[param_1];
      if (iVar8 != 1) break;
      fw_xQueueGenericSend(uVar6,0,0,0);
      (*pcVar7)(uVar2);
    }
    if (iVar8 != 2) break;
    (*pcVar7)(uVar2);
    fw_xQueueGenericSend(uVar6,0,0,0);
  }
                    /* WARNING: Subroutine does not return */
  fw_abort();
}

/* Native entry 0x40375e04. 0 conflicting call view(s).
 * SHA-256 1b269572ef0aa4afa2962ebe7506776574863e9ad895d339eaf32781352b6191 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375e04 FUN_40375e04 */

/* Non-returning call at 0x40375e00 to abort followed by an aligned windowed ENTRY at 0x40375e04. */

void fw_call_start_cpu1(void)
{
  uint uVar1;
  undefined1 in_VECBASE = gh_abi.at_40375e04_in_VECBASE;

  wur(in_VECBASE,&DAT_3fcc68d0);
  wsr(in_VECBASE,fw__WindowOverflow4);
  ets_set_appcpu_boot_addr(0);
  fw_bootloader_init_mem();
  fw_esp_rom_install_channel_putc(1,0);
  fw_esp_rom_install_channel_putc(2,0);
  memw();
  DAT_600ce0d8 = 1;
  memw();
  DAT_600ce0dc = 1;
  memw();
  DAT_3fcc68d8 = 1;
  fw_startup_route_interrupts();
  fw_esp_cache_err_int_init();
  memw();
  DAT_3fcc68d6 = 1;
  while (memw(), DAT_3fcc68d4 == '\0') {
    FUN_40000600(100);
  }
  uVar1 = rsr_prid();
  (*(code *)(&PTR_FUN_3c056768)[uVar1 >> 0xd & 1])();
  return;
}

/* Native entry 0x40375e9c. 0 conflicting call view(s).
 * SHA-256 8f403cf46407534767781bc88e935b4e9bd829630e62e9d368259bc22fff6907 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375e9c FUN_40375e9c */

void fw_do_multicore_settings(void)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  memw();
  uVar2 = DAT_600c4064;
  memw();
  uVar1 = DAT_600c4004;
  fw_cache_hal_disable(1,2);
  memw();
  uVar3 = DAT_600c4064;
  memw();
  DAT_600c4064 = ((uVar2 ^ 0xffffffff) & 1) * 2 & uVar3 ^ uVar3;
  memw();
  uVar2 = DAT_600c4004;
  memw();
  DAT_600c4004 = (uVar1 >> 1 & 1 ^ 1) & uVar2 ^ uVar2;
  fw_cache_hal_enable(1,2);
  return;
}

/* Native entry 0x40375f00. 0 conflicting call view(s).
 * SHA-256 5a2036365cfc51776ddb9902148047390a64908307a6ac58309496944786f51a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375f00 firmware_entry */

void fw_firmware_entry(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_40;
      undefined4 uStack_3c;
      undefined4 uStack_38;
      undefined4 uStack_34;
      undefined4 uStack_30;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;
  undefined1 in_VECBASE = gh_abi.at_40375f00_in_VECBASE;

  wsr(in_VECBASE,fw__WindowOverflow4);
  iVar1 = rtc_get_reset_reason(0);
  rtc_get_reset_reason(1);
  memset(&DAT_3fcc6820,0,0x10120);
  if (iVar1 != 5) {
    memset(&DAT_50000000,0,0);
  }
  wur(in_VECBASE,&DAT_3fcc68cc);
  fw_do_multicore_settings();
  frame.uStack_3c = 0;
  frame.uStack_38 = 0;
  frame.local_40 = 2;
  fw_cache_hal_init(&frame.local_40);
  frame.uStack_30 = 0;
  frame.uStack_34 = 2;
  fw_mmu_hal_ctx_init(&frame.uStack_34);
  FUN_40001a1c(0x4000,8,0x20);
  fw_Cache_Suspend_DCache();
  FUN_40001a28(0x8000,8,0x20);
  FUN_400018c0(0);
  FUN_40001914(0x14,0x3ec);
  fw_startup_init_early_clock();
  fw_startup_init_external_memory();
  fw_startup_init_hardware();
  uVar2 = rsr_prid();
  (*(code *)(&PTR_FUN_3c056768)[uVar2 >> 0xd & 1])();
  return;
}

/* Native entry 0x403760d4. 0 conflicting call view(s).
 * SHA-256 eefad93af5e572816589d97c214e9f4a7a1fae0c2b13c4968f7faec450611a7f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403760d4 FUN_403760d4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_start_cpu_other_cores_default(void)
{
  fw_do_system_init_fn(1);
  do {
    memw();
    if (DAT_3fcc68fd != '\0') {
      fw_esp_startup_start_app_other_cores();
    }
    FUN_40000600(100);
  } while( true );
}

/* Native entry 0x40387d94. 0 conflicting call view(s).
 * SHA-256 4ff9601cf38e912fa649c690f330e79e8071aaada6f7c26373e1d55dcf90cd1a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387d94 FUN_40387d94 */

void fw_timer_list_lock(uint param_1)
{
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8a70 + (param_1 & 0xffff) * 8,0xffffffff);
  return;
}

/* Native entry 0x40387df8. 0 conflicting call view(s).
 * SHA-256 1ad681aa9aaf142830fe9969a25aabf92e1e9638170c1165386acf088dc129f3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387df8 FUN_40387df8 */

void fw_timer_list_unlock(uint param_1)
{
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb8a70 + (param_1 & 0xffff) * 8);
  return;
}

/* Native entry 0x40396e58. 0 conflicting call view(s).
 * SHA-256 f2c6a1f6a9f87496a7532f6f1c8633acbb0718dd55741a40d9114cec7b93f6aa */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396e58 FUN_40396e58 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_vListInitialise(undefined4 *param_1)
{
  undefined4 *puVar1;

  puVar1 = param_1 + 2;
  memw();
  param_1[1] = puVar1;
  memw();
  param_1[2] = 0xffffffff;
  memw();
  param_1[3] = puVar1;
  memw();
  param_1[4] = puVar1;
  memw();
  *param_1 = 0;
  return;
}

/* Native entry 0x40396e7c. 0 conflicting call view(s).
 * SHA-256 bb0e9314324d02d6952385ddb880ded7e62faf7508207dca6262ea3972755c71 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396e7c FUN_40396e7c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_vListInitialiseItem(int param_1)
{
  memw();
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}

/* Native entry 0x40397a98. 2 conflicting call view(s).
 * SHA-256 5373ed199b99aa0df5778f369f9fa3fa8c12b0976c2ad2d8e4f51ab7648989ad */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40397a98 FUN_40397a98 */

undefined4 fw_prvIsYieldRequiredSMP(int param_1, uint param_2, int param_3)
{
  uint uVar1;
  uint uVar2;

  if (0x18 < param_2) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  uVar2 = rsr_prid();
  uVar2 = uVar2 >> 0xd & 1;
  if (param_3 == 1) {
    param_2 = param_2 + 1;
  }
  uVar1 = *(uint *)(param_1 + 0x44);
  if ((uVar1 == uVar2) || (uVar1 == 0x7fffffff)) {
    memw();
    if ((*(uint *)((&DAT_3fcc6dd0)[uVar2] + 0x2c) < param_2) &&
       (memw(), (&DAT_3fcc6b20)[uVar2] == 0)) {
      return 1;
    }
  }
  uVar2 = (uint)(uVar2 == 0);
  if ((uVar1 == uVar2) || (uVar1 == 0x7fffffff)) {
    memw();
    if ((*(uint *)((&DAT_3fcc6dd0)[uVar2] + 0x2c) < param_2) &&
       (memw(), (&DAT_3fcc6b20)[uVar2] == 0)) {
      fw_vPortYieldOtherCore__gh_args0();
    }
  }
  return 0;
}

/* Native entry 0x40397c5c. 0 conflicting call view(s).
 * SHA-256 4dad288ebd3728d13395ff3331926cb205d74b4ad6fe233565e0c7177c9fd3e4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40397c5c FUN_40397c5c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_prvIdleTask(void)
{
  int iVar1;
  undefined *puVar2;

  do {
    while (memw(), DAT_3fcc6b6c == 0) {
LAB_40397cd4:
      fw_esp_vApplicationIdleHook();
    }
    fw_xPortEnterCriticalTimeout(&DAT_3fcb72f0,0xffffffff);
    iVar1 = 0;
    memw();
    if (DAT_3fcc6b70 != 0) {
      memw();
      for (puVar2 = DAT_3fcc6b7c; puVar2 != &DAT_3fcc6b78; puVar2 = *(undefined **)(puVar2 + 4)) {
        iVar1 = *(int *)(puVar2 + 0xc);
        memw();
        if (iVar1 != DAT_3fcc6dd0) {
          memw();
          if (iVar1 != DAT_3fcc6dd4) {
            fw_uxListRemove(iVar1 + 4);
            memw();
            DAT_3fcc6b54 = DAT_3fcc6b54 + -1;
            memw();
            memw();
            DAT_3fcc6b6c = DAT_3fcc6b6c + -1;
            memw();
            goto LAB_40397ccc;
          }
        }
        memw();
      }
      iVar1 = 0;
    }
LAB_40397ccc:
    fw_vPortExitCritical(&DAT_3fcb72f0);
    if (iVar1 == 0) goto LAB_40397cd4;
    fw_prvDeleteTCB(iVar1);
  } while( true );
}

/* Native entry 0x40397cf0. 2 conflicting call view(s).
 * SHA-256 19e313bef5c2e89483d6769e933f24407ce2f5a8bee8dee200a27ecbaa4bc296 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40397cf0 FUN_40397cf0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_prvInitialiseNewTask(
    undefined4 param_1, int param_2, size_t param_3, undefined4 param_4,
    uint param_5, undefined4 *param_6, undefined4 *param_7, undefined4 param_8)
{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  uVar6 = 0;
  memset((void *)param_7[0xc],0xa5,param_3);
  uVar3 = param_7[0xc] + (param_3 - 1) & 0xfffffff0;
  param_7[0x12] = uVar3;
  if (param_2 != 0) {
    iVar4 = 0;
    for (iVar5 = 0xf;
        (cVar1 = *(char *)(param_2 + iVar4), *(char *)((int)param_7 + iVar4 + 0x34) = cVar1,
        cVar1 != '\0' && (iVar4 = iVar4 + 1, iVar5 != 0 && !(bool)((byte)(uVar6 >> 4) & 1)));
        iVar5 = iVar5 + -1) {
    }
    *(undefined1 *)((int)param_7 + 0x43) = 0;
  }
  if (0x18 < param_5) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  param_7[0xb] = param_5;
  param_7[0x11] = param_8;
  param_7[0x13] = param_5;
  fw_vListInitialiseItem(param_7 + 1);
  fw_vListInitialiseItem(param_7 + 6);
  param_7[4] = param_7;
  memw();
  param_7[6] = -(param_5 - 0x19);
  param_7[9] = param_7;
  uVar2 = fw_pxPortInitialiseStack__gh_args3_r32(uVar3,param_1,param_4);
  *param_7 = uVar2;
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = param_7;
  }
  return;
}

/* Native entry 0x4039920c. 0 conflicting call view(s).
 * SHA-256 93e8ed3c1512981fb448b3382b8582ce78752d5006aa89d4441e0c6cc75c4c7f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039920c FUN_4039920c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_xTimerCreateTimerTask(void)
{
  return 1;
}

