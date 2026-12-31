/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420141cc FUN_420141cc */

undefined4 FUN_420141cc(int param_1,uint *param_2,uint *param_3)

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

  puVar4 = PTR_DAT_3fcc13fc;
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (param_1 == 0) {
LAB_420141f1:
    uVar2 = FUN_403960b4();
    pcVar6 = "E (%lu) %s: %s(%d): null pointer\n";
    uVar5 = 0x325;
  }
  else {
    uVar1 = 1;
    if (param_2 != (uint *)0x0) {
      uVar1 = (uint)(param_1 == 0);
    }
    if (uVar1 != 0) goto LAB_420141f1;
    iVar3 = FUN_40391838(0,param_1,1,3);
    puVar4 = PTR_DAT_3fcc13fc;
    if (iVar3 != 0) {
      local_2c = uVar1;
      local_28 = uVar1;
      FUN_40376db0(&DAT_3fcd7c6c);
      iVar3 = FUN_40391788(0,param_1,&local_2c,&local_28);
      FUN_40376dc0(&DAT_3fcd7c6c);
      puVar4 = PTR_DAT_3fcc13fc;
      if (iVar3 == 0) {
        uVar2 = FUN_403960b4();
        FUN_4039611c(1,puVar4,"E (%lu) %s: %s(%d): vaddr isn\'t mapped\n",uVar2,PTR_DAT_3fcc13fc,
                     "esp_mmu_vaddr_to_paddr",0x32c);
        uVar2 = 0x105;
      }
      else {
        *param_2 = local_2c;
        *param_3 = local_28;
        uVar2 = 0;
      }
      goto LAB_420142b0;
    }
    uVar2 = FUN_403960b4();
    pcVar6 = "E (%lu) %s: %s(%d): not a valid external virtual address\n";
    uVar5 = 0x326;
  }
  FUN_4039611c(1,puVar4,pcVar6,uVar2,PTR_DAT_3fcc13fc,"esp_mmu_vaddr_to_paddr",uVar5);
  uVar2 = 0x102;
LAB_420142b0:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar2;
}
