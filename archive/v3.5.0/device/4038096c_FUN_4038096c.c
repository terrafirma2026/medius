/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038096c FUN_4038096c */

void FUN_4038096c(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint local_48;
  int iStack_44;
  uint local_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (DAT_3fccdda0 == 0) goto LAB_40380a84;
  iVar2 = 0x7fffffff;
  uVar3 = 0xffffffff;
  if ((char)DAT_3fccdde0 != '\0') {
    iVar2 = DAT_3fccddfc;
    uVar3 = DAT_3fccddf8;
  }
  if (((DAT_3fccdde0._1_1_ != '\0') && (DAT_3fccdde0._2_1_ != '\0')) &&
     ((DAT_3fccde04 < iVar2 || ((iVar2 == DAT_3fccde04 && (DAT_3fccde00 < uVar3)))))) {
    iVar2 = DAT_3fccde04;
    uVar3 = DAT_3fccde00;
  }
  if ((DAT_3fccdde0._3_1_ != '\0') &&
     ((DAT_3fccde0c < iVar2 || ((iVar2 == DAT_3fccde0c && (DAT_3fccde08 < uVar3)))))) {
    iVar2 = DAT_3fccde0c;
    uVar3 = DAT_3fccde08;
  }
  if (DAT_3fccdcd6 == '\0') {
    if ((uVar3 != 0xffffffff) || (iVar2 != 0x7fffffff)) goto LAB_403809f6;
    if ((DAT_3fccde10 == 0 && DAT_3fccde14 == 0) ||
       (DAT_3fccde10 == 0xffffffff && DAT_3fccde14 == 0x7fffffff)) goto LAB_40380a84;
LAB_40380a30:
    uVar3 = DAT_3fccde10;
    iVar1 = DAT_3fccde14;
  }
  else {
    if ((0 < iVar2) || ((iVar2 == 0 && (uVar3 != 0)))) {
      uVar3 = 0;
      iVar2 = 0;
    }
LAB_403809f6:
    uVar3 = uVar3 - 0xc;
    iVar1 = iVar2 + -1;
    if (uVar3 < 0xfffffff4) {
      iVar1 = iVar2;
    }
    if ((DAT_3fccde10 != 0 || DAT_3fccde14 != 0) &&
       ((DAT_3fccde14 < iVar1 || ((iVar1 == DAT_3fccde14 && (DAT_3fccde10 < uVar3))))))
    goto LAB_40380a30;
  }
  local_48 = 0;
  iStack_44 = 0;
  FUN_4038c750(DAT_3fccdda0,&local_48);
  iVar1 = (iVar1 - param_2) - (uint)(uVar3 < param_1);
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iVar2 = uVar3 - param_1;
  if ((iVar1 < 1) && ((iVar1 != 0 || (iVar2 == 0)))) {
    iVar2 = 1;
    iVar1 = 0;
  }
  local_40 = iVar2 + local_48;
  iStack_3c = iVar1 + iStack_44 + (uint)(local_40 < local_48);
  FUN_4038c790(DAT_3fccdda0);
LAB_40380a84:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
