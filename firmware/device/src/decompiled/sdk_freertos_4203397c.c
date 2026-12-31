/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4203397c. 0 conflicting call view(s).
 * SHA-256 dc54e2e6383c6bbacbfa4c22bfbab4076f87ee5802337dcbce55711d15667b6e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203397c FUN_4203397c */

undefined4 fw_xPortcheckValidStackMem(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw_esp_ptr_byte_accessible(param_1);
  return uVar1;
}

/* Native entry 0x42033a30. 1 conflicting call view(s).
 * SHA-256 43cdcdbff6620cca0aa936b8b8ab0dc9f10b9c8c56f0b309a5918c86b5c8aa89 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033a30 FUN_42033a30 */

void fw_vPortTCBPreDeleteHook(int param_1)
{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0x58) != 0) {
    iVar1 = fw_esp_ptr_executable__gh_args0();
    if (iVar1 == 0) {
      if (DAT_3fcb71dc != 0) {
        uVar2 = fw_esp_log_timestamp();
        ets_printf("E (%lu) %s: Fatal error: TLSP deletion callback at index %d overwritten with non-excutable pointer %p\n"
                   ,uVar2,"FreeRTOS",0,*(undefined4 *)(param_1 + 0x58));
      }
                    /* WARNING: Subroutine does not return */
      fw_abort();
    }
    (**(code **)(param_1 + 0x58))(0,*(undefined4 *)(param_1 + 0x54));
  }
  fw__xt_coproc_release(*(int *)(param_1 + 0x48) - 0x13cU & 0xfffffff0,*(undefined4 *)(param_1 + 0x44));
  return;
}

/* Native entry 0x42033b0c. 0 conflicting call view(s).
 * SHA-256 d405cacf3e6f23311982895f9faf42543fbd22f2157075038afbdb8198f3f9ac */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033b0c FUN_42033b0c */

void fw_vPortSetupTimer(void)
{
  fw_vSystimerSetup();
  return;
}

/* Native entry 0x42033b14. 1 conflicting call view(s).
 * SHA-256 3193bb261c49b64d0be1f245f19ec502e3a4c8f3d7e48098339c9067128cccba */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033b14 FUN_42033b14 */

