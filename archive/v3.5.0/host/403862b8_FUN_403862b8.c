/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403862b8 FUN_403862b8 */

int FUN_403862b8(int *param_1)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    FUN_40391eb0(0,0,0,0);
  }
  FUN_40386b38(param_1 + 0x13,0xffffffff);
  iVar1 = 0;
  if (*param_1 == 0) {
    iVar1 = param_1[2];
  }
  FUN_40386c40(param_1 + 0x13);
  return iVar1;
}
