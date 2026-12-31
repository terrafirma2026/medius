/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c028 FUN_4201c028 */

uint FUN_4201c028(int param_1)

{
  uint uVar1;

  uVar1 = 0;
  if (param_1 < 0x31) {
    uVar1 = ((byte)(&DAT_3c061d94)[param_1] ^ 0xffffffff) >> 7 & 1;
  }
  return uVar1;
}
