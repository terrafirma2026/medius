/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4037658c. 0 conflicting call view(s).
 * SHA-256 96e86194b52467abfa41caeac30f81fe255d5aeb1270a7aea2dc09b4a82a518c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037658c FUN_4037658c */

byte fw_esp_task_stack_is_sane_cache_disabled(void)
{
  byte bVar1;
  undefined1 auStack_20 [32];

  bVar1 = fw_esp_stack_ptr_in_extram(auStack_20);
  return bVar1 ^ 1;
}

/* Native entry 0x403765a4. 0 conflicting call view(s).
 * SHA-256 4688b2de705f876d679634570b0593bb2f371797e34776ed8e7eb7f659628e6d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403765a4 FUN_403765a4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_esp_clk_cpu_freq(void)
{
  int iVar1;

  iVar1 = ets_get_cpu_frequency();
  return iVar1 * 1000000;
}

/* Native entry 0x403765b8. 0 conflicting call view(s).
 * SHA-256 4a245e948ae563432f2ba4bc96f5db0767188cfa02903ae79acc15cd46220e44 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403765b8 FUN_403765b8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_esp_clk_apb_freq(void)
{
  int iVar1;
  uint uVar2;

  iVar1 = ets_get_cpu_frequency();
  uVar2 = iVar1 * 1000000;
  return (uVar2 < 80000000) * uVar2 + (uint)(uVar2 >= 80000000) * 80000000;
}

/* Native entry 0x403765d4. 0 conflicting call view(s).
 * SHA-256 ac0a1eb1afecd89ac7459ca8f70cd489ad1f739418a9a908f8753d8697de03b4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403765d4 FUN_403765d4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_esp_random(void)
{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;

  iVar4 = fw_esp_clk_cpu_freq();
  iVar5 = fw_esp_clk_apb_freq();
  uVar7 = 0;
  uVar6 = 0;
  do {
    do {
      iVar8 = rsr_ccount();
      memw();
      uVar1 = DAT_6003507c;
      uVar6 = uVar6 ^ uVar1;
    } while ((uint)(iVar8 - DAT_3fcc6ac0) < (uint)((iVar4 / iVar5) * 0x6f2));
    memw();
    uVar1 = DAT_6000800c;
    memw();
    DAT_6000800c = uVar1 | 0x80000000;
    memw();
    uVar2 = DAT_60008010;
    memw();
    uVar3 = DAT_60008014;
    uVar1 = uVar7 & 0x1f;
    uVar7 = uVar7 + 8;
    uVar6 = uVar6 ^ (uVar2 & 0xff) << 0x20 - (0x20 - uVar1);
  } while (uVar7 != 0x20);
  DAT_3fcc6ac0 = iVar8;
  memw();
  uVar7 = DAT_6003507c;
  return uVar6 ^ uVar7;
}

/* Native entry 0x40376650. 0 conflicting call view(s).
 * SHA-256 f63af58456a4a5b6a29e7202a13c5216fb76e16f7b689038af2cdbec677f4dff */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376650 FUN_40376650 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_shared_intr_isr(int param_1)
{
  uint *puVar1;
  uint *puVar2;

  puVar1 = *(uint **)(param_1 + 8);
  fw_xPortEnterCriticalTimeout(&DAT_3fcb71f8,0xffffffff);
  for (; puVar1 != (uint *)0x0; puVar1 = (uint *)puVar1[5]) {
    if (((*puVar1 & 1) == 0) &&
       ((puVar2 = (uint *)puVar1[1], puVar2 == (uint *)0x0 || (memw(), (*puVar2 & puVar1[2]) != 0)))
       ) {
      (*(code *)puVar1[3])(puVar1[4]);
    }
  }
  fw_vPortExitCritical(&DAT_3fcb71f8);
  return;
}

/* Native entry 0x40376688. 0 conflicting call view(s).
 * SHA-256 8ebd9ffd4b8e865524a32eb53c5df25a42d0c1415f603d7f8d91cfa8c10d7e6c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376688 FUN_40376688 */

void fw_esp_intr_noniram_disable(void)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb71f8,0xffffffff);
  uVar2 = rsr_prid();
  uVar2 = uVar2 >> 0xd & 1;
  uVar3 = *(uint *)(&DAT_3fcc6ad0 + uVar2 * 4);
  if ((&DAT_3fcc6ac4)[uVar2] != '\0') {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  (&DAT_3fcc6ac4)[uVar2] = '\x01';
  uVar1 = rsr_intenable();
  fw_xt_ints_off(uVar3);
  fw_rtc_isr_noniram_disable(uVar2);
  *(uint *)(&DAT_3fcc6ac8 + uVar2 * 4) = uVar3 & uVar1;
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb71f8);
  return;
}

/* Native entry 0x403766dc. 0 conflicting call view(s).
 * SHA-256 7bdac6e29cb47ac58598acb131ec0b055b58d30c27927c56d609109a88bb1b7e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403766dc FUN_403766dc */

void fw_esp_intr_noniram_enable(void)
{
  uint uVar1;
  undefined4 uVar2;

  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb71f8,0xffffffff);
  uVar1 = rsr_prid();
  uVar1 = uVar1 >> 0xd & 1;
  uVar2 = *(undefined4 *)(&DAT_3fcc6ac8 + uVar1 * 4);
  if ((&DAT_3fcc6ac4)[uVar1] == '\0') {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  (&DAT_3fcc6ac4)[uVar1] = '\0';
  fw_xt_ints_on(uVar2);
  fw_rtc_isr_noniram_enable(uVar1);
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb71f8);
  return;
}

/* Native entry 0x40376720. 0 conflicting call view(s).
 * SHA-256 b546626720729e3020d265c0504b3decd233eb72140b851937596db2cd8bc5de */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376720 FUN_40376720 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_intr_enable_source(uint param_1)
{
  fw_xt_ints_on(1U << 0x20 - (0x20 - (param_1 & 0x1f)));
  return;
}

