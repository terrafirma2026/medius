/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038d650 FUN_4038d650 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038d650(void)

{
  uint uVar1;

  memw();
  uVar1 = DAT_60008074;
  memw();
  DAT_60008074 = uVar1 | 0x400;
  FUN_40000600(5);
  return;
}
