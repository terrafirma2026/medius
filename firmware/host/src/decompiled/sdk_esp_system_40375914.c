/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40375914. 0 conflicting call view(s).
 * SHA-256 6c5a04c18bf033b58a930480dfcc5fa64829f333a43a4fd3b61b1bdca5509fcc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375914 FUN_40375914 */

/* Non-returning call at 0x40375910 to abort followed by an aligned windowed ENTRY at 0x40375914. */

void fw_flash_init_state(void)
{
  fw_spi_flash_init_chip_state();
  fw_mspi_timing_flash_tuning();
  return;
}

/* Native entry 0x40375b00. 0 conflicting call view(s).
 * SHA-256 abd1a47be6618ee167779c3bbfc4ccb0fb9c39eec9cca4ab782999868f72fe7f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375b00 FUN_40375b00 */

void fw_esp_ipc_isr_stall_abort(void)
{
  memw();
  DAT_3fcb318c = 0;
  return;
}

/* Native entry 0x40375b10. 1 conflicting call view(s).
 * SHA-256 6f8269025f9a7b8947c01ee9c9141004a15eb4402b9a087565fcadd258b93439 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375b10 FUN_40375b10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fw_xt_highint4(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xc0. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_c0[4];
      undefined4 uStack_bc;
      undefined4 uStack_b8;
      undefined4 uStack_b4;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  undefined1 in_EPC4 = gh_abi.at_40375b10_in_EPC4;
  undefined1 in_EXCSAVE4 = gh_abi.at_40375b10_in_EXCSAVE4;
  undefined1 in_INTSET = gh_abi.at_40375b10_in_INTSET;
  undefined1 in_EXCVADDR = gh_abi.at_40375b10_in_EXCVADDR;

  uVar1 = rsr(in_INTSET);
  if ((uVar1 >> 0x1c & 1) != 0) {
    return;
  }
  frame.uStack_b8 = rsr_ps();
  frame.uStack_bc = rsr(in_EPC4);
  frame.uStack_b4 = rsr(in_EXCSAVE4);
  fw__xt_context_save__gh_args0();
  rsr(in_EXCVADDR);
  uVar1 = rsr(in_INTSET);
  if ((uVar1 >> 0x19 & 1) != 0) {
    uVar1 = rsr_intenable();
    wsr_intenable(uVar1 & 0xfdffffff);
  }
  wsr_ps(0x40025);
  fw_panicHandler(frame.auStack_c0);
  fw__xt_context_restore();
  wsr_ps(frame.uStack_b8);
  wsr(in_EPC4,frame.uStack_bc);
  rsync();
  rsr(in_EXCSAVE4);
  return;
}

/* Native entry 0x40375ba0. 0 conflicting call view(s).
 * SHA-256 c5759a2b4b461ca85c9a9196a69458b7dcd70440614e17ebe1ccdb7a3bd86b43 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375ba0 FUN_40375ba0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_recalib_bbpll(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_aiStack_34[4];
      int aiStack_34[4];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  fw_rtc_clk_cpu_freq_get_config(frame.aiStack_34);
  if (frame.aiStack_34[0] == 1) {
    fw_rtc_clk_cpu_freq_set_xtal();
    fw_rtc_clk_cpu_freq_set_config(frame.aiStack_34);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40375be0. 0 conflicting call view(s).
 * SHA-256 86101a731998d8996fdf6c23541ce2ea9ccce5206ffcdb592202a0c833be99a5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375be0 FUN_40375be0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_apb_backup_dma_unlock(void)
{
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca5b8c);
  return;
}

/* Native entry 0x40375bf0. 0 conflicting call view(s).
 * SHA-256 6af92ab22172ed1d1f90f660aa098f8d033c965d56836650559252b5e3ba29ce */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375bf0 FUN_40375bf0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_apb_backup_dma_lock(void)
{
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fca5b8c,0xffffffff);
  return;
}

