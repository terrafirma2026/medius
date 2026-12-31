/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x403764f0. 0 conflicting call view(s).
 * SHA-256 afabcd44a3a5b77d23ca6d6586bbf33af19c430dd370ab11c59999383f2ab4ca */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403764f0 FUN_403764f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_esp_clk_cpu_freq(void)
{
  int iVar1;

  iVar1 = ets_get_cpu_frequency();
  return iVar1 * 1000000;
}

/* Native entry 0x40376504. 0 conflicting call view(s).
 * SHA-256 24bc1a5dcbec6b8a87bc01079717b2224499d9650bb8521c223e0b4e833e74ae */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376504 FUN_40376504 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_esp_clk_apb_freq(void)
{
  int iVar1;
  uint uVar2;

  iVar1 = ets_get_cpu_frequency();
  uVar2 = iVar1 * 1000000;
  return (uVar2 < 80000000) * uVar2 + (uint)(uVar2 >= 80000000) * 80000000;
}

/* Native entry 0x4037651c. 0 conflicting call view(s).
 * SHA-256 ca9d07d359d5f0cc6a3f7e92ebc8611a443a279aa5f5ca2933465c52f43d5775 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037651c FUN_4037651c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_esp_clk_xtal_freq(void)
{
  int iVar1;

  iVar1 = fw_rtc_clk_xtal_freq_get();
  return iVar1 * 1000000;
}

/* Native entry 0x4037652c. 0 conflicting call view(s).
 * SHA-256 6d0468f7c51bf3a8e260c660d7e658da8b1b9b744e64dcf77d8750b17ca1e46e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037652c FUN_4037652c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_esp_random(void)
{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;

  iVar4 = fw_esp_clk_cpu_freq();
  iVar5 = fw_esp_clk_apb_freq();
  uVar8 = 0;
  uVar6 = 0;
  do {
    do {
      iVar7 = rsr_ccount();
      memw();
      uVar1 = DAT_6003507c;
      uVar6 = uVar6 ^ uVar1;
    } while ((uint)(iVar7 - DAT_3fcb3378) < (uint)((iVar4 / iVar5) * 0x6f2));
    memw();
    uVar1 = DAT_6000800c;
    memw();
    DAT_6000800c = uVar1 | 0x80000000;
    memw();
    uVar2 = DAT_60008010;
    memw();
    uVar3 = DAT_60008014;
    uVar1 = uVar8 & 0x1f;
    uVar8 = uVar8 + 8;
    uVar6 = uVar6 ^ (uVar2 & 0xff) << 0x20 - (0x20 - uVar1);
  } while (uVar8 != 0x20);
  DAT_3fcb3378 = iVar7;
  memw();
  uVar8 = DAT_6003507c;
  return uVar6 ^ uVar8;
}

/* Native entry 0x403765a8. 0 conflicting call view(s).
 * SHA-256 efbd880868cc09b5d5e18c669ce4d5b205936d31be9c046ad8d6e900a3420997 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403765a8 FUN_403765a8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_shared_intr_isr(int param_1)
{
  uint *puVar1;
  uint *puVar2;

  puVar1 = *(uint **)(param_1 + 8);
  fw_xPortEnterCriticalTimeout(&DAT_3fca5bd4,0xffffffff);
  for (; puVar1 != (uint *)0x0; puVar1 = (uint *)puVar1[5]) {
    if (((*puVar1 & 1) == 0) &&
       ((puVar2 = (uint *)puVar1[1], puVar2 == (uint *)0x0 || (memw(), (*puVar2 & puVar1[2]) != 0)))
       ) {
      (*(code *)puVar1[3])(puVar1[4]);
    }
  }
  fw_vPortExitCritical(&DAT_3fca5bd4);
  return;
}

/* Native entry 0x403765e4. 0 conflicting call view(s).
 * SHA-256 2def0bd3bda643ae3097f5c238dba7d89b4eb8af636748044572ae492d118385 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403765e4 FUN_403765e4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_intr_enable(int *param_1)
{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;

  if (param_1 == (int *)0x0) {
LAB_4037663b:
    uVar1 = 0x102;
  }
  else {
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fca5bd4,0xffffffff);
    puVar4 = (uint *)param_1[1];
    puVar5 = (uint *)*param_1;
    if (puVar4 == (uint *)0x0) {
      iVar6 = (int)(short)puVar5[1];
    }
    else {
      uVar2 = *puVar4;
      *puVar4 = uVar2 & 0xfffffffe;
      iVar6 = (int)((uVar2 & 0xfffffffe) << 0xf) >> 0x10;
    }
    uVar7 = *puVar5;
    uVar2 = uVar7 >> 0x10 & 1;
    if (iVar6 < 0) {
      uVar3 = rsr_prid();
      if ((uVar3 >> 0xd & 1) != uVar2) {
        fw_xPortInIsrContext();
        fw_vPortExitCritical(&DAT_3fca5bd4);
        goto LAB_4037663b;
      }
      fw_xt_ints_on(1U << 0x20 - (0x20 - (uVar7 >> 0x11 & 0x1f)));
    }
    else {
      intr_matrix_set(uVar2,iVar6,uVar7 >> 0x11 & 0x1f);
    }
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fca5bd4);
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x40376660. 2 conflicting call view(s).
 * SHA-256 14a2f10c929d18f187b4396877e229bd3d168fe7fec49dcc1d1a33cb7fdd6389 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376660 FUN_40376660 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_intr_disable(undefined4 *param_1)
{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;

  if (param_1 == (undefined4 *)0x0) {
LAB_403766df:
    uVar1 = 0x102;
  }
  else {
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fca5bd4,0xffffffff);
    puVar2 = (uint *)param_1[1];
    puVar5 = (uint *)*param_1;
    if (puVar2 == (uint *)0x0) {
      iVar4 = (int)(short)puVar5[1];
      if (-1 < iVar4) goto LAB_403766b7;
LAB_403766c8:
      uVar3 = rsr_prid();
      if ((*puVar5 >> 0x10 & 1) != (uVar3 >> 0xd & 1)) {
        fw_xPortInIsrContext();
        fw_vPortExitCritical(&DAT_3fca5bd4);
        goto LAB_403766df;
      }
      fw_xt_ints_off__gh_args2(1U << 0x20 - (0x20 - (*puVar5 >> 0x11 & 0x1f)),iVar4);
    }
    else {
      uVar3 = *puVar2;
      *puVar2 = uVar3 | 1;
      puVar2 = (uint *)puVar5[2];
      iVar4 = (int)((uVar3 | 1) << 0xf) >> 0x10;
      if (puVar2 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
        fw___assert_func__gh_args4(0,0,0,0);
      }
      do {
        if ((iVar4 == (int)(*puVar2 << 0xf) >> 0x10) && ((*puVar2 & 1) == 0)) {
          if (iVar4 < 0) goto LAB_403766c8;
          goto LAB_403766f9;
        }
        puVar2 = (uint *)puVar2[5];
      } while (puVar2 != (uint *)0x0);
      if (iVar4 < 0) goto LAB_403766c8;
LAB_403766b7:
      intr_matrix_set(*puVar5 >> 0x10 & 1,iVar4,6);
    }
LAB_403766f9:
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fca5bd4);
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x40376718. 0 conflicting call view(s).
 * SHA-256 f7f4e6b9209f41bc95d27291e14a341472bbc210cf309762df97c2e24d8e51e3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376718 FUN_40376718 */

void fw_esp_intr_noniram_disable(void)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fca5bd4,0xffffffff);
  uVar2 = rsr_prid();
  uVar2 = uVar2 >> 0xd & 1;
  uVar3 = *(uint *)(&DAT_3fcb3388 + uVar2 * 4);
  if ((&DAT_3fcb337c)[uVar2] != '\0') {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  (&DAT_3fcb337c)[uVar2] = '\x01';
  uVar1 = rsr_intenable();
  fw_xt_ints_off(uVar3);
  fw_rtc_isr_noniram_disable(uVar2);
  *(uint *)(&DAT_3fcb3380 + uVar2 * 4) = uVar3 & uVar1;
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca5bd4);
  return;
}

/* Native entry 0x4037676c. 0 conflicting call view(s).
 * SHA-256 f8a1a87d72c742066e1fa9189fe5d8180b317fa014070af71ff73f7d4c495f2a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037676c FUN_4037676c */

void fw_esp_intr_noniram_enable(void)
{
  uint uVar1;
  undefined4 uVar2;

  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fca5bd4,0xffffffff);
  uVar1 = rsr_prid();
  uVar1 = uVar1 >> 0xd & 1;
  uVar2 = *(undefined4 *)(&DAT_3fcb3380 + uVar1 * 4);
  if ((&DAT_3fcb337c)[uVar1] == '\0') {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  (&DAT_3fcb337c)[uVar1] = '\0';
  fw_xt_ints_on(uVar2);
  fw_rtc_isr_noniram_enable(uVar1);
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca5bd4);
  return;
}

