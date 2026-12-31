/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40375e90. 0 conflicting call view(s).
 * SHA-256 3b5028b3e4a071f5640c1cf9c716c9b41e86dc56d25df44a8ff2ef6408e2495b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375e90 FUN_40375e90 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_flash_init_state(void)
{
  fw_spi_flash_init_chip_state();
  fw_mspi_timing_flash_tuning();
  return;
}

/* Native entry 0x40375fd0. 0 conflicting call view(s).
 * SHA-256 ee1c0a34228cc1b631d7d38c515724107c0bf50c93f334f6ac9408003074fe79 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375fd0 FUN_40375fd0 */

void fw_esp_ipc_isr_stall_abort(void)
{
  memw();
  DAT_3fcc68dc = 0;
  return;
}

/* Native entry 0x40375fe0. 1 conflicting call view(s).
 * SHA-256 0f4fef3e9fdaa082f50ea67242c80e213de15bbba31e65f6a0c7792687ebca00 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375fe0 FUN_40375fe0 */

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
  undefined1 in_EPC4 = gh_abi.at_40375fe0_in_EPC4;
  undefined1 in_EXCSAVE4 = gh_abi.at_40375fe0_in_EXCSAVE4;
  undefined1 in_INTSET = gh_abi.at_40375fe0_in_INTSET;
  undefined1 in_EXCVADDR = gh_abi.at_40375fe0_in_EXCVADDR;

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

/* Native entry 0x40376070. 0 conflicting call view(s).
 * SHA-256 2d6d3bbecaf417598e9b0c513b950f22957516363945546793d6a7543de4783b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376070 FUN_40376070 */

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
  frame.local_24 = DAT_3fcc68c8;
  fw_rtc_clk_cpu_freq_get_config(frame.aiStack_34);
  if (frame.aiStack_34[0] == 1) {
    fw_rtc_clk_cpu_freq_set_xtal();
    fw_rtc_clk_cpu_freq_set_config(frame.aiStack_34);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x403760b0. 0 conflicting call view(s).
 * SHA-256 ce6cce7d38b54809e8dab8f4e850316de6afbf71d0f7926f0b88da580f423f8b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403760b0 FUN_403760b0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_apb_backup_dma_unlock(void)
{
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb71a8);
  return;
}

/* Native entry 0x403760c0. 0 conflicting call view(s).
 * SHA-256 88f5dffe015ab8f4cbab54645034e7d8b15d6412ea13befa47b6082d6ea7547d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403760c0 FUN_403760c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_apb_backup_dma_lock(void)
{
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb71a8,0xffffffff);
  return;
}

/* Native entry 0x40376100. 0 conflicting call view(s).
 * SHA-256 e1ef69ecb89b99a824ffdc2969ba6d73c74e1eb3e4634578f4f19bbe2fb84279 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376100 FUN_40376100 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_reconfigure_ticks(undefined4 param_1, undefined4 param_2)
{
  FUN_40000de0(&DAT_3fcc690c);
  FUN_40000dd4(&DAT_3fcc690c,0,param_1,1);
  FUN_40000dd4(&DAT_3fcc690c,1,param_2,3);
  FUN_40000e1c(&DAT_3fcc690c);
  FUN_40000dec(&DAT_3fcc690c);
  return;
}

/* Native entry 0x40376140. 0 conflicting call view(s).
 * SHA-256 e95c6ad49208fa1452a7983fb7751c44af2df9a0788b3fbe70dcedbeb12f36d1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376140 FUN_40376140 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_tick_hook(void)
{
  uint uVar1;

  uVar1 = rsr_prid();
  if ((uVar1 >> 0xd & 1) == 0) {
    memw();
    if (DAT_3fcc6908 != '\0') {
      memw();
      DAT_3fcc6908 = '\0';
      fw_reconfigure_ticks(0x640,0xc80);
    }
  }
  else {
    memw();
    DAT_3fcc6908 = '\x01';
  }
  return;
}

/* Native entry 0x40376178. 1 conflicting call view(s).
 * SHA-256 746c033c8206f5e8723bdcbe24538d2522b3545f4db0170274573f0b3d59febf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376178 FUN_40376178 */

