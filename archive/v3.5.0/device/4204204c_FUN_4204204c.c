/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204204c FUN_4204204c */

undefined4 FUN_4204204c(undefined1 *param_1,undefined1 *param_2,undefined2 *param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (DAT_3fcc9744 == 0) {
    if (DAT_3fcb148c == '\0') {
      return 0;
    }
    if (5 < DAT_3fcb1488) {
      return 0;
    }
    memw();
    if (DAT_3fcb17c9 != '\0') {
      return 0;
    }
    if (DAT_3fcb1490 == 0) {
      return 0;
    }
    if (*(char *)(DAT_3fcb1490 + 0x12a) != '\0') {
      return 0;
    }
  }
  else {
    FUN_4038f384(DAT_3fcc9744,0xffffffff);
    uVar1 = 0;
    iVar2 = DAT_3fcc9744;
    if ((DAT_3fcb148c == '\0') || (uVar1 = 0, 5 < DAT_3fcb1488)) goto LAB_420420be;
    memw();
    if (DAT_3fcb17c9 != '\0') {
      uVar1 = 0;
      goto LAB_420420be;
    }
    uVar1 = 0;
    if ((DAT_3fcb1490 == 0) || (*(char *)(DAT_3fcb1490 + 0x12a) != '\0')) goto LAB_420420be;
  }
  iVar2 = DAT_3fcc9744;
  uVar1 = 0;
  memw();
  if (DAT_3fcc77cb == '\0') {
    uVar1 = 1;
    *param_1 = (&DAT_3fcca498)[DAT_3fcb1488];
    *param_2 = *(undefined1 *)(DAT_3fcb1490 + 4);
    *param_3 = DAT_3fcb148e;
  }
LAB_420420be:
  if (iVar2 != 0) {
    FUN_4038eff4(iVar2,0,0);
  }
  return uVar1;
}
