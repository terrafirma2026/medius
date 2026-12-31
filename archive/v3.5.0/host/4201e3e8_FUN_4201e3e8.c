/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e3e8 FUN_4201e3e8 */

uint FUN_4201e3e8(uint param_1)

{
  uint uVar1;
  uint uVar2;

  if (10 < param_1) {
    FUN_40391eb0(0,0,0);
  }
  if (param_1 == 5) {
    uVar1 = ets_efuse_get_wp_pad();
    uVar2 = 0x1c;
    if (uVar1 != 0x3f) {
      uVar2 = uVar1 & 0x3f;
    }
  }
  else {
    if (param_1 < 5) {
      uVar2 = ets_efuse_get_spiconfig();
      if (uVar2 != 0) {
        return uVar2 >> (param_1 * 6 & 0x1f) & 0x3f;
      }
    }
    else {
      uVar2 = FUN_4201eff8();
      if (uVar2 != 0) {
        return uVar2 >> (param_1 * 6 - 0x24 & 0x1f) & 0x3f;
      }
    }
    uVar2 = (uint)(byte)(&DAT_3c06149c)[param_1];
  }
  return uVar2;
}