/* Native entry 0x40375c3c. 0 conflicting call view(s).
 * SHA-256 f685f253fc82859697e76cacd43bed99f6b9af4321371c36ac5de08b19ab3d29 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375c3c FUN_40375c3c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_tick_hook(void)
{
  uint uVar1;

  uVar1 = rsr_prid();
  if ((uVar1 >> 0xd & 1) == 0) {
    memw();
    if (DAT_3fcb31c0 != '\0') {
      memw();
      DAT_3fcb31c0 = '\0';
      FUN_40000de0(&DAT_3fcb31c4);
      FUN_40000dd4(&DAT_3fcb31c4,0,600,1);
      FUN_40000dd4(&DAT_3fcb31c4,1,0x4b0,3);
      FUN_40000e1c(&DAT_3fcb31c4);
      FUN_40000dec(&DAT_3fcb31c4);
    }
  }
  else {
    memw();
    DAT_3fcb31c0 = '\x01';
  }
  return;
}

/* Native entry 0x40375cac. 1 conflicting call view(s).
 * SHA-256 24480aae23b5ef4c195aabd4ad21678c5434d88182ab4933ef94fdc0c5e66b65 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375cac FUN_40375cac */

void fw_panicHandler(undefined4 param_1)
{
  int iVar1;
  uint uVar2;

  uVar2 = rsr_prid();
  iVar1 = fw_spi_flash_cache_enabled();
  if (iVar1 == 0) {
    fw_esp_ipc_isr_stall_abort();
    fw_spi_flash_enable_cache__gh_args1(uVar2 >> 0xd & 1);
  }
  fw_esp_cache_err_acs_save_and_clr();
  fw_panic_handler(param_1,1);
  return;
}

/* Native entry 0x40375cd8. 1 conflicting call view(s).
 * SHA-256 a53a635f7637f3fddd07b1633f5709f4a898fc20f5638cdcecc8cb3996b48091 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375cd8 FUN_40375cd8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_xt_unhandled_exception(undefined4 param_1)
{
  int iVar1;
  uint uVar2;

  uVar2 = rsr_prid();
  iVar1 = fw_spi_flash_cache_enabled();
  if (iVar1 == 0) {
    fw_esp_ipc_isr_stall_abort();
    fw_spi_flash_enable_cache__gh_args1(uVar2 >> 0xd & 1);
  }
  fw_esp_cache_err_acs_save_and_clr();
  fw_panic_handler(param_1,0);
  return;
}

/* Native entry 0x40375d68. 0 conflicting call view(s).
 * SHA-256 71a64dcd5e76bf7b02d478c46e9eeb820e3cbdcc69c8e83c36895d50688a1aed */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375d68 FUN_40375d68 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_backtrace_get_next_frame(uint *param_1)
{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = param_1[2];
  *param_1 = uVar3;
  param_1[2] = *(uint *)(param_1[1] - 0x10);
  uVar2 = *(uint *)(param_1[1] - 0xc);
  param_1[1] = uVar2;
  if (((uVar2 + 0xc0377ff0 < 0x77fe1) || (uVar1 = 0, uVar2 + 0x9ff02000 < 0x2000)) &&
     (uVar1 = 0, (uVar2 & 0xf) == 0)) {
    if ((int)uVar3 < 0) {
      uVar3 = uVar3 & 0x3fffffff | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
    }
    uVar1 = fw_esp_ptr_executable(uVar3 - 3);
  }
  return uVar1;
}

