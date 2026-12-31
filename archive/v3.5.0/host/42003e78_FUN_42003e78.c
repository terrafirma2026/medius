/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003e78 FUN_42003e78 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42003e78(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  uVar1 = 0x102;
  if (param_2 < 2) {
    uVar6 = 0;
    FUN_40386b38(&DAT_3fca4d28,0xffffffff);
    piVar3 = (int *)(&DAT_3fcb1374 + param_2 * 0x20);
    iVar4 = 0;
    iVar5 = 7;
    while (iVar2 = *piVar3, piVar3 = piVar3 + 1, iVar2 != 0) {
      iVar4 = iVar4 + 1;
      if (iVar5 == 0 || (bool)((byte)(uVar6 >> 4) & 1)) {
        FUN_40386c40(&DAT_3fca4d28);
        return 0x101;
      }
      iVar5 = iVar5 + -1;
    }
    *(undefined4 *)(&DAT_3fcb1374 + (param_2 * 8 + iVar4) * 4) = param_1;
    FUN_40386c40(&DAT_3fca4d28);
    uVar1 = 0;
  }
  return uVar1;
}
