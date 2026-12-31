/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038f74c FUN_4038f74c */

void FUN_4038f74c(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;

  uVar1 = DAT_3fcc2468;
  memw();
  uVar3 = rsr_prid();
  uVar3 = uVar3 >> 0xd & 1;
  piVar2 = &DAT_3fcc26e8 + uVar3;
  memw();
  memw();
  if (*(undefined4 **)(*piVar2 + 0x14) != &DAT_3fcc2488) {
    memw();
    memw();
    iVar4 = *piVar2;
    *(undefined1 *)(*piVar2 + 0x152) = 0;
    FUN_4038eaf0(iVar4 + 4);
    iVar4 = DAT_3fcc2474;
    if ((param_1 == -1) && (param_2 != 0)) {
      memw();
      memw();
      memw();
      *(int *)(*piVar2 + 8) = DAT_3fcc2474;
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
      *(int **)(*piVar2 + 0x14) = &DAT_3fcc2470;
      memw();
      DAT_3fcc2470 = DAT_3fcc2470 + 1;
      memw();
    }
    else {
      piVar2 = &DAT_3fcc26e8 + uVar3;
      memw();
      uVar3 = uVar1 + param_1;
      memw();
      *(uint *)(*piVar2 + 4) = uVar3;
      if (uVar3 < uVar1) {
        memw();
        memw();
        FUN_4038ea84(DAT_3fcc24c4,*piVar2 + 4);
      }
      else {
        memw();
        memw();
        FUN_4038ea84(DAT_3fcc24c8,*piVar2 + 4);
        memw();
        if (uVar3 < DAT_3fcc2448) {
          memw();
          DAT_3fcc2448 = uVar3;
        }
      }
    }
  }
  return;
}
