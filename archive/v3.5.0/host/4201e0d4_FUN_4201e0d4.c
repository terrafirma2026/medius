/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e0d4 FUN_4201e0d4 */

undefined4 FUN_4201e0d4(int param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint local_2c;
  uint local_28;
  int local_24;

  puVar4 = PTR_DAT_3fcb0750;
  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if (param_1 == 0) {
LAB_4201e0f9:
    uVar2 = FUN_4038c340();
    pcVar6 = "E (%lu) %s: %s(%d): null pointer\n";
    uVar5 = 0x325;
  }
  else {
    uVar1 = 1;
    if (param_2 != (uint *)0x0) {
      uVar1 = (uint)(param_1 == 0);
    }
    if (uVar1 != 0) goto LAB_4201e0f9;
    iVar3 = FUN_40389ad4(0,param_1,1,3);
    puVar4 = PTR_DAT_3fcb0750;
    if (iVar3 != 0) {
      local_2c = uVar1;
      local_28 = uVar1;
      FUN_40376e24(&DAT_3fcd4f60);
      iVar3 = FUN_40389a24(0,param_1,&local_2c,&local_28);
      FUN_40376e44(&DAT_3fcd4f60);
      puVar4 = PTR_DAT_3fcb0750;
      if (iVar3 == 0) {
        uVar2 = FUN_4038c340();
        FUN_4038c3a8(1,puVar4,"E (%lu) %s: %s(%d): vaddr isn\'t mapped\n",uVar2,PTR_DAT_3fcb0750,
                     "esp_mmu_vaddr_to_paddr",0x32c);
        uVar2 = 0x105;
      }
      else {
        *param_2 = local_2c;
        *param_3 = local_28;
        uVar2 = 0;
      }
      goto LAB_4201e1b8;
    }
    uVar2 = FUN_4038c340();
    pcVar6 = "E (%lu) %s: %s(%d): not a valid external virtual address\n";
    uVar5 = 0x326;
  }
  FUN_4038c3a8(1,puVar4,pcVar6,uVar2,PTR_DAT_3fcb0750,"esp_mmu_vaddr_to_paddr",uVar5);
  uVar2 = 0x102;
LAB_4201e1b8:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar2;
}
