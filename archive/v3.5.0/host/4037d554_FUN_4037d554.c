/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037d554 FUN_4037d554 */

undefined4 FUN_4037d554(int *param_1,void *param_2)

{
  undefined4 uVar1;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == (void *)0x0 || *param_1 == 0)) {
    uVar1 = 0xffffffff;
  }
  else if (param_1[1] == 1) {
    memcpy(param_1 + 0x1f5,param_2,0x28);
    FUN_4037c880(param_1,param_1 + 0x1f5);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffb;
  }
  return uVar1;
}