void fw_panic_enable_cache(void)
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
  return;
}

/* Native entry 0x40376198. 0 conflicting call view(s).
 * SHA-256 ed93af1aa98a86a6ccac4bee08a02b093b01c724612aa797426ec0b8bbc0ef41 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376198 FUN_40376198 */

void fw_panicHandler(undefined4 param_1)
{
  fw_panic_enable_cache();
  fw_panic_handler(param_1,1);
  return;
}

/* Native entry 0x403761b0. 0 conflicting call view(s).
 * SHA-256 c61090513fef5c62c8747cfd56bf67c96951eaf5a9b8fdcd80be17fe27d8caaf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403761b0 FUN_403761b0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_xt_unhandled_exception(undefined4 param_1)
{
  fw_panic_enable_cache();
  fw_panic_handler(param_1,0);
  return;
}

/* Native entry 0x4037622c. 4 conflicting call view(s).
 * SHA-256 80dd67878f521c3180ed82bebb6fb05f29bc907f9a33c58b91d6307133d68e5f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037622c FUN_4037622c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_print_entry(undefined4 param_1, undefined4 param_2, int param_3)
{
  if (param_3 == 0) {
    ets_printf(" 0x%08lX:0x%08lX",param_1,param_2);
  }
  else {
    fw_panic_print_str__gh_args1(" 0x");
    fw_panic_print_hex__gh_args1(param_1);
    fw_panic_print_str__gh_args1(&DAT_3c050e4e);
    fw_panic_print_hex__gh_args1(param_2);
  }
  return;
}

/* Native entry 0x40376268. 0 conflicting call view(s).
 * SHA-256 3e35f370521c14ac72f09e97741ce757edb470e0cba608e87a905852c3926335 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376268 FUN_40376268 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_print_str(undefined4 param_1, int param_2)
{
  if (param_2 == 0) {
    ets_printf(param_1);
  }
  else {
    fw_panic_print_str();
  }
  return;
}

/* Native entry 0x40376280. 0 conflicting call view(s).
 * SHA-256 10a0900b887c2d8ce15218cccda09f3a9a66918677bb4fc75601ec35243fa868 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376280 FUN_40376280 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_esp_backtrace_get_next_frame(uint *param_1)
{
  uint uVar1;
  uint uVar2;
  int iVar3;

  *param_1 = param_1[2];
  param_1[2] = *(uint *)(param_1[1] - 0x10);
  uVar1 = *(uint *)(param_1[1] - 0xc);
  param_1[1] = uVar1;
  if ((((uVar1 + 0xc0377ff0 < 0x77fe1) && ((uVar1 & 0xf) == 0)) ||
      (iVar3 = fw_esp_stack_ptr_in_extram(uVar1), iVar3 != 0)) ||
     ((uVar2 = 0, uVar1 + 0x9ff02000 < 0x2000 && ((uVar1 & 0xf) == 0)))) {
    uVar1 = *param_1;
    if ((int)uVar1 < 0) {
      uVar1 = uVar1 & 0x3fffffff | 0x40000000;
    }
    uVar2 = fw_esp_ptr_executable(uVar1 - 3);
  }
  return uVar2 & 1;
}

/* Native entry 0x403762f0. 0 conflicting call view(s).
 * SHA-256 282bf66bbbc618b9ecea08a277905833e447d022e97f5fec4b216a0d299d433c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403762f0 FUN_403762f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_backtrace_print_from_frame(int param_1, void *param_2, undefined1 param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_34[4];
      uint local_34;
      uint uStack_30;
      int iStack_2c;
      int iStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar3 = 0x102;
  if (param_1 < 1) goto LAB_403763b9;
  memcpy(&frame.local_34,param_2,0x10);
  fw_print_str("\r\n\r\nBacktrace:",param_3);
  uVar4 = frame.local_34;
  if ((int)frame.local_34 < 0) {
    uVar4 = frame.local_34 & 0x3fffffff | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
  }
  fw_print_entry(uVar4 - 3,frame.uStack_30,param_3);
  uVar4 = frame.uStack_30;
  if ((((frame.uStack_30 + 0xc0377ff0 < 0x77fe1) && ((frame.uStack_30 & 0xf) == 0)) ||
      (iVar2 = fw_esp_stack_ptr_in_extram(frame.uStack_30), iVar2 != 0)) ||
     ((uVar4 + 0x9ff02000 < 0x2000 && ((uVar4 & 0xf) == 0)))) {
    uVar4 = frame.local_34;
    if ((int)frame.local_34 < 0) {
      uVar4 = frame.local_34 & 0x3fffffff | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
    }
    iVar2 = fw_esp_ptr_executable(uVar4 - 3);
    bVar1 = false;
    if (iVar2 == 0) {
      if (frame.iStack_28 == 0) goto LAB_40376399;
      bVar1 = *(int *)(frame.iStack_28 + 0x50) != 0x14;
    }
  }
  else {
LAB_40376399:
    bVar1 = true;
  }
  do {
    if (frame.iStack_2c == 0) {
      if (bVar1 != 0) goto LAB_403763a7;
      goto LAB_4037640f;
    }
    if (bVar1 != 0) goto LAB_403763a7;
    bVar1 = fw_esp_backtrace_get_next_frame(&frame.local_34);
    bVar1 = bVar1 ^ 1;
    param_1 = param_1 + -1;
    uVar4 = frame.local_34;
    if ((int)frame.local_34 < 0) {
      uVar4 = frame.local_34 & 0x3fffffff | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
    }
    fw_print_entry(uVar4 - 3,frame.uStack_30,param_3);
  } while (param_1 != 0);
  if (bVar1 == 0) {
    if (frame.iStack_2c != 0) {
      fw_print_str(" |<-CONTINUES",param_3);
    }
LAB_4037640f:
    uVar3 = 0;
  }
  else {
LAB_403763a7:
    fw_print_str(" |<-CORRUPTED",param_3);
    uVar3 = 0xffffffff;
  }
  fw_print_str(&DAT_3c050e8e,param_3);
LAB_403763b9:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar3;
}

/* Native entry 0x40376420. 0 conflicting call view(s).
 * SHA-256 550edb773d87e6d3c4e551dc0b180ea17d0ad0b0c7ee0d5719efd5c67f8b7013 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376420 FUN_40376420 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_backtrace_print(undefined4 param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_34[4];
      undefined1 auStack_34[4];
      undefined1 auStack_30[4];
      undefined1 auStack_2c[8];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  memset(frame.auStack_34,0,0x10);
  fw_esp_backtrace_get_start(frame.auStack_34,frame.auStack_30,frame.auStack_2c);
  uVar1 = fw_esp_backtrace_print_from_frame(param_1,frame.auStack_34,0);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x4037646c. 0 conflicting call view(s).
 * SHA-256 4dbc95a42b6e7c27e57c0004d95046f4d4a9dbf22ec2feee6302b4f961eea6c6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037646c FUN_4037646c */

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
  /* 0x40376472  l32e a5, a1, -16 */
  frame.uStack_30 = GH_ADDR(uint, GH_STACK_AT(0x30));
  *param_1 = frame.uStack_30;
  /* 0x40376478  l32e a6, a1, -12 */
  frame.iStack_2c = GH_ADDR(int, GH_STACK_AT(0x2c));
  *param_2 = *(undefined4 *)(frame.iStack_2c + -0xc);
  *param_3 = *(undefined4 *)(frame.iStack_2c + -0x10);
  return;
}

