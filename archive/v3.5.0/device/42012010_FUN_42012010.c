/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42012010 FUN_42012010 */

int FUN_42012010(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_2c;
  void *local_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  iVar1 = FUN_42012ccc(1,0);
  if (iVar1 == 0) {
    uVar2 = FUN_403960b4();
    FUN_4039611c(1,"esp_ota_ops","E (%lu) %s: not found otadata\n",uVar2,"esp_ota_ops");
  }
  else {
    local_28 = (void *)0x0;
    iVar3 = FUN_42012ec8(iVar1,0,*(undefined4 *)(iVar1 + 0x10),0,&local_28,&uStack_2c);
    if (iVar3 == 0) {
      memcpy(param_1,local_28,0x20);
      memcpy((void *)((int)param_1 + 0x20),(void *)((int)local_28 + *(int *)(iVar1 + 0x14)),0x20);
      FUN_42012f20(uStack_2c);
      goto LAB_420120a9;
    }
    uVar2 = FUN_403960b4();
    FUN_4039611c(1,"esp_ota_ops","E (%lu) %s: mmap otadata filed. Err=0x%8x\n",uVar2,"esp_ota_ops",
                 iVar3);
  }
  iVar1 = 0;
LAB_420120a9:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar1;
}
