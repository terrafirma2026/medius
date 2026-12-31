/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42012bfc FUN_42012bfc */

int * FUN_42012bfc(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1 == (int *)0x0) {
    FUN_40396858(0,0,0,0);
  }
  if (param_1[3] != 0) {
    FUN_40376db0(&DAT_3fcd7c34);
    iVar3 = param_1[3];
    if (iVar3 != 0) {
      iVar2 = *param_1;
      do {
        if (iVar2 != 0xff) {
          while (iVar2 != *(int *)(iVar3 + 4)) {
            iVar3 = *(int *)(iVar3 + 0x30);
            param_1[3] = iVar3;
            if (iVar3 == 0) goto LAB_42012c69;
          }
        }
        if (((param_1[1] == 0xff) || (param_1[1] == *(int *)(iVar3 + 8))) &&
           (((char *)param_1[2] == (char *)0x0 ||
            (iVar1 = strcmp((char *)param_1[2],(char *)(iVar3 + 0x18)), iVar1 == 0)))) break;
        iVar3 = *(int *)(iVar3 + 0x30);
        param_1[3] = iVar3;
      } while (iVar3 != 0);
    }
LAB_42012c69:
    FUN_40376dc0(&DAT_3fcd7c34);
    iVar3 = param_1[3];
    if (iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 0x30);
      param_1[4] = iVar3;
      param_1[3] = iVar2;
      return param_1;
    }
  }
  FUN_4200951c(param_1);
  return (int *)0x0;
}