/* Native entry 0x40387c84. 0 conflicting call view(s).
 * SHA-256 5d8d23548779f45fc816e6a5d28b54d2bc883bd9177053a2acb428abd8748f46 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387c84 FUN_40387c84 */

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
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8a58,0xffffffff);
  memw();
  uVar1 = *param_1;
  memw();
  *param_1 = 0;
  fw_vPortExitCritical(&DAT_3fcb8a58);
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

/* Native entry 0x40387cdc. 1 conflicting call view(s).
 * SHA-256 bf0172e1087c5a0b3d601c2a8e975a19d5d2491b419301b351580a18d9261059 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387cdc FUN_40387cdc */

void fw_esp_crosscore_int_send(int param_1, uint param_2)
{
  uint *puVar1;
  uint uVar2;

  if (1 < param_1) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8a58,0xffffffff);
  memw();
  uVar2 = *(uint *)(&DAT_3fcd682c + param_1 * 4);
  memw();
  *(uint *)(&DAT_3fcd682c + param_1 * 4) = uVar2 | param_2;
  fw_vPortExitCritical(&DAT_3fcb8a58);
  puVar1 = &SYSTEM_CPU_INTR_FROM_CPU_0_REG;
  if (param_1 != 0) {
    puVar1 = &SYSTEM_CPU_INTR_FROM_CPU_1_REG;
  }
  memw();
  *puVar1 = 1;
  return;
}

