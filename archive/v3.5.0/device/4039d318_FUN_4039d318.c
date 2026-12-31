/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039d318 FUN_4039d318 */

byte FUN_4039d318(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;

  bVar1 = *param_2;
  bVar2 = bVar1 & 0x1f;
  if ((bVar1 & 0x60) == 0) {
    if (1 < (byte)(param_2[1] - 8)) {
      bVar3 = 1;
      if (param_2[1] != 5) {
        bVar3 = bVar1 & 0x60;
      }
      if (bVar3 == 0) goto LAB_4039d355;
    }
    if (DAT_3fccced6 == '\x01') {
      return bVar1 & 0x60;
    }
  }
LAB_4039d355:
  if ((((bVar1 >> 2 & 7) != 0) && (DAT_3fccced2 == '\x02')) && (DAT_3fccced3 == '\x01')) {
    bVar2 = bVar1 & 3;
  }
  return bVar2;
}
