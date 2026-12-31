/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376ea8 FUN_40376ea8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40376ea8(int *param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_4038864c();
  if (iVar1 != 1) {
    if (*param_1 == 0) {
      FUN_40391eb0(0,0,0,0);
    }
    uVar2 = rsr_ps();
    if ((uVar2 & 0xf) != 0) {
      FUN_40391e18();
    }
    FUN_4038647c();
  }
  return;
}