/* Native entry 0x40376730. 0 conflicting call view(s).
 * SHA-256 6c0904a4038a7488601dc89e643cdfd5b9bd3e18a5a248a5edba5e4ce7fd25df */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376730 FUN_40376730 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_intr_enable(int *param_1)
{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  if (param_1 == (int *)0x0) {
LAB_4037678d:
    uVar1 = 0x102;
  }
  else {
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb71f8,0xffffffff);
    puVar2 = (uint *)param_1[1];
    puVar4 = (uint *)*param_1;
    if (puVar2 == (uint *)0x0) {
      iVar6 = (int)(short)puVar4[1];
    }
    else {
      uVar5 = *puVar2;
      *puVar2 = uVar5 & 0xfffffffe;
      iVar6 = (int)((uVar5 & 0xfffffffe) << 0xf) >> 0x10;
    }
    uVar7 = *puVar4;
    uVar5 = uVar7 >> 0x10 & 1;
    if (iVar6 < 0) {
      uVar3 = rsr_prid();
      if ((uVar3 >> 0xd & 1) != uVar5) {
        fw_xPortInIsrContext();
        fw_vPortExitCritical(&DAT_3fcb71f8);
        goto LAB_4037678d;
      }
      fw_esp_intr_enable_source(uVar7 >> 0x11 & 0x1f);
    }
    else {
      intr_matrix_set(uVar5,iVar6,uVar7 >> 0x11 & 0x1f);
    }
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fcb71f8);
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x403767a0. 0 conflicting call view(s).
 * SHA-256 f93fb7fc7f97d34513f23d9fff30e9010fe50344aad651a0c23714bc24cd9300 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403767a0 FUN_403767a0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_intr_disable_source(uint param_1)
{
  fw_xt_ints_off(1U << 0x20 - (0x20 - (param_1 & 0x1f)));
  return;
}

/* Native entry 0x403767b0. 2 conflicting call view(s).
 * SHA-256 e61120fc446fc17842dff07f609c761c186cdbf4124c4f7a2e97bf8dd9f8e089 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403767b0 FUN_403767b0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_intr_disable(int *param_1)
{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;

  if (param_1 == (int *)0x0) {
LAB_4037684e:
    uVar1 = 0x102;
  }
  else {
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb71f8,0xffffffff);
    puVar4 = (uint *)param_1[1];
    puVar5 = (uint *)*param_1;
    if (puVar4 == (uint *)0x0) {
      iVar3 = (int)(short)puVar5[1];
      if (-1 < iVar3) goto LAB_4037680b;
LAB_40376836:
      uVar2 = rsr_prid();
      if ((*puVar5 >> 0x10 & 1) != (uVar2 >> 0xd & 1)) {
        fw_xPortInIsrContext();
        fw_vPortExitCritical(&DAT_3fcb71f8);
        goto LAB_4037684e;
      }
      fw_esp_intr_disable_source__gh_args2(*puVar5 >> 0x11 & 0x1f,iVar3);
    }
    else {
      uVar2 = *puVar4;
      *puVar4 = uVar2 | 1;
      puVar4 = (uint *)puVar5[2];
      iVar3 = (int)((uVar2 | 1) << 0xf) >> 0x10;
      if (puVar4 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
        fw___assert_func__gh_args4(0,0,0,0);
      }
      do {
        if ((iVar3 == (int)(*puVar4 << 0xf) >> 0x10) && ((*puVar4 & 1) == 0)) {
          if (-1 < iVar3) goto LAB_40376818;
          goto LAB_40376836;
        }
        puVar4 = (uint *)puVar4[5];
      } while (puVar4 != (uint *)0x0);
      if (iVar3 < 0) goto LAB_40376836;
LAB_4037680b:
      intr_matrix_set(*puVar5 >> 0x10 & 1,iVar3,6);
    }
LAB_40376818:
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fcb71f8);
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x40376854. 0 conflicting call view(s).
 * SHA-256 598ae28be44fd5fe0151891bb010d2a2583653adeb9ccbaa4f115acdeddef1a6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376854 FUN_40376854 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_rtc_isr(void)
{
  uint uVar1;
  uint *puVar2;

  memw();
  uVar1 = DAT_60008048;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8eb8,0xffffffff);
  for (puVar2 = DAT_3fcb8ec0; puVar2 != (uint *)0x0; puVar2 = (uint *)puVar2[4]) {
    if ((uVar1 & *puVar2) != 0) {
      fw_vPortExitCritical(&DAT_3fcb8eb8);
      (*(code *)puVar2[1])(puVar2[2]);
      fw_xPortEnterCriticalTimeout(&DAT_3fcb8eb8,0xffffffff);
    }
  }
  fw_vPortExitCritical(&DAT_3fcb8eb8);
  memw();
  DAT_6000804c = uVar1;
  return;
}

/* Native entry 0x403768a4. 0 conflicting call view(s).
 * SHA-256 4bd36f28428a4a5c692e4564956965a213ef87056171787636f108201ebe172d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403768a4 FUN_403768a4 */

void fw_rtc_isr_noniram_disable(int param_1)
{
  uint uVar1;

  if (DAT_3fcb8ec4 == param_1) {
    fw_periph_rcc_enter();
    memw();
    uVar1 = DAT_60008040;
    DAT_3fcb8ec8 = DAT_3fcb8ec8 | uVar1;
    memw();
    uVar1 = DAT_60008040;
    memw();
    DAT_60008040 = uVar1 & DAT_3fcb8ecc;
    fw_periph_rcc_exit();
  }
  return;
}

/* Native entry 0x403768e0. 0 conflicting call view(s).
 * SHA-256 f99a5b5d8cb47b999f92d1b8652262996843717ea522e7e2bba6cbd375fbf36f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403768e0 FUN_403768e0 */

void fw_rtc_isr_noniram_enable(int param_1)
{
  if (DAT_3fcb8ec4 == param_1) {
    fw_periph_rcc_enter();
    memw();
    DAT_60008040 = DAT_3fcb8ec8;
    DAT_3fcb8ec8 = 0;
    fw_periph_rcc_exit();
  }
  return;
}

