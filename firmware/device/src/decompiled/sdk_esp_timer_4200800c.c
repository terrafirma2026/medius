/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4200800c. 0 conflicting call view(s).
 * SHA-256 d7379ef8c7fa31447fb92d7ad8f0c65773fc265f85fb8ef29590b7546517c012 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200800c FUN_4200800c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___esp_sys_init_fn_esp_timer_init_nonos(void)
{
  fw_esp_timer_impl_early_init();
  fw_esp_timer_impl_init_system_time();
  return 0;
}

/* Native entry 0x4200801c. 1 conflicting call view(s).
 * SHA-256 0b935e9c12397a065db5ec6d454421b29e224d4a647c46d59f2a97170474de12 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200801c FUN_4200801c */

void fw_esp_timer_impl_init_system_time(void)
{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;

  uVar4 = fw_esp_rtc_get_time_us__gh_args0_r64();
  iVar3 = (int)((ulonglong)uVar4 >> 0x20) - DAT_3fcc6904;
  if ((uint)uVar4 < DAT_3fcc6900) {
    iVar3 = iVar3 + -1;
  }
  uVar2 = (uint)uVar4 - DAT_3fcc6900;
  uVar4 = fw_esp_timer_get_time();
  DAT_3fcc70cc = iVar3 - (int)((ulonglong)uVar4 >> 0x20);
  if (uVar2 < (uint)uVar4) {
    DAT_3fcc70cc = DAT_3fcc70cc + -1;
  }
  DAT_3fcc70c8 = uVar2 - (uint)uVar4;
  iVar3 = fw_esp_register_shutdown_handler(fw_esp_sync_timekeeping_timers);
  if (iVar3 != 0) {
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log(2,"system_time","W (%lu) %s: Register shutdown handler failed, err = 0x%x\n",uVar1,
                 "system_time",iVar3);
  }
  return;
}

/* Native entry 0x42008078. 0 conflicting call view(s).
 * SHA-256 362acd39c1167d08ea079087633917b9d2554810ab81f0d0a2238c5489ead0ff */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008078 FUN_42008078 */

undefined4 fw_esp_timer_impl_early_init(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_acStack_2c[4];
      char acStack_2c[8];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  uint uVar2;
  int iVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar3 = fw_periph_rcc_acquire_enter(10);
  if (iVar3 == 0) {
    memw();
    uVar2 = SYSTEM_PERIP_CLK_EN0_REG;
    memw();
    SYSTEM_PERIP_CLK_EN0_REG = uVar2 | 0x20000000;
    memw();
    uVar2 = SYSTEM_PERIP_RST_EN0_REG;
    memw();
    SYSTEM_PERIP_RST_EN0_REG = uVar2 | 0x20000000;
    memw();
    uVar2 = SYSTEM_PERIP_RST_EN0_REG;
    memw();
    SYSTEM_PERIP_RST_EN0_REG = uVar2 & 0xdfffffff;
  }
  fw_periph_rcc_acquire_exit(10,iVar3);
  builtin_strncpy(frame.acStack_2c,"@X9@PX9@",8);
  fw_systimer_hal_init(&DAT_3fcc70d0);
  fw_systimer_hal_set_tick_rate_ops(&DAT_3fcc70d0,frame.acStack_2c);
  fw_systimer_hal_enable_counter(&DAT_3fcc70d0,0);
  fw_systimer_hal_select_alarm_mode(&DAT_3fcc70d0,2,0);
  fw_systimer_hal_connect_alarm_counter(&DAT_3fcc70d0,2,0);
  iVar3 = 0;
  do {
    fw_systimer_hal_counter_can_stall_by_cpu(&DAT_3fcc70d0,0,iVar3,1);
    bVar1 = iVar3 != 1;
    iVar3 = 1;
  } while (bVar1);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return 0;
}

