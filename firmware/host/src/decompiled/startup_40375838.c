/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40375838. 1 conflicting call view(s).
 * SHA-256 1b1cde2da27e1dea54ae87575e154b664f9145b7f044536500ada098b4883633 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375838 FUN_40375838 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_ipc_task(uint param_1)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;

  uVar3 = rsr_prid();
  if (param_1 != (uVar3 >> 0xd & 1)) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  fw_esp_ipc_isr_init();
  iVar2 = param_1 * 4;
  piVar1 = (int *)(&DAT_3fcb3128 + param_1 * 4);
  while( true ) {
    while( true ) {
      do {
        fw_ulTaskGenericNotifyTake(0,1,0xffffffff);
        memw();
        if (((&DAT_3fcb3124)[param_1] != '\0') && (memw(), *piVar1 != 0)) {
          memw();
          pcVar4 = (code *)*piVar1;
          memw();
          (*pcVar4)(*(undefined4 *)(&DAT_3fcb311c + iVar2));
          memw();
          (&DAT_3fcb3124)[param_1] = '\0';
          memw();
          *piVar1 = 0;
        }
        piVar5 = (int *)(&DAT_3fcb3140 + iVar2);
        memw();
      } while (*piVar5 == 0);
      memw();
      pcVar4 = (code *)*piVar5;
      memw();
      uVar8 = *(undefined4 *)(&DAT_3fcb3138 + iVar2);
      memw();
      iVar7 = *(int *)(&DAT_3fcb3130 + iVar2);
      memw();
      *piVar5 = 0;
      uVar6 = (&DAT_3fcb3148)[param_1];
      if (iVar7 != 1) break;
      fw_xQueueGenericSend(uVar6,0,0,0);
      (*pcVar4)(uVar8);
    }
    if (iVar7 != 2) break;
    (*pcVar4)(uVar8);
    fw_xQueueGenericSend(uVar6,0,0,0);
  }
                    /* WARNING: Subroutine does not return */
  fw_abort();
}

/* Native entry 0x40375920. 0 conflicting call view(s).
 * SHA-256 a2417c236b2d197b7dfd7479d3bcb358dca4928e0722075ad47bce4298d0525b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375920 FUN_40375920 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_call_start_cpu1(void)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 in_VECBASE = gh_abi.at_40375920_in_VECBASE;

  wur(in_VECBASE,&DAT_3fcb317c);
  wsr(in_VECBASE,fw__WindowOverflow4);
  ets_set_appcpu_boot_addr(0);
  fw_bootloader_init_mem();
  fw_esp_rom_install_uart_printf();
  uart_tx_switch(0);
  memw();
  DAT_600ce0d8 = 1;
  memw();
  DAT_600ce0dc = 1;
  memw();
  DAT_3fcb3189 = 1;
  uVar1 = rsr_prid();
  iVar2 = 0;
  do {
    iVar3 = iVar2 + 1;
    intr_matrix_set(uVar1 >> 0xd & 1,iVar2,6);
    iVar2 = iVar3;
  } while (iVar3 != 99);
  fw_esp_cache_err_int_init();
  memw();
  DAT_3fcb3185 = 1;
  memw();
  while (DAT_3fcb3180 == '\0') {
    FUN_40000600(100);
    memw();
  }
  uVar1 = rsr_prid();
  (*(code *)(&PTR_FUN_3c046300)[uVar1 >> 0xd & 1])();
  return;
}

/* Native entry 0x403759cc. 0 conflicting call view(s).
 * SHA-256 9e82206f8ce553d7bd4178eea4ecf2e03096cea194183fa3400a40361493d16a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403759cc FUN_403759cc */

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

