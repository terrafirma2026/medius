/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201915c FUN_4201915c */

void FUN_4201915c(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)*param_1;
  if (piVar3 != (int *)0x0) {
    while( true ) {
      iVar2 = *piVar3;
      piVar3 = (int *)piVar3[1];
      if (iVar2 == 0) {
        *param_1 = (int)piVar3;
      }
      else {
        *(int **)(iVar2 + 4) = piVar3;
      }
      iVar1 = param_1[2];
      if (piVar3 == (int *)0x0) break;
      *piVar3 = iVar2;
      param_1[2] = iVar1 + -1;
      FUN_4200951c();
    }
    param_1[1] = iVar2;
    param_1[2] = iVar1 + -1;
    FUN_4200951c();
  }
  return;
}
