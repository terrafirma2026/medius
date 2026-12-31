/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004e18 FUN_42004e18 */

void FUN_42004e18(int *param_1,int *param_2)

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
      FUN_4038ebac();
      FUN_4038ebd0(iVar4,0xffffffff);
    }
    uVar1 = FUN_42025708(param_1[4]);
    FUN_42004eb0(uVar1,FUN_420256a0,param_2);
    iVar3 = param_2[4];
    iVar4 = FUN_42025700();
    iVar5 = param_1[3];
    iVar2 = FUN_420256f4(param_1[4]);
    iVar6 = param_1[1];
    iVar8 = param_1[2];
    iVar7 = param_1[4];
    param_2[1] = ((iVar5 - iVar6) - iVar2) - iVar3 * iVar4;
    param_2[3] = iVar8;
    *param_2 = iVar6;
    iVar4 = FUN_42004f00(iVar7,param_2[2]);
    iVar2 = *param_1;
    param_2[2] = iVar4;
    if (iVar2 != 0) {
      FUN_4038ebac();
      FUN_4038ecd8(iVar2);
    }
  }
  return;
}
