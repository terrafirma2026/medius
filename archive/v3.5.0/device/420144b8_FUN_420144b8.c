/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420144b8 FUN_420144b8 */

void FUN_420144b8(int *param_1)

{
  int iVar1;
  int iVar2;

  if (0 < param_1[1]) {
    iVar2 = 0;
    do {
      iVar1 = FUN_420140d0(*(undefined4 *)(iVar2 * 4 + *param_1));
      if (iVar1 == 0x105) {
        FUN_40396858(0,0,0);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[1]);
  }
  FUN_4200951c(*param_1);
  FUN_4200951c(param_1);
  return;
}
