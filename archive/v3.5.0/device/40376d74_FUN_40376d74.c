/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376d74 FUN_40376d74 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40376d74(int *param_1)

{
  int iVar1;
  int iVar2;

  FUN_4038ebd0(&DAT_3fcb1228,0xffffffff);
  iVar2 = *param_1;
  if (iVar2 != 0) {
    iVar1 = FUN_4038efa8(iVar2);
    if (iVar1 != 0) {
      FUN_40396858(0,0,0);
    }
    FUN_42029c60(iVar2);
    *param_1 = iVar1;
  }
  FUN_4038ecd8(&DAT_3fcb1228);
  return;
}
