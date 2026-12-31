/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039b6b4 FUN_4039b6b4 */

int FUN_4039b6b4(uint param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  ushort *puVar4;
  ushort *puVar5;

  if (DAT_3fcb2160 != 0) {
    puVar4 = &DAT_3fccdcc4;
    puVar5 = &DAT_3fccdccc;
    uVar3 = 1;
    do {
      uVar2 = uVar3 & 0xff;
      bVar1 = uVar3 != 4;
      if (((5 < *puVar4) && (*puVar5 + 5 < 0x2000)) && ((byte)(&DAT_3fcb6885)[*puVar5] == param_1))
      {
        return uVar3 - 1;
      }
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (bVar1 && uVar2 < DAT_3fcb2160);
  }
  return -1;
}
