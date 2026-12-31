/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x420026ec. 2 conflicting call view(s).
 * SHA-256 51a2b3e5aef3b1dcc5faf3e1164647fd0d4ec47983b2d6b21ca0c8a4a3d1cbb5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420026ec FUN_420026ec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_ipc_init(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_29[7];
      undefined1 auStack_29[3];
      char cStack_26;
      byte pad_1_local_24[1];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memcpy(frame.auStack_29,&DAT_3c050578,5);
  iVar4 = 0;
  iVar5 = 0;
  do {
    frame.cStack_26 = (char)iVar5 + '0';
    uVar2 = fw_xQueueCreateMutexStatic(1,&DAT_3fcb8da8 + iVar4);
    (&DAT_3fcc68a4)[iVar5] = uVar2;
    uVar2 = fw_xQueueGenericCreateStatic__gh_args5_r32(1,0,0,&DAT_3fcb8d00 + iVar4,3);
    (&DAT_3fcc689c)[iVar5] = uVar2;
    iVar3 = fw_xTaskCreatePinnedToCore(fw_ipc_task,frame.auStack_29,0x500,iVar5,0x18,&DAT_3fcc68ac + iVar5 * 4,iVar5);
    if (iVar3 != 1) {
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args4(0,0,0,0);
    }
    iVar4 = iVar4 + 0x54;
    bVar1 = iVar5 != 1;
    iVar5 = 1;
  } while (bVar1);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42002948. 0 conflicting call view(s).
 * SHA-256 31cf8dd760a860f936b38bb2bb749e615a9e946292bd3023a79973d7a38ebb76 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002948 FUN_42002948 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_startup_route_interrupts(void)
{
  uint uVar1;
  int iVar2;

  uVar1 = rsr_prid();
  iVar2 = 0;
  do {
    intr_matrix_set(uVar1 >> 0xd & 1,iVar2,6);
    iVar2 = iVar2 + 1;
  } while (iVar2 != 99);
  return;
}

/* Native entry 0x42002970. 0 conflicting call view(s).
 * SHA-256 5614059d6184c53942a1c71c077cc42443b8383fde83423cea47dfd56011be49 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002970 FUN_42002970 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_startup_init_external_memory(void)
{
  int iVar1;

  fw_esp_mspi_pin_init();
  fw_bootloader_flash_update_id();
  fw_flash_init_state();
  fw_esp_mmu_map_init();
  iVar1 = fw_esp_psram_chip_init();
  if ((iVar1 != 0) && (DAT_3fcb71dc != 0)) {
    ets_printf(s_E__s__Failed_to_init_external_RA_3fcb8e70,"cpu_start");
  }
  fw_esp_psram_init();
  return;
}

/* Native entry 0x420029a4. 2 conflicting call view(s).
 * SHA-256 340cfe6afe7fe9b2871b10cfa9d1bcae0d64b5fe6aea7679261285d87abd27cc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420029a4 FUN_420029a4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_startup_init_hardware(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x60. */
  union {
    struct __attribute__((packed)) {
      char local_60[24];
      undefined1 uStack_48;
      undefined1 uStack_47;
      undefined1 auStack_46[6];
      undefined4 uStack_40;
      undefined4 uStack_3c;
      byte pad_1_uStack_34[4];
      undefined4 uStack_34;
      byte abStack_30[10];
      byte bStack_26;
      byte pad_1_acStack_24[1];
      char acStack_24[36];
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined8 uVar7;

  fw_esp_mspi_pin_reserve();
  if (2 < DAT_3fcb71dc) {
    uVar3 = fw_esp_log_timestamp();
    ets_printf("I (%lu) %s: Multicore app\n",uVar3,"cpu_start");
  }
  fw_bootloader_init_mem();
  memw();
  DAT_3fcc68d7 = 1;
  fw_esp_chip_info(frame.abStack_30);
  if (frame.bStack_26 < 2) {
    if (DAT_3fcb71dc == 0) goto LAB_42002a16;
    uVar3 = fw_esp_log_timestamp();
    ets_printf("E (%lu) %s: Running on single core variant of a chip, but app is built with multi-core support.\n"
               ,uVar3,"cpu_start");
    if (DAT_3fcb71dc == 0) goto LAB_42002a16;
    uVar3 = fw_esp_log_timestamp();
    pcVar6 = "E (%lu) %s: Check that CONFIG_FREERTOS_UNICORE is enabled in menuconfig\n";
  }
  else {
    fw_esp_cpu_unstall(1);
    memw();
    uVar2 = DR_REG_SYSTEM_BASE;
    if ((uVar2 & 2) == 0) {
      memw();
      uVar2 = DR_REG_SYSTEM_BASE;
      memw();
      DR_REG_SYSTEM_BASE = uVar2 | 2;
      memw();
      uVar2 = DR_REG_SYSTEM_BASE;
      memw();
      DR_REG_SYSTEM_BASE = uVar2 & 0xfffffffe;
      memw();
      uVar2 = DR_REG_SYSTEM_BASE;
      memw();
      DR_REG_SYSTEM_BASE = uVar2 | 4;
      memw();
      uVar2 = DR_REG_SYSTEM_BASE;
      memw();
      DR_REG_SYSTEM_BASE = uVar2 & 0xfffffffb;
    }
    ets_set_appcpu_boot_addr(fw_call_start_cpu1);
    do {
      memw();
      memw();
      bVar1 = DAT_3fcc68d8 & DAT_3fcc68d7;
      FUN_40000600(100);
    } while (bVar1 == 0);
    iVar4 = fw_esp_psram_is_initialized();
    if ((iVar4 == 0) || (iVar4 = fw_esp_psram_extram_test(), iVar4 != 0)) {
      FUN_40001950(5,1,&DAT_3c050020,0x3c058d1c,0,0);
      fw_esp_clk_tree_initialize();
      fw_esp_clk_init();
      fw_esp_perip_clk_init();
      uVar7 = fw_esp_rtc_get_time_us__gh_args0_r64();
      DAT_3fcc6904 = (undefined4)((ulonglong)uVar7 >> 0x20);
      DAT_3fcc6900 = (undefined4)uVar7;
      fw_startup_route_interrupts();
      fw_esp_cache_err_int_init();
      frame.acStack_24[0] = '\0';
      iVar4 = fw_esp_mprot_is_conf_locked_any(frame.acStack_24);
      if ((iVar4 != 0) || (frame.acStack_24[0] != '\0')) {
        if (DAT_3fcb71dc != 0) {
          uVar3 = fw_esp_log_timestamp();
          ets_printf("E (%lu) %s: Memprot feature locked after the system reset! Potential safety corruption, rebooting.\n"
                     ,uVar3,"cpu_start");
        }
LAB_42002b29:
                    /* WARNING: Subroutine does not return */
        fw_esp_restart_noos();
      }
      memset(frame.auStack_46,0,0x12);
      frame.uStack_48 = 1;
      frame.uStack_47 = 1;
      frame.uStack_40 = 0x7fffffff;
      frame.uStack_3c = 2;
      frame.uStack_34 = 1;
      iVar4 = fw_esp_mprot_set_prot(&frame.uStack_48);
      if (iVar4 != 0) {
        if (DAT_3fcb71dc != 0) {
          uVar3 = fw_esp_log_timestamp();
          uVar5 = fw_esp_err_to_name__gh_args1(iVar4);
          ets_printf("E (%lu) %s: Failed to set Memprot feature (0x%08X: %s), rebooting.\n",uVar3,
                     "cpu_start",iVar4,uVar5);
        }
        goto LAB_42002b29;
      }
      memset(frame.local_60,0,0x18);
      memcpy(frame.local_60,(void *)0x3c050000,0x18);
      if (frame.local_60[0] == -0x17) {
        memw();
        DAT_3fcc68d5 = 1;
        memw();
        frame.abStack_30[0] = 0;
        while (memw(), frame.abStack_30[0] == 0) {
          memw();
          memw();
          memw();
          memw();
          memw();
          memw();
          frame.abStack_30[0] = DAT_3fcc68d5 & 1 & DAT_3fcc68d6;
          memw();
          FUN_40000600(100);
        }
        return;
      }
      if (DAT_3fcb71dc == 0) goto LAB_42002a16;
      uVar3 = fw_esp_log_timestamp();
      pcVar6 = "E (%lu) %s: Invalid app image header\n";
    }
    else {
      if (DAT_3fcb71dc == 0) goto LAB_42002a16;
      uVar3 = fw_esp_log_timestamp();
      pcVar6 = "E (%lu) %s: External RAM failed memory test!\n";
    }
  }
  ets_printf(pcVar6,uVar3,"cpu_start");
LAB_42002a16:
                    /* WARNING: Subroutine does not return */
  fw_abort();
}

/* Native entry 0x42002c1c. 0 conflicting call view(s).
 * SHA-256 ee0efd1e1520d8d5777f256d45be7be11bdc7507c375479af7cc947c5313a107 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002c1c FUN_42002c1c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_startup_init_early_clock(void)
{
  fw_esp_rtc_init();
  return;
}

/* Native entry 0x42002c24. 0 conflicting call view(s).
 * SHA-256 bf80a8ff63bd77e372118a7a306b7a09e965c60353ee1b570b95aff2e724c643 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002c24 FUN_42002c24 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_startup_resume_other_cores(void)
{
  memw();
  DAT_3fcc68d4 = 1;
  return;
}

/* Native entry 0x42002c34. 1 conflicting call view(s).
 * SHA-256 5d51eb012823b5a491d4a626e16adc0a012f3546d590707ae504464c0088c8f1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002c34 FUN_42002c34 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_ipc_isr_init(void)
{
  uint uVar1;

  uVar1 = rsr_prid();
  fw_esp_ipc_isr_port_init__gh_args0();
  if ((uVar1 >> 0xd & 1) != 0) {
    memw();
    DAT_3fcc68dc = 1;
  }
  return;
}

/* Native entry 0x420031bc. 0 conflicting call view(s).
 * SHA-256 da85ecb1bbd978e70343a6adac32f44fcf2bd30f43591b4c128fad960886f004 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420031bc FUN_420031bc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_do_system_init_fn(uint param_1)
{
  undefined **ppuVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;

  uVar4 = rsr_prid();
  ppuVar1 = &PTR_FUN_3c058c64;
  while( true ) {
    if (&UNK_3c058d0b < ppuVar1) {
      memw();
      (&DAT_3fcc68fe)[uVar4 >> 0xd & 1] = 1;
      return;
    }
    if (((*(ushort *)((int)ppuVar1 + 6) == param_1) &&
        (((uint)*(ushort *)(ppuVar1 + 1) & 1U << 0x20 - (0x20 - (uVar4 >> 0xd & 1))) != 0)) &&
       (iVar2 = (*(code *)*ppuVar1)(), iVar2 != 0)) break;
    ppuVar1 = ppuVar1 + 2;
  }
  if (DAT_3fcb71dc != 0) {
    uVar3 = fw_esp_log_timestamp();
    ets_printf("E (%lu) %s: init function %p has failed (0x%x), aborting\n",uVar3,"cpu_start",
               *ppuVar1,iVar2);
  }
                    /* WARNING: Subroutine does not return */
  fw_abort();
}

/* Native entry 0x42003228. 0 conflicting call view(s).
 * SHA-256 8fdfe0afee519a4f586ceb017fce80b5916ff79a696f929996b6856bc25f92de */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003228 FUN_42003228 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_start_cpu0_default(void)
{
  byte local_30;

  fw_do_system_init_fn(0);
  fw_startup_run_constructors();
  fw_startup_resume_other_cores();
  fw_do_system_init_fn(1);
  memw();
  local_30 = 0;
  while (memw(), local_30 == 0) {
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    local_30 = DAT_3fcc68fe & 1 & DAT_3fcc68ff;
    memw();
    FUN_40000600(100);
  }
  memw();
  DAT_3fcc68fd = 1;
  fw_esp_startup_start_app();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

/* Native entry 0x4200dd44. 1 conflicting call view(s).
 * SHA-256 cf4b67bbc553231e35e075bd872a8657c1eb3bdac017f2e8bb9fdd50435ed913 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200dd44 FUN_4200dd44 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_usb_start_auxiliary_timer(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      code *local_40;
      int aiStack_3c[6];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (DAT_3fcd1bd0 == 0) {
    frame.aiStack_3c[1] = 4;
    frame.aiStack_3c[2] = 1;
    frame.aiStack_3c[4] = 1;
    frame.aiStack_3c[5] = DAT_3fcd1bd0;
    frame.aiStack_3c[3] = 1000000;
    frame.local_40 = fw_sub_40380f5c;
    frame.aiStack_3c[0] = DAT_3fcd1bd0;
    iVar1 = fw_gptimer_new_timer(frame.aiStack_3c + 1,frame.aiStack_3c);
    if ((((iVar1 == 0) && (iVar1 = fw_gptimer_register_event_callbacks(frame.aiStack_3c[0],&frame.local_40,0), iVar1 == 0)) &&
        (iVar1 = fw_gptimer_enable(frame.aiStack_3c[0]), iVar1 == 0)) &&
       (iVar1 = fw_gptimer_start(frame.aiStack_3c[0]), iVar1 == 0)) {
      DAT_3fcd1bd0 = frame.aiStack_3c[0];
    }
    else {
      uVar2 = fw_esp_log_timestamp();
      fw_esp_log__gh_args5(1,"usbdev","E (%lu) %s: timer did not start\n",uVar2,"usbdev");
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

/* Native entry 0x4200de50. 1 conflicting call view(s).
 * SHA-256 79a016d4f7bf6fcde3467a2754f1acbb3e20ef24bf3d39dbf5c3dbe0381666ce */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200de50 FUN_4200de50 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_control_endpoint_reserve_task_storage(void)
{
  DAT_3fcd35e8 = fw_heap_caps_malloc(0x1800,0x804);
  DAT_3fcd35ec = fw_heap_caps_malloc(100,0x804);
  if ((DAT_3fcd35ec == 0) || (DAT_3fcd35e8 == 0 || DAT_3fcd35ec == 0)) {
    fw_heap_caps_free__gh_args0();
    fw_heap_caps_free(DAT_3fcd35ec);
    DAT_3fcd35e8 = 0;
    DAT_3fcd35ec = 0;
  }
  return;
}

/* Native entry 0x4200de94. 0 conflicting call view(s).
 * SHA-256 5cb589a61d4f0f1c886ad62322fa9977abdf833760854ad12434783327309336 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200de94 FUN_4200de94 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_usb_osal_thread_create_with_reserved_ep0(char *param_1, uint param_2, int param_3, undefined4 param_4, undefined4 param_5)
{
  int iVar1;
  undefined4 uVar2;

  iVar1 = strcmp(param_1,"usbd_ep0");
  if ((((iVar1 == 0) && (param_2 < 0x1801)) && (DAT_3fcd35e8 != 0)) && (DAT_3fcb8540 != '\0')) {
    uVar2 = fw_xTaskCreateStaticPinnedToCore(param_4,param_1,0x1800,param_5,-(param_3 + -0x18),DAT_3fcd35e8,DAT_3fcd35ec
                         ,0);
    DAT_3fcb8540 = '\0';
    DAT_3fcd35e4 = uVar2;
  }
  else {
    uVar2 = fw_usb_osal_thread_create(param_1,param_2,param_3,param_4,param_5);
  }
  return uVar2;
}

/* Native entry 0x42013bc4. 2 conflicting call view(s).
 * SHA-256 11f4441d12e44eb71d6e335ec12f011aafeb8259f3f21dfff9e9999af9b3f06f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42013bc4 FUN_42013bc4 */

/* WARNING: Removing unreachable block (ram,0x42013cd4) */
/* WARNING: Removing unreachable block (ram,0x42013d08) */
/* WARNING: Removing unreachable block (ram,0x42013d0a) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_control_uart_init(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      undefined4 uStack_48;
      undefined4 uStack_44;
      undefined4 local_40[5];
      undefined4 uStack_2c;
      byte pad_1_local_24[4];
      undefined4 local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar3 = 0;
  DAT_3fcd43d4 = fw_xQueueCreateMutex(1);
  uVar3 = uVar3 & 0xffffcfff;
  DAT_3fcd4438 = fw_xQueueGenericCreateStatic__gh_args5_r32(1,0,0,&DAT_3fcd43e4,3);
  uVar3 = uVar3 & 0xffffcfff;
  fw_link_parser_init(&DAT_3fcd41b8,fw_control_receive_publish,0);
  puVar1 = frame.local_40;
  iVar2 = 6;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    if (iVar2 == 0 || (bool)((byte)(uVar3 >> 4) & 1)) break;
    iVar2 = iVar2 + -1;
  }
  frame.uStack_48 = 6000000;
  frame.uStack_44 = 3;
  frame.local_40[1] = 1;
  frame.uStack_2c = 4;
  iVar2 = fw_uart_param_config(0,&frame.uStack_48);
  if ((iVar2 == 0) &&
     (iVar2 = fw__uart_set_pin6(0,0x2b,0x2c,0xffffffff,0xffffffff,0xffffffff,0xffffffff), iVar2 == 0)) {
    memw();
    uVar3 = UART_CONF1_REG_UART0;
    memw();
    UART_CONF1_REG_UART0 = uVar3 & 0xfffffc00 | 0x20;
    fw_xTaskCreatePinnedToCore(fw_control_receive_task,"ctrl_rx",0x1800,0,0xc,0,0);
    memw();
    uVar3 = UART_CONF1_REG_UART0;
    memw();
    UART_CONF1_REG_UART0 = uVar3 & 0xfff003ff | 0x4000;
    memw();
    uVar3 = UART_MEM_CONF_REG_UART0;
    memw();
    UART_MEM_CONF_REG_UART0 = uVar3 & 0xf801ffff | 0x280000;
    memw();
    uVar3 = UART_CONF1_REG_UART0;
    memw();
    UART_CONF1_REG_UART0 = uVar3 | 0x800000;
    memw();
    uVar3 = UART_INT_ENA_REG_UART0;
    memw();
    UART_INT_ENA_REG_UART0 = 0;
    memw();
    UART_INT_CLR_REG_UART0 = 0xffffffff;
    fw_esp_ipc_call_blocking__gh_args2(1,fw_control_uart_register_isr);
  }
                    /* WARNING: Subroutine does not return */
  fw_abort();
}

/* Native entry 0x42013ec4. 0 conflicting call view(s).
 * SHA-256 1bedfcc9d734044d0c2c2a7f1f4a65f42f611b6e57aa5b72352386d88a1971f0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42013ec4 FUN_42013ec4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 fw_control_pc_has_sent_frame(void)
{
  memw();
  return DAT_3fcd41a8;
}

/* Native entry 0x42013ed8. 0 conflicting call view(s).
 * SHA-256 c4160fa5d7596802758796242b7c499bc06315ae82954046ed3f06ff4c7d0bc3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42013ed8 FUN_42013ed8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_control_set_first_frame_hook(undefined4 param_1)
{
  DAT_3fcd4184 = param_1;
  return;
}

/* Native entry 0x42013ef4. 0 conflicting call view(s).
 * SHA-256 a5fd8879f01baacc695e694c4b39fa28ea71fed1ac9e3e60140ca515775a47d0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42013ef4 FUN_42013ef4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_control_set_log_session_hook(undefined4 param_1)
{
  DAT_3fcd4180 = param_1;
  return;
}

/* Native entry 0x420144f8. 0 conflicting call view(s).
 * SHA-256 4ead8946a42444c90fe4e00ac76ce47552b1f66aba0f531f91690a3eaedf94d3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420144f8 FUN_420144f8 */

/* Non-returning call at 0x420144f3 to __stack_chk_fail followed by an aligned windowed ENTRY at
   0x420144f8. */

void fw_control_publish_link_and_interface_state(undefined1 param_1, undefined1 param_2)
{
  memw();
  DAT_3fcd568b = param_1;
  memw();
  DAT_3fcd568a = param_2;
  return;
}

/* Native entry 0x4201561c. 0 conflicting call view(s).
 * SHA-256 3f6c3adb9295cece66dff4f0411e37352d60c96728c5063f6311c275d7c3e347 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201561c FUN_4201561c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_control_protocol_init(void)
{
  fw_control_set_frame_handler(fw_control_command_dispatch,0);
  fw_control_set_rx_empty_hook(fw_control_rx_idle_service);
  fw_control_set_timestamp_source(fw_control_rx_last_timestamp_us_low);
  fw_xTaskCreatePinnedToCore(fw_control_event_task,"ctrlevt",0xc00,0,6,0,1);
  return;
}

/* Native entry 0x420158e4. 0 conflicting call view(s).
 * SHA-256 e9d0cd8651121e121b488ece0a5a95ea236701e17a45d5258c650fa26fb9bb23 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420158e4 FUN_420158e4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 fw_update_take_reclone_request(void)
{
  undefined1 uVar1;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb8590,0xffffffff);
  uVar1 = DAT_3fcd56cc;
  DAT_3fcd56cc = 0;
  fw_vPortExitCritical(&DAT_3fcb8590);
  return uVar1;
}

/* Native entry 0x42015928. 0 conflicting call view(s).
 * SHA-256 c7e240c07f43a39a0d40694e70c1a80ad5be7fffb50ad04d90ca78bbcdc68bef */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42015928 FUN_42015928 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 fw_update_clone_is_suspended(void)
{
  return DAT_3fcd56cd;
}

/* Native entry 0x4201d000. 0 conflicting call view(s).
 * SHA-256 26dc73b4e5c0fbdaab2031b867e9bfcc5ac99202c91b45a27493cb22007e1cf1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d000 FUN_4201d000 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_clone_assembly_reset(undefined4 *param_1)
{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  uVar2 = param_1[0x13];
  uVar1 = *(undefined2 *)(param_1 + 0x14);
  puVar3 = param_1;
  do {
    uVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    fw_heap_caps_free(uVar4);
  } while (puVar3 != param_1 + 0x13);
  memset(param_1,0,0xe0);
  param_1[0x13] = uVar2;
  *(undefined2 *)(param_1 + 0x14) = uVar1;
  return;
}

/* Native entry 0x420216e0. 0 conflicting call view(s).
 * SHA-256 ff626794f88b195717f71f906f59bb81dc678e7d0cfc99df55ceb2983a2fcb24 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420216e0 FUN_420216e0 */

void fw_bootloader_init_mem(void)
{
  fw_esp_cpu_configure_region_protection();
  return;
}

/* Native entry 0x42023490. 1 conflicting call view(s).
 * SHA-256 190c751d7be8f749252cc4de9bfa5bc96b41f7e56a5ba83c07b8a48d3f67a962 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023490 FUN_42023490 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_timer_task_delete(void)
{
  if (DAT_3fcd6850 != 0) {
    fw_vTaskDelete__gh_args0();
    DAT_3fcd6850 = 0;
  }
  return;
}

/* Native entry 0x420234ac. 0 conflicting call view(s).
 * SHA-256 95bbb5b840d9da488911e39d8c2fdd7cce5f4468b0650e49ecfd20658d191174 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420234ac FUN_420234ac */

/* WARNING: Removing unreachable block (ram,0x420234e4) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_timer_task(void)
{
  bool bVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  code *pcVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;

  do {
    fw_ulTaskGenericNotifyTake(0,1,0xffffffff);
    fw_timer_list_lock(0);
    bVar1 = false;
    while( true ) {
      puVar4 = DAT_3fcd6854;
      uVar13 = fw_esp_timer_get_time();
      if (puVar4 == (ulonglong *)0x0) break;
      iVar6 = *(int *)((int)puVar4 + 4);
      uVar8 = (uint)*puVar4;
      uVar3 = *puVar4;
      uVar2 = *puVar4;
      if (uVar13 < *puVar4) goto LAB_420235ce;
      iVar10 = (int)puVar4[3];
      if (iVar10 != 0) {
        *(undefined4 *)(iVar10 + 0x1c) = *(undefined4 *)((int)puVar4 + 0x1c);
      }
      **(int **)((int)puVar4 + 0x1c) = iVar10;
      if ((int)puVar4[2] == -0xf21e1e2) {
        fw_free(puVar4);
      }
      else {
        memw();
        uVar12 = *(uint *)((int)puVar4 + 0xc);
        memw();
        uVar11 = *(uint *)((int)puVar4 + 0xc);
        memw();
        *(uint *)((int)puVar4 + 0xc) = uVar11 & 0xffffff | (uVar12 >> 0x18 | 4) << 0x18;
        uVar11 = (uint)puVar4[1];
        uVar12 = *(uint *)((int)puVar4 + 0xc) & 0xffffff;
        if (uVar11 == 0 && uVar12 == 0) {
          *(undefined4 *)puVar4 = 0;
          *(undefined4 *)((int)puVar4 + 4) = 0;
        }
        else {
          memw();
          uVar5 = *(uint *)((int)puVar4 + 0xc);
          iVar6 = (int)(uVar13 >> 0x20) - iVar6;
          if ((uint)uVar13 < uVar8) {
            iVar6 = iVar6 + -1;
          }
          iVar6 = __udivdi3((uint)uVar13 - uVar8,iVar6);
          if ((1 < iVar6) && (uVar2 = uVar3, (uVar5 >> 0x18 & 2) != 0)) {
            uVar2 = uVar13;
          }
          iVar6 = uVar12 + (int)(uVar2 >> 0x20);
          uVar8 = uVar11 + (int)uVar2;
          if (uVar8 < uVar11) {
            iVar6 = iVar6 + 1;
          }
          *(uint *)puVar4 = uVar8;
          *(int *)((int)puVar4 + 4) = iVar6;
          fw_timer_insert(puVar4,1);
        }
        uVar7 = *(undefined4 *)((int)puVar4 + 0x14);
        pcVar9 = *(code **)(puVar4 + 2);
        fw_timer_list_unlock(0);
        (*pcVar9)(uVar7);
        fw_timer_list_lock(0);
        memw();
        uVar11 = *(uint *)((int)puVar4 + 0xc);
        memw();
        uVar8 = *(uint *)((int)puVar4 + 0xc);
        memw();
        *(uint *)((int)puVar4 + 0xc) = uVar8 & 0xffffff | uVar11 & 0xfb000000;
      }
      bVar1 = true;
    }
    if (bVar1) {
      uVar8 = 0xffffffff;
      iVar6 = -1;
LAB_420235ce:
      fw_esp_timer_impl_set_alarm_id(uVar8,iVar6,0);
    }
    fw_timer_list_unlock(0);
  } while( true );
}

/* Native entry 0x420236e0. 0 conflicting call view(s).
 * SHA-256 41c708fb6fe256729e55bf97b8950167e6241e642fe87d0c8309024095431893 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420236e0 FUN_420236e0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_esp_timer_init(void)
{
  int iVar1;
  undefined4 uVar2;

  if (DAT_3fcd6850 == 0) {
    iVar1 = fw_xTaskCreatePinnedToCore(fw_esp_timer_task,"esp_timer",0x1000,0,0x16,&DAT_3fcd6850,0);
    if (iVar1 == 1) {
      iVar1 = fw_esp_timer_impl_init(fw_timer_alarm_handler);
      if (iVar1 != 0) {
        if (DAT_3fcb71dc != 0) {
          uVar2 = fw_esp_log_timestamp();
          ets_printf("E (%lu) %s: ISR init failed\n",uVar2,"esp_timer");
        }
        fw_timer_task_delete();
      }
    }
    else {
      if (DAT_3fcb71dc != 0) {
        uVar2 = fw_esp_log_timestamp();
        ets_printf("E (%lu) %s: Not enough memory to create timer task\n",uVar2,"esp_timer");
      }
      iVar1 = 0x101;
    }
  }
  else {
    if (DAT_3fcb71dc != 0) {
      uVar2 = fw_esp_log_timestamp();
      ets_printf("E (%lu) %s: Task is already initialized\n",uVar2,"esp_timer");
    }
    iVar1 = 0x103;
  }
  return iVar1;
}

/* Native entry 0x42023778. 0 conflicting call view(s).
 * SHA-256 56f13cf93d47eae21dbd9f6967770405d344b24f8b1313b38e40abe3a4f4c2e1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023778 FUN_42023778 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_timer_init_os(void)
{
  undefined4 uVar1;

  uVar1 = 0;
  if (DAT_3fcd6850 == 0) {
    uVar1 = fw_esp_timer_init();
  }
  return uVar1;
}

/* Native entry 0x42026244. 0 conflicting call view(s).
 * SHA-256 f42a51fad5e0e66adea59f5dc947238e85b48dd4976f06490af1528a43f0bb4e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026244 FUN_42026244 */

void fw_startup_run_constructors(void)
{
  undefined **ppuVar1;

  for (ppuVar1 = &PTR_FUN_3c058c1c; ppuVar1 != &PTR_DAT_3c058c34; ppuVar1 = ppuVar1 + 1) {
    (*(code *)*ppuVar1)();
  }
  return;
}

/* Native entry 0x42028ff0. 0 conflicting call view(s).
 * SHA-256 95cdacc4cdf63cc24f0c02dd8f45ed4ccbbdb453f3cbd46ba652494052460be0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028ff0 FUN_42028ff0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_clone_set_section17_storage(int param_1, int param_2, undefined2 param_3)
{
  if (param_2 == 0) {
    param_3 = 0;
  }
  *(int *)(param_1 + 0x4c) = param_2;
  *(undefined2 *)(param_1 + 0x50) = param_3;
  *(undefined1 *)(param_1 + 0xd5) = 0;
  *(undefined2 *)(param_1 + 0x74) = 0;
  *(undefined2 *)(param_1 + 0xc0) = 0;
  *(undefined2 *)(param_1 + 0x9a) = 0;
  return;
}

/* Native entry 0x42029010. 0 conflicting call view(s).
 * SHA-256 e6ca74a577a379f9b7c58fa82ef06ee8837366180dbfc5e2881969cac64d2f8f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029010 FUN_42029010 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_clone_section_get(int param_1, uint param_2, undefined2 *param_3)
{
  undefined4 uVar1;

  param_2 = param_2 & 0xff;
  if ((param_2 < 0x13) && (*(char *)(param_1 + param_2 + 0xc4) != '\0')) {
    if (param_3 != (undefined2 *)0x0) {
      *param_3 = *(undefined2 *)(param_2 * 2 + param_1 + 0x52);
    }
    if (param_2 == 0x11) {
      uVar1 = *(undefined4 *)(param_1 + 0x4c);
    }
    else {
      uVar1 = *(undefined4 *)(param_2 * 4 + param_1);
    }
  }
  else {
    if (param_3 != (undefined2 *)0x0) {
      *param_3 = 0;
    }
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x4202fd14. 0 conflicting call view(s).
 * SHA-256 2c21aa1bddd9ac022a8058b152b481d7357600d197b3b5808a1a9c710a13849f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202fd14 FUN_4202fd14 */

undefined4 fw_usb_osal_thread_create(
    undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4,
    undefined4 param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      undefined4 uStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  frame.uStack_28 = 0;
  fw_xTaskCreatePinnedToCore(param_4,param_1,param_2,param_5,-(param_3 + -0x18),&frame.uStack_28,0);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return frame.uStack_28;
}

/* Native entry 0x42031110. 1 conflicting call view(s).
 * SHA-256 39d8b5e159d2047b5ae34f7e693e4a349027736ff84e983edc2a3d909b19b9c2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031110 FUN_42031110 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_link_start_sync_task(undefined1 param_1)
{
  memset(&DAT_3fcd57f8,0,0x270);
  DAT_3fcd57f4 = fw_xQueueGenericCreate__gh_args3_r32(4,0x10,0);
  fw_xTaskCreatePinnedToCore(fw_link_sync_task,"link_sync",0xc00,param_1,10,0,0x7fffffff);
  return;
}

/* Native entry 0x42031200. 0 conflicting call view(s).
 * SHA-256 2a5616ff71b40746b5fbea74d92963c9d1c7298ac376df6f530efb2ca7631560 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031200 FUN_42031200 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 fw_link_read_activity(undefined4 *param_1)
{
  memw();
  *param_1 = DAT_3fcd6530;
  memw();
  return DAT_3fcd652d;
}

/* Native entry 0x4203122c. 6 conflicting call view(s).
 * SHA-256 2f0561167430f9c435ca697f0dfdf425643fbdb9fb9ffc2d9d3478c6fae89fcb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203122c FUN_4203122c */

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
  frame.local_24 = DAT_3fcc68c8;
  if (param_1 == 0) {
    DAT_3fcb85ac = 0x20;
  }
  else if (param_1 == 1) {
    uVar3 = 2;
    uVar4 = 1;
    goto LAB_4203124d;
  }
  uVar4 = 2;
  uVar3 = 1;
LAB_4203124d:
  puVar2 = &DAT_3fcd6518;
  do {
    uVar5 = uVar5 & 0xffffcfff;
    uVar1 = fw_xQueueCreateMutex(1);
    *puVar2 = uVar1;
    puVar2 = puVar2 + 1;
  } while (puVar2 != &DAT_3fcd6524);
  uVar5 = uVar5 & 0xffffcfff;
  DAT_3fcd6534 = fw_xQueueGenericCreate__gh_args3_r32(1,0,3);
  uVar5 = uVar5 & 0xffffcfff;
  DAT_3fcd62bc = fw_xQueueGenericCreate__gh_args3_r32(8,0x20a,0);
  uVar5 = uVar5 & 0xffffcfff;
  DAT_3fcd62c0 = fw_xQueueGenericCreate__gh_args3_r32(8,0x20a,0);
  uVar5 = uVar5 & 0xffffcfff;
  DAT_3fcd62c4 = fw_xQueueGenericCreate__gh_args3_r32(8,0x20a,0);
  uVar5 = uVar5 & 0xffffcfff;
  fw_link_parser_init(&DAT_3fcd62fc,fw_link_receive_publish,0);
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
    fw_xTaskCreatePinnedToCore(fw_link_receive_task,"link_rx",0x2000,0,0xc,&DAT_3fcd6560,0);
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
    iVar7 = fw_esp_intr_alloc(0x1c,uVar1,fw_link_uart_interrupt_handler,0,&DAT_3fcd6548);
    if (iVar7 == 0) {
      uVar5 = rsr_prid();
      if (((uVar5 >> 0xd & 1) == 0) &&
         (iVar7 = fw_esp_intr_alloc(0xfffffffc,0x402,fw_link_receive_deferred_isr,0,&DAT_3fcd6550), iVar7 == 0)) {
        uVar5 = fw_esp_intr_get_intno(DAT_3fcd6550);
        DAT_3fcc23a4 = 1U << 0x20 - (0x20 - (uVar5 & 0x1f));
      }
      else {
        uVar1 = fw_esp_log_timestamp();
        fw_esp_log__gh_args5(2,&DAT_3fcc5d44,
                     "W (%lu) %s: link soft path off: no software interrupt on the USB core\n",uVar1
                     ,&DAT_3fcc5d44);
      }
      fw_xPortEnterCriticalTimeout(&DAT_3fcb85b0,0xffffffff);
      memw();
      uVar5 = UART_INT_ENA_REG_UART1;
      memw();
      UART_INT_ENA_REG_UART1 = uVar5 | 0x11d;
      fw_vPortExitCritical(&DAT_3fcb85b0);
      fw_xTaskCreatePinnedToCore(fw_link_transmit_task,"link_tx",0xc00,0,0xd,&DAT_3fcd62b8,0x7fffffff);
      if (param_1 == 1) {
        fw_xTaskCreatePinnedToCore(fw_link_retry_baud,"link_baud",0xc00,0,2,0,0x7fffffff);
        uVar1 = fw_esp_log_timestamp();
        pcVar6 = "HOST";
      }
      else {
        uVar1 = fw_esp_log_timestamp();
        pcVar6 = "DEVICE";
      }
      fw_esp_log__gh_args10(3,&DAT_3fcc5d44,"I (%lu) %s: link up: role=%s UART%d tx=%d rx=%d baud=%d\n",uVar1
                   ,&DAT_3fcc5d44,pcVar6,1,uVar4,uVar3,20000000);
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
  fw_abort();
}

/* Native entry 0x420333a0. 0 conflicting call view(s).
 * SHA-256 d290c01ba6fe794e1397370f7fc1db7e022b6a62d542ce86be1746f3553afdad */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420333a0 FUN_420333a0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_vApplicationIdleHook(void)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;

  uVar3 = rsr_prid();
  puVar4 = (undefined4 *)(&DAT_3fcc695c + (uVar3 >> 0xd & 1) * 0x20);
  iVar2 = 0;
  uVar3 = 1;
  do {
    if ((code *)*puVar4 != (code *)0x0) {
      uVar1 = (*(code *)*puVar4)();
      uVar3 = uVar1 & uVar3;
    }
    iVar2 = iVar2 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar2 != 8);
  if (uVar3 != 0) {
    fw_esp_cpu_wait_for_intr();
  }
  return;
}

