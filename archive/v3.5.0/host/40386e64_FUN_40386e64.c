/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386e64 FUN_40386e64 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40386e64(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined1 in_CPENABLE;
  undefined4 local_20;

  uVar1 = rsr_ps();
  uVar2 = rur(0xe7);
  iVar3 = (uVar2 & 0xfffbfff0) + 3;
  wsr_ps(iVar3);
  rsync();
  FUN_40394930(iVar3);
  wsr_ps(uVar1);
  uVar1 = rsil(3);
  FUN_40394c14(uVar1);
  uVar2 = rsr_prid();
  iVar3 = (&DAT_3fcb17e4)[uVar2 >> 0xd & 1];
  local_20 = 0;
  *(undefined4 **)iVar3 = &local_20;
  puVar4 = (undefined2 *)(*(int *)(iVar3 + DAT_3fca6588) - DAT_3fca6584 & 0xfffffff0);
  wsr(in_CPENABLE,0);
  if (puVar4 != (undefined2 *)0x0) {
    *puVar4 = 0;
  }
  FUN_40386e00();
  uVar2 = rsr_prid();
  uVar1 = rsr(in_CPENABLE);
  *(short *)(*(int *)((&DAT_3fcb17e4)[uVar2 >> 0xd & 1] + DAT_3fca6588) - DAT_3fca6584 & 0xfffffff0)
       = (short)uVar1;
  wsr(in_CPENABLE,0);
  return;
}
