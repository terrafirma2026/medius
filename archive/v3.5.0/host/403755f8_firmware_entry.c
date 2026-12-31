/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403755f8 firmware_entry */

void firmware_entry(void)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  undefined1 in_VECBASE;
  undefined8 uVar12;
  char local_70 [24];
  undefined1 auStack_58 [24];
  byte abStack_40 [10];
  byte bStack_36;
  uint uStack_34;
  char acStack_30 [48];

  wsr(in_VECBASE,0x40374000);
  iVar4 = rtc_get_reset_reason(0);
  rtc_get_reset_reason(1);
  memset(&DAT_3fcb1280,0,0x23ec0);
  if (iVar4 != 5) {
    memset(&DAT_50000000,0,0);
  }
  FUN_40375594();
  FUN_403893bc();
  FUN_40001a1c(0x4000,8,0x20);
  FUN_40385f08();
  FUN_40001a28(0x8000,8,0x20);
  FUN_400018c0(0);
  FUN_40001914(0x14,0x3ec);
  FUN_4038134c();
  FUN_4201d338();
  FUN_42002854();
  FUN_40381364();
  FUN_40384a7c();
  FUN_4201d9e8();
  FUN_4201e460();
  uVar8 = 5;
  uVar7 = 2;
  if (2 < DAT_3fca4d38) {
    uVar5 = FUN_4038c340();
    ets_printf("I (%lu) %s: Multicore app\n",uVar5,"cpu_start");
  }
  FUN_4201d240();
  memw();
  DAT_3fcb12ac = 1;
  FUN_4200582c(abStack_40);
  pcVar9 = &DAT_3fcb12ac;
  if (1 < bStack_36) goto LAB_40375718;
  if (DAT_3fca4d38 != 0) {
    uVar5 = FUN_4038c340();
    ets_printf("E (%lu) %s: Running on single core variant of a chip, but app is built with multi-core support.\n"
               ,uVar5,"cpu_start");
    pcVar9 = "cpu_start";
    if (DAT_3fca4d38 != 0) {
      uVar5 = FUN_4038c340();
      ets_printf("E (%lu) %s: Check that CONFIG_FREERTOS_UNICORE is enabled in menuconfig\n",uVar5,
                 "cpu_start");
      pcVar9 = "cpu_start";
    }
  }
  while( true ) {
    FUN_40391e18();
LAB_40375718:
    FUN_4038479c(1);
    memw();
    uVar3 = DR_REG_SYSTEM_BASE;
    if ((uVar3 & 2) == 0) {
      memw();
      uVar3 = DR_REG_SYSTEM_BASE;
      memw();
      DR_REG_SYSTEM_BASE = uVar3 | 2;
      memw();
      uVar3 = DR_REG_SYSTEM_BASE;
      memw();
      DR_REG_SYSTEM_BASE = uVar3 & 0xfffffffe;
      memw();
      uVar3 = DR_REG_SYSTEM_BASE;
      memw();
      DR_REG_SYSTEM_BASE = uVar3 | 4;
      memw();
      uVar3 = DR_REG_SYSTEM_BASE;
      memw();
      DR_REG_SYSTEM_BASE = uVar3 & 0xfffffffb;
    }
    ets_set_appcpu_boot_addr(FUN_403754ec);
    do {
      memw();
      bVar1 = *pcVar9;
      memw();
      bVar2 = pcVar9[1];
      FUN_40000600(100);
    } while ((bVar2 & bVar1) == 0);
    FUN_40001950(uVar8,uVar7,&DAT_3c050020,0x3c062dc8,0);
    FUN_42002888();
    FUN_420029a8();
    uVar12 = FUN_42004818();
    uVar7 = rsr_prid();
    uVar7 = uVar7 >> 0xd & 1;
    uVar8 = 99;
    iVar6 = 0;
    do {
      DAT_3fcb12d4 = (undefined4)((ulonglong)uVar12 >> 0x20);
      DAT_3fcb12d0 = (undefined4)uVar12;
      iVar10 = iVar6 + 1;
      intr_matrix_set(uVar7,iVar6,6);
      uVar12 = CONCAT44(DAT_3fcb12d4,DAT_3fcb12d0);
      iVar6 = iVar10;
    } while (iVar10 != 99);
    FUN_40376874();
    iVar6 = FUN_40376898();
    uart_tx_wait_idle(0);
    iVar10 = __udivdi3(iVar6 + 0x1c1e3dffU,iVar6 + 0x1c1e3dffU < 0x1c1e3dff,0x1c1e3e00,0);
    if (iVar10 - 1U < 0x100) {
      memw();
      uVar3 = UART_CLKDIV_REG_UART0;
      uVar11 = (uint)(iVar6 << 4) / (uint)(iVar10 * 0x1c200);
      memw();
      UART_CLKDIV_REG_UART0 = uVar3 & 0xfffff000 | uVar11 >> 4 & 0xfff;
      memw();
      uVar3 = UART_CLKDIV_REG_UART0;
      memw();
      UART_CLKDIV_REG_UART0 = uVar3 & 0xff0fffff | (uVar11 & 0xf) << 0x14;
      memw();
      uVar3 = UART_CLK_CONF_REG_UART0;
      memw();
      memw();
      uStack_34 = uVar3 & 0xfff00fff | (iVar10 - 1U & 0xff) << 0xc;
      memw();
      memw();
      memw();
      UART_CLK_CONF_REG_UART0 = uStack_34;
    }
    if (2 < DAT_3fca4d38) {
      uVar5 = FUN_4038c340();
      ets_printf("I (%lu) %s: GPIO %d and %d are used as console UART I/O pins\n",uVar5,"cpu_start",
                 0x2c,0x2b);
    }
    if (iVar4 == 5) {
      FUN_420057b0();
    }
    FUN_42002c10();
    acStack_30[0] = '\0';
    iVar6 = FUN_42006758(acStack_30);
    if ((iVar6 == 0) && (acStack_30[0] == '\0')) goto LAB_403758d6;
    if (DAT_3fca4d38 != 0) {
      uVar5 = FUN_4038c340();
      ets_printf("E (%lu) %s: Memprot feature locked after the system reset! Potential safety corruption, rebooting.\n"
                 ,uVar5,"cpu_start");
    }
    while( true ) {
      FUN_40375c7c();
LAB_403758d6:
      memcpy(auStack_58,&DAT_3c055844,0x18);
      iVar6 = FUN_420069cc(auStack_58);
      iVar10 = 6;
      pcVar9 = local_70;
      if (iVar6 == 0) break;
      if (DAT_3fca4d38 != 0) {
        uVar8 = FUN_4038c340();
        uVar5 = FUN_42003f58(iVar6);
        ets_printf("E (%lu) %s: Failed to set Memprot feature (0x%08X: %s), rebooting.\n",uVar8,
                   "cpu_start",iVar6,uVar5);
      }
    }
    do {
      *(undefined4 *)pcVar9 = 0;
      pcVar9 = (char *)((int)pcVar9 + 4);
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    memcpy(local_70,(void *)0x3c050000,0x18);
    if (local_70[0] == -0x17) break;
    pcVar9 = (char *)0x0;
    if (DAT_3fca4d38 != 0) {
      uVar5 = FUN_4038c340();
      ets_printf("E (%lu) %s: Invalid app image header\n",uVar5,"cpu_start");
    }
  }
  memw();
  DAT_3fcb12a8 = 1;
  memw();
  memw();
  do {
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    abStack_40[0] = DAT_3fcb12a8 & 1 & DAT_3fcb12a9;
    memw();
    FUN_40000600(100);
    memw();
  } while (abStack_40[0] == 0);
  uVar7 = rsr_prid();
  (*(code *)(&PTR_FUN_3c055888)[uVar7 >> 0xd & 1])();
  return;
}