/* Native entry 0x403767b0. 0 conflicting call view(s).
 * SHA-256 910a4032ce92d535155a721ee5fdf0f0b761b31c8733b6d258528e7ff9a83cac */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403767b0 FUN_403767b0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_intr_enable_source(uint param_1)
{
  fw_xt_ints_on(1U << 0x20 - (0x20 - (param_1 & 0x1f)));
  return;
}

/* Native entry 0x403767c0. 0 conflicting call view(s).
 * SHA-256 b63cefa2a3ec02827207526d9cb2f630efaf125c1a78cc0e66965811247c3731 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403767c0 FUN_403767c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_intr_disable_source(uint param_1)
{
  fw_xt_ints_off(1U << 0x20 - (0x20 - (param_1 & 0x1f)));
  return;
}

/* Native entry 0x403767d0. 0 conflicting call view(s).
 * SHA-256 9052f72e2c9b62490142c6d4974cfd4489042fe844093566e44742be2d321e04 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403767d0 FUN_403767d0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_rtc_isr(void)
{
  uint uVar1;
  uint *puVar2;

  memw();
  uVar1 = DAT_60008048;
  fw_xPortEnterCriticalTimeout(&DAT_3fca6a24,0xffffffff);
  for (puVar2 = DAT_3fca6a2c; puVar2 != (uint *)0x0; puVar2 = (uint *)puVar2[4]) {
    if ((uVar1 & *puVar2) != 0) {
      fw_vPortExitCritical(&DAT_3fca6a24);
      (*(code *)puVar2[1])(puVar2[2]);
      fw_xPortEnterCriticalTimeout(&DAT_3fca6a24,0xffffffff);
    }
  }
  fw_vPortExitCritical(&DAT_3fca6a24);
  memw();
  DAT_6000804c = uVar1;
  return;
}

/* Native entry 0x40376820. 0 conflicting call view(s).
 * SHA-256 5c564f7deb306ac7ed14240a6424ef42b77932c7314eca5409393480bbba2573 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376820 FUN_40376820 */

void fw_rtc_isr_noniram_disable(int param_1)
{
  uint uVar1;
  uint uVar2;

  if (DAT_3fca6a30 == param_1) {
    fw_periph_rcc_enter();
    memw();
    uVar1 = DAT_60008040;
    memw();
    uVar2 = DAT_60008040;
    DAT_3fca6a34 = DAT_3fca6a34 | uVar1;
    memw();
    DAT_60008040 = uVar2 & DAT_3fca6a38;
    fw_periph_rcc_exit();
  }
  return;
}

/* Native entry 0x4037685c. 0 conflicting call view(s).
 * SHA-256 bacc57dd496464a77e42cc29454bb169bdf77887b29bb78b4259d57a8d36e94d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037685c FUN_4037685c */

void fw_rtc_isr_noniram_enable(int param_1)
{
  if (DAT_3fca6a30 == param_1) {
    fw_periph_rcc_enter();
    memw();
    DAT_60008040 = DAT_3fca6a34;
    DAT_3fca6a34 = 0;
    fw_periph_rcc_exit();
  }
  return;
}

/* Native entry 0x40376884. 0 conflicting call view(s).
 * SHA-256 49b330cfbdabf6758bd853cc40e59bd2bf8a6e2bc4b038d6094910c1a5620df0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376884 FUN_40376884 */

