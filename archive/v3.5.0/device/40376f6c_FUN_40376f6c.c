/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376f6c FUN_40376f6c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40376f6c(int param_1)

{
  int *piVar1;
  int aiStack_24 [9];

  piVar1 = aiStack_24;
  aiStack_24[0] = param_1;
  if (param_1 == 0) {
    piVar1 = (int *)FUN_40396858(0,0,0,0);
  }
  FUN_40376d04(piVar1,4);
  return;
}
