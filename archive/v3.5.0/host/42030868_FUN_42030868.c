/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030868 FUN_42030868 */

void FUN_42030868(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  memset(param_2,0,0x1c);
  if (param_1 != (int *)0x0) {
    iVar4 = *param_1;
    if (iVar4 != 0) {
      FUN_40386b14();
      FUN_40386b38(iVar4,0xffffffff);
    }
    uVar1 = FUN_4038b7bc(param_1[4]);
    FUN_4203093c(uVar1,FUN_420308e8,param_2);
    iVar3 = param_2[4];
    iVar4 = FUN_4038b4ac();
    iVar5 = param_1[3];
    iVar2 = FUN_4038c2c4(param_1[4]);
    iVar6 = param_1[1];
    iVar8 = param_1[2];
    iVar7 = param_1[4];
    param_2[1] = ((iVar5 - iVar6) - iVar2) - iVar3 * iVar4;
    param_2[3] = iVar8;
    *param_2 = iVar6;
    iVar4 = FUN_4203098c(iVar7,param_2[2]);
    iVar2 = *param_1;
    param_2[2] = iVar4;
    if (iVar2 != 0) {
      FUN_40386b14();
      FUN_40386c40(iVar2);
    }
  }
  return;
}