/* Native entry 0x40376908. 0 conflicting call view(s).
 * SHA-256 161b765b4cbcca78bf92a5519863236090759aa405c98ef777c71ebd25cb9174 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376908 FUN_40376908 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_rtc_brownout_isr_handler(void)
{
  int iVar1;
  uint uVar2;

  memw();
  uVar2 = DAT_6000804c;
  memw();
  DAT_6000804c = uVar2 | 0x200;
  if (DAT_3fcc6b10 != (code *)0x0) {
    (*DAT_3fcc6b10__ptr)();
  }
  uVar2 = rsr_prid();
  fw_esp_cpu_stall((uVar2 >> 0xd & 1) == 0);
  fw_esp_reset_reason_set_hint(9);
  iVar1 = fw_spi_flash_brownout_need_reset();
  if (iVar1 == 0) {
    if (DAT_3fcb71dc != 0) {
      ets_printf(s_E__s__Brownout_detector_was_trig_3fcb8ed0,&DAT_3fcb8efb);
    }
  }
  else {
    fw_bootloader_flash_reset_chip();
  }
  iVar1 = 0;
  do {
    if (iVar1 == 1) {
LAB_4037696c:
      memw();
      uVar2 = SYSTEM_PERIP_RST_EN0_REG;
      if (((uVar2 & 0x20) != 0) || (memw(), uVar2 = SYSTEM_PERIP_CLK_EN0_REG, (uVar2 & 0x20) == 0))
      {
        iVar1 = 2;
LAB_40376983:
        memw();
        uVar2 = SYSTEM_PERIP_RST_EN1_REG;
        if (((uVar2 & 0x200) != 0) ||
           (memw(), uVar2 = SYSTEM_PERIP_CLK_EN1_REG, (uVar2 & 0x200) == 0)) break;
      }
    }
    else {
      if (iVar1 == 2) goto LAB_40376983;
      memw();
      uVar2 = SYSTEM_PERIP_RST_EN0_REG;
      if (((uVar2 & 4) != 0) || (memw(), uVar2 = SYSTEM_PERIP_CLK_EN0_REG, (uVar2 & 4) == 0)) {
        iVar1 = 1;
        goto LAB_4037696c;
      }
    }
    uart_tx_wait_idle();
    iVar1 = iVar1 + 1;
  } while (iVar1 != 3);
  software_reset();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

/* Native entry 0x403769cc. 0 conflicting call view(s).
 * SHA-256 b73b64deccd5e88b9cb44869e1348fe7043f5c2ae5cfb6b51148b384c3263733 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403769cc FUN_403769cc */

int fw_rtc_clk_xtal_freq_get(void)
{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;

  memw();
  uVar1 = DAT_600080c0;
  if ((((uVar1 & 0xffff) != uVar1 >> 0x10) || (0xfffffffd < uVar1 - 1)) ||
     (uVar1 = uVar1 >> 1 & 0x7fff, iVar2 = uVar1 * 2, uVar1 == 0)) {
    if (1 < DAT_3fcb71dc) {
      uVar3 = fw_esp_log_timestamp();
      ets_printf(s_W___lu___s__invalid_RTC_XTAL_FRE_3fcc60d1,uVar3,s_rtc_clk_3fcc60c9);
    }
    iVar2 = 0x28;
  }
  return iVar2;
}

/* Native entry 0x40376a10. 0 conflicting call view(s).
 * SHA-256 8a2bd42a71e4b1b5d3d28e478e807016013c97f4dd1bf611d85a5e545d94d624 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376a10 FUN_40376a10 */

void fw_rtc_clk_cpu_freq_get_config(uint *param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  memw();
  uVar3 = SYSTEM_SYSCLK_CONF_REG;
  uVar3 = uVar3 >> 10 & 3;
  if (uVar3 != 1) {
    if (uVar3 != 2) {
      if (uVar3 == 0) {
        memw();
        uVar2 = SYSTEM_SYSCLK_CONF_REG;
        uVar1 = (uVar2 & 0x3ff) + 1;
        uVar2 = fw_rtc_clk_xtal_freq_get();
        uVar4 = uVar2 / uVar1;
        goto LAB_40376a3c;
      }
      goto LAB_40376a84;
    }
    uVar4 = 0x14;
    uVar1 = 1;
    uVar2 = 0x14;
    goto LAB_40376a3c;
  }
  uVar4 = 0xa0;
  memw();
  uVar2 = SYSTEM_CPU_PER_CONF_REG;
  uVar2 = uVar2 & 3;
  if (((uVar2 != 1) && (uVar4 = 0xf0, uVar2 != 2)) && (uVar4 = 0x50, uVar2 != 0)) {
    uVar4 = 0;
  }
  memw();
  uVar2 = SYSTEM_CPU_PER_CONF_REG;
  if ((uVar2 & 4) == 0) {
    if (uVar4 == 0x50) {
      uVar1 = 4;
      uVar2 = 0x140;
      goto LAB_40376a3c;
    }
    uVar5 = 0xa0;
    uVar2 = 0x140;
LAB_40376a81:
    uVar1 = 2;
    if (uVar4 != uVar5) {
LAB_40376a84:
                    /* WARNING: Subroutine does not return */
      fw_abort();
    }
  }
  else {
    if (uVar4 == 0x50) {
      uVar1 = 6;
    }
    else {
      if (uVar4 != 0xa0) {
        uVar5 = 0xf0;
        uVar2 = 0x1e0;
        goto LAB_40376a81;
      }
      uVar1 = 3;
    }
    uVar2 = 0x1e0;
  }
LAB_40376a3c:
  *param_1 = uVar3;
  param_1[1] = uVar2;
  param_1[2] = uVar1;
  param_1[3] = uVar4;
  return;
}

/* Native entry 0x40376ab8. 0 conflicting call view(s).
 * SHA-256 eb6cc9da60ba16e42cd30282d2dbd4c50f4189ea7ce813e28b0dc9284f91ca49 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376ab8 FUN_40376ab8 */

void fw_rtc_clk_apb_freq_update(undefined4 param_1)
{
  DAT_3fcc6b18 = param_1;
  return;
}

/* Native entry 0x40376ac4. 0 conflicting call view(s).
 * SHA-256 724eff629467a21992dc6216c48bfe713d4da062ae62f3c0513ee31251d34994 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376ac4 FUN_40376ac4 */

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
  frame.local_24 = DAT_3fcc68c8;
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
    fw_regi2c_ctrl_write_reg_mask(0x6d,1,4,4,0,DAT_3fcb7210);
    fw_regi2c_ctrl_write_reg_mask(0x6d,1,6,4,0,(undefined1)DAT_3fcb7214);
    FUN_40000600(0x28);
  }
  memw();
  uVar1 = DAT_600081fc;
  memw();
  DAT_600081fc = uVar1 & 0xfff81fff | 0xe000;
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40376ba0. 0 conflicting call view(s).
 * SHA-256 1a0a7235b545d106e38a4d1016d62ea4cd5410b09c360634e1cfff6f70d9d829 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376ba0 FUN_40376ba0 */

