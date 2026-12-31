/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x420033a8. 3 conflicting call view(s).
 * SHA-256 ff74457d884cd301a8b7a5b0094a196231600b9513de647664cf09759a0cebed */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420033a8 FUN_420033a8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_ipc_init(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_29[7];
      undefined1 auStack_29[3];
      char cStack_26;
      byte pad_1_iStack_24[1];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  undefined *puVar7;
  undefined *puVar8;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  memcpy(frame.auStack_29,&DAT_3c040564,5);
  puVar8 = &DAT_3fca6954;
  puVar4 = &DAT_3fcb3150;
  puVar5 = &DAT_3fca68ac;
  puVar6 = &DAT_3fcb3148;
  puVar7 = &DAT_3fcb3158;
  cVar1 = '\0';
  while( true ) {
    frame.cStack_26 = cVar1 + '0';
    uVar2 = fw_xQueueCreateMutexStatic__gh_args2_r32(1,puVar8);
    *puVar4 = uVar2;
    uVar2 = fw_xQueueGenericCreateStatic__gh_args5(1,0,0,puVar5,3);
    *puVar6 = uVar2;
    iVar3 = fw_xTaskCreatePinnedToCore(fw_ipc_task,frame.auStack_29,0x500,cVar1,0x18,puVar7,cVar1);
    if (iVar3 != 1) {
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args4(0,0,0,0);
    }
    puVar8 = puVar8 + 0x54;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 0x54;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 4;
    if (cVar1 != '\0') break;
    cVar1 = '\x01';
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4200363c. 0 conflicting call view(s).
 * SHA-256 16fcceacfac9ee9230d248cbc33c8810821974a6bbdac087d3b454bc76b9fd34 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200363c FUN_4200363c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_startup_init_external_memory(void)
{
  fw_esp_mspi_pin_init();
  fw_bootloader_flash_update_id();
  fw_flash_init_state();
  fw_esp_mmu_map_init();
  return;
}

/* Native entry 0x42003654. 1 conflicting call view(s).
 * SHA-256 bfedd7cf0d8db0c2e0c8ed7ef6c9689fa44cb43a435b25884d4f5efe11928ad3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003654 FUN_42003654 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_startup_init_hardware(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x70. */
  union {
    struct __attribute__((packed)) {
      int local_70;
      int iStack_6c;
      int iStack_68;
      int iStack_64;
      int iStack_60;
      int iStack_5c;
      undefined2 uStack_58;
      undefined2 local_56[3];
      undefined4 uStack_50;
      undefined4 uStack_4c;
      byte pad_1_uStack_44[4];
      undefined4 uStack_44;
      byte abStack_40[10];
      byte bStack_36;
      byte pad_1_uStack_34[1];
      uint uStack_34;
      char acStack_30[48];
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined2 *puVar9;
  undefined8 uVar10;

  fw_esp_mspi_pin_reserve();
  if (2 < DAT_3fca5bc0) {
    uVar3 = fw_esp_log_timestamp();
    ets_printf("I (%lu) %s: Multicore app\n",uVar3,"cpu_start");
  }
  fw_bootloader_init_mem();
  memw();
  DAT_3fcb3188 = 1;
  fw_esp_chip_info(frame.abStack_40);
  if (frame.bStack_36 < 2) {
    if (DAT_3fca5bc0 != 0) {
      uVar3 = fw_esp_log_timestamp();
      ets_printf("E (%lu) %s: Running on single core variant of a chip, but app is built with multi-core support.\n"
                 ,uVar3,"cpu_start");
      if (DAT_3fca5bc0 != 0) {
        uVar3 = fw_esp_log_timestamp();
        ets_printf("E (%lu) %s: Check that CONFIG_FREERTOS_UNICORE is enabled in menuconfig\n",uVar3
                   ,"cpu_start");
      }
    }
LAB_420036c1:
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  fw_esp_cpu_unstall(1);
  memw();
  uVar6 = DR_REG_SYSTEM_BASE;
  if ((uVar6 & 2) == 0) {
    memw();
    uVar6 = DR_REG_SYSTEM_BASE;
    memw();
    DR_REG_SYSTEM_BASE = uVar6 | 2;
    memw();
    uVar6 = DR_REG_SYSTEM_BASE;
    memw();
    DR_REG_SYSTEM_BASE = uVar6 & 0xfffffffe;
    memw();
    uVar6 = DR_REG_SYSTEM_BASE;
    memw();
    DR_REG_SYSTEM_BASE = uVar6 | 4;
    memw();
    uVar6 = DR_REG_SYSTEM_BASE;
    memw();
    DR_REG_SYSTEM_BASE = uVar6 & 0xfffffffb;
  }
  ets_set_appcpu_boot_addr(fw_call_start_cpu1);
  do {
    memw();
    memw();
    bVar1 = DAT_3fcb3189 & DAT_3fcb3188;
    FUN_40000600(100);
  } while (bVar1 == 0);
  FUN_40001950(4,2,&DAT_3c040020,0x3c053524,0);
  fw_esp_clk_tree_initialize();
  fw_esp_clk_init();
  fw_esp_perip_clk_init();
  uVar10 = fw_esp_rtc_get_time_us();
  uVar6 = rsr_prid();
  iVar4 = 0;
  do {
    DAT_3fcb31bc = (undefined4)((ulonglong)uVar10 >> 0x20);
    DAT_3fcb31b8 = (undefined4)uVar10;
    iVar7 = iVar4 + 1;
    intr_matrix_set(uVar6 >> 0xd & 1,iVar4,6);
    uVar10 = CONCAT44(DAT_3fcb31bc,DAT_3fcb31b8);
    iVar4 = iVar7;
  } while (iVar7 != 99);
  fw_esp_clk_apb_freq();
  uVar6 = fw_esp_clk_xtal_freq();
  uart_tx_wait_idle(0);
  iVar4 = __udivdi3(uVar6 + 0x1c1e3dff,uVar6 + 0x1c1e3dff < 0x1c1e3dff,0x1c1e3e00,0);
  if (iVar4 - 1U < 0x100) {
    memw();
    uVar2 = UART_CLKDIV_REG_UART0;
    uVar8 = (uVar6 << 4) / (uint)(iVar4 * 0x1c200);
    memw();
    UART_CLKDIV_REG_UART0 = uVar2 & 0xfffff000 | uVar8 >> 4 & 0xfff;
    memw();
    uVar6 = UART_CLKDIV_REG_UART0;
    memw();
    UART_CLKDIV_REG_UART0 = uVar6 & 0xff0fffff | (uVar8 & 0xf) << 0x14;
    memw();
    uVar6 = UART_CLK_CONF_REG_UART0;
    memw();
    memw();
    frame.uStack_34 = uVar6 & 0xfff00fff | (iVar4 - 1U & 0xff) << 0xc;
    memw();
    memw();
    memw();
    UART_CLK_CONF_REG_UART0 = frame.uStack_34;
  }
  if (2 < DAT_3fca5bc0) {
    uVar3 = fw_esp_log_timestamp();
    ets_printf("I (%lu) %s: GPIO %d and %d are used as console UART I/O pins\n",uVar3,"cpu_start",
               0x2c,0x2b);
  }
  fw_esp_cache_err_int_init();
  frame.acStack_30[0] = '\0';
  iVar4 = fw_esp_mprot_is_conf_locked_any(frame.acStack_30);
  if (iVar4 == 0) {
    puVar9 = frame.local_56;
    iVar4 = 9;
    if (frame.acStack_30[0] == '\0') {
      do {
        *puVar9 = 0;
        puVar9 = puVar9 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      frame.uStack_58 = 0x101;
      frame.uStack_50 = 0x7fffffff;
      frame.uStack_4c = 2;
      frame.uStack_44 = 1;
      iVar4 = fw_esp_mprot_set_prot(&frame.uStack_58);
      if (iVar4 == 0) {
        frame.local_70 = iVar4;
        frame.iStack_6c = iVar4;
        frame.iStack_68 = iVar4;
        frame.iStack_64 = iVar4;
        frame.iStack_60 = iVar4;
        frame.iStack_5c = iVar4;
        memcpy(&frame.local_70,(void *)0x3c040000,0x18);
        if ((char)frame.local_70 == -0x17) {
          memw();
          DAT_3fcb3184 = 1;
          memw();
          memw();
          do {
            memw();
            memw();
            memw();
            memw();
            memw();
            memw();
            frame.abStack_40[0] = DAT_3fcb3184 & 1 & DAT_3fcb3185;
            memw();
            FUN_40000600(100);
            memw();
          } while (frame.abStack_40[0] == 0);
          return;
        }
        if (DAT_3fca5bc0 != 0) {
          uVar3 = fw_esp_log_timestamp();
          ets_printf("E (%lu) %s: Invalid app image header\n",uVar3,"cpu_start");
        }
        goto LAB_420036c1;
      }
      if (DAT_3fca5bc0 != 0) {
        uVar3 = fw_esp_log_timestamp();
        uVar5 = fw_esp_err_to_name__gh_args1(iVar4);
        ets_printf("E (%lu) %s: Failed to set Memprot feature (0x%08X: %s), rebooting.\n",uVar3,
                   "cpu_start",iVar4,uVar5);
      }
      goto LAB_42003898;
    }
  }
  if (DAT_3fca5bc0 != 0) {
    uVar3 = fw_esp_log_timestamp();
    ets_printf("E (%lu) %s: Memprot feature locked after the system reset! Potential safety corruption, rebooting.\n"
               ,uVar3,"cpu_start");
  }
LAB_42003898:
                    /* WARNING: Subroutine does not return */
  fw_esp_restart_noos();
}

/* Native entry 0x42003998. 0 conflicting call view(s).
 * SHA-256 149848d416f4d192afdb856a9700cdc29c40f161b157572ea3c874e1a1e0f74a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003998 FUN_42003998 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_startup_init_early_clock(void)
{
  fw_esp_rtc_init();
  return;
}

/* Native entry 0x420039a0. 0 conflicting call view(s).
 * SHA-256 e6ccf3083e5f982ee9330be1b26bea1f2e5f95c47e957f3c8baefdf926def9a9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420039a0 FUN_420039a0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_startup_resume_other_cores(void)
{
  memw();
  DAT_3fcb3180 = 1;
  return;
}

/* Native entry 0x420039b0. 1 conflicting call view(s).
 * SHA-256 0230e6cb02bfb97b382dbb2fa8df97a0e04c29f449848fe5469f50f58da8723e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420039b0 FUN_420039b0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_ipc_isr_init(void)
{
  uint uVar1;

  uVar1 = rsr_prid();
  fw_esp_ipc_isr_port_init__gh_args0();
  if ((uVar1 >> 0xd & 1) != 0) {
    memw();
    DAT_3fcb318c = 1;
  }
  return;
}

/* Native entry 0x42003fb4. 0 conflicting call view(s).
 * SHA-256 7dd49168b125f36cd83968c3814a136bee444a3ce477316a064a5e5c98f6cc01 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003fb4 FUN_42003fb4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_do_system_init_fn(uint param_1)
{
  undefined **ppuVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;

  uVar4 = rsr_prid();
  ppuVar1 = &PTR_FUN_3c05346c;
  while (((*(ushort *)((int)ppuVar1 + 6) != param_1 ||
          (((uint)*(ushort *)(ppuVar1 + 1) & 1U << 0x20 - (0x20 - (uVar4 >> 0xd & 1))) == 0)) ||
         (iVar2 = (*(code *)*ppuVar1)(), iVar2 == 0))) {
    ppuVar1 = ppuVar1 + 2;
    if (&UNK_3c053513 < ppuVar1) {
      memw();
      (&DAT_3fcb31b0)[uVar4 >> 0xd & 1] = 1;
      return;
    }
  }
  if (DAT_3fca5bc0 != 0) {
    uVar3 = fw_esp_log_timestamp();
    ets_printf("E (%lu) %s: init function %p has failed (0x%x), aborting\n",uVar3,"cpu_start",
               *ppuVar1,iVar2);
  }
                    /* WARNING: Subroutine does not return */
  fw_abort();
}

/* Native entry 0x42004020. 0 conflicting call view(s).
 * SHA-256 eea2da2e48f503b2e776145a85ab1270d7777a8f94defd870ab4974b2f56d7d5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004020 FUN_42004020 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_start_cpu0_default(void)
{
  byte bVar1;

  fw_do_system_init_fn(0);
  fw_startup_run_constructors();
  fw_startup_resume_other_cores();
  fw_do_system_init_fn(1);
  memw();
  memw();
  do {
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    bVar1 = DAT_3fcb31b0 & 1 & DAT_3fcb31b1;
    memw();
    FUN_40000600(100);
    memw();
  } while (bVar1 == 0);
  memw();
  DAT_3fcb31ad = 1;
  fw_esp_startup_start_app();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

/* Native entry 0x4200e510. 1 conflicting call view(s).
 * SHA-256 320409504f3e37c8b6c8f2b52771acb4534702e402cbf05ecc6aac08285fbc89 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200e510 FUN_4200e510 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_host_send_image_status(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2c[4];
      undefined1 uStack_2c;
      undefined1 uStack_2b;
      undefined2 uStack_2a;
      undefined1 uStack_28;
      undefined1 uStack_27;
      undefined1 uStack_26;
      undefined1 uStack_25;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  fw_sub_4201bc0c(&frame.uStack_2c,&frame.uStack_2b);
  frame.uStack_2a = 0x603;
  frame.uStack_27 = frame.uStack_2c;
  frame.uStack_28 = 2;
  frame.uStack_26 = frame.uStack_2b;
  frame.uStack_25 = fw_update_session_is_staged(&DAT_3fcc2f70);
  fw_link_send_wait100__gh_args2(0x2e,0);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42020270. 0 conflicting call view(s).
 * SHA-256 3b07100646ff0159825fcff814869c1ba1cf1740c54d8ed74e3564529ac74ff6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020270 FUN_42020270 */

void fw_bootloader_init_mem(void)
{
  fw_esp_cpu_configure_region_protection();
  return;
}

/* Native entry 0x42022250. 0 conflicting call view(s).
 * SHA-256 081f8f5020a84143f759c3781363421e8189a52f97b4858c72013e7b0f4791d1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022250 FUN_42022250 */

/* WARNING: Removing unreachable block (ram,0x4202229a) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_timer_task(void)
{
  bool bVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  code *pcVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  ulonglong uVar13;

  do {
    fw_ulTaskGenericNotifyTake(0,1,0xffffffff);
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fca6620,0xffffffff);
    bVar1 = false;
    while (puVar5 = DAT_3fcd5db8, uVar13 = fw_esp_timer_get_time(), puVar5 != (ulonglong *)0x0) {
      iVar12 = *(int *)((int)puVar5 + 4);
      uVar3 = *puVar5;
      uVar2 = *puVar5;
      if (uVar13 < *puVar5) {
        fw_esp_timer_impl_set_alarm_id((int)uVar3,iVar12,0);
        goto LAB_420223c1;
      }
      iVar6 = (int)puVar5[3];
      if (iVar6 != 0) {
        *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)((int)puVar5 + 0x1c);
      }
      uVar4 = puVar5[2];
      **(int **)((int)puVar5 + 0x1c) = iVar6;
      bVar1 = true;
      if ((int)uVar4 == -0xf21e1e2) {
        fw_free(puVar5);
      }
      else {
        memw();
        uVar11 = *(uint *)((int)puVar5 + 0xc);
        memw();
        uVar10 = *(uint *)((int)puVar5 + 0xc);
        memw();
        *(uint *)((int)puVar5 + 0xc) = uVar10 & 0xffffff | (uVar11 >> 0x18 | 4) << 0x18;
        uVar11 = (uint)puVar5[1];
        uVar4 = puVar5[1];
        uVar10 = *(uint *)((int)puVar5 + 0xc) & 0xffffff;
        if (uVar11 == 0 && uVar10 == 0) {
          *(undefined4 *)puVar5 = 0;
          *(undefined4 *)((int)puVar5 + 4) = 0;
        }
        else {
          memw();
          uVar7 = *(uint *)((int)puVar5 + 0xc);
          iVar6 = __udivdi3((int)(uVar13 - uVar2),(int)(uVar13 - uVar2 >> 0x20),uVar11,uVar10);
          if ((iVar6 < 2) || ((uVar7 >> 0x18 & 2) == 0)) {
            uVar7 = (int)uVar3 + uVar11;
            uVar13 = CONCAT44(iVar12 + uVar10 + (uint)(uVar7 < uVar11),uVar7);
          }
          else {
            uVar13 = uVar13 + (uVar4 & 0xffffffffffffff);
          }
          *puVar5 = uVar13;
          fw_timer_insert(puVar5,1);
        }
        pcVar9 = *(code **)(puVar5 + 2);
        uVar8 = *(undefined4 *)((int)puVar5 + 0x14);
        fw_xPortInIsrContext();
        fw_vPortExitCritical(&DAT_3fca6620);
        (*pcVar9)(uVar8);
        fw_xPortInIsrContext();
        fw_xPortEnterCriticalTimeout(&DAT_3fca6620,0xffffffff);
        memw();
        uVar11 = *(uint *)((int)puVar5 + 0xc);
        memw();
        uVar10 = *(uint *)((int)puVar5 + 0xc);
        memw();
        *(uint *)((int)puVar5 + 0xc) = uVar10 & 0xffffff | (uVar11 >> 0x18 & 0xfffffffb) << 0x18;
      }
    }
    if (bVar1) {
      fw_esp_timer_impl_set_alarm_id(0xffffffff,0xffffffff,0);
    }
LAB_420223c1:
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fca6620);
  } while( true );
}

/* Native entry 0x420224f8. 1 conflicting call view(s).
 * SHA-256 99c92e581186071d058db1497e5d81d552dff07c382005cf2a5d290e958982b6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420224f8 FUN_420224f8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_esp_timer_init(void)
{
  int iVar1;
  undefined4 uVar2;

  if (DAT_3fcd5db4 == 0) {
    iVar1 = fw_xTaskCreatePinnedToCore(fw_esp_timer_task,"esp_timer",0x1000,0,0x16,&DAT_3fcd5db4,0);
    if (iVar1 == 1) {
      iVar1 = fw_esp_timer_impl_init(fw_timer_alarm_handler);
      if (iVar1 != 0) {
        if (DAT_3fca5bc0 != 0) {
          uVar2 = fw_esp_log_timestamp();
          ets_printf("E (%lu) %s: ISR init failed\n",uVar2,"esp_timer");
        }
        if (DAT_3fcd5db4 != 0) {
          fw_vTaskDelete__gh_args0();
          DAT_3fcd5db4 = 0;
        }
      }
    }
    else {
      if (DAT_3fca5bc0 != 0) {
        uVar2 = fw_esp_log_timestamp();
        ets_printf("E (%lu) %s: Not enough memory to create timer task\n",uVar2,"esp_timer");
      }
      iVar1 = 0x101;
    }
  }
  else {
    if (DAT_3fca5bc0 != 0) {
      uVar2 = fw_esp_log_timestamp();
      ets_printf("E (%lu) %s: Task is already initialized\n",uVar2,"esp_timer");
    }
    iVar1 = 0x103;
  }
  return iVar1;
}

/* Native entry 0x420225a8. 0 conflicting call view(s).
 * SHA-256 700c20f6cec6a3afa580565522aa5570088a9a7dd4c9512a4a638580ff74080e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420225a8 FUN_420225a8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_timer_init_os(void)
{
  undefined4 uVar1;

  uVar1 = 0;
  if (DAT_3fcd5db4 == 0) {
    uVar1 = fw_esp_timer_init();
  }
  return uVar1;
}

/* Native entry 0x42023dd8. 0 conflicting call view(s).
 * SHA-256 de959c72e8ff90330a4b37be50b630a6e19c2f18cd2a91733a2be9e5db539217 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023dd8 FUN_42023dd8 */

void fw_startup_run_constructors(void)
{
  undefined **ppuVar1;

  for (ppuVar1 = &PTR_FUN_3c05342c; ppuVar1 != &PTR_DAT_3c053444; ppuVar1 = ppuVar1 + 1) {
    (*(code *)*ppuVar1)();
  }
  return;
}

/* Native entry 0x42029230. 1 conflicting call view(s).
 * SHA-256 ae835719447cf5b4e698d0c08c52b53bfe1f745d9b3018ae1e3dea772b7a51cd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029230 FUN_42029230 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_link_start_sync_task(undefined1 param_1)
{
  memset(&DAT_3fcd4e7c,0,0x270);
  DAT_3fcd4e78 = fw_xQueueGenericCreate__gh_args3_r32(4,0x10,0);
  fw_xTaskCreatePinnedToCore(fw_link_sync_task,"link_sync",0xc00,param_1,10,0,0x7fffffff);
  return;
}

/* Native entry 0x42029450. 7 conflicting call view(s).
 * SHA-256 a795a185a098131a38695af26078d4cdeb73a0b15e94a755344b67cbdf7dcd6b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029450 FUN_42029450 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_link_init(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      undefined4 uStack_48;
      undefined4 uStack_44;
      undefined4 local_40[5];
      undefined4 uStack_2c;
      byte pad_1_local_24[4];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;

  uVar5 = 0;
  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  if (param_1 == 0) {
    DAT_3fca6164 = 0x20;
  }
  else if (param_1 == 1) {
    uVar3 = 2;
    uVar4 = 1;
    goto LAB_4202947c;
  }
  uVar4 = 2;
  uVar3 = 1;
LAB_4202947c:
  puVar2 = &DAT_3fcd5b9c;
  do {
    uVar5 = uVar5 & 0xffffcfff;
    uVar1 = fw_xQueueCreateMutex__gh_args1_r32(1);
    *puVar2 = uVar1;
    puVar2 = puVar2 + 1;
  } while (puVar2 != &DAT_3fcd5ba8);
  uVar5 = uVar5 & 0xffffcfff;
  DAT_3fcd5bb8 = fw_xQueueGenericCreate__gh_args3_r32(1,0,3);
  uVar5 = uVar5 & 0xffffcfff;
  DAT_3fcd5940 = fw_xQueueGenericCreate__gh_args3_r32(8,0x20a,0);
  uVar5 = uVar5 & 0xffffcfff;
  DAT_3fcd5944 = fw_xQueueGenericCreate__gh_args3_r32(8,0x20a,0);
  uVar5 = uVar5 & 0xffffcfff;
  DAT_3fcd5948 = fw_xQueueGenericCreate__gh_args3_r32(8,0x20a,0);
  uVar5 = uVar5 & 0xffffcfff;
  fw_link_parser_init(&DAT_3fcd5980,fw_link_receive_publish,0);
  puVar2 = frame.local_40;
  iVar7 = 6;
  while( true ) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    if (iVar7 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) break;
    iVar7 = iVar7 + -1;
  }
  frame.uStack_48 = 20000000;
  frame.uStack_44 = 3;
  frame.local_40[1] = 1;
  frame.uStack_2c = 4;
  iVar7 = fw_uart_param_config(1,&frame.uStack_48);
  if ((iVar7 == 0) &&
     (iVar7 = fw__uart_set_pin6(1,uVar4,uVar3,0xffffffff,0xffffffff,0xffffffff,0xffffffff), iVar7 == 0))
  {
    memw();
    uVar5 = UART_MEM_CONF_REG_UART1;
    memw();
    UART_MEM_CONF_REG_UART1 = uVar5 & 0xfffffff1 | 6;
    memw();
    uVar5 = UART_CONF0_REG_UART1;
    memw();
    UART_CONF0_REG_UART1 = uVar5 | 0x20000;
    memw();
    uVar5 = UART_CONF0_REG_UART1;
    memw();
    UART_CONF0_REG_UART1 = uVar5 & 0xfffdffff;
    memw();
    uVar5 = UART_CONF1_REG_UART1;
    memw();
    UART_CONF1_REG_UART1 = uVar5 & 0xfffffc00 | 0x20;
    memw();
    uVar5 = UART_MEM_CONF_REG_UART1;
    memw();
    UART_MEM_CONF_REG_UART1 = uVar5 & 0xf801ffff | 0x280000;
    memw();
    uVar5 = UART_CONF1_REG_UART1;
    memw();
    UART_CONF1_REG_UART1 = uVar5 | 0x800000;
    memw();
    uVar5 = UART_CONF1_REG_UART1;
    memw();
    UART_CONF1_REG_UART1 = uVar5 & 0xfff003ff | 0x4000;
    fw_xTaskCreatePinnedToCore(fw_link_receive_task,"link_rx",0x2000,0,0xc,&DAT_3fcd5be4,0);
    memw();
    uVar5 = UART_INT_ENA_REG_UART1;
    uVar1 = 0x404;
    memw();
    UART_INT_ENA_REG_UART1 = 0;
    if (param_1 != 0) {
      uVar1 = 0x408;
    }
    memw();
    UART_INT_CLR_REG_UART1 = 0xffffffff;
    iVar7 = fw_esp_intr_alloc(0x1c,uVar1,fw_link_uart_interrupt_handler,0,&DAT_3fcd5bcc);
    if (iVar7 == 0) {
      uVar5 = rsr_prid();
      if (((uVar5 >> 0xd & 1) == 0) &&
         (iVar7 = fw_esp_intr_alloc(0xfffffffc,0x402,fw_link_receive_deferred_isr,0,&DAT_3fcd5bd4), iVar7 == 0)) {
        uVar5 = fw_esp_intr_get_intno(DAT_3fcd5bd4);
        DAT_3fcafc58 = 1U << 0x20 - (0x20 - (uVar5 & 0x1f));
      }
      else {
        uVar1 = fw_esp_log_timestamp();
        fw_esp_log__gh_args5(2,&DAT_3fcb2b04,
                     "W (%lu) %s: link soft path off: no software interrupt on the USB core\n",uVar1
                     ,&DAT_3fcb2b04);
      }
      fw_xPortEnterCriticalTimeout(&DAT_3fca6168,0xffffffff);
      memw();
      uVar5 = UART_INT_ENA_REG_UART1;
      memw();
      UART_INT_ENA_REG_UART1 = uVar5 | 0x11d;
      fw_vPortExitCritical(&DAT_3fca6168);
      fw_xTaskCreatePinnedToCore(fw_link_transmit_task,"link_tx",0xc00,0,0xd,&DAT_3fcd593c,0x7fffffff);
      if (param_1 == 1) {
        fw_xTaskCreatePinnedToCore(fw_link_retry_baud,"link_baud",0xc00,0,2,0,0x7fffffff);
        uVar1 = fw_esp_log_timestamp();
        pcVar6 = "HOST";
      }
      else {
        uVar1 = fw_esp_log_timestamp();
        pcVar6 = "DEVICE";
      }
      fw_esp_log__gh_args10(3,&DAT_3fcb2b04,"I (%lu) %s: link up: role=%s UART%d tx=%d rx=%d baud=%d\n",uVar1
                   ,&DAT_3fcb2b04,pcVar6,1,uVar4,uVar3,20000000);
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
  fw_abort();
}

/* Native entry 0x4202c084. 0 conflicting call view(s).
 * SHA-256 014222d42eb43c821c86c36752a8a89cbaa853a097b0ec533f83de97d3d84438 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c084 FUN_4202c084 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_vApplicationIdleHook(void)
{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;

  uVar3 = rsr_prid();
  iVar4 = (uVar3 >> 0xd & 1) * 0x20;
  puVar2 = (undefined4 *)(&DAT_3fcb3214 + iVar4);
  uVar3 = 1;
  do {
    if ((code *)*puVar2 != (code *)0x0) {
      uVar1 = (*(code *)*puVar2)();
      uVar3 = uVar1 & uVar3;
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 != (undefined4 *)(iVar4 + 0x3fcb3234));
  if (uVar3 != 0) {
    fw_esp_cpu_wait_for_intr();
  }
  return;
}

/* Native entry 0x4202ca48. 2 conflicting call view(s).
 * SHA-256 b4870114d610f6342ce910215f6425cb81a84882faee6508ede2ab49b476624a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202ca48 FUN_4202ca48 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_main_task(void)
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
  uint uVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  uVar1 = fw_esp_log_timestamp();
  uVar3 = rsr_prid();
  fw_esp_log(3,"main_task","I (%lu) %s: Started on CPU%d\n",uVar1,"main_task",uVar3 >> 0xd & 1);
  do {
    do {
      memw();
      memw();
    } while (DAT_3fcb3698 == 0);
  } while (DAT_3fcb369c == 0);
  fw_heap_caps_enable_nonos_stack_heaps();
  frame.local_30 = 5000;
  frame.uStack_2c = 0;
  frame.uStack_28 = 1;
  iVar2 = fw_esp_task_wdt_init(&frame.local_30);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  uVar1 = fw_esp_log_timestamp();
  fw_esp_log__gh_args5(3,"main_task","I (%lu) %s: Calling app_main()\n",uVar1,"main_task");
  fw_app_main();
  uVar1 = fw_esp_log_timestamp();
  fw_esp_log__gh_args5(3,"main_task","I (%lu) %s: Returned from app_main()\n",uVar1,"main_task");
  fw_vTaskDelete(0);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4202cb08. 1 conflicting call view(s).
 * SHA-256 9816e434bf668993c7e1e6723035801083f63828605a9c2846ab2c4fe0cbb7cc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202cb08 FUN_4202cb08 */

/* WARNING: Removing unreachable block (ram,0x4202cb42) */

void fw_esp_startup_start_app(void)
{
  int iVar1;

  fw_esp_int_wdt_init();
  fw_esp_int_wdt_cpu_init();
  fw_esp_crosscore_int_init();
  iVar1 = fw_xTaskCreatePinnedToCore(fw_main_task,&DAT_3c041f78,0x1000,0,1,0,0);
  if (iVar1 != 1) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  fw_vTaskStartScheduler();
  return;
}

/* Native entry 0x4202cb50. 0 conflicting call view(s).
 * SHA-256 d28c74f71b4dd29e1f5383f6e380afd0ffb6911600cf9d0397fdea3853dbf5f1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202cb50 FUN_4202cb50 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_startup_start_app_other_cores(void)
{
  uint uVar1;

  uVar1 = rsr_prid();
  if ((uVar1 >> 0xd & 1) < 2) {
    do {
      memw();
    } while (DAT_3fcb36b8 == 0);
    fw_esp_int_wdt_cpu_init();
    fw_esp_crosscore_int_init();
    fw_xPortStartScheduler();
  }
                    /* WARNING: Subroutine does not return */
  fw_abort();
}

/* Native entry 0x4202dca4. 3 conflicting call view(s).
 * SHA-256 69fdb4bfbf368c3b3b75a2d5ae5607e68d3fff98c77129ab0f8f7fab229ce3da */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202dca4 FUN_4202dca4 */

void fw_host_control_pipe_initialize(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      code *pcStack_38;
      undefined4 uStack_34;
      undefined4 uStack_30;
      char *pcStack_2c;
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined2 *puVar1;
  int iVar2;

  memw();
  puVar1 = &DAT_3fcc2ad0;
  memw();
  frame.local_24 = DAT_3fcb3174;
  iVar2 = 6;
  while( true ) {
    *(undefined4 *)(puVar1 + 0x22) = 0xffffffff;
    *(undefined4 *)(puVar1 + 0x1c) = 0xffffffff;
    *(undefined1 *)(puVar1 + 0x21) = 0xff;
    puVar1 = puVar1 + 0x54;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  DAT_3fcc0aa8 = fw_xQueueGenericCreate__gh_args3_r32(0x18,0x5c,0);
  DAT_3fcc0aa0 = fw_xQueueGenericCreate__gh_args3_r32(1,0,3);
  DAT_3fcc0a9c = fw_xQueueGenericCreate__gh_args3_r32(1,0,3);
  fw_xTaskCreatePinnedToCore(fw_sub_4038c270,"ctrlpipe",0x1000,0,0xd,&DAT_3fcc0aa4,0);
  frame.pcStack_38 = fw_sub_4202d180;
  frame.uStack_34 = 0;
  frame.uStack_30 = 0;
  frame.uStack_28 = 0;
  frame.pcStack_2c = "crdrain";
  iVar2 = fw_esp_timer_create(&frame.pcStack_38,&DAT_3fcc2f68);
  if (iVar2 != 0) {
    DAT_3fcc2f68 = 0;
  }
  fw_link_configure_soft_receive(&DAT_3c046b28,3,&DAT_3c046b1c,9,fw_sub_40379de8);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4202fce4. 5 conflicting call view(s).
 * SHA-256 5dba81cc993bfa5fa2307a6b4ec223b6e0bde41c98e21b4f71502778b9369ec1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202fce4 FUN_4202fce4 */

void fw_vendor_start_workers(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      code *pcStack_38;
      undefined4 uStack_34;
      undefined4 uStack_30;
      char *pcStack_2c;
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined8 uVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  DAT_3fcbcf70 = fw_xQueueGenericCreate__gh_args3_r32(0x20,0x50,0);
  DAT_3fcbcabc = fw_xQueueGenericCreate__gh_args3_r32(0x10,0x50,0);
  DAT_3fcbcab8 = fw_xQueueGenericCreate__gh_args3_r32(1,0,3);
  DAT_3fcbcab4 = fw_xQueueGenericCreate__gh_args3_r32(1,0,3);
  DAT_3fcbcab0 = fw_xQueueCreateMutex__gh_args1_r32(1);
  fw_xTaskCreatePinnedToCore(fw_vendor_forward_task,"vendfwd",0xc00,0,6,0,0);
  fw_xTaskCreatePinnedToCore(fw_vendor_interrupt_task,"vintr",0xc00,0,0xe,0,0);
  fw_xTaskCreatePinnedToCore(fw_sub_4038ce34,"credit",0xc00,0,0x10,&DAT_3fcbc1b8,0);
  fw_link_configure_receive(0x40,fw_credit_receive,0,0);
  frame.pcStack_38 = fw_host_resume_stream_polling;
  frame.uStack_34 = 0;
  frame.uStack_30 = 0;
  frame.uStack_28 = 0;
  frame.pcStack_2c = "halt_tick";
  uVar1 = fw_esp_timer_create(&frame.pcStack_38,&DAT_3fcbc1b4);
  if ((int)uVar1 == 0) {
    fw_esp_timer_start_periodic(DAT_3fcbc1b4,(int)((ulonglong)uVar1 >> 0x20),20000,0);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42032300. 0 conflicting call view(s).
 * SHA-256 88f7f817c7681c42be8aec5b93f7540f3c129051429e1112a29302afd6c57325 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032300 FUN_42032300 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_host_heartbeat_task(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_34[4];
      int local_34;
      undefined4 uStack_30;
      undefined1 auStack_2c[4];
      undefined1 auStack_28[4];
      undefined4 uStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.uStack_24 = DAT_3fcb3174;
  frame.local_34 = 0;
  do {
    do {
      fw_vTaskDelay(100);
      frame.uStack_30 = fw_esp_timer_get_time();
      memcpy(frame.auStack_2c,&frame.local_34,4);
      memcpy(frame.auStack_28,&frame.uStack_30,4);
      fw_link_send_now(1,0,frame.auStack_2c,8);
      frame.local_34 = frame.local_34 + 1;
      fw_sub_42034320();
      iVar1 = fw_sub_4202f674();
    } while (iVar1 == 0);
    fw_host_set_sof_interrupt(1);
  } while( true );
}

/* Native entry 0x42032370. 6 conflicting call view(s).
 * SHA-256 2ddc0656becb2e899186e2993c96dc0f7337abac63495cb6e39ba6852b33e390 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032370 FUN_42032370 */

void fw_app_main(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xe8. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_cStack_e2[6];
      char cStack_e2;
      undefined1 uStack_e1;
      undefined1 auStack_e0[2];
      undefined1 auStack_de[2];
      undefined1 auStack_dc[4];
      undefined1 auStack_d8[4];
      undefined1 auStack_d4[176];
      undefined4 uStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  /* gh_abi.at_42032370_extraout_a3 is an unresolved call output. */
  /* gh_abi.at_42032370_extraout_a3_00 is an unresolved call output. */
  int iVar7;
  undefined8 uVar8;

  memw();
  memw();
  frame.uStack_24 = DAT_3fcb3174;
  fw_ota_probation(40000);
  fw_sub_4200e574();
  fw_link_init(1);
  fw_host_log_initialize();
  fw_link_start_sync_task(0);
  fw_link_set_sync_period(0x14);
  fw_link_set_frame_handler(fw_host_link_message,0);
  fw_host_workers_initialize();
  fw_vendor_start_workers();
  fw_out_init();
  fw_sub_4201bfd8(9,1);
  iVar1 = fw_format_saved_fault(frame.auStack_d4,0xb0);
  if (iVar1 != 0) {
    fw_sub_42036398__gh_args2(&DAT_3c0425a0,frame.auStack_d4);
  }
  uVar2 = fw_usbh_initialize__gh_args3_r32(0,&SOC_DPORT_USB_BASE,fw_usb_host_event_callback);
  uVar3 = fw_get_firmware_label__gh_args0_r32();
  uVar4 = fw_esp_reset_reason();
  fw_sub_42036398__gh_args4("medius host %s: usbh_initialize rc=%d reset=%d",uVar3,uVar2,uVar4);
  fw_sub_420336f8();
  fw_host_motion_initialize();
  fw_xTaskCreatePinnedToCore(fw_host_heartbeat_task,"link_hb",0xa00,0,5,0,0);
  iVar7 = 0;
  iVar1 = 0;
  iVar5 = gh_abi.at_42032370_extraout_a3;
  do {
    do {
      fw_vTaskDelay__gh_args2(1000,iVar5);
      frame.cStack_e2 = '\0';
      fw_link_read_sync_status(frame.auStack_dc,frame.auStack_d8,frame.auStack_e0,frame.auStack_de,&frame.cStack_e2,&frame.uStack_e1);
      if ((frame.cStack_e2 != '\0') && (iVar5 = fw_ota_confirm_image(), iVar5 != 0)) {
        fw_host_send_image_status();
      }
      fw_host_recover_capture_enumeration();
      fw_host_update_poll_timeout();
      iVar5 = fw_host_get_forwarding_inhibit();
      if (iVar5 == 0) {
        iVar5 = fw_host_forwarding_indicator();
        fw_led_set_status(iVar5 * 2);
      }
      uVar8 = fw_get_4038e9f0();
      iVar5 = (int)((ulonglong)uVar8 >> 0x20);
      iVar6 = (int)uVar8;
      iVar7 = iVar7 + 1;
    } while ((0x33333333 < (uint)(iVar7 * -0x33333333)) || (iVar5 = iVar6 - iVar1, iVar1 == iVar6));
    fw_sub_42036398__gh_args3("%u reports lost, %u since boot",iVar5,iVar6);
    iVar1 = iVar6;
    iVar5 = gh_abi.at_42032370_extraout_a3_00;
  } while( true );
}

/* Native entry 0x42032540. 3 conflicting call view(s).
 * SHA-256 7d8d841a2247e39541c49981d56a9de64e1ea356aa4d1bea79bdaedc0ed82093 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032540 FUN_42032540 */

void fw_host_motion_initialize(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      code *pcStack_38;
      undefined4 uStack_34;
      undefined4 uStack_30;
      char *pcStack_2c;
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;

  uVar4 = 0;
  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  if (DAT_3fcc3538 == 0) {
    uVar4 = 0;
    DAT_3fcc3538 = fw_xQueueCreateMutex__gh_args1_r32(1);
  }
  puVar2 = &DAT_3fcc3444;
  iVar3 = 3;
  while( true ) {
    *puVar2 = 0x640064;
    puVar2[1] = 0x640064;
    puVar2 = puVar2 + 2;
    if (iVar3 == 0 || (bool)((byte)(uVar4 >> 4) & 1)) break;
    iVar3 = iVar3 + -1;
  }
  DAT_3fcc3464 = 0;
  DAT_3fcc3468 = 0;
  DAT_3fcc346c = 0;
  DAT_3fcc3470 = 0;
  DAT_3fcc3474 = 0;
  DAT_3fcc3478 = 0;
  DAT_3fcc347c = 0;
  DAT_3fcc3480 = 0;
  DAT_3fcc3488 = 0;
  DAT_3fcc3484 = 0;
  iVar3 = fw_motion_start_renderer(fw_motion_complete_output);
  if (iVar3 == 0) {
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args5(2,"motion","W (%lu) %s: render engine did not start\n",uVar1,"motion");
  }
  frame.pcStack_38 = fw_sub_4038f818;
  frame.uStack_34 = 0;
  frame.uStack_30 = 0;
  frame.uStack_28 = 0;
  frame.pcStack_2c = "mgrid";
  uVar5 = fw_esp_timer_create(&frame.pcStack_38,&DAT_3fcc31c8);
  if (((int)uVar5 != 0) ||
     (iVar3 = fw_esp_timer_start_once(DAT_3fcc31c8,(int)((ulonglong)uVar5 >> 0x20),1000,0), iVar3 != 0)) {
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args5(1,"motion","E (%lu) %s: motion grid did not start\n",uVar1,"motion");
  }
  fw_sub_40391398(1);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4203d4cc. 5 conflicting call view(s).
 * SHA-256 fded929679a26ce837aa9cbb11e4ec8b46b3f084f7cc9e1ba2d638a6380c5787 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d4cc FUN_4203d4cc */

void fw_host_workers_initialize(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      code *pcStack_38;
      undefined4 uStack_34;
      undefined4 uStack_30;
      char *pcStack_2c;
      undefined4 uStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  DAT_3fcbb8e4 = fw_xQueueCreateMutexStatic__gh_args2_r32(1,&DAT_3fcbb890);
  memw();
  memw();
  DAT_3fcbb8f0 = fw_xQueueGenericCreate__gh_args3_r32(0x40,0x50,0);
  DAT_3fcbb8ec = fw_xQueueGenericCreate__gh_args3_r32(1,0,3);
  fw_xTaskCreatePinnedToCore(fw_hid_forward_task,"hidfwd",0xc00,0,0xf,0,0);
  DAT_3fcb4b40 = fw_xQueueGenericCreate__gh_args3_r32(6,0x10,0);
  fw_host_control_pipe_initialize();
  fw_xTaskCreatePinnedToCore(fw_host_recover_after_capture_timeout,"ctrlwk",0x1000,0,7,&DAT_3fcb49a4,0);
  DAT_3fcbb880 = fw_xQueueGenericCreate__gh_args3_r32(1,0,3);
  fw_xTaskCreatePinnedToCore(fw_host_walk_configurations,"cfgswitch",0x2000,0,6,0,0);
  frame.pcStack_38 = fw_host_bind_configuration_reports;
  frame.pcStack_2c = "snap_emit";
  frame.uStack_34 = 0;
  frame.uStack_30 = 0;
  frame.uStack_28 = 0;
  fw_esp_timer_create(&frame.pcStack_38,&DAT_3fcb9378);
  fw_link_set_tx_filter(fw_host_admit_link_frame,0);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4203ef1c. 0 conflicting call view(s).
 * SHA-256 ed3abb7596501789d0fb88e045be65397ecd08083be192362b2284e2594a9865 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ef1c FUN_4203ef1c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool fw_motion_start_renderer(undefined4 param_1)
{
  int iVar1;

  DAT_3fcc42d0 = param_1;
  iVar1 = fw_sub_420199e4(&DAT_3fcc8d10,"ABCFIX1",0xadc4);
  if (iVar1 == 0) {
    fw_sub_4201af50(&DAT_3fcc8d18);
    fw_sub_42019b3c(&DAT_3fcc7ad0,&DAT_3fcc8d10);
    DAT_3fcc43fc = 0;
    DAT_3fcc43fe = 0;
    DAT_3fcc43d8 = fw_sub_4037b6b0;
    DAT_3fcc43ec = 0;
    DAT_3fcc43ee = 0;
    DAT_3fcc43f4 = 0;
    DAT_3fcc43dc = iVar1;
    DAT_3fcc43e0 = iVar1;
    DAT_3fcc43e4 = iVar1;
    DAT_3fcc43e8 = iVar1;
    _DAT_3fcc43f0 = iVar1;
    DAT_3fcc43f8 = iVar1;
    fw_motion_filter_reset(&DAT_3fcc42d8);
    DAT_3fcc42b8 = fw_xQueueCreateCountingSemaphore(4,0);
    if (DAT_3fcc42b8 != 0) {
      iVar1 = fw_xTaskCreatePinnedToCore(fw_sub_4203da5c,"render",0x2000,0,6,&DAT_3fcc42bc,1);
      return iVar1 == 1;
    }
  }
  return false;
}

