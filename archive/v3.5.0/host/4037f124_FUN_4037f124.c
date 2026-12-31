/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f124 FUN_4037f124 */

undefined4 FUN_4037f124(int param_1,undefined4 *param_2,float *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fStack_2c;
  float fStack_28;

  iVar1 = DAT_3fcb12a0;
  iVar5 = *(int *)(param_1 + 0x90);
  memw();
  iVar6 = *(int *)(param_1 + 0x94);
  memw();
  if (iVar5 == 0 && iVar6 == 0) {
    *(undefined4 *)(param_1 + 0x50) = *param_2;
    *(undefined4 *)(param_1 + 0x54) = param_2[1];
  }
  uVar3 = *(uint *)(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0x58) = *param_2;
  *(undefined4 *)(param_1 + 0x5c) = param_2[1];
  if (uVar3 < 5) {
    puVar4 = (undefined4 *)(uVar3 * 8 + param_1 + 0x60);
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    *(uint *)(param_1 + 0x88) = uVar3 + 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x68);
    uVar2 = *(undefined4 *)(param_1 + 0x78);
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x80);
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x6c);
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x70);
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x74);
    *(undefined4 *)(param_1 + 0x70) = uVar2;
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x7c);
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0x84);
    *(undefined4 *)(param_1 + 0x80) = *param_2;
    *(undefined4 *)(param_1 + 0x84) = param_2[1];
  }
  uVar3 = iVar5 + 1;
  iVar6 = iVar6 + (uint)(uVar3 == 0);
  *(uint *)(param_1 + 0x90) = uVar3;
  *(int *)(param_1 + 0x94) = iVar6;
  if ((iVar6 == 0) && (uVar3 < 3)) {
    uVar2 = 0;
  }
  else {
    FUN_4037f048();
    if (*(char *)(param_1 + 0xa0) == '\0') {
      *param_3 = fStack_2c;
      *(float *)(param_1 + 0x98) = fStack_2c;
      fVar7 = fStack_28;
    }
    else {
      *param_3 = fStack_2c - *(float *)(param_1 + 0x98);
      *(float *)(param_1 + 0x98) = fStack_2c;
      fVar7 = fStack_28 - *(float *)(param_1 + 0x9c);
    }
    iVar6 = *(int *)(param_1 + 0xfc);
    iVar5 = *(int *)(param_1 + 0xf8) + 1;
    param_3[1] = fVar7;
    *(float *)(param_1 + 0x9c) = fStack_28;
    *(undefined1 *)(param_1 + 0xa0) = 1;
    *(int *)(param_1 + 0xf8) = iVar5;
    *(uint *)(param_1 + 0xfc) = iVar6 + (uint)(iVar5 == 0);
    uVar2 = 1;
  }
  memw();
  memw();
  if (iVar1 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar2;
}
