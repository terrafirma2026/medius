/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a1ec FUN_4200a1ec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4200a1ec(uint *param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;

  uVar8 = param_2 >> 2;
  if (uVar8 != 0) {
    uVar6 = 0;
    iVar5 = (uVar8 - 1 >> 3) + 1;
    puVar7 = param_1;
    if (uVar8 + 7 < 8) {
      iVar5 = 1;
    }
    do {
      iVar5 = iVar5 + -1;
      memw();
      *puVar7 = uVar6 ^ 0xaaaaaaaa;
      uVar6 = uVar6 + 8;
      puVar7 = puVar7 + 8;
    } while (iVar5 != 0);
    iVar2 = -1;
    uVar6 = 0;
    iVar5 = (uVar8 - 1 >> 3) + 1;
    iVar3 = 0;
    puVar7 = param_1;
    if (uVar8 + 7 < 8) {
      iVar5 = 1;
    }
    do {
      iVar5 = iVar5 + -1;
      memw();
      iVar4 = iVar3;
      if ((*puVar7 != (uVar6 ^ 0xaaaaaaaa)) && (iVar4 = iVar3 + 1, iVar3 == 0)) {
        iVar2 = uVar6 << 2;
      }
      uVar6 = uVar6 + 8;
      puVar7 = puVar7 + 8;
      iVar3 = iVar4;
    } while (iVar5 != 0);
    if (iVar4 != 0) {
      if (DAT_3fcb1150 != 0) {
        uVar1 = FUN_403960b4();
        ets_printf("E (%lu) %s: SPI SRAM memory test fail. %d/%d writes failed, first @ %X\n",uVar1,
                   s_esp_psram_3fcb3abc,iVar4,param_2 >> 5,(int)param_1 + iVar2);
      }
      return 0;
    }
  }
  if (2 < DAT_3fcb1150) {
    uVar1 = FUN_403960b4();
    ets_printf("I (%lu) %s: SPI SRAM memory test OK\n",uVar1,s_esp_psram_3fcb3abc);
  }
  return 1;
}
