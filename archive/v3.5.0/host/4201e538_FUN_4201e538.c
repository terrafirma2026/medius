/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e538 FUN_4201e538 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_4201e538(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_5c [2];
  undefined1 uStack_54;
  undefined1 uStack_4c;
  int iStack_40;
  undefined1 uStack_36;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int local_24;

  iVar1 = _DAT_3fceffe4;
  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  iVar6 = 0xd;
  puVar4 = local_5c;
  while( true ) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
  }
  uStack_54 = 1;
  uStack_4c = 1;
  uStack_30 = 0x50;
  iVar6 = ets_efuse_get_spiconfig();
  uStack_4c = iVar6 == 0;
  FUN_4201e4fc(local_5c);
  iVar6 = FUN_40384a84();
  if (iVar6 != 0) {
    uStack_36 = 1;
    FUN_403849f4(local_5c);
  }
  uStack_2c = 0x50;
  if (iStack_40 == 0) {
    uStack_2c = 0xa0;
    memw();
    uVar5 = DAT_600030ec;
    uVar5 = uVar5 & 3;
    if (((uVar5 != 2) && (uStack_2c = 0xf0, uVar5 != 3)) && (uStack_2c = 0x50, uVar5 != 0)) {
      uStack_2c = 0x78;
    }
  }
  iVar6 = FUN_40392c38(&DAT_3fcb0874,local_5c);
  if (iVar6 == 0) {
    iVar2 = FUN_4038159c(&PTR_DAT_3fcb0854);
    iVar6 = iVar2;
    if (iVar2 == 0) {
      uVar5 = *(uint *)(iVar1 + 4);
      if (DAT_3fcb0868 < uVar5) {
        if (DAT_3fca4d38 != 0) {
          uVar3 = FUN_4038c340();
          ets_printf("E (%lu) %s: Detected size(%dk) smaller than the size in the binary image header(%dk). Probe failed.\n"
                     ,uVar3,"spi_flash",DAT_3fcb0868 >> 10,*(uint *)(iVar1 + 4) >> 10);
        }
        iVar6 = 0x104;
      }
      else {
        if ((uVar5 < DAT_3fcb0868) && (1 < DAT_3fca4d38)) {
          uVar3 = FUN_4038c340();
          ets_printf("W (%lu) %s: Detected size(%dk) larger than the size in the binary image header(%dk). Using the size in the binary image header.\n"
                     ,uVar3,"spi_flash",DAT_3fcb0868 >> 10,*(uint *)(iVar1 + 4) >> 10);
          uVar5 = *(uint *)(iVar1 + 4);
        }
        if (0x1000000 < uVar5) {
          iVar6 = FUN_403825d4();
          if (iVar6 != 0) {
            if (DAT_3fca4d38 != 0) {
              uVar3 = FUN_4038c340();
              ets_printf("E (%lu) %s: %s(%d): 32bit address feature check failed\n",uVar3,
                         "spi_flash","esp_flash_init_default_chip",0x1a3);
            }
            goto LAB_4201e685;
          }
          uVar5 = *(uint *)(iVar1 + 4);
        }
        DAT_3fcd4f70 = &PTR_DAT_3fcb0854;
        iVar6 = iVar2;
        DAT_3fcb0868 = uVar5;
      }
    }
  }
LAB_4201e685:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return iVar6;
}
