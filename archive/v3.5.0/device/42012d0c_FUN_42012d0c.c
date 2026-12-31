/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42012d0c FUN_42012d0c */

int * FUN_42012d0c(int *param_1)

{
  int iVar1;
  int *piVar2;

  if (param_1 == (int *)0x0) {
    FUN_40396858(0,0,0,0);
  }
  piVar2 = param_1 + 6;
  if ((char)param_1[6] == '\0') {
    piVar2 = (int *)0x0;
  }
  iVar1 = FUN_42012c80(param_1[1],param_1[2],piVar2);
  while( true ) {
    if (iVar1 == 0) {
      return (int *)0x0;
    }
    piVar2 = *(int **)(iVar1 + 0x10);
    if ((((*piVar2 == *param_1) && (piVar2[3] == param_1[3])) && (param_1[4] == piVar2[4])) &&
       (*(char *)((int)param_1 + 0x29) == *(char *)((int)piVar2 + 0x29))) break;
    iVar1 = FUN_42012bfc();
  }
  FUN_4200951c();
  return piVar2;
}
