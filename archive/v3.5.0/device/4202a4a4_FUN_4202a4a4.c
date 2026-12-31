/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202a4a4 FUN_4202a4a4 */

void FUN_4202a4a4(uint param_1)

{
  int *piVar1;

  if (param_1 < 2) goto LAB_4202a4b8;
  do {
    FUN_40396858(0,0,0);
LAB_4202a4b8:
    piVar1 = &DAT_3fcc2440 + param_1;
    param_1 = 0;
  } while (*piVar1 == 0);
  return;
}
