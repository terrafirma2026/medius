/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202863c FUN_4202863c */

void FUN_4202863c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_t0;

  iVar1 = *param_1;
  iVar3 = param_1[1];
  iVar2 = iVar1 + 0x4c;
  FUN_4038ebd0(iVar2,0xffffffff);
  iVar3 = iVar3 * 4 + iVar1;
  iVar4 = *(int *)(iVar3 + 0x70) + -1;
  *(int *)(iVar3 + 0x70) = iVar4;
  if (iVar4 == 0) {
    iVar4 = 0;
    if (*(int *)(iVar3 + 0x5c) == 0) {
      iVar3 = in_t0;
      FUN_40396858(0,0,0,0);
      iVar4 = iVar3;
    }
    *(int *)(iVar3 + 0x5c) = iVar4;
    FUN_4038ecd8(iVar2);
    FUN_4200951c(param_1);
    FUN_420285c8(iVar1);
  }
  else {
    FUN_4038ecd8(iVar2);
  }
  return;
}
