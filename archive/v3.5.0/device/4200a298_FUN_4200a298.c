/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a298 FUN_4200a298 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4200a298(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint in_t0;
  uint local_34;
  uint uStack_30;
  uint uStack_2c;
  uint local_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  uVar3 = 0x103;
  if (DAT_3fcc2858 == '\0') {
    uVar3 = FUN_4038e064();
    if (uVar3 == 0) {
      puVar11 = &local_34;
      DAT_3fcc2858 = '\x01';
      local_34 = uVar3;
      iVar5 = FUN_4038e548(puVar11);
      if (iVar5 == 0) goto LAB_4200a308;
      do {
        do {
          do {
            FUN_40396858(0,0,0);
LAB_4200a308:
            if (2 < DAT_3fcb1150) {
              uVar4 = FUN_403960b4();
              ets_printf("I (%lu) %s: Found %luMB PSRAM device\n",uVar4,s_esp_psram_3fcb3abc,
                         *puVar11 >> 0x14);
              if (2 < DAT_3fcb1150) {
                uVar4 = FUN_403960b4();
                ets_printf("I (%lu) %s: Speed: %dMHz\n",uVar4,s_esp_psram_3fcb3abc,0x28);
              }
            }
            puVar11 = &local_28;
            local_28 = 0;
            uVar3 = FUN_4038e568(puVar11);
            uVar2 = local_28;
          } while (uVar3 != 0);
          uStack_30 = uVar3;
          uVar3 = FUN_42013ba4(0x1e,2,&uStack_30);
          uVar1 = uStack_30;
        } while (uVar3 != 0);
        uVar6 = (uVar2 < uStack_30) * uVar2 + (uVar2 >= uStack_30) * uStack_30;
        uStack_2c = uVar3;
        uVar3 = FUN_42013c2c(uVar6,0x1e,2,&uStack_2c);
      } while (uVar3 != 0);
      local_28 = uVar3;
      FUN_40391698(0,2,uStack_2c,0,uVar6);
      uVar7 = 0x43ffffff;
      uVar10 = (local_28 - 1) + uStack_2c;
      uVar9 = (uint)(0x41ffffff < uStack_2c);
      uVar8 = uStack_2c;
      if (uVar10 < 0x44000000) {
        uVar3 = 0xffffffff;
        puVar11 = (uint *)0xfffffffe;
        if (uVar9 != 0) goto LAB_4200a3eb;
      }
      if (0x3bffffff < uStack_2c) {
        uVar3 = 0xfffffffd;
        puVar11 = (uint *)0xffffffff;
        if (uVar10 < 0x3e000000) goto LAB_4200a3eb;
      }
      do {
        uVar7 = in_t0;
        uVar9 = FUN_403967c0();
        uVar8 = uVar7;
        in_t0 = uVar7;
LAB_4200a3eb:
        memw();
        uVar10 = DAT_600c4064;
        memw();
        DAT_600c4064 = uVar10 & (uint)puVar11;
        memw();
        uVar10 = DAT_600c4004;
        memw();
        DAT_600c4004 = uVar3 & uVar10;
        uVar3 = uVar8 + (local_28 - 1);
        if (uVar3 <= uVar7) {
          uVar7 = 0xffffffff;
          uVar10 = 0xfffffffd;
          if (uVar9 != 0) goto LAB_4200a430;
        }
      } while (0x3dffffff < uVar3);
      uVar7 = 0xfffffffe;
      uVar10 = 0xffffffff;
LAB_4200a430:
      memw();
      uVar3 = DAT_600c4064;
      DAT_3fcc2860 = uVar8 + uVar6;
      memw();
      DAT_600c4064 = uVar10 & uVar3;
      memw();
      uVar3 = DAT_600c4004;
      memw();
      DAT_600c4004 = uVar7 & uVar3;
      uVar3 = 0;
      DAT_3fcc285c = uVar8;
      DAT_3fcc2864 = uVar6;
      DAT_3fcc2874 = uVar8;
      DAT_3fcc2878 = DAT_3fcc2860;
      DAT_3fcc287c = uVar6;
      if ((uVar1 < uVar2) && (1 < DAT_3fcb1150)) {
        uVar4 = FUN_403960b4();
        ets_printf("W (%lu) %s: Virtual address not enough for PSRAM, map as much as we can. %dMB is mapped\n"
                   ,uVar4,s_esp_psram_3fcb3abc,uVar6 >> 0x14);
      }
    }
    else if (DAT_3fcb1150 != 0) {
      uVar4 = FUN_403960b4();
      ets_printf("E (%lu) %s: PSRAM enabled but initialization failed. Bailing out.\n",uVar4,
                 s_esp_psram_3fcb3abc);
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar3;
}