/* Native entry 0x42033850. 2 conflicting call view(s).
 * SHA-256 8882155a0e7d2aa83449b29f09997fcd3efbf4fd6855f6f246fc190133262751 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033850 FUN_42033850 */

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
  frame.local_24 = DAT_3fcc68c8;
  uVar1 = fw_esp_log_timestamp();
  uVar3 = rsr_prid();
  fw_esp_log(3,"main_task","I (%lu) %s: Started on CPU%d\n",uVar1,"main_task",uVar3 >> 0xd & 1);
  do {
    do {
      memw();
      memw();
    } while (DAT_3fcc6de0 == 0);
  } while (DAT_3fcc6de4 == 0);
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
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42033908. 1 conflicting call view(s).
 * SHA-256 c609a1788c71f518ba9a5a2be93ba3a55281a5e12e7a4117a3666a825be1d3f6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033908 FUN_42033908 */

/* WARNING: Removing unreachable block (ram,0x42033942) */

void fw_esp_startup_start_app(void)
{
  int iVar1;

  fw_esp_int_wdt_init();
  fw_esp_int_wdt_cpu_init();
  fw_esp_crosscore_int_init();
  iVar1 = fw_xTaskCreatePinnedToCore(fw_main_task,&DAT_3c051d9c,0x1000,0,1,0,0);
  if (iVar1 != 1) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  fw_vTaskStartScheduler();
  return;
}

