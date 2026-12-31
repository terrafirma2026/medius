/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203bee4 FUN_4203bee4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203bee4(void)

{
  FUN_42033afc();
  memw();
  if (DAT_3fcc47d8 != '\0') {
    memw();
    DAT_3fcc47d8 = '\0';
    FUN_403788c0();
  }
  return;
}