void fw_vSystimerSetup(void)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar2 = DAT_3fcc68c8;
  memw();
  memw();
  uVar4 = rsr_prid();
  uVar4 = uVar4 >> 0xd & 1;
  iVar3 = fw_esp_intr_alloc(uVar4 + 0x39,0x402,fw_SysTickIsrHandler,&DAT_3fcc6e08,0);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  if (uVar4 == 0) {
    iVar3 = fw_periph_rcc_acquire_enter(10);
    if (iVar3 == 0) {
      memw();
      uVar4 = SYSTEM_PERIP_CLK_EN0_REG;
      memw();
      SYSTEM_PERIP_CLK_EN0_REG = uVar4 | 0x20000000;
      memw();
      uVar4 = SYSTEM_PERIP_RST_EN0_REG;
      memw();
      SYSTEM_PERIP_RST_EN0_REG = uVar4 | 0x20000000;
      memw();
      uVar4 = SYSTEM_PERIP_RST_EN0_REG;
      memw();
      SYSTEM_PERIP_RST_EN0_REG = uVar4 & 0xdfffffff;
    }
    fw_periph_rcc_acquire_exit(10,iVar3);
    fw_systimer_hal_init(&DAT_3fcc6e08);
    fw_systimer_hal_set_tick_rate_ops__gh_args1(&DAT_3fcc6e08);
    iVar3 = DAT_3fcc6e08;
    memw();
    uVar4 = *(uint *)(DAT_3fcc6e08 + 0x14);
    memw();
    *(uint *)(DAT_3fcc6e08 + 0x14) = uVar4 & 0xfff00000;
    memw();
    *(undefined4 *)(iVar3 + 0x18) = 0;
    memw();
    *(undefined4 *)(iVar3 + 0x60) = 1;
    iVar3 = 0;
    do {
      fw_systimer_hal_counter_can_stall_by_cpu(&DAT_3fcc6e08,1,iVar3,0);
      fw_systimer_hal_select_alarm_mode(&DAT_3fcc6e08,iVar3,0);
      bVar1 = iVar3 != 1;
      iVar5 = 0;
      iVar3 = 1;
    } while (bVar1);
    while( true ) {
      fw_systimer_hal_connect_alarm_counter(&DAT_3fcc6e08,iVar5,1);
      fw_systimer_hal_set_alarm_period(&DAT_3fcc6e08,iVar5,1000);
      fw_systimer_hal_select_alarm_mode(&DAT_3fcc6e08,iVar5,1);
      fw_systimer_hal_counter_can_stall_by_cpu(&DAT_3fcc6e08,1,iVar5,1);
      if (iVar5 != 0) break;
      fw_systimer_hal_enable_alarm_int(&DAT_3fcc6e08,0);
      fw_systimer_hal_enable_counter(&DAT_3fcc6e08,1);
      fw_systimer_hal_counter_value_advance(&DAT_3fcc6e08,1,500,0);
      iVar5 = 1;
    }
  }
  else {
    fw_systimer_hal_enable_alarm_int(&DAT_3fcc6e08,uVar4);
  }
  memw();
  memw();
  if (iVar2 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42033c74. 1 conflicting call view(s).
 * SHA-256 8a4570abd648a2923f0d6c57d1d8b01eef65ac9e34537524487388e393b3f418 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033c74 FUN_42033c74 */

void fw_vQueueDelete(int param_1)
{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  if (*(char *)(param_1 + 0x44) == '\0') {
    fw_vPortFree(param_1);
  }
  return;
}

/* Native entry 0x42033c94. 2 conflicting call view(s).
 * SHA-256 b1b231cf4f4b062782a3cee3c842608443aa4dacdd70cc4b2beac011474338e8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033c94 FUN_42033c94 */

int fw_xQueueCreateCountingSemaphore(uint param_1, uint param_2)
{
  int iVar1;

  if ((param_1 == 0) || (param_1 < param_2)) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  iVar1 = fw_xQueueGenericCreate__gh_args3_r32(param_1,0,2);
  if (iVar1 != 0) {
    memw();
    *(uint *)(iVar1 + 0x38) = param_2;
  }
  return iVar1;
}

/* Native entry 0x42033ccc. 1 conflicting call view(s).
 * SHA-256 934faccf338183dc7e5e285ca94946bb8dba332dc116d1d8affe92577ca34a28 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033ccc FUN_42033ccc */

undefined4 * fw_xQueueCreateMutex(undefined1 param_1)
{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)fw_xQueueGenericCreate__gh_args3_r32(1,0,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = 0;
    *puVar1 = 0;
    puVar1[3] = 0;
    puVar1[0x13] = 0xb33fffff;
    puVar1[0x14] = 0;
    fw_xQueueGenericSend(puVar1,0,0,0);
  }
  return puVar1;
}

/* Native entry 0x42033d00. 1 conflicting call view(s).
 * SHA-256 af6d053744900c2a289d695662a3c8cf9449bd85b099919a5f360213d758e684 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033d00 FUN_42033d00 */

undefined4 * fw_xQueueCreateMutexStatic(undefined1 param_1, undefined4 param_2)
{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)fw_xQueueGenericCreateStatic__gh_args5_r32(1,0,0,param_2,param_1);
  puVar1[2] = 0;
  *puVar1 = 0;
  puVar1[3] = 0;
  puVar1[0x13] = 0xb33fffff;
  puVar1[0x14] = 0;
  fw_xQueueGenericSend(puVar1,0,0,0);
  return puVar1;
}

/* Native entry 0x42033d38. 1 conflicting call view(s).
 * SHA-256 a205e04f4296d80c8a10e030f15ec097ab6ff16f595973bcd96beaaca576af6d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033d38 FUN_42033d38 */

void fw_xQueueGenericCreate(uint param_1, uint param_2)
{
  int *piVar1;
  int *piVar2;

  if (((param_1 == 0) || ((int)((ulonglong)param_1 * (ulonglong)param_2 >> 0x20) != 0)) ||
     (0xffffffab < param_1 * param_2)) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  piVar1 = (int *)fw_pvPortMalloc(param_1 * param_2 + 0x54);
  if (piVar1 != (int *)0x0) {
    *(char *)(piVar1 + 0x11) = (char)((ulonglong)param_1 * (ulonglong)param_2 >> 0x20);
    piVar2 = piVar1;
    if (param_2 != 0) {
      piVar2 = piVar1 + 0x15;
    }
    *piVar1 = (int)piVar2;
    piVar1[0xf] = param_1;
    piVar1[0x10] = param_2;
    fw_xQueueGenericReset(piVar1,1);
    piVar1[0x12] = 0;
  }
  return;
}

/* Native entry 0x42033d8c. 1 conflicting call view(s).
 * SHA-256 0adec27af17e79eb6cd147c6d9a7b6d34e3b51773e8cdd9ba742ce1a0a4016cf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033d8c FUN_42033d8c */

