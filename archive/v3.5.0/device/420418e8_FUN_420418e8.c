/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420418e8 FUN_420418e8 */

uint FUN_420418e8(undefined1 *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint uVar5;
  byte bVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  byte bVar10;

  iVar8 = DAT_3fcc9744;
  uVar1 = DAT_3fcc698d;
  if (DAT_3fcc9744 == 0) {
    *param_1 = 0x10;
    param_1[1] = uVar1;
    param_1[2] = 0;
    if (DAT_3fcc698c == 0) {
      return 3;
    }
  }
  else {
    FUN_4038f384(DAT_3fcc9744,0xffffffff);
    uVar1 = DAT_3fcc698d;
    *param_1 = 0x10;
    param_1[1] = uVar1;
    param_1[2] = 0;
    iVar8 = DAT_3fcc9744;
    if (DAT_3fcc698c == 0) {
      uVar5 = 3;
      goto LAB_420419a6;
    }
  }
  puVar7 = &DAT_3fcc688c;
  bVar10 = 0;
  bVar6 = 0;
  uVar5 = 3;
  while( true ) {
    bVar6 = bVar6 + 1;
    puVar9 = param_1 + uVar5;
    if (bVar10 < 0x20) {
      uVar3 = *(undefined2 *)(puVar7 + 1);
      uVar1 = *(undefined1 *)((int)puVar7 + 1);
      uVar4 = *(undefined2 *)((int)puVar7 + 6);
      uVar2 = *(undefined1 *)((int)puVar7 + 2);
      *puVar9 = *(undefined1 *)puVar7;
      puVar9[1] = uVar1;
      param_1[uVar5 + 2] = (char)uVar3;
      (param_1 + uVar5 + 2)[1] = (char)((ushort)uVar3 >> 8);
      puVar9[4] = uVar2;
      param_1[uVar5 + 5] = (char)uVar4;
      (param_1 + uVar5 + 5)[1] = (char)((ushort)uVar4 >> 8);
      uVar5 = uVar5 + 7 & 0xffff;
      param_1[2] = param_1[2] + '\x01';
    }
    puVar7 = puVar7 + 2;
    if ((DAT_3fcc698c <= bVar6) || (bVar6 == 0x20)) break;
    bVar10 = param_1[2];
  }
LAB_420419a6:
  if (iVar8 != 0) {
    FUN_4038eff4(iVar8,0,0);
  }
  return uVar5;
}