/* Native entry 0x40375dbc. 3 conflicting call view(s).
 * SHA-256 7aa66c9ef9f2691904056e3627107dd50e0c5dd6a013055f56b99c4ed310d8cd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375dbc FUN_40375dbc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_backtrace_print_from_frame(int param_1, void *param_2, char param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_34[4];
      uint local_34;
      uint uStack_30;
      int iStack_2c;
      int iStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  uVar3 = 0x102;
  if (param_1 < 1) goto LAB_40375f8c;
  memcpy(&frame.local_34,param_2,0x10);
  if (param_3 == '\0') {
    ets_printf("\r\n\r\nBacktrace:");
    uVar5 = frame.local_34;
    if ((int)frame.local_34 < 0) {
      uVar5 = frame.local_34 & 0x3fffffff | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
    }
    ets_printf(" 0x%08lX:0x%08lX",uVar5 - 3,frame.uStack_30);
  }
  else {
    fw_panic_print_str__gh_args0();
    uVar5 = frame.uStack_30;
    uVar4 = frame.local_34;
    if ((int)frame.local_34 < 0) {
      uVar4 = frame.local_34 & 0x3fffffff | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
    }
    fw_panic_print_str(" 0x");
    fw_panic_print_hex(uVar4 - 3);
    fw_panic_print_str(&DAT_3c040ff8);
    fw_panic_print_hex(uVar5);
  }
  if (((frame.uStack_30 + 0xc0377ff0 < 0x77fe1) || (frame.uStack_30 + 0x9ff02000 < 0x2000)) &&
     ((frame.uStack_30 & 0xf) == 0)) {
    uVar5 = frame.local_34;
    if ((int)frame.local_34 < 0) {
      uVar5 = frame.local_34 & 0x3fffffff | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
    }
    iVar2 = fw_esp_ptr_executable(uVar5 - 3);
    bVar1 = 0;
    if (iVar2 == 0) {
      if (frame.iStack_28 == 0) goto LAB_40375e72;
      bVar1 = 1;
      if (*(int *)(frame.iStack_28 + 0x50) == 0x14) {
        bVar1 = 0;
      }
    }
  }
  else {
LAB_40375e72:
    bVar1 = 1;
  }
  do {
    if (frame.iStack_2c == 0) {
      if (bVar1 != 0) goto LAB_40375f29;
      goto LAB_40375f61;
    }
    if (bVar1 != 0) goto LAB_40375f29;
    bVar1 = fw_esp_backtrace_get_next_frame(&frame.local_34);
    uVar5 = frame.uStack_30;
    bVar1 = bVar1 ^ 1;
    uVar4 = frame.local_34;
    if ((int)frame.local_34 < 0) {
      uVar4 = frame.local_34 & 0x3fffffff | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
    }
    if (param_3 == '\0') {
      ets_printf(" 0x%08lX:0x%08lX",uVar4 - 3);
    }
    else {
      fw_panic_print_str(" 0x");
      fw_panic_print_hex(uVar4 - 3);
      fw_panic_print_str(&DAT_3c040ff8);
      fw_panic_print_hex(uVar5);
    }
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  if (bVar1 == 0) {
    if (frame.iStack_2c == 0) {
LAB_40375f61:
      if (param_3 == '\0') goto LAB_40375f75;
    }
    else {
      if (param_3 == '\0') {
        ets_printf(" |<-CONTINUES");
LAB_40375f75:
        uVar3 = 0;
        goto LAB_40375f77;
      }
      fw_panic_print_str__gh_args0();
    }
    uVar3 = 0;
  }
  else {
LAB_40375f29:
    if (param_3 == '\0') {
      ets_printf(" |<-CORRUPTED");
      uVar3 = 0xffffffff;
LAB_40375f77:
      ets_printf(&DAT_3c041030);
      goto LAB_40375f8c;
    }
    fw_panic_print_str__gh_args0();
    uVar3 = 0xffffffff;
  }
  fw_panic_print_str(&DAT_3c041030);
LAB_40375f8c:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar3;
}

/* Native entry 0x40375fa8. 0 conflicting call view(s).
 * SHA-256 cc30ab75b3e1e74577a2c3a7da61e052e49e5d7ae38cde28ddd33740e198101a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375fa8 FUN_40375fa8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_backtrace_print(undefined4 param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_34[4];
      undefined4 uStack_34;
      undefined4 uStack_30;
      undefined4 uStack_2c;
      undefined4 uStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  frame.uStack_34 = 0;
  frame.uStack_30 = 0;
  frame.uStack_2c = 0;
  frame.uStack_28 = 0;
  fw_esp_backtrace_get_start(&frame.uStack_34,&frame.uStack_30,&frame.uStack_2c);
  uVar1 = fw_esp_backtrace_print_from_frame(param_1,&frame.uStack_34,0);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x40375ff4. 0 conflicting call view(s).
 * SHA-256 2435611b06db1bd22fa9c496d344bc64a789b167f005d1bfa86e3d983dc62235 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375ff4 FUN_40375ff4 */

