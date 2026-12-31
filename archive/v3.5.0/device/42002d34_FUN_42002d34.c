/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002d34 FUN_42002d34 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42002d34(undefined **param_1,uint param_2)

{
  undefined **ppuVar1;

  ppuVar1 = param_1;
  if (param_1 < (undefined **)0xb) goto LAB_42002d4c;
  do {
    FUN_40396858(0,0,0);
    ppuVar1 = param_1;
LAB_42002d4c:
    param_1 = &PTR_DAT_3c055f90 + (int)ppuVar1 * 2;
  } while ((uint)((int)(&PTR_DAT_3c055f94)[(int)ppuVar1 * 2] - (int)*param_1) >> 2 < param_2);
  memw();
  return *(undefined4 *)(*param_1 + param_2 * 4);
}
