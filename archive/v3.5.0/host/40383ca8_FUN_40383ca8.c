/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383ca8 FUN_40383ca8 */

undefined4
FUN_40383ca8(uint param_1,uint param_2,undefined1 param_3,undefined1 param_4,uint param_5,
            undefined1 param_6,byte param_7,uint param_8,uint param_9)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;

  param_5 = param_5 & 0xffff;
  if (-1 < (int)param_2) {
    uVar1 = (uint)(byte)(&DAT_3fcb218c)[(param_1 & 0xff) * 0x34c];
    if (((int)param_2 < (int)(*(uint *)(&DAT_3fcb1d50 + uVar1 * 0x3dc) >> 6 & 0x1f)) &&
       (param_5 != 0)) {
      iVar3 = param_2 * 0x38 + uVar1 * 0x3dc;
      if (*(int *)(&DAT_3fcb1dc4 + iVar3) != 0) {
        puVar2 = (uint *)((param_2 & 0xffff) * 0x20 + 0x500 +
                         (&DAT_3fcb2188)[(param_1 & 0xff) * 0xd3]);
        memw();
        if (-1 < (int)*puVar2) {
          *(uint *)(&DAT_3fcb1dcc + iVar3) = param_9;
          FUN_403834d4(&DAT_3fcb2180 + (param_1 & 0xff) * 0xd3,param_2,param_3,param_4,0,param_5,1,
                       param_6);
          uVar4 = 0x80000;
          if (param_9 != 0) {
            uVar4 = (((param_9 - 1) + param_5) / param_5 & 0x3ff) << 0x13;
          }
          memw();
          puVar2[4] = (param_7 & 3) << 0x1d | param_9 & 0x7ffff | uVar4;
          memw();
          puVar2[5] = param_8;
          memw();
          puVar2[3] = 2;
          memw();
          *(uint *)(&DAT_3fcb1dd0 + param_2 * 0x38 + uVar1 * 0x3dc) =
               *puVar2 & 0x3fffffff | 0x80000000;
          return 0;
        }
      }
      return 0xfffffffa;
    }
  }
  return 0xfffffffe;
}
