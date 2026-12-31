/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d34c FUN_4201d34c */

int FUN_4201d34c(int param_1,uint param_2,int *param_3,int param_4,uint param_5)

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
  local_24 = DAT_3fcb12a0;
  if ((param_1 != 0) || ((param_5 ^ 1) != 0)) {
    iVar3 = uVar5 - iVar4;
    iVar4 = FUN_4201d300(iVar4 + *param_3,&uStack_34,iVar3,1);
    if (iVar4 != 0) goto LAB_4201d404;
    bVar1 = (&bStack_35)[iVar3];
    uVar5 = (param_2 >> 0x18 ^ param_2 >> 0x10 ^ param_2 ^ param_2 >> 8) & 0xff;
    if ((bVar1 != uVar5) && ((param_5 ^ 1) != 0)) {
      if (param_4 == 0) {
        uVar2 = FUN_4038c340();
        FUN_4038c3a8(1,"esp_image","E (%lu) %s: Checksum failed. Calculated 0x%x read 0x%x\n",uVar2,
                     "esp_image",uVar5,(uint)bVar1);
      }
      iVar4 = 0x2002;
      goto LAB_4201d404;
    }
    if (param_1 != 0) {
      FUN_4201d990(param_1,&uStack_34,iVar3);
    }
    uVar5 = iVar3 + param_3[0x37];
  }
  param_3[0x37] = uVar5;
  iVar4 = 0;
LAB_4201d404:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return iVar4;
}
