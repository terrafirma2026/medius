/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x420032f8. 3 conflicting call view(s).
 * SHA-256 0225307126ac9fb33b8ea8981f1e2bac28c0fe259e0697713da914d7e029adbc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420032f8 FUN_420032f8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_ipc_call_and_wait(int param_1, code *param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;

  iVar1 = fw_xTaskGetCurrentTaskHandle();
  piVar5 = (int *)(&DAT_3fcb3158 + param_1 * 4);
  iVar2 = param_1 * 4;
  if (iVar1 == *piVar5) {
    (*param_2)(param_3);
  }
  else {
    uVar3 = fw_uxTaskPriorityGet__gh_args0();
    uVar4 = fw_uxTaskPriorityGet(*piVar5);
    if (uVar4 < uVar3) {
      fw_vTaskPrioritySet(*piVar5,uVar3);
    }
    fw_xQueueSemaphoreTake((&DAT_3fcb3150)[param_1],0xffffffff);
    fw_vTaskPrioritySet(*(undefined4 *)(&DAT_3fcb3158 + iVar2),uVar3);
    memw();
    *(undefined4 *)(&DAT_3fcb3138 + iVar2) = param_3;
    memw();
    *(undefined4 *)(&DAT_3fcb3130 + iVar2) = param_4;
    uVar6 = *(undefined4 *)(&DAT_3fcb3158 + iVar2);
    memw();
    *(code **)(&DAT_3fcb3140 + iVar2) = param_2;
    fw_xTaskGenericNotify__gh_args4(uVar6,0,0,2);
    fw_xQueueSemaphoreTake((&DAT_3fcb3148)[param_1],0xffffffff);
    fw_xQueueGenericSend__gh_args3((&DAT_3fcb3150)[param_1],0,0);
  }
  return 0;
}

/* Native entry 0x42003454. 0 conflicting call view(s).
 * SHA-256 5910c446f4da95bd1ddfba20fbff2b9c414eaee0320da45cdcbd3298d43a660b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003454 FUN_42003454 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_ipc_call_blocking(uint param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0x102;
  if (param_1 < 2) {
    if ((*(int *)(&DAT_3fcb3158 + param_1 * 4) == 0) || (iVar1 = fw_xTaskGetSchedulerState(), iVar1 != 2)) {
      uVar2 = 0x103;
    }
    else {
      fw_esp_ipc_call_and_wait(param_1,param_2,param_3,2);
      uVar2 = 0;
    }
  }
  return uVar2;
}

/* Native entry 0x42003490. 1 conflicting call view(s).
 * SHA-256 4caa9b459430b4bbeb6b710c5a52ee91eb3d1c85228cc9bb9840316bc6a826c0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003490 FUN_42003490 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_ipc_call_nonblocking(uint param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;

  uVar3 = 0x102;
  if ((param_1 < 2) && (iVar2 = param_1 * 4, *(int *)(&DAT_3fcb3158 + param_1 * 4) != 0)) {
    uVar4 = rsr_prid();
    if ((param_1 == (uVar4 >> 0xd & 1)) && (iVar1 = fw_xTaskGetSchedulerState(), iVar1 != 2)) {
      return 0x103;
    }
    iVar1 = fw_esp_cpu_compare_and_set(&DAT_3fcb3128 + iVar2,0,param_2);
    uVar3 = 0xffffffff;
    if (iVar1 != 0) {
      memw();
      *(undefined4 *)(&DAT_3fcb311c + iVar2) = param_3;
      memw();
      (&DAT_3fcb3124)[param_1] = 1;
      iVar1 = fw_xPortInIsrContext();
      uVar3 = *(undefined4 *)(&DAT_3fcb3158 + iVar2);
      if (iVar1 == 0) {
        fw_vTaskPrioritySet(uVar3,0x18);
        fw_xTaskGenericNotify(*(undefined4 *)(&DAT_3fcb3158 + iVar2),0,0,2,0);
      }
      else {
        fw_vTaskGenericNotifyGiveFromISR__gh_args2(uVar3,0);
      }
      uVar3 = 0;
    }
  }
  return uVar3;
}

/* Native entry 0x42003534. 0 conflicting call view(s).
 * SHA-256 9e615e73afbaeebf0b3c2bbcec245a5a40a04a04c286f148ef5e8c586cee9d0a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003534 FUN_42003534 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_register_shutdown_handler(int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  piVar2 = &DAT_3fcb3160;
  iVar3 = 0;
  iVar4 = 4;
  while( true ) {
    iVar1 = *piVar2;
    piVar2 = piVar2 + 1;
    if (iVar1 == param_1) {
      return 0x103;
    }
    if (iVar1 == 0) break;
    iVar3 = iVar3 + 1;
    if (iVar4 == 0) {
      return 0x101;
    }
    iVar4 = iVar4 + -1;
  }
  (&DAT_3fcb3160)[iVar3] = param_1;
  return 0;
}

/* Native entry 0x42003568. 0 conflicting call view(s).
 * SHA-256 bf5e1b4f7863e032acbcccd4d8ab520eedc3d1d25f3b14773f01b8ea509b75b5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003568 FUN_42003568 */

void fw_esp_restart(void)
{
  undefined4 *puVar1;

  puVar1 = &DAT_3fcb3160;
  do {
    if ((code *)puVar1[4] != (code *)0x0) {
      (*(code *)puVar1[4])();
    }
    puVar1 = puVar1 + -1;
  } while (puVar1 != (undefined4 *)0x3fcb314c);
  fw_vTaskSuspendAll();
                    /* WARNING: Subroutine does not return */
  fw_esp_restart_noos();
}

/* Native entry 0x4200358c. 0 conflicting call view(s).
 * SHA-256 4551ab15e97a856c82c7bf885ab8ddd6167613166f6adf5a1b3d0d135fedab91 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200358c FUN_4200358c */

/* Non-returning call at 0x42003587 to medius_restart_no_return followed by an aligned windowed
   ENTRY at 0x4200358c. */

undefined4 fw___esp_sys_init_fn_init_show_cpu_freq(void)
{
  undefined4 uVar1;
  undefined4 uVar2;

  if (2 < DAT_3fca5bc0) {
    uVar1 = fw_esp_log_timestamp();
    ets_printf("I (%lu) %s: Pro cpu start user code\n",uVar1,"cpu_start");
  }
  uVar1 = fw_esp_clk_cpu_freq();
  if (2 < DAT_3fca5bc0) {
    uVar2 = fw_esp_log_timestamp();
    ets_printf("I (%lu) %s: cpu freq: %d Hz\n",uVar2,"cpu_start",uVar1);
  }
  return 0;
}

/* Native entry 0x420035d4. 0 conflicting call view(s).
 * SHA-256 c578e003e7fa23a3a833509bd7d81389303b9a38341a33899b3d1cee3820b8f6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420035d4 FUN_420035d4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___esp_sys_init_fn_init_brownout(void)
{
  rsil(3);
  fw_esp_brownout_init();
  rsil(0);
  return 0;
}

/* Native entry 0x420035e4. 0 conflicting call view(s).
 * SHA-256 d77b558c68f1e8d54bc10ed4e46eed511042849093aa0d1ba7800fe9502e3025 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420035e4 FUN_420035e4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___esp_sys_init_fn_init_apb_dma(void)
{
  fw_esp_apb_backup_dma_lock_init();
  return 0;
}

/* Native entry 0x420035f0. 0 conflicting call view(s).
 * SHA-256 7c86051e71bd15ceae84ff35352357b8f917cf1ce715d78f08c7d77e83c44428 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420035f0 FUN_420035f0 */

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
  frame.iStack_24 = DAT_3fcb3174;
  frame.uStack_2c = 0;
  frame.puStack_28 = &DR_REG_RTCCNTL_BASE;
  FUN_40000de0(&frame.uStack_2c);
  FUN_40000e04(&frame.uStack_2c);
  FUN_40000dec(&frame.uStack_2c);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return 0;
}

/* Native entry 0x420039d0. 0 conflicting call view(s).
 * SHA-256 692b5c5570b9c715e733352746cc941cd7da26e584625e9bf1678ccc6620a66d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420039d0 FUN_420039d0 */

void fw_esp_ipc_isr_port_init(int param_1)
{
  fw_esp_intr_disable_source(0x1c);
  intr_matrix_set(param_1,param_1 + 0x51,0x1c);
  fw_esp_intr_enable_source(0x1c);
  return;
}

/* Native entry 0x420039f4. 5 conflicting call view(s).
 * SHA-256 aec8c0efc6acdab877fc5cb6ced713b10da366cc2b8d1481bb1986deb90f583a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420039f4 FUN_420039f4 */

void fw_select_rtc_slow_clk(int param_1)
{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar2 = fw_rtc_clk_slow_src_get__gh_args0_r32();
  bVar1 = true;
  if (param_1 == 1) {
    do {
      while( true ) {
        fw_rtc_clk_32k_enable(1);
        iVar4 = fw_rtc_clk_cal(2,0x400);
        if (iVar4 != 0) break;
        if (!bVar1) {
          if (1 < DAT_3fca5bc0) {
            uVar3 = fw_esp_log_timestamp__gh_args1(1);
            ets_printf("W (%lu) %s: 32 kHz XTAL not found, switching to internal 150 kHz oscillator\n"
                       ,uVar3,&DAT_3c04079c);
          }
          fw_rtc_clk_slow_src_set(0);
          goto LAB_42003a81;
        }
        bVar1 = false;
      }
      fw_rtc_clk_slow_src_set__gh_args0();
      iVar4 = fw_rtc_clk_cal(0xffffffff,0x400);
    } while (iVar4 == 0);
  }
  else {
    do {
      fw_rtc_clk_slow_src_set(0);
      if (iVar2 != 1) goto LAB_42003a6b;
LAB_42003a81:
      fw_rtc_clk_32k_enable(0);
      fw_rtc_clk_32k_disable_external();
      iVar4 = fw_rtc_clk_cal(0xffffffff,0x400);
    } while (iVar4 == 0);
  }
LAB_42003aac:
  fw_esp_clk_slowclk_cal_set__gh_args0();
  return;
LAB_42003a6b:
  while (iVar2 = fw_rtc_clk_cal(0xffffffff,0x400), iVar2 == 0) {
    fw_rtc_clk_slow_src_set__gh_args0();
  }
  goto LAB_42003aac;
}