/* Native entry 0x42033950. 0 conflicting call view(s).
 * SHA-256 bb08fac3ae2ee6246545db2e5fd0775757e34cb544f91053323bd6e7a92fc0c6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033950 FUN_42033950 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_startup_start_app_other_cores(void)
{
  uint uVar1;

  uVar1 = rsr_prid();
  if ((uVar1 >> 0xd & 1) < 2) {
    do {
      memw();
    } while (DAT_3fcc6e00 == 0);
    fw_esp_int_wdt_cpu_init();
    fw_esp_crosscore_int_init();
    fw_xPortStartScheduler();
  }
                    /* WARNING: Subroutine does not return */
  fw_abort();
}

/* Native entry 0x4203398c. 1 conflicting call view(s).
 * SHA-256 494abf5c8b18bf55918f3198477828c7a9bdff4e01b38c27e076c0feecaacd50 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203398c FUN_4203398c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_pxPortInitialiseStack(uint param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 *__s;

  if ((param_1 & 0xf) != 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  __s = (undefined4 *)(param_1 - 0x13c & 0xfffffff0);
  __s[2] = __s + 4;
  *__s = 0;
  __s[1] = 0;
  memcpy(__s + -4,&DAT_3c058d0c,0x10);
  memset(__s,0,0);
  memset(__s + -0x34,0,0xc0);
  __s[-0x34] = fw__xt_user_exit;
  __s[-0x30] = __s + -4;
  __s[-0x31] = 0;
  __s[-0x33] = param_2;
  __s[-0x2b] = param_3;
  __s[-0x32] = 0x50030;
  __s[-0x18] = __s + -6;
  return;
}

/* Native entry 0x42033a8c. 0 conflicting call view(s).
 * SHA-256 78545337b0075db8ba7acdbc3a1ff41d0fb6199cfd856e2e6280d82480d1f1c9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033a8c FUN_42033a8c */