/* Native entry 0x40387d20. 0 conflicting call view(s).
 * SHA-256 2c8ab6e52824bb420bc1a8269ddf1613ef93af7354fdd7e442f38242a0fc55d4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387d20 FUN_40387d20 */

void fw_esp_crosscore_int_send_yield(undefined4 param_1)
{
  fw_esp_crosscore_int_send(param_1,1);
  return;
}

/* Native entry 0x40387d30. 0 conflicting call view(s).
 * SHA-256 09dce3eb0782369471d32a911626248a3f05addccf6e78144e353b34734de311 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387d30 FUN_40387d30 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_crosscore_int_send_print_backtrace(undefined4 param_1)
{
  fw_esp_crosscore_int_send(param_1,4);
  return;
}

/* Native entry 0x40387d40. 0 conflicting call view(s).
 * SHA-256 ec8bca44a7294ef7fd61bd32af4b89ed4467a13d69ff089413e12505ae7fceee */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387d40 FUN_40387d40 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_crosscore_int_send_twdt_abort(undefined4 param_1)
{
  fw_esp_crosscore_int_send(param_1,0x10);
  return;
}

/* Native entry 0x40387d50. 1 conflicting call view(s).
 * SHA-256 6423a033a5a1b6044a1eec39a45919f550ae49aa10cbcf6aacddb3fed74fc64a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387d50 FUN_40387d50 */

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
  undefined1 in_EPC1 = gh_abi.at_40387d50_in_EPC1;
  undefined1 in_EXCSAVE1 = gh_abi.at_40387d50_in_EXCSAVE1;
  undefined1 in_EXCCAUSE = gh_abi.at_40387d50_in_EXCCAUSE;
  undefined1 in_EXCVADDR = gh_abi.at_40387d50_in_EXCVADDR;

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

/* Native entry 0x40396940. 1 conflicting call view(s).
 * SHA-256 ac43a8c31daca1df93581ec97540bb73c47ffbe044a6f95545c9fab4dde43e6d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396940 medius_panic_abort */

/* Moves the argument to a10 and calls the panic trap. The next instruction opens a separate stack
   window. */

void fw_esp_system_abort(undefined4 param_1)
{
                    /* WARNING: Subroutine does not return */
  fw_panic_abort__gh_args1(param_1);
}

/* Native entry 0x40396948. 0 conflicting call view(s).
 * SHA-256 0cb1f7ee323e90cf71df852fec52c52f066e590596c25bf081c75a2df1d6f546 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396948 FUN_40396948 */

/* Non-returning call at 0x40396945 to medius_panic_trap followed by an aligned windowed ENTRY at
   0x40396948. */

void fw_esp_vApplicationTickHook(void)
{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;

  uVar2 = rsr_prid();
  puVar3 = (undefined4 *)(&DAT_3fcc691c + (uVar2 >> 0xd & 1) * 0x20);
  iVar1 = 0;
  do {
    if ((code *)*puVar3 != (code *)0x0) {
      (*(code *)*puVar3)();
    }
    iVar1 = iVar1 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar1 != 8);
  return;
}

/* Native entry 0x4039696c. 0 conflicting call view(s).
 * SHA-256 7ca1a93d567580a41565e4cc2ecdf4d3125010b3254267b8409f33f5aef7cfbb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039696c medius_panic_trap */

/* Stores panic status and message pointer, then executes ILL followed by a self-loop. */

void fw_panic_abort(void)
{
  do {
    ill();
  } while( true );
}

