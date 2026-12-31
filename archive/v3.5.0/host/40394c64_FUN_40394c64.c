/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394c64 FUN_40394c64 */

uint FUN_40394c64(uint param_1)

{
  uint uVar1;

  uVar1 = xsr_intenable(0);
  rsync();
  wsr_intenable(uVar1 | param_1);
  rsync();
  return uVar1;
}
