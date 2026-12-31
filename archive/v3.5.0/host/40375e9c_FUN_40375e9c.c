/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375e9c FUN_40375e9c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40375e9c(undefined4 param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = rsr_prid();
  iVar1 = FUN_40381240();
  if (iVar1 == 0) {
    FUN_40375ee4();
    FUN_40381238(uVar2 >> 0xd & 1);
  }
  FUN_42003674(param_1,1);
  return;
}