/* Native entry 0x40396984. 1 conflicting call view(s).
 * SHA-256 43550370ddee4fb1e8fa6825f3eb6c59c3dda56528c1844134314fca3bf18d12 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396984 FUN_40396984 */

void fw_esp_reset_reason_set_hint(uint param_1)
{
  if (0x7fff < param_1) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  memw();
  DAT_600080c8 = param_1 << 0x10 | param_1 | 0x80000000;
  return;
}

/* Native entry 0x403969b8. 0 conflicting call view(s).
 * SHA-256 a8a2c1eee5cab29b63d1708f8c36b8c6505164383248bd96a8c0ae816c6e1ef6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403969b8 __stack_chk_fail */

/* Loads the stack protection failure diagnostic and calls medius_panic_abort. */

void fw___stack_chk_fail(void)
{
                    /* WARNING: Subroutine does not return */
  fw_esp_system_abort(s_Stack_smashing_protect_failure__3fcb8e50);
}

/* Native entry 0x403969c4. 0 conflicting call view(s).
 * SHA-256 b684d6d5a474e684c5317c1e233d24f1069fa9970bd8f23f5f51ce2c696e428d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403969c4 medius_restart_no_return */

/* Calls software_reset_cpu for both cores, then branches without a return path. */

void fw_esp_restart_noos(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_40[4];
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
  undefined1 in_WindowBase = gh_abi.at_403969c4_in_WindowBase;
  undefined1 in_WindowStart = gh_abi.at_403969c4_in_WindowStart;
  undefined8 uVar3;

  memw();
  memw();
  frame.uStack_24 = DAT_3fcc68c8;
  fw_xt_ints_off(0xffffffff);
  FUN_40000dbc(frame.auStack_3c,0,0,0);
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
  uVar3 = fw_esp_ptr_external_ram(frame.auStack_40);
  uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
  if ((int)uVar3 != 0) {
    DAT_3fcd6904 = &DAT_3fcd6940;
    uVar2 = rsr_ps();
    wsr_ps(uVar2 & 0xfff8f0ff);
    rsync();
    uVar2 = rsr(in_WindowBase);
    wsr(in_WindowStart,1U << 0x20 - (0x20 - (uVar2 & 0x1f)));
    rsync();
    uVar2 = rsr_ps();
    uVar1 = 0x40000;
    wsr_ps(uVar2 | 0x40000);
    rsync();
  }
  uVar2 = rsr_prid();
  uVar2 = uVar2 >> 0xd & 1;
  software_reset_cpu(uVar2 == 0,uVar1);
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

/* Native entry 0x40396b54. 0 conflicting call view(s).
 * SHA-256 2a24cc6228b44bcfe49292ffd22a320f9ee61a4519fd291905a2c6cb8dbfde22 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396b54 FUN_40396b54 */

void fw_esp_system_reset_modules_on_exit(void)
{
  uint uVar1;
  int iVar2;

  iVar2 = 0;
  do {
    if (iVar2 == 1) {
LAB_40396b7c:
      memw();
      uVar1 = SYSTEM_PERIP_RST_EN0_REG;
      if (((uVar1 & 0x20) != 0) || (memw(), uVar1 = SYSTEM_PERIP_CLK_EN0_REG, (uVar1 & 0x20) == 0))
      {
        iVar2 = 2;
LAB_40396b93:
        memw();
        uVar1 = SYSTEM_PERIP_RST_EN1_REG;
        if (((uVar1 & 0x200) != 0) ||
           (memw(), uVar1 = SYSTEM_PERIP_CLK_EN1_REG, (uVar1 & 0x200) == 0)) break;
      }
    }
    else {
      if (iVar2 == 2) goto LAB_40396b93;
      memw();
      uVar1 = SYSTEM_PERIP_RST_EN0_REG;
      if (((uVar1 & 4) != 0) || (memw(), uVar1 = SYSTEM_PERIP_CLK_EN0_REG, (uVar1 & 4) == 0)) {
        iVar2 = 1;
        goto LAB_40396b7c;
      }
    }
    uart_tx_wait_idle();
    iVar2 = iVar2 + 1;
  } while (iVar2 != 3);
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