void fw_esp_backtrace_get_start(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      undefined4 uStack_30;
      int iStack_2c;
    };
  } __attribute__((aligned(8))) frame;

  fw_xthal_window_spill();
  /* 0x40375ffa  l32e a5, a1, -16 */
  frame.uStack_30 = GH_ADDR(uint, GH_STACK_AT(0x30));
  *param_1 = frame.uStack_30;
  /* 0x40376000  l32e a6, a1, -12 */
  frame.iStack_2c = GH_ADDR(int, GH_STACK_AT(0x2c));
  *param_2 = *(undefined4 *)(frame.iStack_2c + -0xc);
  *param_3 = *(undefined4 *)(frame.iStack_2c + -0x10);
  return;
}

/* Native entry 0x4038191c. 0 conflicting call view(s).
 * SHA-256 f0fbcd3c4c19829b6c4a7a9b2148ffbad89f59e46cd940dff1a5d418086d93a7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038191c FUN_4038191c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_crosscore_isr(uint *param_1)
{
  uint uVar1;

  uVar1 = rsr_prid();
  if ((uVar1 >> 0xd & 1) == 0) {
    memw();
    SYSTEM_CPU_INTR_FROM_CPU_0_REG = 0;
  }
  else {
    memw();
    SYSTEM_CPU_INTR_FROM_CPU_1_REG = 0;
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fca6608,0xffffffff);
  memw();
  uVar1 = *param_1;
  memw();
  *param_1 = 0;
  fw_vPortExitCritical(&DAT_3fca6608);
  if ((uVar1 & 1) != 0) {
    fw__frxt_setup_switch();
  }
  if ((uVar1 & 4) != 0) {
    fw_esp_backtrace_print(100);
  }
  if ((uVar1 & 0x10) != 0) {
    fw_task_wdt_timeout_abort(0);
  }
  return;
}

/* Native entry 0x40381978. 1 conflicting call view(s).
 * SHA-256 77e9d14df82ac37cfc16b40822a10664de7c95066d4afde9bc41bc564e875986 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381978 FUN_40381978 */

void fw_esp_crosscore_int_send(int param_1, uint param_2)
{
  uint uVar1;

  if (1 < param_1) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fca6608,0xffffffff);
  memw();
  uVar1 = *(uint *)(&DAT_3fcd5d90 + param_1 * 4);
  memw();
  *(uint *)(&DAT_3fcd5d90 + param_1 * 4) = uVar1 | param_2;
  fw_vPortExitCritical(&DAT_3fca6608);
  if (param_1 == 0) {
    memw();
    SYSTEM_CPU_INTR_FROM_CPU_0_REG = 1;
  }
  else {
    memw();
    SYSTEM_CPU_INTR_FROM_CPU_1_REG = 1;
  }
  return;
}

/* Native entry 0x403819c8. 0 conflicting call view(s).
 * SHA-256 7c521c839fafe9bfdc0e286d4a31a680a03e68cc0ed16261443e4e0fecabf709 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403819c8 FUN_403819c8 */

void fw_esp_crosscore_int_send_yield(undefined4 param_1)
{
  fw_esp_crosscore_int_send(param_1,1);
  return;
}

/* Native entry 0x403819d8. 0 conflicting call view(s).
 * SHA-256 914cbf3d231b8ac8b46c9c59bd0967e10c8e2c7683b660ca96e597c17f245018 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403819d8 FUN_403819d8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_crosscore_int_send_print_backtrace(undefined4 param_1)
{
  fw_esp_crosscore_int_send(param_1,4);
  return;
}

/* Native entry 0x403819e8. 0 conflicting call view(s).
 * SHA-256 c57c1dbfd8fa83c54b23616a08c26105df95b965672d47e415e00a72e13def90 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403819e8 FUN_403819e8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_crosscore_int_send_twdt_abort(undefined4 param_1)
{
  fw_esp_crosscore_int_send(param_1,0x10);
  return;
}

/* Native entry 0x403819f8. 1 conflicting call view(s).
 * SHA-256 3cf43a9c938c0e6d48227b2895f51202c26fc7afa3bcaf86bc1b57c076ec319f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403819f8 FUN_403819f8 */

