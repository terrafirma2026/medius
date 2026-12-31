/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42002620. 1 conflicting call view(s).
 * SHA-256 4f01e3543e51f120941e2726aecdb825fc1a32489681fac24a586ee601fe0758 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002620 FUN_42002620 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_ipc_call_and_wait(uint param_1, code *param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;

  uVar1 = 0x102;
  if (param_1 < 2) {
    iVar2 = param_1 * 4;
    piVar6 = (int *)(&DAT_3fcc68ac + iVar2);
    if ((*piVar6 == 0) || (iVar3 = fw_xTaskGetSchedulerState(), iVar3 != 2)) {
      uVar1 = 0x103;
    }
    else {
      iVar3 = fw_xTaskGetCurrentTaskHandle();
      if (iVar3 == *piVar6) {
        (*param_2)(param_3);
      }
      else {
        uVar4 = fw_uxTaskPriorityGet__gh_args0();
        uVar5 = fw_uxTaskPriorityGet(*piVar6);
        if (uVar5 < uVar4) {
          fw_vTaskPrioritySet(*piVar6,uVar4);
        }
        fw_xQueueSemaphoreTake((&DAT_3fcc68a4)[param_1],0xffffffff);
        fw_vTaskPrioritySet(*(undefined4 *)(&DAT_3fcc68ac + iVar2),uVar4);
        memw();
        *(undefined4 *)(&DAT_3fcc688c + iVar2) = param_3;
        uVar1 = *(undefined4 *)(&DAT_3fcc68ac + iVar2);
        memw();
        *(undefined4 *)(&DAT_3fcc6884 + iVar2) = param_4;
        memw();
        *(code **)(&DAT_3fcc6894 + iVar2) = param_2;
        fw_xTaskGenericNotify(uVar1,0,0,2,0);
        fw_xQueueSemaphoreTake((&DAT_3fcc689c)[param_1],0xffffffff);
        fw_xQueueGenericSend((&DAT_3fcc68a4)[param_1],0,0,0);
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}

/* Native entry 0x42002794. 0 conflicting call view(s).
 * SHA-256 f6d02a6b6cd1381927b86a55fb145016320fbd1e953b67e7c88c29f681e95388 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002794 FUN_42002794 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_ipc_call_blocking(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 uVar1;

  uVar1 = fw_esp_ipc_call_and_wait(param_1,param_2,param_3,2);
  return uVar1;
}

/* Native entry 0x420027ac. 0 conflicting call view(s).
 * SHA-256 24725b3e83193c30f2b807afc53418980ac4a064487691fed34bc1482e574e28 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420027ac FUN_420027ac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_ipc_call_nonblocking(uint param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;

  uVar3 = 0x102;
  if ((param_1 < 2) && (iVar2 = param_1 * 4, *(int *)(&DAT_3fcc68ac + iVar2) != 0)) {
    uVar4 = rsr_prid();
    if ((param_1 == (uVar4 >> 0xd & 1)) && (iVar1 = fw_xTaskGetSchedulerState(), iVar1 != 2)) {
      return 0x103;
    }
    iVar1 = fw_esp_cpu_compare_and_set(&DAT_3fcc687c + iVar2,0,param_2);
    uVar3 = 0xffffffff;
    if (iVar1 != 0) {
      memw();
      *(undefined4 *)(&DAT_3fcc6870 + iVar2) = param_3;
      memw();
      (&DAT_3fcc6878)[param_1] = 1;
      iVar1 = fw_xPortInIsrContext();
      uVar3 = *(undefined4 *)(&DAT_3fcc68ac + iVar2);
      if (iVar1 == 0) {
        fw_vTaskPrioritySet(uVar3,0x18);
        fw_xTaskGenericNotify(*(undefined4 *)(&DAT_3fcc68ac + iVar2),0,0,2,0);
      }
      else {
        fw_vTaskGenericNotifyGiveFromISR(uVar3,0,0);
      }
      uVar3 = 0;
    }
  }
  return uVar3;
}

/* Native entry 0x42002844. 0 conflicting call view(s).
 * SHA-256 6c4a1e15c3a13096630969619378a614183191715586da402e56125211e961a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002844 FUN_42002844 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_register_shutdown_handler(int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;

  piVar2 = &DAT_3fcc68b4;
  iVar1 = 0;
  iVar3 = 4;
  while( true ) {
    if (*piVar2 == param_1) {
      return 0x103;
    }
    if (*piVar2 == 0) break;
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
    if (iVar3 == 0) {
      return 0x101;
    }
    iVar3 = iVar3 + -1;
  }
  (&DAT_3fcc68b4)[iVar1] = param_1;
  return 0;
}

/* Native entry 0x42002874. 0 conflicting call view(s).
 * SHA-256 e6662bc58ca7e8b612215b0c8f46121ff57b848fa9355524e56541c687ca03b8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002874 medius_restart_with_hooks */

/* Invokes registered hooks then calls medius_restart_no_return. */

void fw_esp_restart(void)
{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = &DAT_3fcc68b4;
  iVar2 = 4;
  do {
    if ((code *)puVar1[4] != (code *)0x0) {
      (*(code *)puVar1[4])();
    }
    iVar2 = iVar2 + -1;
    puVar1 = puVar1 + -1;
  } while (iVar2 != -1);
  fw_vTaskSuspendAll();
                    /* WARNING: Subroutine does not return */
  fw_esp_restart_noos();
}

/* Native entry 0x42002898. 0 conflicting call view(s).
 * SHA-256 0592106af6569ffa99339a66c57e845d7c06c0aac7a6e9612ba2bf0987791b34 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002898 FUN_42002898 */

/* Non-returning call at 0x42002894 to medius_restart_no_return followed by an aligned windowed
   ENTRY at 0x42002898. */

undefined4 fw___esp_sys_init_fn_init_show_cpu_freq(void)
{
  undefined4 uVar1;
  undefined4 uVar2;

  if (2 < DAT_3fcb71dc) {
    uVar1 = fw_esp_log_timestamp();
    ets_printf("I (%lu) %s: Pro cpu start user code\n",uVar1,"cpu_start");
  }
  uVar1 = fw_esp_clk_cpu_freq();
  if (2 < DAT_3fcb71dc) {
    uVar2 = fw_esp_log_timestamp();
    ets_printf("I (%lu) %s: cpu freq: %d Hz\n",uVar2,"cpu_start",uVar1);
  }
  return 0;
}

/* Native entry 0x420028e0. 0 conflicting call view(s).
 * SHA-256 9380b92bdd513fe1c187630f441a35d0ef935a1a7e2de7419e4472f235230494 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420028e0 FUN_420028e0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___esp_sys_init_fn_init_brownout(void)
{
  rsil(3);
  fw_esp_brownout_init();
  rsil(0);
  return 0;
}

/* Native entry 0x420028f0. 0 conflicting call view(s).
 * SHA-256 f6f896e05138b0defcade940303c0e57b70d3da9d1bf7cd131e9d0e1bca04a30 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420028f0 FUN_420028f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___esp_sys_init_fn_init_apb_dma(void)
{
  fw_esp_apb_backup_dma_lock_init();
  return 0;
}

/* Native entry 0x420028fc. 0 conflicting call view(s).
 * SHA-256 e49424e70757c14374413979828d35a4eb6f4be6fc03d565db6b6fdab33b646a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420028fc FUN_420028fc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___esp_sys_init_fn_init_disable_rtc_wdt(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2c[4];
      undefined4 uStack_2c;
      uint *puStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  frame.uStack_2c = 0;
  frame.puStack_28 = &DR_REG_RTCCNTL_BASE;
  FUN_40000de0(&frame.uStack_2c);
  FUN_40000e04(&frame.uStack_2c);
  FUN_40000dec(&frame.uStack_2c);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return 0;
}

/* Native entry 0x42002c58. 0 conflicting call view(s).
 * SHA-256 cf8e2cb5b7d7a4942959c91ff11c1e183f6dc6f99a8cdbc1983e2f1d5f450e82 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002c58 FUN_42002c58 */

void fw_esp_ipc_isr_port_init(int param_1)
{
  fw_esp_intr_disable_source(0x1c);
  intr_matrix_set(param_1,param_1 + 0x51,0x1c);
  fw_esp_intr_enable_source(0x1c);
  return;
}

/* Native entry 0x42002c7c. 2 conflicting call view(s).
 * SHA-256 3063c8c75e8bce0b1d1a5bcb2d83760180585ab13b057674515f61c2359af5c8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002c7c FUN_42002c7c */

void fw_select_rtc_slow_clk(uint param_1)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;

  iVar2 = fw_rtc_clk_slow_src_get__gh_args0_r32();
  iVar6 = 1;
  uVar5 = param_1;
  do {
    bVar1 = false;
    if (uVar5 == 1) {
      while( true ) {
        if (param_1 == 1) {
          fw_rtc_clk_32k_enable(1);
        }
        iVar3 = fw_rtc_clk_cal(2,0x400);
        if (iVar3 != 0) {
          bVar1 = false;
          goto LAB_42002cd8;
        }
        if (iVar6 < 1) break;
        iVar6 = iVar6 + -1;
      }
      if (1 < DAT_3fcb71dc) {
        uVar4 = fw_esp_log_timestamp();
        ets_printf("W (%lu) %s: 32 kHz XTAL not found, switching to internal 150 kHz oscillator\n",
                   uVar4,&DAT_3c05078a);
      }
      uVar5 = 0;
      bVar1 = true;
      iVar6 = iVar6 + -1;
    }
LAB_42002cd8:
    fw_rtc_clk_slow_src_set(uVar5);
    if ((bVar1) || (((uVar5 & 1) == 0 && (iVar2 == 1)))) {
      fw_rtc_clk_32k_enable(0);
      fw_rtc_clk_32k_disable_external();
    }
    iVar3 = fw_rtc_clk_cal(0xffffffff,0x400);
    if (iVar3 != 0) {
      fw_esp_clk_slowclk_cal_set__gh_args0();
      return;
    }
  } while( true );
}

/* Native entry 0x42002d18. 0 conflicting call view(s).
 * SHA-256 5a841e2c475dfdd9cb037ccb24e6e1a7cf87b2361e874437fcdb5b4da063baf7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002d18 FUN_42002d18 */

void fw_esp_rtc_init(void)
{
  int iVar1;

  fw_recalib_bbpll();
  iVar1 = rtc_get_reset_reason(0);
  fw_rtc_init((uint)(iVar1 == 1) << 0x1e | 0x27146414);
  return;
}

/* Native entry 0x42002d44. 1 conflicting call view(s).
 * SHA-256 88de5dc6f992fbd739e6c7c94c95f8060f319e811c20181611f9270bcc2f6871 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002d44 FUN_42002d44 */

void fw_esp_clk_init(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x50. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_4c[4];
      undefined4 uStack_4c;
      uint *puStack_48;
      undefined1 auStack_44[12];
      undefined4 uStack_38;
      undefined1 auStack_34[16];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = fw_rtc_clk_xtal_freq_get();
  if (iVar1 == 0x28) {
    uVar2 = fw_rtc_clk_8md256_enabled();
    fw_rtc_clk_8m_enable(1,uVar2);
    fw_rtc_clk_fast_src_set(1);
    frame.uStack_4c = 0;
    frame.puStack_48 = &DR_REG_RTCCNTL_BASE;
    uVar3 = fw_rtc_clk_slow_freq_get_hz();
    FUN_40000de0(&frame.uStack_4c);
    FUN_40000e1c(&frame.uStack_4c);
    uVar2 = __udivdi3(uVar3 * 0x640,(int)((ulonglong)uVar3 * 0x640 >> 0x20),1000,0);
    FUN_40000dd4(&frame.uStack_4c,0,uVar2,4);
    FUN_40000dec(&frame.uStack_4c);
    fw_select_rtc_slow_clk(0);
    iVar1 = fw_rtc_clk_slow_freq_get_hz();
    FUN_40000de0(&frame.uStack_4c);
    FUN_40000e1c(&frame.uStack_4c);
    FUN_40000dd4(&frame.uStack_4c,0,iVar1 * 9,4);
    FUN_40000dec(&frame.uStack_4c);
    fw_rtc_clk_cpu_freq_get_config(frame.auStack_44);
    iVar1 = fw_rtc_clk_cpu_freq_mhz_to_config(0xf0,frame.auStack_34);
    if (iVar1 != 0) {
      fw_rtc_clk_cpu_freq_set_config(frame.auStack_34);
      uVar3 = rsr_ccount();
      uVar2 = __udivdi3(uVar3 * 0xf0,(int)((ulonglong)uVar3 * 0xf0 >> 0x20),frame.uStack_38,0);
      wsr_ccount(uVar2);
      memw();
      memw();
      if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args4(0,0,0,0);
}

/* Native entry 0x42002e60. 0 conflicting call view(s).
 * SHA-256 7554358ef1897a48b9ef6f1383c6577f9902aecde1fc207e2444dc7899420850 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002e60 FUN_42002e60 */

void fw_esp_perip_clk_init(void)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  iVar2 = rtc_get_reset_reason(0);
  iVar3 = rtc_get_reset_reason(1);
  if ((((iVar2 - 0xbU < 3) || (iVar2 == 0x11)) || (iVar3 - 0xbU < 3)) || (iVar3 == 0x11)) {
    memw();
    uVar7 = SYSTEM_PERIP_CLK_EN0_REG;
    uVar7 = uVar7 ^ 0xffffffff;
    memw();
    uVar8 = SYSTEM_PERIP_CLK_EN1_REG;
    uVar4 = (uVar8 | 0x3e) ^ 0xffffffff;
    memw();
    uVar8 = SYSTEM_PERIP_CLK_EN1_REG;
    uVar6 = uVar8 & 0x3e ^ 0x3e;
    memw();
    uVar8 = DAT_60026014;
  }
  else {
    uVar7 = 0x8efb8ffc;
    uVar8 = 0xffffcfdf;
    uVar4 = 0x200;
    uVar6 = 0xe;
  }
  memw();
  uVar1 = SYSTEM_PERIP_CLK_EN0_REG;
  uVar5 = uVar4 & 0xfffffbff | 0x200;
  memw();
  SYSTEM_PERIP_CLK_EN0_REG = (uVar7 | 0x88e513f4) & uVar1 ^ uVar1;
  memw();
  uVar4 = SYSTEM_PERIP_RST_EN0_REG;
  memw();
  SYSTEM_PERIP_RST_EN0_REG = uVar4 | uVar7 | 0x88e513f4;
  memw();
  uVar7 = SYSTEM_PERIP_CLK_EN1_REG;
  memw();
  SYSTEM_PERIP_CLK_EN1_REG = uVar5 & uVar7 ^ uVar7;
  memw();
  uVar7 = SYSTEM_PERIP_RST_EN1_REG;
  memw();
  SYSTEM_PERIP_RST_EN1_REG = uVar7 | uVar5;
  memw();
  uVar7 = SYSTEM_PERIP_CLK_EN1_REG;
  memw();
  SYSTEM_PERIP_CLK_EN1_REG = uVar6 & uVar7 ^ uVar7;
  memw();
  uVar7 = SYSTEM_PERIP_RST_EN1_REG;
  memw();
  SYSTEM_PERIP_RST_EN1_REG = uVar7 | uVar6;
  memw();
  uVar7 = SYSTEM_PERIP_RST_EN1_REG;
  memw();
  SYSTEM_PERIP_RST_EN1_REG = uVar7 & 0xfffffffe;
  memw();
  uVar7 = DAT_60026014;
  memw();
  DAT_60026014 = uVar7 & uVar8;
  memw();
  uVar8 = DAT_60026014;
  memw();
  DAT_60026014 = uVar8 | 0xfb9fcf;
  memw();
  uVar8 = SYSTEM_BT_LPCK_DIV_INT_REG;
  memw();
  SYSTEM_BT_LPCK_DIV_INT_REG = uVar8 & 0xfffff000;
  memw();
  uVar8 = SYSTEM_BT_LPCK_DIV_FRAC_REG;
  memw();
  SYSTEM_BT_LPCK_DIV_FRAC_REG = uVar8 & 0xf0ffffff;
  memw();
  uVar8 = SYSTEM_BT_LPCK_DIV_FRAC_REG;
  memw();
  SYSTEM_BT_LPCK_DIV_FRAC_REG = uVar8 | 0x1000000;
  fw_periph_module_enable(6);
  return;
}

/* Native entry 0x42002fcc. 0 conflicting call view(s).
 * SHA-256 61e8192a4c8d1965cd2da4badc2bd9f3681f25335cd673ccccd9bd531645ae82 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002fcc FUN_42002fcc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_cache_err_get_panic_info(int *param_1)
{
  uint uVar1;

  if (param_1 != (int *)0x0) {
    memw();
    uVar1 = DAT_600c40e4;
    fw_get_cache_error(uVar1 & 0x3f,&DAT_3c0566f8,6,param_1);
    if (*param_1 == 0) {
      fw_get_cache_error(DAT_3fcc68f4,&DAT_3c0566e8,1,param_1);
    }
  }
  return;
}

/* Native entry 0x42003000. 0 conflicting call view(s).
 * SHA-256 e6df772c57fe865f5e9c759f51bd3348f47c891ce171552b6452d2573fe284df */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003000 FUN_42003000 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_cache_err_acs_save_and_clr(void)
{
  bool bVar1;
  uint uVar2;
  uint *puVar3;

  memw();
  uVar2 = DAT_600c40f0;
  if ((uVar2 & 0x1f) == 0) {
    memw();
    uVar2 = DAT_600c40fc;
    if ((uVar2 & 0x1f) == 0) {
      DAT_3fcc68ec = 0xffffffff;
      return;
    }
    DAT_3fcc68ec = 1;
    memw();
    uVar2 = DAT_600c40fc;
    bVar1 = true;
  }
  else {
    DAT_3fcc68ec = 0;
    memw();
    uVar2 = DAT_600c40f0;
    bVar1 = false;
  }
  DAT_3fcc68f4 = uVar2 & 0x1f;
  if ((uVar2 & 0x10) != 0) {
    if (bVar1) {
      memw();
      DAT_3fcc68f0 = DAT_600c4114;
      puVar3 = &DAT_600c40f8;
    }
    else {
      memw();
      DAT_3fcc68f0 = DAT_600c4104;
      puVar3 = &DAT_600c40ec;
    }
    memw();
    uVar2 = *puVar3;
    memw();
    *puVar3 = uVar2 | 0x10;
  }
  return;
}

/* Native entry 0x42003084. 0 conflicting call view(s).
 * SHA-256 85a4b21950b2d1d2274c9a492a8aab80f5ab14289373e74e2239505113ba39c0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003084 FUN_42003084 */

void fw_esp_cache_err_int_init(void)
{
  uint uVar1;
  uint uVar2;

  uVar1 = rsr_prid();
  uVar2 = uVar1 >> 0xd & 1;
  fw_esp_intr_disable_source(0x19);
  intr_matrix_set(uVar2,0x38,0x19);
  memw();
  uVar1 = DAT_600c40e0;
  memw();
  DAT_600c40e0 = uVar1 | 0x3f;
  memw();
  uVar1 = DAT_600c40dc;
  memw();
  DAT_600c40dc = uVar1 | 0x3f;
  if (uVar2 == 0) {
    intr_matrix_set(0,0x5e,0x19);
    memw();
    uVar1 = DAT_600c40ec;
    memw();
    DAT_600c40ec = uVar1 | 0x1f;
    memw();
    uVar1 = DAT_600c40e8;
    memw();
    DAT_600c40e8 = uVar1 | 0x1f;
    memw();
    DAT_60026038 = 0;
    memw();
    uVar1 = DAT_60026048;
    memw();
    DAT_60026048 = uVar1 & 0xffff0000 | 0x4000;
    memw();
    uVar1 = DAT_6002604c;
    memw();
    DAT_6002604c = uVar1 & 0xffff0000;
    memw();
    uVar1 = DAT_60026050;
    memw();
    DAT_60026050 = uVar1 & 0xffff0000;
    memw();
    uVar1 = DAT_60026054;
    memw();
    DAT_60026054 = uVar1 & 0xffff0000;
    memw();
    uVar1 = DAT_60026028;
    memw();
    DAT_60026028 = uVar1 & 0xfffffe00 | 0xdb;
  }
  else {
    intr_matrix_set(uVar2,0x5f,0x19);
    memw();
    uVar1 = DAT_600c40f8;
    memw();
    DAT_600c40f8 = uVar1 | 0x1f;
    memw();
    uVar1 = DAT_600c40f4;
    memw();
    DAT_600c40f4 = uVar1 | 0x1f;
  }
  fw_esp_intr_enable_source(0x19);
  return;
}

/* Native entry 0x4200319c. 0 conflicting call view(s).
 * SHA-256 638b971e44ede1fa86c9dd89b43bb83d955b472a9c84e043efde2e34567188a0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200319c FUN_4200319c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_cache_err_get_cpuid(void)
{
  return DAT_3fcc68ec;
}

/* Native entry 0x420031a8. 0 conflicting call view(s).
 * SHA-256 6f66e7be014d24d079c29825835fbfc2694fc2eacab3ea2116a4eebcc1f4b323 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420031a8 FUN_420031a8 */

void fw_esp_apb_backup_dma_lock_init(void)
{
  ets_apb_backup_init_lock_func(fw_apb_backup_dma_lock,fw_apb_backup_dma_unlock);
  return;
}

/* Native entry 0x420032a8. 1 conflicting call view(s).
 * SHA-256 446936029014fbada923a8b1505fc691fc882d17efed4db28e515572ee752c36 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420032a8 FUN_420032a8 */

void fw_esp_int_wdt_init(void)
{
  uint uVar1;
  int iVar2;

  iVar2 = fw_periph_rcc_acquire_enter(4);
  if (iVar2 == 0) {
    memw();
    uVar1 = SYSTEM_PERIP_CLK_EN0_REG;
    memw();
    SYSTEM_PERIP_CLK_EN0_REG = uVar1 | 0x8000;
    memw();
    uVar1 = SYSTEM_PERIP_RST_EN0_REG;
    memw();
    SYSTEM_PERIP_RST_EN0_REG = uVar1 | 0x8000;
    memw();
    uVar1 = SYSTEM_PERIP_RST_EN0_REG;
    memw();
    SYSTEM_PERIP_RST_EN0_REG = uVar1 & 0xffff7fff;
    memw();
    uVar1 = TIMG_WDTCONFIG0_REG_TIMER1;
    memw();
    TIMG_WDTCONFIG0_REG_TIMER1 = uVar1 & 0xffffbfff;
  }
  fw_periph_rcc_acquire_exit(4,iVar2);
  FUN_40000dbc(&DAT_3fcc690c,2,40000,1);
  fw_reconfigure_ticks__gh_args1(10000);
  FUN_40000de0(&DAT_3fcc690c);
  FUN_40000df8(&DAT_3fcc690c);
  FUN_40000dec(&DAT_3fcc690c);
  return;
}

/* Native entry 0x42003348. 0 conflicting call view(s).
 * SHA-256 31f7f9b10ff2f7770375c5d3dd44f35efe11468dbd95b05210133bb08bba94b5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003348 FUN_42003348 */

void fw_esp_int_wdt_cpu_init(void)
{
  uint uVar1;

  uVar1 = rsr_prid();
  fw_esp_register_freertos_tick_hook_for_cpu(fw_tick_hook,uVar1 >> 0xd & 1);
  fw_esp_intr_disable_source(0x18);
  uVar1 = rsr_prid();
  intr_matrix_set(uVar1 >> 0xd & 1,0x37,0x18);
  fw_esp_intr_enable_source(0x18);
  return;
}

/* Native entry 0x4200337c. 3 conflicting call view(s).
 * SHA-256 21e79687f7e4e5f8b8ad47a380f252783c71c4eb13c4a0df6662c05f1a7c4ed6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200337c FUN_4200337c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_panic_handler(undefined4 param_1, uint param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      uint local_48[2];
      char *pcStack_40;
      byte pad_1_uStack_38[4];
      undefined4 uStack_38;
      code *pcStack_34;
      byte pad_1_uStack_2c[4];
      undefined4 uStack_2c;
      undefined1 uStack_28;
      byte pad_1_local_24[3];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;
  uint uVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw_esp_panic_handler_increment_entry_count();
  memset(frame.local_48,0,0x24);
  uVar3 = rsr_prid();
  uVar3 = uVar3 >> 0xd & 1;
  (&DAT_3fcc6914)[uVar3] = param_1;
  if (param_2 != 0) {
    iVar1 = fw_panic_get_cause(param_1);
    if ((iVar1 == 5) && (uVar3 == 1)) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    iVar1 = fw_panic_get_cause(param_1);
    if ((iVar1 == 6) && (uVar3 == 0)) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    iVar1 = fw_panic_get_cause(param_1);
    if (iVar1 == 7) {
      iVar1 = fw_esp_cache_err_get_cpuid();
      if (iVar1 == -1) {
        if (uVar3 != 0) {
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
      }
      else {
        uVar2 = fw_esp_cache_err_get_cpuid();
        if (uVar2 != uVar3) {
          (&DAT_3fcc6914)[uVar3] = 0;
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
      }
    }
  }
  fw_esp_panic_handler_enable_rtc_wdt(10000);
  fw_esp_panic_handler_disable_timg_wdts();
  FUN_40000600(1);
  if ((uVar3 == 0) || (fw_esp_cpu_stall__gh_args1_r32(0), uVar3 != 1)) {
    fw_esp_cpu_stall(1);
  }
  fw_esp_ipc_isr_stall_abort();
  uVar3 = rer(0x10200c);
  if ((uVar3 & 1) != 0) {
    uVar3 = fw_panic_get_address(param_1);
    iVar1 = fw_esp_ptr_executable(uVar3 & 0x3fffffff | 0x40000000);
    if ((iVar1 == 0) || (uVar3 = fw_panic_get_address(param_1), uVar3 < 0x40000000)) {
      fw_panic_set_address(param_1,fw__invalid_pc_placeholder);
    }
  }
  uVar3 = rsr_prid();
  frame.local_48[0] = uVar3 >> 0xd & 1;
  frame.local_48[1] = 4;
  frame.uStack_38 = 0;
  frame.pcStack_40 = "Unknown";
  uVar3 = fw_panic_soc_check_pseudo_cause__gh_args2(param_1,frame.local_48);
  frame.uStack_28 = (undefined1)(param_2 | uVar3);
  if (((param_2 | uVar3) & 0xff) == 0) {
    fw_panic_arch_fill_info(param_1,frame.local_48);
  }
  else {
    fw_panic_soc_fill_info__gh_args0();
  }
  frame.pcStack_34 = fw_print_state;
  frame.uStack_2c = param_1;
  fw_sub_4200c588(frame.local_48);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420034d4. 2 conflicting call view(s).
 * SHA-256 4a59ec3a2df2ae7e4f6b7fbb89beafa5418e74bb06e7c6953961df191c2a69d5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420034d4 FUN_420034d4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_print_state_for_core(undefined4 param_1, undefined4 param_2)
{
  if (DAT_3fcc68fc == '\0') {
    fw_panic_print_registers(param_1,param_2);
    fw_panic_print_str__gh_args1(&DAT_3c050e90);
  }
  fw_panic_print_backtrace__gh_args2(param_1,param_2);
  return;
}

/* Native entry 0x420034fc. 2 conflicting call view(s).
 * SHA-256 01b14304ada287d8f57260b63b0fa3edb3dd443858728e2e2923bae805096d87 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420034fc FUN_420034fc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_print_state(int param_1)
{
  bool bVar1;
  bool bVar2;
  uint uVar3;

  bVar2 = DAT_3fcc6914 != param_1;
  fw_print_state_for_core(param_1,(uint)bVar2);
  fw_panic_print_str__gh_args1(&DAT_3c050e90);
  uVar3 = 0;
  do {
    if ((bVar2 != uVar3) && ((&DAT_3fcc6914)[uVar3] != 0)) {
      fw_print_state_for_core((&DAT_3fcc6914)[uVar3],uVar3);
      fw_panic_print_str__gh_args1(&DAT_3c050e90);
    }
    bVar1 = uVar3 != 1;
    uVar3 = 1;
  } while (bVar1);
  return;
}

/* Native entry 0x42003540. 0 conflicting call view(s).
 * SHA-256 d6b3ed161159fc19c7fe6b6f123935fb632c33c232539ef2e316a55868e773a6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003540 FUN_42003540 */

void fw_panic_restart(void)
{
                    /* WARNING: Subroutine does not return */
  fw_esp_restart_noos();
}

/* Native entry 0x4200354c. 7 conflicting call view(s).
 * SHA-256 961dc6b59a59a929e73e361d204440c82c1118d088707938afd579322e82e5f3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200354c FUN_4200354c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_print_debug_exception_details(void)
{
  uint uVar1;
  char *pcVar2;
  undefined1 in_DEBUGCAUSE = gh_abi.at_4200354c_in_DEBUGCAUSE;

  uVar1 = rsr(in_DEBUGCAUSE);
  fw_panic_print_str__gh_args1("Debug exception reason: ");
  if ((uVar1 & 1) != 0) {
    fw_panic_print_str__gh_args1("SingleStep ");
  }
  if ((uVar1 & 2) != 0) {
    fw_panic_print_str__gh_args1("HwBreakpoint ");
  }
  if ((uVar1 & 4) != 0) {
    pcVar2 = "Watchpoint 1 triggered ";
    if ((uVar1 & 0x100) == 0) {
      pcVar2 = "Watchpoint 0 triggered ";
    }
    fw_panic_print_str__gh_args1(pcVar2);
  }
  if ((uVar1 & 8) != 0) {
    fw_panic_print_str__gh_args1("BREAK instr ");
  }
  if ((uVar1 & 0x10) != 0) {
    fw_panic_print_str__gh_args1("BREAKN instr ");
  }
  if ((uVar1 & 0x20) != 0) {
    fw_panic_print_str__gh_args1("DebugIntr ");
  }
  return;
}

/* Native entry 0x4200359c. 8 conflicting call view(s).
 * SHA-256 19ab6507f12643ea0e69f6b5668e339d3754ca1ebc4c6c1b501bed6aaa94d4a6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200359c FUN_4200359c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_print_illegal_instruction_details(int param_1)
{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(*(uint *)(param_1 + 4) & 0xfffffffc);
  if (puVar1 + -0x10000001 < (undefined4 *)0x4000000) {
    fw_panic_print_str__gh_args1("Memory dump at 0x");
    fw_panic_print_hex__gh_args1(puVar1 + -1);
    fw_panic_print_str__gh_args1(": ");
    memw();
    fw_panic_print_hex__gh_args1(puVar1[-1]);
    fw_panic_print_str__gh_args1(" ");
    memw();
    fw_panic_print_hex__gh_args1(*puVar1);
    fw_panic_print_str__gh_args1(" ");
    memw();
    fw_panic_print_hex__gh_args1(puVar1[1]);
  }
  return;
}

/* Native entry 0x420035f0. 6 conflicting call view(s).
 * SHA-256 4fb7eb8b0a1534ebd07aac29e0a235e797fd41655eab77da976895b50bce2f19 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420035f0 FUN_420035f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_print_cache_err_details(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      int local_30;
      int iStack_2c;
      int iStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  frame.local_30 = 0;
  frame.iStack_2c = 0;
  frame.iStack_28 = 0;
  fw_esp_cache_err_get_panic_info(&frame.local_30);
  if (frame.local_30 == 0) {
    fw_panic_print_str__gh_args1("Cache disabled but cached memory region accessed");
  }
  else {
    fw_panic_print_str();
    if (frame.iStack_2c != 0) {
      fw_panic_print_str__gh_args1(", error address: 0x");
      fw_panic_print_hex__gh_args1(frame.iStack_2c);
    }
    if (frame.iStack_28 != 0) {
      fw_panic_print_str__gh_args1(", error size: 0x");
      fw_panic_print_hex__gh_args1(frame.iStack_28);
    }
  }
  fw_panic_print_str__gh_args1(&DAT_3c050e90);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42003664. 19 conflicting call view(s).
 * SHA-256 3440888c175f8124059db85ed92702cfaac94f5c0a8272e627c9020a82489e2f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003664 FUN_42003664 */

void fw_panic_print_registers(int param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x88. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_84[4];
      undefined4 local_84[24];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 in_EPC1 = gh_abi.at_42003664_in_EPC1;
  undefined1 in_EPC2 = gh_abi.at_42003664_in_EPC2;
  undefined1 in_EPC3 = gh_abi.at_42003664_in_EPC3;
  undefined1 in_EPC4 = gh_abi.at_42003664_in_EPC4;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memcpy(frame.local_84,&PTR_s_PC_3c056770,0x60);
  fw_panic_print_str__gh_args1("Core ");
  fw_panic_print_dec__gh_args1(param_2);
  fw_panic_print_str__gh_args1(" register dump:");
  uVar1 = 0;
  do {
    fw_panic_print_str__gh_args1(&DAT_3c050e90);
    iVar4 = (uVar1 & 0xffff) * 4;
    iVar2 = param_1 + iVar4;
    iVar5 = 0;
    do {
      if (**(char **)((int)frame.local_84 + iVar5 + iVar4) != '\0') {
        fw_panic_print_str();
        fw_panic_print_str__gh_args1(": 0x");
        fw_panic_print_hex__gh_args1(*(undefined4 *)(iVar2 + 4));
        fw_panic_print_str__gh_args1("  ");
      }
      iVar5 = iVar5 + 4;
      iVar2 = iVar2 + 4;
    } while (iVar5 != 0x10);
    uVar1 = uVar1 + 4;
  } while (uVar1 != 0x18);
  iVar2 = fw_xPortInterruptedFromISRContext();
  if (iVar2 != 0) {
    if (param_2 == 0) {
      if (*(int *)(param_1 + 0x50) != 5) goto LAB_42003752;
    }
    else if ((param_2 != 1) || (*(int *)(param_1 + 0x50) != 6)) goto LAB_42003752;
    uVar3 = rsr(in_EPC1);
    fw_panic_print_str__gh_args1(&DAT_3c050e90);
    fw_panic_print_str__gh_args1("Core ");
    fw_panic_print_dec__gh_args1(param_2);
    fw_panic_print_str__gh_args1(" was running in ISR context:\r\n");
    fw_panic_print_str__gh_args1("EPC1    : 0x");
    fw_panic_print_hex__gh_args1(uVar3);
    uVar3 = rsr(in_EPC2);
    fw_panic_print_str__gh_args1("  EPC2    : 0x");
    fw_panic_print_hex__gh_args1(uVar3);
    uVar3 = rsr(in_EPC3);
    fw_panic_print_str__gh_args1("  EPC3    : 0x");
    fw_panic_print_hex__gh_args1(uVar3);
    uVar3 = rsr(in_EPC4);
    fw_panic_print_str__gh_args1("  EPC4    : 0x");
    fw_panic_print_hex__gh_args1(uVar3);
  }
LAB_42003752:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4200376c. 0 conflicting call view(s).
 * SHA-256 ece200d224d436a1cfa3f0188d4dced321769329559529f0abe6fe0b6373b6ce */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200376c FUN_4200376c */

void fw_panic_arch_fill_info(int param_1, int param_2)
{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x50);
  if (uVar1 < 0x28) {
    *(char **)(param_2 + 0xc) = "Exception was unhandled.";
    *(undefined **)(param_2 + 8) = (&PTR_s_IllegalInstruction_3c0567f0)[uVar1];
    if (uVar1 == 0) {
      *(code **)(param_2 + 0x10) = fw_print_illegal_instruction_details;
    }
  }
  else {
    *(char **)(param_2 + 0xc) = "Exception was unhandled.";
    *(char **)(param_2 + 8) = "Unknown";
  }
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 4);
  return;
}

/* Native entry 0x420037a0. 0 conflicting call view(s).
 * SHA-256 2a87d15dc21d6b9ef7b90baab02cc9273ac47244aaf2d48584037d220f615859 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420037a0 FUN_420037a0 */

void fw_panic_soc_fill_info(int param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x50);
  if (iVar2 == 5) {
    *param_2 = 0;
  }
  else {
    if (iVar2 != 6) {
      if (iVar2 == 7) {
        uVar1 = fw_esp_cache_err_get_cpuid();
        *param_2 = uVar1;
      }
      goto LAB_420037b1;
    }
    *param_2 = 1;
  }
  param_2[1] = 1;
LAB_420037b1:
  param_2[2] = "Unknown reason";
  iVar2 = *(int *)(param_1 + 0x50);
  param_2[3] = 0;
  if (iVar2 < 8) {
    param_2[2] = (&PTR_s_Unknown_reason_3c0567d0)[iVar2];
    if (iVar2 == 1) {
      param_2[1] = 0;
      param_2[4] = fw_print_debug_exception_details;
    }
    else if (iVar2 == 7) {
      param_2[4] = fw_print_cache_err_details;
    }
  }
  return;
}

/* Native entry 0x420037fc. 0 conflicting call view(s).
 * SHA-256 16ea12dd74052e28dd5a1ef6b22b36ad3c04ff993fb851b8ec089896a256a986 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420037fc FUN_420037fc */

void fw_panic_print_backtrace(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_34[4];
      undefined4 local_34;
      undefined4 uStack_30;
      undefined4 uStack_2c;
      int iStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  frame.local_34 = *(undefined4 *)(param_1 + 4);
  frame.uStack_30 = *(undefined4 *)(param_1 + 0x10);
  frame.uStack_2c = *(undefined4 *)(param_1 + 0xc);
  frame.iStack_28 = param_1;
  fw_esp_backtrace_print_from_frame(100,&frame.local_34,1);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4200c4b4. 4 conflicting call view(s).
 * SHA-256 410d8cb5ab6b57d9c802da85c7f80681a30e83ef198ae6acbdc758ad3f8c2335 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c4b4 FUN_4200c4b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_task_wdt_isr_user_handler(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  int iVar7;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar6 = 0;
  iVar7 = 0x5f;
  while( true ) {
    memw();
    *(undefined1 *)(iVar6 + 0x50000048) = 0;
    iVar6 = iVar6 + 1;
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
  }
  memw();
  _DAT_50000040 = 0x54574454;
  frame.uStack_28 = 0;
  fw_esp_task_wdt_print_triggered_tasks(fw_sub_4200c3d4,&frame.uStack_28,0);
  uVar4 = frame.uStack_28 & 0xffff;
  cVar5 = '\0';
  do {
    fw_xTaskGetCurrentTaskHandleForCore(cVar5);
    pcVar2 = (char *)fw_pcTaskGetName__gh_args0();
    if ((((pcVar2 == (char *)0x0) || (*pcVar2 != 'I')) || (pcVar2[1] != 'D')) ||
       ((pcVar2[2] != 'L' || (pcVar2[3] != 'E')))) {
      uVar4 = fw_sub_4200c3a4__gh_args2_r32(uVar4,&DAT_3c052187);
      if (uVar4 + 1 < 0x60) {
        memw();
        *(char *)(uVar4 + 0x50000048) = cVar5 + '0';
        memw();
        *(undefined1 *)(uVar4 + 0x50000049) = 0;
        uVar4 = uVar4 + 1;
      }
      uVar3 = fw_sub_4200c3a4__gh_args2_r32(uVar4,"=");
      uVar4 = fw_sub_4200c3a4__gh_args2_r32(uVar3,pcVar2);
    }
    bVar1 = cVar5 != '\x01';
    cVar5 = '\x01';
  } while (bVar1);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4202203c. 0 conflicting call view(s).
 * SHA-256 75dc1dfa4fc5e3feed940da9d99b4fb61500a9e0c10e047df380bb6f00c4c379 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202203c FUN_4202203c */

void fw_esp_crosscore_int_init(void)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined *puVar4;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb8a58,0xffffffff);
  uVar2 = rsr_prid();
  memw();
  *(undefined4 *)(&DAT_3fcd682c + (uVar2 >> 0xd & 1) * 4) = 0;
  fw_vPortExitCritical(&DAT_3fcb8a58);
  uVar2 = rsr_prid();
  if ((uVar2 >> 0xd & 1) == 0) {
    puVar4 = &DAT_3fcd682c;
    uVar3 = 0x4f;
  }
  else {
    puVar4 = &DAT_3fcd6830;
    uVar3 = 0x50;
  }
  iVar1 = fw_esp_intr_alloc(uVar3,0x400,fw_esp_crosscore_isr,puVar4,0);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  return;
}

/* Native entry 0x42022098. 0 conflicting call view(s).
 * SHA-256 3e200c861ca73ea908b805755029e33eed849fc6bb41938a3a62726eb1a0b2db */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022098 FUN_42022098 */

undefined4 fw_find_entry_and_check_all_reset(int param_1, byte *param_2)
{
  undefined4 uVar1;
  byte bVar2;
  int *piVar3;

  uVar1 = 0;
  bVar2 = 0;
  for (piVar3 = *(int **)(DAT_3fcd6834 + 4); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    if (piVar3 == (int *)param_1) {
      uVar1 = 1;
    }
    else {
      bVar2 = bVar2 | *(byte *)(piVar3 + 3) ^ 1;
    }
  }
  *param_2 = bVar2 ^ 1;
  return uVar1;
}

/* Native entry 0x420220cc. 0 conflicting call view(s).
 * SHA-256 3ad7101554499788dfb5643039383ef04039fcfbc16a4c06e93aaac498072c3a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420220cc FUN_420220cc */

int * fw_find_entry_from_task_handle_and_check_all_reset(int param_1, byte *param_2)
{
  int *piVar1;
  int *piVar2;
  byte bVar3;

  bVar3 = 0;
  piVar1 = (int *)0x0;
  for (piVar2 = *(int **)(DAT_3fcd6834 + 4); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    if (piVar2[1] == param_1) {
      piVar1 = piVar2;
    }
    else {
      bVar3 = bVar3 | *(byte *)(piVar2 + 3) ^ 1;
    }
  }
  *param_2 = bVar3 ^ 1;
  return piVar1;
}

/* Native entry 0x42022104. 0 conflicting call view(s).
 * SHA-256 8e100dbf0fe4ae81ba56cbeae71e4eee8383d67219b6f2ffd139ef08767c432c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022104 FUN_42022104 */

void fw_task_wdt_timer_feed(void)
{
  int *piVar1;

  fw_esp_task_wdt_impl_timer_feed(*DAT_3fcd6834__ptr);
  for (piVar1 = (int *)DAT_3fcd6834__ptr[1]; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    *(undefined1 *)(piVar1 + 3) = 0;
  }
  return;
}

/* Native entry 0x42022128. 1 conflicting call view(s).
 * SHA-256 8c7a9d070b3fb2226c283399bbb9311d85c3e0d612e36e411702e5b8c0334f2d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022128 FUN_42022128 */

undefined4 fw_add_entry(int param_1, undefined4 param_2, int *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_25[3];
      char local_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  puVar2 = (undefined4 *)fw_calloc(1,0x10);
  uVar3 = 0x101;
  if (puVar2 == (undefined4 *)0x0) goto LAB_42022236;
  if (param_1 == 0) {
    puVar2[2] = param_2;
  }
  else {
    puVar2[1] = param_2;
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8a60,0xffffffff);
  puVar1 = DAT_3fcd6834;
  if (DAT_3fcd6834 == (undefined4 *)0x0) {
    if (DAT_3fcb71dc != 0) {
      uVar3 = fw_esp_log_timestamp();
      ets_printf("E (%lu) %s: %s(%d): task watchdog was never initialized\n",uVar3,"task_wdt",
                 "add_entry",0xbf);
    }
    uVar3 = 0x103;
  }
  else {
    if (param_1 == 0) {
      iVar4 = fw_find_entry_and_check_all_reset(puVar2,&frame.local_25);
      if (iVar4 == 0) goto LAB_42022205;
      if (DAT_3fcb71dc != 0) {
        uVar3 = fw_esp_log_timestamp();
        pcVar5 = "E (%lu) %s: %s(%d): user is already subscribed\n";
        uVar6 = 199;
        goto LAB_420221d0;
      }
    }
    else {
      iVar4 = fw_find_entry_from_task_handle_and_check_all_reset__gh_args1(puVar2[1]);
      if (iVar4 == 0) {
LAB_42022205:
        *puVar2 = puVar1[1];
        puVar1[1] = puVar2;
        if (*(char *)((int)puVar1 + 0xd) != '\0') {
          fw_esp_task_wdt_impl_timer_restart(*puVar1);
          *(undefined1 *)((int)DAT_3fcd6834 + 0xd) = 0;
        }
        if (frame.local_25 != '\0') {
          fw_task_wdt_timer_feed();
        }
        fw_vPortExitCritical(&DAT_3fcb8a60);
        uVar3 = 0;
        *param_3 = (int)puVar2;
        goto LAB_42022236;
      }
      if (DAT_3fcb71dc != 0) {
        uVar3 = fw_esp_log_timestamp();
        pcVar5 = "E (%lu) %s: %s(%d): task is already subscribed\n";
        uVar6 = 0xc4;
LAB_420221d0:
        ets_printf(pcVar5,uVar3,"task_wdt","add_entry",uVar6);
      }
    }
    uVar3 = 0x102;
  }
  fw_vPortExitCritical(&DAT_3fcb8a60);
  fw_free(puVar2);
LAB_42022236:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar3;
}

/* Native entry 0x42022250. 1 conflicting call view(s).
 * SHA-256 64bed5c620eec46b85a262c9585ba59281a93d6c47d34840817a269ddc47704b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022250 FUN_42022250 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_task_wdt_timeout_abort(char param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_30;
      undefined4 uStack_2c;
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  frame.local_30 = 0;
  frame.uStack_2c = 0;
  frame.uStack_28 = 0;
  if (DAT_3fcb71dc != 0) {
    uVar1 = fw_esp_log_timestamp();
    ets_printf("E (%lu) %s: Aborting.\n",uVar1,"task_wdt");
  }
  fw_esp_reset_reason_set_hint(6);
  uVar1 = fw_xTaskGetCurrentTaskHandle();
  iVar2 = fw_vTaskGetSnapshot(uVar1,&frame.local_30);
  uVar1 = frame.uStack_2c;
  if (iVar2 != 1) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  DAT_3fcc68fc = 1;
  DAT_3fcd6838 = 1;
  if (param_1 == '\0') {
    if (DAT_3fcb71dc == 0) goto LAB_420222df;
    uVar3 = fw_esp_log_timestamp();
    uVar5 = rsr_prid();
    pcVar4 = "E (%lu) %s: Print CPU %d backtrace\n";
  }
  else {
    if (DAT_3fcb71dc == 0) goto LAB_420222df;
    uVar3 = fw_esp_log_timestamp();
    uVar5 = rsr_prid();
    pcVar4 = "E (%lu) %s: Print CPU %d (current core) backtrace\n";
  }
  ets_printf(pcVar4,uVar3,"task_wdt",uVar5 >> 0xd & 1);
LAB_420222df:
  fw_xt_unhandled_exception(uVar1);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4202231c. 1 conflicting call view(s).
 * SHA-256 a5d9edcff01bdb274a04dbdb9b93a4cc3be54ecd7695cb1056c3b837cd8dc85f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202231c FUN_4202231c */

undefined4 fw_esp_task_wdt_add(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_28[4];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (DAT_3fcd6834 == 0) {
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,"task_wdt","E (%lu) %s: %s(%d): TWDT was never initialized\n",uVar1,"task_wdt",
                 "esp_task_wdt_add",0x29f);
    uVar1 = 0x103;
  }
  else {
    if (param_1 == 0) {
      param_1 = fw_xTaskGetCurrentTaskHandle();
    }
    uVar1 = fw_add_entry(1,param_1,frame.auStack_28);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x42022390. 3 conflicting call view(s).
 * SHA-256 1b849cac2ee8c5450f1e0bd9434c0e8ae030c3a4f332ae0145392fb5da5d4e96 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022390 FUN_42022390 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_subscribe_idle(uint param_1)
{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  do {
    if (param_1 == 0) {
      return;
    }
    if ((param_1 & 1) != 0) {
      iVar1 = fw_xTaskGetIdleTaskHandleForCore__gh_args1_r32(iVar2);
      if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        fw___assert_func__gh_args4(0,0,0,0);
      }
      iVar1 = fw_esp_task_wdt_add__gh_args0();
      if ((iVar1 != 0) || (iVar1 = fw_esp_register_freertos_idle_hook_for_cpu(fw_idle_hook_cb,iVar2), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
        fw_abort();
      }
    }
    param_1 = param_1 >> 1;
    iVar2 = iVar2 + 1;
  } while( true );
}

/* Native entry 0x420223d0. 4 conflicting call view(s).
 * SHA-256 ebc1e394272d45092bc72348d8b61c61f1fb8418e3d9e96caa7066611de961d5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420223d0 FUN_420223d0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_esp_task_wdt_init(int param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;

  if ((param_1 == 0) || (3 < *(uint *)(param_1 + 4))) {
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,"task_wdt","E (%lu) %s: %s(%d): Invalid arguments\n",uVar1,"task_wdt",
                 "esp_task_wdt_init",0x204);
    iVar3 = 0x102;
  }
  else if (DAT_3fcd6834 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)fw_calloc(1,0x10);
    if (puVar2 == (undefined4 *)0x0) {
      uVar1 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,"task_wdt","E (%lu) %s: %s(%d): insufficient memory\n",uVar1,"task_wdt",
                   "esp_task_wdt_init",0x20b);
      iVar3 = 0x101;
    }
    else {
      *(undefined1 *)(puVar2 + 3) = *(undefined1 *)(param_1 + 8);
      iVar3 = fw_esp_task_wdt_impl_timer_allocate(param_1,fw_task_wdt_isr,puVar2);
      if (iVar3 == 0) {
        iVar3 = *(int *)(param_1 + 4);
        DAT_3fcd6834 = puVar2;
        puVar2[2] = iVar3;
        if (iVar3 != 0) {
          fw_subscribe_idle__gh_args0();
        }
        if (DAT_3fcd6834__ptr[1] == 0) {
          *(undefined1 *)((int)DAT_3fcd6834 + 0xd) = 1;
          return 0;
        }
        uVar1 = *DAT_3fcd6834__ptr;
        *(undefined1 *)((int)DAT_3fcd6834 + 0xd) = 0;
        fw_esp_task_wdt_impl_timer_restart(uVar1);
        return 0;
      }
    }
    fw_free(puVar2);
  }
  else {
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,"task_wdt","E (%lu) %s: %s(%d): TWDT already initialized\n",uVar1,"task_wdt",
                 "esp_task_wdt_init",0x205);
    iVar3 = 0x103;
  }
  return iVar3;
}

/* Native entry 0x420224ac. 1 conflicting call view(s).
 * SHA-256 7efebfdad130b1bc0b25c9679c312871ee6e8863b9ac929475fa68497614804c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420224ac FUN_420224ac */

undefined4 fw_esp_task_wdt_reset(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_25[3];
      char local_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int iVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (DAT_3fcd6834 == 0) {
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,"task_wdt","E (%lu) %s: %s(%d): TWDT was never initialized\n",uVar1,"task_wdt",
                 "esp_task_wdt_reset",0x2ba);
    uVar1 = 0x103;
  }
  else {
    uVar1 = fw_xTaskGetCurrentTaskHandle();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8a60,0xffffffff);
    iVar2 = fw_find_entry_from_task_handle_and_check_all_reset(uVar1,&frame.local_25);
    if (iVar2 == 0) {
      if (DAT_3fcb71dc != 0) {
        uVar1 = fw_esp_log_timestamp();
        ets_printf("E (%lu) %s: %s(%d): task not found\n",uVar1,"task_wdt","esp_task_wdt_reset",
                   0x2c3);
      }
      uVar1 = 0x105;
    }
    else {
      *(undefined1 *)(iVar2 + 0xc) = 1;
      if (frame.local_25 != '\0') {
        fw_task_wdt_timer_feed();
      }
      uVar1 = 0;
    }
    fw_vPortExitCritical(&DAT_3fcb8a60);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x4202256c. 0 conflicting call view(s).
 * SHA-256 9a8316a57c2285ca8b03115a08973d64cb46fa6be77eff2aeca057b40ffbdc62 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202256c FUN_4202256c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_idle_hook_cb(void)
{
  fw_esp_task_wdt_reset();
  return 1;
}

/* Native entry 0x42022578. 2 conflicting call view(s).
 * SHA-256 f22aebc5a61f5fd50550400cda0c1ff792a9e13af4c000eec38a9670f4af95e3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022578 FUN_42022578 */

undefined4 fw_esp_task_wdt_print_triggered_tasks(code *param_1, undefined4 param_2, uint *param_3)
{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;

  uVar5 = 0xffffffff;
  if (*(int *)(DAT_3fcd6834 + 4) != 0) {
    if (param_1 == (code *)0x0) {
      if (DAT_3fcb71dc != 0) {
        uVar5 = fw_esp_log_timestamp();
        ets_printf("E (%lu) %s: %s\n",uVar5,"task_wdt",
                   "Task watchdog got triggered. The following tasks/users did not reset the watchdog in time:"
                  );
      }
    }
    else {
      (*param_1)(param_2,
                 "Task watchdog got triggered. The following tasks/users did not reset the watchdog in time:"
                );
    }
    for (piVar3 = *(int **)(DAT_3fcd6834 + 4); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      if (*(char *)(piVar3 + 3) == '\0') {
        if (piVar3[1] == 0) {
          uVar5 = piVar3[2];
        }
        else {
          uVar5 = fw_pcTaskGetName__gh_args0();
        }
        if ((piVar3[1] == 0) || (uVar1 = fw_xTaskGetCoreID__gh_args0(), 1 < uVar1)) {
          uVar1 = 3;
          if (param_3 != (uint *)0x0) goto LAB_420225ea;
LAB_420225fd:
          pcVar4 = " (CPU 0/1)";
        }
        else {
          uVar1 = 1U << 0x20 - (0x20 - (uVar1 & 0x1f));
          if (param_3 != (uint *)0x0) {
LAB_420225ea:
            *param_3 = *param_3 | uVar1;
          }
          pcVar4 = " (CPU 0)";
          if ((uVar1 != 1) && (pcVar4 = " (CPU 1)", uVar1 != 2)) goto LAB_420225fd;
        }
        if (param_1 == (code *)0x0) {
          if (DAT_3fcb71dc != 0) {
            uVar2 = fw_esp_log_timestamp();
            ets_printf("E (%lu) %s:  - %s%s\n",uVar2,"task_wdt",uVar5,pcVar4);
          }
        }
        else {
          (*param_1)(param_2,&DAT_3c05565a);
          (*param_1)(param_2,uVar5);
          (*param_1)(param_2,pcVar4);
        }
      }
    }
    uVar5 = 0;
  }
  return uVar5;
}

/* Native entry 0x4202264c. 2 conflicting call view(s).
 * SHA-256 edf2129913bd419059d0044a4f976e02e34eb7e3b36e347c7003e2c39f8dad69 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202264c FUN_4202264c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_task_wdt_isr(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8a60,0xffffffff);
  fw_esp_task_wdt_impl_timeout_triggered(*DAT_3fcd6834__ptr);
  frame.local_28 = 0;
  cVar2 = *(char *)(DAT_3fcd6834 + 3);
  iVar4 = fw_esp_task_wdt_print_triggered_tasks(0,0,&frame.local_28);
  if (iVar4 == 0) {
    iVar4 = 0;
    if (DAT_3fcb71dc != 0) {
      uVar5 = fw_esp_log_timestamp();
      ets_printf("E (%lu) %s: %s\n",uVar5,"task_wdt",s__Tasks_currently_running__3fcc5ccf + 1);
    }
    do {
      if (DAT_3fcb71dc != 0) {
        uVar5 = fw_esp_log_timestamp();
        fw_xTaskGetCurrentTaskHandleForCore(iVar4);
        uVar6 = fw_pcTaskGetName__gh_args0();
        ets_printf("E (%lu) %s: CPU %d: %s\n",uVar5,"task_wdt",iVar4,uVar6);
      }
      bVar1 = iVar4 != 1;
      iVar4 = 1;
    } while (bVar1);
    fw_vPortExitCritical(&DAT_3fcb8a60);
    fw_esp_task_wdt_isr_user_handler();
    uVar3 = frame.local_28;
    if (frame.local_28 == 0) {
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args4(0,0,0,0);
    }
    uVar7 = rsr_prid();
    uVar7 = uVar7 >> 0xd & 1;
    bVar1 = uVar7 == 0;
    if (cVar2 == '\0') {
      if ((frame.local_28 & 1U << (sbyte)uVar7) != 0) {
        if (DAT_3fcb71dc != 0) {
          uVar5 = fw_esp_log_timestamp();
          ets_printf("E (%lu) %s: Print CPU %d (current core) backtrace\n",uVar5,"task_wdt",uVar7);
        }
        fw_esp_backtrace_print(100);
      }
      if ((uVar3 & 1U << bVar1) != 0) {
        if (DAT_3fcb71dc != 0) {
          uVar5 = fw_esp_log_timestamp();
          ets_printf("E (%lu) %s: Print CPU %d backtrace\n",uVar5,"task_wdt",bVar1);
        }
        fw_esp_crosscore_int_send_print_backtrace(bVar1);
      }
    }
    else {
      if ((~frame.local_28 & 3) == 0) {
        if (DAT_3fcb71dc != 0) {
          uVar5 = fw_esp_log_timestamp();
          ets_printf("E (%lu) %s: Print CPU %d (current core) backtrace\n",uVar5,"task_wdt",uVar7);
        }
        fw_esp_backtrace_print(100);
        fw_esp_crosscore_int_send_twdt_abort(bVar1);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      if ((frame.local_28 & 1U << bVar1) != 0) {
        fw_esp_crosscore_int_send_twdt_abort(bVar1);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      fw_task_wdt_timeout_abort(1);
    }
  }
  else {
    fw_vPortExitCritical(&DAT_3fcb8a60);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420227d4. 0 conflicting call view(s).
 * SHA-256 bd6223340e4cdb0ee8ee140f2e3a4877e0d51263b2c885033cbb15aa2e4f0e93 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420227d4 FUN_420227d4 */

int fw_esp_task_wdt_impl_timer_allocate(uint *param_1, undefined4 param_2, undefined4 *param_3)
{
  uint uVar1;
  int iVar2;
  int iVar3;

  if ((param_1 == (uint *)0x0) || (param_3 == (undefined4 *)0x0 || param_1 == (uint *)0x0)) {
    iVar2 = 0x103;
  }
  else {
    iVar2 = fw_esp_intr_alloc(0x34,0,param_2,0,&DAT_3fcd6844);
    if (iVar2 == 0) {
      iVar3 = fw_periph_rcc_acquire_enter(3);
      if (iVar3 == 0) {
        memw();
        uVar1 = SYSTEM_PERIP_CLK_EN0_REG;
        memw();
        SYSTEM_PERIP_CLK_EN0_REG = uVar1 | 0x2000;
        memw();
        uVar1 = SYSTEM_PERIP_RST_EN0_REG;
        memw();
        SYSTEM_PERIP_RST_EN0_REG = uVar1 | 0x2000;
        memw();
        uVar1 = SYSTEM_PERIP_RST_EN0_REG;
        memw();
        SYSTEM_PERIP_RST_EN0_REG = uVar1 & 0xffffdfff;
        memw();
        uVar1 = TIMG_WDTCONFIG0_REG_TIMER0;
        memw();
        TIMG_WDTCONFIG0_REG_TIMER0 = uVar1 & 0xffffbfff;
      }
      fw_periph_rcc_acquire_exit(3,iVar3);
      FUN_40000dbc(&DAT_3fcd683c,1,40000,1);
      FUN_40000de0(&DAT_3fcd683c);
      FUN_40000dd4(&DAT_3fcd683c,0,*param_1 * 2,1);
      FUN_40000dd4(&DAT_3fcd683c,1,*param_1 << 2,3);
      FUN_40000dec(&DAT_3fcd683c);
      *param_3 = &DAT_3fcd683c;
    }
  }
  return iVar2;
}

/* Native entry 0x420228b4. 0 conflicting call view(s).
 * SHA-256 c0cdabe96195b9dee71deea877d03e8a8d10229e4aa01fae1bc77d71d95fab77 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420228b4 FUN_420228b4 */

undefined4 fw_esp_task_wdt_impl_timer_feed(int param_1)
{
  undefined4 uVar1;

  uVar1 = 0x103;
  if (param_1 != 0) {
    FUN_40000de0(param_1);
    FUN_40000e1c(param_1);
    FUN_40000dec(param_1);
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x420228dc. 0 conflicting call view(s).
 * SHA-256 5f02c3900ad1a11310d9fb6cdcaaccee418c43fad4675b6b1ab4ae229ae69d2f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420228dc FUN_420228dc */

void fw_esp_task_wdt_impl_timeout_triggered(int param_1)
{
  if (param_1 != 0) {
    FUN_40000de0(param_1);
    FUN_40000e10(param_1);
    FUN_40000dec(param_1);
  }
  return;
}

/* Native entry 0x420228fc. 0 conflicting call view(s).
 * SHA-256 d06ad6cc64e8457b612da00c6201600b9235a3585a6983bc423674316b2f7a96 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420228fc FUN_420228fc */

undefined4 fw_esp_task_wdt_impl_timer_restart(int param_1)
{
  undefined4 uVar1;

  uVar1 = 0x103;
  if (param_1 != 0) {
    FUN_40000de0(param_1);
    FUN_40000df8(param_1);
    FUN_40000e1c(param_1);
    FUN_40000dec(param_1);
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x42027e24. 0 conflicting call view(s).
 * SHA-256 76bf812b943e8c4e7d19da695aa0ea33e0eef7faf66370efcbdc642dae92d40f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027e24 FUN_42027e24 */

void fw_get_cache_error(uint param_1, uint *param_2, uint param_3, uint *param_4)
{
  uint uVar1;
  uint *puVar2;

  uVar1 = (param_3 & 0xffff) * 0x10 - 0x10 >> 4;
  while( true ) {
    if ((~param_1 & *param_2) == 0) {
      *param_4 = param_2[1];
      puVar2 = (uint *)param_2[2];
      uVar1 = 0;
      if (puVar2 != (uint *)0x0) {
        memw();
        uVar1 = *puVar2;
      }
      param_4[1] = uVar1;
      puVar2 = (uint *)param_2[3];
      uVar1 = 0;
      if (puVar2 != (uint *)0x0) {
        memw();
        uVar1 = *puVar2;
      }
      param_4[2] = uVar1;
      return;
    }
    param_2 = param_2 + 4;
    if (uVar1 == 0) break;
    uVar1 = uVar1 - 1;
  }
  return;
}

/* Native entry 0x42027e60. 0 conflicting call view(s).
 * SHA-256 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027e60 FUN_42027e60 */

undefined4 fw_panic_soc_check_pseudo_cause(void)
{
  return 0;
}

/* Native entry 0x42027e68. 0 conflicting call view(s).
 * SHA-256 601dd368d57d584745de4090efbd6889a15782a91f3ca0aa0465305c2e71e408 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027e68 FUN_42027e68 */

undefined4 fw_panic_get_address(int param_1)
{
  return *(undefined4 *)(param_1 + 4);
}

/* Native entry 0x42027e70. 0 conflicting call view(s).
 * SHA-256 c16f5545312d1a0b0ab08f3f79199d6688948f2b363b46e5fd31ba54430720b2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027e70 FUN_42027e70 */

undefined4 fw_panic_get_cause(int param_1)
{
  return *(undefined4 *)(param_1 + 0x50);
}

/* Native entry 0x42027e78. 0 conflicting call view(s).
 * SHA-256 deb23c2ca929c17549c3b0a05f6f3cc126b00f7cbbaf0b90a3b2e8cd84781e6c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027e78 FUN_42027e78 */

void fw_panic_set_address(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}

/* Native entry 0x42027e80. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027e80 FUN_42027e80 */

void fw_panic_clear_active_interrupts(void)
{
  return;
}

/* Native entry 0x420333d0. 0 conflicting call view(s).
 * SHA-256 bbcbdaf8bd38597dcd82bd90c753dc6b1e3272ff6e81e816813110764da0edd7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420333d0 FUN_420333d0 */

undefined4 fw_esp_register_freertos_idle_hook_for_cpu(undefined4 param_1, uint param_2)
{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  uVar1 = 0x102;
  if (param_2 < 2) {
    uVar5 = 0;
    fw_xPortEnterCriticalTimeout(&DAT_3fcb71c8,0xffffffff);
    piVar2 = (int *)(&DAT_3fcc695c + param_2 * 0x20);
    iVar3 = 0;
    iVar4 = 7;
    while (*piVar2 != 0) {
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
      if (iVar4 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) {
        fw_vPortExitCritical(&DAT_3fcb71c8);
        return 0x101;
      }
      iVar4 = iVar4 + -1;
    }
    *(undefined4 *)(&DAT_3fcc695c + (param_2 * 8 + iVar3) * 4) = param_1;
    fw_vPortExitCritical(&DAT_3fcb71c8);
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x42033424. 0 conflicting call view(s).
 * SHA-256 b04760f3a94fb5983d5ee00d1319fa3657e37cf35b9abce07d142de9d07d0eba */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033424 FUN_42033424 */

undefined4 fw_esp_register_freertos_tick_hook_for_cpu(undefined4 param_1, uint param_2)
{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  uVar1 = 0x102;
  if (param_2 < 2) {
    uVar5 = 0;
    fw_xPortEnterCriticalTimeout(&DAT_3fcb71c8,0xffffffff);
    piVar2 = (int *)(&DAT_3fcc691c + param_2 * 0x20);
    iVar3 = 0;
    iVar4 = 7;
    while (*piVar2 != 0) {
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
      if (iVar4 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) {
        fw_vPortExitCritical(&DAT_3fcb71c8);
        return 0x101;
      }
      iVar4 = iVar4 + -1;
    }
    *(undefined4 *)(&DAT_3fcc691c + (param_2 * 8 + iVar3) * 4) = param_1;
    fw_vPortExitCritical(&DAT_3fcb71c8);
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x42033478. 0 conflicting call view(s).
 * SHA-256 badd405e0ece7d7bc451951f0057648a21fb2164c816d13120339fbc27f708a5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033478 FUN_42033478 */

void fw_esp_panic_handler_disable_timg_wdts(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_34[4];
      undefined4 uStack_34;
      uint *puStack_30;
      undefined4 uStack_2c;
      uint *puStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  frame.uStack_34 = 1;
  frame.puStack_30 = &DR_REG_TIMERGROUP0_BASE;
  FUN_40000de0(&frame.uStack_34);
  FUN_40000e04(&frame.uStack_34);
  FUN_40000dec(&frame.uStack_34);
  frame.uStack_2c = 2;
  frame.puStack_28 = &DR_REG_TIMERGROUP1_BASE;
  FUN_40000de0(&frame.uStack_2c);
  FUN_40000e04(&frame.uStack_2c);
  FUN_40000dec(&frame.uStack_2c);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420334f0. 0 conflicting call view(s).
 * SHA-256 7ee25f21ee68053814401a43d67d32225ab4e7ed668e0c2ef1b45efe3c16d72a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420334f0 FUN_420334f0 */

void fw_esp_panic_handler_enable_rtc_wdt(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2c[4];
      undefined4 uStack_2c;
      uint *puStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  frame.uStack_2c = 0;
  frame.puStack_28 = &DR_REG_RTCCNTL_BASE;
  FUN_40000dbc(&frame.uStack_2c,0,0,0);
  iVar1 = fw_rtc_clk_slow_freq_get_hz();
  FUN_40000de0(&frame.uStack_2c);
  FUN_40000dd4(&frame.uStack_2c,0,(uint)(iVar1 * param_1) / 1000,4);
  FUN_40000df8(&frame.uStack_2c);
  FUN_40000dec(&frame.uStack_2c);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4203356c. 0 conflicting call view(s).
 * SHA-256 b91841a751a6a2cf8296b10f663d750429c41cd9b7907769c59d501736c6c7c9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203356c FUN_4203356c */

void fw_esp_panic_handler_feed_wdts(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_34[4];
      undefined4 uStack_34;
      uint *puStack_30;
      undefined4 uStack_2c;
      uint *puStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar2 = rsr_prid();
  if (*(uint *)(&DAT_3fcb8eac + (uVar2 >> 0xd & 1) * 4) < 3) {
    frame.uStack_34 = 1;
    frame.puStack_30 = &DR_REG_TIMERGROUP0_BASE;
    iVar1 = FUN_40000e34(&frame.uStack_34);
    if (iVar1 != 0) {
      FUN_40000de0(&frame.uStack_34);
      FUN_40000e1c(&frame.uStack_34);
      FUN_40000dec(&frame.uStack_34);
    }
    frame.uStack_2c = 2;
    frame.puStack_28 = &DR_REG_TIMERGROUP1_BASE;
    iVar1 = FUN_40000e34(&frame.uStack_2c);
    if (iVar1 != 0) {
      FUN_40000de0(&frame.uStack_2c);
      FUN_40000e1c(&frame.uStack_2c);
      FUN_40000dec(&frame.uStack_2c);
    }
    iVar1 = FUN_40000e34(&DAT_3fcb71b0);
    if (iVar1 != 0) {
      FUN_40000de0(&DAT_3fcb71b0);
      FUN_40000e1c(&DAT_3fcb71b0);
      FUN_40000dec(&DAT_3fcb71b0);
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

/* Native entry 0x42033630. 0 conflicting call view(s).
 * SHA-256 5b17f3fb539e872f361ddf50eb5c3df0087ad4599ee735a687f7dda1e2dc8b96 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033630 FUN_42033630 */

void fw_esp_panic_handler_increment_entry_count(void)
{
  uint uVar1;
  uint uVar2;

  uVar2 = rsr_prid();
  uVar1 = *(uint *)(&DAT_3fcb8eac + (uVar2 >> 0xd & 1) * 4) + 1;
  *(uint *)(&DAT_3fcb8eac + (uVar2 >> 0xd & 1) * 4) = uVar1;
  if (2 < uVar1) {
    fw_panic_restart();
  }
  return;
}

/* Native entry 0x42033650. 1 conflicting call view(s).
 * SHA-256 86a7be05b268aa49bc6a3963acebe7805bb273e9ec14c24fb2faab1cef58e1e0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033650 FUN_42033650 */

void fw_esp_panic_handler(int param_1)
{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  char *__s;
  undefined4 uVar4;

  iVar1 = DAT_3fcc68c8;
  memw();
  memw();
  fw_esp_panic_handler_feed_wdts();
  if (DAT_3fcc68fc != '\0') {
    *(undefined4 *)(param_1 + 0xc) = 0;
    pcVar2 = (code *)0x0;
    if (DAT_3fcc68f8 != (char *)0x0) {
      pcVar2 = fw_print_abort_details;
    }
    *(code **)(param_1 + 0x10) = pcVar2;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 4) = 3;
  }
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
    (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x1c));
  }
  uVar3 = rer(0x10200c);
  if ((uVar3 & 1) == 0) {
    fw_esp_panic_handler_feed_wdts();
    if (*(code **)(param_1 + 0x14) != (code *)0x0) {
      (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0x1c));
    }
    fw_panic_clear_active_interrupts__gh_args1(*(undefined4 *)(param_1 + 0x1c));
    DAT_3fcc68fc = '\0';
    fw_esp_panic_handler_feed_wdts();
    iVar1 = fw_esp_reset_reason_get_hint();
    if (iVar1 == 0) {
      uVar4 = 5;
      if ((*(int *)(param_1 + 4) != 1) && (uVar4 = 6, *(int *)(param_1 + 4) != 2)) {
        uVar4 = 4;
      }
      fw_esp_reset_reason_set_hint(uVar4);
    }
    fw_panic_restart();
    return;
  }
  if (*(char *)(param_1 + 0x20) == '\0') {
    if (DAT_3fcc68fc == '\0') goto LAB_420336bc;
    __s = DAT_3fcc68f8;
  }
  else {
    __s = *(char **)(param_1 + 8);
  }
  if (__s != (char *)0x0) {
    strlen(__s);
    breakpoint(0x1000,0x420336b9,1,0xe);
  }
LAB_420336bc:
  fw_esp_panic_handler_disable_timg_wdts();
  FUN_40000de0(&DAT_3fcb71b0);
  FUN_40000e04(&DAT_3fcb71b0);
  FUN_40000dec(&DAT_3fcb71b0);
  fw_esp_cpu_set_breakpoint(0,*(undefined4 *)(param_1 + 0x18));
  memw();
  memw();
  if (iVar1 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42033740. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033740 FUN_42033740 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_print_abort_details(void)
{
  return;
}

