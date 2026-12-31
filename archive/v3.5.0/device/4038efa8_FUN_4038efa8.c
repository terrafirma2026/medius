/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038efa8 FUN_4038efa8 */

int FUN_4038efa8(int *param_1)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    FUN_40396858(0,0,0,0);
  }
  FUN_4038ebd0(param_1 + 0x13,0xffffffff);
  iVar1 = 0;
  if (*param_1 == 0) {
    iVar1 = param_1[2];
  }
  FUN_4038ecd8(param_1 + 0x13);
  return iVar1;
}
