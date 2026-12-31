/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037a4d4 FUN_4037a4d4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037a4d4(int param_1,int param_2,uint param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  if (*(char *)(param_2 + 0x39a) == '\0') {
    return;
  }
  iVar2 = param_2 + 0x50;
  if ((*(int *)(param_2 + 0x3b4) <= param_4) &&
     ((*(int *)(param_2 + 0x3b4) != param_4 || (*(uint *)(param_2 + 0x3b0) <= param_3)))) {
    iVar4 = *(int *)(param_2 + 0x3c4);
    uVar5 = *(uint *)(param_2 + 0x3c0);
    uVar3 = 1;
    if ((param_4 < iVar4) || ((iVar4 == param_4 && (param_3 < uVar5)))) {
      uVar3 = 0;
    }
    if ((*(int *)(param_2 + 0x3bc) <= param_4) &&
       ((*(int *)(param_2 + 0x3bc) != param_4 || (*(uint *)(param_2 + 0x3b8) <= param_3)))) {
      if ((*(char *)(param_2 + 0x2f4) == '\0') &&
         ((iVar2 = FUN_4037713c(iVar2), iVar2 != 0 && (*(char *)(param_2 + 0x39c) != '\0')))) {
        *(undefined1 *)(param_2 + 0x39b) = 1;
      }
      *(undefined1 *)(param_2 + 0x39a) = 0;
      *(undefined1 *)(param_2 + 0x3c8) = 0;
      return;
    }
    uVar1 = (&DAT_3fcca484)[param_1];
    if ((iVar4 <= param_4) && ((iVar4 != param_4 || (uVar5 <= param_3)))) {
      *(undefined1 *)(param_2 + 0x3c8) = 0;
    }
    FUN_40379ec4(iVar2,uVar5,param_3,param_4,*(undefined4 *)(param_2 + 0x3a8),
                 *(undefined4 *)(param_2 + 0x3ac),uVar1,param_1,uVar3);
    if (*(char *)(param_2 + 0x39a) == '\0') {
      return;
    }
  }
  if (*(char *)(param_2 + 0x2f4) == '\0') {
    FUN_4037713c(iVar2);
  }
  return;
}
