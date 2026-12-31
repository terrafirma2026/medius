/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026d30 FUN_42026d30 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool FUN_42026d30(uint param_1)

{
  return (&DAT_3fcc0d4c)[(param_1 & 0xff) * 0x2bd] != 0;
}
