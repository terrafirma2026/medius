/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376e24 FUN_40376e24 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40376e24(int *param_1)

{
  int iVar1;

  *param_1 = 0;
  FUN_4038ebd0(&DAT_3fcb1228,0xffffffff);
  if (*param_1 == 0) {
    iVar1 = FUN_42029cc0(1);
    if (iVar1 == 0) {
      iVar1 = FUN_403967c0();
    }
    *param_1 = iVar1;
  }
  FUN_4038ecd8(&DAT_3fcb1228);
  return;
}