void fw_rtc_clk_cpu_set_to_default_config(void)
{
  undefined4 uVar1;

  uVar1 = fw_rtc_clk_xtal_freq_get();
  fw_rtc_clk_cpu_freq_to_xtal(uVar1,1);
  return;
}

/* Native entry 0x4039460c. 0 conflicting call view(s).
 * SHA-256 323fbecaa427575f1a5a34abe17d5ecf9dfa0e6cead953466a76acca6cdf6749 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039460c FUN_4039460c */

bool fw_esp_cpu_compare_and_set(int *param_1, int param_2, int param_3)
{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;

  iVar1 = DAT_3fcb8eb4;
  if (param_1 + -0xf000000 < (int *)0x2000000) {
    uVar3 = rsil(3);
    if (DAT_3fcb8eb4 == 0) {
      DAT_3fcb8eb4 = 1;
    }
    bVar2 = false;
    if (iVar1 == 0) {
      memw();
      bVar2 = *param_1 == param_2;
      if (*param_1 == param_2) {
        memw();
        *param_1 = param_3;
      }
      DAT_3fcb8eb4 = 0;
    }
    memw();
    wsr_ps(uVar3);
  }
  else {
    iVar1 = *param_1;
    if (iVar1 == param_2) {
      *param_1 = param_3;
    }
    bVar2 = param_2 == iVar1;
  }
  return bVar2;
}

/* Native entry 0x40394668. 1 conflicting call view(s).
 * SHA-256 110e88d2fc529f013c2e10cfd42f6532c6c2cd4c6ebe8c5a6fa553afd4e29904 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394668 FUN_40394668 */

void fw_esp_cpu_stall(uint param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  if (1 < param_1) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  if (param_1 == 0) {
    uVar2 = 0xfc000000;
    iVar5 = 2;
    uVar3 = 0xc;
    iVar4 = 0x1a;
  }
  else {
    uVar2 = 0x3f00000;
    iVar5 = 0;
    uVar3 = 3;
    iVar4 = 0x14;
  }
  memw();
  uVar1 = DR_REG_RTCCNTL_BASE;
  memw();
  DR_REG_RTCCNTL_BASE = uVar3 & uVar1 ^ uVar1;
  memw();
  uVar3 = DR_REG_RTCCNTL_BASE;
  memw();
  DR_REG_RTCCNTL_BASE = 2U << 0x20 - (0x20 - iVar5) | uVar3;
  memw();
  uVar3 = DAT_600080bc;
  memw();
  DAT_600080bc = uVar2 & uVar3 ^ uVar3;
  memw();
  uVar2 = DAT_600080bc;
  memw();
  DAT_600080bc = 0x21U << 0x20 - (0x20 - iVar4) | uVar2;
  return;
}

/* Native entry 0x403946ec. 1 conflicting call view(s).
 * SHA-256 301ecb0f6738b85d859ebeebe23984cf18937d1995609f56e1619af4d51e264d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403946ec FUN_403946ec */

void fw_esp_cpu_unstall(uint param_1)
{
  uint uVar1;
  uint uVar2;

  if (1 < param_1) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  uVar2 = 3;
  if (param_1 == 0) {
    uVar2 = 0xc;
  }
  memw();
  uVar1 = DR_REG_RTCCNTL_BASE;
  memw();
  DR_REG_RTCCNTL_BASE = uVar2 & uVar1 ^ uVar1;
  uVar2 = 0x3f00000;
  if (param_1 == 0) {
    uVar2 = 0xfc000000;
  }
  memw();
  uVar1 = DAT_600080bc;
  memw();
  DAT_600080bc = uVar2 & uVar1 ^ uVar1;
  return;
}

/* Native entry 0x4039473c. 0 conflicting call view(s).
 * SHA-256 941e31b0bfef32e9af6d9c97253a23b87b5f9f95c282fe4ee47fcd169075b8ff */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039473c FUN_4039473c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_cpu_wait_for_intr(void)
{
  waiti(0);
  return;
}

/* Native entry 0x40394744. 2 conflicting call view(s).
 * SHA-256 e16491e65a8cbc329e051264a33960abc34e1961ae7c6df70916f41d7c976cb5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394744 FUN_40394744 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_clk_tree_enable_src(int param_1, char param_2)
{
  short sVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 - 1U < 0xc) {
    if (param_2 == '\0') {
      sVar1 = fw___atomic_fetch_sub_2__gh_args3(&DAT_3fcc6aec + param_1 * 2,1,5);
      if (sVar1 < 1) {
        if (1 < DAT_3fcb71dc) {
          uVar3 = fw_esp_log_timestamp();
          ets_printf(s_W___lu___s__soc_module_clk_t__d_d_3fcc608e,uVar3,"esp_clk_tree",param_1);
        }
        memw();
        memw();
        *(undefined2 *)(&DAT_3fcc6aec + param_1 * 2) = 0;
        memw();
      }
      else if ((sVar1 == 1) && (param_1 == 9)) {
        fw_rtc_dig_clk8m_disable();
      }
    }
    else {
      iVar2 = fw___atomic_fetch_add_2__gh_args0();
      if ((iVar2 == 0) && (param_1 == 9)) {
        fw_rtc_dig_clk8m_enable();
      }
    }
  }
  return 0;
}

/* Native entry 0x403947c0. 0 conflicting call view(s).
 * SHA-256 5eff8a622ab2275e0a99ceea83ab66d1c93a06673841db7bac3767a1cc49d494 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403947c0 FUN_403947c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_ptr_dma_ext_capable(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw_esp_psram_check_ptr_addr(param_1);
  return uVar1;
}

/* Native entry 0x403947d0. 0 conflicting call view(s).
 * SHA-256 b1460167a940e906f3afd003bef062b527b635b3dbc912701e004acf3ea69263 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403947d0 FUN_403947d0 */