void fw_esp_heap_adjust_alignment_to_hw(uint *param_1, uint *param_2, uint *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  memw();
  uVar3 = *param_3;
  memw();
  frame.local_24 = DAT_3fcb3174;
  if ((uVar3 & 0x1e0008) != 0) {
    uVar4 = *param_2;
    uVar2 = *param_1;
    frame.uStack_28 = 0;
    iVar1 = fw_esp_cache_get_alignment(uVar3,&frame.uStack_28);
    if (iVar1 == 0) {
      uVar2 = (uVar2 < frame.uStack_28) * frame.uStack_28 + (uVar2 >= frame.uStack_28) * uVar2;
      if ((uVar3 >> 0x14 & 1) != 0) {
        uVar2 = (uint)(uVar2 < 0x10) * 0x10 + (uVar2 >= 0x10) * uVar2;
      }
      if ((uVar3 & 8) != 0) {
        iVar1 = fw_esp_efuse_is_flash_encryption_enabled();
        if (iVar1 != 0) {
          uVar2 = (uint)(uVar2 < 0x10) * 0x10 + (uVar2 >= 0x10) * uVar2;
        }
      }
      if ((uVar3 >> 0x11 & 3) != 0) {
        uVar3 = uVar3 & 0xfff9ffff | 8;
      }
      *param_2 = -uVar2 & (uVar4 - 1) + uVar2;
      if ((uVar3 >> 10 & 1) != 0) {
        uVar3 = uVar3 & 0xfffffff7;
      }
      *param_1 = uVar2;
      *param_3 = uVar3 & 0xfff7ffff;
    }
    else {
      *param_3 = *param_3 | 0x80000000;
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40376944. 0 conflicting call view(s).
 * SHA-256 f490fbec1fad7d39efcbb28eb4906d37ba3933426d34bc02178d278ad2d42a26 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376944 FUN_40376944 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_rtc_brownout_isr_handler(void)
{
  uint uVar1;
  int iVar2;
  uint uVar3;

  memw();
  uVar3 = DAT_6000804c;
  memw();
  DAT_6000804c = uVar3 | 0x200;
  if (DAT_3fcb33c8 != (code *)0x0) {
    (*DAT_3fcb33c8__ptr)();
  }
  uVar3 = rsr_prid();
  fw_esp_cpu_stall((uVar3 >> 0xd & 1) == 0);
  fw_esp_reset_reason_set_hint(9);
  iVar2 = fw_spi_flash_brownout_need_reset();
  if (iVar2 == 0) {
    if (DAT_3fca5bc0 != 0) {
      ets_printf(s_E__s__Brownout_detector_was_trig_3fca6a3c,&DAT_3fca6a68);
    }
  }
  else {
    fw_bootloader_flash_reset_chip();
  }
  memw();
  uVar3 = SYSTEM_PERIP_RST_EN0_REG;
  if ((uVar3 & 4) == 0) {
    memw();
    uVar1 = SYSTEM_PERIP_CLK_EN0_REG;
    if ((uVar1 & 4) != 0) {
      uart_tx_wait_idle(uVar3 & 4);
    }
  }
  memw();
  uVar3 = SYSTEM_PERIP_RST_EN0_REG;
  if ((uVar3 & 0x20) == 0) {
    memw();
    uVar3 = SYSTEM_PERIP_CLK_EN0_REG;
    if ((uVar3 & 0x20) != 0) {
      uart_tx_wait_idle(1);
    }
  }
  memw();
  uVar3 = SYSTEM_PERIP_RST_EN1_REG;
  if ((uVar3 & 0x200) == 0) {
    memw();
    uVar3 = SYSTEM_PERIP_CLK_EN1_REG;
    if ((uVar3 & 0x200) != 0) {
      uart_tx_wait_idle(2);
    }
  }
  software_reset();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

/* Native entry 0x40376a14. 0 conflicting call view(s).
 * SHA-256 35c19da491c196148d5e0d4fdbf4aae0c347d0669650adf2126ba90059d83ccf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376a14 FUN_40376a14 */

int fw_rtc_clk_xtal_freq_get(void)
{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;

  memw();
  uVar1 = DAT_600080c0;
  if ((((uVar1 & 0xffff) != uVar1 >> 0x10) || (0xfffffffd < uVar1 - 1)) ||
     (uVar1 = uVar1 >> 1 & 0x7fff, iVar2 = uVar1 * 2, uVar1 == 0)) {
    if (1 < DAT_3fca5bc0) {
      uVar3 = fw_esp_log_timestamp();
      ets_printf(s_W___lu___s__invalid_RTC_XTAL_FRE_3fcb2a30,uVar3,s_rtc_clk_3fcb2a28);
    }
    iVar2 = 0x28;
  }
  return iVar2;
}

/* Native entry 0x40376a60. 0 conflicting call view(s).
 * SHA-256 3f365337cdfd4c99f7db8f4c8ae1d7ba319466251db4b5c3e4ed293ca892c9a7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376a60 FUN_40376a60 */

void fw_rtc_clk_cpu_freq_get_config(uint *param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  memw();
  uVar2 = SYSTEM_SYSCLK_CONF_REG;
  uVar2 = uVar2 >> 10 & 3;
  if (uVar2 == 1) {
    memw();
    uVar3 = SYSTEM_CPU_PER_CONF_REG;
    uVar3 = uVar3 & 3;
    if (uVar3 == 1) {
      memw();
      uVar3 = SYSTEM_CPU_PER_CONF_REG;
      uVar4 = 0xa0;
      if ((uVar3 & 4) == 0) {
        uVar3 = 2;
        uVar1 = 0x140;
      }
      else {
        uVar3 = 3;
        uVar1 = 0x1e0;
      }
    }
    else if (uVar3 == 2) {
      memw();
      uVar3 = SYSTEM_CPU_PER_CONF_REG;
      if ((uVar3 & 4) == 0) goto LAB_40376ae4;
      uVar4 = 0xf0;
      uVar1 = 0x1e0;
      uVar3 = 2;
    }
    else {
      if (uVar3 != 0) {
        memw();
        uVar2 = SYSTEM_CPU_PER_CONF_REG;
LAB_40376ae4:
                    /* WARNING: Subroutine does not return */
        fw_abort();
      }
      memw();
      uVar1 = SYSTEM_CPU_PER_CONF_REG;
      uVar3 = 4;
      uVar4 = 0x50;
      if ((uVar1 & 4) == 0) {
        uVar1 = 0x140;
      }
      else {
        uVar3 = 6;
        uVar1 = 0x1e0;
      }
    }
  }
  else if (uVar2 == 2) {
    uVar4 = 0x14;
    uVar3 = 1;
    uVar1 = 0x14;
  }
  else {
    if (uVar2 != 0) goto LAB_40376ae4;
    memw();
    uVar3 = SYSTEM_SYSCLK_CONF_REG;
    uVar3 = (uVar3 & 0x3ff) + 1;
    uVar1 = fw_rtc_clk_xtal_freq_get();
    uVar4 = uVar1 / uVar3;
  }
  *param_1 = uVar2;
  param_1[1] = uVar1;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  return;
}

/* Native entry 0x40376b14. 0 conflicting call view(s).
 * SHA-256 b29a1b3500b886cb0fc624a64df6329ecc971085bb6f4a93732a653151c64aac */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376b14 FUN_40376b14 */

void fw_rtc_clk_apb_freq_update(undefined4 param_1)
{
  DAT_3fcb33d0 = param_1;
  return;
}

/* Native entry 0x40376b20. 0 conflicting call view(s).
 * SHA-256 2a0028542232e2af11d8f0abbb1bad64d42742e59c7bd858dfca0ade9544ede2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376b20 FUN_40376b20 */

void fw_rtc_clk_cpu_freq_to_xtal(int param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_34[4];
      undefined1 auStack_34[12];
      int iStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  fw_rtc_clk_cpu_freq_get_config(frame.auStack_34);
  ets_update_cpu_frequency(param_1);
  memw();
  uVar1 = SYSTEM_SYSCLK_CONF_REG;
  memw();
  SYSTEM_SYSCLK_CONF_REG = uVar1 & 0xfffffc00;
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  memw();
  uVar1 = SYSTEM_SYSCLK_CONF_REG;
  memw();
  SYSTEM_SYSCLK_CONF_REG = param_2 - 1U & 0x3ff | uVar1 & 0xfffffc00;
  memw();
  uVar1 = SYSTEM_SYSCLK_CONF_REG;
  memw();
  SYSTEM_SYSCLK_CONF_REG = uVar1 & 0xfffff3ff;
  fw_rtc_clk_apb_freq_update(param_1 * 1000000);
  if (frame.iStack_28 == 0xf0) {
    fw_regi2c_ctrl_write_reg_mask(0x6d,1,4,4,0,DAT_3fca5bf0);
    fw_regi2c_ctrl_write_reg_mask(0x6d,1,6,4,0,(undefined1)DAT_3fca5bf4);
    FUN_40000600(0x28);
  }
  memw();
  uVar1 = DAT_600081fc;
  memw();
  DAT_600081fc = uVar1 & 0xfff81fff | 0xe000;
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40376bf8. 0 conflicting call view(s).
 * SHA-256 1e5e669a0c8c9113914237e3806ca872dbc8a8000789641f67dac2547919f04c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376bf8 FUN_40376bf8 */

void fw_rtc_clk_cpu_set_to_default_config(void)
{
  undefined4 uVar1;

  uVar1 = fw_rtc_clk_xtal_freq_get();
  fw_rtc_clk_cpu_freq_to_xtal(uVar1,1);
  return;
}

/* Native entry 0x40385c94. 0 conflicting call view(s).
 * SHA-256 1af3706beffef34628bf5ae889c000c9ed43c34378c3a55c1f63770cec5b4319 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385c94 FUN_40385c94 */

bool fw_esp_cpu_compare_and_set(int *param_1, int param_2, int param_3)
{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 == param_2) {
    *param_1 = param_3;
  }
  return param_2 == iVar1;
}

/* Native entry 0x40385ca8. 1 conflicting call view(s).
 * SHA-256 2254ad8c346a46f859924b3b84d6339946b3accb1803088906e41e0915d81c0e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385ca8 FUN_40385ca8 */

void fw_esp_cpu_stall(uint param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if (1 < param_1) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  if (param_1 == 0) {
    uVar4 = 0x84000000;
    uVar5 = 0x3ffffff;
    uVar2 = 8;
    uVar3 = 0xfffffff3;
  }
  else {
    uVar4 = 0x2100000;
    uVar5 = 0xfc0fffff;
    uVar2 = 2;
    uVar3 = 0xfffffffc;
  }
  memw();
  uVar1 = DR_REG_RTCCNTL_BASE;
  memw();
  DR_REG_RTCCNTL_BASE = uVar3 & uVar1;
  memw();
  uVar3 = DR_REG_RTCCNTL_BASE;
  memw();
  DR_REG_RTCCNTL_BASE = uVar2 | uVar3;
  memw();
  uVar2 = DAT_600080bc;
  memw();
  DAT_600080bc = uVar2 & uVar5;
  memw();
  uVar2 = DAT_600080bc;
  memw();
  DAT_600080bc = uVar2 | uVar4;
  return;
}

/* Native entry 0x40385d14. 1 conflicting call view(s).
 * SHA-256 09d7ac985d855dea2d61a4491f150be04e753c6ba98d36d96463c65e71d7d49d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385d14 FUN_40385d14 */

void fw_esp_cpu_unstall(uint param_1)
{
  uint uVar1;
  uint uVar2;

  if (1 < param_1) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  memw();
  uVar1 = DR_REG_RTCCNTL_BASE;
  if (param_1 == 0) {
    uVar2 = 0x3ffffff;
    memw();
    DR_REG_RTCCNTL_BASE = uVar1 & 0xfffffff3;
  }
  else {
    uVar2 = 0xfc0fffff;
    memw();
    DR_REG_RTCCNTL_BASE = uVar1 & 0xfffffffc;
  }
  memw();
  uVar1 = DAT_600080bc;
  memw();
  DAT_600080bc = uVar1 & uVar2;
  return;
}

/* Native entry 0x40385d64. 0 conflicting call view(s).
 * SHA-256 941e31b0bfef32e9af6d9c97253a23b87b5f9f95c282fe4ee47fcd169075b8ff */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385d64 FUN_40385d64 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_cpu_wait_for_intr(void)
{
  waiti(0);
  return;
}

/* Native entry 0x40385d6c. 0 conflicting call view(s).
 * SHA-256 c842126a1d0c252f1ad99ae25d2c82440ec65ca9e9e8505835bab89a29961e6f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385d6c FUN_40385d6c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_clk_tree_enable_src(int param_1, char param_2)
{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  uint uVar5;
  short sVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  if (param_1 - 1U < 0xc) {
    puVar4 = (undefined2 *)(&DAT_3fcb33a4 + param_1 * 2);
    if (param_2 == '\0') {
      uVar8 = 0xffffU << 0x20 - (((uint)puVar4 & 3) * -8 + 0x20);
      puVar7 = (uint *)((uint)puVar4 & 0xfffffffc);
      memw();
      uVar5 = *puVar7;
      do {
        uVar10 = uVar5 - (1U << 0x20 - (((uint)puVar4 & 3) * -8 + 0x20));
        uVar9 = uVar5 & (uVar8 ^ 0xffffffff);
        uVar1 = *puVar7;
        bVar2 = uVar1 != uVar5;
        uVar5 = uVar1;
      } while (bVar2);
      *puVar7 = uVar9 | uVar10 & uVar8;
      sVar6 = (short)(uVar1 >> (((uint)puVar4 & 3) << 3));
      if (sVar6 < 1) {
        if (1 < DAT_3fca5bc0) {
          uVar3 = fw_esp_log_timestamp();
          ets_printf(s_W___lu___s__soc_module_clk_t__d_d_3fcb29ec,uVar3,"esp_clk_tree",param_1);
        }
        memw();
        memw();
        *puVar4 = 0;
        memw();
      }
      else if ((sVar6 == 1) && (param_1 == 9)) {
        fw_rtc_dig_clk8m_disable();
      }
    }
    else {
      puVar7 = (uint *)((uint)puVar4 & 0xfffffffc);
      uVar8 = 0xffffU << 0x20 - (((uint)puVar4 & 3) * -8 + 0x20);
      memw();
      uVar5 = *puVar7;
      do {
        uVar10 = uVar5 + (1U << 0x20 - (((uint)puVar4 & 3) * -8 + 0x20));
        uVar9 = uVar5 & (uVar8 ^ 0xffffffff);
        uVar1 = *puVar7;
        bVar2 = uVar1 != uVar5;
        uVar5 = uVar1;
      } while (bVar2);
      *puVar7 = uVar9 | uVar10 & uVar8;
      if ((param_1 == 9) && ((uVar1 >> (((uint)puVar4 & 3) << 3) & 0xffff) == 0)) {
        fw_rtc_dig_clk8m_enable();
      }
    }
  }
  return 0;
}

/* Native entry 0x40385e74. 0 conflicting call view(s).
 * SHA-256 30fad6b894d9b8a6d18a307247ed092001dfd54d1818242b464a48e01c21ea0a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385e74 FUN_40385e74 */

byte fw_esp_ptr_executable(int param_1)
{
  byte bVar1;

  bVar1 = -((0x1ffffff < param_1 + 0xbe000000U) + -1) | -((0x6ffff < param_1 + 0xbfc90000U) + -1);
  if ((bVar1 == 0) && (bVar1 = 1, 0x5ffff < param_1 + 0xc0000000U)) {
    bVar1 = -((0x1fff < param_1 + 0x9ff02000U) + -1);
  }
  return bVar1;
}

/* Native entry 0x40385ec4. 0 conflicting call view(s).
 * SHA-256 374379b80d07817ec600914edb74de5cf57ec470e282d431bc8a88d05095b475 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385ec4 FUN_40385ec4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte fw_esp_ptr_byte_accessible(int param_1)
{
  return -((0x1fff < param_1 + 0x9ff02000U) + -1) | -((0x77fff < param_1 + 0xc0378000U) + -1);
}

/* Native entry 0x40385ef0. 1 conflicting call view(s).
 * SHA-256 76a133708f9d1c35213d399b64a2a170936b0808c9b14d87d10de8a0e875a1ec */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385ef0 FUN_40385ef0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_mspi_timing_config_set_flash_clock(uint param_1, undefined4 param_2, char param_3)
{
  uint uVar1;

  memw();
  uVar1 = DAT_600030ec;
  memw();
  DAT_600030ec = uVar1 & 0xfffffffc;
  if (0x50 < param_1) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  param_1 = 0x50 / param_1;
  if (param_1 == 1) {
    memw();
    DAT_60003014 = 0x80000000;
    if (param_3 != '\0') {
      memw();
      DAT_60002014 = 0x80000000;
    }
  }
  else {
    uVar1 = ((param_1 >> 1) - 1) * 0x100 | (param_1 - 1) * 0x10001;
    memw();
    DAT_60003014 = uVar1;
    if (param_3 != '\0') {
      memw();
      DAT_60002014 = uVar1;
    }
  }
  return;
}

/* Native entry 0x40385f64. 1 conflicting call view(s).
 * SHA-256 a8a4572c9d1bc5c5a72be2c5d35878c8ae211d1197f7dae98ab66bdc828a8fc6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385f64 FUN_40385f64 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_mspi_timing_config_set_psram_clock(uint param_1)
{
  uint uVar1;

  memw();
  uVar1 = DAT_600030ec;
  memw();
  DAT_600030ec = uVar1 & 0xfffffffc;
  if (0x50 < param_1) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  param_1 = 0x50 / param_1;
  if (param_1 == 1) {
    memw();
    DAT_60003050 = 0x80000000;
  }
  else {
    memw();
    DAT_60003050 = ((param_1 >> 1) - 1) * 0x100 | (param_1 - 1) * 0x10001;
  }
  return;
}

/* Native entry 0x40385fbc. 2 conflicting call view(s).
 * SHA-256 ebced0a9ba010011ddab2d542729c01046de219d01d2b97545a7b11a96b8f32e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385fbc FUN_40385fbc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_mspi_timing_change_speed_mode_cache_safe(char param_1)
{
  fw_esp_cache_freeze_ext_mem_cache();
  if (param_1 == '\0') {
    fw_mspi_timing_config_set_flash_clock(0x50,1,0);
  }
  else {
    fw_mspi_timing_config_set_flash_clock__gh_args2(0x14,0);
    fw_mspi_timing_config_set_psram_clock__gh_args2(0x14,0);
  }
  fw_esp_cache_unfreeze_ext_mem_cache();
  return;
}

/* Native entry 0x40385ff0. 0 conflicting call view(s).
 * SHA-256 a0cfda5748a22c0577f17fbccdb34fd412e2668f0e4187adabf477b10a4b4d19 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385ff0 FUN_40385ff0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_timing_get_flash_timing_param(void)
{
                    /* WARNING: Subroutine does not return */
  fw_abort();
}

/* Native entry 0x40385ff8. 0 conflicting call view(s).
 * SHA-256 9f8553b61291764f79601fdeb1e4391e415a45d70cea34f8f917d16b207d8555 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385ff8 FUN_40385ff8 */

void fw_mspi_timing_set_pin_drive_strength(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_48[9];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  memw();
  uVar5 = DAT_600033fc;
  memw();
  DAT_600033fc = uVar5 | 0x10;
  memw();
  uVar5 = DAT_600033fc;
  memw();
  DAT_600033fc = uVar5 | 3;
  memw();
  uVar5 = DAT_600033fc;
  memw();
  DAT_600033fc = uVar5 | 0xc;
  uVar5 = 0;
  memcpy(frame.local_48,&PTR_DAT_3fcb26e0,0x24);
  puVar2 = frame.local_48;
  iVar4 = 8;
  while( true ) {
    puVar3 = (uint *)*puVar2;
    puVar2 = puVar2 + 1;
    memw();
    uVar1 = *puVar3;
    memw();
    *puVar3 = uVar1 | 0xc00;
    if (iVar4 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) break;
    iVar4 = iVar4 + -1;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4038607c. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038607c FUN_4038607c */

void fw_mspi_timing_flash_tuning(void)
{
  return;
}

/* Native entry 0x40386084. 0 conflicting call view(s).
 * SHA-256 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386084 FUN_40386084 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_timing_is_tuned(void)
{
  return 0;
}

/* Native entry 0x4038608c. 0 conflicting call view(s).
 * SHA-256 53dbee561262b956ce5ecc08f0598927664f35fb653f1c2a2582b5cda67e35f3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038608c FUN_4038608c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 fw_periph_rcc_acquire_enter(int param_1)
{
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fca5bdc,0xffffffff);
  return (&DAT_3fcb3394)[param_1];
}

/* Native entry 0x403860a8. 0 conflicting call view(s).
 * SHA-256 987692c6c8d203858c66dc6194bffd42c7aacb0283bcd0ce73920f87392b86ae */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403860a8 FUN_403860a8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_periph_rcc_acquire_exit(int param_1, char param_2)
{
  (&DAT_3fcb3394)[param_1] = param_2 + '\x01';
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca5bdc);
  return;
}

/* Native entry 0x403860c4. 0 conflicting call view(s).
 * SHA-256 e13e8dfb9d594e410e794caea866db54844bd112702919f36dbfc7ff6c041a0d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403860c4 FUN_403860c4 */

void fw_periph_rcc_enter(void)
{
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fca5bdc,0xffffffff);
  return;
}

/* Native entry 0x403860d8. 0 conflicting call view(s).
 * SHA-256 dc7e352e793ee8a25d6ca5c2054cc127a54e8ce8bf61aafddb8158662e8cb9cc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403860d8 FUN_403860d8 */

void fw_periph_rcc_exit(void)
{
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca5bdc);
  return;
}

/* Native entry 0x403860e8. 0 conflicting call view(s).
 * SHA-256 b44df88d92c93eaa998c544951772fa6f9ed84f3ebdfe8211c5934a1fcaddd3e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403860e8 FUN_403860e8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char fw_periph_rcc_release_enter(int param_1)
{
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fca5bdc,0xffffffff);
  return (&DAT_3fcb3394)[param_1] + -1;
}

/* Native entry 0x40386108. 0 conflicting call view(s).
 * SHA-256 6f54d2960f720649d45d329fbf545a5b98ce9e5dba66691014f292acb4ec4ffe */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386108 FUN_40386108 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_periph_rcc_release_exit(int param_1, undefined1 param_2)
{
  (&DAT_3fcb3394)[param_1] = param_2;
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca5bdc);
  return;
}

/* Native entry 0x40386120. 0 conflicting call view(s).
 * SHA-256 3ebdc476e13950d56da1c1789530aba5966aa83bad1765004072a1c07ac3124e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386120 FUN_40386120 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_regi2c_ctrl_read_reg_mask(
    undefined1 param_1, undefined1 param_2, undefined1 param_3, undefined1 param_4,
    undefined1 param_5)
{
  undefined4 uVar1;

  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fca5c18,0xffffffff);
  uVar1 = FUN_40005d54(param_1,param_2,param_3,param_4,param_5);
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca5c18);
  return uVar1;
}

/* Native entry 0x4038615c. 0 conflicting call view(s).
 * SHA-256 a39a4968426058eb50bb3f3826fe74e5db8ebdcd479b47592785cc71d183120c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038615c FUN_4038615c */

void fw_regi2c_ctrl_write_reg(undefined1 param_1, undefined1 param_2, undefined1 param_3, undefined1 param_4)
{
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fca5c18,0xffffffff);
  FUN_40005d60(param_1,param_2,param_3,param_4);
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca5c18);
  return;
}