/* Non-returning call at 0x42033d87 to medius_assert_abort followed by an aligned windowed ENTRY at
   0x42033d8c. */

void fw_xQueueGenericCreateStatic(int param_1, int param_2, int *param_3, int *param_4)
{
  if ((((param_4 == (int *)0x0) || (param_1 == 0)) ||
      ((param_3 != (int *)0x0 && (param_2 == 0 && param_3 != (int *)0x0)))) ||
     ((param_3 == (int *)0x0 && (param_2 != 0)))) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  memw();
  memw();
  memw();
  if (param_2 == 0) {
    param_3 = param_4;
  }
  param_4[0xf] = param_1;
  *(undefined1 *)(param_4 + 0x11) = 1;
  *param_4 = (int)param_3;
  param_4[0x10] = param_2;
  fw_xQueueGenericReset(param_4,1);
  param_4[0x12] = 0;
  return;
}

/* Native entry 0x42033ff8. 1 conflicting call view(s).
 * SHA-256 68cb00c8fa87b022b945690c2f13e3b42de43cc4d051d71640c941a01c0ac6d4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033ff8 FUN_42033ff8 */

void fw_vTaskDelete(int param_1)
{
  int iVar1;
  bool bVar2;
  uint uVar3;
  bool bVar4;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb72f0,0xffffffff);
  uVar3 = rsr_prid();
  uVar3 = uVar3 >> 0xd & 1;
  if (param_1 == 0) {
    param_1 = fw_xTaskGetCurrentTaskHandle();
  }
  fw_uxListRemove(param_1 + 4);
  memw();
  if (*(int *)(param_1 + 0x28) != 0) {
    fw_uxListRemove(param_1 + 0x18);
  }
  DAT_3fcc6b34 = DAT_3fcc6b34 + 1;
  memw();
  if ((&DAT_3fcc6dd0)[uVar3] == param_1) {
    bVar4 = true;
  }
  else {
    memw();
    if ((&DAT_3fcc6dd0)[uVar3 == 0] != param_1) {
      memw();
      DAT_3fcc6b54 = DAT_3fcc6b54 + -1;
      memw();
      fw_prvResetNextTaskUnblockTime();
      bVar2 = false;
      bVar4 = false;
      goto LAB_42034074;
    }
    bVar4 = false;
  }
  fw_vListInsertEnd(&DAT_3fcc6b70,param_1 + 4);
  memw();
  DAT_3fcc6b6c = DAT_3fcc6b6c + 1;
  memw();
  bVar2 = bVar4;
  if (!bVar4) {
    fw_vPortYieldOtherCore(uVar3 == 0);
    bVar2 = true;
  }
LAB_42034074:
  fw_vPortExitCritical(&DAT_3fcb72f0);
  if (!bVar2) {
    fw_prvDeleteTCB(param_1);
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fcb72f0,0xffffffff);
  memw();
  if ((DAT_3fcc6b48 != 0) && (bVar4)) {
    iVar1 = fw_xTaskGetSchedulerState();
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args4(0,0,0,0);
    }
    uVar3 = rsr_prid();
    fw_esp_crosscore_int_send_yield(uVar3 >> 0xd & 1);
  }
  fw_vPortExitCritical(&DAT_3fcb72f0);
  return;
}

/* Native entry 0x42034104. 0 conflicting call view(s).
 * SHA-256 2dad7f16d33439017df2596688e853ef0e774792b7fba5d41087693a59cbe66c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42034104 FUN_42034104 */

void fw_vTaskSetThreadLocalStoragePointerAndDelCallback(int param_1, int param_2, undefined4 param_3, undefined4 param_4)
{
  if (param_2 < 1) {
    fw_xPortEnterCriticalTimeout(&DAT_3fcb72f0,0xffffffff);
    if (param_1 == 0) {
      param_1 = fw_xTaskGetCurrentTaskHandle();
    }
    param_1 = param_2 * 4 + param_1;
    *(undefined4 *)(param_1 + 0x54) = param_3;
    *(undefined4 *)(param_1 + 0x58) = param_4;
    fw_vPortExitCritical(&DAT_3fcb72f0);
  }
  return;
}

/* Native entry 0x42034394. 1 conflicting call view(s).
 * SHA-256 9276413c66ff41bf39a98e220bec445f2e2363ec2469550d24c0bdcc5f9f82b9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42034394 FUN_42034394 */

void fw_xTaskGetIdleTaskHandleForCore(uint param_1)
{
  if ((1 < param_1) || ((&DAT_3fcc6b28)[param_1] == 0)) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  return;
}

