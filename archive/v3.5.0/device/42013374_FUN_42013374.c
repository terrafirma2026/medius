/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42013374 FUN_42013374 */

int FUN_42013374(int param_1,uint param_2,int *param_3,int param_4,uint param_5)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bStack_35;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int local_24;

  iVar4 = param_3[0x37];
  memw();
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uVar5 = iVar4 + 0x10U & 0xfffffff0;
  memw();
  local_24 = DAT_3fcc21a4;
  if ((param_1 != 0) || ((param_5 ^ 1) != 0)) {
    iVar3 = uVar5 - iVar4;
    iVar4 = FUN_42013328(iVar4 + *param_3,&uStack_34,iVar3,1);
    if (iVar4 != 0) goto LAB_4201342c;
    bVar1 = (&bStack_35)[iVar3];
    uVar5 = (param_2 >> 0x18 ^ param_2 >> 0x10 ^ param_2 ^ param_2 >> 8) & 0xff;
    if ((bVar1 != uVar5) && ((param_5 ^ 1) != 0)) {
      if (param_4 == 0) {
        uVar2 = FUN_403960b4();
        FUN_4039611c(1,"esp_image","E (%lu) %s: Checksum failed. Calculated 0x%x read 0x%x\n",uVar2,
                     "esp_image",uVar5,(uint)bVar1);
      }
      iVar4 = 0x2002;
      goto LAB_4201342c;
    }
    if (param_1 != 0) {
      FUN_420139b8(param_1,&uStack_34,iVar3);
    }
    uVar5 = iVar3 + param_3[0x37];
  }
  param_3[0x37] = uVar5;
  iVar4 = 0;
LAB_4201342c:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar4;
}