/* Native entry 0x40386194. 0 conflicting call view(s).
 * SHA-256 d34d3e41914899351ab69a7f618bc98e4b09cbb53b1c0f44f2f3b752d08ae58b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386194 FUN_40386194 */

void fw_regi2c_ctrl_write_reg_mask(
    undefined1 param_1, undefined1 param_2, undefined1 param_3, undefined1 param_4,
    undefined1 param_5, undefined1 param_6)
{
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fca5c18,0xffffffff);
  FUN_40005d6c(param_1,param_2,param_3,param_4,param_5,param_6);
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca5c18);
  return;
}

/* Native entry 0x403861d4. 0 conflicting call view(s).
 * SHA-256 ceb451a95f8fbc1f8d35b4b225a40f0c4aa5f3a0a987a88272bde8966167b01b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403861d4 FUN_403861d4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_rtc_clk_32k_enable(char param_1)
{
  uint uVar1;

  if (param_1 == '\0') {
    memw();
    uVar1 = DAT_60008060;
    memw();
    DAT_60008060 = uVar1 | 0x80;
    memw();
    uVar1 = DAT_60008060;
    memw();
    DAT_60008060 = uVar1 & 0xfffeffff;
  }
  else {
    memw();
    uVar1 = DAT_600084c0;
    memw();
    DAT_600084c0 = uVar1 | 0x80000;
    memw();
    uVar1 = DAT_600084c4;
    memw();
    DAT_600084c4 = uVar1 | 0x80000;
    memw();
    uVar1 = DAT_60008060;
    memw();
    DAT_60008060 = uVar1 & 0xff7fffff;
    memw();
    uVar1 = DAT_60008060;
    memw();
    DAT_60008060 = uVar1 & 0xfff1ffff | 0x60000;
    memw();
    uVar1 = DAT_60008060;
    memw();
    DAT_60008060 = uVar1 & 0xffff1fff | 0x6000;
    memw();
    uVar1 = DAT_60008060;
    memw();
    DAT_60008060 = uVar1 & 0xffffe3ff | 0xc00;
    memw();
    uVar1 = DAT_60008060;
    memw();
    DAT_60008060 = uVar1 | 0x200;
    memw();
    uVar1 = DAT_60008060;
    memw();
    DAT_60008060 = uVar1 | 0x10000;
  }
  return;
}

/* Native entry 0x403862a0. 0 conflicting call view(s).
 * SHA-256 ebcf6a6ef9249753739649bc0a7d2308fc7dde19c459b971432a0d03eca0a75b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403862a0 FUN_403862a0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_rtc_clk_32k_disable_external(void)
{
  uint uVar1;

  memw();
  uVar1 = DAT_60009040;
  memw();
  DAT_60009040 = uVar1 & 0xfffffdff;
  memw();
  uVar1 = DAT_600080d8;
  memw();
  DAT_600080d8 = uVar1 & 0xffff7fff;
  memw();
  uVar1 = DAT_60008060;
  memw();
  DAT_60008060 = uVar1 | 0x80;
  memw();
  uVar1 = DAT_60008060;
  memw();
  DAT_60008060 = uVar1 & 0xfffeffff;
  return;
}

/* Native entry 0x403862f0. 0 conflicting call view(s).
 * SHA-256 db10ba98d7d986a7bb6f52370b25e5af8d12df9de3d3200ac3bf2741d92765fc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403862f0 FUN_403862f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_rtc_clk_8m_enable(char param_1, char param_2)
{
  uint uVar1;

  if (param_1 == '\0') {
    memw();
    uVar1 = DAT_60008074;
    memw();
    DAT_60008074 = uVar1 | 0x40;
    memw();
    uVar1 = DAT_6000801c;
    memw();
    DAT_6000801c = uVar1 & 0xffffc03f | 0x500;
  }
  else {
    memw();
    uVar1 = DAT_60008074;
    memw();
    DAT_60008074 = uVar1 & 0xffffffbf;
    memw();
    uVar1 = DAT_6000801c;
    memw();
    DAT_6000801c = uVar1 & 0xffffc03f | 0x140;
    FUN_40000600(0x32);
  }
  memw();
  uVar1 = DAT_60008074;
  if (param_2 == '\0') {
    memw();
    DAT_60008074 = uVar1 | 0x80;
  }
  else {
    memw();
    DAT_60008074 = uVar1 & 0xffffff7f;
  }
  return;
}

/* Native entry 0x40386384. 0 conflicting call view(s).
 * SHA-256 31242ef3a98c61804a80e7b121e121ef936fc23f1ce501312ce34bdd49702f8b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386384 FUN_40386384 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_rtc_clk_8md256_enabled(void)
{
  uint uVar1;

  memw();
  uVar1 = DAT_60008074;
  return uVar1 >> 7 & 1 ^ 1;
}

/* Native entry 0x4038639c. 1 conflicting call view(s).
 * SHA-256 860247a5e16880a5147f0a8fb6d370a64da73bb9c6c420b7dfcf5e11159f1432 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038639c FUN_4038639c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_rtc_clk_slow_src_set(int param_1)
{
  uint uVar1;
  int *piVar2;

  if (param_1 == 2) {
    piVar2 = (int *)fw_esp_sleep_sub_mode_dump_config__gh_args0();
    if (*piVar2 == 0) {
      fw_esp_sleep_sub_mode_config(0,1);
    }
    memw();
    uVar1 = DAT_60008074;
    memw();
    DAT_60008074 = uVar1 & 0x3fffffff | 0x80000000;
  }
  else {
    fw_esp_sleep_sub_mode_force_disable(0);
    if (param_1 != 0) {
      if (param_1 != 1) {
                    /* WARNING: Subroutine does not return */
        fw_abort();
      }
      memw();
      uVar1 = DAT_60008074;
      memw();
      DAT_60008074 = uVar1 & 0x3fffffff | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
      memw();
      uVar1 = DAT_60008074;
      memw();
      DAT_60008074 = uVar1 | 0x100;
      goto LAB_40386443;
    }
    memw();
    uVar1 = DAT_60008074;
    memw();
    DAT_60008074 = uVar1 & 0x3fffffff;
  }
  memw();
  uVar1 = DAT_60008074;
  memw();
  DAT_60008074 = uVar1 & 0xfffffeff;