/* Native entry 0x40375a30. 0 conflicting call view(s).
 * SHA-256 98ac8caa52e07b7148717a1462d2adb6094dcc60fef404d6b55f7ab2276a92e7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375a30 firmware_entry */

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
  undefined1 in_VECBASE = gh_abi.at_40375a30_in_VECBASE;

  wsr(in_VECBASE,fw__WindowOverflow4);
  iVar1 = rtc_get_reset_reason(0);
  rtc_get_reset_reason(1);
  memset(&DAT_3fcb30d0,0,0x22dd0);
  if (iVar1 != 5) {
    memset(&DAT_50000000,0,0);
  }
  wur(in_VECBASE,&DAT_3fcb3178);
  fw_do_multicore_settings();
  frame.uStack_3c = 0;
  frame.uStack_38 = 0;
  frame.local_40 = 2;
  fw_cache_hal_init(&frame.local_40);
  frame.uStack_34 = 2;
  frame.uStack_30 = 0;
  fw_mmu_hal_ctx_init(&frame.uStack_34);
  FUN_40001a1c(0x4000,8,0x20);
  fw_Cache_Suspend_DCache();
  FUN_40001a28(0x8000,8,0x20);
  FUN_400018c0(0);
  FUN_40001914(0x10,0x3f0);
  fw_startup_init_early_clock();
  fw_startup_init_external_memory();
  fw_startup_init_hardware();
  uVar2 = rsr_prid();
  (*(code *)(&PTR_FUN_3c046300)[uVar2 >> 0xd & 1])();
  return;
}

/* Native entry 0x40375c04. 0 conflicting call view(s).
 * SHA-256 8a3236d99b0a57d26e7bec314cbb3f8ff2f794a42d6cd276f57724bfa7aaebab */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375c04 FUN_40375c04 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_start_cpu_other_cores_default(void)
{
  fw_do_system_init_fn(1);
  memw();
  while (DAT_3fcb31ad == '\0') {
    FUN_40000600(100);
    memw();
  }
  fw_esp_startup_start_app_other_cores();
  do {
    ill();
  } while( true );
}

/* Native entry 0x403881b8. 2 conflicting call view(s).
 * SHA-256 822fe415b87a1a9c856a0966bada3ab88874c04147c877b73b418fc00a935420 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403881b8 FUN_403881b8 */

undefined4 fw_prvIsYieldRequiredSMP(int param_1, uint param_2, int param_3)
{
  uint uVar1;
  uint uVar2;

  if (0x18 < param_2) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  uVar1 = rsr_prid();
  uVar2 = uVar1 >> 0xd & 1;
  uVar1 = *(uint *)(param_1 + 0x44);
  if (param_3 == 1) {
    param_2 = param_2 + 1;
  }
  if (uVar1 == uVar2) {
    memw();
    if ((*(uint *)((&DAT_3fcb3688)[uVar1] + 0x2c) < param_2) &&
       (memw(), (&DAT_3fcb33d8)[uVar1] == 0)) {
      return 1;
    }
    if (uVar1 != 0x7fffffff) {
      return 0;
    }
  }
  else {
    if (uVar1 != 0x7fffffff) {
      uVar2 = (uint)(uVar2 == 0);
      if (uVar1 != uVar2) {
        return 0;
      }
      goto LAB_40388242;
    }
    memw();
    if (*(uint *)((&DAT_3fcb3688)[uVar2] + 0x2c) < param_2) {
      memw();
      if ((&DAT_3fcb33d8)[uVar2] == 0) {
        return 1;
      }
      uVar2 = (uint)(uVar2 == 0);
      goto LAB_40388242;
    }
  }
  uVar2 = (uint)(uVar2 == 0);
LAB_40388242:
  memw();
  if ((*(uint *)((&DAT_3fcb3688)[uVar2] + 0x2c) < param_2) && (memw(), (&DAT_3fcb33d8)[uVar2] == 0))
  {
    fw_vPortYieldOtherCore__gh_args0();
  }
  return 0;
}

