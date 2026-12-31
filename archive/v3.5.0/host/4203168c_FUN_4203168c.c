/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203168c FUN_4203168c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203168c(int param_1)

{
  int iVar1;

  iVar1 = param_1 * 0xa8;
  if (((&DAT_3fcc1ce8)[iVar1] != '\0') && ((&DAT_3fcc1ce9)[iVar1] == '\0')) {
    FUN_40386b38(&DAT_3fca50f0,0xffffffff);
    if (((&DAT_3fcc1cf6)[iVar1] == '\0') || (DAT_3fcbfc80 == 0)) {
      iVar1 = param_1 * 0xa8;
      (&DAT_3fcc1ce9)[iVar1] = 1;
      (&DAT_3fcc1d3a)[iVar1] = 1;
      *(undefined4 *)(&DAT_3fcc1d3c + iVar1) = 0xfffffff3;
      *(undefined4 *)(&DAT_3fcc1d40 + iVar1) = 0;
      FUN_40386c40(&DAT_3fca50f0);
      FUN_4037954c(param_1);
    }
    else {
      (&DAT_3fcc1ce9)[iVar1] = 1;
      FUN_40386c40(&DAT_3fca50f0);
      FUN_403839d4(*(undefined1 *)(*(int *)(DAT_3fcbfc80 + 0x54) + 4),
                   (&DAT_3fcc1cec)[param_1 * 0x2a]);
    }
  }
  return;
}
