/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42041d10 FUN_42041d10 */

uint FUN_42041d10(undefined1 *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined2 *puVar11;
  byte bVar12;
  byte bVar13;
  uint uVar14;
  undefined1 *puVar15;

  if (DAT_3fcc9744 != 0) {
    FUN_4038f384(DAT_3fcc9744,0xffffffff);
  }
  iVar6 = DAT_3fcc9744;
  cVar5 = DAT_3fcc5f3a;
  uVar14 = (uint)DAT_3fcc6886;
  bVar13 = 1;
  if (DAT_3fcc63de == 0) {
    bVar13 = DAT_3fcc63de;
  }
  if (DAT_3fcc63de == uVar14) {
    if (uVar14 != 0) {
      puVar15 = &DAT_3fcc5f3c;
      puVar11 = &DAT_3fcc63e4;
      uVar8 = 1;
      do {
        if ((((((&DAT_3fcc63e4)[(uVar8 - 1) * 5] != *(short *)(&DAT_3fcc5f3c + (uVar8 - 1) * 10)) ||
              (*(char *)(puVar11 + 1) != puVar15[2])) || (puVar11[2] != *(short *)(puVar15 + 4))) ||
            ((uVar9 = (uint)*(ushort *)(puVar15 + 6), uVar9 != (ushort)puVar11[3] ||
             (0x400 < (ushort)puVar11[4] + uVar9)))) || (0x400 < uVar9 + *(ushort *)(puVar15 + 8)))
        goto LAB_42041dec;
        uVar7 = memcmp(&DAT_3fcc6484 + (ushort)puVar11[4],&DAT_3fcc5fdc + *(ushort *)(puVar15 + 8),
                       uVar9);
        uVar10 = uVar8 & 0xff;
        uVar9 = 1;
        if (uVar8 == 0x10) {
          uVar9 = uVar7;
        }
        if (uVar7 != 0) goto LAB_42041dec;
        uVar8 = uVar8 + 1;
        puVar15 = puVar15 + 10;
        puVar11 = puVar11 + 5;
      } while ((uVar10 < uVar14 & uVar9) != 0);
    }
  }
  else {
LAB_42041dec:
    bVar13 = bVar13 | 2;
  }
  bVar12 = DAT_3fcc6888 << 3;
  *param_1 = 0xe;
  param_1[2] = 0;
  param_1[1] = bVar13 | bVar12 | cVar5 << 2;
  if (DAT_3fcc6886 == 0) {
    uVar14 = 3;
  }
  else {
    bVar13 = 0;
    puVar11 = &DAT_3fcc63e4;
    bVar12 = 0;
    uVar14 = 3;
    while( true ) {
      bVar12 = bVar12 + 1;
      puVar15 = param_1 + uVar14;
      if (bVar13 < 0x10) {
        uVar3 = puVar11[2];
        uVar1 = *(undefined1 *)((int)puVar11 + 1);
        uVar2 = *(undefined1 *)(puVar11 + 1);
        uVar4 = puVar11[3];
        *puVar15 = *(undefined1 *)puVar11;
        puVar15[1] = uVar1;
        puVar15[2] = uVar2;
        (param_1 + uVar14 + 3)[1] = (char)((ushort)uVar3 >> 8);
        param_1[uVar14 + 3] = (char)uVar3;
        param_1[uVar14 + 5] = (char)uVar4;
        (param_1 + uVar14 + 5)[1] = (char)((ushort)uVar4 >> 8);
        uVar14 = uVar14 + 7 & 0xffff;
        param_1[2] = param_1[2] + '\x01';
      }
      puVar11 = puVar11 + 5;
      if ((DAT_3fcc6886 <= bVar12) || (bVar12 == 0x10)) break;
      bVar13 = param_1[2];
    }
  }
  if (iVar6 != 0) {
    FUN_4038eff4(iVar6,0,0);
  }
  return uVar14;
}
