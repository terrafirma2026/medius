/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030d0c FUN_42030d0c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42030d0c(char *param_1)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;

  if ((((*param_1 != '\0') && (param_1[2] != '\0')) && (param_1[3] == '\0')) &&
     ((param_1[5] == '\0' && (uVar2 = (uint)(byte)param_1[7], uVar2 < 7)))) {
    iVar1 = uVar2 * 0xa8;
    if (((&DAT_3fcc1ce8)[iVar1] != '\0') &&
       (((&DAT_3fcc1cea)[iVar1] == (char)((char)((int)(param_1 + -0x3fcc1188) >> 3) * 'Q') &&
        ((&DAT_3fcc1ce9)[iVar1] == '\0')))) {
      FUN_40386b38(&DAT_3fca50f0,0xffffffff);
      if (((&DAT_3fcc1d36)[iVar1] == '\0') &&
         (((&DAT_3fcc1cf6)[iVar1] == '\0' && ((&DAT_3fcc1cf4)[uVar2 * 0xa8] == '\x02')))) {
        FUN_40386c40(&DAT_3fca50f0);
        lVar3 = FUN_40377140();
        if (param_1[4] == '\0') {
          param_1[4] = '\x01';
          *(longlong *)(param_1 + 0x20) = lVar3;
          *(longlong *)(param_1 + 0x28) = lVar3 + 1000000;
          return;
        }
        return;
      }
      FUN_40386c40(&DAT_3fca50f0);
    }
    lVar3 = FUN_40377140();
    if (param_1[4] != '\0') {
      param_1[4] = '\0';
      *(longlong *)(param_1 + 0x18) =
           (lVar3 - *(longlong *)(param_1 + 0x20)) + *(longlong *)(param_1 + 0x18);
    }
  }
  return;
}