LAB_40386443:
  FUN_40000600(300);
  return;
}

/* Native entry 0x40386450. 0 conflicting call view(s).
 * SHA-256 e5b5968daaff086a65dc020aa7ac10e6a11461b0cf014ae4fbaf1559f0c677ae */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386450 FUN_40386450 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_rtc_clk_slow_src_get(void)
{
  uint uVar1;

  memw();
  uVar1 = DAT_60008074;
  uVar1 = uVar1 >> 0x1e;
  if (((uVar1 != 1) && (uVar1 != 2)) && (uVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  return;
}

/* Native entry 0x40386470. 0 conflicting call view(s).
 * SHA-256 ba71ed03f3d393aee0a8d84af59da3ad44acbedfcc4ffe62aae2c856baeab931 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386470 FUN_40386470 */

undefined4 fw_rtc_clk_slow_freq_get_hz(void)
{
  uint uVar1;
  undefined4 uVar2;

  memw();
  uVar1 = DAT_60008074;
  uVar1 = uVar1 >> 0x1e;
  if (uVar1 == 1) {
    uVar2 = 0x8000;
  }
  else {
    uVar2 = 0x10b07;
    if ((uVar1 != 2) && (uVar2 = 0x21340, uVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
      fw_abort();
    }
  }
  return uVar2;
}

/* Native entry 0x40386498. 0 conflicting call view(s).
 * SHA-256 6b84652e817d88bb157d43c67831d349c44fb5fd0444eda26c992e086f325719 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386498 FUN_40386498 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_rtc_clk_fast_src_set(int param_1)
{
  uint uVar1;

  if (param_1 == 0) {
    memw();
    uVar1 = DAT_60008074;
    memw();
    DAT_60008074 = uVar1 & 0xdfffffff;
  }
  else {
    if (param_1 != 1) {
                    /* WARNING: Subroutine does not return */
      fw_abort();
    }
    memw();
    uVar1 = DAT_60008074;
    memw();
    DAT_60008074 = uVar1 | 0x20000000;
  }
  FUN_40000600(3);
  return;
}

/* Native entry 0x403864dc. 0 conflicting call view(s).
 * SHA-256 2cf23b1247bbeccc57af321ce986f3fcea612064d3d1e2cf91721846b432e0f4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403864dc FUN_403864dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_rtc_clk_cpu_freq_mhz_to_config(uint param_1, undefined4 *param_2)
{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar1 = fw_rtc_clk_xtal_freq_get();
  if (param_1 - 1 < uVar1) {
    uVar3 = uVar1 / param_1;
    uVar2 = 0;
    if (param_1 != ((uVar3 >> 1) + uVar1) / uVar3) {
      return 0;
    }
  }
  else if (param_1 == 0x50) {
    uVar3 = 6;
    uVar2 = 1;
    uVar1 = 0x1e0;
  }
  else if (param_1 == 0xa0) {
    uVar3 = 3;
    uVar2 = 1;
    uVar1 = 0x1e0;
  }
  else {
    if (param_1 != 0xf0) {
      return 0;
    }
    uVar3 = 2;
    uVar2 = 1;
    uVar1 = 0x1e0;
  }
  *param_2 = uVar2;
  param_2[1] = uVar1;
  param_2[2] = uVar3;
  param_2[3] = param_1;
  return 1;
}

/* Native entry 0x4038653c. 0 conflicting call view(s).
 * SHA-256 cc460eaf2ff1b531200eec024a490e1ec114a96bfb4a188940dd24d7c82d534c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038653c FUN_4038653c */

