/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009ac4 FUN_42009ac4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_42009ac4(int param_1)

{
  int *piVar1;

  piVar1 = (int *)FUN_403905a0(0);
  if (piVar1 != (int *)0x0) {
    for (piVar1 = (int *)*piVar1; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[2]) {
      if (param_1 == *piVar1) {
        return piVar1[1];
      }
    }
  }
  return 0;
}
