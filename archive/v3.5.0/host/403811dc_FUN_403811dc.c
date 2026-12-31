/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403811dc FUN_403811dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403811dc(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = DAT_3fca55ec;
  uVar3 = rsr_prid();
  memw();
  if (DAT_3fca55ec == (uVar3 >> 0xd & 1)) goto LAB_403811fd;
  do {
    FUN_40391eb0(0,0,0);
LAB_403811fd:
    iVar2 = FUN_4038864c();
  } while ((uVar1 != 0) && (iVar2 == 1));
  memw();
  DAT_3fca55ec = 0xffffffff;
  FUN_403810ec();
  iVar2 = FUN_4038864c();
  if (iVar2 != 1) {
    memw();
    DAT_3fcd4f66 = 1;
  }
  FUN_40376ab0();
  iVar2 = FUN_4038864c();
  if (iVar2 != 1) {
    FUN_40387ee8();
  }
  FUN_4201e208();
  return;
}
