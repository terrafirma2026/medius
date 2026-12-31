/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403899bc FUN_403899bc */

void FUN_403899bc(undefined4 param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;

  uVar2 = 0;
  if ((param_2 & 0xffff) == 0) goto LAB_403899c7;
  do {
    while( true ) {
      uVar2 = uVar2 & 0xffffcfff;
      FUN_40391e18();
LAB_403899c7:
      if (0x1ffffff < param_2 + 0xbe000000) break;
      if (param_2 + param_3 + 0xbdffffff < 0x2000000) goto LAB_403899f4;
    }
  } while ((0x1ffffff < param_2 + 0xc4000000) || (0x1ffffff < param_2 + param_3 + 0xc3ffffff));
LAB_403899f4:
  uVar1 = param_3 + 0xffffU >> 0x10;
  if (uVar1 != 0) {
    uVar1 = uVar1 * 0x10000 - 0x10000 >> 0x10;
    while( true ) {
      *(undefined4 *)(((param_2 >> 0x10 & 0x1ff) + 0x18031400) * 4) = 0x4000;
      param_2 = param_2 + 0x10000;
      if (uVar1 == 0 || (bool)((byte)(uVar2 >> 4) & 1)) break;
      uVar1 = uVar1 - 1;
    }
  }
  return;
}
