/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403840f0 FUN_403840f0 */

undefined4
FUN_403840f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            char param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;

  iVar4 = 0;
  if ((param_1 != 0x10) && (iVar4 = 1, param_1 == 0x1c)) {
    iVar4 = 2;
  }
  iVar2 = FUN_40386754((&DAT_3fcd4d98)[iVar4],-(uint)(param_5 != 0));
  if (iVar2 == 1) {
    piVar6 = &DAT_3fcd4b5c + iVar4;
    memw();
    iVar2 = *piVar6;
    do {
      iVar9 = *piVar6;
      if (iVar9 == iVar2) {
        *piVar6 = iVar2 + 1;
      }
      iVar7 = iVar9 - iVar2;
      bVar1 = iVar9 != iVar2;
      iVar2 = iVar9;
    } while (bVar1);
    iVar2 = FUN_403802b4(iVar4 * 0x20a + 0x3fcd452a,0x208,param_1,param_2,param_3,param_4);
    if (-1 < iVar2) {
      uVar3 = (&DAT_3fcd4b4c)[iVar4];
      *(short *)(&DAT_3fcd4528 + iVar4 * 0x20a) = (short)iVar2;
      iVar2 = FUN_40386324(uVar3,&DAT_3fcd4528 + iVar4 * 0x20a,param_5,iVar7);
      if (iVar2 == 1) {
        piVar5 = &DAT_3fcd4b74 + iVar4;
        memw();
        iVar2 = *piVar5;
        do {
          iVar9 = iVar2 + 1;
          bVar1 = *piVar5 != iVar2;
          iVar2 = *piVar5;
        } while (bVar1);
        *piVar5 = iVar9;
        memw();
        iVar2 = *piVar6;
        do {
          iVar9 = *piVar6;
          if (iVar9 == iVar2) {
            *piVar6 = iVar2 + -1;
          }
          iVar7 = iVar9 - iVar2;
          bVar1 = iVar9 != iVar2;
          iVar2 = iVar9;
        } while (bVar1);
        FUN_40386324((&DAT_3fcd4d98)[iVar4],iVar7,iVar7,iVar7);
        if (DAT_3fcd4b48 != 0) {
          FUN_40388ad4(DAT_3fcd4b48,iVar7,iVar7,2,iVar7);
        }
        return 1;
      }
    }
    memw();
    iVar2 = *piVar6;
    do {
      iVar9 = *piVar6;
      if (iVar9 == iVar2) {
        *piVar6 = iVar2 + -1;
      }
      iVar7 = iVar9 - iVar2;
      bVar1 = iVar9 != iVar2;
      iVar2 = iVar9;
    } while (bVar1);
    FUN_40386324((&DAT_3fcd4d98)[iVar4],iVar7,iVar7,iVar7);
    if (param_6 != '\0') {
      return 0;
    }
    uVar3 = FUN_4038c340();
    pcVar8 = s_W___lu___s__tx_drop_type_0x_02x___3fcb0b40;
  }
  else {
    if (param_6 != '\0') {
      return 0;
    }
    uVar3 = FUN_4038c340();
    pcVar8 = s_W___lu___s__tx_drop_type_0x_02x___3fcb0b10;
  }
  FUN_4038c3a8(2,&DAT_3fcb0b08,pcVar8,uVar3,&DAT_3fcb0b08,param_1);
  return 0;
}
