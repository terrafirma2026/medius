/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376ff0 FUN_40376ff0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40376ff0(int param_1)

{
  int *piVar1;
  int aiStack_24 [9];

  piVar1 = aiStack_24;
  aiStack_24[0] = param_1;
  if (param_1 == 0) {
    piVar1 = (int *)FUN_40391eb0(0,0,0,0);
  }
  FUN_40376d7c(piVar1,1);
  return;
}
