/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376704 FUN_40376704 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_40376704(void)

{
  uint uVar1;
  uint uVar2;

  memw();
  uVar2 = DAT_6000706c;
  memw();
  uVar1 = DAT_60007050;
  return (uVar2 & 3) * 100 + (uVar1 >> 0x18 & 7);
}