/* Native entry 0x42003ab4. 0 conflicting call view(s).
 * SHA-256 0633315b564ff328a06fb3c3e4679eb0ddfaca0c530842daa39f1c9ed3679525 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003ab4 FUN_42003ab4 */

void fw_esp_rtc_init(void)
{
  int iVar1;

  fw_recalib_bbpll();
  iVar1 = rtc_get_reset_reason(0);
  fw_rtc_init((uint)(iVar1 == 1) << 0x1e | 0x27146414);
  return;
}

/* Native entry 0x42003ae0. 1 conflicting call view(s).
 * SHA-256 07079c56024eb2208ed1f1784b8ccb673240c4d6b61c16169f13d0ce5bbd060e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003ae0 FUN_42003ae0 */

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
  frame.local_24 = DAT_3fcb3174;
  iVar1 = fw_rtc_clk_xtal_freq_get();
  if (iVar1 == 0x28) {
    uVar2 = fw_rtc_clk_8md256_enabled();
    fw_rtc_clk_8m_enable(1,uVar2);
    fw_rtc_clk_fast_src_set(1);
    frame.puStack_48 = &DR_REG_RTCCNTL_BASE;
    frame.uStack_4c = 0;
    uVar3 = fw_rtc_clk_slow_freq_get_hz();
    FUN_40000de0(&frame.uStack_4c);
    FUN_40000e1c(&frame.uStack_4c);
    uVar2 = __udivdi3(uVar3 * 0x640,(int)((ulonglong)uVar3 * 0x640 >> 0x20),1000,0);
    FUN_40000dd4(&frame.uStack_4c,0,uVar2);
    FUN_40000dec(&frame.uStack_4c);
    fw_select_rtc_slow_clk(0);
    iVar1 = fw_rtc_clk_slow_freq_get_hz();
    FUN_40000de0(&frame.uStack_4c);
    FUN_40000e1c(&frame.uStack_4c);
    FUN_40000dd4(&frame.uStack_4c,0,iVar1 * 9);
    FUN_40000dec(&frame.uStack_4c);
    fw_rtc_clk_cpu_freq_get_config(frame.auStack_44);
    iVar1 = fw_rtc_clk_cpu_freq_mhz_to_config(0xf0,frame.auStack_34);
    if (iVar1 != 0) {
      uart_tx_wait_idle(0);
      fw_rtc_clk_cpu_freq_set_config(frame.auStack_34);
      uVar3 = rsr_ccount();
      uVar2 = __udivdi3(uVar3 * 0xf0,(int)((ulonglong)uVar3 * 0xf0 >> 0x20),frame.uStack_38,0);
      wsr_ccount(uVar2);
      memw();
      memw();
      if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args3(0,0,0);
}

/* Native entry 0x42003c04. 0 conflicting call view(s).
 * SHA-256 adbf566093cf03276986dd11b792dbade86b15086c92655fa067b419bcc0c11e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003c04 FUN_42003c04 */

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
  uint uVar9;
  uint uVar10;

  iVar2 = rtc_get_reset_reason(0);
  iVar3 = rtc_get_reset_reason(1);
  if ((((iVar2 - 0xbU < 3) || (iVar2 == 0x11)) || (iVar3 - 0xbU < 3)) || (iVar3 == 0x11)) {
    memw();
    uVar4 = SYSTEM_PERIP_CLK_EN0_REG;
    memw();
    uVar10 = SYSTEM_PERIP_CLK_EN1_REG;
    memw();
    uVar9 = SYSTEM_PERIP_CLK_EN1_REG;
    uVar6 = uVar9 & 0x3e ^ 0x3e;
    uVar7 = (uVar10 & 0xfffffbff | 0x3e) ^ 0xfffffbff | 0x200;
    uVar8 = uVar4 ^ 0xffffffff | 0x88e513f0;
    uVar4 = uVar4 & 0x771aec0f;
    memw();
    uVar10 = DAT_60026014;
    uVar5 = uVar7 ^ 0xffffffff;
    uVar9 = uVar9 | 0xffffffc1;
  }
  else {
    uVar10 = 0xffffcfdf;
    uVar4 = 0x71006007;
    uVar8 = 0x8eff9ff8;
    uVar9 = 0xfffffff1;
    uVar5 = 0xfffffdff;
    uVar7 = 0x200;
    uVar6 = 0xe;
  }
  memw();
  uVar1 = SYSTEM_PERIP_CLK_EN0_REG;
  memw();
  SYSTEM_PERIP_CLK_EN0_REG = uVar1 & uVar4;
  memw();
  uVar4 = SYSTEM_PERIP_RST_EN0_REG;
  memw();
  SYSTEM_PERIP_RST_EN0_REG = uVar4 | uVar8;
  memw();
  uVar4 = SYSTEM_PERIP_CLK_EN1_REG;
  memw();
  SYSTEM_PERIP_CLK_EN1_REG = uVar4 & uVar5;
  memw();
  uVar4 = SYSTEM_PERIP_RST_EN1_REG;
  memw();
  SYSTEM_PERIP_RST_EN1_REG = uVar4 | uVar7;
  memw();
  uVar4 = SYSTEM_PERIP_CLK_EN1_REG;
  memw();
  SYSTEM_PERIP_CLK_EN1_REG = uVar4 & uVar9;
  memw();
  uVar4 = SYSTEM_PERIP_RST_EN1_REG;
  memw();
  SYSTEM_PERIP_RST_EN1_REG = uVar4 | uVar6;
  memw();
  uVar4 = SYSTEM_PERIP_RST_EN1_REG;
  memw();
  SYSTEM_PERIP_RST_EN1_REG = uVar4 & 0xfffffffe;
  memw();
  uVar4 = DAT_60026014;
  memw();
  DAT_60026014 = uVar4 & uVar10;
  memw();
  uVar10 = DAT_60026014;
  memw();
  DAT_60026014 = uVar10 | 0xfb9fcf;
  memw();
  uVar10 = SYSTEM_BT_LPCK_DIV_INT_REG;
  memw();
  SYSTEM_BT_LPCK_DIV_INT_REG = uVar10 & 0xfffff000;
  memw();
  uVar10 = SYSTEM_BT_LPCK_DIV_FRAC_REG;
  memw();
  SYSTEM_BT_LPCK_DIV_FRAC_REG = uVar10 & 0xf0ffffff;
  memw();
  uVar10 = SYSTEM_BT_LPCK_DIV_FRAC_REG;
  memw();
  SYSTEM_BT_LPCK_DIV_FRAC_REG = uVar10 | 0x1000000;
  fw_periph_module_enable(6);
  return;
}

/* Native entry 0x42003d84. 0 conflicting call view(s).
 * SHA-256 84d34859a687ac3c705477d0c36d3d7208bb8f5c7c184f4e16958e47fc86a1ef */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003d84 FUN_42003d84 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_cache_err_get_panic_info(uint *param_1)
{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;

  if (param_1 != (uint *)0x0) {
    puVar1 = &DAT_3c046290;
    memw();
    uVar2 = DAT_600c40e4;
    iVar5 = 5;
    while ((~(uVar2 & 0x3f) & *puVar1) != 0) {
      puVar1 = puVar1 + 4;
      if (iVar5 == 0) {
        uVar2 = *param_1;
        goto LAB_42003dc6;
      }
      iVar5 = iVar5 + -1;
    }
    uVar2 = puVar1[1];
    puVar3 = (uint *)puVar1[2];
    *param_1 = uVar2;
    uVar4 = 0;
    if (puVar3 != (uint *)0x0) {
      memw();
      uVar4 = *puVar3;
    }
    puVar1 = (uint *)puVar1[3];
    param_1[1] = uVar4;
    uVar4 = 0;
    if (puVar1 != (uint *)0x0) {
      memw();
      uVar4 = *puVar1;
    }
    param_1[2] = uVar4;
LAB_42003dc6:
    if ((uVar2 == 0) && ((DAT_3fcb31a4 & 0x10) != 0)) {
      *param_1 = (uint)"Dbus write to cache rejected";
      memw();
      param_1[1] = DAT_3fcb31a0;
      param_1[2] = 0;
    }
  }
  return;
}

/* Native entry 0x42003dec. 0 conflicting call view(s).
 * SHA-256 aacbb0e397f4f220f227e212de2ecf1df1bdd6545e6a69724107b5a75d3e5e4e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003dec FUN_42003dec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_cache_err_acs_save_and_clr(void)
{
  uint uVar1;
  uint *puVar2;

  memw();
  uVar1 = DAT_600c40f0;
  if ((uVar1 & 0x1f) == 0) {
    memw();
    uVar1 = DAT_600c40fc;
    if ((uVar1 & 0x1f) == 0) {
      DAT_3fcb319c = 0xffffffff;
      return;
    }
    DAT_3fcb319c = 1;
    memw();
    uVar1 = DAT_600c40fc;
    DAT_3fcb31a4 = uVar1 & 0x1f;
    if ((uVar1 & 0x10) == 0) {
      DAT_3fcb319c = 1;
      return;
    }
    puVar2 = &DAT_600c40f8;
    memw();
    DAT_3fcb31a0 = DAT_600c4114;
  }
  else {
    DAT_3fcb319c = 0;
    memw();
    uVar1 = DAT_600c40f0;
    DAT_3fcb31a4 = uVar1 & 0x1f;
    if ((uVar1 & 0x10) == 0) {
      DAT_3fcb319c = 0;
      return;
    }
    puVar2 = &DAT_600c40ec;
    memw();
    DAT_3fcb31a0 = DAT_600c4104;
  }
  memw();
  uVar1 = *puVar2;
  memw();
  *puVar2 = uVar1 | 0x10;
  return;
}

/* Native entry 0x42003e7c. 0 conflicting call view(s).
 * SHA-256 fc2ac19c0d69e965a1d03c8ec49d6a5fa9660a38899bac5b8f64ec0499d4ee7d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003e7c FUN_42003e7c */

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

