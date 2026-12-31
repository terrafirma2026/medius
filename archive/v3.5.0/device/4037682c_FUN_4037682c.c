/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037682c FUN_4037682c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4037682c(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar2 = FUN_403767f4();
  iVar3 = FUN_40376808();
  uVar4 = 0;
  do {
    iVar5 = rsr_ccount();
    memw();
    uVar1 = DAT_6003507c;
    uVar4 = uVar4 ^ uVar1;
  } while ((uint)(iVar5 - DAT_3fcc23d4) < (uint)((iVar2 / iVar3) * 0x6f2));
  DAT_3fcc23d4 = iVar5;
  memw();
  uVar1 = DAT_6003507c;
  return uVar1 ^ uVar4;
}
