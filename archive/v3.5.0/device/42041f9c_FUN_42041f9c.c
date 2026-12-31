/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42041f9c FUN_42041f9c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42041f9c(uint param_1)

{
  if ((DAT_3fcc3eb8 != '\0') && (param_1 < DAT_3fcc3ebc)) {
    DAT_3fcc3ec0 = DAT_3fcc3ec0 + 1;
  }
  DAT_3fcc3eb8 = 1;
  DAT_3fcc3ebc = param_1;
  return;
}
