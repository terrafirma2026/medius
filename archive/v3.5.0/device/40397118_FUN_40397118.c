/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40397118 FUN_40397118 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte FUN_40397118(int param_1)

{
  return (0x18 < *(byte *)(param_1 + 0x18)) * '\x02' | 4;
}