/* Native entry 0x40388384. 0 conflicting call view(s).
 * SHA-256 ab7a9614c9e33f8c01a74b002124ad8d3f058d2dbd89b1f0ae32ceffa1e5d92b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388384 FUN_40388384 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_prvAddNewTaskToReadyList(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;

  fw_xPortEnterCriticalTimeout(&DAT_3fca5cd0,0xffffffff);
  memw();
  DAT_3fcb340c = DAT_3fcb340c + 1;
  memw();
  memw();
  if (DAT_3fcb340c == 1) {
    puVar1 = (undefined4 *)&DAT_3fcb3494;
    do {
      puVar2 = puVar1 + 5;
      fw_vListInitialise(puVar1);
      puVar1 = puVar2;
    } while (puVar2 != &DAT_3fcb3688);
    fw_vListInitialise(&DAT_3fcb3480);
    fw_vListInitialise(&DAT_3fcb346c);
    fw_vListInitialise(&DAT_3fcb343c);
    fw_vListInitialise(&DAT_3fcb3450);
    fw_vListInitialise(&DAT_3fcb3428);
    fw_vListInitialise(&DAT_3fcb3410);
    memw();
    DAT_3fcb3468 = &DAT_3fcb3480;
    memw();
    DAT_3fcb3464 = &DAT_3fcb346c;
  }
  uVar3 = *(uint *)(param_1 + 0x2c);
  memw();
  if (DAT_3fcb3688 == 0) {
    iVar5 = *(int *)(param_1 + 0x44);
    if ((iVar5 == 0) || (iVar5 == 0x7fffffff || iVar5 == 0)) {
      memw();
      DAT_3fcb3688 = param_1;
      goto LAB_403884c0;
    }
  }
  memw();
  if (DAT_3fcb368c == 0) {
    iVar5 = *(int *)(param_1 + 0x44);
    if ((iVar5 == 1) || (iVar5 == 0x7fffffff || iVar5 == 1)) {
      memw();
      DAT_3fcb368c = param_1;
      goto LAB_403884c0;
    }
  }
  memw();
  if (DAT_3fcb3400 == 0) {
    memw();
    if (DAT_3fcb3688 != 0) {
      iVar5 = *(int *)(param_1 + 0x44);
      if (((iVar5 == 0) || (iVar5 == 0x7fffffff || iVar5 == 0)) &&
         (memw(), *(uint *)(DAT_3fcb3688 + 0x2c) <= uVar3)) {
        memw();
        DAT_3fcb3688 = param_1;
        goto LAB_403884c0;
      }
    }
    memw();
    if (DAT_3fcb368c != 0) {
      iVar5 = *(int *)(param_1 + 0x44);
      if (((iVar5 == 1) || (iVar5 == 0x7fffffff || iVar5 == 1)) &&
         (memw(), *(uint *)(DAT_3fcb368c + 0x2c) <= uVar3)) {
        memw();
        DAT_3fcb368c = param_1;
      }
    }
  }
LAB_403884c0:
  memw();
  DAT_3fcb33ec = DAT_3fcb33ec + 1;
  if (DAT_3fcb3404 < uVar3) {
    memw();
    DAT_3fcb3404 = uVar3;
  }
  piVar4 = (int *)(&DAT_3fcb3494 + uVar3 * 0x14);
  memw();
  iVar5 = *(int *)(&DAT_3fcb3498 + uVar3 * 0x14);
  memw();
  *(int *)(param_1 + 8) = iVar5;
  memw();
  uVar6 = *(undefined4 *)(iVar5 + 8);
  memw();
  *(undefined4 *)(param_1 + 0xc) = uVar6;
  memw();
  iVar7 = *(int *)(iVar5 + 8);
  memw();
  *(int *)(iVar7 + 4) = param_1 + 4;
  memw();
  *(int *)(iVar5 + 8) = param_1 + 4;
  memw();
  *(int **)(param_1 + 0x14) = piVar4;
  memw();
  iVar5 = *piVar4;
  memw();
  *piVar4 = iVar5 + 1;
  memw();
  if ((DAT_3fcb3400 != 0) &&
     (iVar5 = fw_prvIsYieldRequiredSMP(param_1,*(undefined4 *)(param_1 + 0x2c),1), iVar5 == 1)) {
    uVar3 = rsr_prid();
    fw_esp_crosscore_int_send_yield(uVar3 >> 0xd & 1);
  }
  fw_vPortExitCritical(&DAT_3fca5cd0);
  return;
}

/* Native entry 0x4038853c. 2 conflicting call view(s).
 * SHA-256 27bd2e2f9c7bb2ccf89515ec9017342d4a2926d4ed628a1cdf28b306b11b55ba */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038853c FUN_4038853c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_prvInitialiseNewTask(
    undefined4 param_1, char *param_2, size_t param_3, undefined4 param_4,
    uint param_5, undefined4 *param_6, undefined4 *param_7, undefined4 param_8)
{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;

  uVar6 = 0;
  memset((void *)param_7[0xc],0xa5,param_3);
  uVar3 = param_7[0xc] + (param_3 - 1) & 0xfffffff0;
  param_7[0x12] = uVar3;
  if (param_2 != (char *)0x0) {
    pcVar4 = (char *)(param_7 + 0xd);
    iVar5 = 0xf;
    while (cVar1 = *param_2, *pcVar4 = cVar1, cVar1 != '\0') {
      param_2 = param_2 + 1;
      pcVar4 = pcVar4 + 1;
      if (iVar5 == 0 || (bool)((byte)(uVar6 >> 4) & 1)) break;
      iVar5 = iVar5 + -1;
    }
    *(undefined1 *)((int)param_7 + 0x43) = 0;
  }
  if (0x18 < param_5) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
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

/* Native entry 0x403885c4. 1 conflicting call view(s).
 * SHA-256 2e11fe61f473aba52a0fbb132ba0d2582e778e32f8984d32f15f86ec967113fd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403885c4 FUN_403885c4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_prvIdleTask(void)
{
  char cVar1;
  int iVar2;
  undefined *puVar3;

LAB_403885d6:
  do {
    memw();
    if (DAT_3fcb3424 != 0) {
      fw_xPortEnterCriticalTimeout(&DAT_3fca5cd0,0xffffffff);
      memw();
      if ((DAT_3fcb3428 != 0) && (memw(), puVar3 = DAT_3fcb3434, DAT_3fcb3434 != &DAT_3fcb3430)) {
        do {
          iVar2 = *(int *)(puVar3 + 0xc);
          memw();
          if ((iVar2 != DAT_3fcb3688) && (memw(), iVar2 != DAT_3fcb368c)) {
            fw_uxListRemove(iVar2 + 4);
            memw();
            DAT_3fcb340c = DAT_3fcb340c + -1;
            memw();
            memw();
            DAT_3fcb3424 = DAT_3fcb3424 + -1;
            memw();
            fw_vPortExitCritical(&DAT_3fca5cd0);
            if (iVar2 == 0) goto LAB_40388684;
            fw_vPortTCBPreDeleteHook(iVar2);
            cVar1 = *(char *)(iVar2 + 0x61);
            if (cVar1 == '\0') {
              fw_vPortFree(*(undefined4 *)(iVar2 + 0x30));
              fw_vPortFree(iVar2);
            }
            else if (cVar1 == '\x01') {
              fw_vPortFree(iVar2);
            }
            else if (cVar1 != '\x02') {
                    /* WARNING: Subroutine does not return */
              fw___assert_func__gh_args3(0,0,0);
            }
            goto LAB_403885d6;
          }
          memw();
          puVar3 = *(undefined **)(puVar3 + 4);
        } while (puVar3 != &DAT_3fcb3430);
      }
      fw_vPortExitCritical(&DAT_3fca5cd0);
    }
