/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008064 FUN_42008064 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42008064(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(&DAT_3fcb1930 + param_1 * 4);
  uVar1 = *(uint *)(iVar4 + 0x2c);
  if (uVar1 != *(uint *)(iVar4 + 0x28)) {
    iVar5 = *(int *)(iVar4 + 0x34);
    do {
      piVar2 = (int *)(uVar1 * 4 + iVar5);
      iVar3 = *piVar2 - param_2;
      *piVar2 = iVar3;
      uVar1 = uVar1 + 1 & -(uint)((int)(uVar1 + 1) < *(int *)(iVar4 + 0x30));
      if (iVar3 < 0) {
        *(uint *)(iVar4 + 0x2c) = uVar1;
      }
    } while (uVar1 != *(uint *)(iVar4 + 0x28));
  }
  return;
}
