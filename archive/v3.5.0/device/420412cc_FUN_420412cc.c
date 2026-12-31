/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420412cc FUN_420412cc */

uint FUN_420412cc(undefined1 *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  uint uVar7;
  undefined2 *puVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 *puVar14;
  int iVar15;
  byte bVar16;

  iVar13 = DAT_3fcc9744;
  uVar2 = DAT_3fcc7794;
  uVar1 = DAT_3fcc7793;
  if (DAT_3fcc9744 == 0) {
    *param_1 = 0xc;
    param_1[1] = uVar2;
    param_1[2] = uVar1;
    param_1[3] = 0;
    if (DAT_3fcc7792 == 0) {
      return 4;
    }
  }
  else {
    FUN_4038f384(DAT_3fcc9744,0xffffffff);
    uVar1 = DAT_3fcc7794;
    param_1[2] = DAT_3fcc7793;
    param_1[1] = uVar1;
    *param_1 = 0xc;
    param_1[3] = 0;
    iVar13 = DAT_3fcc9744;
    if (DAT_3fcc7792 == 0) {
      uVar7 = 4;
      goto LAB_420413b3;
    }
  }
  bVar16 = 0;
  puVar8 = &DAT_3fcc6990;
  bVar9 = 0;
  uVar7 = 4;
  while( true ) {
    iVar15 = uVar7 + 10;
    iVar12 = uVar7 + 6;
    iVar11 = uVar7 + 8;
    bVar9 = bVar9 + 1;
    puVar14 = param_1 + uVar7;
    if (bVar16 < 0x20) {
      uVar10 = *(uint *)(puVar8 + 0x16);
      uVar4 = *puVar8;
      uVar1 = *(undefined1 *)((int)puVar8 + 3);
      uVar2 = *(undefined1 *)((int)puVar8 + 0x25);
      uVar5 = puVar8[0x13];
      uVar3 = *(undefined1 *)(puVar8 + 2);
      uVar6 = puVar8[0x14];
      *puVar14 = *(undefined1 *)(puVar8 + 1);
      (param_1 + uVar7 + 1)[1] = (char)((ushort)uVar4 >> 8);
      param_1[uVar7 + 1] = (char)uVar4;
      puVar14[3] = uVar1;
      uVar7 = uVar7 + 0xc & 0xffff;
      puVar14[4] = uVar2;
      puVar14[5] = uVar3;
      (param_1 + iVar12)[1] = (char)((ushort)uVar5 >> 8);
      param_1[iVar12] = (char)uVar5;
      iVar12 = (uVar10 < 0xffff) * uVar10 + (uint)(uVar10 >= 0xffff) * 0xffff;
      param_1[iVar11] = (char)uVar6;
      (param_1 + iVar11)[1] = (char)((ushort)uVar6 >> 8);
      param_1[iVar15] = (char)iVar12;
      (param_1 + iVar15)[1] = (char)((uint)iVar12 >> 8);
      param_1[3] = param_1[3] + '\x01';
    }
    puVar8 = puVar8 + 0x18;
    if ((DAT_3fcc7792 <= bVar9) || (bVar9 == 0x20)) break;
    bVar16 = param_1[3];
  }
LAB_420413b3:
  if (iVar13 != 0) {
    FUN_4038eff4(iVar13,0,0);
  }
  return uVar7;
}
