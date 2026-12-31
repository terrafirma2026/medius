/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42038624 FUN_42038624 */

char FUN_42038624(char *param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
                 undefined4 param_5,uint param_6,uint *param_7,undefined4 param_8)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;

  puVar4 = *(undefined1 **)(param_1 + 0x48);
  *puVar4 = param_2;
  puVar4[1] = param_3;
  uVar6 = *(undefined4 *)(param_1 + 0xa4);
  puVar4[2] = (char)param_4;
  puVar4[3] = (char)((uint)param_4 >> 8);
  puVar4[4] = (char)param_5;
  puVar4[5] = (char)((uint)param_5 >> 8);
  puVar4[6] = (char)param_6;
  puVar4[7] = (char)(param_6 >> 8);
  FUN_4202c774(uVar6);
  *(undefined1 **)(param_1 + 0x78) = puVar4;
  *(undefined1 **)(param_1 + 0x7c) = &DAT_3fca73f4;
  *(char **)(param_1 + 0x68) = param_1;
  *(char **)(param_1 + 0x6c) = param_1 + 0x58;
  *(uint *)(param_1 + 0x80) = param_6 & 0xffff;
  *(undefined4 *)(param_1 + 0x8c) = param_8;
  param_1[0x9c] = '\0';
  param_1[0x9d] = '\0';
  param_1[0x9e] = '\0';
  param_1[0x9f] = '\0';
  param_1[0xa0] = '\0';
  param_1[0xa1] = '\0';
  param_1[0xa2] = '\0';
  param_1[0xa3] = '\0';
  uVar2 = FUN_40383e3c(param_1 + 0x60);
  if (uVar2 == 0) {
    uVar2 = *(uint *)(param_1 + 0x88);
  }
  FUN_4202c78c(*(undefined4 *)(param_1 + 0xa4));
  if (param_7 != (uint *)0x0) {
    *param_7 = uVar2;
  }
  if (-1 < (int)uVar2) {
    return (-((int)(param_6 & 0xffff) < (int)(uVar2 - 8)) & 3U) + 1;
  }
  if (uVar2 == 0xfffffff8) {
    return '\x02';
  }
  if (((uVar2 + 0xc < 2) || ((uVar2 & 0xfffffffb) == 0xfffffff2)) || (uVar2 == 0xfffffff7)) {
    puVar4 = *(undefined1 **)(param_1 + 0x48);
    *puVar4 = 0x80;
    puVar4[1] = 6;
    uVar6 = *(undefined4 *)(param_1 + 0xa4);
    puVar4[3] = 1;
    puVar4[6] = 0x12;
    puVar4[2] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    puVar4[7] = 0;
    FUN_4202c774(uVar6);
    param_1[0x80] = '\x12';
    param_1[0x81] = '\0';
    param_1[0x82] = '\0';
    param_1[0x83] = '\0';
    *(undefined1 **)(param_1 + 0x78) = puVar4;
    *(char **)(param_1 + 0x68) = param_1;
    *(char **)(param_1 + 0x6c) = param_1 + 0x58;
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
    uVar3 = FUN_40383e3c(param_1 + 0x60);
    if (uVar3 == 0) {
      uVar3 = *(uint *)(param_1 + 0x88);
    }
    FUN_4202c78c(*(undefined4 *)(param_1 + 0xa4));
    iVar5 = ((int)uVar3 >> 0x1f) + 1;
    if ((int)uVar3 < 0) {
      if (uVar3 == 0xfffffff8) {
        iVar5 = 1;
      }
      if (iVar5 == 0) {
        if ((((uVar3 & 0xfffffffb) == 0xfffffff2) &&
            (uVar2 = FUN_4202c14c(*(undefined1 *)(*(int *)(param_1 + 0x54) + 4)), *param_1 != '\0'))
           && ((~uVar2 & 5) == 0)) {
          memw();
          DAT_3fcb28fc = 1;
        }
        goto LAB_420386cd;
      }
    }
    cVar1 = '\0';
    if ((uVar2 & 0xfffffffb) == 0xfffffff2) {
      cVar1 = '\x03';
    }
  }
  else {
LAB_420386cd:
    cVar1 = -1;
  }
  return cVar1;
}
