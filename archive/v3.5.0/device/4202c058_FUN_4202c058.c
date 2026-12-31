/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202c058 FUN_4202c058 */

void FUN_4202c058(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int local_24;

  iVar1 = DAT_3fcc21a4;
  iVar2 = *param_1;
  memw();
  uStack_54 = *(undefined4 *)(iVar2 + 0x98);
  uStack_3c = *(undefined4 *)(iVar2 + 0xb0);
  uStack_38 = *(undefined4 *)(iVar2 + 0xb4);
  uStack_48 = *(undefined4 *)(iVar2 + 0xa4);
  uStack_44 = *(undefined4 *)(iVar2 + 0xa8);
  uStack_4c = *(undefined4 *)(iVar2 + 0xa0);
  uStack_40 = *(undefined4 *)(iVar2 + 0xac);
  memw();
  local_24 = DAT_3fcc21a4;
  uStack_50 = *(undefined4 *)(iVar2 + 0x9c);
  uStack_34 = *(undefined4 *)(iVar2 + 0xb8);
  puVar3 = &uStack_54;
  uStack_30 = *(undefined4 *)(iVar2 + 0xbc);
  uStack_2c = *(undefined4 *)(iVar2 + 0xc0);
  uStack_28 = *(undefined4 *)(iVar2 + 0xc4);
  param_1 = param_1 + 99;
  iVar2 = 3;
  while( true ) {
    iVar4 = puVar3[2];
    iVar6 = puVar3[1];
    *(bool *)(param_1 + 2) = *(char *)((int)puVar3 + 3) != '\0';
    if (iVar4 <= iVar6) {
      uVar5 = (uint)*(byte *)((int)puVar3 + 2);
      iVar4 = 0;
      iVar6 = 0;
      if (uVar5 != 0) {
        if (uVar5 < 0x20) {
          iVar6 = 1 << 0x20 - (0x20 - (uVar5 - 1 & 0x1f));
          iVar4 = iVar6 + -1;
          iVar6 = -iVar6;
        }
        else {
          iVar4 = 0x7fffffff;
          iVar6 = -0x80000000;
        }
      }
    }
    *param_1 = iVar4;
    param_1[1] = iVar6;
    puVar3 = puVar3 + 3;
    param_1 = param_1 + 3;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  memw();
  memw();
  if (iVar1 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
