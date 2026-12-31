/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201890c FUN_4201890c */

undefined4 FUN_4201890c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  *(undefined1 *)(param_2 + 4) = 0xff;
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0x10) = uVar2;
  if ((param_3 == 0) ||
     ((*(int *)(param_1 + 100) == 1 &&
      (iVar1 = FUN_4201831c(param_1,param_3,0,param_2 + 4), iVar1 == 0)))) {
    uVar2 = FUN_4201880c(param_1,param_2);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
