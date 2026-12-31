/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375ed8 FUN_40375ed8 */

void FUN_40375ed8(uint param_1)

{
  if (0x7fff < param_1) {
    FUN_40396858(0,0,0);
  }
  memw();
  DAT_600080c8 = param_1 << 0x10 | param_1 | 0x80000000;
  return;
}
