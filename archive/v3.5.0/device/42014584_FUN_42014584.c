/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42014584 FUN_42014584 */

uint FUN_42014584(uint param_1)

{
  uint uVar1;
  uint uVar2;

  if (param_1 == 0xb) {
    uVar1 = FUN_4200a5b4();
  }
  else {
    if (10 < param_1) {
      FUN_40396858(0,0,0);
    }
    if (param_1 == 5) {
      uVar2 = ets_efuse_get_wp_pad();
      uVar1 = 0x1c;
      if (uVar2 != 0x3f) {
        uVar1 = uVar2 & 0x3f;
      }
    }
    else {
      if (param_1 < 5) {
        uVar1 = ets_efuse_get_spiconfig();
        if (uVar1 != 0) {
          return uVar1 >> (param_1 * 6 & 0x1f) & 0x3f;
        }
      }
      else {
        uVar1 = FUN_4201515c();
        if (uVar1 != 0) {
          return uVar1 >> (param_1 * 6 - 0x24 & 0x1f) & 0x3f;
        }
      }
      uVar1 = (uint)(byte)(&DAT_3c056a20)[param_1];
    }
  }
  return uVar1;
}