/* Native entry 0x42008148. 0 conflicting call view(s).
 * SHA-256 0f974204702f763bb5636835d1c10553436001a2c3a0618d37b108ccdd097265 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008148 FUN_42008148 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_esp_timer_impl_init(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;

  if (DAT_3fcc70e0 == 0) {
    iVar1 = fw_esp_intr_alloc(0x3b,0xc02,fw_timer_alarm_isr,0,&DAT_3fcc70e0);
    if (iVar1 == 0) {
      if (DAT_3fcc70dc == 0) {
        DAT_3fcc70dc = param_1;
        fw_systimer_hal_enable_alarm_int(&DAT_3fcc70d0,2);
      }
      iVar1 = fw_esp_intr_enable(DAT_3fcc70e0);
      if (iVar1 == 0) {
        return 0;
      }
      if (DAT_3fcb71dc == 0) {
        return iVar1;
      }
      uVar2 = fw_esp_log_timestamp();
      pcVar3 = "E (%lu) %s: Can not enable ISR (0x%0x)\n";
    }
    else {
      if (DAT_3fcb71dc == 0) {
        return iVar1;
      }
      uVar2 = fw_esp_log_timestamp();
      pcVar3 = "E (%lu) %s: esp_intr_alloc failed (0x%x)\n";
    }
    ets_printf(pcVar3,uVar2,"esp_timer_systimer",iVar1);
  }
  else {
    if (DAT_3fcb71dc != 0) {
      uVar2 = fw_esp_log_timestamp();
      ets_printf("E (%lu) %s: timer ISR is already initialized\n",uVar2,"esp_timer_systimer");
    }
    iVar1 = 0x103;
  }
  return iVar1;
}

/* Native entry 0x420235ec. 0 conflicting call view(s).
 * SHA-256 faa59505e96ea5d2ae2348bd023a9a15ec63e2be49024609426b10e3c8825bda */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420235ec FUN_420235ec */

undefined4 fw_esp_timer_create(int *param_1, int *param_2)
{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  uVar3 = 0x103;
  if ((DAT_3fcd6850 != 0) && (uVar3 = 0x102, param_1 != (int *)0x0)) {
    if ((*param_1 == 0) || (param_2 == (int *)0x0 || *param_1 == 0)) {
      uVar3 = 0x102;
    }
    else {
      uVar3 = 0x102;
      if (param_1[2] == 0) {
        iVar2 = fw_heap_caps_calloc(1,0x20,0x804);
        uVar3 = 0x101;
        if (iVar2 != 0) {
          iVar4 = param_1[2];
          *(int *)(iVar2 + 0x10) = *param_1;
          *(int *)(iVar2 + 0x14) = param_1[1];
          bVar1 = *(byte *)(param_1 + 4);
          memw();
          uVar5 = *(uint *)(iVar2 + 0xc);
          memw();
          *(uint *)(iVar2 + 0xc) = uVar5 & 0xffffff | ((uint)(iVar4 != 0) | (uint)bVar1 * 2) << 0x18
          ;
          *param_2 = iVar2;
          uVar3 = 0;
        }
      }
    }
  }
  return uVar3;
}

/* Native entry 0x4202366c. 0 conflicting call view(s).
 * SHA-256 8d33826054f0a3b563b0241b42d1504ea73391b20e9b729c1da6526572acf15d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202366c FUN_4202366c */

undefined4 fw_esp_timer_delete(int *param_1)
{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;

  uVar1 = 0x102;
  if (param_1 != (int *)0x0) {
    uVar4 = fw_esp_timer_get_time();
    fw_timer_list_lock(0);
    uVar1 = 0x103;
    if (*param_1 == 0 && param_1[1] == 0) {
      memw();
      uVar3 = param_1[3];
      memw();
      uVar2 = param_1[3];
      memw();
      param_1[3] = uVar2 & 0xffffff | uVar3 & 0xfe000000;
      param_1[1] = (int)((ulonglong)uVar4 >> 0x20);
      param_1[4] = -0xf21e1e2;
      *param_1 = (int)uVar4;
      param_1[2] = 0;
      param_1[3] = param_1[3] & 0xff000000;
      fw_timer_insert(param_1,0);
      uVar1 = 0;
    }
    fw_timer_list_unlock(0);
  }
  return uVar1;
}