void fw_rtc_clk_cpu_freq_to_pll_mhz(uint param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_34[4];
      undefined1 auStack_34[12];
      uint uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  fw_rtc_clk_cpu_freq_get_config(frame.auStack_34);
  if (frame.uStack_28 < param_1) {
    if (param_1 != 0xf0) {
      memw();
      uVar1 = DAT_600081fc;
      memw();
      DAT_600081fc = (uint)(7 >> ((int)param_1 / 0x50 & 0x1fU)) << 0xd | uVar1 & 0xfff81fff;
      if (param_1 != 0xa0) goto LAB_403865f4;
      goto LAB_40386611;
    }
    fw_regi2c_ctrl_write_reg_mask(0x6d,1,4,4,0,(undefined1)DAT_3fca5bf8);
    fw_regi2c_ctrl_write_reg_mask(0x6d,1,6,4,0,(undefined1)DAT_3fca5bfc);
    FUN_40000600(0x28);
    memw();
    uVar1 = DAT_600081fc;
    memw();
    DAT_600081fc = uVar1 & 0xfff81fff;
LAB_4038662c:
    memw();
    uVar1 = SYSTEM_CPU_PER_CONF_REG;
    memw();
    SYSTEM_CPU_PER_CONF_REG = uVar1 & 0xfffffffc | 2;
    memw();
    uVar1 = SYSTEM_SYSCLK_CONF_REG;
    memw();
    SYSTEM_SYSCLK_CONF_REG = uVar1 & 0xfffffc00;
    memw();
    uVar1 = SYSTEM_SYSCLK_CONF_REG;
    memw();
    SYSTEM_SYSCLK_CONF_REG = uVar1 & 0xfffff3ff | 0x400;
    fw_rtc_clk_apb_freq_update(80000000);
    ets_update_cpu_frequency(0xf0);
    if (frame.uStack_28 < 0xf1) goto LAB_40386725;
  }
  else {
    if (param_1 == 0xa0) {
LAB_40386611:
      memw();
      uVar1 = SYSTEM_CPU_PER_CONF_REG;
      memw();
      SYSTEM_CPU_PER_CONF_REG = uVar1 & 0xfffffffc | 1;
    }
    else {
      if (param_1 == 0xf0) goto LAB_4038662c;
LAB_403865f4:
      if (param_1 != 0x50) {
                    /* WARNING: Subroutine does not return */
        fw_abort();
      }
      memw();
      uVar1 = SYSTEM_CPU_PER_CONF_REG;
      memw();
      SYSTEM_CPU_PER_CONF_REG = uVar1 & 0xfffffffc;
    }
    memw();
    uVar1 = SYSTEM_SYSCLK_CONF_REG;
    memw();
    SYSTEM_SYSCLK_CONF_REG = uVar1 & 0xfffffc00;
    memw();
    uVar1 = SYSTEM_SYSCLK_CONF_REG;
    memw();
    SYSTEM_SYSCLK_CONF_REG = uVar1 & 0xfffff3ff | 0x400;
    fw_rtc_clk_apb_freq_update(80000000);
    ets_update_cpu_frequency(param_1);
    if (frame.uStack_28 <= param_1) goto LAB_40386725;
    if (frame.uStack_28 == 0xf0) {
      fw_regi2c_ctrl_write_reg_mask(0x6d,1,4,4,0,DAT_3fca5bf0);
      fw_regi2c_ctrl_write_reg_mask(0x6d,1,6,4,0,(undefined1)DAT_3fca5bf4);
      FUN_40000600(0x28);
    }
  }
  memw();
  uVar1 = DAT_600081fc;
  memw();
  DAT_600081fc = (uint)(7 >> ((int)param_1 / 0x50 & 0x1fU)) << 0xd | uVar1 & 0xfff81fff;
LAB_40386725:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4038673c. 1 conflicting call view(s).
 * SHA-256 fb47f3413ddf6f118e8541c031cbeeb767b028f1ca11502342aa50baf734c5b5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038673c FUN_4038673c */

void fw_rtc_clk_cpu_freq_set_config(int *param_1)
{
  uint uVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;

  iVar6 = *param_1;
  memw();
  uVar1 = SYSTEM_SYSCLK_CONF_REG;
  if ((uVar1 >> 10 & 3) == 1) {
    if (iVar6 == 0) {
      fw_rtc_clk_cpu_freq_to_xtal(param_1[3],param_1[2]);
      if (DAT_3fcb33cc == 0) {
        memw();
        uVar1 = DR_REG_RTCCNTL_BASE;
        memw();
        DR_REG_RTCCNTL_BASE = uVar1 | 0x540;
        DAT_3fcb33d4 = DAT_3fcb33cc;
        return;
      }
      return;
    }
    if (iVar6 == 1) goto LAB_4038691f;
  }
  else {
    if (iVar6 == 0) {
      fw_rtc_clk_cpu_freq_to_xtal(param_1[3],param_1[2]);
      return;
    }
    if (iVar6 == 1) {
      memw();
      uVar1 = DR_REG_RTCCNTL_BASE;
      memw();
      DR_REG_RTCCNTL_BASE = uVar1 & 0xfffffabf;
      iVar6 = fw_rtc_clk_xtal_freq_get();
      iVar7 = param_1[1];
      if (iVar7 == 0x140) {
        memw();
        uVar1 = SYSTEM_CPU_PER_CONF_REG;
        memw();
        SYSTEM_CPU_PER_CONF_REG = uVar1 & 0xfffffffb;
        memw();
        uVar1 = DAT_6000e040;
        memw();
        DAT_6000e040 = uVar1 & 0xfffffffb;
        memw();
        uVar1 = DAT_6000e040;
        memw();
        DAT_6000e040 = uVar1 | 8;
        if (iVar6 == 0x20) {
          uVar4 = 6;
          uVar5 = 0x51;
        }
        else {
          uVar4 = 4;
          uVar5 = 0x50;
        }
        fw_regi2c_ctrl_write_reg(0x66,1,4,0x69);
        uVar2 = 0x73;
        bVar3 = false;
      }
      else {
        if (iVar7 != 0x1e0) {
                    /* WARNING: Subroutine does not return */
          fw_abort();
        }
        memw();
        uVar1 = SYSTEM_CPU_PER_CONF_REG;
        memw();
        SYSTEM_CPU_PER_CONF_REG = uVar1 | 4;
        memw();
        uVar1 = DAT_6000e040;
        memw();
        DAT_6000e040 = uVar1 & 0xfffffffb;
        memw();
        uVar1 = DAT_6000e040;
        memw();
        DAT_6000e040 = uVar1 | 8;
        bVar3 = iVar6 == 0x20;
        if (bVar3) {
          uVar2 = 0x70;
          uVar4 = 0x1a;
          uVar5 = 0x41;
        }
        else {
          uVar2 = 0x73;
          uVar4 = 8;
          uVar5 = 0x50;
        }
        fw_regi2c_ctrl_write_reg(0x66,1,4,0x6b);
      }
      fw_regi2c_ctrl_write_reg(0x66,1,2,uVar5);
      fw_regi2c_ctrl_write_reg(0x66,1,3,uVar4);
      fw_regi2c_ctrl_write_reg_mask(0x66,1,5,2,0,bVar3);
      fw_regi2c_ctrl_write_reg_mask(0x66,1,5,6,4,bVar3);
      fw_regi2c_ctrl_write_reg(0x66,1,6,uVar2);
      fw_regi2c_ctrl_write_reg_mask(0x66,1,9,1,0,3);
      do {
        memw();
        uVar1 = DAT_6000e040;
      } while ((uVar1 & 0x1000000) == 0);
      FUN_40000600(10);
      memw();
      uVar1 = DAT_6000e040;
      memw();
      DAT_6000e040 = uVar1 & 0xfffffff7;
      memw();
      uVar1 = DAT_6000e040;
      memw();
      DAT_6000e040 = uVar1 | 4;
      DAT_3fcb33d4 = iVar7;
LAB_4038691f:
      fw_rtc_clk_cpu_freq_to_pll_mhz(param_1[3]);
      return;
    }
  }
  if (iVar6 == 2) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  return;
}

/* Native entry 0x4038693c. 0 conflicting call view(s).
 * SHA-256 c72c355dc53a6aead4e81639589128f2c2f7628f1e87b2786ca55d56153f0ac8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038693c FUN_4038693c */

void fw_rtc_clk_cpu_freq_set_xtal(void)
{
  uint uVar1;

  fw_rtc_clk_cpu_set_to_default_config();
  memw();
  uVar1 = DR_REG_RTCCNTL_BASE;
  memw();
  DR_REG_RTCCNTL_BASE = uVar1 | 0x540;
  DAT_3fcb33d4 = 0;
  return;
}

/* Native entry 0x40386964. 0 conflicting call view(s).
 * SHA-256 ae74db159d7e36ee08d629ba5c2aeb73ed86b53048234d81912df8a8cdcfc73a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386964 FUN_40386964 */

void fw_rtc_dig_clk8m_enable(void)
{
  uint uVar1;

  memw();
  uVar1 = DAT_60008074;
  memw();
  DAT_60008074 = uVar1 | 0x400;
  FUN_40000600(5);
  return;
}

/* Native entry 0x40386984. 0 conflicting call view(s).
 * SHA-256 432147aaa8d1430ba9bbc567f924f706d0a28181faf540c6a614153e74c9752f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386984 FUN_40386984 */

void fw_rtc_dig_clk8m_disable(void)
{
  uint uVar1;

  memw();
  uVar1 = DAT_60008074;
  memw();
  DAT_60008074 = uVar1 & 0xfffffbff;
  FUN_40000600(5);
  return;
}

/* Native entry 0x403869a4. 0 conflicting call view(s).
 * SHA-256 04b81dbd44675d42664e9c2410b5a9deacefeddcef0f6f6e0cf19328cf236ac9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403869a4 FUN_403869a4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_rtc_sleep_pu(uint param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  memw();
  uVar1 = DAT_60008090;
  memw();
  DAT_60008090 = (param_1 & 1) << 4 | uVar1 & 0xffffffef;
  memw();
  uVar1 = DAT_60008088;
  uVar2 = param_1 >> 1 & 1;
  memw();
  DAT_60008088 = uVar1 & 0xfffffeff | uVar2 << 8;
  memw();
  uVar1 = DAT_60008088;
  memw();
  DAT_60008088 = uVar1 & 0xfffff7ff | uVar2 << 0xb;
  memw();
  uVar1 = DAT_6002609c;
  uVar2 = param_1 >> 6 & 1;
  memw();
  DAT_6002609c = uVar1 & 0xffffffef | uVar2 << 4;
  memw();
  uVar1 = DAT_6002609c;
  memw();
  DAT_6002609c = uVar1 & 0xfffffffb | uVar2 << 2;
  memw();
  uVar1 = DAT_6002609c;
  memw();
  DAT_6002609c = uVar1 & 0xfffffffe | uVar2;
  memw();
  uVar1 = DAT_6001d054;
  uVar3 = param_1 >> 4 & 1;
  memw();
  DAT_6001d054 = uVar1 & 0xfffffff7 | uVar3 << 3;
  memw();
  uVar1 = DAT_6001d054;
  memw();
  DAT_6001d054 = uVar1 & 0xfffffffd | uVar3 * 2;
  memw();
  uVar1 = DAT_6001ccd4;
  uVar3 = param_1 >> 5 & 1;
  memw();
  DAT_6001ccd4 = uVar1 & 0xffffffdf | uVar3 << 5;
  memw();
  uVar1 = DAT_6001ccd4;
  memw();
  DAT_6001ccd4 = uVar1 & 0xfffffff7 | uVar3 << 3;
  memw();
  uVar1 = DAT_6001ccd4;
  memw();
  DAT_6001ccd4 = uVar1 & 0xfffffffd | uVar3 * 2;
  memw();
  uVar1 = DAT_60006090;
  memw();
  DAT_60006090 = uVar1 & 0xffffffdf | uVar2 << 5;
  memw();
  uVar1 = DAT_600050f0;
  memw();
  DAT_600050f0 = uVar1 & 0xfffffbff | uVar2 << 10;
  memw();
  uVar1 = DAT_600260b0;
  if ((param_1 & 0x80) == 0) {
    memw();
    DAT_600260b0 = uVar1 & 0xffffc007;
  }
  else {
    memw();
    DAT_600260b0 = uVar1 | 0x3ff8;
  }
  memw();
  uVar1 = DAT_600260b0;
  if ((param_1 & 0x100) == 0) {
    memw();
    DAT_600260b0 = uVar1 & 0xfffffff8;
  }
  else {
    memw();
    DAT_600260b0 = uVar1 | 7;
  }
  return;
}

/* Native entry 0x40386b18. 2 conflicting call view(s).
 * SHA-256 cfaf92bbce49d3e698f09b3e4563feecab538ea05ca50349cceda1b83c8c1d95 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386b18 FUN_40386b18 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_rtc_clk_cal_internal(int param_1, uint param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint uStack_28;
      uint uStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;

  if (param_1 == -1) {
    iVar1 = fw_rtc_clk_slow_src_get__gh_args0_r32();
    if (iVar1 != 0) {
      if (iVar1 == 1) {
        param_1 = 2;
        uVar4 = 1;
        goto LAB_40386bf2;
      }
      if (iVar1 != 2) {
        memw();
        uVar5 = DAT_60008074;
        memw();
        uVar4 = DAT_60008074;
        memw();
        uVar2 = DAT_60008074;
        memw();
        uVar3 = TIMG_RTCCALICFG_REG_TIMER0;
        if ((uVar3 & 0x1000) == 0) goto LAB_40386e34;
        frame.uStack_28 = uVar4 >> 6 & 1 ^ 1;
        frame.uStack_24 = uVar2 >> 7 & 1 ^ 1;
        uVar2 = 0;
        goto LAB_40386cbe;
      }
      memw();
      uVar5 = DAT_60008074;
      memw();
      uVar4 = DAT_60008074;
      memw();
      uVar2 = DAT_60008074;
      frame.uStack_28 = uVar4 >> 6 & 1 ^ 1;
      frame.uStack_24 = uVar2 >> 7 & 1 ^ 1;
LAB_40386c6e:
      fw_rtc_clk_8m_enable__gh_args1(1);
      memw();
      uVar4 = DAT_60008074;
      memw();
      DAT_60008074 = uVar4 | 0x200;
      memw();
      uVar4 = TIMG_RTCCALICFG_REG_TIMER0;
      uVar2 = (uVar4 >> 0xc & 1) << 0xc;
      if ((uVar4 & 0x1000) != 0) {
        param_1 = 1;
        uVar2 = 0;
        goto LAB_40386cbe;
      }
LAB_40386d68:
      memw();
      uVar4 = TIMG_RTCCALICFG_REG_TIMER0;
      uVar5 = 0x10b07;
      memw();
      TIMG_RTCCALICFG_REG_TIMER0 = uVar4 & 0xffff9fff | 0x2000;
      memw();
      uVar4 = TIMG_RTCCALICFG_REG_TIMER0;
      memw();
      TIMG_RTCCALICFG_REG_TIMER0 = uVar4 & 0xffffefff;
      memw();
      uVar4 = TIMG_RTCCALICFG_REG_TIMER0;
      memw();
      TIMG_RTCCALICFG_REG_TIMER0 = (param_2 & 0x7fff) << 0x10 | uVar4 & 0x8000ffff;
      memw();
      uVar4 = TIMG_RTCCALICFG2_REG_TIMER0;
      memw();
      TIMG_RTCCALICFG2_REG_TIMER0 = uVar4 & 0x7f | param_2 << 0x13;
      iVar1 = 1;
      goto LAB_40386e37;
    }
    memw();
    uVar5 = DAT_60008074;
    memw();
    uVar4 = DAT_60008074;
    memw();
    uVar2 = DAT_60008074;
    memw();
    uVar3 = TIMG_RTCCALICFG_REG_TIMER0;
    frame.uStack_28 = uVar4 >> 6 & 1 ^ 1;
    frame.uStack_24 = uVar2 >> 7 & 1 ^ 1;
    uVar2 = (uVar3 >> 0xc & 1) << 0xc;
    if ((uVar3 & 0x1000) != 0) {
      uVar2 = 0;
      param_1 = 0;
      goto LAB_40386cbe;
    }
LAB_40386d08:
    memw();
    uVar4 = TIMG_RTCCALICFG_REG_TIMER0;
    memw();
    TIMG_RTCCALICFG_REG_TIMER0 = uVar4 & 0xffff9fff;
    memw();
    uVar4 = TIMG_RTCCALICFG_REG_TIMER0;
    memw();
    TIMG_RTCCALICFG_REG_TIMER0 = uVar4 & 0xffffefff;
    memw();
    uVar4 = TIMG_RTCCALICFG_REG_TIMER0;
    memw();
    TIMG_RTCCALICFG_REG_TIMER0 = (param_2 & 0x7fff) << 0x10 | uVar4 & 0x8000ffff;
    memw();
    uVar4 = TIMG_RTCCALICFG2_REG_TIMER0;
    uVar5 = 0x21340;
    memw();
    TIMG_RTCCALICFG2_REG_TIMER0 = uVar4 & 0x7f | param_2 << 0x11;
    iVar1 = 0;
    goto LAB_40386e37;
  }
  uVar4 = (uint)(param_1 == 2);
LAB_40386bf2:
  memw();
  uVar2 = DAT_60008074;
  uVar3 = uVar2 >> 8 & 1 ^ 1;
  uVar2 = uVar4 & uVar3;
  if ((uVar4 & uVar3) == 0) {
    memw();
    uVar4 = DAT_60008074;
    memw();
    uVar3 = DAT_60008074;
    frame.uStack_28 = uVar4 >> 6 & 1 ^ 1;
    frame.uStack_24 = uVar3 >> 7 & 1 ^ 1;
    if (param_1 == 1) goto LAB_40386c6e;
    memw();
    uVar4 = TIMG_RTCCALICFG_REG_TIMER0;
    if ((uVar4 & 0x1000) != 0) goto LAB_40386cbe;
    if (param_1 == 0) goto LAB_40386d08;
    if (param_1 < 0) goto LAB_40386e34;
LAB_40386cfe:
    if (param_1 != 2) {
LAB_40386e34:
                    /* WARNING: Subroutine does not return */
      fw_abort();
    }
  }
  else {
    memw();
    uVar4 = DAT_60008074;
    memw();
    DAT_60008074 = uVar4 | 0x100;
    memw();
    uVar4 = DAT_60008074;
    memw();
    uVar3 = DAT_60008074;
    frame.uStack_28 = uVar4 >> 6 & 1 ^ 1;
    frame.uStack_24 = uVar3 >> 7 & 1 ^ 1;
    memw();
    uVar4 = TIMG_RTCCALICFG_REG_TIMER0;
    if ((uVar4 & 0x1000) != 0) {
      param_1 = 2;
LAB_40386cbe:
      memw();
      uVar4 = TIMG_RTCCALICFG2_REG_TIMER0;
      memw();
      TIMG_RTCCALICFG2_REG_TIMER0 = uVar4 & 0xff | 0x80;
      do {
        memw();
        uVar4 = TIMG_RTCCALICFG_REG_TIMER0;
        if ((uVar4 & 0x8000) != 0) break;
        memw();
        uVar4 = TIMG_RTCCALICFG2_REG_TIMER0;
      } while ((uVar4 & 1) == 0);
      if (param_1 == 0) goto LAB_40386d08;
      if (param_1 < 0) goto LAB_40386e34;
      if (param_1 == 1) goto LAB_40386d68;
      goto LAB_40386cfe;
    }
  }
  memw();
  uVar4 = TIMG_RTCCALICFG_REG_TIMER0;
  uVar5 = 0x8000;
  memw();
  TIMG_RTCCALICFG_REG_TIMER0 = uVar4 & 0xffff9fff | 0x4000;
  memw();
  uVar4 = TIMG_RTCCALICFG_REG_TIMER0;
  memw();
  TIMG_RTCCALICFG_REG_TIMER0 = uVar4 & 0xffffefff;
  memw();
  uVar4 = TIMG_RTCCALICFG_REG_TIMER0;
  memw();
  TIMG_RTCCALICFG_REG_TIMER0 = (param_2 & 0x7fff) << 0x10 | uVar4 & 0x8000ffff;
  memw();
  uVar4 = TIMG_RTCCALICFG2_REG_TIMER0;
  memw();
  TIMG_RTCCALICFG2_REG_TIMER0 = uVar4 & 0x7f | param_2 << 0x13;
  iVar1 = 2;
