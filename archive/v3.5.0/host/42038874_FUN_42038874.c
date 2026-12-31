/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42038874 FUN_42038874 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_42038874(char *param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  char *pcVar4;
  char cVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;

  pcVar6 = param_1 + 0x60;
  cVar5 = '\x03';
  pcVar4 = param_1 + 0x58;
  do {
    puVar3 = *(undefined1 **)(param_1 + 0x48);
    *puVar3 = 0x80;
    puVar3[1] = 6;
    uVar8 = *(undefined4 *)(param_1 + 0xa4);
    puVar3[3] = 1;
    puVar3[6] = 0x12;
    puVar3[2] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[7] = 0;
    FUN_4202c774(uVar8);
    param_1[0x80] = '\x12';
    param_1[0x81] = '\0';
    param_1[0x82] = '\0';
    param_1[0x83] = '\0';
    *(undefined1 **)(param_1 + 0x78) = puVar3;
    *(char **)(param_1 + 0x68) = param_1;
    *(char **)(param_1 + 0x6c) = pcVar4;
    *(undefined1 **)(param_1 + 0x7c) = &DAT_3fca73f4;
    param_1[0x8c] = -0xc;
    param_1[0x8d] = '\x01';
    param_1[0x8e] = '\0';
    param_1[0x8f] = '\0';
    param_1[0x9c] = '\0';
    param_1[0x9d] = '\0';
    param_1[0x9e] = '\0';
    param_1[0x9f] = '\0';
    param_1[0xa0] = '\0';
    param_1[0xa1] = '\0';
    param_1[0xa2] = '\0';
    param_1[0xa3] = '\0';
    iVar1 = FUN_40383e3c(pcVar6);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x88);
    }
    FUN_4202c78c(*(undefined4 *)(param_1 + 0xa4));
    if (iVar1 != 0x1a) goto LAB_42038a56;
    iVar7 = memcmp(&DAT_3fca73f4,param_1 + 7,0x12);
    if (iVar7 == 0) {
      if ((DAT_3fcb28a4 == '\0') && ((DAT_3fcb28a8 == 9 || (DAT_3fcb28a8 == -8)))) {
        puVar3 = *(undefined1 **)(param_1 + 0x48);
        *puVar3 = 0x80;
        puVar3[1] = 8;
        uVar8 = *(undefined4 *)(param_1 + 0xa4);
        puVar3[2] = 0;
        puVar3[3] = 0;
        puVar3[4] = 0;
        puVar3[5] = 0;
        puVar3[6] = 1;
        puVar3[7] = 0;
        FUN_4202c774(uVar8);
        *(undefined1 **)(param_1 + 0x7c) = &DAT_3fca73f4;
        param_1[0x80] = '\x01';
        param_1[0x81] = '\0';
        param_1[0x82] = '\0';
        param_1[0x83] = '\0';
        *(undefined1 **)(param_1 + 0x78) = puVar3;
        *(char **)(param_1 + 0x68) = param_1;
        *(char **)(param_1 + 0x6c) = pcVar4;
        param_1[0x8c] = -0xc;
        param_1[0x8d] = '\x01';
        param_1[0x8e] = '\0';
        param_1[0x8f] = '\0';
        param_1[0x9c] = '\0';
        param_1[0x9d] = '\0';
        param_1[0x9e] = '\0';
        param_1[0x9f] = '\0';
        param_1[0xa0] = '\0';
        param_1[0xa1] = '\0';
        param_1[0xa2] = '\0';
        param_1[0xa3] = '\0';
        iVar1 = FUN_40383e3c(pcVar6);
        if (iVar1 == 0) {
          iVar1 = *(int *)(param_1 + 0x88);
        }
        FUN_4202c78c(*(undefined4 *)(param_1 + 0xa4));
        if (DAT_3fcb28a8 == iVar1) {
          if (iVar1 < 0) {
            return 1;
          }
          if ((_DAT_3fca73f4 & 0xff) == (uint)DAT_3fcb28a5) {
            return 1;
          }
        }
        else {
LAB_42038a56:
          if (((1 < iVar1 + 0xcU) && (iVar1 < 0)) && (iVar1 != -9)) break;
        }
      }
      else {
        if (DAT_3fcb80b8 < 9) {
          return 1;
        }
        puVar3 = *(undefined1 **)(param_1 + 0x48);
        *puVar3 = 0x80;
        puVar3[1] = 6;
        uVar8 = *(undefined4 *)(param_1 + 0xa4);
        puVar3[3] = 2;
        puVar3[6] = 9;
        puVar3[2] = 0;
        puVar3[4] = 0;
        puVar3[5] = 0;
        puVar3[7] = 0;
        FUN_4202c774(uVar8);
        param_1[0x80] = '\t';
        param_1[0x81] = '\0';
        param_1[0x82] = '\0';
        param_1[0x83] = '\0';
        *(undefined1 **)(param_1 + 0x78) = puVar3;
        *(char **)(param_1 + 0x68) = param_1;
        *(char **)(param_1 + 0x6c) = pcVar4;
        *(undefined1 **)(param_1 + 0x7c) = &DAT_3fca73f4;
        param_1[0x8c] = -0xc;
        param_1[0x8d] = '\x01';
        param_1[0x8e] = '\0';
        param_1[0x8f] = '\0';
        param_1[0x9c] = '\0';
        param_1[0x9d] = '\0';
        param_1[0x9e] = '\0';
        param_1[0x9f] = '\0';
        param_1[0xa0] = '\0';
        param_1[0xa1] = '\0';
        param_1[0xa2] = '\0';
        param_1[0xa3] = '\0';
        iVar1 = FUN_40383e3c(pcVar6);
        if (iVar1 == 0) {
          iVar1 = *(int *)(param_1 + 0x88);
        }
        FUN_4202c78c(*(undefined4 *)(param_1 + 0xa4));
        if (iVar1 < 0x11) goto LAB_42038a56;
        if (((_DAT_3fca73f4 == _DAT_3fcb80bc) && (DAT_3fca73f8 == _DAT_3fcb80c0)) &&
           (DAT_3fca73fc == DAT_3fcb80c4)) {
          return 1;
        }
      }
    }
    cVar5 = cVar5 + -1;
  } while (cVar5 != '\0');
  uVar2 = FUN_4202c14c(*(undefined1 *)(*(int *)(param_1 + 0x54) + 4));
  if ((*param_1 != '\0') && ((~uVar2 & 5) == 0)) {
    iVar7 = (iVar1 >> 0x1f) + 1;
    if (iVar1 < 0) {
      if (iVar1 == -0xe) {
        iVar7 = 1;
      }
      if ((iVar7 == 0) && (4 < iVar1 + 0xcU)) {
        return 0;
      }
    }
    memw();
    DAT_3fcb28fc = 1;
  }
  return 0;
}