void fw__xt_panic(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xc0. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_c0[4];
      undefined4 uStack_bc;
      undefined4 uStack_b8;
      undefined4 uStack_b4;
    };
  } __attribute__((aligned(8))) frame;
  undefined1 in_EPC1 = gh_abi.at_403819f8_in_EPC1;
  undefined1 in_EXCSAVE1 = gh_abi.at_403819f8_in_EXCSAVE1;
  undefined1 in_EXCCAUSE = gh_abi.at_403819f8_in_EXCCAUSE;
  undefined1 in_EXCVADDR = gh_abi.at_403819f8_in_EXCVADDR;

  frame.uStack_b8 = rsr_ps();
  frame.uStack_bc = rsr(in_EPC1);
  frame.uStack_b4 = rsr(in_EXCSAVE1);
  fw__xt_context_save__gh_args0();
  rsr(in_EXCCAUSE);
  rsr(in_EXCVADDR);
  wsr_ps(0x40024);
  fw_panicHandler(frame.auStack_c0);
  return;
}

/* Native entry 0x40387508. 1 conflicting call view(s).
 * SHA-256 ac43a8c31daca1df93581ec97540bb73c47ffbe044a6f95545c9fab4dde43e6d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387508 medius_panic_abort */

/* Moves the argument to a10 and calls the panic trap. The next instruction opens a separate stack
   window. */

void fw_esp_system_abort(undefined4 param_1)
{
                    /* WARNING: Subroutine does not return */
  fw_panic_abort__gh_args1(param_1);
}

/* Native entry 0x40387510. 0 conflicting call view(s).
 * SHA-256 2360cec605d7c8d432822f520d8f6531725f3f75da9fb73dcfca01286a776d69 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387510 FUN_40387510 */

void fw_esp_vApplicationTickHook(void)
{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;

  uVar2 = rsr_prid();
  iVar3 = (uVar2 >> 0xd & 1) * 0x20;
  puVar1 = (undefined4 *)(&DAT_3fcb31d4 + iVar3);
  do {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
    puVar1 = puVar1 + 1;
  } while (puVar1 != (undefined4 *)(iVar3 + 0x3fcb31f4));
  return;
}

/* Native entry 0x40387534. 0 conflicting call view(s).
 * SHA-256 f0ed9d2922c13453aea45d2557a5560bf83b07557daa51c84426f58aa190eb55 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387534 medius_panic_trap */

/* Stores panic status and message pointer, then executes ILL followed by a self-loop. */

void fw_panic_abort(void)
{
  do {
    ill();
  } while( true );
}

/* Native entry 0x4038754c. 1 conflicting call view(s).
 * SHA-256 d2c2b00911e0cc425d0f235f54286056eacff2eb68bf841f027276f682f43aa2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038754c FUN_4038754c */

void fw_esp_reset_reason_set_hint(uint param_1)
{
  if (0x7fff < param_1) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  memw();
  DAT_600080c8 = param_1 << 0x10 | param_1 | 0x80000000;
  return;
}

/* Native entry 0x40387578. 0 conflicting call view(s).
 * SHA-256 6c92035bda8c3890c3d4e4583bee2e319c8c41a0b11e16d166df0f3511319106 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387578 __stack_chk_fail */

/* Loads the stack protection failure diagnostic and calls medius_panic_abort. */

void fw___stack_chk_fail(void)
{
                    /* WARNING: Subroutine does not return */
  fw_esp_system_abort(s_Stack_smashing_protect_failure__3fca69fc);
}

/* Native entry 0x40387584. 0 conflicting call view(s).
 * SHA-256 b40cc2a20c9c8d366f3dbc40b634c6ce45cd75dbf1fb24d1d548fc016d58d6e8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387584 medius_restart_no_return */

/* Calls software_reset_cpu for both cores, then branches without a return path. */

