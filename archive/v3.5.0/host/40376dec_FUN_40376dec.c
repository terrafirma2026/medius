/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376dec FUN_40376dec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40376dec(int *param_1)

{
  int iVar1;
  int iVar2;

  FUN_40386b38(&DAT_3fca4e08,0xffffffff);
  iVar2 = *param_1;
  if (iVar2 != 0) {
    iVar1 = FUN_403862b8(iVar2);
    if (iVar1 != 0) {
      FUN_40391eb0(0,0,0);
    }
    FUN_40386a4c(iVar2);
    *param_1 = iVar1;
  }
  FUN_40386c40(&DAT_3fca4e08);
  return;
}
