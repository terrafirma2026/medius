/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383dc0 FUN_40383dc0 */

char FUN_40383dc0(uint param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  byte bVar1;
  char cVar2;
  int iVar3;

  cVar2 = '\0';
  if (((-1 < param_2) &&
      (bVar1 = (&DAT_3fcb218c)[(param_1 & 0xff) * 0x34c],
      param_2 < (int)(*(uint *)(&DAT_3fcb1d50 + (uint)bVar1 * 0x3dc) >> 6 & 0x1f))) &&
     (param_3 != 0 && param_4 != 0)) {
    FUN_403840cc();
    iVar3 = param_2 * 0x38 + (uint)bVar1 * 0x3dc;
    cVar2 = (&DAT_3fcb1da9)[iVar3];
    if (cVar2 != '\0') {
      if (*(int *)(&DAT_3fcb1dd4 + iVar3) == param_3) {
        *(int *)(&DAT_3fcb1dd4 + iVar3) = 0;
        *(int *)(&DAT_3fcb1dc4 + iVar3) = param_4;
        *(undefined4 *)(&DAT_3fcb1dc8 + iVar3) = param_5;
      }
      else {
        cVar2 = '\0';
      }
    }
    FUN_403840e0();
  }
  return cVar2;
}
