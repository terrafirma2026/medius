/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039603c FUN_4039603c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4039603c(void)

{
  int iVar1;

  if (DAT_3fcc23c8 == 0) {
    DAT_3fcc23c8 = FUN_42029cc0(1);
  }
  iVar1 = FUN_403905f0();
  if (iVar1 != 1) {
    FUN_4038f384(DAT_3fcc23c8,0xffffffff);
  }
  return;
}
