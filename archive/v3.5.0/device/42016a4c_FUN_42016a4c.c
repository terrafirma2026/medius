/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42016a4c FUN_42016a4c */

int FUN_42016a4c(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined1 uStack_29;
  int *piStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  FUN_4201913c(&uStack_29);
  uVar2 = FUN_42018c40();
  iVar3 = FUN_42018efc(uVar2,param_1,param_2,param_3,&piStack_28);
  if (iVar3 == 0) {
    piVar4 = (int *)FUN_420094e4(0x14);
    if (piVar4 == (int *)0x0) {
      if (piStack_28 != (int *)0x0) {
        (**(code **)(*piStack_28 + 4))(piStack_28);
      }
      iVar3 = 0x101;
    }
    else {
      iVar5 = DAT_3fcd7cd0 + 1;
      piVar4[2] = (int)piStack_28;
      DAT_3fcd7cd0 = iVar5;
      piVar4[3] = iVar5;
      piVar4[4] = param_1;
      if (DAT_3fcd7cc8 != (int *)0x0) {
        DAT_3fcd7cc8[1] = (int)piVar4;
      }
      *piVar4 = (int)DAT_3fcd7cc8;
      piVar1 = DAT_3fcd7cc4;
      piVar4[1] = 0;
      if (piVar1 == (int *)0x0) {
        DAT_3fcd7cc4 = piVar4;
      }
      DAT_3fcd7ccc = DAT_3fcd7ccc + 1;
      DAT_3fcd7cc8 = piVar4;
      *param_4 = iVar5;
    }
  }
  FUN_4201914c(&uStack_29);
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar3;
}
