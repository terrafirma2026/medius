/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021b74 FUN_42021b74 */

undefined4 FUN_42021b74(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == 0) {
LAB_42021bb2:
    uVar1 = 0;
  }
  else {
    if ((param_1 != 0) && (*(int *)(param_1 + 0x28) == 0)) {
      FUN_42021f8c(param_1);
    }
    if ((*(uint *)(param_2 + 100) & 1) == 0) {
      if ((*(ushort *)(param_2 + 0xc) & 0x200) == 0) {
        FUN_40376f6c(*(undefined4 *)(param_2 + 0x58));
        goto LAB_42021b9e;
      }
    }
    else {
LAB_42021b9e:
      if (*(short *)(param_2 + 0xc) == 0) {
        if ((*(uint *)(param_2 + 100) & 1) == 0) {
          FUN_40377010(*(undefined4 *)(param_2 + 0x58));
        }
        goto LAB_42021bb2;
      }
    }
    uVar1 = FUN_42021c3c(param_1,param_2);
    if ((*(code **)(param_2 + 0x30) != (code *)0x0) &&
       (iVar2 = (**(code **)(param_2 + 0x30))(param_1,*(undefined4 *)(param_2 + 0x20)), iVar2 < 0))
    {
      uVar1 = 0xffffffff;
    }
    if ((*(ushort *)(param_2 + 0xc) & 0x80) != 0) {
      FUN_40391f70(param_1,*(undefined4 *)(param_2 + 0x10));
    }
    if (*(int *)(param_2 + 0x34) != 0) {
      if (*(int *)(param_2 + 0x34) != param_2 + 0x44) {
        FUN_40391f70(param_1);
      }
      *(undefined4 *)(param_2 + 0x34) = 0;
    }
    if (*(int *)(param_2 + 0x48) != 0) {
      FUN_40391f70(param_1);
      *(undefined4 *)(param_2 + 0x48) = 0;
    }
    FUN_42021eb8();
    *(undefined2 *)(param_2 + 0xc) = 0;
    if ((*(uint *)(param_2 + 100) & 1) == 0) {
      FUN_40377010(*(undefined4 *)(param_2 + 0x58));
    }
    FUN_40376f30(*(undefined4 *)(param_2 + 0x58));
    FUN_42021ec8();
  }
  return uVar1;
}
