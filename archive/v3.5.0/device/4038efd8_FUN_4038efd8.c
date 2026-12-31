/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038efd8 FUN_4038efd8 */

int FUN_4038efd8(int *param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    piVar1 = (int *)FUN_40396858(0,0,0,0);
  }
  iVar2 = 0;
  if (*param_1 == 0) {
    iVar2 = piVar1[2];
  }
  return iVar2;
}
