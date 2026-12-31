/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038f8ec FUN_4038f8ec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038f8ec(void)

{
  char cVar1;

  FUN_40386b38(&DAT_3fca5108,0xffffffff);
  cVar1 = DAT_3fcc23d8;
  if (DAT_3fcc23d8 == '\0') {
    DAT_3fcc23d8 = 1;
    FUN_40386c40(&DAT_3fca5108);
    FUN_40392744();
    FUN_40386b38(&DAT_3fca5108,0xffffffff);
  }
  DAT_3fcc23d8 = cVar1;
  FUN_40386c40(&DAT_3fca5108);
  return;
}
