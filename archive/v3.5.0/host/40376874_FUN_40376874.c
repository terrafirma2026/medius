/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376874 FUN_40376874 */

int FUN_40376874(void)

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
