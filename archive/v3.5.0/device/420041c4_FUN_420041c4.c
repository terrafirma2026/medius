/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420041c4 FUN_420041c4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420041c4(void)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;

  uVar3 = rsr_prid();
  iVar4 = (uVar3 >> 0xd & 1) * 0x20;
  puVar2 = (undefined4 *)(&DAT_3fcc2274 + iVar4);
  uVar3 = 1;
  do {
    if ((code *)*puVar2 != (code *)0x0) {
      uVar1 = (*(code *)*puVar2)();
      uVar3 = uVar1 & uVar3;
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 != (undefined4 *)(iVar4 + 0x3fcc2294));
  if (uVar3 != 0) {
    FUN_4038c9c8();
  }
  return;
}