LAB_40386e37:
  memw();
  uVar4 = TIMG_RTCCALICFG_REG_TIMER0;
  memw();
  TIMG_RTCCALICFG_REG_TIMER0 = uVar4 & 0x7fffffff;
  memw();
  uVar4 = TIMG_RTCCALICFG_REG_TIMER0;
  memw();
  TIMG_RTCCALICFG_REG_TIMER0 = uVar4 | 0x80000000;
  __udivdi3(param_2 * 1000000,(int)((ulonglong)param_2 * 1000000 >> 0x20),uVar5,0);
  FUN_40000600();
  do {
    memw();
    uVar4 = TIMG_RTCCALICFG_REG_TIMER0;
    uVar3 = (uVar4 >> 0xf & 1) << 0xf;
    if ((uVar4 & 0x8000) != 0) {
      memw();
      uVar3 = TIMG_RTCCALICFG1_REG_TIMER0;
      uVar3 = uVar3 >> 7;
      break;
    }
    memw();
    uVar4 = TIMG_RTCCALICFG2_REG_TIMER0;
  } while ((uVar4 & 1) == 0);
  memw();
  uVar4 = TIMG_RTCCALICFG_REG_TIMER0;
  memw();
  TIMG_RTCCALICFG_REG_TIMER0 = uVar4 & 0x7fffffff;
  if (uVar2 == 0) {
    if (iVar1 == 1) {
      memw();
      uVar4 = DAT_60008074;
      memw();
      DAT_60008074 = uVar4 & 0xfffffdff;
      fw_rtc_clk_8m_enable(frame.uStack_28,frame.uStack_24);
    }
  }
  else {
    memw();
    uVar4 = DAT_60008074;
    memw();
    DAT_60008074 = uVar4 & 0xfffffeff;
  }
  return uVar3;
}

