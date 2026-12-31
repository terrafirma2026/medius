/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021aa8 FUN_42021aa8 */

float FUN_42021aa8(float param_1)

{
  uint uVar1;
  uint uVar2;
  float fStack_30;

  uVar2 = ((uint)param_1 >> 0x17 & 0xff) - 0x7f;
  if ((int)uVar2 < 0x17) {
    if (ABS(param_1) == 0.0) {
      return param_1;
    }
    if ((int)uVar2 < 0) {
      memw();
      memw();
      return (float)(CONCAT44((uint)param_1 >> 0x1f,
                              (int)((*(float *)(&DAT_3c062028 + ((int)param_1 >> 0x1f) * -4) +
                                    (float)((-((uint)param_1 & 0x7fffff) >> 0x1f) << 0x16 |
                                           (uint)param_1 & 0xfff00000)) -
                                   *(float *)(&DAT_3c062028 + ((int)param_1 >> 0x1f) * -4)) * 2) >>
                    1);
    }
    uVar1 = 0x7fffff >> (uVar2 & 0x1f);
    if ((uVar1 & (uint)param_1) == 0) {
      return param_1;
    }
    uVar1 = uVar1 >> 1;
    fStack_30 = param_1;
    if ((uVar1 & (uint)param_1) != 0) {
      fStack_30 = (float)(uVar1 & (uint)param_1 ^ (uint)param_1 | 0x200000 >> (uVar2 & 0x1f));
    }
    memw();
    memw();
    param_1 = (*(float *)(&DAT_3c062028 + ((int)param_1 >> 0x1f) * -4) + fStack_30) -
              *(float *)(&DAT_3c062028 + ((int)param_1 >> 0x1f) * -4);
  }
  else {
    if ((uint)ABS(param_1) < 0x7f800000) {
      return param_1;
    }
    param_1 = param_1 + param_1;
  }
  return param_1;
}
