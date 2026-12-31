/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201cdec FUN_4201cdec */

undefined4 FUN_4201cdec(int *param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    piVar1 = (int *)FUN_40391eb0(0,0,0,0);
  }
  uVar2 = 0x10d;
  if (*(char *)((int)param_1 + 0x2a) == '\0') {
    uVar2 = 0x102;
    if ((param_2 <= (uint)piVar1[4]) && (uVar2 = 0x104, param_4 <= piVar1[4] - param_2)) {
      iVar3 = *piVar1;
      if (*(char *)((int)piVar1 + 0x29) == '\0') {
        uVar2 = FUN_40381ae4(iVar3,param_3,param_2 + piVar1[3],param_4);
      }
      else {
        uVar2 = 0x106;
        if (iVar3 == DAT_3fcd4f70) {
          uVar2 = FUN_40381d18(iVar3,param_2 + piVar1[3],param_3,param_4);
        }
      }
    }
  }
  return uVar2;
}
