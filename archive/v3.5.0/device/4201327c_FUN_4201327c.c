/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201327c FUN_4201327c */

int FUN_4201327c(uint param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (DAT_3fcd7c3c == 0) {
    local_28 = DAT_3fcd7c3c;
    iVar2 = FUN_420143bc(param_1 & 0xffff0000,(param_1 & 0xffff) + param_2,0,&local_28);
    if (iVar2 == 0) {
      iVar2 = local_28 + (param_1 & 0xffff);
      goto LAB_420132fa;
    }
    if (DAT_3fcb1150 != 0) {
      uVar1 = FUN_403960b4();
      ets_printf("E (%lu) %s: spi_flash_mmap failed: 0x%x\n",uVar1,"bootloader_mmap",iVar2);
    }
  }
  else if (DAT_3fcb1150 != 0) {
    uVar1 = FUN_403960b4();
    ets_printf("E (%lu) %s: tried to bootloader_mmap twice\n",uVar1,"bootloader_mmap");
  }
  iVar2 = 0;
LAB_420132fa:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar2;
}