undefined4 fw_xPortStartScheduler(void)
{
  uint uVar1;

  rsil(3);
  fw__xt_coproc_init();
  fw_vPortSetupTimer();
  uVar1 = rsr_prid();
  uVar1 = uVar1 >> 0xd & 1;
  memw();
  (&DAT_3fcc6e00)[uVar1] = 1;
  memw();
  (&DAT_3fcc6de0)[uVar1] = 0;
  fw_xthal_window_spill();
  fw__frxt_dispatch();
  return 1;
}

/* Native entry 0x42033ad0. 1 conflicting call view(s).
 * SHA-256 de4b541c3dea80c572e4007ab2940f068a1094660b58f6187bc95360cf739699 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033ad0 FUN_42033ad0 */

void fw_vApplicationGetIdleTaskMemory(int *param_1, int *param_2, undefined4 *param_3)
{
  int iVar1;
  int iVar2;

  iVar1 = fw_pvPortMalloc(0x700);
  iVar2 = fw_pvPortMalloc(100);
  if ((iVar2 == 0) || (iVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  *param_1 = iVar2;
  *param_2 = iVar1;
  *param_3 = 0x700;
  return;
}

/* Native entry 0x42033dfc. 1 conflicting call view(s).
 * SHA-256 c2418790fbee7f827b924db68f6bba02e9f48a2d415fee636c3edd8fec779fb8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033dfc FUN_42033dfc */

void fw_prvAddNewTaskToReadyList(int param_1)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb72f0,0xffffffff);
  memw();
  DAT_3fcc6b54 = DAT_3fcc6b54 + 1;
  memw();
  memw();
  if (DAT_3fcc6b54 == 1) {
    iVar1 = 0;
    do {
      fw_vListInitialise__gh_args0();
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x19);
    fw_vListInitialise(&DAT_3fcc6bc8);
    fw_vListInitialise(&DAT_3fcc6bb4);
    fw_vListInitialise(&DAT_3fcc6b84);
    fw_vListInitialise(&DAT_3fcc6b98);
    fw_vListInitialise(&DAT_3fcc6b70);
    fw_vListInitialise(&DAT_3fcc6b58);
    memw();
    DAT_3fcc6bb0 = &DAT_3fcc6bc8;
    memw();
    DAT_3fcc6bac = &DAT_3fcc6bb4;
  }
  memw();
  uVar2 = *(uint *)(param_1 + 0x2c);
  if (DAT_3fcc6dd0 == 0) {
    iVar1 = *(int *)(param_1 + 0x44);
    if ((iVar1 != 0) && (iVar1 != 0x7fffffff && iVar1 != 0)) goto LAB_42033f37;
LAB_42033ead:
    memw();
    DAT_3fcc6dd0 = param_1;
    goto LAB_42033eb2;
  }
LAB_42033f37:
  memw();
  if (DAT_3fcc6dd4 == 0) {
    iVar1 = *(int *)(param_1 + 0x44);
    if ((iVar1 != 1) && (iVar1 != 0x7fffffff && iVar1 != 1)) goto LAB_42033f60;
  }
  else {
LAB_42033f60:
    memw();
    if (DAT_3fcc6b48 != 0) goto LAB_42033eb2;
    memw();
    if (DAT_3fcc6dd0 != 0) {
      iVar1 = *(int *)(param_1 + 0x44);
      if (((iVar1 == 0) || (iVar1 == 0x7fffffff || iVar1 == 0)) &&
         (memw(), *(uint *)(DAT_3fcc6dd0 + 0x2c) <= uVar2)) goto LAB_42033ead;
    }
    memw();
    if (DAT_3fcc6dd4 == 0) goto LAB_42033eb2;
    iVar1 = *(int *)(param_1 + 0x44);
    if (((iVar1 != 1) && (iVar1 != 0x7fffffff && iVar1 != 1)) ||
       (memw(), uVar2 < *(uint *)(DAT_3fcc6dd4 + 0x2c))) goto LAB_42033eb2;
  }
  memw();
  DAT_3fcc6dd4 = param_1;
LAB_42033eb2:
  DAT_3fcc6b34 = DAT_3fcc6b34 + 1;
  memw();
  if (DAT_3fcc6b4c < uVar2) {
    memw();
    DAT_3fcc6b4c = uVar2;
  }
  piVar3 = (int *)(&DAT_3fcc6bdc + uVar2 * 0x14);
  memw();
  iVar1 = *(int *)(&DAT_3fcc6be0 + uVar2 * 0x14);
  memw();
  *(int *)(param_1 + 8) = iVar1;
  memw();
  uVar4 = *(undefined4 *)(iVar1 + 8);
  memw();
  *(undefined4 *)(param_1 + 0xc) = uVar4;
  memw();
  iVar5 = *(int *)(iVar1 + 8);
  memw();
  *(int *)(iVar5 + 4) = param_1 + 4;
  memw();
  *(int *)(iVar1 + 8) = param_1 + 4;
  memw();
  *(int **)(param_1 + 0x14) = piVar3;
  memw();
  iVar1 = *piVar3;
  memw();
  *piVar3 = iVar1 + 1;
  memw();
  if ((DAT_3fcc6b48 != 0) &&
     (iVar1 = fw_prvIsYieldRequiredSMP(param_1,*(undefined4 *)(param_1 + 0x2c),1), iVar1 == 1)) {
    uVar2 = rsr_prid();
    fw_esp_crosscore_int_send_yield(uVar2 >> 0xd & 1);
  }
  fw_vPortExitCritical(&DAT_3fcb72f0);
  return;
}

/* Native entry 0x42033fc8. 0 conflicting call view(s).
 * SHA-256 71e0ee21c2d690b34e8c2e75dc897f002551be68119bdc5cc9c8a74c958eb734 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033fc8 FUN_42033fc8 */

/* WARNING: Control flow encountered bad instruction data */

void fw_prvDeleteTCB(int param_1)
{
  char cVar1;

  fw_vPortTCBPreDeleteHook(param_1);
  cVar1 = *(char *)(param_1 + 0x61);
  if (cVar1 == '\0') {
    fw_vPortFree(*(undefined4 *)(param_1 + 0x30));
  }
  else if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      fw_prvDeleteTCB_part_0();
      cust0();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    return;
  }
  fw_vPortFree(param_1);
  return;
}

/* Native entry 0x42034134. 1 conflicting call view(s).
 * SHA-256 9ec53fd1466781e8c3ad359a190261fbac031c525563187afd651888806d8a05 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42034134 FUN_42034134 */