LAB_40388684:
    fw_esp_vApplicationIdleHook();
  } while( true );
}

/* Native entry 0x40389eac. 1 conflicting call view(s).
 * SHA-256 1d19404c845368f4ac784e8c17b2e013c9fa78aed6cad537eb0d459a5498f3ee */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40389eac FUN_40389eac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_xTaskCreatePinnedToCore(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6, uint param_7)
{
  int iVar1;
  void *__s;

  if ((1 < param_7) && (param_7 != 0x7fffffff)) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,param_7 == 0x7fffffff);
  }
  iVar1 = fw_pvPortMalloc(param_3);
  if (iVar1 != 0) {
    __s = (void *)fw_pvPortMalloc(100);
    if (__s != (void *)0x0) {
      memset(__s,0,100);
      *(int *)((int)__s + 0x30) = iVar1;
      *(undefined1 *)((int)__s + 0x61) = 0;
      fw_prvInitialiseNewTask(param_1,param_2,param_3,param_4,param_5,param_6,__s,param_7);
      fw_prvAddNewTaskToReadyList(__s);
      return 1;
    }
    fw_vPortFree(iVar1);
  }
  return 0xffffffff;
}

/* Native entry 0x40389f40. 1 conflicting call view(s).
 * SHA-256 dd445300c636d0f39fdece0a69b93265472cfc0e595f47ce55146116be9e3ba9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40389f40 FUN_40389f40 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_xTaskCreateStaticPinnedToCore(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, int param_6, void *param_7, uint param_8)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2c[4];
      undefined4 uStack_2c;
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  iVar1 = fw_xPortcheckValidStackMem(param_6);
  if (((iVar1 == 0) || (iVar1 = fw_xPortCheckValidTCBMem(param_7), iVar1 == 0)) ||
     ((1 < param_8 && (param_8 != 0x7fffffff)))) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  memw();
  frame.uStack_28 = 100;
  memw();
  memw();
  if ((param_7 == (void *)0x0) || (param_6 == 0)) {
    frame.uStack_2c = 0;
  }
  else {
    memset(param_7,0,100);
    *(undefined1 *)((int)param_7 + 0x61) = 2;
    *(int *)((int)param_7 + 0x30) = param_6;
    fw_prvInitialiseNewTask(param_1,param_2,param_3,param_4,param_5,&frame.uStack_2c,param_7,param_8);
    fw_prvAddNewTaskToReadyList(param_7);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return frame.uStack_2c;
}

/* Native entry 0x4038a008. 1 conflicting call view(s).
 * SHA-256 934911589f02e315dd43b2536119fff455ccd855085f1fd9af53d533ee0fdd2d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a008 FUN_4038a008 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_vTaskStartScheduler(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_40;
      undefined4 local_3c;
      undefined4 local_38;
      undefined4 local_34;
      undefined4 uStack_30;
      undefined4 uStack_2c;
      undefined4 uStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  char cVar2;
  int *piVar3;

  memw();
  piVar3 = &DAT_3fcb33e0;
  cVar2 = '\0';
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  frame.uStack_30 = 0;
  frame.uStack_2c = 0;
  frame.uStack_28 = 0;
  do {
    frame.local_34 = 0x454c4449;
    frame.uStack_30 = CONCAT31(GH_SLICE3(frame.uStack_30,1),cVar2 + '0');
    frame.local_40 = 0;
    frame.local_3c = 0;
    fw_vApplicationGetIdleTaskMemory(&frame.local_40,&frame.local_3c,&frame.local_38);
    iVar1 = fw_xTaskCreateStaticPinnedToCore(fw_prvIdleTask,&frame.local_34,frame.local_38,0,0,frame.local_3c,frame.local_40,cVar2);
    *piVar3 = iVar1;
    if (cVar2 != '\0') {
      if (iVar1 != 0) {
        iVar1 = fw_xTimerCreateTimerTask();
        if (iVar1 == 1) {
          rsil(3);
          fw_xPortEnterCriticalTimeout(&DAT_3fca5cd0,0xffffffff);
          memw();
          DAT_3fcb33e8 = 0xffffffff;
          memw();
          memw();
          DAT_3fcb3408 = 0;
          DAT_3fcb3400 = iVar1;
          fw_vPortExitCritical(&DAT_3fca5cd0);
          fw_xPortStartScheduler();
        }
        else if (iVar1 == -1) {
                    /* WARNING: Subroutine does not return */
          fw___assert_func__gh_args3(0,0,0);
        }
      }
      break;
    }
    piVar3 = piVar3 + 1;
    cVar2 = '\x01';
  } while (iVar1 != 0);
  memw();
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4038a180. 0 conflicting call view(s).
 * SHA-256 2b5406f599644d82ec0ab6012acc9e0624636c30fbff0c74ddef19d484410d3d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a180 FUN_4038a180 */