void fw_esp_restart_noos(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_3c[4];
      undefined1 auStack_3c[8];
      undefined4 uStack_34;
      uint *puStack_30;
      undefined4 uStack_2c;
      uint *puStack_28;
      undefined4 uStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  uint uVar2;

  memw();
  memw();
  frame.uStack_24 = DAT_3fcb3174;
  fw_xt_ints_off(0xffffffff);
  FUN_40000dbc(frame.auStack_3c,0,0);
  uVar1 = fw_rtc_clk_slow_freq_get_hz();
  FUN_40000de0(frame.auStack_3c);
  FUN_40000dd4(frame.auStack_3c,0,uVar1,3);
  FUN_40000dd4(frame.auStack_3c,1,uVar1,4);
  FUN_40000e28(frame.auStack_3c,1);
  FUN_40000dec(frame.auStack_3c);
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
  uVar2 = rsr_prid();
  uVar2 = uVar2 >> 0xd & 1;
  software_reset_cpu();
  fw_esp_cpu_stall(uVar2 == 0);
  FUN_4000186c();
  FUN_40001884();
  memw();
  GPIO_FUNC0_IN_SEL_CFG_REG = 0x30;
  memw();
  GPIO_FUNC1_IN_SEL_CFG_REG = 0x30;
  memw();
  GPIO_FUNC2_IN_SEL_CFG_REG = 0x30;
  memw();
  GPIO_FUNC3_IN_SEL_CFG_REG = 0x30;
  memw();
  GPIO_FUNC4_IN_SEL_CFG_REG = 0x30;
  memw();
  GPIO_FUNC5_IN_SEL_CFG_REG = 0x30;
  fw_esp_system_reset_modules_on_exit();
  fw_rtc_clk_cpu_set_to_default_config();
  memw();
  SYSTEM_CORE_1_CONTROL_1_REG = 0;
  if (uVar2 == 0) {
    software_reset_cpu(1);
    software_reset_cpu(0);
  }
  else {
    software_reset_cpu(0);
    fw_esp_cpu_unstall(0);
    software_reset_cpu(1);
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

/* Native entry 0x403876cc. 0 conflicting call view(s).
 * SHA-256 234547b28f6be0918b477130326ca2f47179c21fa1abf6f70d24a8537035e029 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403876cc FUN_403876cc */

void fw_esp_system_reset_modules_on_exit(void)
{
  uint uVar1;
  uint uVar2;

  memw();
  uVar1 = SYSTEM_PERIP_RST_EN0_REG;
  if ((uVar1 & 4) == 0) {
    memw();
    uVar2 = SYSTEM_PERIP_CLK_EN0_REG;
    if ((uVar2 & 4) != 0) {
      uart_tx_wait_idle(uVar1 & 4);
    }
  }
  memw();
  uVar1 = SYSTEM_PERIP_RST_EN0_REG;
  if (((uVar1 & 0x20) == 0) && (memw(), uVar1 = SYSTEM_PERIP_CLK_EN0_REG, (uVar1 & 0x20) != 0)) {
    uart_tx_wait_idle(1);
  }
  memw();
  uVar1 = SYSTEM_PERIP_RST_EN1_REG;
  if ((uVar1 & 0x200) == 0) {
    memw();
    uVar1 = SYSTEM_PERIP_CLK_EN1_REG;
    if ((uVar1 & 0x200) != 0) {
      uart_tx_wait_idle(2);
    }
  }
  memw();
  uVar1 = DAT_60026018;
  memw();
  DAT_60026018 = uVar1 | 0x3faf;
  memw();
  DAT_60026018 = 0;
  memw();
  uVar1 = SYSTEM_PERIP_RST_EN0_REG;
  memw();
  SYSTEM_PERIP_RST_EN0_REG = uVar1 | 0x20120007;
  memw();
  SYSTEM_PERIP_RST_EN0_REG = 0;
  memw();
  uVar1 = SYSTEM_PERIP_RST_EN1_REG;
  memw();
  SYSTEM_PERIP_RST_EN1_REG = uVar1 | 0xfe;
  memw();
  SYSTEM_PERIP_RST_EN1_REG = 0;
  memw();
  uVar1 = SYSTEM_EDMA_CTRL_REG;
  memw();
  SYSTEM_EDMA_CTRL_REG = uVar1 | 2;
  memw();
  uVar1 = SYSTEM_EDMA_CTRL_REG;
  memw();
  SYSTEM_EDMA_CTRL_REG = uVar1 & 0xfffffffd;
  return;
}

