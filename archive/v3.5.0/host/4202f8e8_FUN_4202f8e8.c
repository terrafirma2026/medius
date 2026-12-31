/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202f8e8 FUN_4202f8e8 */

undefined4 FUN_4202f8e8(int *param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;

  if ((param_1 == (int *)0x0) || (param_2 == (uint *)0x0 || param_1 == (int *)0x0)) {
    uVar2 = FUN_4038c340();
    FUN_4038c3a8(1,&DAT_3c05559c,"E (%lu) %s: %s(%d): invalid argument\n",uVar2,&DAT_3c05559c,
                 "gdma_config_transfer",0x161);
LAB_4202f94c:
    uVar2 = 0x102;
  }
  else {
    uVar5 = *param_2;
    if (uVar5 == 0) {
      FUN_420306f0(*(int *)*param_1 + 8,((int *)*param_1)[1],param_1[4],0,1);
LAB_4202f952:
      uVar5 = 1;
      iVar4 = 1;
    }
    else {
      if ((uVar5 - 1 & uVar5) != 0) {
        uVar2 = FUN_4038c340();
        FUN_4038c3a8(1,&DAT_3c05559c,"E (%lu) %s: %s(%d): invalid max_data_burst_size: %lu\n",uVar2,
                     &DAT_3c05559c,"gdma_config_transfer",0x165,uVar5);
        goto LAB_4202f94c;
      }
      piVar3 = (int *)*param_1;
      iVar4 = *piVar3;
      FUN_420306f0(iVar4 + 8,piVar3[1],param_1[4],1);
      FUN_42030708(iVar4 + 8,piVar3[1],param_1[4],uVar5);
      iVar4 = 4;
      if (param_1[4] != 1) goto LAB_4202f952;
    }
    uVar1 = param_2[1];
    param_1[6] = iVar4;
    if ((char)uVar1 == '\0') {
      uVar5 = 0x80000000;
    }
    param_1[7] = uVar5;
    uVar2 = 0;
  }
  return uVar2;
}
