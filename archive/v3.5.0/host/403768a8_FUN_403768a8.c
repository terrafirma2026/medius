/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403768a8 FUN_403768a8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_403768a8(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar2 = FUN_40376860();
  iVar3 = FUN_40376874();
  uVar4 = 0;
  do {
    iVar5 = rsr_ccount();
    memw();
    uVar1 = DAT_6003507c;
    uVar4 = uVar4 ^ uVar1;
  } while ((uint)(iVar5 - DAT_3fcb14d0) < (uint)((iVar2 / iVar3) * 0x6f2));
  DAT_3fcb14d0 = iVar5;
  memw();
  uVar1 = DAT_6003507c;
  return uVar1 ^ uVar4;
}
