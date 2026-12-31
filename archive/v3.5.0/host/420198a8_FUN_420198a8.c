/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420198a8 FUN_420198a8 */

undefined4 FUN_420198a8(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    uVar1 = 0xffffffff;
  }
  else if ((param_1[1] == 1) && ((short)param_1[0x141] == 0x100)) {
    memset(param_1 + 0x2a,0,8);
    param_1[0x2f] = CONCAT22(*(undefined2 *)(*param_1 + 0x3c),*(undefined2 *)(*param_1 + 0x3c));
    param_1[0x14e] = 0;
    param_1[0x14f] = 0;
    param_1[0x14c] = param_3;
    param_1[0x14d] = param_4;
    param_1[1] = 2;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffb;
  }
  return uVar1;
}
