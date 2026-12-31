/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42038aa8 FUN_42038aa8 */

undefined4
FUN_42038aa8(char *param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
            undefined4 param_5,char param_6)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;

  puVar3 = *(undefined1 **)(param_1 + 0x48);
  *puVar3 = param_2;
  puVar3[1] = param_3;
  uVar4 = *(undefined4 *)(param_1 + 0xa4);
  uVar6 = (undefined1)((uint)param_4 >> 8);
  puVar3[3] = uVar6;
  uVar5 = (undefined1)((uint)param_5 >> 8);
  puVar3[5] = uVar5;
  puVar3[6] = 0;
  puVar3[7] = 0;
  puVar3[2] = (char)param_4;
  puVar3[4] = (char)param_5;
  FUN_4202c774(uVar4);
  *(char **)(param_1 + 0x6c) = param_1 + 0x58;
  *(undefined1 **)(param_1 + 0x78) = puVar3;
  param_1[0x8c] = -0xc;
  param_1[0x8d] = '\x01';
  param_1[0x8e] = '\0';
  param_1[0x8f] = '\0';
  *(char **)(param_1 + 0x68) = param_1;
  *(undefined1 **)(param_1 + 0x7c) = &DAT_3fca73f4;
  param_1[0x80] = '\0';
  param_1[0x81] = '\0';
  param_1[0x82] = '\0';
  param_1[0x83] = '\0';
  param_1[0x9c] = '\0';
  param_1[0x9d] = '\0';
  param_1[0x9e] = '\0';
  param_1[0x9f] = '\0';
  param_1[0xa0] = '\0';
  param_1[0xa1] = '\0';
  param_1[0xa2] = '\0';
  param_1[0xa3] = '\0';
  iVar1 = FUN_40383e3c(param_1 + 0x60);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x88);
  }
  FUN_4202c78c(*(undefined4 *)(param_1 + 0xa4));
  if ((iVar1 + 0xcU < 2) || (iVar1 == -9)) {
    puVar3 = *(undefined1 **)(param_1 + 0x48);
    *puVar3 = param_2;
    puVar3[1] = param_3;
    uVar4 = *(undefined4 *)(param_1 + 0xa4);
    puVar3[3] = uVar6;
    puVar3[5] = uVar5;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[2] = (char)param_4;
    puVar3[4] = (char)param_5;
    FUN_4202c774(uVar4);
    *(char **)(param_1 + 0x6c) = param_1 + 0x58;
    *(undefined1 **)(param_1 + 0x78) = puVar3;
    param_1[0x80] = '\0';
    param_1[0x81] = '\0';
    param_1[0x82] = '\0';
    param_1[0x83] = '\0';
    param_1[0x9c] = '\0';
    param_1[0x9d] = '\0';
    param_1[0x9e] = '\0';
    param_1[0x9f] = '\0';
    param_1[0xa0] = '\0';
    param_1[0xa1] = '\0';
    param_1[0xa2] = '\0';
    param_1[0xa3] = '\0';
    *(char **)(param_1 + 0x68) = param_1;
    *(undefined1 **)(param_1 + 0x7c) = &DAT_3fca73f4;
    param_1[0x8c] = -0xc;
    param_1[0x8d] = '\x01';
    param_1[0x8e] = '\0';
    param_1[0x8f] = '\0';
    iVar1 = FUN_40383e3c(param_1 + 0x60);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x88);
    }
    FUN_4202c78c(*(undefined4 *)(param_1 + 0xa4));
  }
  uVar4 = 1;
  if (iVar1 < 0) {
    uVar2 = FUN_4202c14c(*(undefined1 *)(*(int *)(param_1 + 0x54) + 4));
    if (((*param_1 != '\0') && (iVar1 == -0xe || iVar1 + 0xcU < 5)) && ((~uVar2 & 5) == 0)) {
      if (((param_6 != '\x01') && (1 < iVar1 + 0xcU)) && (iVar1 != -9)) {
        uVar4 = FUN_42038874(param_1);
        return uVar4;
      }
      memw();
      DAT_3fcb28fc = 1;
    }
    uVar4 = 0;
  }
  return uVar4;
}
