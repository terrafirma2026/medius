/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202bf80 FUN_4202bf80 */

int FUN_4202bf80(int param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  iVar6 = param_1 + 0x138;
  uVar5 = 0xfc;
  uVar4 = 0;
  do {
    puVar1 = (undefined2 *)(iVar6 + -8);
    iVar7 = 3;
    while( true ) {
      puVar3 = puVar1;
      if (3 < uVar4) {
        puVar3 = puVar1 + (uVar5 - uVar4) * 4 + 0x46;
      }
      *puVar3 = 100;
      puVar1 = puVar1 + 1;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
    }
    uVar4 = uVar4 + 1;
    uVar5 = uVar5 + 1 & 0xff;
    iVar6 = iVar6 + 8;
  } while (uVar4 != 0x14);
  puVar2 = (undefined4 *)(param_1 + 0x130);
  iVar6 = 3;
  while( true ) {
    *puVar2 = 0x640064;
    puVar2[1] = 0x640064;
    puVar2 = puVar2 + 2;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
  }
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(undefined4 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  *(undefined4 *)(param_1 + 0x174) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  return param_1 + 0x100;
}
