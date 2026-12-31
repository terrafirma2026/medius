/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403875e8 FUN_403875e8 */

uint FUN_403875e8(int param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;

  uVar1 = *(uint *)(&DAT_3fcc1038 + param_1 * 0x3e4) & 0xf;
  if (((uVar1 < param_2) ||
      (((uint)(byte)(&DAT_3fcd7c18)[param_1] & 1 << ((byte)param_2 & 0x1f)) != 0)) &&
     (param_2 = 0, uVar1 != 0)) {
    bVar2 = 1;
    do {
      if (((uint)(byte)(&DAT_3fcd7c18)[param_1] & 1 << (bVar2 & 0x1f)) == 0) {
        return (uint)bVar2;
      }
      bVar2 = bVar2 + 1;
    } while (bVar2 <= uVar1);
    param_2 = 0;
  }
  return param_2;
}
