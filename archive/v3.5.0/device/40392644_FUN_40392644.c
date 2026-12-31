/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392644 FUN_40392644 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40392644(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;

  lVar3 = FUN_4039258c(param_1,param_2);
  lVar4 = (*(code *)param_1[2])(param_3,param_4);
  iVar2 = *param_1;
  iVar1 = param_2 * 8 + iVar2;
  memw();
  memw();
  *(int *)(iVar1 + 0xc) =
       (int)(CONCAT44(*(uint *)(iVar1 + 0xc) >> 0x14,
                      (int)((ulonglong)(lVar3 + lVar4) >> 0x20) * 0x1000) >> 0xc);
  memw();
  *(int *)(iVar1 + 0x10) = (int)(lVar3 + lVar4);
  memw();
  *(undefined4 *)((param_2 + 0x14) * 4 + iVar2 + 0xc) = 1;
  return;
}
