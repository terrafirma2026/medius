/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42042d50 FUN_42042d50 */

undefined4 FUN_42042d50(short *param_1,short *param_2,undefined1 *param_3,char *param_4)

{
  uint uVar1;
  char cVar2;
  uint uVar3;

  uVar1 = DAT_3fcb1488;
  uVar3 = DAT_3fcb1870;
  if ((int)DAT_3fcb1488 < 6) {
    if (5 < (int)DAT_3fcb1870) {
      if ((int)DAT_3fcb1488 < 0) {
        return 0;
      }
      if (0xff < DAT_3fcc5f1e) {
LAB_42042d94:
        memw();
        *param_1 = (ushort)(DAT_3fcc5a84 < 0xffff) * (short)DAT_3fcc5a84 -
                   (ushort)(DAT_3fcc5a84 >= 0xffff);
        uVar1 = FUN_4202f71c((&DAT_3fcca490)[uVar1]);
        uVar1 = (uVar1 & 0xffff) * 1000;
        *param_2 = (ushort)(uVar1 < 0xffff) * (short)uVar1 - (ushort)(uVar1 >= 0xffff);
        *param_3 = 1;
        *param_4 = '\0';
        return 1;
      }
      cVar2 = '\0';
      uVar3 = DAT_3fcb1488;
      goto LAB_42042deb;
    }
    if (-1 < (int)DAT_3fcb1488) {
      if (0xff < DAT_3fcc5f1e) goto LAB_42042d94;
      cVar2 = (char)((int)DAT_3fcb1870 >> 0x1f) + '\x01';
      if ((int)DAT_3fcb1870 < 0) {
        uVar3 = DAT_3fcb1488;
      }
      goto LAB_42042deb;
    }
    if ((int)DAT_3fcb1870 < 0) {
      return 0;
    }
  }
  else if (5 < DAT_3fcb1870) {
    return 0;
  }
  cVar2 = '\x01';
LAB_42042deb:
  *param_1 = 0;
  uVar1 = FUN_4202f71c((&DAT_3fcca490)[uVar3]);
  uVar1 = (uVar1 & 0xffff) * 1000;
  *param_2 = (ushort)(uVar1 < 0xffff) * (short)uVar1 - (ushort)(uVar1 >= 0xffff);
  *param_3 = 0;
  *param_4 = cVar2;
  return 1;
}
