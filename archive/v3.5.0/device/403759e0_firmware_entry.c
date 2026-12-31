/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403759e0 firmware_entry */

void firmware_entry(void)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  undefined1 in_VECBASE;
  undefined8 uVar11;
  char local_60 [24];
  undefined1 auStack_48 [24];
  byte abStack_30 [10];
  byte bStack_26;
  char acStack_24 [36];

  wsr(in_VECBASE,&LAB_40374000);
  iVar4 = rtc_get_reset_reason(0);
  rtc_get_reset_reason(1);
  memset(&DAT_3fcc2180,0,0x15cf0);
  if (iVar4 != 5) {
    memset(&DAT_50000000,0,0);
  }
  FUN_4037597c();
  FUN_40391094();
  FUN_40001a1c(0x4000,8,0x20);
  FUN_4038e5a4();
  FUN_40001a28(0x8000,8,0x20);
  FUN_400018c0(0);
  FUN_40001914(0x14,0x3ec);
  FUN_40386580();
  FUN_42013360();
  FUN_420030a4();
  FUN_40386598();
  FUN_4038ccec();
  FUN_42013a0c();
  iVar5 = FUN_4200a298();
  uVar8 = 5;
  uVar7 = 1;
  if ((iVar5 != 0) && (2 < DAT_3fcb1150)) {
    uVar6 = FUN_403960b4();
    ets_printf("I (%lu) %s: Failed to init external RAM; continuing without it.\n",uVar6,"cpu_start"
              );
  }
  FUN_42014608();
  if (2 < DAT_3fcb1150) {
    uVar6 = FUN_403960b4();
    ets_printf("I (%lu) %s: Multicore app\n",uVar6,"cpu_start");
  }
  FUN_42013268();
  memw();
  DAT_3fcc21b0 = 1;
  FUN_420074e8(abStack_30);
  pcVar9 = &DAT_3fcc21b0;
  if (1 < bStack_26) goto LAB_40375b20;
  if (DAT_3fcb1150 != 0) {
    uVar6 = FUN_403960b4();
    ets_printf("E (%lu) %s: Running on single core variant of a chip, but app is built with multi-core support.\n"
               ,uVar6,"cpu_start");
    pcVar9 = "cpu_start";
    if (DAT_3fcb1150 != 0) {
      uVar6 = FUN_403960b4();
      ets_printf("E (%lu) %s: Check that CONFIG_FREERTOS_UNICORE is enabled in menuconfig\n",uVar6,
                 "cpu_start");
      pcVar9 = "cpu_start";
    }
  }
  while( true ) {
    while( true ) {
      FUN_403967c0();
LAB_40375b20:
      FUN_4038c978(1);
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
      ets_set_appcpu_boot_addr(FUN_403758d0);
      do {
        memw();
        bVar1 = *pcVar9;
        memw();
        bVar2 = pcVar9[1];
        FUN_40000600(100);
      } while ((bVar2 & bVar1) == 0);
      iVar5 = FUN_40377130();
      if ((iVar5 == 0) || (iVar5 = FUN_4200a5c4(), iVar5 != 0)) break;
      if (DAT_3fcb1150 != 0) {
        uVar6 = FUN_403960b4();
        ets_printf("E (%lu) %s: External RAM failed memory test!\n",uVar6,"cpu_start");
      }
    }
    FUN_40001950(uVar8,uVar7,&DAT_3c050020,0x3c0584a0,0);
    FUN_420030d8();
    FUN_420031f0();
    uVar11 = FUN_420064f0();
    uVar7 = rsr_prid();
    uVar7 = uVar7 >> 0xd & 1;
    uVar8 = 99;
    iVar5 = 0;
    do {
      DAT_3fcc21d4 = (undefined4)((ulonglong)uVar11 >> 0x20);
      DAT_3fcc21d0 = (undefined4)uVar11;
      iVar10 = iVar5 + 1;
      intr_matrix_set(uVar7,iVar5,6);
      uVar11 = CONCAT44(DAT_3fcc21d4,DAT_3fcc21d0);
      iVar5 = iVar10;
    } while (iVar10 != 99);
    if (iVar4 == 5) {
      FUN_4200746c();
    }
    FUN_42003458();
    acStack_24[0] = '\0';
    iVar5 = FUN_42008414(acStack_24);
    if ((iVar5 == 0) && (acStack_24[0] == '\0')) goto LAB_40375c46;
    if (DAT_3fcb1150 != 0) {
      uVar6 = FUN_403960b4();
      ets_printf("E (%lu) %s: Memprot feature locked after the system reset! Potential safety corruption, rebooting.\n"
                 ,uVar6,"cpu_start");
    }
    while( true ) {
      FUN_40375fec();
LAB_40375c46:
      memcpy(auStack_48,&DAT_3c055fe8,0x18);
      iVar5 = FUN_42008688(auStack_48);
      iVar10 = 6;
      pcVar9 = local_60;
      if (iVar5 == 0) break;
      if (DAT_3fcb1150 != 0) {
        uVar8 = FUN_403960b4();
        uVar6 = FUN_420042d8(iVar5);
        ets_printf("E (%lu) %s: Failed to set Memprot feature (0x%08X: %s), rebooting.\n",uVar8,
                   "cpu_start",iVar5,uVar6);
      }
    }
    do {
      *(undefined4 *)pcVar9 = 0;
      pcVar9 = (char *)((int)pcVar9 + 4);
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    memcpy(local_60,(void *)0x3c050000,0x18);
    if (local_60[0] == -0x17) break;
    pcVar9 = (char *)0x0;
    if (DAT_3fcb1150 != 0) {
      uVar6 = FUN_403960b4();
      ets_printf("E (%lu) %s: Invalid app image header\n",uVar6,"cpu_start");
    }
  }
  memw();
  DAT_3fcc21ac = 1;
  memw();
  memw();
  do {
    memw();
    memw();
    memw();
    memw();
    memw();
    memw();
    abStack_30[0] = DAT_3fcc21ac & 1 & DAT_3fcc21ad;
    memw();
    FUN_40000600(100);
    memw();
  } while (abStack_30[0] == 0);
  uVar7 = rsr_prid();
  (*(code *)(&PTR_FUN_3c05602c)[uVar7 >> 0xd & 1])();
  return;
}
