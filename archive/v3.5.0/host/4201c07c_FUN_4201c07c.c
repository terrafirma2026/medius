/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c07c FUN_4201c07c */

int FUN_4201c07c(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_2c;
  void *local_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  iVar1 = FUN_4201cd40(1,0);
  if (iVar1 == 0) {
    uVar2 = FUN_4038c340();
    FUN_4038c3a8(1,"esp_ota_ops","E (%lu) %s: not found otadata\n",uVar2,"esp_ota_ops");
  }
  else {
    local_28 = (void *)0x0;
    iVar3 = FUN_4201cea0(iVar1,0,*(undefined4 *)(iVar1 + 0x10),0,&local_28,&uStack_2c);
    if (iVar3 == 0) {
      memcpy(param_1,local_28,0x20);
      memcpy((void *)((int)param_1 + 0x20),(void *)((int)local_28 + *(int *)(iVar1 + 0x14)),0x20);
      FUN_4201cef8(uStack_2c);
      goto LAB_4201c115;
    }
    uVar2 = FUN_4038c340();
    FUN_4038c3a8(1,"esp_ota_ops","E (%lu) %s: mmap otadata filed. Err=0x%8x\n",uVar2,"esp_ota_ops",
                 iVar3);
  }
  iVar1 = 0;
LAB_4201c115:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return iVar1;
}
