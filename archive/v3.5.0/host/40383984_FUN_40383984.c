/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383984 FUN_40383984 */

void FUN_40383984(uint param_1,uint param_2)

{
  if (-1 < (int)param_2) {
    if ((int)param_2 <
        (int)(*(uint *)(&DAT_3fcb1d50 +
                       (uint)(byte)(&DAT_3fcb218c)[(param_1 & 0xff) * 0x34c] * 0x3dc) >> 6 & 0x1f))
    {
      memw();
      *(undefined4 *)((param_2 & 0xffff) * 0x20 + 0x500 + (&DAT_3fcb2188)[(param_1 & 0xff) * 0xd3])
           = *(undefined4 *)
              (&DAT_3fcb1dd0 +
              param_2 * 0x38 + (uint)(byte)(&DAT_3fcb218c)[(param_1 & 0xff) * 0x34c] * 0x3dc);
    }
  }
  return;
}
