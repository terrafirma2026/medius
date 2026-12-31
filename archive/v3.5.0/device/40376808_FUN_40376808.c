/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376808 FUN_40376808 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_40376808(void)

{
  int iVar1;
  int iVar2;

  iVar1 = ets_get_cpu_frequency();
  iVar2 = 80000000;
  if (iVar1 * 1000000 < 80000000) {
    iVar2 = ets_get_cpu_frequency();
    iVar2 = iVar2 * 1000000;
  }
  return iVar2;
}
