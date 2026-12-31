/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201a4d0 FUN_4201a4d0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4201a4d0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = FUN_4201e99c(0);
  if (iVar1 != 0) {
    uVar2 = FUN_4038c340();
    uVar3 = FUN_40387bec(0);
    FUN_4038c3a8(1,&DAT_3c053024,"E (%lu) %s: %s unwatched (err 0x%x)\n",uVar2,&DAT_3c053024,uVar3,
                 iVar1);
  }
  return;
}