byte fw_esp_ptr_executable(int param_1)
{
  byte bVar1;
  int iVar2;

  if ((((param_1 + 0xbe000000U < 0x2000000) || (param_1 + 0xbfc90000U < 0x70000)) ||
      (param_1 + 0xc0000000U < 0x60000)) || (iVar2 = fw_esp_psram_check_ptr_addr(param_1), iVar2 != 0)) {
    bVar1 = 1;
  }
  else {
    bVar1 = -((0x1fff < param_1 + 0x9ff02000U) + -1);
  }
  return bVar1 & 1;
}

/* Native entry 0x40394838. 0 conflicting call view(s).
 * SHA-256 9960127bf2b54e9c78c5a8095f41130280eedfba7d3502538c5c3ab0982a67c2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394838 FUN_40394838 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte fw_esp_ptr_byte_accessible(int param_1)
{
  byte bVar1;

  bVar1 = fw_esp_psram_check_ptr_addr(param_1);
  return -((0x1fff < param_1 + 0x9ff02000U) + -1) | -((0x77fff < param_1 + 0xc0378000U) + -1) |
         bVar1;
}

/* Native entry 0x40394870. 0 conflicting call view(s).
 * SHA-256 c6baf21184e92ef0bb9ac5d50d4096f7792db35cca3d4b1405a903382e58d67a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394870 FUN_40394870 */

undefined4 fw_esp_ptr_external_ram(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw_esp_psram_check_ptr_addr(param_1);
  return uVar1;
}

/* Native entry 0x40394880. 0 conflicting call view(s).
 * SHA-256 feb4a46719dbe6742ba674d5f6e4e363b5ffcf91afb1f45d8ababc92e044174a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394880 FUN_40394880 */

bool fw_esp_stack_ptr_in_extram(uint param_1)
{
  int iVar1;

  iVar1 = fw_esp_psram_check_ptr_addr(param_1);
  return iVar1 != 0 && (param_1 & 0xf) == 0;
}

/* Native entry 0x4039489c. 1 conflicting call view(s).
 * SHA-256 63ea17cb85f7a3b5be75308eb50325d7da86febcd5de7d43d01364eaaa99f94a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039489c FUN_4039489c */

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
    fw___assert_func__gh_args4(0,0,0,0);
  }
  param_1 = 0x50 / param_1;
  uVar1 = 0x80000000;
  if (param_1 != 1) {
    uVar1 = ((param_1 >> 1) - 1) * 0x100 | (param_1 - 1) * 0x10001;
  }
  memw();
  DAT_60003014 = uVar1;
  if (param_3 != '\0') {
    memw();
    DAT_60002014 = uVar1;
  }
  return;
}

/* Native entry 0x403948fc. 1 conflicting call view(s).
 * SHA-256 9ae9d817f96c5b10b254c32c7872c6cbededed09584757b5658b7b3516617c46 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403948fc FUN_403948fc */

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
    fw___assert_func__gh_args4(0,0,0,0);
  }
  param_1 = 0x50 / param_1;
  uVar1 = 0x80000000;
  if (param_1 != 1) {
    uVar1 = ((param_1 >> 1) - 1) * 0x100 | (param_1 - 1) * 0x10001;
  }
  memw();
  DAT_60003050 = uVar1;
  return;
}

/* Native entry 0x4039494c. 1 conflicting call view(s).
 * SHA-256 8b9b7490912eb8a6af89b8b59259854276a24dfaae6a5570d98110601f7fbbc9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039494c FUN_4039494c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_mspi_timing_enter_low_speed_mode(undefined1 param_1)
{
  fw_mspi_timing_config_set_flash_clock(0x14,0,param_1);
  fw_mspi_timing_config_set_psram_clock__gh_args3(0x14,0,param_1);
  return;
}

/* Native entry 0x40394968. 1 conflicting call view(s).
 * SHA-256 89cfd82d9875481532be6d1f3f4a126d4d2a8f7f7d461746e32eb5cb48ea6506 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394968 FUN_40394968 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_mspi_timing_enter_high_speed_mode(undefined1 param_1)
{
  fw_mspi_timing_config_set_flash_clock(0x50,1,param_1);
  fw_mspi_timing_config_set_psram_clock__gh_args3(0x28,1,param_1);
  return;
}

/* Native entry 0x40394984. 1 conflicting call view(s).
 * SHA-256 79ca0dae587c7d8211a3659692ec853c01c06ad9b3030045a968fe7fbcee0030 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394984 FUN_40394984 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_mspi_timing_change_speed_mode_cache_safe(char param_1)
{
  fw_esp_cache_freeze_ext_mem_cache();
  if (param_1 == '\0') {
    fw_mspi_timing_enter_high_speed_mode(0);
  }
  else {
    fw_mspi_timing_enter_low_speed_mode__gh_args0();
  }
  fw_esp_cache_unfreeze_ext_mem_cache();
  return;
}

/* Native entry 0x403949a0. 2 conflicting call view(s).
 * SHA-256 42cbb8bac275dd07e189404a393042c202fd91dd280077de0411e663a577fa09 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403949a0 FUN_403949a0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_mspi_timing_enter_low_speed_early(void)
{
  int iVar1;

  iVar1 = DAT_3fcc68c8;
  memw();
  memw();
  fw_spi_flash_disable_cache__gh_args1(0);
  fw_mspi_timing_enter_low_speed_mode(1);
  fw_spi_flash_restore_cache__gh_args2(0,0);
  memw();
  memw();
  if (iVar1 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x403949e0. 2 conflicting call view(s).
 * SHA-256 6d340f96f6ffede1e161a6033cf45cedd3eddae28602aac0e43c3e8f987f1d2f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403949e0 FUN_403949e0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_mspi_timing_enter_high_speed_early(void)
{
  int iVar1;

  iVar1 = DAT_3fcc68c8;
  memw();
  memw();
  fw_spi_flash_disable_cache__gh_args1(0);
  fw_mspi_timing_enter_high_speed_mode(1);
  fw_spi_flash_restore_cache__gh_args2(0,0);
  memw();
  memw();
  if (iVar1 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40394a20. 0 conflicting call view(s).
 * SHA-256 7be0aa72d7ea5946d734690ea340884c694b53cccc734f3cb1770b8c6c7d5e12 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394a20 FUN_40394a20 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_spi_timing_get_flash_timing_param(void)
{
                    /* WARNING: Subroutine does not return */
  fw_abort();
}

