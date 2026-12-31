/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d254 FUN_4201d254 */

int FUN_4201d254(uint param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if (DAT_3fcd4f30 == 0) {
    local_28 = DAT_3fcd4f30;
    iVar2 = FUN_4201e218(param_1 & 0xffff0000,(param_1 & 0xffff) + param_2,0,&local_28);
    if (iVar2 == 0) {
      iVar2 = local_28 + (param_1 & 0xffff);
      goto LAB_4201d2d2;
    }
    if (DAT_3fca4d38 != 0) {
      uVar1 = FUN_4038c340();
      ets_printf("E (%lu) %s: spi_flash_mmap failed: 0x%x\n",uVar1,"bootloader_mmap",iVar2);
    }
  }
  else if (DAT_3fca4d38 != 0) {
    uVar1 = FUN_4038c340();
    ets_printf("E (%lu) %s: tried to bootloader_mmap twice\n",uVar1,"bootloader_mmap");
  }
  iVar2 = 0;
LAB_4201d2d2:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return iVar2;
}
