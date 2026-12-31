/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033afc FUN_42033afc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42033afc(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  bVar3 = false;
  if (DAT_3fcc9744 != 0) {
    iVar1 = FUN_4038efa8(DAT_3fcc9744);
    iVar2 = FUN_403905d0();
    bVar3 = iVar1 == iVar2;
  }
  iVar1 = FUN_42030dac(bVar3);
  if (iVar1 == 0) {
    if (DAT_3fcc9744 != 0) {
      FUN_4038f384(DAT_3fcc9744,0xffffffff);
    }
    FUN_42030dac(1);
    if (DAT_3fcc9744 != 0) {
      FUN_4038eff4(DAT_3fcc9744,0,0);
    }
  }
  return;
}
