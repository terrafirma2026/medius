/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376ed0 FUN_40376ed0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40376ed0(int *param_1)

{
  int iVar1;

  *param_1 = 0;
  FUN_40386b38(&DAT_3fca4e08,0xffffffff);
  if (*param_1 == 0) {
    iVar1 = FUN_4038643c(1);
    if (iVar1 == 0) {
      iVar1 = FUN_40391e18();
    }
    *param_1 = iVar1;
  }
  FUN_40386c40(&DAT_3fca4e08);
  return;
}
