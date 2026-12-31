/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0ff0 FUN_403a0ff0 */

undefined8 FUN_403a0ff0(uint param_1)

{
  uint uVar1;

  uVar1 = xsr_intenable(0);
  rsync();
  param_1 = (uVar1 | param_1) ^ param_1;
  wsr_intenable(param_1);
  rsync();
  return CONCAT44(param_1,uVar1);
}
