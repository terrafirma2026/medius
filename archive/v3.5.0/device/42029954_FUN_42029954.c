/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029954 FUN_42029954 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42029954(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = rsr_prid();
  if ((uVar2 >> 0xd & 1) < 2) {
    do {
      memw();
    } while (DAT_3fcc2710 == 0);
    FUN_420035cc();
    FUN_42014850();
    FUN_42029a7c();
  }
  FUN_403967c0();
  uVar1 = FUN_4038ca3c(param_1);
  return uVar1;
}
