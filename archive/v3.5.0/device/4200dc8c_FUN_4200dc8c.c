/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200dc8c FUN_4200dc8c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200dc8c(undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined2 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  if (DAT_3fcd5934 != 0) {
    FUN_4038f384(DAT_3fcd5934,0xffffffff);
    uVar1 = FUN_403849b0(&DAT_3fcd5500,0x208,param_1,param_2,param_3,param_4);
    iVar3 = 200;
    if (-1 < (int)uVar1) {
      do {
        iVar2 = FUN_4200d9ec(&DAT_3fcd5500,uVar1 & 0xffff);
        if (iVar2 != 0) break;
        iVar3 = iVar3 + -1;
        FUN_4038f96c(1);
      } while (iVar3 != 0);
    }
    FUN_4038eff4(DAT_3fcd5934,0,0);
  }
  return;
}
