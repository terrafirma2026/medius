/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40389274 FUN_40389274 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40389274(uint param_1)

{
  int *piVar1;

  if (param_1 < 2) goto LAB_40389288;
  do {
    FUN_40391eb0(0,0,0);
LAB_40389288:
    piVar1 = &DAT_3fcb153c + param_1;
    param_1 = 0;
  } while (*piVar1 == 0);
  return;
}
