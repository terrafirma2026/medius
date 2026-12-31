/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40389934 FUN_40389934 */

void FUN_40389934(undefined4 param_1,int param_2,uint param_3,uint param_4,uint param_5,
                 uint *param_6)

{
  uint uVar1;
  uint uVar2;

  uVar2 = 0;
  if (((param_3 | param_4) & 0xffff) == 0) goto LAB_40389943;
  do {
    while( true ) {
      do {
        uVar2 = uVar2 & 0xffffcfff;
        FUN_40391e18();
LAB_40389943:
      } while (0x3fffffff < ((param_5 - 1) + param_4 | param_4 | param_5));
      if (0x1ffffff < param_3 + 0xbe000000) break;
      if (param_3 + param_5 + 0xbdffffff < 0x2000000) goto LAB_40389980;
    }
  } while ((0x1ffffff < param_3 + 0xc4000000) || (0x1ffffff < param_3 + param_5 + 0xc3ffffff));
LAB_40389980:
  param_4 = param_4 >> 0x10;
  uVar1 = param_5 + 0xffff >> 0x10;
  *param_6 = param_5 + 0xffff & 0xffff0000;
  if (uVar1 != 0) {
    do {
      uVar1 = uVar1 - 1;
      *(uint *)(((param_3 >> 0x10 & 0x1ff) + 0x18031400) * 4) =
           param_4 | (uint)(param_2 != 1) << 0xf;
      param_3 = param_3 + 0x10000;
      param_4 = param_4 + 1;
    } while (uVar1 != 0 && !(bool)((byte)(uVar2 >> 4) & 1));
  }
  return;
}