/* Native entry 0x40394a28. 0 conflicting call view(s).
 * SHA-256 a3b41efc4604f32b0efee684f185a10a0417f585793b7a9aa8da63419b3f693f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394a28 FUN_40394a28 */

void fw_mspi_timing_set_pin_drive_strength(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_48[9];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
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
  memcpy(frame.local_48,&PTR_DAT_3fcc5d7c,0x24);
  puVar1 = frame.local_48;
  iVar4 = 8;
  while( true ) {
    puVar3 = (uint *)*puVar1;
    puVar1 = puVar1 + 1;
    memw();
    uVar2 = *puVar3;
    memw();
    *puVar3 = uVar2 | 0xc00;
    if (iVar4 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) break;
    iVar4 = iVar4 + -1;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40394ab0. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394ab0 FUN_40394ab0 */

void fw_mspi_timing_flash_tuning(void)
{
  return;
}

/* Native entry 0x40394ab8. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394ab8 FUN_40394ab8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_mspi_timing_psram_tuning(void)
{
  return;
}

/* Native entry 0x40394ac0. 0 conflicting call view(s).
 * SHA-256 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394ac0 FUN_40394ac0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_spi_flash_timing_is_tuned(void)
{
  return 0;
}

/* Native entry 0x40394ac8. 0 conflicting call view(s).
 * SHA-256 05675746f0af1e97e27dc0d52709322ffde7b7f11cfae2389e1b8c3887665e4d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394ac8 FUN_40394ac8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 fw_periph_rcc_acquire_enter(int param_1)
{
  fw_periph_rcc_enter();
  return (&DAT_3fcc6adc)[param_1];
}

/* Native entry 0x40394ad8. 0 conflicting call view(s).
 * SHA-256 e91e0c6110cd55c9b1657cd41662efe5773757533e97eb94c6128ae80e050cc4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394ad8 FUN_40394ad8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_periph_rcc_acquire_exit(int param_1, char param_2)
{
  (&DAT_3fcc6adc)[param_1] = param_2 + '\x01';
  fw_periph_rcc_exit();
  return;
}

/* Native entry 0x40394af0. 0 conflicting call view(s).
 * SHA-256 25b977638bb6dc94af8b54732ef0b5b4b881e683a427b6b06a9630389a948fa6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394af0 FUN_40394af0 */

void fw_periph_rcc_enter(void)
{
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb7200,0xffffffff);
  return;
}

/* Native entry 0x40394b04. 0 conflicting call view(s).
 * SHA-256 1aea1142e15be1c2ad329c7c6a69748488bb1d466cbf3ef099b2e3b0a9b23906 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394b04 FUN_40394b04 */

void fw_periph_rcc_exit(void)
{
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb7200);
  return;
}

/* Native entry 0x40394b14. 0 conflicting call view(s).
 * SHA-256 d5be6315bc43407db250fcecc4c60317cb745fa19bdd0f65cd6617a2870723b6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394b14 FUN_40394b14 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char fw_periph_rcc_release_enter(int param_1)
{
  fw_periph_rcc_enter();
  return (&DAT_3fcc6adc)[param_1] + -1;
}

/* Native entry 0x40394b2c. 0 conflicting call view(s).
 * SHA-256 8dbed2436bd5b13b50bcbcdbbae8cd0000671bb0de523d48fa102670c582b3e7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394b2c FUN_40394b2c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_periph_rcc_release_exit(int param_1, undefined1 param_2)
{
  (&DAT_3fcc6adc)[param_1] = param_2;
  fw_periph_rcc_exit();
  return;
}

/* Native entry 0x40394b3c. 0 conflicting call view(s).
 * SHA-256 19e2f37da34260b20909c01359f100895b4097f4e06c1e972d9ca46d6a274f54 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394b3c FUN_40394b3c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_regi2c_ctrl_read_reg_mask(
    undefined1 param_1, undefined1 param_2, undefined1 param_3, undefined1 param_4,
    undefined1 param_5)
{
  undefined4 uVar1;

  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb7238,0xffffffff);
  uVar1 = FUN_40005d54(param_1,param_2,param_3,param_4,param_5);
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb7238);
  return uVar1;
}

/* Native entry 0x40394b78. 0 conflicting call view(s).
 * SHA-256 5feabf8e31536a367be329efa98df0f7daad544c90c68e0e8e9e8045822c5a76 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394b78 FUN_40394b78 */

void fw_regi2c_ctrl_write_reg(undefined1 param_1, undefined1 param_2, undefined1 param_3, undefined1 param_4)
{
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb7238,0xffffffff);
  FUN_40005d60(param_1,param_2,param_3,param_4);
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb7238);
  return;
}

/* Native entry 0x40394bac. 0 conflicting call view(s).
 * SHA-256 1f89c758a9fa52c12d85a33de9f8e4533ea411b4fc8dec7d1025cdfb902e06d8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394bac FUN_40394bac */

void fw_regi2c_ctrl_write_reg_mask(
    undefined1 param_1, undefined1 param_2, undefined1 param_3, undefined1 param_4,
    undefined1 param_5, undefined1 param_6)
{
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb7238,0xffffffff);
  FUN_40005d6c(param_1,param_2,param_3,param_4,param_5,param_6);
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb7238);
  return;
}

/* Native entry 0x40394bec. 0 conflicting call view(s).
 * SHA-256 585792c271e620312a1e2b4613376eddc6bed3961996f9654443935d44c52266 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394bec FUN_40394bec */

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
    uVar1 = uVar1 & 0xfffeffff;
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
    uVar1 = uVar1 | 0x10000;
  }
  memw();
  DAT_60008060 = uVar1;
  return;
}

/* Native entry 0x40394cbc. 0 conflicting call view(s).
 * SHA-256 a1b7dbaf3ed35c9b4cf17bc85edfbed221ad599b46a930ff4a7fe86c07980e25 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394cbc FUN_40394cbc */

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

/* Native entry 0x40394d0c. 0 conflicting call view(s).
 * SHA-256 817c8e108b117e0e4943a15eede87a62239c841b828f42d78d73cb770420c8d3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394d0c FUN_40394d0c */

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
    uVar1 = uVar1 | 0x80;
  }
  else {
    uVar1 = uVar1 & 0xffffff7f;
  }
  memw();
  DAT_60008074 = uVar1;
  return;
}

