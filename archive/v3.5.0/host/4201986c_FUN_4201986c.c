/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201986c FUN_4201986c */

undefined4 FUN_4201986c(int *param_1,int *param_2)

{
  undefined4 uVar1;

  if (((param_1 == (int *)0x0) || (param_2 == (int *)0x0 || param_1 == (int *)0x0)) ||
     (*param_2 == 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    memset(param_1,0,0x800);
    *param_1 = (int)param_2;
    param_1[1] = 1;
    *(undefined2 *)((int)param_1 + 0x51a) = 0x7fff;
    uVar1 = 0;
  }
  return uVar1;
}