/* Native entry 0x42003f94. 0 conflicting call view(s).
 * SHA-256 e21e4547c69b18df4ab9a966405777f3c3ccd36152e44866ebcbbf45fb8a2e40 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003f94 FUN_42003f94 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_cache_err_get_cpuid(void)
{
  return DAT_3fcb319c;
}

/* Native entry 0x42003fa0. 0 conflicting call view(s).
 * SHA-256 16236b26e691b4d51ccba9b498eb956f79f560fe45fa1529e197467f0ed0abe8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003fa0 FUN_42003fa0 */

void fw_esp_apb_backup_dma_lock_init(void)
{
  ets_apb_backup_init_lock_func(fw_apb_backup_dma_lock,fw_apb_backup_dma_unlock);
  return;
}

/* Native entry 0x420040a4. 0 conflicting call view(s).
 * SHA-256 6ecf8ab90450b8f0014c81f64897a4bcc9db5c1bf0b573eb2d544de8fc97f96b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420040a4 FUN_420040a4 */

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
  FUN_40000dbc(&DAT_3fcb31c4,2,40000,1);
  FUN_40000de0(&DAT_3fcb31c4);
  FUN_40000dd4(&DAT_3fcb31c4,0,10000,1);
  FUN_40000dd4(&DAT_3fcb31c4,1,10000,3);
  FUN_40000e1c(&DAT_3fcb31c4);
  FUN_40000dec(&DAT_3fcb31c4);
  FUN_40000de0(&DAT_3fcb31c4);
  FUN_40000df8(&DAT_3fcb31c4);
  FUN_40000dec(&DAT_3fcb31c4);
  return;
}

/* Native entry 0x42004168. 0 conflicting call view(s).
 * SHA-256 84028fc7953c4057e2effb281dde9f4d5ee580355581ed9dd08636b82c4ee9c3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004168 FUN_42004168 */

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

