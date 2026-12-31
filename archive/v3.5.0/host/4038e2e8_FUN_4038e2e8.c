/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038e2e8 FUN_4038e2e8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038e2e8(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;

  FUN_40386b14();
  FUN_40386b38(&DAT_3fca50e0,0xffffffff);
  lVar4 = FUN_40377140();
  uVar3 = (undefined4)((ulonglong)lVar4 >> 0x20);
  uVar2 = (undefined4)lVar4;
  uVar1 = *(byte *)(param_1 + 0x48) + 1;
  if (lVar4 == 0) {
    uVar2 = 1;
  }
  *(char *)(param_1 + 0x48) = (char)uVar1;
  param_1 = (uVar1 & 7) * 8 + param_1;
  if (lVar4 == 0) {
    uVar3 = 0;
  }
  *(undefined4 *)(param_1 + 0x70) = uVar2;
  *(undefined4 *)(param_1 + 0x74) = uVar3;
  FUN_40386b14();
  FUN_40386c40(&DAT_3fca50e0);
  return;
}
