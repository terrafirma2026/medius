/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42011fbc FUN_42011fbc */

uint FUN_42011fbc(int param_1)

{
  uint uVar1;

  uVar1 = 0;
  if (param_1 < 0x31) {
    uVar1 = ((byte)(&DAT_3c057318)[param_1] ^ 0xffffffff) >> 7 & 1;
  }
  return uVar1;
}
