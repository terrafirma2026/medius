/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42008934. 0 conflicting call view(s).
 * SHA-256 d7379ef8c7fa31447fb92d7ad8f0c65773fc265f85fb8ef29590b7546517c012 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008934 FUN_42008934 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___esp_sys_init_fn_esp_timer_init_nonos(void)
{
  fw_esp_timer_impl_early_init();
  fw_esp_timer_impl_init_system_time();
  return 0;
}

/* Native entry 0x42008944. 0 conflicting call view(s).
 * SHA-256 19904a373714b80b0b54604e1d28d8f206b3c580767142dc30c76413bc22dc7a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008944 FUN_42008944 */

void fw_esp_timer_impl_init_system_time(void)
{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;

  lVar4 = fw_esp_rtc_get_time_us();
  lVar1 = CONCAT44(DAT_3fcb31bc,DAT_3fcb31b8);
  lVar5 = fw_esp_timer_get_time();
  lVar5 = (lVar4 - lVar1) - lVar5;
  DAT_3fcb3984 = (undefined4)((ulonglong)lVar5 >> 0x20);
  DAT_3fcb3980 = (undefined4)lVar5;
  iVar2 = fw_esp_register_shutdown_handler(fw_esp_sync_timekeeping_timers);
  if (iVar2 != 0) {
    uVar3 = fw_esp_log_timestamp();
    fw_esp_log(2,"system_time","W (%lu) %s: Register shutdown handler failed, err = 0x%x\n",uVar3,
                 "system_time",iVar2);
  }
  return;
}

/* Native entry 0x420089a0. 1 conflicting call view(s).
 * SHA-256 faeaf148a96dba5ad60d39d0cf9c14e6be60c1470dc519bf18cb4414ff950418 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420089a0 FUN_420089a0 */

undefined4 fw_esp_timer_impl_early_init(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_pcStack_2c[4];
      code *pcStack_2c;
      code *pcStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  int iVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  iVar2 = fw_periph_rcc_acquire_enter(10);
  if (iVar2 == 0) {
    memw();
    uVar1 = SYSTEM_PERIP_CLK_EN0_REG;
    memw();
    SYSTEM_PERIP_CLK_EN0_REG = uVar1 | 0x20000000;
    memw();
    uVar1 = SYSTEM_PERIP_RST_EN0_REG;
    memw();
    SYSTEM_PERIP_RST_EN0_REG = uVar1 | 0x20000000;
    memw();
    uVar1 = SYSTEM_PERIP_RST_EN0_REG;
    memw();
    SYSTEM_PERIP_RST_EN0_REG = uVar1 & 0xdfffffff;
  }
  fw_periph_rcc_acquire_exit(10,iVar2);
  frame.pcStack_2c = fw_systimer_ticks_to_us;
  frame.pcStack_28 = fw_systimer_us_to_ticks;
  fw_systimer_hal_init(&DAT_3fcb3988);
  fw_systimer_hal_set_tick_rate_ops(&DAT_3fcb3988,&frame.pcStack_2c);
  fw_systimer_hal_enable_counter(&DAT_3fcb3988,0);
  fw_systimer_hal_select_alarm_mode(&DAT_3fcb3988,2,0);
  fw_systimer_hal_connect_alarm_counter(&DAT_3fcb3988,2,0);
  fw_systimer_hal_counter_can_stall_by_cpu(&DAT_3fcb3988,0,0,1);
  fw_systimer_hal_counter_can_stall_by_cpu__gh_args3(&DAT_3fcb3988,0,1);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return 0;
}

/* Native entry 0x42008a70. 0 conflicting call view(s).
 * SHA-256 be0c323e96210808e5760177628769dac1bc2d4b7695494067850c796a30d266 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008a70 FUN_42008a70 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_esp_timer_impl_init(int param_1)
{
  int iVar1;
  undefined4 uVar2;

  if (DAT_3fcb3998 == 0) {
    iVar1 = fw_esp_intr_alloc(0x3b,0xc02,fw_timer_alarm_isr,0,&DAT_3fcb3998);
    if (iVar1 == 0) {
      if (DAT_3fcb3994 == 0) {
        DAT_3fcb3994 = param_1;
        fw_systimer_hal_enable_alarm_int(&DAT_3fcb3988,2);
      }
      iVar1 = fw_esp_intr_enable(DAT_3fcb3998);
      if ((iVar1 != 0) && (DAT_3fca5bc0 != 0)) {
        uVar2 = fw_esp_log_timestamp();
        ets_printf("E (%lu) %s: Can not enable ISR (0x%0x)\n",uVar2,"esp_timer_systimer",iVar1);
      }
    }
    else if (DAT_3fca5bc0 != 0) {
      uVar2 = fw_esp_log_timestamp();
      ets_printf("E (%lu) %s: esp_intr_alloc failed (0x%x)\n",uVar2,"esp_timer_systimer",iVar1);
    }
  }
  else {
    if (DAT_3fca5bc0 != 0) {
      uVar2 = fw_esp_log_timestamp();
      ets_printf("E (%lu) %s: timer ISR is already initialized\n",uVar2,"esp_timer_systimer");
    }
    iVar1 = 0x103;
  }
  return iVar1;
}

/* Native entry 0x420223d4. 0 conflicting call view(s).
 * SHA-256 2cdc33979fd0231b223f4b9e5f04325da94cd3247d0d14de5bfc5c90b0e97a29 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420223d4 FUN_420223d4 */

undefined4 fw_esp_timer_create(int *param_1, int *param_2)
{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  if (DAT_3fcd5db4 == 0) {
    uVar2 = 0x103;
  }
  else if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == (int *)0x0 || *param_1 == 0))
  {
    uVar2 = 0x102;
  }
  else {
    uVar2 = 0x102;
    if (param_1[2] == 0) {
      iVar3 = fw_heap_caps_calloc(1,0x20,0x804);
      if (iVar3 == 0) {
        uVar2 = 0x101;
      }
      else {
        iVar6 = param_1[2];
        bVar1 = *(byte *)(param_1 + 4);
        memw();
        uVar4 = *(uint *)(iVar3 + 0xc);
        iVar7 = *param_1;
        iVar5 = param_1[1];
        memw();
        *(uint *)(iVar3 + 0xc) = uVar4 & 0xffffff | ((uint)(iVar6 != 0) | (uint)bVar1 * 2) << 0x18;
        *(int *)(iVar3 + 0x10) = iVar7;
        *(int *)(iVar3 + 0x14) = iVar5;
        *param_2 = iVar3;
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}

/* Native entry 0x42022468. 1 conflicting call view(s).
 * SHA-256 9213ca2e3a00d5bed899bd1ac32ab7a4166734c22107603a9a51552be9ae01ac */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022468 FUN_42022468 */

undefined4 fw_esp_timer_delete(int *param_1)
{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;

  if (param_1 == (int *)0x0) {
    uVar1 = 0x102;
  }
  else {
    uVar4 = fw_esp_timer_get_time();
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fca6620,0xffffffff);
    uVar1 = 0x103;
    if (*param_1 == 0 && param_1[1] == 0) {
      memw();
      uVar3 = param_1[3];
      memw();
      uVar2 = param_1[3];
      memw();
      param_1[3] = uVar2 & 0xffffff | uVar3 & 0xfe000000;
      param_1[3] = param_1[3] & 0xff000000;
      param_1[2] = 0;
      param_1[4] = -0xf21e1e2;
      *(undefined8 *)param_1 = uVar4;
      fw_timer_insert__gh_args1(param_1);
      uVar1 = 0;
    }
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fca6620);
  }
  return uVar1;
}

