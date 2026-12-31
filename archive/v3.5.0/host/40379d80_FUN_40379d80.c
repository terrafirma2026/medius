/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40379d80 FUN_40379d80 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40379d80(void)

{
  undefined8 uVar1;

  uVar1 = FUN_40377140();
  memw();
  DAT_3fcc1c98 = (int)uVar1;
  memw();
  DAT_3fcc1c9c = (int)((ulonglong)uVar1 >> 0x20);
  return;
}
