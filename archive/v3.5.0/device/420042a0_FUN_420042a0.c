/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420042a0 FUN_420042a0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420042a0(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;

  if (param_2 < 2) {
    uVar3 = 0;
    FUN_4038ebd0(&DAT_3fcb1140,0xffffffff);
    piVar1 = (int *)(&DAT_3fcc2274 + param_2 * 0x20);
    iVar2 = 7;
    while( true ) {
      if (param_1 == *piVar1) {
        *piVar1 = 0;
      }
      piVar1 = piVar1 + 1;
      if (iVar2 == 0 || (bool)((byte)(uVar3 >> 4) & 1)) break;
      iVar2 = iVar2 + -1;
    }
    FUN_4038ecd8(&DAT_3fcb1140);
  }
  return;
}