void fw_vTaskStartScheduler(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      uint local_40;
      uint local_3c;
      undefined4 local_38;
      byte local_34[16];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memset(frame.local_34,0,0x10);
  piVar2 = &DAT_3fcc6b28;
  cVar3 = '\0';
  while( true ) {
    iVar5 = 0;
    do {
      bVar1 = (&DAT_3c051da1)[iVar5];
      uVar4 = (uint)bVar1;
      pbVar6 = frame.local_34 + iVar5;
      *pbVar6 = bVar1;
      iVar5 = iVar5 + 1;
    } while (uVar4 != 0);
    *pbVar6 = cVar3 + 0x30;
    frame.local_34[iVar5] = bVar1;
    frame.local_40 = uVar4;
    frame.local_3c = uVar4;
    fw_vApplicationGetIdleTaskMemory(&frame.local_40,&frame.local_3c,&frame.local_38);
    iVar5 = fw_xTaskCreateStaticPinnedToCore(fw_prvIdleTask,frame.local_34,frame.local_38,0,0,frame.local_3c,frame.local_40,cVar3);
    *piVar2 = iVar5;
    if (cVar3 != '\0') break;
    piVar2 = piVar2 + 1;
    cVar3 = '\x01';
    if (iVar5 == 0) {
LAB_420341f5:
      memw();
      memw();
      memw();
      if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return;
    }
  }
  if (iVar5 != 0) {
    iVar5 = fw_xTimerCreateTimerTask();
    if (iVar5 == 1) {
      rsil(3);
      fw_xPortEnterCriticalTimeout(&DAT_3fcb72f0,0xffffffff);
      memw();
      DAT_3fcc6b30 = 0xffffffff;
      memw();
      memw();
      DAT_3fcc6b48 = iVar5;
      DAT_3fcc6b50 = uVar4;
      fw_vPortExitCritical(&DAT_3fcb72f0);
      fw_xPortStartScheduler();
    }
    else if (iVar5 == -1) {
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args4(0,0,0,0);
    }
  }
  goto LAB_420341f5;
}

/* Native entry 0x42034228. 1 conflicting call view(s).
 * SHA-256 edeca81649f61a7dc89499119828ad7c84b7e9f28317aa2b3e76ac34e0df80f5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42034228 FUN_42034228 */

undefined4 fw_xTaskCreatePinnedToCore(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6, uint param_7)
{
  int iVar1;
  void *__s;

  if ((1 < param_7) && (param_7 != 0x7fffffff)) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  iVar1 = fw_pvPortMalloc(param_3);
  if (iVar1 != 0) {
    __s = (void *)fw_pvPortMalloc(100);
    if (__s != (void *)0x0) {
      memset(__s,0,100);
      *(undefined1 *)((int)__s + 0x61) = 0;
      *(int *)((int)__s + 0x30) = iVar1;
      fw_prvInitialiseNewTask(param_1,param_2,param_3,param_4,param_5,param_6,__s,param_7);
      fw_prvAddNewTaskToReadyList(__s);
      return 1;
    }
    fw_vPortFree(iVar1);
  }
  return 0xffffffff;
}

/* Native entry 0x420342bc. 1 conflicting call view(s).
 * SHA-256 0aab84204b6203851f73122c3a375e5776acef80ca4584300dd09cdc6a36b888 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420342bc FUN_420342bc */

undefined4 fw_xTaskCreateStaticPinnedToCore(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, int param_6, void *param_7, uint param_8)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_2c[4];
      undefined4 local_2c;
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = fw_xPortcheckValidStackMem(param_6);
  if (((iVar1 == 0) || (iVar1 = fw_xPortCheckValidTCBMem(param_7), iVar1 == 0)) ||
     ((1 < param_8 && (param_8 != 0x7fffffff)))) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  memw();
  frame.uStack_28 = 100;
  memw();
  memw();
  if ((param_7 == (void *)0x0) || (param_6 == 0)) {
    frame.local_2c = 0;
  }
  else {
    memset(param_7,0,100);
    *(undefined1 *)((int)param_7 + 0x61) = 2;
    *(int *)((int)param_7 + 0x30) = param_6;
    fw_prvInitialiseNewTask(param_1,param_2,param_3,param_4,param_5,&frame.local_2c,param_7,param_8);
    fw_prvAddNewTaskToReadyList(param_7);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return frame.local_2c;
}

/* Native entry 0x42038384. 0 conflicting call view(s).
 * SHA-256 5761a95fb85e193e1ece6df8902d0f77a961b33510d6f26815f51fd980be43f8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42038384 FUN_42038384 */

void fw_clone_request(undefined1 param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_25[3];
      undefined1 local_25;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  frame.local_25 = param_1;
  fw_link_send_wait100(0x15,0,&frame.local_25,1);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420384e4. 0 conflicting call view(s).
 * SHA-256 86c24b23c924ebceae388b533f805c6ac4a0e1d1d0f400134333236efc02dec0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420384e4 FUN_420384e4 */

void fw_clone_release_assembly(int param_1)
{
  char cVar1;

  fw_clone_assembly_reset(&DAT_3fcd3e98);
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8570,0xffffffff);
  cVar1 = DAT_3fcd3e96;
  memw();
  memw();
  DAT_3fcd3e96 = 0;
  DAT_3fcd3f71 = cVar1;
  memw();
  DAT_3fcd3e97 = 0;
  fw_vPortExitCritical(&DAT_3fcb8570);
  if ((cVar1 != '\0') && (param_1 != 0)) {
    fw_clone_request(0);
  }
  return;
}

/* Native entry 0x42038534. 0 conflicting call view(s).
 * SHA-256 1c38fc45745cb4d24e1350b74c682292f698f483fc0eb792bde32e29ad1c3ab4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42038534 FUN_42038534 */

void fw_clone_free_temporary_storage(void)
{
  if (DAT_3fcd3c00 != 0) {
    fw_clone_set_section17_storage(&DAT_3fcd3e98,0,0);
    fw_heap_caps_free(DAT_3fcd3c00);
    DAT_3fcd3c00 = 0;
  }
  return;
}

/* Native entry 0x42038558. 0 conflicting call view(s).
 * SHA-256 4ffc089df0b6f3d485e15c411345b2b0452fc3fdfbb6b3c0d7a18bc46b3d1989 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42038558 FUN_42038558 */