void fw_xPortStartScheduler(void)
{
  uint uVar1;

  rsil(3);
  fw__xt_coproc_init();
  fw_vPortSetupTimer();
  uVar1 = rsr_prid();
  uVar1 = uVar1 >> 0xd & 1;
  memw();
  (&DAT_3fcb36b8)[uVar1] = 1;
  memw();
  (&DAT_3fcb3698)[uVar1] = 0;
  fw_xthal_window_spill();
  fw__frxt_dispatch();
  return;
}

/* Native entry 0x4038a1b4. 1 conflicting call view(s).
 * SHA-256 db820b74188c54b435e91ae53d71d91a07c4a8aa7e2870adea75981916e6c964 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a1b4 FUN_4038a1b4 */

void fw_pxPortInitialiseStack(uint param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 *__s;

  if ((param_1 & 0xf) != 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  __s = (undefined4 *)(param_1 - 0x13c & 0xfffffff0);
  *__s = 0;
  __s[1] = 0;
  __s[2] = __s + 4;
  memcpy(__s + -4,&DAT_3c053514,0x10);
  memset(__s,0,0);
  memset(__s + -0x34,0,0xc0);
  __s[-0x34] = fw__xt_user_exit;
  __s[-0x30] = __s + -4;
  __s[-0x31] = 0;
  __s[-0x33] = param_2;
  __s[-0x2b] = param_3;
  __s[-0x32] = 0x50030;
  __s[-0x18] = __s + -6;
  return;
}

/* Native entry 0x4038a790. 1 conflicting call view(s).
 * SHA-256 b744e889575eb3e24b06766d87edcdd886c4f776516f4bb201ca3b22707d75cc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a790 FUN_4038a790 */

void fw_vApplicationGetIdleTaskMemory(int *param_1, int *param_2, undefined4 *param_3)
{
  int iVar1;
  int iVar2;

  iVar1 = fw_pvPortMalloc(0x700);
  iVar2 = fw_pvPortMalloc(100);
  if ((iVar2 == 0) || (iVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  *param_1 = iVar2;
  *param_2 = iVar1;
  *param_3 = 0x700;
  return;
}

/* Native entry 0x4038a990. 0 conflicting call view(s).
 * SHA-256 93e8ed3c1512981fb448b3382b8582ce78752d5006aa89d4441e0c6cc75c4c7f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a990 FUN_4038a990 */

undefined4 fw_xTimerCreateTimerTask(void)
{
  return 1;
}

/* Native entry 0x4038a998. 0 conflicting call view(s).
 * SHA-256 f2c6a1f6a9f87496a7532f6f1c8633acbb0718dd55741a40d9114cec7b93f6aa */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a998 FUN_4038a998 */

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

/* Native entry 0x4038a9bc. 0 conflicting call view(s).
 * SHA-256 bb0e9314324d02d6952385ddb880ded7e62faf7508207dca6262ea3972755c71 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a9bc FUN_4038a9bc */

void fw_vListInitialiseItem(int param_1)
{
  memw();
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}

