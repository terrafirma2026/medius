/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003f20 FUN_42003f20 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42003f20(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;

  if (param_2 < 2) {
    uVar3 = 0;
    FUN_40386b38(&DAT_3fca4d28,0xffffffff);
    piVar1 = (int *)(&DAT_3fcb1374 + param_2 * 0x20);
    iVar2 = 7;
    while( true ) {
      if (param_1 == *piVar1) {
        *piVar1 = 0;
      }
      piVar1 = piVar1 + 1;
      if (iVar2 == 0 || (bool)((byte)(uVar3 >> 4) & 1)) break;
      iVar2 = iVar2 + -1;
    }
    FUN_40386c40(&DAT_3fca4d28);
  }
  return;
}
