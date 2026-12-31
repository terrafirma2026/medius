/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203816c FUN_4203816c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203816c(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  char *pcVar6;

  cVar2 = DAT_3fcb28de;
  if (DAT_3fcb28de == '\0') {
    uVar5 = 1;
  }
  else {
    uVar5 = 3;
  }
  memw();
  DAT_3fcb28fe = 1;
  iVar3 = FUN_42038010(param_1);
  if (iVar3 < 0) {
    iVar4 = 1;
    if (iVar3 != -8) {
      iVar4 = (iVar3 >> 0x1f) + 1;
    }
    DAT_3fcb28df = -1;
    if (iVar4 == 0) goto LAB_420381b5;
  }
  DAT_3fcb28df = cVar2;
LAB_420381b5:
  bVar1 = *(byte *)(*(int *)(param_1 + 0x4c) + 1);
  if (((bVar1 == 0) &&
      (pcVar6 = *(char **)(*(int *)(param_1 + 0x4c) + 0x2c0), pcVar6 != (char *)0x0)) &&
     (*pcVar6 != '\0')) {
    DAT_3fca7cf4._2_2_ = 1;
    DAT_3fca7cf4._0_1_ = bVar1;
    DAT_3fca7cf4._1_1_ = uVar5;
    DAT_3fca7cf8 = (uint)bVar1;
    FUN_4202c774(*(undefined4 *)(pcVar6 + 0xa4));
    *(char **)(pcVar6 + 0x6c) = pcVar6 + 0x58;
    *(char **)(pcVar6 + 0x68) = pcVar6;
    *(undefined1 **)(pcVar6 + 0x7c) = &DAT_3fca7cfc;
    *(undefined4 **)(pcVar6 + 0x78) = &DAT_3fca7cf4;
    pcVar6[0x80] = '\0';
    pcVar6[0x81] = '\0';
    pcVar6[0x82] = '\0';
    pcVar6[0x83] = '\0';
    pcVar6[0x8c] = 'd';
    pcVar6[0x8d] = '\0';
    pcVar6[0x8e] = '\0';
    pcVar6[0x8f] = '\0';
    pcVar6[0x9c] = '\0';
    pcVar6[0x9d] = '\0';
    pcVar6[0x9e] = '\0';
    pcVar6[0x9f] = '\0';
    pcVar6[0xa0] = '\0';
    pcVar6[0xa1] = '\0';
    pcVar6[0xa2] = '\0';
    pcVar6[0xa3] = '\0';
    FUN_40383e3c(pcVar6 + 0x60);
    FUN_4202c78c(*(undefined4 *)(pcVar6 + 0xa4));
  }
  return;
}
