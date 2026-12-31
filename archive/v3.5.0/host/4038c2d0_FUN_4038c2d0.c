/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c2d0 FUN_4038c2d0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038c2d0(void)

{
  int iVar1;

  if (DAT_3fcb14c4 == 0) {
    DAT_3fcb14c4 = FUN_4038643c(1);
  }
  iVar1 = FUN_4038864c();
  if (iVar1 != 1) {
    FUN_40386754(DAT_3fcb14c4,0xffffffff);
  }
  return;
}
