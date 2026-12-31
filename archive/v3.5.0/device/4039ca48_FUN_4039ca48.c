/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039ca48 FUN_4039ca48 */

int * FUN_4039ca48(int param_1,char *param_2,uint param_3)

{
  int *piVar1;
  int iVar2;

  if (0 < DAT_3fcc77dc) {
    piVar1 = &DAT_3fcc77e0;
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      if ((*piVar1 == param_1) && (*(ushort *)(piVar1 + 1) == param_3)) {
        if (*(char *)(piVar1[2] + 4) == '\0') {
          return piVar1;
        }
        if ((param_3 != 0) && (*param_2 == *(char *)(piVar1[2] + 4))) {
          return piVar1;
        }
      }
      piVar1 = piVar1 + 0xe2;
    } while ((iVar2 != 6) && (iVar2 < DAT_3fcc77dc));
  }
  return (int *)0x0;
}
