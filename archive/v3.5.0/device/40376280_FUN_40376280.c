/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376280 FUN_40376280 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40376280(undefined4 param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = rsr_prid();
  iVar1 = FUN_40386474();
  if (iVar1 == 0) {
    FUN_403762a4();
    FUN_4038646c(uVar2 >> 0xd & 1);
  }
  FUN_420039fc(param_1,0);
  return;
}
