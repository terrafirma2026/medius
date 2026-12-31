/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203b638 FUN_4203b638 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203b638(uint param_1)

{
  char cVar1;
  int iVar2;

  FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
  cVar1 = (&DAT_3fcc4c30)[param_1 & 0xf];
  if (cVar1 != '\0') {
    (&DAT_3fcc4c30)[param_1 & 0xf] = cVar1 + -1;
  }
  cVar1 = (&DAT_3fcc4a24)[param_1 & 0xf];
  if (cVar1 != '\0') {
    (&DAT_3fcc4a24)[param_1 & 0xf] = cVar1 + -1;
  }
  FUN_4037709c();
  iVar2 = FUN_42033e00();
  FUN_4038ecd8(&DAT_3fcb2118);
  if (iVar2 != 0) {
    FUN_4038c384();
  }
  return;
}
