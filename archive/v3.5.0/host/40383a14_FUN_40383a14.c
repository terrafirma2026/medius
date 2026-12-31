/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383a14 FUN_40383a14 */

char FUN_40383a14(uint param_1,uint param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;

  cVar2 = '\0';
  if (-1 < (int)param_2) {
    bVar1 = (&DAT_3fcb218c)[(param_1 & 0xff) * 0x34c];
    if ((int)param_2 < (int)(*(uint *)(&DAT_3fcb1d50 + (uint)bVar1 * 0x3dc) >> 6 & 0x1f) &&
        param_3 != 0) {
      FUN_403840cc();
      iVar3 = param_2 * 0x38 + (uint)bVar1 * 0x3dc;
      cVar2 = (&DAT_3fcb1da9)[iVar3];
      if (cVar2 != '\0') {
        if (*(int *)(&DAT_3fcb1dc4 + iVar3) == 0) {
          cVar2 = '\0';
        }
        else {
          memw();
          if (*(int *)((param_2 & 0xffff) * 0x20 + 0x500 + (&DAT_3fcb2188)[(param_1 & 0xff) * 0xd3])
              < 0) {
            cVar2 = '\0';
          }
          else {
            *(int *)(&DAT_3fcb1dd4 + iVar3) = param_3;
          }
        }
      }
      FUN_403840e0();
    }
  }
  return cVar2;
}