/* Native entry 0x4200419c. 3 conflicting call view(s).
 * SHA-256 14001843ddde28e8a956657c606cb97369c3fada219f55691091e5a9cb3b4d27 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200419c FUN_4200419c */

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
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  uVar4 = 0;
  fw_esp_panic_handler_increment_entry_count();
  iVar3 = 8;
  puVar2 = frame.local_48;
  while( true ) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    if (iVar3 == 0 || (bool)((byte)(uVar4 >> 4) & 1)) break;
    iVar3 = iVar3 + -1;
  }
  uVar4 = rsr_prid();
  uVar4 = uVar4 >> 0xd & 1;
  (&DAT_3fcb31cc)[uVar4] = param_1;
  if (param_2 == 0) {
LAB_4200423c:
    fw_esp_panic_handler_enable_rtc_wdt(10000);
    fw_esp_panic_handler_disable_timg_wdts();
    FUN_40000600(1);
    if ((uVar4 != 0) && (fw_esp_cpu_stall__gh_args1_r32(0), uVar4 == 1)) goto LAB_42004266;
  }
  else {
    iVar3 = fw_panic_get_cause(param_1);
    if ((uVar4 == 1) && (iVar3 == 5)) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    iVar3 = fw_panic_get_cause(param_1);
    if ((iVar3 == 6) && (uVar4 == 0)) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    iVar3 = fw_panic_get_cause(param_1);
    if (iVar3 != 7) goto LAB_4200423c;
    iVar3 = fw_esp_cache_err_get_cpuid();
    if (iVar3 != -1) {
      uVar1 = fw_esp_cache_err_get_cpuid();
      if (uVar1 != uVar4) {
        (&DAT_3fcb31cc)[uVar4] = 0;
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      goto LAB_4200423c;
    }
    if (uVar4 != 0) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    fw_esp_panic_handler_enable_rtc_wdt(10000);
    fw_esp_panic_handler_disable_timg_wdts();
    FUN_40000600(1);
  }
  fw_esp_cpu_stall(1);
LAB_42004266:
  fw_esp_ipc_isr_stall_abort();
  uVar4 = rer(0x10200c);
  if ((uVar4 & 1) != 0) {
    uVar4 = fw_panic_get_address(param_1);
    iVar3 = fw_esp_ptr_executable(uVar4 & 0x3fffffff | (uint)f_hci_le_set_ext_adv_param_cmd_handler);
    if ((iVar3 == 0) || (uVar4 = fw_panic_get_address(param_1), uVar4 < 0x40000000)) {
      fw_panic_set_address(param_1,fw__invalid_pc_placeholder);
    }
  }
  uVar4 = rsr_prid();
  frame.local_48[0] = uVar4 >> 0xd & 1;
  frame.local_48[1] = 4;
  frame.uStack_38 = 0;
  frame.pcStack_40 = "Unknown";
  uVar4 = fw_panic_soc_check_pseudo_cause__gh_args2(param_1,frame.local_48);
  frame.uStack_28 = (undefined1)(param_2 | uVar4);
  if (((param_2 | uVar4) & 0xff) == 0) {
    fw_panic_arch_fill_info(param_1,frame.local_48);
  }
  else {
    fw_panic_soc_fill_info__gh_args0();
  }
  frame.pcStack_34 = fw_print_state;
  frame.uStack_2c = param_1;
  fw_sub_42009fe0(frame.local_48);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42004304. 3 conflicting call view(s).
 * SHA-256 4b75ce8ba840edcd8d7fde8a9ac9685f4e9c3ab1b8d223ea2f1f43195f6dc83c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004304 FUN_42004304 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_print_state(int param_1)
{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar2 = DAT_3fcb31cc;
  bVar3 = DAT_3fcb31cc != param_1;
  if (DAT_3fcb31ac == '\0') {
    fw_panic_print_registers__gh_args1(param_1);
    fw_panic_print_str("\r\n");
  }
  fw_panic_print_backtrace__gh_args2(param_1,bVar3);
  fw_panic_print_str("\r\n");
  if (iVar2 != param_1) {
    bVar3 = false;
    iVar1 = DAT_3fcb31cc;
    goto joined_r0x42004387;
  }
  while( true ) {
    bVar3 = true;
    iVar1 = DAT_3fcb31d0;
joined_r0x42004387:
    if (iVar1 == 0) {
      return;
    }
    if (DAT_3fcb31ac == '\0') {
      fw_panic_print_registers__gh_args1(iVar1);
      fw_panic_print_str("\r\n");
    }
    fw_panic_print_backtrace(iVar1);
    fw_panic_print_str("\r\n");
    if (bVar3) break;
    if (iVar2 != param_1) {
      return;
    }
  }
  return;
}

/* Native entry 0x4200438c. 0 conflicting call view(s).
 * SHA-256 1bd8f08fe30b22900f4af4efba37018bea0420390d8fb8e9780a7b9f261aa820 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200438c FUN_4200438c */

void fw_panic_restart(void)
{
                    /* WARNING: Subroutine does not return */
  fw_esp_restart_noos();
}

/* Native entry 0x42004398. 0 conflicting call view(s).
 * SHA-256 cfaa89a99ae9a92363f3eba6131a86da9de81551c51db839d2d79039e04b2dbe */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004398 FUN_42004398 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_print_debug_exception_details(void)
{
  uint uVar1;
  undefined1 in_DEBUGCAUSE = gh_abi.at_42004398_in_DEBUGCAUSE;

  uVar1 = rsr(in_DEBUGCAUSE);
  fw_panic_print_str("Debug exception reason: ");
  if ((uVar1 & 1) != 0) {
    fw_panic_print_str("SingleStep ");
  }
  if ((uVar1 & 2) != 0) {
    fw_panic_print_str("HwBreakpoint ");
  }
  if ((uVar1 & 4) != 0) {
    if ((uVar1 & 0x100) == 0) {
      fw_panic_print_str("Watchpoint 0 triggered ");
    }
    else {
      fw_panic_print_str("Watchpoint 1 triggered ");
    }
  }
  if ((uVar1 & 8) != 0) {
    fw_panic_print_str("BREAK instr ");
  }
  if ((uVar1 & 0x10) != 0) {
    fw_panic_print_str("BREAKN instr ");
  }
  if ((uVar1 & 0x20) != 0) {
    fw_panic_print_str("DebugIntr ");
  }
  return;
}

/* Native entry 0x420043e8. 0 conflicting call view(s).
 * SHA-256 cf77b47213c9373f641bbefe0503c298d2184919d6052c53e2c80893e1ab8b17 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420043e8 FUN_420043e8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_print_illegal_instruction_details(int param_1)
{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(*(uint *)(param_1 + 4) & 0xfffffffc);
  if (puVar1 + -0x10000001 < (undefined4 *)0x4000000) {
    fw_panic_print_str("Memory dump at 0x");
    fw_panic_print_hex(puVar1 + -1);
    fw_panic_print_str(&DAT_3c040b34);
    memw();
    fw_panic_print_hex(puVar1[-1]);
    fw_panic_print_str(" ");
    memw();
    fw_panic_print_hex(*puVar1);
    fw_panic_print_str(" ");
    memw();
    fw_panic_print_hex(puVar1[1]);
  }
  return;
}

/* Native entry 0x42004438. 1 conflicting call view(s).
 * SHA-256 3fc62bb1e02574f525703b7121e27aaee9902096f8d9e374ca76ee99063778c5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004438 FUN_42004438 */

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
  frame.local_24 = DAT_3fcb3174;
  frame.local_30 = 0;
  frame.iStack_2c = 0;
  frame.iStack_28 = 0;
  fw_esp_cache_err_get_panic_info(&frame.local_30);
  if (frame.local_30 == 0) {
    fw_panic_print_str("Cache disabled but cached memory region accessed");
  }
  else {
    fw_panic_print_str__gh_args0();
    if (frame.iStack_2c != 0) {
      fw_panic_print_str(", error address: 0x");
      fw_panic_print_hex(frame.iStack_2c);
    }
    if (frame.iStack_28 != 0) {
      fw_panic_print_str(", error size: 0x");
      fw_panic_print_hex(frame.iStack_28);
    }
  }
  fw_panic_print_str("\r\n");
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420044ac. 1 conflicting call view(s).
 * SHA-256 1a09bcee518900c1efb36bb4f0e22e321d6df64769380c8f83cc5cc989ccf4f4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420044ac FUN_420044ac */

void fw_panic_print_registers(int param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x88. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_84[4];
      undefined4 local_84[24];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 in_EPC1 = gh_abi.at_420044ac_in_EPC1;
  undefined1 in_EPC2 = gh_abi.at_420044ac_in_EPC2;
  undefined1 in_EPC3 = gh_abi.at_420044ac_in_EPC3;
  undefined1 in_EPC4 = gh_abi.at_420044ac_in_EPC4;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  memcpy(frame.local_84,&PTR_s_PC_3c046308,0x60);
  iVar6 = param_1 + 0x10;
  fw_panic_print_str("Core ");
  fw_panic_print_dec(param_2);
  puVar3 = frame.local_84;
  fw_panic_print_str(" register dump:");
  iVar2 = 0;
  do {
    fw_panic_print_str("\r\n");
    puVar4 = puVar3;
    iVar1 = iVar6 + -0x10;
    do {
      iVar5 = iVar1;
      if (*(char *)*puVar4 != '\0') {
        fw_panic_print_str__gh_args0();
        fw_panic_print_str(": 0x");
        fw_panic_print_hex(*(undefined4 *)(iVar5 + 4));
        fw_panic_print_str(&DAT_3c040bac);
      }
      puVar4 = puVar4 + 1;
      iVar1 = iVar5 + 4;
    } while (iVar5 + 4 != iVar6);
    iVar2 = iVar2 + 4;
    iVar6 = iVar5 + 0x14;
    puVar3 = puVar3 + 4;
  } while (iVar2 != 0x18);
  iVar2 = fw_xPortInterruptedFromISRContext();
  if (iVar2 != 0) {
    if (param_2 == 0) {
      if (*(int *)(param_1 + 0x50) != 5) goto LAB_420045a5;
    }
    else if ((param_2 != 1) || (*(int *)(param_1 + 0x50) != 6)) goto LAB_420045a5;
    uVar7 = rsr(in_EPC1);
    fw_panic_print_str("\r\n");
    fw_panic_print_str("Core ");
    fw_panic_print_dec(param_2);
    fw_panic_print_str(" was running in ISR context:\r\n");
    fw_panic_print_str("EPC1    : 0x");
    fw_panic_print_hex(uVar7);
    uVar7 = rsr(in_EPC2);
    fw_panic_print_str("  EPC2    : 0x");
    fw_panic_print_hex(uVar7);
    uVar7 = rsr(in_EPC3);
    fw_panic_print_str("  EPC3    : 0x");
    fw_panic_print_hex(uVar7);
    uVar7 = rsr(in_EPC4);
    fw_panic_print_str("  EPC4    : 0x");
    fw_panic_print_hex(uVar7);
  }
LAB_420045a5:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420045c0. 0 conflicting call view(s).
 * SHA-256 b5cbf4a2c9fcc2b4b0084e3994889ac492a4e1423e249e3cea3606a306639453 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420045c0 FUN_420045c0 */

void fw_panic_arch_fill_info(int param_1, int param_2)
{
  uint uVar1;
  undefined *puVar2;

  uVar1 = *(uint *)(param_1 + 0x50);
  if (uVar1 < 0x28) {
    puVar2 = (&PTR_s_IllegalInstruction_3c046388)[uVar1];
    *(char **)(param_2 + 0xc) = "Exception was unhandled.";
    *(undefined **)(param_2 + 8) = puVar2;
    if (uVar1 == 0) {
      *(code **)(param_2 + 0x10) = fw_print_illegal_instruction_details;
    }
  }
  else {
    *(char **)(param_2 + 8) = "Unknown";
    *(char **)(param_2 + 0xc) = "Exception was unhandled.";
  }
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 4);
  return;
}

/* Native entry 0x420045f8. 0 conflicting call view(s).
 * SHA-256 62a7ecf4efa17600a512a7ff402629d9c3a5941de5abd2af5caeed456686e96d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420045f8 FUN_420045f8 */

void fw_panic_soc_fill_info(int param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;

  iVar2 = *(int *)(param_1 + 0x50);
  if (iVar2 == 5) {
    uVar1 = 0;
  }
  else {
    if (iVar2 != 6) {
      if (iVar2 == 7) {
        uVar1 = fw_esp_cache_err_get_cpuid();
        iVar2 = *(int *)(param_1 + 0x50);
        *param_2 = uVar1;
      }
      param_2[2] = "Unknown reason";
      param_2[3] = 0;
      if (7 < iVar2) {
        return;
      }
      param_2[2] = (&PTR_s_Unknown_reason_3c046368)[iVar2];
      if (iVar2 == 1) {
        param_2[1] = 0;
        param_2[4] = fw_print_debug_exception_details;
        return;
      }
      if (iVar2 == 7) {
        param_2[4] = fw_print_cache_err_details;
        return;
      }
      return;
    }
    uVar1 = 1;
  }
  *param_2 = uVar1;
  puVar3 = (&PTR_s_Unknown_reason_3c046368)[iVar2];
  param_2[1] = 1;
  param_2[3] = 0;
  param_2[2] = puVar3;
  return;
}

/* Native entry 0x42004660. 0 conflicting call view(s).
 * SHA-256 7d505e6e167aa528ac2d4261e435ab43c327168bc8104723970b9a1d6805f94e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004660 FUN_42004660 */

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

  frame.uStack_30 = *(undefined4 *)(param_1 + 0x10);
  memw();
  frame.local_34 = *(undefined4 *)(param_1 + 4);
  frame.uStack_2c = *(undefined4 *)(param_1 + 0xc);
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  frame.iStack_28 = param_1;
  fw_esp_backtrace_print_from_frame(100,&frame.local_34,1);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42009ea0. 1 conflicting call view(s).
 * SHA-256 816d2cafa3071c6dd7ffe71f619133923d9f45ec75f8e3dc696d55e04c0b38d8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009ea0 FUN_42009ea0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_task_wdt_isr_user_handler(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint uStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined *puVar9;
  undefined1 uVar10;
  int iVar11;

  memw();
  iVar8 = 0;
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  iVar11 = 0x5f;
  while( true ) {
    memw();
    *(undefined1 *)(iVar8 + 0x50000048) = 0;
    iVar8 = iVar8 + 1;
    if (iVar11 == 0) break;
    iVar11 = iVar11 + -1;
  }
  memw();
  _DAT_50000040 = 0x54574454;
  frame.uStack_28 = 0;
  fw_esp_task_wdt_print_triggered_tasks(fw_panic_append_unfed_task,&frame.uStack_28,0);
  uVar5 = frame.uStack_28 & 0xffff;
  cVar3 = '\0';
  do {
    fw_xTaskGetCurrentTaskHandleForCore(cVar3);
    pcVar4 = (char *)fw_pcTaskGetName__gh_args0();
    if ((((pcVar4 == (char *)0x0) || (*pcVar4 != 'I')) || (pcVar4[1] != 'D')) ||
       ((pcVar4[2] != 'L' || (pcVar4[3] != 'E')))) {
      puVar9 = &DAT_3c042408;
      iVar8 = 4;
      uVar10 = 0x20;
      do {
        uVar6 = uVar5;
        uVar7 = uVar6 + 1;
        if (0x5f < uVar7) {
          memw();
          *(undefined1 *)(uVar6 + 0x50000048) = 0;
          uVar7 = uVar6;
          goto LAB_42009f7b;
        }
        puVar9 = puVar9 + 1;
        memw();
        *(undefined1 *)(uVar6 + 0x50000048) = uVar10;
        uVar10 = *puVar9;
        iVar8 = iVar8 + -1;
        uVar5 = uVar7;
      } while (iVar8 != 0);
      memw();
      *(undefined1 *)(uVar6 + 0x50000049) = 0;
      if (uVar6 != 0x5e) {
        memw();
        *(char *)(uVar6 + 0x50000049) = cVar3 + '0';
        memw();
        *(undefined1 *)(uVar6 + 0x5000004a) = 0;
        uVar7 = uVar6 + 3;
        if (uVar7 == 0x60) {
          uVar7 = 0x5f;
        }
        else {
          memw();
          *(undefined1 *)(uVar6 + 0x5000004a) = 0x3d;
        }
      }
LAB_42009f7b:
      memw();
      *(undefined1 *)(uVar7 + 0x50000048) = 0;
      uVar5 = uVar7;
      if (pcVar4 != (char *)0x0) {
        while( true ) {
          cVar2 = pcVar4[uVar5 - uVar7];
          if (cVar2 == '\0') break;
          if (0x5f < uVar5 + 1) break;
          memw();
          *(char *)(uVar5 + 0x50000048) = cVar2;
          uVar5 = uVar5 + 1;
        }
      }
      memw();
      *(undefined1 *)(uVar5 + 0x50000048) = 0;
    }
    bVar1 = cVar3 == '\x01';
    cVar3 = '\x01';
    if (bVar1) {
      memw();
      memw();
      if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return;
    }
  } while( true );
}

/* Native entry 0x42020cd0. 1 conflicting call view(s).
 * SHA-256 29d18f12e4000d996054a40bfe8ec9a8dd7529859a13312d57e5ea81fa758e35 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020cd0 FUN_42020cd0 */

void fw_esp_crosscore_int_init(void)
{
  int iVar1;
  uint uVar2;

  fw_xPortEnterCriticalTimeout(&DAT_3fca6608,0xffffffff);
  uVar2 = rsr_prid();
  memw();
  *(undefined4 *)(&DAT_3fcd5d90 + (uVar2 >> 0xd & 1) * 4) = 0;
  fw_vPortExitCritical(&DAT_3fca6608);
  uVar2 = rsr_prid();
  if ((uVar2 >> 0xd & 1) == 0) {
    iVar1 = fw_esp_intr_alloc__gh_args4(0x4f,0x400,fw_esp_crosscore_isr,&DAT_3fcd5d90);
  }
  else {
    iVar1 = fw_esp_intr_alloc(0x50,0x400,fw_esp_crosscore_isr,&DAT_3fcd5d94,0);
  }
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  return;
}

/* Native entry 0x42020d34. 0 conflicting call view(s).
 * SHA-256 3c875c8c7febd0431e7861aed1925a8df9b9bba73b28205859823da4ef322e36 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020d34 FUN_42020d34 */

undefined4 fw_add_entry(int param_1, undefined4 param_2, undefined4 *param_3)
{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  byte bVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;

  puVar2 = (undefined4 *)fw_calloc(1,0x10);
  if (puVar2 == (undefined4 *)0x0) {
    return 0x101;
  }
  if (param_1 == 0) {
    puVar2[2] = param_2;
    fw_xPortEnterCriticalTimeout(&DAT_3fca6610,0xffffffff);
    if (DAT_3fcd5d98 != (undefined4 *)0x0) {
      puVar7 = (undefined4 *)DAT_3fcd5d98__ptr[1];
      if (puVar7 == (undefined4 *)0x0) goto LAB_42020ebe;
      bVar6 = 0;
      bVar1 = false;
      puVar4 = puVar7;
      do {
        if (puVar2 == puVar4) {
          bVar1 = true;
        }
        else {
          bVar6 = bVar6 | *(byte *)(puVar4 + 3) ^ 1;
        }
        puVar4 = (undefined4 *)*puVar4;
      } while (puVar4 != (undefined4 *)0x0);
      if (bVar1) {
        if (DAT_3fca5bc0 != 0) {
          uVar3 = fw_esp_log_timestamp();
          ets_printf("E (%lu) %s: %s(%d): user is already subscribed\n",uVar3,"task_wdt","add_entry"
                     ,199);
        }
        goto LAB_42020dd8;
      }
LAB_42020e55:
      puVar4 = DAT_3fcd5d98;
      *puVar2 = puVar7;
      puVar4[1] = puVar2;
      if (*(char *)((int)puVar4 + 0xd) != '\0') {
        fw_esp_task_wdt_impl_timer_restart(*puVar4);
        *(undefined1 *)((int)DAT_3fcd5d98 + 0xd) = 0;
      }
      if (bVar6 == 1) goto LAB_42020e70;
      goto LAB_42020e7f;
    }
  }
  else {
    puVar2[1] = param_2;
    fw_xPortEnterCriticalTimeout(&DAT_3fca6610,0xffffffff);
    if (DAT_3fcd5d98 != (undefined4 *)0x0) {
      puVar7 = (undefined4 *)DAT_3fcd5d98__ptr[1];
      if (puVar7 != (undefined4 *)0x0) {
        puVar8 = (undefined4 *)0x0;
        bVar6 = 0;
        puVar4 = puVar7;
        do {
          if (puVar2[1] == puVar4[1]) {
            puVar8 = puVar4;
          }
          else {
            bVar6 = bVar6 | *(byte *)(puVar4 + 3) ^ 1;
          }
          puVar4 = (undefined4 *)*puVar4;
        } while (puVar4 != (undefined4 *)0x0);
        if (puVar8 != (undefined4 *)0x0) {
          if (DAT_3fca5bc0 != 0) {
            uVar3 = fw_esp_log_timestamp();
            ets_printf("E (%lu) %s: %s(%d): task is already subscribed\n",uVar3,"task_wdt",
                       "add_entry",0xc4);
          }
LAB_42020dd8:
          uVar3 = 0x102;
          goto LAB_42020ea4;
        }
        goto LAB_42020e55;
      }
LAB_42020ebe:
      puVar7 = DAT_3fcd5d98;
      *puVar2 = 0;
      puVar7[1] = puVar2;
      if (*(char *)((int)puVar7 + 0xd) != '\0') {
        fw_esp_task_wdt_impl_timer_restart(*puVar7);
        *(undefined1 *)((int)DAT_3fcd5d98 + 0xd) = 0;
      }
LAB_42020e7f:
      fw_esp_task_wdt_impl_timer_feed(*DAT_3fcd5d98__ptr);
      for (piVar5 = (int *)DAT_3fcd5d98__ptr[1]; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
        *(undefined1 *)(piVar5 + 3) = 0;
      }
LAB_42020e70:
      fw_vPortExitCritical(&DAT_3fca6610);
      *param_3 = puVar2;
      return 0;
    }
  }
  if (DAT_3fca5bc0 != 0) {
    uVar3 = fw_esp_log_timestamp();
    ets_printf("E (%lu) %s: %s(%d): task watchdog was never initialized\n",uVar3,"task_wdt",
               "add_entry",0xbf);
  }
  uVar3 = 0x103;
LAB_42020ea4:
  fw_vPortExitCritical(&DAT_3fca6610);
  fw_free(puVar2);
  return uVar3;
}

/* Native entry 0x42020ee0. 1 conflicting call view(s).
 * SHA-256 8fe981c0fbb492c800f581e70f870157bda88adfe9cf7d595ac2f7ce52fae828 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020ee0 FUN_42020ee0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_task_wdt_timeout_abort(char param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      undefined4 uStack_30;
      undefined4 uStack_2c;
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;

  memw();
  frame.uStack_30 = 0;
  frame.uStack_2c = 0;
  frame.uStack_28 = 0;
  memw();
  frame.local_24 = DAT_3fcb3174;
  if (DAT_3fca5bc0 != 0) {
    uVar1 = fw_esp_log_timestamp();
    ets_printf("E (%lu) %s: Aborting.\n",uVar1,"task_wdt");
  }
  fw_esp_reset_reason_set_hint(6);
  uVar1 = fw_xTaskGetCurrentTaskHandle();
  iVar2 = fw_vTaskGetSnapshot(uVar1,&frame.uStack_30);
  uVar1 = frame.uStack_2c;
  if (iVar2 != 1) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  DAT_3fcb31ac = 1;
  GH_SLICE1(DAT_3fcd5d9c,0) = 1;
  if (param_1 == '\0') {
    if (DAT_3fca5bc0 != 0) {
      uVar3 = fw_esp_log_timestamp();
      uVar4 = rsr_prid();
      ets_printf("E (%lu) %s: Print CPU %d backtrace\n",uVar3,"task_wdt",uVar4 >> 0xd & 1);
    }
  }
  else if (DAT_3fca5bc0 != 0) {
    uVar3 = fw_esp_log_timestamp();
    uVar4 = rsr_prid();
    ets_printf("E (%lu) %s: Print CPU %d (current core) backtrace\n",uVar3,"task_wdt",
               uVar4 >> 0xd & 1);
  }
  fw_xt_unhandled_exception(uVar1);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42020fbc. 1 conflicting call view(s).
 * SHA-256 ba8d5d84e7ea9ae0c3e8536a80a9827542d962b9c03a3f2f75c8b1d27054919b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020fbc FUN_42020fbc */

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
  frame.local_24 = DAT_3fcb3174;
  if (DAT_3fcd5d98 == 0) {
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
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x42021030. 3 conflicting call view(s).
 * SHA-256 884ff6008a04e7a4b0cb65f636cb53a7a1c5f2893d96b53be6e2072b971e6bef */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021030 FUN_42021030 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_subscribe_idle(uint param_1)
{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  iVar2 = 0;
  do {
    if ((param_1 & 1) == 0) {
      param_1 = param_1 >> 1;
      iVar1 = iVar2;
      goto LAB_42021073;
    }
    do {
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
      param_1 = param_1 >> 1;
      iVar1 = iVar2;
      if (param_1 == 0) {
        return;
      }
LAB_42021073:
      iVar2 = iVar1 + 1;
    } while ((param_1 & 1) != 0);
    param_1 = param_1 >> 1;
    iVar2 = iVar1 + 2;
  } while( true );
}

/* Native entry 0x4202108c. 4 conflicting call view(s).
 * SHA-256 f7712bcb4f1a29de1982b8085d506d57601745286d301b144e4afb28525683f2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202108c FUN_4202108c */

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
  else if (DAT_3fcd5d98 == (undefined4 *)0x0) {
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
        puVar2[2] = iVar3;
        DAT_3fcd5d98 = puVar2;
        if (iVar3 != 0) {
          fw_subscribe_idle__gh_args0();
        }
        if (DAT_3fcd5d98__ptr[1] == 0) {
          *(undefined1 *)((int)DAT_3fcd5d98 + 0xd) = 1;
          return 0;
        }
        uVar1 = *DAT_3fcd5d98__ptr;
        *(undefined1 *)((int)DAT_3fcd5d98 + 0xd) = 0;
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

/* Native entry 0x4202118c. 1 conflicting call view(s).
 * SHA-256 abd01807a54fec5a55afe43bc536cc9398161cf2fa5951de0e9bc2a5c10822ad */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202118c FUN_4202118c */

undefined4 fw_esp_task_wdt_reset(void)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  byte bVar5;
  int *piVar6;

  if (DAT_3fcd5d98 == (undefined4 *)0x0) {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,"task_wdt","E (%lu) %s: %s(%d): TWDT was never initialized\n",uVar2,"task_wdt",
                 "esp_task_wdt_reset",0x2ba);
    return 0x103;
  }
  iVar3 = fw_xTaskGetCurrentTaskHandle();
  fw_xPortEnterCriticalTimeout(&DAT_3fca6610,0xffffffff);
  puVar1 = DAT_3fcd5d98;
  piVar4 = (int *)DAT_3fcd5d98__ptr[1];
  if (piVar4 != (int *)0x0) {
    piVar6 = (int *)0x0;
    bVar5 = 0;
    do {
      if (iVar3 == piVar4[1]) {
        piVar6 = piVar4;
      }
      else {
        bVar5 = bVar5 | *(byte *)(piVar4 + 3) ^ 1;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
    if (piVar6 != (int *)0x0) {
      *(undefined1 *)(piVar6 + 3) = 1;
      if (bVar5 == 0) {
        fw_esp_task_wdt_impl_timer_feed(*puVar1);
        for (piVar4 = (int *)DAT_3fcd5d98__ptr[1]; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          *(undefined1 *)(piVar4 + 3) = 0;
        }
      }
      uVar2 = 0;
      goto LAB_42021253;
    }
  }
  if (DAT_3fca5bc0 != 0) {
    uVar2 = fw_esp_log_timestamp();
    ets_printf("E (%lu) %s: %s(%d): task not found\n",uVar2,"task_wdt","esp_task_wdt_reset",0x2c3);
  }
  uVar2 = 0x105;
LAB_42021253:
  fw_vPortExitCritical(&DAT_3fca6610);
  return uVar2;
}

/* Native entry 0x42021260. 0 conflicting call view(s).
 * SHA-256 9ae1d68d43c0566190d9a5b0104c189e3835a32cdb486f0de88dd4c0b6051e11 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021260 FUN_42021260 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_idle_hook_cb(void)
{
  fw_esp_task_wdt_reset();
  return 1;
}

/* Native entry 0x4202126c. 1 conflicting call view(s).
 * SHA-256 8d1d39f33ba3ea42cf5c280cf9230638c701b54a5716e442e3438fab790f991c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202126c FUN_4202126c */

undefined4 fw_esp_task_wdt_print_triggered_tasks(code *param_1, undefined4 param_2, uint *param_3)
{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;

  puVar4 = *(undefined4 **)(DAT_3fcd5d98 + 4);
  if (puVar4 == (undefined4 *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    if (param_1 == (code *)0x0) {
      if (DAT_3fca5bc0 == 0) goto LAB_420212b8;
      uVar1 = fw_esp_log_timestamp();
      ets_printf("E (%lu) %s: %s\n",uVar1,"task_wdt",
                 "Task watchdog got triggered. The following tasks/users did not reset the watchdog in time:"
                );
      puVar4 = *(undefined4 **)(DAT_3fcd5d98 + 4);
    }
    else {
      (*param_1)(param_2,
                 "Task watchdog got triggered. The following tasks/users did not reset the watchdog in time:"
                );
      puVar4 = *(undefined4 **)(DAT_3fcd5d98 + 4);
    }
    for (; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)*puVar4) {
LAB_420212b8:
      if (*(char *)(puVar4 + 3) == '\0') {
        if (puVar4[1] == 0) {
          uVar1 = puVar4[2];
LAB_42021317:
          if (param_3 != (uint *)0x0) {
            *param_3 = *param_3 | 3;
          }
LAB_42021319:
          pcVar5 = " (CPU 0/1)";
        }
        else {
          uVar1 = fw_pcTaskGetName__gh_args0();
          if (puVar4[1] == 0) goto LAB_42021317;
          uVar2 = fw_xTaskGetCoreID(puVar4[1]);
          if (1 < uVar2) {
            if (param_3 != (uint *)0x0) {
              *param_3 = *param_3 | 3;
            }
            goto LAB_42021319;
          }
          if (param_3 == (uint *)0x0) {
            if (uVar2 != 0) goto LAB_420212fc;
LAB_420212f4:
            pcVar5 = " (CPU 0)";
          }
          else {
            *param_3 = *param_3 | 1U << 0x20 - (0x20 - (uVar2 & 0x1f));
            if (uVar2 == 0) goto LAB_420212f4;
LAB_420212fc:
            pcVar5 = " (CPU 1)";
          }
        }
        if (param_1 == (code *)0x0) {
          if (DAT_3fca5bc0 != 0) {
            uVar3 = fw_esp_log_timestamp();
            ets_printf("E (%lu) %s:  - %s%s\n",uVar3,"task_wdt",uVar1,pcVar5);
          }
        }
        else {
          (*param_1)(param_2,&DAT_3c04567c);
          (*param_1)(param_2,uVar1);
          (*param_1)(param_2,pcVar5);
        }
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x42021378. 2 conflicting call view(s).
 * SHA-256 68f4ac64eece560fafad17192917512afc23f838d3ce828b0901d49e2c4d3034 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021378 FUN_42021378 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_task_wdt_isr(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  fw_xPortEnterCriticalTimeout(&DAT_3fca6610,0xffffffff);
  fw_esp_task_wdt_impl_timeout_triggered(*DAT_3fcd5d98__ptr);
  cVar1 = *(char *)(DAT_3fcd5d98 + 3);
  frame.uStack_28 = 0;
  iVar4 = fw_esp_task_wdt_print_triggered_tasks(0,0,&frame.uStack_28);
  if (iVar4 == 0) {
    if (DAT_3fca5bc0 == 0) goto LAB_4202141b;
    uVar5 = fw_esp_log_timestamp();
    ets_printf("E (%lu) %s: %s\n",uVar5,"task_wdt",s__Tasks_currently_running__3fcb26ab + 1);
    iVar4 = 0;
    if (DAT_3fca5bc0 == 0) goto LAB_4202141b;
    do {
      uVar5 = fw_esp_log_timestamp();
      fw_xTaskGetCurrentTaskHandleForCore(iVar4);
      uVar6 = fw_pcTaskGetName__gh_args0();
      ets_printf("E (%lu) %s: CPU %d: %s\n",uVar5,"task_wdt",iVar4,uVar6);
      if (iVar4 == 1) break;
LAB_4202141b:
      iVar4 = 1;
    } while (DAT_3fca5bc0 != 0);
    fw_vPortExitCritical(&DAT_3fca6610);
    fw_esp_task_wdt_isr_user_handler();
    uVar3 = frame.uStack_28;
    if (frame.uStack_28 == 0) {
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args4(0,0,0,0);
    }
    uVar7 = rsr_prid();
    uVar7 = uVar7 >> 0xd & 1;
    bVar2 = uVar7 == 0;
    if (cVar1 == '\0') {
      if ((frame.uStack_28 & 1U << (sbyte)uVar7) != 0) {
        if (DAT_3fca5bc0 != 0) {
          uVar5 = fw_esp_log_timestamp();
          ets_printf("E (%lu) %s: Print CPU %d (current core) backtrace\n",uVar5,"task_wdt",uVar7);
        }
        fw_esp_backtrace_print(100);
      }
      if ((uVar3 & 1U << bVar2) != 0) {
        if (DAT_3fca5bc0 != 0) {
          uVar5 = fw_esp_log_timestamp();
          ets_printf("E (%lu) %s: Print CPU %d backtrace\n",uVar5,"task_wdt",bVar2);
        }
        fw_esp_crosscore_int_send_print_backtrace(bVar2);
      }
    }
    else {
      if ((~frame.uStack_28 & 3) == 0) {
        if (DAT_3fca5bc0 != 0) {
          uVar5 = fw_esp_log_timestamp();
          ets_printf("E (%lu) %s: Print CPU %d (current core) backtrace\n",uVar5,"task_wdt",uVar7);
        }
        fw_esp_backtrace_print(100);
        fw_esp_crosscore_int_send_twdt_abort(bVar2);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      if ((frame.uStack_28 & 1U << bVar2) != 0) {
        fw_esp_crosscore_int_send_twdt_abort(bVar2);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      fw_task_wdt_timeout_abort(1);
    }
  }
  else {
    fw_vPortExitCritical(&DAT_3fca6610);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4202151c. 0 conflicting call view(s).
 * SHA-256 324217bc69e6263928d5c011ed44720477685ef0b716932b0c3e110aa7895cce */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202151c FUN_4202151c */

int fw_esp_task_wdt_impl_timer_allocate(uint *param_1, undefined4 param_2, undefined4 *param_3)
{
  uint uVar1;
  int iVar2;
  int iVar3;

  if ((param_1 == (uint *)0x0) || (param_3 == (undefined4 *)0x0 || param_1 == (uint *)0x0)) {
    iVar2 = 0x103;
  }
  else {
    iVar2 = fw_esp_intr_alloc(0x34,0,param_2,param_3 == (undefined4 *)0x0 || param_1 == (uint *)0x0,
                         &DAT_3fcd5da8);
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
      FUN_40000dbc(&DAT_3fcd5da0,1,40000);
      FUN_40000de0(&DAT_3fcd5da0);
      FUN_40000dd4(&DAT_3fcd5da0,0,*param_1 * 2,1);
      FUN_40000dd4(&DAT_3fcd5da0,1,*param_1 << 2,3);
      FUN_40000dec(&DAT_3fcd5da0);
      *param_3 = &DAT_3fcd5da0;
    }
  }
  return iVar2;
}

/* Native entry 0x420215f0. 0 conflicting call view(s).
 * SHA-256 aee4549ab6a355bf82d949552af5982529ed930571358e83be261389126d6867 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420215f0 FUN_420215f0 */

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

/* Native entry 0x42021618. 0 conflicting call view(s).
 * SHA-256 294b472fc70cafe83e12684fa7ed57b85c51dd040a8fdef7c5ea5eb679d55024 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021618 FUN_42021618 */

void fw_esp_task_wdt_impl_timeout_triggered(int param_1)
{
  if (param_1 != 0) {
    FUN_40000de0(param_1);
    FUN_40000e10(param_1);
    FUN_40000dec(param_1);
  }
  return;
}

/* Native entry 0x42021638. 0 conflicting call view(s).
 * SHA-256 b08878b1519c07785c0cbd65fb60eb7ef230ff7a078bc64dae98baed37613c71 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021638 FUN_42021638 */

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

/* Native entry 0x42026164. 0 conflicting call view(s).
 * SHA-256 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026164 FUN_42026164 */

undefined4 fw_panic_soc_check_pseudo_cause(void)
{
  return 0;
}

/* Native entry 0x4202616c. 0 conflicting call view(s).
 * SHA-256 601dd368d57d584745de4090efbd6889a15782a91f3ca0aa0465305c2e71e408 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202616c FUN_4202616c */

undefined4 fw_panic_get_address(int param_1)
{
  return *(undefined4 *)(param_1 + 4);
}

/* Native entry 0x42026174. 0 conflicting call view(s).
 * SHA-256 c16f5545312d1a0b0ab08f3f79199d6688948f2b363b46e5fd31ba54430720b2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026174 FUN_42026174 */

undefined4 fw_panic_get_cause(int param_1)
{
  return *(undefined4 *)(param_1 + 0x50);
}

/* Native entry 0x4202617c. 0 conflicting call view(s).
 * SHA-256 deb23c2ca929c17549c3b0a05f6f3cc126b00f7cbbaf0b90a3b2e8cd84781e6c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202617c FUN_4202617c */

void fw_panic_set_address(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}

/* Native entry 0x42026184. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026184 FUN_42026184 */

void fw_panic_clear_active_interrupts(void)
{
  return;
}

/* Native entry 0x4202c0b8. 0 conflicting call view(s).
 * SHA-256 95299acacd4eb3e5b2dd7241fe724516ef04cb9f00284d8fc4d5a9d9f2dc4908 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c0b8 FUN_4202c0b8 */

undefined4 fw_esp_register_freertos_idle_hook_for_cpu(undefined4 param_1, uint param_2)
{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  uVar1 = 0x102;
  if (param_2 < 2) {
    uVar6 = 0;
    fw_xPortEnterCriticalTimeout(&DAT_3fca5bb0,0xffffffff);
    piVar3 = (int *)(&DAT_3fcb3214 + param_2 * 0x20);
    iVar4 = 0;
    iVar5 = 7;
    while (iVar2 = *piVar3, piVar3 = piVar3 + 1, iVar2 != 0) {
      iVar4 = iVar4 + 1;
      if (iVar5 == 0 || (bool)((byte)(uVar6 >> 4) & 1)) {
        fw_vPortExitCritical(&DAT_3fca5bb0);
        return 0x101;
      }
      iVar5 = iVar5 + -1;
    }
    *(undefined4 *)(&DAT_3fcb3214 + (param_2 * 8 + iVar4) * 4) = param_1;
    fw_vPortExitCritical(&DAT_3fca5bb0);
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x4202c10c. 0 conflicting call view(s).
 * SHA-256 bb0207293d166760f787da89f268558a0b21e1711dd35d76d672bbf1fdfe8f1d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c10c FUN_4202c10c */

undefined4 fw_esp_register_freertos_tick_hook_for_cpu(undefined4 param_1, uint param_2)
{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  uVar1 = 0x102;
  if (param_2 < 2) {
    uVar6 = 0;
    fw_xPortEnterCriticalTimeout(&DAT_3fca5bb0,0xffffffff);
    piVar3 = (int *)(&DAT_3fcb31d4 + param_2 * 0x20);
    iVar4 = 0;
    iVar5 = 7;
    while (iVar2 = *piVar3, piVar3 = piVar3 + 1, iVar2 != 0) {
      iVar4 = iVar4 + 1;
      if (iVar5 == 0 || (bool)((byte)(uVar6 >> 4) & 1)) {
        fw_vPortExitCritical(&DAT_3fca5bb0);
        return 0x101;
      }
      iVar5 = iVar5 + -1;
    }
    *(undefined4 *)(&DAT_3fcb31d4 + (param_2 * 8 + iVar4) * 4) = param_1;
    fw_vPortExitCritical(&DAT_3fca5bb0);
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x4202c160. 0 conflicting call view(s).
 * SHA-256 7784b2c7f735a39e0ffae6da32190f44cb4023c77cacc2f6d2f62ff784df2486 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c160 FUN_4202c160 */

void fw_esp_panic_handler_feed_wdts_part_0(void)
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

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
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
  iVar1 = FUN_40000e34(&DAT_3fca5b98);
  if (iVar1 != 0) {
    FUN_40000de0(&DAT_3fca5b98);
    FUN_40000e1c(&DAT_3fca5b98);
    FUN_40000dec(&DAT_3fca5b98);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4202c210. 0 conflicting call view(s).
 * SHA-256 c296283fe403a029fb6e747b6bed43cc93558d815dde6f287712e83efe75166e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c210 FUN_4202c210 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_print_abort_details(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_29[7];
      char local_29;
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  char *pcVar2;

  memw();
  cVar1 = *DAT_3fcb31a8__ptr;
  memw();
  frame.local_24 = DAT_3fcb3174;
  if (cVar1 != '\0') {
    pcVar2 = DAT_3fcb31a8;
    do {
      frame.local_29 = cVar1;
      pcVar2 = pcVar2 + 1;
      frame.uStack_28 = 0;
      do {
        memw();
      } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca5b94 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
      fw_uart_hal_write_txfifo(&PTR_DR_REG_UART_BASE_3fca5b94,&frame.local_29,1,&frame.uStack_28);
      cVar1 = *pcVar2;
    } while (*pcVar2 != '\0');
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4202c278. 0 conflicting call view(s).
 * SHA-256 7faba87994b5b97d35219cbd3c6479a567135d8d166ca70186be6fc22b4f6e39 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c278 FUN_4202c278 */

void fw_panic_print_str(char *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_29[7];
      char local_29;
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;

  memw();
  cVar1 = *param_1;
  memw();
  frame.local_24 = DAT_3fcb3174;
  if (cVar1 != '\0') {
    do {
      frame.local_29 = cVar1;
      param_1 = param_1 + 1;
      frame.uStack_28 = 0;
      do {
        memw();
      } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca5b94 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
      fw_uart_hal_write_txfifo(&PTR_DR_REG_UART_BASE_3fca5b94,&frame.local_29,1,&frame.uStack_28);
      cVar1 = *param_1;
    } while (*param_1 != '\0');
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4202c2dc. 0 conflicting call view(s).
 * SHA-256 2756df5d26829421568a2535f7afa3c229c80e247fece8592c5d90b9b9b40240 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c2dc FUN_4202c2dc */

void fw_panic_print_hex(uint param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_29[7];
      char local_29;
      undefined4 uStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  int iVar2;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  iVar2 = 8;
  do {
    bVar1 = (byte)(param_1 >> 0x18);
    if (param_1 >> 0x1c < 10) {
      frame.local_29 = (bVar1 >> 4) + 0x30;
      do {
        memw();
      } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca5b94 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
    }
    else {
      frame.local_29 = (bVar1 >> 4) + 0x57;
      do {
        memw();
      } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca5b94 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
    }
    frame.uStack_28 = 0;
    iVar2 = iVar2 + -1;
    fw_uart_hal_write_txfifo(&PTR_DR_REG_UART_BASE_3fca5b94,&frame.local_29,1,&frame.uStack_28);
    param_1 = param_1 << 4;
  } while (iVar2 != 0);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4202c35c. 3 conflicting call view(s).
 * SHA-256 3e4515108c7e05451c59c41a5280711267e18f8f5a038ee24dd9aeb15f289756 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c35c FUN_4202c35c */

void fw_panic_print_dec(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_29[7];
      char local_29;
      int local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;

  frame.local_28 = param_1 / 10;
  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  if (frame.local_28 == 0) {
    frame.local_29 = ' ';
    do {
      memw();
    } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca5b94 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
    fw_uart_hal_write_txfifo__gh_args3(&PTR_DR_REG_UART_BASE_3fca5b94,&frame.local_29,1);
  }
  else {
    frame.local_29 = (char)frame.local_28 + '0';
    frame.local_28 = 0;
    do {
      memw();
    } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca5b94 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
    fw_uart_hal_write_txfifo__gh_args3(&PTR_DR_REG_UART_BASE_3fca5b94,&frame.local_29,1);
  }
  do {
    memw();
  } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca5b94 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
  fw_uart_hal_write_txfifo__gh_args3(&PTR_DR_REG_UART_BASE_3fca5b94,&frame.local_29,1);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4202c428. 0 conflicting call view(s).
 * SHA-256 23788a1a173012c859912454716459a3c1efdf953c1c2acaccaca43d7c6619c5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c428 FUN_4202c428 */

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
  frame.iStack_24 = DAT_3fcb3174;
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
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4202c4a0. 0 conflicting call view(s).
 * SHA-256 c0d4606801be12e33be383d17d412c300be9f0596e4c08d46944b1e769a55db2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c4a0 FUN_4202c4a0 */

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
  frame.iStack_24 = DAT_3fcb3174;
  frame.uStack_2c = 0;
  frame.puStack_28 = &DR_REG_RTCCNTL_BASE;
  FUN_40000dbc(&frame.uStack_2c,0,0,0);
  iVar1 = fw_rtc_clk_slow_freq_get_hz();
  FUN_40000de0(&frame.uStack_2c);
  FUN_40000dd4(&frame.uStack_2c,0,(uint)(iVar1 * param_1) / 1000);
  FUN_40000df8(&frame.uStack_2c);
  FUN_40000dec(&frame.uStack_2c);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4202c51c. 0 conflicting call view(s).
 * SHA-256 1ea7de8edee828deb9af62269cda3745462e0fcee21283bb5a2766633f9a47f5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c51c FUN_4202c51c */

void fw_esp_panic_handler_feed_wdts(void)
{
  uint uVar1;

  uVar1 = rsr_prid();
  if (*(uint *)(&DAT_3fca6a1c + (uVar1 >> 0xd & 1) * 4) < 3) {
    fw_esp_panic_handler_feed_wdts_part_0();
  }
  return;
}

/* Native entry 0x4202c538. 0 conflicting call view(s).
 * SHA-256 b4b84a4d64b55e79cfa9d10ab6613005f68e36a0091ad394dbd54b2e7b0d4df6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c538 FUN_4202c538 */

void fw_esp_panic_handler_increment_entry_count(void)
{
  uint uVar1;
  uint uVar2;

  uVar2 = rsr_prid();
  uVar1 = *(uint *)(&DAT_3fca6a1c + (uVar2 >> 0xd & 1) * 4) + 1;
  *(uint *)(&DAT_3fca6a1c + (uVar2 >> 0xd & 1) * 4) = uVar1;
  if (2 < uVar1) {
    fw_panic_print_str("Panic handler entered multiple times. Abort panic handling. Rebooting ...\r\n");
    fw_panic_restart();
  }
  return;
}

/* Native entry 0x4202c560. 1 conflicting call view(s).
 * SHA-256 a8a7b649269442298ead93b037db2e333bf21d0c4ce532b084516a7f60dae7b3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c560 FUN_4202c560 */

void fw_esp_panic_handler(int *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_31[7];
      char local_31;
      uint local_30;
      char *pcStack_2c;
      size_t sStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char *pcVar1;
  int iVar2;
  undefined *puVar3;
  char *pcVar4;
  char cVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  uVar6 = rsr_prid();
  if (*(uint *)(&DAT_3fca6a1c + (uVar6 >> 0xd & 1) * 4) < 3) {
    fw_esp_panic_handler_feed_wdts_part_0();
  }
  uVar6 = (uint)DAT_3fcb31ac;
  if (uVar6 == 0) {
    if (param_1[2] == 0) {
      pcVar1 = (char *)param_1[3];
    }
    else {
      pcVar1 = "uru Meditation Error: Core ";
      frame.local_31 = 'G';
      do {
        do {
          memw();
        } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca5b94 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
        frame.local_30 = uVar6;
        fw_uart_hal_write_txfifo(&PTR_DR_REG_UART_BASE_3fca5b94,&frame.local_31,1,&frame.local_30);
        frame.local_31 = *pcVar1;
        pcVar1 = pcVar1 + 1;
      } while (pcVar1 != "");
      iVar8 = *param_1;
      iVar2 = iVar8 / 10;
      cVar5 = (char)iVar2;
      if (iVar2 == 0) {
        frame.local_31 = ' ';
        do {
          memw();
        } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca5b94 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
      }
      else {
        frame.local_31 = cVar5 + '0';
        do {
          memw();
        } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca5b94 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
      }
      frame.local_30 = 0;
      fw_uart_hal_write_txfifo(&PTR_DR_REG_UART_BASE_3fca5b94,&frame.local_31,1,&frame.local_30);
      frame.local_31 = (char)iVar8 + cVar5 * -10 + '0';
      frame.local_30 = 0;
      do {
        memw();
      } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca5b94 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
      fw_uart_hal_write_txfifo(&PTR_DR_REG_UART_BASE_3fca5b94,&frame.local_31,1,&frame.local_30);
      frame.local_31 = ' ';
      pcVar1 = "panic\'ed (";
      do {
        frame.local_30 = 0;
        do {
          memw();
        } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca5b94 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
        fw_uart_hal_write_txfifo(&PTR_DR_REG_UART_BASE_3fca5b94,&frame.local_31,1,&frame.local_30);
        frame.local_31 = *pcVar1;
        pcVar1 = pcVar1 + 1;
      } while (pcVar1 != "). ");
      pcVar1 = (char *)param_1[2];
      frame.local_31 = *pcVar1;
      while (frame.local_31 != '\0') {
        pcVar1 = pcVar1 + 1;
        frame.local_30 = 0;
        do {
          memw();
        } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca5b94 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
        fw_uart_hal_write_txfifo(&PTR_DR_REG_UART_BASE_3fca5b94,&frame.local_31,1,&frame.local_30);
        frame.local_31 = *pcVar1;
      }
      puVar3 = &DAT_3c0409f0;
      frame.local_31 = ')';
      do {
        frame.local_30 = 0;
        do {
          memw();
        } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca5b94 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
        fw_uart_hal_write_txfifo(&PTR_DR_REG_UART_BASE_3fca5b94,&frame.local_31,1,&frame.local_30);
        frame.local_31 = puVar3[1];
        puVar3 = puVar3 + 1;
      } while (puVar3 != &UNK_3c0409f3);
      pcVar1 = (char *)param_1[3];
    }
    if (pcVar1 != (char *)0x0) {
      frame.local_31 = *pcVar1;
      while (frame.local_31 != '\0') {
        pcVar1 = pcVar1 + 1;
        frame.local_30 = 0;
        do {
          memw();
        } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca5b94 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
        fw_uart_hal_write_txfifo(&PTR_DR_REG_UART_BASE_3fca5b94,&frame.local_31,1,&frame.local_30);
        frame.local_31 = *pcVar1;
      }
    }
  }
  else {
    pcVar7 = fw_print_abort_details;
    if (DAT_3fcb31a8 == (char *)0x0) {
      pcVar7 = (code *)0x0;
    }
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[4] = (int)pcVar7;
    param_1[1] = 3;
  }
  pcVar4 = "\r\n";
  cVar5 = '\r';
  pcVar1 = "\r\n";
  do {
    frame.local_30 = 0;
    do {
      memw();
    } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca5b94 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
    frame.local_31 = cVar5;
    fw_uart_hal_write_txfifo(&PTR_DR_REG_UART_BASE_3fca5b94,&frame.local_31,1,&frame.local_30);
    cVar5 = pcVar1[1];
    pcVar1 = pcVar1 + 1;
  } while (pcVar1 != "");
  if ((code *)param_1[4] != (code *)0x0) {
    (*(code *)param_1[4])(param_1[7]);
  }
  cVar5 = '\r';
  do {
    frame.local_30 = 0;
    do {
      memw();
    } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca5b94 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
    frame.local_31 = cVar5;
    fw_uart_hal_write_txfifo(&PTR_DR_REG_UART_BASE_3fca5b94,&frame.local_31,1,&frame.local_30);
    cVar5 = pcVar4[1];
    pcVar4 = pcVar4 + 1;
  } while (pcVar4 != "");
  uVar6 = rer(0x10200c);
  if ((uVar6 & 1) == 0) {
    fw_esp_panic_handler_feed_wdts();
    if ((code *)param_1[5] != (code *)0x0) {
      (*(code *)param_1[5])(param_1[7]);
    }
    fw_panic_print_str("\r\n");
    fw_panic_clear_active_interrupts__gh_args1(param_1[7]);
    DAT_3fcb31ac = 0;
    fw_panic_print_str("\r\nELF file SHA256: ");
    fw_panic_print_str(&DAT_3fcb30d8);
    fw_panic_print_str("\r\n");
    fw_panic_print_str("\r\n");
    fw_esp_panic_handler_feed_wdts();
    iVar2 = fw_esp_reset_reason_get_hint();
    if (iVar2 == 0) {
      if (param_1[1] == 1) {
        fw_esp_reset_reason_set_hint(5);
      }
      else if (param_1[1] == 2) {
        fw_esp_reset_reason_set_hint(6);
      }
      else {
        fw_esp_reset_reason_set_hint(4);
      }
    }
    fw_panic_print_str("Rebooting...\r\n");
    fw_panic_restart();
    goto LAB_4202c948;
  }
  if ((char)param_1[8] == '\0') {
    if (DAT_3fcb31ac != 0) {
      pcVar1 = DAT_3fcb31a8;
      goto LAB_4202c806;
    }
  }
  else {
    pcVar1 = (char *)param_1[2];
LAB_4202c806:
    if (pcVar1 != (char *)0x0) {
      frame.pcStack_2c = pcVar1;
      frame.sStack_28 = strlen(pcVar1);
      breakpoint(0x1000,0x4202c81a,1,0xe);
    }
  }
  cVar5 = 'S';
  pcVar1 = "etting breakpoint at 0x";
  do {
    frame.local_30 = 0;
    do {
      memw();
    } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca5b94 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
    frame.local_31 = cVar5;
    fw_uart_hal_write_txfifo(&PTR_DR_REG_UART_BASE_3fca5b94,&frame.local_31,1,&frame.local_30);
    cVar5 = *pcVar1;
    pcVar1 = pcVar1 + 1;
  } while (pcVar1 != "");
  fw_panic_print_hex(param_1[6]);
  cVar5 = ' ';
  pcVar1 = "and returning...\r\n";
  do {
    frame.local_30 = 0;
    do {
      memw();
    } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca5b94 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
    frame.local_31 = cVar5;
    fw_uart_hal_write_txfifo(&PTR_DR_REG_UART_BASE_3fca5b94,&frame.local_31,1,&frame.local_30);
    cVar5 = *pcVar1;
    pcVar1 = pcVar1 + 1;
  } while (pcVar1 != "\r\nELF file SHA256: ");
  fw_esp_panic_handler_disable_timg_wdts();
  FUN_40000de0(&DAT_3fca5b98);
  FUN_40000e04(&DAT_3fca5b98);
  FUN_40000dec(&DAT_3fca5b98);
  fw_esp_cpu_set_breakpoint(0,param_1[6]);
  memw();
  memw();
  if (frame.iStack_24 == DAT_3fcb3174) {
    return;
  }
LAB_4202c948:
                    /* WARNING: Subroutine does not return */
  fw___stack_chk_fail();
}

/* Native entry 0x4202c950. 0 conflicting call view(s).
 * SHA-256 f6975ebc44d59fd0bd0d8c5bc420158ad6b50e0e076da8deee3a86e4d31e1a79 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c950 FUN_4202c950 */

undefined4 fw_esp_reset_reason(void)
{
  return DAT_3fcd5dac;
}

