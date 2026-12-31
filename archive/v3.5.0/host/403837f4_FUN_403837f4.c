/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403837f4 FUN_403837f4 */

undefined4
FUN_403837f4(uint param_1,uint param_2,undefined1 param_3,undefined1 param_4,uint param_5,
            undefined1 param_6,byte param_7,int param_8,uint param_9)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  uVar1 = param_1 & 0xff;
  param_5 = param_5 & 0xffff;
  if ((((int)param_2 < 0) ||
      ((int)(*(uint *)(&DAT_3fcb1d50 + (uint)(byte)(&DAT_3fcb218c)[uVar1 * 0x34c] * 0x3dc) >> 6 &
            0x1f) <= (int)param_2)) || (param_5 == 0)) {
    return 0xfffffffe;
  }
  iVar5 = param_2 * 0x38 + (uint)(byte)(&DAT_3fcb218c)[uVar1 * 0x34c] * 0x3dc;
  if (*(int *)(&DAT_3fcb1dc4 + iVar5) != 0) {
    iVar3 = (param_2 & 0xffff) * 0x20 + 0x500;
    piVar2 = (int *)(iVar3 + (&DAT_3fcb2188)[uVar1 * 0xd3]);
    memw();
    if (-1 < *piVar2) {
      *(uint *)(&DAT_3fcb1dcc + iVar5) = param_9;
      FUN_403834d4(&DAT_3fcb2180 + (param_1 & 0xff) * 0xd3,param_2,param_3,param_4,0,param_5,1,
                   param_6);
      uVar7 = 0x80000;
      if (param_9 != 0) {
        uVar7 = (((param_9 - 1) + param_5) / param_5 & 0x3ff) << 0x13;
      }
      memw();
      piVar2[4] = (param_7 & 3) << 0x1d | param_9 & 0x7ffff | uVar7;
      memw();
      piVar2[5] = param_8;
      FUN_403840cc();
      iVar6 = (&DAT_3fcb2188)[uVar1 * 0xd3];
      puVar4 = (uint *)(iVar3 + iVar6);
      memw();
      puVar4[3] = 2;
      iVar5 = param_2 * 0x38 + (uint)(byte)(&DAT_3fcb218c)[uVar1 * 0x34c] * 0x3dc;
      memw();
      uVar1 = *(uint *)(iVar6 + 0x408) & 1;
      if ((&DAT_3fcb1dc1)[iVar5] == '\0') {
        uVar1 = uVar1 ^ 1;
      }
      else {
        (&DAT_3fcb1dc1)[iVar5] = 0;
      }
      memw();
      memw();
      *puVar4 = *puVar4 & 0xdfffffff;
      memw();
      memw();
      *puVar4 = uVar1 << 0x1d | *puVar4;
      memw();
      memw();
      memw();
      memw();
      memw();
      memw();
      memw();
      memw();
      *puVar4 = *puVar4 & 0xbfffffff | 0x80000000;
      FUN_403840e0();
      return 0;
    }
  }
  return 0xfffffffa;
}