/* Native entry 0x40386ed8. 1 conflicting call view(s).
 * SHA-256 e3376778215af5c4eadffaf6e5f0d77c62761571e5f002a7d7e72ebd9b47c453 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386ed8 FUN_40386ed8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_rtc_clk_cal(int param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;

  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  uVar2 = fw_rtc_clk_xtal_freq_get();
  uVar3 = fw_rtc_clk_cal_internal(param_1,param_2);
  uVar6 = uVar2 * param_2;
  uVar2 = (uint)((ulonglong)uVar2 * (ulonglong)param_2 >> 0x20);
  if (param_1 == 2) {
    uVar5 = uVar2 * 1000000 + (int)((ulonglong)uVar6 * 1000000 >> 0x20);
    uVar1 = (uint)(CONCAT44(uVar5,uVar6 * 1000000) >> 0xf);
    uVar5 = uVar5 >> 0xf;
    lVar7 = __udivdi3(uVar1,uVar5,2000,0);
    if ((uVar5 - (int)((ulonglong)lVar7 >> 0x20) != (uint)(uVar1 < (uint)lVar7)) ||
       (uVar3 < uVar1 - (uint)lVar7)) {
      return 0;
    }
    lVar7 = lVar7 + CONCAT44(uVar5,uVar1);
    if (((int)((ulonglong)lVar7 >> 0x20) == 0) && ((uint)lVar7 < uVar3)) {
      return 0;
    }
  }
  uVar1 = (uint)(CONCAT44(uVar2,uVar6) >> 1);
  uVar5 = (uVar3 >> 0xd) - 1;
  if (uVar3 * 0x80000 != 0) {
    uVar5 = uVar3 >> 0xd;
  }
  uVar3 = uVar3 * 0x80000 + -1 + uVar1;
  uVar4 = __udivdi3(uVar3,uVar5 + (uVar2 >> 1) + (uint)(uVar3 < uVar1),uVar6,uVar2);
  return uVar4;
}

/* Native entry 0x40386f8c. 1 conflicting call view(s).
 * SHA-256 471d3d94dc3695144f9dc0919418c762d213ab1a701d9949e612e0e2c81de237 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386f8c FUN_40386f8c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

longlong fw_rtc_time_us_to_slowclk(uint param_1, uint param_2, int param_3)
{
  longlong lVar1;
  ulonglong uVar2;

  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  if (param_2 < 0x2000) {
    lVar1 = __udivdi3(param_1 << 0x13,(int)(CONCAT44(param_2,param_1) >> 0xd));
  }
  else {
    uVar2 = __umoddi3(param_1,param_2,param_3,0);
    lVar1 = __udivdi3((uint)uVar2 << 0x13,(int)(uVar2 >> 0xd),param_3,0);
    uVar2 = __udivdi3(param_1,param_2,param_3,0);
    lVar1 = lVar1 + CONCAT44((int)(uVar2 >> 0xd),(int)uVar2 * 0x80000);
  }
  return lVar1;
}

/* Native entry 0x40387008. 0 conflicting call view(s).
 * SHA-256 1962a6ec4cea2a09d894b8235506afb03a33bf22f061af1e0b496295dad165fb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387008 FUN_40387008 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined8 fw_rtc_time_get(void)
{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  memw();
  uVar1 = DAT_6000800c;
  memw();
  DAT_6000800c = uVar1 | 0x80000000;
  memw();
  uVar2 = DAT_60008010;
  memw();
  uVar3 = DAT_60008014;
  return CONCAT44(uVar3,uVar2);
}

/* Native entry 0x40387030. 0 conflicting call view(s).
 * SHA-256 026ad448abd2d174e167c08fa9f850aa097987a308c752b91aae29f24c763c2c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387030 FUN_40387030 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_rtc_clk_freq_to_period(int param_1)
{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = __udivdi3(0x12000000,0x7a,param_1,0);
  }
  return uVar1;
}

