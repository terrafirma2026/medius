/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038742c FUN_4038742c */

void FUN_4038742c(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;

  uVar1 = DAT_3fcb1564;
  memw();
  uVar3 = rsr_prid();
  uVar3 = uVar3 >> 0xd & 1;
  piVar2 = &DAT_3fcb17e4 + uVar3;
  memw();
  memw();
  if (*(undefined4 **)(*piVar2 + 0x14) != &DAT_3fcb1584) {
    memw();
    memw();
    iVar4 = *piVar2;
    *(undefined1 *)(*piVar2 + 0x152) = 0;
    FUN_40387308(iVar4 + 4);
    iVar4 = DAT_3fcb1570;
    if ((param_1 == -1) && (param_2 != 0)) {
      memw();
      memw();
      memw();
      *(int *)(*piVar2 + 8) = DAT_3fcb1570;
      memw();
      memw();
      memw();
      *(undefined4 *)(*piVar2 + 0xc) = *(undefined4 *)(iVar4 + 8);
      memw();
      memw();
      memw();
      *(int *)(*(int *)(iVar4 + 8) + 4) = *piVar2 + 4;
      memw();
      memw();
      *(int *)(iVar4 + 8) = *piVar2 + 4;
      memw();
      memw();
      *(int **)(*piVar2 + 0x14) = &DAT_3fcb156c;
      memw();
      DAT_3fcb156c = DAT_3fcb156c + 1;
      memw();
    }
    else {
      piVar2 = &DAT_3fcb17e4 + uVar3;
      memw();
      uVar3 = uVar1 + param_1;
      memw();
      *(uint *)(*piVar2 + 4) = uVar3;
      if (uVar3 < uVar1) {
        memw();
        memw();
        FUN_4038729c(DAT_3fcb15c0,*piVar2 + 4);
      }
      else {
        memw();
        memw();
        FUN_4038729c(DAT_3fcb15c4,*piVar2 + 4);
        memw();
        if (uVar3 < DAT_3fcb1544) {
          memw();
          DAT_3fcb1544 = uVar3;
        }
      }
    }
  }
  return;
}