void fw_clone_publish_section17(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      short sStack_28;
      undefined2 local_26;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  pcVar1 = (char *)fw_clone_section_get(&DAT_3fcd3e98,10,&frame.sStack_28);
  iVar2 = fw_clone_section_get(&DAT_3fcd3e98,0x11,&frame.local_26);
  uVar3 = 0;
  if (((pcVar1 != (char *)0x0) && (frame.sStack_28 != 0)) && (*pcVar1 == '\x01')) {
    uVar3 = 1;
  }
  if (iVar2 == 0) {
    frame.local_26 = 0;
  }
  else if (iVar2 == DAT_3fcd3c00) {
    fw_clone_set_section17_storage(&DAT_3fcd3e98,0,0);
    DAT_3fcd3c00 = 0;
    fw_sub_4200dcb0(iVar2,frame.local_26,uVar3);
    goto LAB_420385bf;
  }
  fw_sub_4200dc98(iVar2,frame.local_26,uVar3);
LAB_420385bf:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42038b18. 21 conflicting call view(s).
 * SHA-256 fcb554d7e9b8afd67239058d619554c3bbacd01cfc0f2da396320b8609cc91c0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42038b18 FUN_42038b18 */

/* WARNING: Removing unreachable block (ram,0x42039327) */
/* WARNING: Removing unreachable block (ram,0x42039335) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fw_app_main(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x220. */
  union {
    struct __attribute__((packed)) {
      uint uStack_220;
      uint uStack_21c;
      byte pad_1_iStack_214[4];
      int iStack_214;
      uint uStack_210;
      uint uStack_20c;
      uint uStack_208;
      uint uStack_204;
      int iStack_200;
      int iStack_1fc;
      byte pad_1_iStack_1f4[4];
      int iStack_1f4;
      int iStack_1f0;
      byte pad_1_cStack_1c7[37];
      char cStack_1c7;
      undefined2 uStack_1c6;
      undefined2 uStack_1c4;
      undefined2 uStack_1c2;
      undefined1 auStack_1c0[2];
      undefined1 auStack_1be[2];
      undefined1 auStack_1bc[2];
      undefined2 uStack_1ba;
      undefined2 uStack_1b8;
      undefined2 uStack_1b6;
      short sStack_1b4;
      undefined2 uStack_1b2;
      short sStack_1b0;
      undefined2 uStack_1ae;
      uint uStack_1ac;
      uint uStack_1a8;
      undefined1 auStack_1a4[96];
      undefined1 local_144;
      undefined1 uStack_143;
      undefined1 uStack_142;
      undefined1 uStack_141;
      undefined1 uStack_140;
      byte pad_1_acStack_124[27];
      char acStack_124[256];
      undefined4 local_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  longlong lVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  byte bVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined1 uVar20;
  undefined4 uVar21;
  uint uVar22;
  undefined4 *puVar23;
  char *pcVar24;
  byte bVar25;
  int iVar26;
  byte bVar27;
  uint *puVar28;
  int iVar29;
  uint uVar30;
  char *pcVar31;
  longlong lVar32;
  longlong lVar33;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  DAT_3fcd3c04 = fw_esp_psram_get_size();
  if (DAT_3fcd3c04 == 0) {
    DAT_3fcd3be0 = fw_esp_psram_init();
    if (DAT_3fcd3be0 == 0) {
      fw_esp_psram_extram_add_to_heap_allocator();
      DAT_3fcd3c04 = fw_esp_psram_get_size();
    }
    else {
      fw_xPortEnterCriticalTimeout(&DAT_3fcb8558,0xffffffff);
      fw_mspi_timing_change_speed_mode_cache_safe(0);
      fw_vPortExitCritical(&DAT_3fcb8558);
    }
    if (DAT_3fcd3c04 != 0) goto LAB_42038b3d;
  }
  else {
LAB_42038b3d:
    iVar7 = fw_heap_caps_malloc(0x4000,0x404);
    uVar21 = 0x4000;
    if (iVar7 != 0) goto LAB_42038b5f;
  }
  iVar7 = fw_heap_caps_malloc(0xf00,0x804);
  uVar21 = 0xf00;
LAB_42038b5f:
  memset(&DAT_3fcd3e38,0,0x18);
  if (iVar7 == 0) {
    uVar21 = 0;
  }
  DAT_3fcd3e38 = iVar7;
  DAT_3fcd3e3c = uVar21;
  fw_control_set_log_session_hook(fw_sub_420388d0);
  fw_control_uart_init();
  fw_identity_initialize();
  fw_ota_probation(30000);
  fw_control_protocol_init();
  fw_sub_42015908();
  fw_control_set_first_frame_hook(fw_control_send_initial_version);
  fw_device_workers_init();
  fw_sub_4201db18(9,1);
  DAT_3fcd3e68 = fw_xQueueGenericCreate__gh_args3_r32(8,1,0);
  fw_clone_assembly_reset(&DAT_3fcd3e98);
  iVar7 = 0;
  uVar21 = 0;
  if (DAT_3fcd3c04 != 0) {
    iVar7 = fw_heap_caps_malloc__gh_args3(0x3000,0x404,0);
    uVar21 = 0x3000;
    if (iVar7 == 0) {
      uVar21 = 0;
    }
  }
  fw_clone_set_section17_storage(&DAT_3fcd3e98,iVar7,uVar21);
  DAT_3fcd3e50 = 500000;
  DAT_3fcd3e54 = 0;
  DAT_3fcd3e58 = 0;
  DAT_3fcd3e5c = 0;
  DAT_3fcd3e60 = 0;
  _DAT_3fcd3e64 = 0;
  DAT_3fcd3c08 = iVar7;
  fw_esp_log_set_vprintf(fw_sub_42038608);
  pcVar24 = frame.acStack_124;
  iVar7 = fw_format_saved_fault(pcVar24,0x100);
  uVar21 = fw_format_image_identifier__gh_args0_r32();
  uVar8 = fw_esp_reset_reason();
  pcVar31 = " | ";
  if (iVar7 == 0) {
    pcVar31 = "";
    pcVar24 = "";
  }
  fw_snprintf__gh_args7(&DAT_3fcd3cc0,0x140,"medius device %s starting, reset=%d%s%s",uVar21,uVar8,pcVar31,
               pcVar24);
  uVar21 = fw_esp_log_timestamp();
  fw_esp_log(3,s_device_3fcc622e,"I (%lu) %s: %s\n",uVar21,s_device_3fcc622e,&DAT_3fcd3cc0);
  iVar7 = fw_clip_get_allocation_capacity();
  pcVar24 = "psram";
  if ((iVar7 != 0x10000) && (pcVar24 = "none", iVar7 != 0)) {
    pcVar24 = "internal";
  }
  if (DAT_3fcd3c04 == 0) {
    uVar21 = fw_esp_log_timestamp();
    pcVar31 = "W (%lu) %s: psram: none (err 0x%x), clip ring %u (%s)\n";
    uVar8 = 2;
    iVar9 = DAT_3fcd3be0;
  }
  else {
    uVar21 = fw_esp_log_timestamp();
    pcVar31 = "I (%lu) %s: psram: %u bytes, clip ring %u (%s)\n";
    uVar8 = 3;
    iVar9 = DAT_3fcd3c04;
  }
  fw_esp_log__gh_args8(uVar8,s_device_3fcc622e,pcVar31,uVar21,s_device_3fcc622e,iVar9,iVar7,pcVar24);
  fw_control_send_initial_version();
  fw_link_set_frame_handler(fw_device_link_message,0);
  fw_link_init(0);
  fw_link_start_sync_task(1);
  fw_clone_request(1);
  frame.iStack_1fc = fw_get_420469a8();
  lVar32 = fw_esp_timer_get_time();
  fw_vTaskPrioritySet(0,0xe);
  fw_log_watchdog_subscription();
  frame.uStack_210 = 0;
  frame.iStack_200 = 0;
  frame.iStack_214 = 1;
  lVar2 = -0x4000000000000000;
  bVar6 = 0;
  frame.uStack_20c = 0;
  frame.uStack_21c = 0;
  frame.uStack_220 = 0;
  bVar4 = 0;
  do {
    frame.iStack_1f0 = (int)((ulonglong)lVar2 >> 0x20);
    frame.uStack_204 = (uint)lVar2;
    frame.iStack_1f4 = (int)((ulonglong)lVar32 >> 0x20);
    frame.uStack_208 = (uint)lVar32;
    fw_feed_current_task_watchdog();
    iVar7 = fw_xQueueReceive(DAT_3fcd3e68,&frame.cStack_1c7,0x32);
    if (iVar7 == 0) {
LAB_42038d20:
    }
    else {
      iVar7 = fw_update_clone_is_suspended();
      if (iVar7 != 0) {
        if (frame.cStack_1c7 == '\x01') {
          fw_clone_free_temporary_storage();
          fw_clone_release_assembly(0);
        }
        goto LAB_42038d20;
      }
      uVar10 = 0;
      if (frame.cStack_1c7 == '\x02') {
        fw_sub_4204d334();
        fw_session_reset();
        fw_sub_4204911c();
        memset(&DAT_3fcd3e6c,0,0x20);
        memw();
        memw();
        DAT_3fcd3e8c = 0;
        frame.uStack_220 = 0;
        frame.uStack_21c = uVar10;
      }
      else {
        if (frame.cStack_1c7 != '\x01') goto LAB_42038d20;
        fw_clear_snapshot_auxiliary_state();
        memset(frame.auStack_1a4,0,0x60);
        fw_psa_hash_setup(frame.auStack_1a4,0x2000009);
        uVar22 = 0;
        do {
          if ((0x20040U >> (uVar22 & 0x1f) & 1) == 0) {
            frame.uStack_1a8 = frame.uStack_1a8 & 0xffff0000;
            iVar7 = fw_clone_section_get(&DAT_3fcd3e98,uVar22,&frame.uStack_1a8);
            frame.local_144 = iVar7 != 0;
            frame.uStack_143 = (undefined1)frame.uStack_1a8;
            frame.uStack_142 = (undefined1)(frame.uStack_1a8 >> 8);
            fw_psa_hash_update(frame.auStack_1a4,&frame.local_144,3);
            if ((iVar7 != 0) && ((frame.uStack_1a8 & 0xffff) != 0)) {
              fw_psa_hash_update__gh_args2(frame.auStack_1a4,iVar7);
            }
          }
          uVar22 = uVar22 + 1;
        } while (uVar22 != 0x13);
        frame.uStack_1a8 = 0;
        iVar7 = fw_psa_hash_finish(frame.auStack_1a4,&frame.local_144,0x20,&frame.uStack_1a8);
        if (iVar7 != 0) {
          fw_psa_hash_abort(frame.auStack_1a4);
          memset(&frame.local_144,0,0x20);
        }
        frame.uStack_220 = frame.uStack_220 & (frame.uStack_21c ^ 1) & 0xff;
        if ((frame.uStack_220 == 0) || (iVar7 = memcmp(&frame.local_144,&DAT_3fcd3e6c,0x20), iVar7 != 0)) {
          iVar7 = fw_clone_section_get(&DAT_3fcd3e98,0,&frame.uStack_1c6);
          iVar9 = fw_clone_section_get(&DAT_3fcd3e98,1,&frame.uStack_1c4);
          uVar21 = fw_clone_section_get(&DAT_3fcd3e98,2,&frame.uStack_1c2);
          uVar8 = fw_clone_section_get(&DAT_3fcd3e98,3,frame.auStack_1c0);
          uVar11 = fw_clone_section_get(&DAT_3fcd3e98,4,frame.auStack_1be);
          uVar12 = fw_clone_section_get(&DAT_3fcd3e98,5,frame.auStack_1bc);
          uVar13 = fw_clone_section_get(&DAT_3fcd3e98,7,&frame.uStack_1ba);
          uVar14 = fw_clone_section_get(&DAT_3fcd3e98,0xd,&frame.uStack_1b8);
          uVar15 = fw_clone_section_get(&DAT_3fcd3e98,0xe,&frame.uStack_1b6);
          puVar16 = (undefined1 *)fw_clone_section_get(&DAT_3fcd3e98,10,&frame.sStack_1b4);
          uVar5 = 0;
          if ((puVar16 != (undefined1 *)0x0) && (frame.sStack_1b4 != 0)) {
            uVar5 = *puVar16;
          }
          uVar17 = fw_clone_section_get(&DAT_3fcd3e98,0xb,&frame.uStack_1b2);
          puVar16 = (undefined1 *)fw_clone_section_get(&DAT_3fcd3e98,0xc,&frame.sStack_1b0);
          uVar20 = 0;
          if ((puVar16 != (undefined1 *)0x0) && (frame.sStack_1b0 != 0)) {
            uVar20 = *puVar16;
          }
          frame.uStack_220 = (uint)(iVar7 == 0 || iVar9 == 0);
          if (frame.uStack_220 == 0) {
            uVar18 = fw_clone_section_get(&DAT_3fcd3e98,0xf,&frame.uStack_1ae);
            uVar19 = fw_clone_section_get(&DAT_3fcd3e98,0x10,&frame.uStack_1ac);
            iVar26 = fw_clone_section_get(&DAT_3fcd3e98,0x12,&frame.uStack_1a8);
            uVar22 = 0;
            if (iVar26 != 0) {
              uVar22 = frame.uStack_1a8 & 0xffff;
            }
            fw_sub_4204d5cc(iVar26,uVar22);
            fw_clone_publish_section17();
            frame.uStack_220 = fw_device_start_clone(iVar7,frame.uStack_1c6,iVar9,frame.uStack_1c4,uVar17,frame.uStack_1b2,uVar21,
                                      frame.uStack_1c2,uVar8,uVar11,uVar12,uVar13,frame.uStack_1ba,uVar14,
                                      frame.uStack_1b8,uVar15,frame.uStack_1b6,uVar5,uVar20,uVar18,frame.uStack_1ae,
                                      uVar19,frame.uStack_1ac & 0xffff);
          }
          else {
            uVar21 = fw_esp_log_timestamp();
            fw_esp_log__gh_args5(1,s_device_3fcc622e,"E (%lu) %s: snapshot missing device/config\n",uVar21,
                         s_device_3fcc622e);
          }
          memcpy(&DAT_3fcd3e6c,&frame.local_144,0x20);
        }
        else {
          uVar21 = fw_esp_log_timestamp();
          fw_esp_log__gh_args5(3,s_device_3fcc622e,"I (%lu) %s: re-attach identical (unchanged)\n",uVar21,
                       s_device_3fcc622e);
          fw_clone_publish_section17();
        }
        fw_clone_free_temporary_storage();
        bVar6 = fw_clone_release_assembly__gh_args1_r32(1);
        frame.uStack_21c = uVar10;
        if (frame.uStack_220 == 0) {
          iVar7 = fw_sub_4201d8a4();
          iVar9 = 100;
          if (iVar7 != 0) {
            do {
              iVar7 = fw_control_pc_has_sent_frame();
              if (((iVar7 != 0) && (DAT_3fcd3e25 == '\0')) && (memw(), DAT_3fcd3e12 == '\0')) break;
              fw_feed_current_task_watchdog();
              fw_device_forward_log();
              iVar9 = iVar9 + -1;
              fw_vTaskDelay(0x32);
            } while (iVar9 != 0);
            fw_ota_request_rollback("the clone cannot start");
          }
        }
      }
    }
    iVar7 = fw___atomic_exchange_1__gh_args3(&DAT_3fcd3e95,0,4);
    fw_device_forward_log();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8560,0xffffffff);
    uVar10 = DAT_3fcd3bfc;
    cVar3 = DAT_3fcd3bf8;
    DAT_3fcd3bf8 = '\0';
    puVar28 = &DAT_3fcd3be8;
    bVar1 = false;
    for (bVar25 = 0; bVar25 != DAT_3fcd3be4; bVar25 = bVar25 + 1) {
      bVar1 = (bool)(bVar1 | *puVar28 == DAT_3fcd3bfc);
      puVar28 = puVar28 + 1;
    }
    uVar22 = 0;
    if (bVar25 != 0) {
      uVar22 = DAT_3fcd3be8;
    }
    fw_vPortExitCritical(&DAT_3fcb8560);
    if (cVar3 != '\0') {
      uVar5 = 1;
      if (!bVar1) {
        uVar5 = fw_sub_4200f0e0(uVar10 >> 0x10,uVar10 & 0xffff);
      }
      frame.uStack_142 = (undefined1)uVar10;
      frame.uStack_143 = (undefined1)(uVar10 >> 0x18);
      frame.local_144 = (undefined1)(uVar10 >> 0x10);
      frame.uStack_141 = (undefined1)(uVar10 >> 8);
      frame.uStack_140 = uVar5;
      fw_link_send_wait100(0x54,0,&frame.local_144,5);
    }
    if ((uVar22 != 0) && (iVar9 = fw_sub_4204cd40(), iVar9 != 0)) {
      iVar9 = fw_sub_4200f140(uVar22 >> 0x10,uVar22 & 0xffff);
      if (iVar9 == 0) {
        DAT_3fcd3bd8 = DAT_3fcd3bd8 + 1;
        if (DAT_3fcd3bd8 < 8) goto LAB_42038e31;
        uVar21 = fw_esp_log_timestamp();
        fw_esp_log__gh_args7(2,s_device_3fcc622e,
                     "W (%lu) %s: %04x:%04x: not kept in flash, so asked again after a restart\n",
                     uVar21,s_device_3fcc622e,uVar22 >> 0x10,uVar22 & 0xffff);
      }
      DAT_3fcd3bd8 = 0;
      fw_xPortEnterCriticalTimeout(&DAT_3fcb8560,0xffffffff);
      bVar25 = DAT_3fcd3be4;
      puVar23 = &DAT_3fcd3be8;
      for (bVar27 = 1; bVar27 < bVar25; bVar27 = bVar27 + 1) {
        *puVar23 = puVar23[1];
        puVar23 = puVar23 + 1;
      }
      if (bVar25 != 0) {
        DAT_3fcd3be4 = bVar25 - 1;
      }
      fw_vPortExitCritical(&DAT_3fcb8560);
    }
LAB_42038e31:
    iVar9 = fw_get_42043ad8();
    if (DAT_3fcd3bdc != iVar9) {
      DAT_3fcd3bdc = iVar9;
      fw_set_42043ae8(&frame.uStack_1ae,&frame.uStack_1ac,&frame.uStack_1a8);
      uVar21 = fw_esp_log_timestamp();
      fw_esp_log__gh_args9(2,s_device_3fcc622e,
                   "W (%lu) %s: unaligned USB transfer bounced (%u so far, last ep=%02x ptr=0x%08x len=%u)\n"
                   ,uVar21,s_device_3fcc622e,iVar9,(undefined1)frame.uStack_1ae,frame.uStack_1ac,frame.uStack_1a8);
    }
    iVar9 = fw_link_read_activity(&frame.uStack_1ac);
    lVar33 = fw_esp_timer_get_time();
    iVar26 = (int)((ulonglong)lVar33 >> 0x20);
    uVar22 = (uint)lVar33;
    uVar10 = fw_update_clone_is_suspended();
    if (uVar10 == 0) {
      if (iVar9 != 0) {
        uVar30 = 0;
        goto LAB_42038e9c;
      }
LAB_4203927a:
      iVar29 = DAT_3fcd3e54;
      uVar30 = DAT_3fcd3e50;
LAB_42039281:
      if (DAT_3fcd3e64 != '\0') goto LAB_4203928a;
LAB_4203941c:
      if (DAT_3fcd3e65 != '\0') {
        _DAT_3fcd3e64 = _DAT_3fcd3e64 & 0xff;
        fw_sub_4204996c();
        fw_session_reset();
        uVar21 = fw_esp_log_timestamp();
        uVar10 = fw_esp_log__gh_args5_r32(2,s_device_3fcc622e,
                              "W (%lu) %s: inter-chip link lost -> safety clear\n",uVar21,
                              s_device_3fcc622e);
      }
      bVar25 = 0;
    }
    else {
      uVar30 = 15000000;
      iVar29 = 0;
      if (iVar9 == 0) goto LAB_42039281;
LAB_42038e9c:
      if ((DAT_3fcd3e64 == '\0') || (uVar10 = DAT_3fcd3e60, frame.uStack_1ac != DAT_3fcd3e60)) {
        DAT_3fcd3e60 = frame.uStack_1ac;
        uVar10 = uVar22 - frame.uStack_1ac;
        DAT_3fcd3e5c = iVar26;
        if (uVar22 < uVar10) {
          DAT_3fcd3e5c = iVar26 + -1;
        }
        DAT_3fcd3e58 = frame.uStack_1ac;
        _DAT_3fcd3e64 = CONCAT11(DAT_3fcd3e65,1);
      }
      if (uVar30 == 0) goto LAB_4203927a;
      uVar30 = 15000000;
      iVar29 = 0;
LAB_4203928a:
      iVar9 = iVar26 - DAT_3fcd3e5c;
      if (uVar22 < DAT_3fcd3e58) {
        iVar9 = iVar9 + -1;
      }
      uVar10 = uVar22 - DAT_3fcd3e58;
      if ((iVar29 <= iVar9) && ((iVar29 != iVar9 || (uVar30 <= uVar10)))) goto LAB_4203941c;
      if (DAT_3fcd3e65 == '\0') {
        _DAT_3fcd3e64 = CONCAT11(1,DAT_3fcd3e64);
        uVar21 = fw_esp_log_timestamp();
        fw_esp_log__gh_args5(3,s_device_3fcc622e,"I (%lu) %s: inter-chip link up\n",uVar21,s_device_3fcc622e
                    );
        uVar10 = fw_relay_poll_options__gh_args0_r32();
      }
      bVar25 = 1;
    }
    uVar21 = 0;
    if (frame.uStack_220 != 0) {
      uVar21 = fw_primary_input_interface_is_selected__gh_args2(uVar10,0);
    }
    fw_control_publish_link_and_interface_state(bVar25,uVar21);
    fw_sub_42015fc0(bVar25);
    fw_device_commit_peer_update__gh_args2(uVar22,iVar26);
    iVar9 = fw_update_take_reclone_request();
    if (iVar9 != 0) {
      memset(&DAT_3fcd3e6c,0,0x20);
      memw();
      memw();
      DAT_3fcd3e8c = 0;
      fw_clone_request(1);
      frame.iStack_214 = 0;
      frame.uStack_21c = 0;
      frame.uStack_220 = 0;
    }
    if ((10000000 < lVar33) && ((iVar9 = fw_sub_4204cd40(), 25000000 < lVar33 || (iVar9 != 0)))) {
      fw_ota_confirm_image();
    }
    iVar9 = fw_update_clone_is_suspended();
    if (iVar9 == 0) {
      bVar27 = bVar25;
      if (((bVar25 != 0) && (frame.uStack_220 != 0)) && (iVar9 = fw_clone_is_configured(), iVar9 != 0)) {
        bVar27 = 2;
      }
      fw_led_set_status(bVar27);
    }
    fw_sub_4201558c(uVar22,iVar26,bVar25);
    fw_sub_4204d260();
    uVar10 = frame.uStack_210 + 1;
    if ((bVar4 != 1) && (bVar25 != 0)) {
      frame.iStack_214 = 0;
    }
    memw();
    memw();
    frame.uStack_1a8 = DAT_3fcd3e90;
    if (((DAT_3fcd3e90 != 0) && (300000 < (int)(uVar22 - DAT_3fcd3e90))) &&
       (iVar9 = fw___atomic_compare_exchange_4__gh_args5(&DAT_3fcd3e90,&frame.uStack_1a8,0,4,2), iVar9 != 0)) {
      memw();
      memw();
      DAT_3fcd3e94 = 1;
    }
    iVar9 = fw___atomic_exchange_1__gh_args3(&DAT_3fcd3e94,0,4);
    uVar30 = frame.uStack_220 ^ 1;
    if (iVar9 == 0) {
      bVar6 = bVar6 | iVar7 != 0;
      if ((uVar30 & 0xff) == 0 && bVar6 == 0) {
        bVar6 = 0;
        bVar4 = 0;
        if (bVar25 != 0) goto LAB_42039416;
      }
      else if (bVar25 != 0) goto LAB_420393f3;
    }
    else {
      uVar21 = fw_esp_log_timestamp();
      fw_esp_log__gh_args5(2,s_device_3fcc622e,"W (%lu) %s: snapshot not whole; asked again\n",uVar21,
                   s_device_3fcc622e);
      bVar6 = 1;
      if (bVar25 != 0) {
        iVar7 = fw_update_clone_is_suspended();
        bVar6 = bVar25;
        if (iVar7 == 0) {
          frame.iStack_1f0 = iVar26 - frame.iStack_1f0;
          if (uVar22 < frame.uStack_204) {
            frame.iStack_1f0 = frame.iStack_1f0 + -1;
          }
          if ((0 < frame.iStack_1f0) || ((frame.iStack_1f0 == 0 && (199999 < uVar22 - frame.uStack_204)))) {
            fw_clone_request((frame.uStack_21c | uVar30) & 0xff);
            lVar2 = lVar33;
          }
        }
LAB_420393f3:
        iVar7 = fw_update_clone_is_suspended();
        bVar4 = bVar6;
        if ((iVar7 == 0) &&
           ((((frame.iStack_214 < 6 && (uVar10 * -0x55555555 < 0x55555556)) || ((uVar10 & 0xf) == 0)) &&
            (fw_clone_request__gh_args1_r32((frame.uStack_21c | uVar30) & 0xff), frame.iStack_214 < 6)))) {
          frame.iStack_214 = frame.iStack_214 + 1;
        }
        else {
LAB_42039416:
          bVar6 = bVar4;
        }
        iVar7 = fw_update_clone_is_suspended();
        if (iVar7 == 0) {
          uVar30 = fw_sub_4204c910();
          uVar30 = frame.uStack_220 & uVar30 & 0xff;
          if (uVar30 == 0) {
            if (((frame.uStack_21c != 0) && (frame.uStack_220 != 0)) &&
               (frame.uStack_21c = frame.uStack_220, 0xf < (int)(uVar10 - frame.uStack_20c))) {
              memw();
              memw();
              DAT_3fcd3e8c = 1;
              fw_clone_request(1);
              frame.uStack_20c = uVar10;
            }
          }
          else {
            memw();
            memw();
            DAT_3fcd3e8c = 1;
            fw_clone_request(1);
            frame.uStack_21c = uVar30;
            frame.uStack_20c = uVar10;
          }
        }
      }
    }
    iVar26 = iVar26 - frame.iStack_1f4;
    if (uVar22 < frame.uStack_208) {
      iVar26 = iVar26 + -1;
    }
    if ((0 < iVar26) || ((iVar26 == 0 && (1000000 < uVar22 - frame.uStack_208)))) {
      fw_relay_poll_options();
      iVar7 = fw_update_clone_is_suspended();
      lVar32 = lVar33;
      if (iVar7 == 0) {
        fw_sub_420468f4();
        fw_sub_42049880();
      }
    }
    iVar7 = fw_get_420469a8();
    if (frame.iStack_1fc != iVar7) {
      DAT_3fcd3cbc = 0;
      frame.iStack_200 = frame.uStack_210 + 0xb;
      fw_profile_refresh_capture_flag();
    }
    if ((((frame.uStack_220 != 0) && (DAT_3fcd3cbc < 1)) && (frame.iStack_200 <= (int)uVar10)) &&
       (((uint)(CONCAT44(uVar10 * -0x33333333,uVar10 * -0x33333333) >> 1) < 0x1999999a &&
        (iVar9 = fw_sub_4204cb34(&frame.uStack_1b2,&frame.sStack_1b0,&frame.uStack_1ae), iVar9 != 0)))) {
      frame.local_144 = (undefined1)frame.uStack_1b2;
      frame.uStack_143 = (undefined1)frame.sStack_1b0;
      frame.uStack_142 = (undefined1)frame.uStack_1ae;
      frame.uStack_141 = (undefined1)((ushort)frame.uStack_1ae >> 8);
      fw_invoke_42041d58();
      fw_link_send_wait100(0x16,0,&frame.local_144,4);
      DAT_3fcd3cbc = DAT_3fcd3cbc + 1;
    }
    frame.uStack_210 = uVar10;
    frame.iStack_1fc = iVar7;
    bVar4 = bVar25;
  } while( true );
}

/* Native entry 0x4203d2f4. 0 conflicting call view(s).
 * SHA-256 813835f8ab84a5d116e06c3ca834d9c4f2a45c0b3914613d0cd8d6ff842d7924 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203d2f4 FUN_4203d2f4 */

void fw_motion_select_emission_period(void)
{
  uint uVar1;

  memw();
  if (DAT_3fccace4 == '\x01') {
    memw();
    DAT_3fccacd8 = DAT_3fccacdc;
  }
  else {
    DAT_3fccacd8 = 0;
    if (DAT_3fccace4 == '\x02') {
      uVar1 = 1000;
      memw();
      if (DAT_3fccace0 != 0) {
        memw();
        uVar1 = (uint)DAT_3fccace0;
        uVar1 = (uVar1 < 1000) * uVar1 + (uint)(uVar1 >= 1000) * 1000;
      }
      DAT_3fccacd8 = 1000000 / uVar1;
    }
  }
  memw();
  fw_status_signal_change();
  return;
}

/* Native entry 0x420465c8. 0 conflicting call view(s).
 * SHA-256 63cf7897335321ad1ef5cc7dc81d9cc4f8aaeb16730716e84adac1895dd5069a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420465c8 FUN_420465c8 */

void fw_clear_snapshot_auxiliary_state(void)
{
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
  DAT_3fcd1c8c = 0;
  fw_vPortExitCritical(&DAT_3fcb8490);
  return;
}

/* Native entry 0x42047214. 6 conflicting call view(s).
 * SHA-256 b3b37ed71b191b42c6af1fc90b8bd19bf9e87f2983738c8a50c2ea5f38c89b3a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42047214 FUN_42047214 */

void fw_device_workers_init(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      code *pcStack_40;
      int iStack_3c;
      code *pcStack_38;
      undefined4 uStack_34;
      undefined4 uStack_30;
      undefined *puStack_2c;
      int iStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw_xTaskCreatePinnedToCore(fw_report_fast_task,"rptfast",0x1000,0,0x17,&DAT_3fcc908c,0);
  fw_link_set_report_rx_hook(fw_sub_4037828c);
  fw_link_set_direct_receiver(0x10,fw_device_try_direct_report,&DAT_3c058b5d,0xf);
  fw_link_set_priority_types(&DAT_3c058b5a,3,&DAT_3c058b50,10);
  fw_link_set_deferred_receiver(&DAT_3c058b5a,3,&DAT_3c058b50,10,fw_device_soft_control_dispatch);
  fw_link_set_fast_tx_hook(fw_device_build_credit_frame);
  fw_motion_select_emission_period();
  if (DAT_3fcc9a54 == 0) {
    DAT_3fcc9a54 = fw_xQueueCreateMutex(1);
    fw_set_42037cdc(&DAT_3fccc660,fw_sub_4203d9dc,fw_sub_4203d988);
  }
  if (DAT_3fcc9a4c == 0) {
    DAT_3fcc9a4c = fw_xQueueGenericCreate__gh_args3_r32(1,0,3);
  }
  if (DAT_3fcc9a50 == 0) {
    if (DAT_3fcc92b0 == 0) {
      fw_xTaskCreatePinnedToCore(fw_device_apply_configuration,&DAT_3c0529c6,0xc00,0,0xb,&DAT_3fcc92b0,0);
    }
    memset(&frame.uStack_34,0,0x10);
    frame.puStack_2c = &DAT_3c0529c6;
    frame.pcStack_38 = fw_device_txwd_tick;
    uVar5 = fw_esp_timer_create(&frame.pcStack_38,&DAT_3fcc9a50);
    if ((int)uVar5 == 0) {
      fw_esp_timer_start_periodic(DAT_3fcc9a50,(int)((ulonglong)uVar5 >> 0x20),50000,0);
    }
  }
  if (DAT_3fcc93ac == 0) {
    frame.pcStack_38 = (code *)0x4;
    frame.uStack_34 = 1;
    frame.uStack_30 = 1000000;
    frame.puStack_2c = (undefined *)0x3;
    frame.iStack_28 = DAT_3fcc93ac;
    frame.pcStack_40 = fw_sub_4037b8e0;
    frame.iStack_3c = DAT_3fcc93ac;
    iVar1 = fw_gptimer_new_timer(&frame.pcStack_38,&frame.iStack_3c);
    if ((((iVar1 == 0) && (iVar1 = fw_gptimer_register_event_callbacks(frame.iStack_3c,&frame.pcStack_40,0), iVar1 == 0)) &&
        (iVar1 = fw_gptimer_enable(frame.iStack_3c), iVar1 == 0)) &&
       (iVar1 = fw_gptimer_start(frame.iStack_3c), iVar1 == 0)) {
      DAT_3fcc93ac = frame.iStack_3c;
    }
    else {
      uVar3 = fw_esp_log_timestamp();
      fw_esp_log__gh_args5(1,"usbdev","E (%lu) %s: decide timer did not start\n",uVar3,"usbdev");
    }
  }
  fw_usb_start_auxiliary_timer();
  if (DAT_3fccdc7c == 0) {
    DAT_3fccdc7c = fw_xQueueCreateMutex(1);
  }
  if (DAT_3fcc90a8 == 0) {
    DAT_3fcc90a8 = fw_xQueueCreateMutex(1);
  }
  if (DAT_3fccdc80 == 0) {
    memset(&frame.uStack_34,0,0x10);
    frame.pcStack_38 = fw_sub_42045514;
    frame.puStack_2c = &DAT_3c0529f3;
    fw_esp_timer_create(&frame.pcStack_38,&DAT_3fccdc80);
  }
  if (DAT_3fccaa2c == 0) {
    memset(&frame.uStack_34,0,0x10);
    frame.pcStack_38 = fw_invoke_4203ecc4;
    frame.puStack_2c = &DAT_3c0529f6;
    fw_esp_timer_create(&frame.pcStack_38,&DAT_3fccaa2c);
  }
  fw_control_endpoint_reserve_task_storage();
  DAT_3fccac88 = fw_heap_caps_malloc(0x10000,0x400);
  uVar4 = 0x10000;
  DAT_3fccac8c = DAT_3fccac88;
  if (DAT_3fccac88 == 0) {
    DAT_3fccac8c = fw_heap_caps_malloc(0x2000,0x804);
    uVar4 = (uint)(DAT_3fccac8c != 0) << 0xd;
  }
  DAT_3fccac88 = uVar4;
  fw_clip_ring_init(&DAT_3fccac6c,DAT_3fccac8c,uVar4,&DAT_3fccaa42);
  if ((DAT_3fcd028c == 0) && (DAT_3fcd028c = fw_xQueueCreateMutex(1), DAT_3fcd028c != 0)) {
    fw_xTaskCreatePinnedToCore(fw_reset_relay_task,"rstrelay",0xc00,0,0x15,&DAT_3fcd0288,0x7fffffff);
  }
  if (DAT_3fcd0ad8 == 0) {
    DAT_3fcd0298 = fw_xQueueCreateMutex(1);
    DAT_3fcd0ac0 = fw_xQueueGenericCreate__gh_args3_r32(1,0,3);
    DAT_3fcd0ad8 = fw_xQueueGenericCreate__gh_args3_r32(0x32,0x54,0);
    if (DAT_3fcd0ad8 != 0) {
      fw_xTaskCreatePinnedToCore(fw_sub_4204a1f8,"outfwd",0xc00,0,5,0,0x7fffffff);
    }
  }
  iVar1 = DAT_3fcc8c54;
  if (DAT_3fcc8c54 == 0) {
    DAT_3fcc8cf0 = 1;
    DAT_3fcc8d88 = 2;
    DAT_3fcc8e20 = 3;
    DAT_3fcc8eb8 = 4;
    DAT_3fcc8f50 = 5;
    DAT_3fcc8c58 = 0;
    DAT_3fcc8fe8 = 6;
    DAT_3fcc8c54 = fw_xQueueGenericCreate__gh_args3_r32(0x20,0x46,0);
    if ((DAT_3fcc8c54 != 0) &&
       (iVar2 = fw_xTaskCreatePinnedToCore(fw_sub_4204a730,"ctrlrly",0x1000,0,0xd,0,0), iVar2 != 1)) {
      fw_vQueueDelete(DAT_3fcc8c54);
      DAT_3fcc8c54 = iVar1;
      uVar3 = fw_esp_log_timestamp();
      fw_esp_log__gh_args5(1,"usbdev",
                   "E (%lu) %s: control relay task did not start; relayed control requests go unanswered\n"
                   ,uVar3,"usbdev");
    }
  }
  iVar1 = fw_heap_caps_malloc(0x6ac,0x400);
  if (iVar1 == 0) {
    iVar1 = fw_heap_caps_malloc(0x6ac,0x804);
  }
  memset(&DAT_3fccaa18,0,0x14);
  DAT_3fccaa14 = 0;
  DAT_3fccaa10 = 0;
  DAT_3fccaa1c = 0;
  if (iVar1 != 0) {
    DAT_3fccaa14 = iVar1 + 0x400;
    DAT_3fccaa10 = iVar1 + 0x600;
    DAT_3fccaa1c = 0x400;
  }
  DAT_3fccaa18 = iVar1;
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420495c0. 3 conflicting call view(s).
 * SHA-256 1f520d78bf692b192b403387adece5a8f48c894e4bc6b03a203d32d5a4861479 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420495c0 FUN_420495c0 */

void fw_identity_initialize(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_3e[2];
      ushort uStack_3e;
      ushort local_3c;
      undefined2 local_3a;
      undefined2 local_38;
      ushort local_36;
      ushort local_34;
      ushort uStack_32;
      ushort uStack_30;
      undefined2 uStack_2e;
      ushort local_2c;
      undefined1 auStack_2a[4];
      undefined1 uStack_26;
      undefined1 uStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (DAT_3fccff34 == 0) {
    DAT_3fccff34 = fw_xQueueCreateMutex(1);
  }
  if (DAT_3fcc8794 == 0) {
    DAT_3fcc8794 = fw_xQueueGenericCreate__gh_args3_r32(1,0,3);
    fw_xQueueGenericSend(DAT_3fcc8794,0,0,0);
  }
  fw_store_initialize_nvs();
  fw_esp_register_shutdown_handler(fw_sub_4203e0c0);
  fw_sub_4200e7b8("imperf",&DAT_3fccff39);
  frame.uStack_3e = 0;
  iVar1 = fw_sub_4200e94c(&DAT_3c05237e,&frame.uStack_3e);
  if (iVar1 != 0) {
    DAT_3fccbafc = (uint)frame.uStack_3e * 1000;
    memw();
  }
  frame.local_3c = 0;
  frame.local_3a = 0;
  frame.local_38 = 0;
  frame.local_36 = 0;
  frame.local_34 = 0;
  iVar1 = fw_sub_4200e94c__gh_args1(&DAT_3c052381);
  if (iVar1 != 0) {
    DAT_3fcb7660 = (uint)frame.local_36 * 1000;
    memw();
  }
  iVar1 = fw_sub_4200e94c("oc",&frame.local_34);
  if ((iVar1 != 0) && (frame.local_34 < 2)) {
    memw();
    DAT_3fccbaf8 = (undefined1)frame.local_34;
  }
  iVar1 = fw_sub_4200e94c(&DAT_3c052387,&frame.local_3c);
  if ((iVar1 != 0) && (frame.local_3c < 3)) {
    memw();
    DAT_3fccace4 = (undefined1)frame.local_3c;
  }
  frame.uStack_32 = 0;
  iVar1 = fw_sub_4200e94c("or",&frame.uStack_32);
  if ((iVar1 != 0) && (frame.uStack_32 < 4)) {
    memw();
    DAT_3fcb765c = (undefined1)frame.uStack_32;
  }
  frame.uStack_30 = 0;
  iVar1 = fw_sub_4200e94c(&DAT_3c05238d,&frame.uStack_30);
  if ((iVar1 != 0) && (frame.uStack_30 < 2)) {
    memw();
    DAT_3fccace3 = (undefined1)frame.uStack_30;
  }
  frame.uStack_2e = 0;
  iVar1 = fw_sub_4200e94c(&DAT_3c052390,&frame.uStack_2e);
  if (iVar1 != 0) {
    DAT_3fcb765e = frame.uStack_2e;
  }
  frame.local_2c = 0;
  iVar1 = fw_sub_4200e94c(&DAT_3c052393,&frame.local_2c);
  if ((iVar1 != 0) && (frame.local_2c < 2)) {
    DAT_3fcb765d = (byte)frame.local_2c & 1;
  }
  iVar1 = fw_sub_4200e94c(&DAT_3c05238a,&frame.local_3a);
  if (iVar1 != 0) {
    memw();
    DAT_3fccace0 = frame.local_3a;
  }
  iVar1 = fw_sub_4200e94c(&DAT_3c052384,&frame.local_38);
  if (iVar1 != 0) {
    memw();
    DAT_3fccacd6 = frame.local_38;
  }
  fw_sub_4200eae0(&DAT_3c052396,&DAT_3fccacb1,0x21);
  memset(frame.auStack_2a,0,6);
  fw_esp_efuse_mac_get_default(frame.auStack_2a);
  fw_snprintf__gh_args5(&DAT_3fccac90,0x21,"Medius-%02X%02X",frame.uStack_26,frame.uStack_25);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4204bb9c. 0 conflicting call view(s).
 * SHA-256 37924a9951291781217c0ac7473cd04873c1ff94ce7388a09365d778331adfb5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204bb9c FUN_4204bb9c */

undefined4 fw_clip_get_allocation_capacity(void)
{
  return DAT_3fccac88;
}

/* Native entry 0x4204d62c. 0 conflicting call view(s).
 * SHA-256 d7bd7b14235b0863ddc9414468ec0acbc4c32c183c22173a6680ec0c64b752ef */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204d62c FUN_4204d62c */

int fw_primary_input_interface_is_selected(void)
{
  return (DAT_3fcb7668 >> 0x1f) + 1;
}