/* Native entry 0x40394d90. 0 conflicting call view(s).
 * SHA-256 bc459812085e31e323ffa99edc7416f4460fbb9943e4a921b5d5e49f42ed549d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394d90 FUN_40394d90 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_rtc_clk_8md256_enabled(void)
{
  uint uVar1;

  memw();
  uVar1 = DAT_60008074;
  return uVar1 >> 7 & 1 ^ 1;
}

/* Native entry 0x40394da8. 1 conflicting call view(s).
 * SHA-256 65aa8cc6b06aec3bbf667d2cdd5278d11694816755b777c82c7a3fc0ebb6d78b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394da8 FUN_40394da8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_rtc_clk_slow_src_set(int param_1)
{
  int *piVar1;
  uint uVar2;

  if (param_1 == 2) {
    piVar1 = (int *)fw_esp_sleep_sub_mode_dump_config__gh_args0();
    if (*piVar1 == 0) {
      fw_esp_sleep_sub_mode_config(0,1);
    }
    memw();
    uVar2 = DAT_60008074;
    uVar2 = uVar2 & 0x3fffffff | 0x80000000;
  }
  else {
    fw_esp_sleep_sub_mode_force_disable(0);
    if (param_1 != 0) {
      if (param_1 != 1) {
                    /* WARNING: Subroutine does not return */
        fw_abort();
      }
      memw();
      uVar2 = DAT_60008074;
      memw();
      DAT_60008074 = uVar2 & 0x3fffffff | 0x40000000;
      memw();
      uVar2 = DAT_60008074;
      uVar2 = uVar2 | 0x100;
      goto LAB_40394e31;
    }
    memw();
    uVar2 = DAT_60008074;
    uVar2 = uVar2 & 0x3fffffff;
  }
  memw();
  DAT_60008074 = uVar2;
  memw();
  uVar2 = DAT_60008074;
  uVar2 = uVar2 & 0xfffffeff;
LAB_40394e31:
  memw();
  DAT_60008074 = uVar2;
  FUN_40000600(300);
  return;
}

/* Native entry 0x40394e44. 0 conflicting call view(s).
 * SHA-256 b15c3b6a6ee42288edb5c558ac0d098f7fdff6ca28ed80e9a6d27d2c5865c848 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394e44 FUN_40394e44 */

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

/* Native entry 0x40394e64. 1 conflicting call view(s).
 * SHA-256 79c614e77f8aad66a9217a7502aac7d6f577e4cedbf3c01627167a2342b33428 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394e64 FUN_40394e64 */

undefined4 fw_rtc_clk_slow_freq_get_hz(void)
{
  int iVar1;
  undefined4 uVar2;

  iVar1 = fw_rtc_clk_slow_src_get__gh_args0_r32();
  uVar2 = 0x8000;
  if ((iVar1 != 1) && (uVar2 = 0x10b07, iVar1 != 2)) {
    uVar2 = 0x21340;
  }
  return uVar2;
}

/* Native entry 0x40394e80. 0 conflicting call view(s).
 * SHA-256 da388e7a311aa5c14231aabef1dec158730ebd18a067e1d4c92c0580cc211b59 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394e80 FUN_40394e80 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_rtc_clk_fast_src_set(int param_1)
{
  uint uVar1;

  if (param_1 == 0) {
    memw();
    uVar1 = DAT_60008074;
    uVar1 = uVar1 & 0xdfffffff;
  }
  else {
    if (param_1 != 1) {
                    /* WARNING: Subroutine does not return */
      fw_abort();
    }
    memw();
    uVar1 = DAT_60008074;
    uVar1 = uVar1 | 0x20000000;
  }
  memw();
  DAT_60008074 = uVar1;
  FUN_40000600(3);
  return;
}

/* Native entry 0x40394ebc. 0 conflicting call view(s).
 * SHA-256 9dabfaa02369d7e8d752469af74c8f06a990d07efc6d1f75054847c5de778c2c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394ebc FUN_40394ebc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_rtc_clk_cpu_freq_mhz_to_config(uint param_1, undefined4 *param_2)
{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar1 = fw_rtc_clk_xtal_freq_get();
  if (param_1 - 1 < uVar1) {
    uVar2 = uVar1 / param_1;
    if (param_1 != ((uVar2 >> 1) + uVar1) / uVar2) {
      return 0;
    }
    uVar3 = 0;
  }
  else {
    if (param_1 == 0x50) {
      uVar2 = 6;
    }
    else if (param_1 == 0xa0) {
      uVar2 = 3;
    }
    else {
      if (param_1 != 0xf0) {
        return 0;
      }
      uVar2 = 2;
    }
    uVar3 = 1;
    uVar1 = 0x1e0;
  }
  *param_2 = uVar3;
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  param_2[3] = param_1;
  return 1;
}

/* Native entry 0x40394f14. 0 conflicting call view(s).
 * SHA-256 0dbaf81f36a545a64559a052d8a9b8211549313dcb0d202ca5171eee8659d2b3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394f14 FUN_40394f14 */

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
  uint uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw_rtc_clk_cpu_freq_get_config(frame.auStack_34);
  if (frame.uStack_28 < param_1) {
    if (param_1 == 0xf0) {
      fw_regi2c_ctrl_write_reg_mask(0x6d,1,4,4,0,(undefined1)DAT_3fcb7218);
      fw_regi2c_ctrl_write_reg_mask(0x6d,1,6,4,0,(undefined1)DAT_3fcb721c);
      FUN_40000600(0x28);
    }
    memw();
    uVar2 = DAT_600081fc;
    memw();
    DAT_600081fc = (uint)(7 >> ((int)param_1 / 0x50 & 0x1fU)) << 0xd | uVar2 & 0xfff81fff;
  }
  if (param_1 == 0xa0) {
    memw();
    uVar1 = SYSTEM_CPU_PER_CONF_REG;
    uVar2 = 1;
  }
  else {
    if (param_1 != 0xf0) {
      if (param_1 != 0x50) {
                    /* WARNING: Subroutine does not return */
        fw_abort();
      }
      memw();
      uVar2 = SYSTEM_CPU_PER_CONF_REG;
      uVar2 = uVar2 & 0xfffffffc;
      goto LAB_40394fc2;
    }
    memw();
    uVar1 = SYSTEM_CPU_PER_CONF_REG;
    uVar2 = 2;
  }
  uVar2 = uVar1 & 0xfffffffc | uVar2;
