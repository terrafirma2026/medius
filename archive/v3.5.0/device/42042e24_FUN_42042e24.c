/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42042e24 FUN_42042e24 */

uint FUN_42042e24(void)

{
  uint uVar1;
  int iVar2;

  if (DAT_3fcc9744 != 0) {
    FUN_4038f384(DAT_3fcc9744,0xffffffff);
  }
  uVar1 = 0;
  memw();
  if (DAT_3fcc5178 != '\0') {
    uVar1 = FUN_4038afd0(0);
    uVar1 = (uVar1 & 0x3fff) << 2;
  }
  if (DAT_3fcb148c == '\0') {
LAB_42042ed0:
    if (((DAT_3fcb1874 == '\0') || (iVar2 = FUN_40392e78(&DAT_3fcb1878), iVar2 == 0)) &&
       ((DAT_3fcb1c5c == '\0' || (iVar2 = FUN_40392e78(&DAT_3fcb1c60), iVar2 == 0))))
    goto LAB_42042f06;
  }
  else {
    memw();
    if ((DAT_3fcc8d10 & 1) == 0) {
      iVar2 = FUN_40393558(&DAT_3fcb1490);
      if ((iVar2 == 0) && (iVar2 = FUN_40393578(&DAT_3fcb1490), iVar2 == 0)) goto LAB_42042e9f;
    }
    else {
      memw();
      if ((DAT_3fcc8d10 & 8) == 0) {
LAB_42042e9f:
        iVar2 = FUN_4037709c();
        memw();
        if (DAT_3fcc551c == 0) {
          iVar2 = FUN_4202cf9c(&DAT_3fcb1490);
        }
        else {
          if ((uint)(iVar2 - DAT_3fcc551c) < 8000) goto LAB_42042e94;
          memw();
          DAT_3fcc551c = 0;
          iVar2 = FUN_4202cf9c(&DAT_3fcb1490);
        }
        if (iVar2 == 0) goto LAB_42042ed0;
        goto LAB_42042efe;
      }
    }
LAB_42042e94:
    FUN_4202cf9c(&DAT_3fcb1490);
  }
LAB_42042efe:
  uVar1 = uVar1 | 8;
LAB_42042f06:
  if ((-1 < DAT_3fcb1488) && (0xff < DAT_3fcc5f1e)) {
    uVar1 = uVar1 | 0x10;
  }
  if ((((DAT_3fcb148c != '\0') && (iVar2 = FUN_40392ecc(&DAT_3fcb1490), iVar2 != 0)) ||
      ((DAT_3fcb1874 != '\0' && (iVar2 = FUN_40392ecc(&DAT_3fcb1878), iVar2 != 0)))) ||
     ((DAT_3fcb1c5c != '\0' && (iVar2 = FUN_40392ecc(&DAT_3fcb1c60), iVar2 != 0)))) {
    uVar1 = uVar1 | 0x20;
  }
  memw();
  if (DAT_3fcc51ca != 0) {
    uVar1 = uVar1 | 0x40;
  }
  if (-1 < DAT_3fcb1870) {
    uVar1 = uVar1 | 0x80;
  }
  if (DAT_3fcc7792 != '\0') {
    uVar1 = uVar1 | 0x100;
  }
  if (DAT_3fcc63de != '\0') {
    uVar1 = uVar1 | 0x200;
  }
  if (DAT_3fcc698c != '\0') {
    uVar1 = uVar1 | 0x400;
  }
  if (DAT_3fcc9744 != 0) {
    FUN_4038eff4(DAT_3fcc9744,0,0);
  }
  return uVar1;
}
