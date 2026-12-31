/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420151f8 FUN_420151f8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4
FUN_420151f8(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            char param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  uint *puVar11;
  undefined4 uVar12;
  int iVar13;

  iVar8 = param_2[7];
  iVar6 = param_2[8];
  if (iVar8 == 0) {
    if (1 < iVar6) {
      return 0x102;
    }
    uVar12 = *param_1;
    puVar11 = &DR_REG_SPI1_BASE;
LAB_42015232:
    uVar1 = *(undefined1 *)(param_2 + 2);
    uVar2 = *(undefined1 *)(param_2 + 1);
    iVar10 = param_2[10];
    uVar5 = param_2[0xb];
    iVar13 = 0xb;
    puVar9 = param_1;
    while( true ) {
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
      if (iVar13 == 0) break;
      iVar13 = iVar13 + -1;
    }
    *(undefined1 *)((int)param_1 + 0xd) = uVar1;
    *(undefined1 *)((int)param_1 + 0xe) = uVar2;
    param_5 = *(char *)((int)param_2 + 0x26);
    *param_1 = uVar12;
    param_1[1] = puVar11;
    param_1[2] = iVar6;
    param_1[5] = iVar10;
    param_1[10] = uVar5;
    if (param_5 != '\0') {
      if (iVar6 == 0 && iVar8 == 0) {
        *(char *)(param_1 + 3) = (char)*param_2;
        memw();
        param_1[4] = param_2[3];
        goto LAB_4201531d;
      }
      goto LAB_42015274;
    }
  }
  else {
    if (iVar8 == 1) {
      if (5 < iVar6) {
        return 0x102;
      }
      uVar12 = *param_1;
      puVar11 = &DR_REG_SPI2_BASE;
      goto LAB_42015232;
    }
    if (2 < iVar6) {
      return 0x102;
    }
    if (iVar8 == 2) {
      uVar12 = *param_1;
      puVar11 = &DR_REG_SPI3_BASE;
      goto LAB_42015232;
    }
LAB_42015274:
    FUN_403967c0();
  }
  iVar6 = param_2[5];
  uVar4 = FUN_42015194(param_2);
  iVar6 = (iVar6 + 1) * 0x50;
  if (-1000 < iVar6) {
    param_5 = (char)((iVar6 / 1000) / (int)(80000000 / (80000000 / uVar4)));
  }
  *(char *)(param_1 + 3) = param_5;
  if (param_2[7] == 0) {
    bVar3 = FUN_42015194(param_2);
    uVar7 = 0x80000000;
    if (bVar3 != 1) {
      uVar7 = bVar3 - 1;
      uVar7 = (int)uVar7 / 2 << 8 | (uVar7 & 0xff) << 0x10 | uVar7;
    }
  }
  else {
    uVar4 = FUN_42015194(param_2);
    uVar7 = 0x80000000;
    if ((uVar4 & 0xff) != 1) {
      uVar7 = (uVar4 & 0xff) - 1;
      uVar7 = (((uVar4 & 0xff) >> 1) - 1 & 0xff) << 6 | (uVar7 & 0xff) << 0xc | uVar7;
    }
  }
  iVar10 = param_2[10];
  memw();
  param_1[4] = uVar7;
LAB_4201531d:
  if (*(char *)(param_2 + 9) != '\0') {
    param_1[6] = param_1[6] | 3;
    *(undefined1 *)(param_1 + 0xb) = *(undefined1 *)(param_2 + 0xd);
    *(undefined1 *)((int)param_1 + 0x2d) = *(undefined1 *)((int)param_2 + 0x35);
  }
  if (*(char *)((int)param_2 + 0x25) != '\0') {
    param_1[6] = param_1[6] | 4;
  }
  if (iVar10 == 0x11) {
    param_1[9] = param_1[9] | 1;
  }
  return 0;
}
