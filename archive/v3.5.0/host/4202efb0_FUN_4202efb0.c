/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202efb0 FUN_4202efb0 */

void FUN_4202efb0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_t0;

  iVar1 = *param_1;
  iVar3 = param_1[1];
  iVar2 = iVar1 + 0x4c;
  FUN_40386b38(iVar2,0xffffffff);
  iVar3 = iVar3 * 4 + iVar1;
  iVar4 = *(int *)(iVar3 + 0x70) + -1;
  *(int *)(iVar3 + 0x70) = iVar4;
  if (iVar4 == 0) {
    iVar4 = 0;
    if (*(int *)(iVar3 + 0x5c) == 0) {
      iVar3 = in_t0;
      FUN_40391eb0(0,0,0,0);
      iVar4 = iVar3;
    }
    *(int *)(iVar3 + 0x5c) = iVar4;
    FUN_40386c40(iVar2);
    FUN_40391f58(param_1);
    FUN_4202ef38(iVar1);
  }
  else {
    FUN_40386c40(iVar2);
  }
  return;
}
