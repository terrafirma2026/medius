/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403847f4 FUN_403847f4 */

byte FUN_403847f4(int param_1)

{
  byte bVar1;

  bVar1 = -((0x1ffffff < param_1 + 0xbe000000U) + -1) | -((0x6ffff < param_1 + 0xbfc90000U) + -1);
  if ((bVar1 == 0) && (bVar1 = 1, 0x5ffff < param_1 + 0xc0000000U)) {
    bVar1 = -((0x1fff < param_1 + 0x9ff02000U) + -1);
  }
  return bVar1;
}
