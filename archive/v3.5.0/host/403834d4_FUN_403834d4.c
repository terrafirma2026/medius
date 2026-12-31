/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403834d4 FUN_403834d4 */

void FUN_403834d4(int param_1,uint param_2,uint param_3,uint param_4,int param_5,uint param_6,
                 byte param_7,char param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 8);
  iVar2 = param_2 * 0x20 + iVar3;
  memw();
  *(undefined4 *)(iVar2 + 0x50c) = 0;
  memw();
  *(undefined4 *)(iVar2 + 0x508) = 0xffffffff;
  memw();
  memw();
  *(uint *)(iVar3 + 0x418) = 1 << 0x20 - (0x20 - (param_2 & 0xf)) | *(uint *)(iVar3 + 0x418);
  uVar1 = (param_7 & 3) << 0x14 | param_6 & 0x7ff | param_5 << 0x12 | (param_4 & 0xf) << 0xb |
          (param_3 & 0x7f) << 0x16;
  if ((char)param_4 < '\0') {
    uVar1 = uVar1 | 0x8000;
  }
  if (param_8 == '\x01') {
    memw();
    memw();
    memw();
    memw();
    if ((*(uint *)(iVar3 + 0x440) >> 0x11 & 3) != 2) {
      uVar1 = uVar1 | 0x20000;
    }
  }
  if (param_5 == 3) {
    uVar1 = uVar1 | 0x20000000;
  }
  memw();
  *(uint *)(iVar2 + 0x500) = uVar1;
  iVar3 = param_2 * 0x38 + (uint)*(byte *)(param_1 + 0xc) * 0x3dc;
  if ((&DAT_3fcb1daa)[iVar3] == '\0') {
    memw();
    *(undefined4 *)(iVar2 + 0x504) = 0;
  }
  else {
    memw();
    *(uint *)(iVar2 + 0x504) =
         (uint)(byte)(&DAT_3fcb1dac)[iVar3] << 7 | (uint)(byte)(&DAT_3fcb1dab)[iVar3] << 0x10 |
         (uint)(byte)(&DAT_3fcb1dad)[iVar3] | 0x80000000;
  }
  return;
}
