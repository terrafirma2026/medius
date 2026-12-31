/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376860 FUN_40376860 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_40376860(void)

{
  int iVar1;

  iVar1 = ets_get_cpu_frequency();
  return iVar1 * 1000000;
}