LAB_40394fc2:
  memw();
  SYSTEM_CPU_PER_CONF_REG = uVar2;
  memw();
  uVar2 = SYSTEM_SYSCLK_CONF_REG;
  memw();
  SYSTEM_SYSCLK_CONF_REG = uVar2 & 0xfffffc00;
  memw();
  uVar2 = SYSTEM_SYSCLK_CONF_REG;
  memw();
  SYSTEM_SYSCLK_CONF_REG = uVar2 & 0xfffff3ff | 0x400;
  fw_rtc_clk_apb_freq_update(80000000);
  ets_update_cpu_frequency(param_1);
  if (param_1 < frame.uStack_28) {
    if (frame.uStack_28 == 0xf0) {
      fw_regi2c_ctrl_write_reg_mask(0x6d,1,4,4,0,DAT_3fcb7210);
      fw_regi2c_ctrl_write_reg_mask(0x6d,1,6,4,0,(undefined1)DAT_3fcb7214);
      FUN_40000600(0x28);
    }
    memw();
    uVar2 = DAT_600081fc;
    memw();
    DAT_600081fc = (uint)(7 >> ((int)param_1 / 0x50 & 0x1fU)) << 0xd | uVar2 & 0xfff81fff;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40395098. 1 conflicting call view(s).
 * SHA-256 dff6f244d711e4551f6fe007e0c401cfc539f81a6efac41a7187d5b9d7d1e90e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395098 FUN_40395098 */

void fw_rtc_clk_cpu_freq_set_config(int *param_1)
{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;

  memw();
  uVar1 = SYSTEM_SYSCLK_CONF_REG;
  uVar1 = uVar1 >> 10 & 3;
  if (((uVar1 != 1) && (uVar1 != 2)) && (uVar1 != 0)) {
    uVar1 = 3;
  }
  iVar5 = *param_1;
  if (iVar5 == 0) {
    fw_rtc_clk_cpu_freq_to_xtal(param_1[3],param_1[2]);
    if ((uVar1 == 1) && (DAT_3fcc6b14 == 0)) {
      memw();
      uVar1 = DR_REG_RTCCNTL_BASE;
      memw();
      DR_REG_RTCCNTL_BASE = uVar1 | 0x540;
      DAT_3fcc6b1c = DAT_3fcc6b14;
    }
  }
  else if (iVar5 == 1) {
    if (uVar1 != 1) {
      memw();
      uVar1 = DR_REG_RTCCNTL_BASE;
      memw();
      DR_REG_RTCCNTL_BASE = uVar1 & 0xfffffabf;
      iVar5 = fw_rtc_clk_xtal_freq_get();
      iVar3 = param_1[1];
      if (iVar3 == 0x140) {
        memw();
        uVar1 = SYSTEM_CPU_PER_CONF_REG;
        uVar1 = uVar1 & 0xfffffffb;
      }
      else {
        if (iVar3 != 0x1e0) {
                    /* WARNING: Subroutine does not return */
          fw_abort();
        }
        memw();
        uVar1 = SYSTEM_CPU_PER_CONF_REG;
        uVar1 = uVar1 | 4;
      }
      memw();
      SYSTEM_CPU_PER_CONF_REG = uVar1;
      memw();
      uVar1 = DAT_6000e040;
      memw();
      DAT_6000e040 = uVar1 & 0xfffffffb;
      memw();
      uVar1 = DAT_6000e040;
      memw();
      DAT_6000e040 = uVar1 | 8;
      if (iVar3 == 0x1e0) {
        if (iVar5 != 0x20) {
          uVar1 = 3;
          bVar4 = 5;
          uVar2 = 8;
        }
        else {
          uVar1 = 0;
          bVar4 = 4;
          uVar2 = 0x1a;
        }
        bVar6 = iVar5 == 0x20;
        fw_regi2c_ctrl_write_reg(0x66,1,4,0x6b);
        bVar7 = bVar6;
      }
      else {
        uVar2 = 6;
        bVar6 = iVar5 == 0x20;
        if (!bVar6) {
          uVar2 = 4;
        }
        fw_regi2c_ctrl_write_reg(0x66,1,4,0x69);
        uVar1 = 3;
        bVar4 = 5;
        bVar7 = false;
      }
      fw_regi2c_ctrl_write_reg(0x66,1,2,bVar6 | bVar4 << 4);
      fw_regi2c_ctrl_write_reg(0x66,1,3,uVar2);
      fw_regi2c_ctrl_write_reg_mask(0x66,1,5,2,0,bVar7);
      fw_regi2c_ctrl_write_reg_mask(0x66,1,5,6,4,bVar7);
      fw_regi2c_ctrl_write_reg(0x66,1,6,uVar1 | 0x70);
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
      DAT_3fcc6b1c = iVar3;
    }
    fw_rtc_clk_cpu_freq_to_pll_mhz(param_1[3]);
  }
  else if (iVar5 == 2) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  return;
}

/* Native entry 0x4039526c. 0 conflicting call view(s).
 * SHA-256 bd98472e10fa506bb0e62ec78eb672453f576d770e2798086b929924ca3ae9b7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039526c FUN_4039526c */

/* Non-returning call at 0x40395268 to medius_assert_abort followed by an aligned windowed ENTRY at
   0x4039526c. */

void fw_rtc_clk_cpu_freq_set_xtal(void)
{
  uint uVar1;

  fw_rtc_clk_cpu_set_to_default_config();
  memw();
  uVar1 = DR_REG_RTCCNTL_BASE;
  memw();
  DR_REG_RTCCNTL_BASE = uVar1 | 0x540;
  DAT_3fcc6b1c = 0;
  return;
}

/* Native entry 0x40395294. 0 conflicting call view(s).
 * SHA-256 00aa6ea94f6fc52bb942da71599631d343a5dc153ff015108cb838c3cfdd1037 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395294 FUN_40395294 */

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

