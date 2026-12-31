/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203473c FUN_4203473c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203473c(uint param_1)

{
  int iVar1;

  iVar1 = 0;
  do {
    memw();
    if (((param_1 & 1 << ((byte)iVar1 & 0x1f)) != 0) && ((&DAT_3fcbbf7c)[iVar1] != 0)) {
      FUN_420324fc();
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 6);
  if ((DAT_3fcbbf98 != 0) && (iVar1 = FUN_40386754(DAT_3fcbbf98,600), iVar1 == 1)) {
    FUN_420326dc(0);
  }
  return;
}
