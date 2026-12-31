/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403934c8 FUN_403934c8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_403934c8(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;

  if ((DAT_3fcd4f70 == param_1) &&
     (iVar2 = (*(code *)PTR_FUN_3fcb092c)(param_3,param_4), iVar2 != 0)) {
    (*(code *)PTR_FUN_3fcb0918)();
    for (; param_4 != 0; param_4 = param_4 - iVar2) {
      if ((param_3 & 0x3f) == 0) {
        iVar2 = 0x40;
        if (param_4 < 0x40) {
LAB_40393515:
          iVar2 = 0x20;
          if (param_4 < 0x20) {
            iVar2 = 0x10;
          }
        }
      }
      else {
        iVar2 = 0x10;
        if ((param_3 & 0x1f) == 0) goto LAB_40393515;
      }
      (*(code *)PTR_FUN_3fcb0920)(param_3,param_2,iVar2);
      iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x2c))(param_1,0);
      if (iVar1 != 0) {
        return iVar1;
      }
      (*(code *)PTR_FUN_3fcb0924)();
      iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x44))(param_1,param_2,param_3,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x54))
                        (param_1,*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x10));
      if (iVar1 != 0) {
        return iVar1;
      }
      (*(code *)PTR_FUN_3fcb0928)();
      param_2 = param_2 + iVar2;
      param_3 = param_3 + iVar2;
    }
    (*(code *)PTR_FUN_3fcb091c)();
    iVar2 = 0;
  }
  else {
    iVar2 = 0x106;
  }
  return iVar2;
}
