/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203a1b4 FUN_4203a1b4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203a1b4(undefined4 param_1,char param_2,undefined4 param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;

  if (0 < DAT_3fcca374) {
    iVar3 = 1;
    do {
      bVar2 = iVar3 < DAT_3fcca374;
      bVar1 = iVar3 != 6;
      if (*(char *)(iVar3 + 0x3fcca383) == param_2) {
        FUN_42039f34(param_2,param_3,3,5);
        return;
      }
      iVar3 = iVar3 + 1;
    } while (bVar1 && bVar2);
  }
  return;
}
