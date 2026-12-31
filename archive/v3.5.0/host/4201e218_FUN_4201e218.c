/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e218 FUN_4201e218 */

int FUN_4201e218(uint param_1,uint param_2,int param_3,uint *param_4,int *param_5)

{
  undefined4 uVar1;
  int *piVar2;
  uint *puVar3;
  int iStack_34;
  uint uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if (((0xffffff < param_1) || (0x1000000 < param_2)) || (0x1000000 - param_2 < param_1)) {
    uVar1 = FUN_4038c340();
    FUN_4038c3a8(1,"flash_mmap",
                 "E (%lu) %s: Address 0x%08zx is out of range for 24bit flash mapping, see CONFIG_BOOTLOADER_CACHE_32BIT_ADDR_QUAD_FLASH and CONFIG_BOOTLOADER_CACHE_32BIT_ADDR_OCTAL_FLASH for more details\n"
                 ,uVar1,"flash_mmap",param_1);
    iStack_34 = 0x102;
    goto LAB_4201e2fc;
  }
  uStack_28 = (uint)(0x1000000 < param_2);
  piVar2 = (int *)FUN_40376540(1,8,0x800);
  iStack_34 = 0x101;
  if (piVar2 == (int *)0x0) goto LAB_4201e2fc;
  iStack_34 = 0x101;
  puVar3 = (uint *)FUN_40376540(1,4,0x800);
  if (puVar3 == (uint *)0x0) {
LAB_4201e2f0:
    FUN_40391f58(piVar2);
  }
  else {
    *piVar2 = (int)puVar3;
    uVar1 = 9;
    if (param_3 != 1) {
      uVar1 = 0x12;
    }
    iStack_34 = FUN_4201dc08(param_1,param_2,1,uVar1,1,&uStack_28);
    if (iStack_34 == 0) {
      *puVar3 = uStack_28;
      piVar2[1] = 1;
    }
    else {
      if (iStack_34 != 0x103) {
        FUN_40391f58(puVar3);
        goto LAB_4201e2f0;
      }
      piVar2[1] = (uint)(0x1000000 < param_2);
    }
    *param_4 = uStack_28;
    *param_5 = (int)piVar2;
    iStack_34 = 0;
  }
LAB_4201e2fc:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return iStack_34;
}
