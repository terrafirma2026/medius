/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375b68 FUN_40375b68 */

void FUN_40375b68(uint param_1)

{
  if (0x7fff < param_1) {
    FUN_40391eb0(0,0,0);
  }
  memw();
  DAT_600080c8 = param_1 << 0x10 | param_1 | 0x80000000;
  return;
}
