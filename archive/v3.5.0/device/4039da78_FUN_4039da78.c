/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039da78 FUN_4039da78 */

byte FUN_4039da78(void)

{
  byte bVar1;

  memw();
  bVar1 = 0;
  if ((DAT_3fcc5178 != '\0') && (bVar1 = 0, 7 < DAT_3fccdb3a)) {
    bVar1 = (byte)PTR_DAT_3fcb215c[7] >> 5 & 1;
  }
  return bVar1;
}
