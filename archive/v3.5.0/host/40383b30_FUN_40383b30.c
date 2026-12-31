/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383b30 FUN_40383b30 */

undefined4
FUN_40383b30(uint param_1,uint param_2,undefined1 param_3,byte param_4,uint param_5,
            undefined1 param_6,byte param_7,int param_8,uint param_9)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;

  uVar1 = param_1 & 0xff;
  param_5 = param_5 & 0xffff;
  if (-1 < (int)param_2) {
    if ((((int)param_2 <
          (int)(*(uint *)(&DAT_3fcb1d50 + (uint)(byte)(&DAT_3fcb218c)[uVar1 * 0x34c] * 0x3dc) >> 6 &
               0x1f)) && (param_5 != 0)) && (param_9 <= param_5)) {
      iVar3 = param_2 * 0x38 + (uint)(byte)(&DAT_3fcb218c)[uVar1 * 0x34c] * 0x3dc;
      if (*(int *)(&DAT_3fcb1dc4 + iVar3) != 0) {
        iVar4 = (param_2 & 0xffff) * 0x20 + 0x500;
        piVar2 = (int *)(iVar4 + (&DAT_3fcb2188)[uVar1 * 0xd3]);
        memw();
        if (-1 < *piVar2) {
          *(uint *)(&DAT_3fcb1dcc + iVar3) = param_9;
          FUN_403834d4(&DAT_3fcb2180 + (param_1 & 0xff) * 0xd3,param_2,param_3,param_4 | 0x80,3,
                       param_5,1,param_6);
          (&DAT_3fcb1dc1)[iVar3] = 0;
          memw();
          piVar2[4] = (param_7 & 3) << 0x1d | param_9 | 0x80000;
          memw();
          piVar2[5] = param_8;
          FUN_403840cc();
          iVar3 = (&DAT_3fcb2188)[uVar1 * 0xd3];
          puVar5 = (uint *)(iVar4 + iVar3);
          memw();
          puVar5[3] = 2;
          iVar4 = (uint)(byte)(&DAT_3fcb218c)[uVar1 * 0x34c] * 0x3dc + param_2 * 0x38;
          memw();
          uVar1 = *(uint *)(iVar3 + 0x408) & 1;
          if ((&DAT_3fcb1dc1)[iVar4] == '\0') {
            uVar1 = uVar1 ^ 1;
          }
          else {
            (&DAT_3fcb1dc1)[iVar4] = 0;
          }
          memw();
          memw();
          *puVar5 = *puVar5 & 0xdfffffff;
          memw();
          memw();
          *puVar5 = uVar1 << 0x1d | *puVar5;
          memw();
          memw();
          memw();
          memw();
          memw();
          memw();
          memw();
          memw();
          *puVar5 = *puVar5 & 0xbfffffff | 0x80000000;
          FUN_403840e0();
          return 0;
        }
      }
      return 0xfffffffa;
    }
  }
  return 0xfffffffe;
}
