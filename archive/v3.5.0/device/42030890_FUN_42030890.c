/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030890 FUN_42030890 */

uint FUN_42030890(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = 0;
  if ((DAT_3fcc9749 != '\0') && (memw(), DAT_3fcc5a62 != 0)) {
    memw();
    if (DAT_3fcc5a62 != 0) {
      uVar3 = ((DAT_3fcc5a62 >> 1) + 1000) / (uint)DAT_3fcc5a62;
      uVar1 = 1;
      do {
        uVar2 = uVar1;
        uVar1 = (uVar2 & 0xffff) * 2;
      } while (uVar1 <= (uVar3 < 0x80) * uVar3 + (uint)(uVar3 >= 0x80) * 0x80);
      uVar3 = 1;
      if (DAT_3fcc9a10 == '\x01') {
        uVar3 = 0x10;
      }
      uVar1 = uVar2 & 0xff;
      if (uVar2 < uVar3) {
        uVar1 = uVar3;
      }
    }
  }
  return uVar1;
}
