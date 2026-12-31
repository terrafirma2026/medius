/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d96c FUN_4200d96c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_4200d96c(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;

  uVar2 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10);
  iVar1 = 0;
  if (*(int *)(param_1 + 0x14) != *(int *)(param_1 + 0x10)) {
    iVar1 = (uVar2 < 0x40) * uVar2 + (uint)(uVar2 >= 0x40) * 0x40;
    FUN_4200d684(param_1,iVar1);
    iVar1 = FUN_4200d6bc(*(undefined4 *)(param_1 + 4),iVar1,param_2);
    if ((iVar1 == 0) && (0x40 < uVar2)) {
      iVar1 = (uVar2 < 0x200) * uVar2 + (uint)(uVar2 >= 0x200) * 0x200;
      FUN_4200d684(param_1,iVar1);
      iVar1 = FUN_4200d6bc(*(undefined4 *)(param_1 + 4),iVar1,param_2);
    }
    if (iVar1 != -1) {
      if (iVar1 == 0) {
        iVar1 = -(uint)*(byte *)(param_1 + 0x18);
      }
      else {
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + iVar1;
        iVar1 = 1;
      }
    }
  }
  return iVar1;
}
