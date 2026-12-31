/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383ae8 FUN_40383ae8 */

uint FUN_40383ae8(uint param_1,uint param_2)

{
  uint uVar1;

  uVar1 = 0;
  if ((-1 < (int)param_2) &&
     ((int)param_2 <
      (int)(*(uint *)(&DAT_3fcb1d50 + (uint)(byte)(&DAT_3fcb218c)[(param_1 & 0xff) * 0x34c] * 0x3dc)
            >> 6 & 0x1f))) {
    memw();
    uVar1 = *(uint *)((param_2 & 0xffff) * 0x20 + (&DAT_3fcb2188)[(param_1 & 0xff) * 0xd3] + 0x510)
            >> 0x1d & 3;
  }
  return uVar1;
}
