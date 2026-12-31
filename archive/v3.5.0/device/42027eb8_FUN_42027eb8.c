/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027eb8 FUN_42027eb8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4
FUN_42027eb8(undefined2 *param_1,char param_2,undefined1 param_3,undefined4 param_4,
            undefined2 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  iVar3 = 0;
  if ((param_2 != '\x10') && (iVar3 = 2, param_2 != '\x1c')) {
    iVar3 = 1;
  }
  if ((&DAT_3fcd77e0)[iVar3] != 0) {
    puVar2 = &DAT_3fcd77f0 + iVar3;
    FUN_403969d4(puVar2,1,4);
    iVar1 = FUN_403849b0(param_1 + 1,0x208,param_2,param_3,param_4,param_5);
    if (-1 < iVar1) {
      iVar4 = (&DAT_3fcd77e0)[iVar3];
      *param_1 = (short)iVar1;
      iVar1 = FUN_4038eff4(iVar4,param_1,0);
      if (iVar1 == 1) {
        FUN_403969d4(&DAT_3fcd7808 + iVar3 * 4,1,3);
        FUN_40396a18(puVar2,1,4);
        if (DAT_3fcd77dc != 0) {
          FUN_40390a78(DAT_3fcd77dc,0,0,2);
        }
        return 1;
      }
    }
    FUN_40396a18(puVar2,1,4);
  }
  return 0;
}
