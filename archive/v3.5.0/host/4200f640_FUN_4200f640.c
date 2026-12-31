/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200f640 FUN_4200f640 */

undefined4
FUN_4200f640(byte *param_1,uint param_2,ushort *param_3,int param_4,int param_5,undefined1 *param_6)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char *pcVar4;
  ushort uVar5;
  undefined1 uVar6;
  char cVar7;
  char cVar8;
  int *piVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  short sVar17;
  char cVar18;
  uint uVar19;
  undefined4 uVar20;
  byte bVar21;
  char cVar22;
  char cVar23;
  uint uVar24;
  undefined8 uVar25;
  longlong lVar26;
  uint uStack_48;
  uint uStack_44;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;

  uVar24 = 0;
  uVar19 = *(uint *)(param_3 + 8);
  if (uVar19 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  puVar14 = &DAT_3fcad658;
  uVar11 = 0;
  do {
    if (*(short *)(puVar14 + 2) != 500) break;
    uVar11 = uVar11 + 1 & 0xff;
    puVar14 = puVar14 + 3;
  } while (uVar11 != param_2);
  if (2 < uVar11) {
    return 0;
  }
  if ((int)param_2 <= (int)(uVar11 + 1)) {
    return 0;
  }
  piVar9 = &DAT_3fcad658 + uVar11 * 3;
  if (*(short *)(&DAT_3fcad660 + uVar11 * 0xc) != 0x100) {
    return 0;
  }
  uVar15 = uVar11 + 1 & 0xff;
  if (uVar15 < param_2) {
    puVar14 = &DAT_3fcad658 + uVar15 * 3;
    do {
      pcVar4 = (char *)((int)puVar14 + 9);
      puVar14 = puVar14 + 3;
      if (*pcVar4 == '\x01') {
        return 0;
      }
    } while (&DAT_3fcad664 + (((param_2 - 2) - uVar11 & 0xff) + uVar15) * 3 != puVar14);
  }
  if (param_5 == 0) {
    piVar9 = &DAT_3fcad658;
  }
  if (*(ushort *)((int)piVar9 + 10) < uVar19) {
    uStack_38 = uVar19 - *(ushort *)((int)piVar9 + 10);
    uVar24 = 0;
    uVar25 = __udivdi3(uStack_38 * 0xfa,(int)((ulonglong)uStack_38 * 0xfa >> 0x20),uVar19,0);
    uVar24 = uVar24 & 0xffffcfff;
    uVar6 = __umoddi3((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0xfa,0);
  }
  else {
    uVar6 = 0;
    uStack_38 = 0;
  }
  uVar19 = 0;
  *param_6 = uVar6;
  uStack_44 = 0;
  uVar11 = 1;
  uStack_48 = 0;
  sVar17 = 0;
  bVar21 = 0;
  puVar14 = &DAT_3fcad664;
  iVar12 = (param_2 - 2 & 0xff) + 1;
  if (((byte)param_2 < 2) || ((int)param_2 < 0)) {
    iVar12 = 1;
  }
  do {
    iVar12 = iVar12 + -1;
    if (*(short *)(puVar14 + 2) == 0x200) {
      bVar21 = bVar21 + 1;
      if (uVar19 == 0) {
        uVar19 = uVar11;
      }
      sVar17 = sVar17 + *(short *)(puVar14 + 1);
      uStack_44 = uVar11;
    }
    else if (((byte)(*(char *)((int)puVar14 + 9) - 4U) < 2) && (*(char *)(puVar14 + 2) == '\0')) {
      uStack_48 = uVar11;
    }
    uVar11 = uVar11 + 1 & 0xff;
    puVar14 = puVar14 + 3;
  } while (iVar12 != 0 && !(bool)((byte)(uVar24 >> 4) & 1));
  cVar7 = (&DAT_3fcad654)[param_2 * 0xc];
  bVar3 = cVar7 == -8;
  if (param_4 == 0) {
    if ((bool)param_1[9] != bVar3) {
      return 0;
    }
  }
  else {
    param_1[9] = bVar3;
  }
  if (((*param_1 & 0x80) == 0) || (param_1[6] == 0 && param_1[7] == 0)) {
    if (cVar7 == -8) {
      bVar2 = false;
      goto LAB_4200f7bb;
    }
    if (uStack_48 == 0) {
      return 0;
    }
    iVar12 = __udivdi3(((&DAT_3fcad658)[uStack_48 * 3] - *piVar9) * 10,
                       (int)((ulonglong)(uint)((&DAT_3fcad658)[uStack_48 * 3] - *piVar9) * 10 >>
                            0x20),*(undefined4 *)(param_3 + 6),0);
    iVar13 = 0xa0;
    if ((char)param_3[0xb] == '\0') {
      iVar13 = 0x14;
    }
    iVar13 = (iVar12 - (uint)param_3[3]) - iVar13;
    if (0 < iVar13) {
      uStack_30 = (iVar13 + 5U) / 10;
      bVar2 = false;
      goto LAB_4200f8d6;
    }
    uStack_34 = 0;
    cVar23 = '\0';
    bVar2 = false;
  }
  else {
    if (cVar7 == -8) {
      bVar2 = true;
LAB_4200f7bb:
      iVar12 = __udivdi3((*(int *)(&DAT_3fcad64c + param_2 * 0xc) - *piVar9) * 10,
                         (int)((ulonglong)(uint)(*(int *)(&DAT_3fcad64c + param_2 * 0xc) - *piVar9)
                               * 10 >> 0x20),*(undefined4 *)(param_3 + 6),0);
      if ((int)(iVar12 - (uint)param_3[4]) < 1) {
        uStack_34 = 0;
        cVar23 = '\0';
        goto LAB_4200f99e;
      }
      uStack_30 = ((iVar12 - (uint)param_3[4]) + 5) / 10;
    }
    else {
      if (uVar19 == 0) {
        return 0;
      }
      if (uStack_48 == 0 || uVar19 == 0) {
        return 0;
      }
      uVar24 = (uint)*(ushort *)(uVar19 * 0xc + 0x3fcad65e);
      iVar12 = __udivdi3(((&DAT_3fcad658)[uVar19 * 3] - *piVar9) * 10,
                         (int)((ulonglong)(uint)((&DAT_3fcad658)[uVar19 * 3] - *piVar9) * 10 >> 0x20
                              ),*(undefined4 *)(param_3 + 6));
      if ((char)param_3[0xb] == '\0') {
        uVar24 = (uVar24 * 10) / 0xc;
      }
      else {
        uVar24 = (uVar24 * 0x14) / 3;
      }
      iVar12 = (iVar12 - (uint)*param_3) - uVar24;
      if (iVar12 < 1) {
        uStack_34 = 0;
        cVar23 = '\0';
        bVar2 = true;
        goto LAB_4200f99e;
      }
      uStack_30 = (iVar12 + 5U) / 10;
      bVar2 = true;
    }
LAB_4200f8d6:
    uStack_34 = uStack_30;
    cVar23 = (char)uStack_30;
    uVar24 = 0x80;
    cVar22 = -0x80;
    if (0x7f < uStack_30) {
      while( true ) {
        cVar8 = cVar22;
        cVar23 = cVar8 + '\x01';
        uVar15 = 0x800000;
        uVar11 = 0;
        cVar22 = -0x80;
        do {
          uVar16 = uVar11 * 0x112b9 + (int)((ulonglong)uVar15 * 0x112b9 >> 0x20);
          uVar15 = (uint)(CONCAT44(uVar16,uVar15 * 0x112b9) >> 0x10);
          uVar11 = uVar16 >> 0x10;
          bVar1 = cVar22 != cVar8;
          cVar22 = cVar22 + '\x01';
        } while (bVar1);
        if (uStack_30 < uVar16) break;
        if (cVar23 == -1) goto LAB_4200f99e;
        uVar15 = 0x800000;
        uVar11 = 0;
        cVar18 = -0x80;
        do {
          uVar24 = uVar11 * 0x112b9 + (int)((ulonglong)uVar15 * 0x112b9 >> 0x20);
          uVar15 = (uint)(CONCAT44(uVar24,uVar15 * 0x112b9) >> 0x10);
          uVar11 = uVar24 >> 0x10;
          bVar1 = cVar18 != cVar8;
          cVar18 = cVar18 + '\x01';
          cVar22 = cVar23;
        } while (bVar1);
      }
      if ((-1 < (int)(uStack_30 - uVar24)) && ((uStack_30 - uVar24) * 2 < uVar16 - uVar24)) {
        cVar23 = cVar8;
      }
    }
  }
LAB_4200f99e:
  uVar20 = *(undefined4 *)(param_3 + 8);
  param_6[2] = cVar23;
  lVar26 = __udivdi3(uStack_38 * 1000,(int)((ulonglong)uStack_38 * 1000 >> 0x20),uVar20,0);
  uVar24 = __umoddi3((int)(lVar26 + (ulonglong)uStack_34),
                     (int)(lVar26 + (ulonglong)uStack_34 >> 0x20),1000,0);
  param_6[6] = (char)(uVar24 >> 2);
  if (param_4 == 0) {
    bVar10 = param_1[8];
    if ((bVar10 & 1) == 0) {
      if ((bVar10 & 2) != 0) {
        if (bVar21 < 2) {
          return 0;
        }
        goto LAB_4200fb76;
      }
    }
    else {
      if (bVar21 < 3) {
        return 0;
      }
      iVar12 = (uVar19 + 1) * 0xc;
LAB_4200fa5a:
      if (*(short *)(&DAT_3fcad660 + iVar12) != 0x200) {
        return 0;
      }
      uVar24 = *(int *)((int)&DAT_3fcad658 + iVar12) - (&DAT_3fcad658)[uVar19 * 3];
      uVar5 = *(ushort *)(iVar12 + 0x3fcad65e);
      iVar12 = __udivdi3(uVar24 * 10,(int)((ulonglong)uVar24 * 10 >> 0x20),
                         *(undefined4 *)(param_3 + 6),0);
      if ((char)param_3[0xb] == '\0') {
        uVar24 = ((uint)uVar5 * 10) / 0xc;
      }
      else {
        uVar24 = ((uint)uVar5 * 0x14) / 3;
      }
      cVar7 = '\0';
      iVar12 = (iVar12 - (uint)param_3[1]) - uVar24;
      if (0 < iVar12) {
        uVar11 = iVar12 + 5;
        uVar24 = uVar11 / 10;
        uVar19 = 0x80;
        cVar7 = (char)uVar24;
        cVar23 = -0x80;
        if (0x4ff < (int)uVar11) {
          while( true ) {
            cVar22 = cVar23;
            cVar7 = cVar22 + '\x01';
            uVar15 = 0x800000;
            uVar11 = 0;
            cVar23 = -0x80;
            do {
              uVar16 = uVar11 * 0x112b9 + (int)((ulonglong)uVar15 * 0x112b9 >> 0x20);
              uVar15 = (uint)(CONCAT44(uVar16,uVar15 * 0x112b9) >> 0x10);
              uVar11 = uVar16 >> 0x10;
              bVar2 = cVar22 != cVar23;
              cVar23 = cVar23 + '\x01';
            } while (bVar2);
            if (uVar24 < uVar16) break;
            if (cVar7 == -1) goto LAB_4200fb6a;
            uVar15 = 0x800000;
            uVar11 = 0;
            cVar7 = -0x80;
            do {
              uVar19 = uVar11 * 0x112b9 + (int)((ulonglong)uVar15 * 0x112b9 >> 0x20);
              uVar15 = (uint)(CONCAT44(uVar19,uVar15 * 0x112b9) >> 0x10);
              uVar11 = uVar19 >> 0x10;
              bVar2 = cVar22 != cVar7;
              cVar23 = cVar7 + '\x01';
              cVar7 = cVar7 + '\x01';
            } while (bVar2);
          }
          if ((-1 < (int)(uVar24 - uVar19)) && ((uVar24 - uVar19) * 2 < uVar16 - uVar19)) {
            cVar7 = cVar22;
          }
        }
      }
LAB_4200fb6a:
      bVar10 = param_1[8];
      param_6[3] = cVar7;
      if ((bVar10 & 2) != 0) goto LAB_4200fb76;
    }
  }
  else {
    param_1[8] = 0;
    if ((cVar7 == -8) || (!bVar2)) {
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      return 1;
    }
    *(short *)(param_1 + 0xe) = sVar17;
    param_1[8] = 4;
    if (bVar21 < 3) {
      if (bVar21 != 2) goto LAB_4200fcb4;
    }
    else {
      iVar12 = (uVar19 + 1) * 0xc;
      if ((*(short *)(&DAT_3fcad660 + iVar12) == 0x200) &&
         (*(ushort *)(&DAT_3fcad65c + iVar12) == param_3[10])) {
        param_1[8] = 7;
        goto LAB_4200fa5a;
      }
    }
    param_1[8] = 6;
LAB_4200fb76:
    iVar12 = uStack_44 * 0xc;
    if (*(short *)(&DAT_3fcad654 + iVar12) != 0x200) {
      return 0;
    }
    uVar5 = *(ushort *)(iVar12 + 0x3fcad65e);
    iVar12 = __udivdi3(((&DAT_3fcad658)[uStack_44 * 3] - *(int *)(&DAT_3fcad64c + iVar12)) * 10,
                       (int)((ulonglong)
                             (uint)((&DAT_3fcad658)[uStack_44 * 3] -
                                   *(int *)(&DAT_3fcad64c + iVar12)) * 10 >> 0x20),
                       *(undefined4 *)(param_3 + 6),0);
    if ((char)param_3[0xb] == '\0') {
      uVar24 = ((uint)uVar5 * 10) / 0xc;
    }
    else {
      uVar24 = ((uint)uVar5 * 0x14) / 3;
    }
    cVar7 = '\0';
    iVar12 = (iVar12 - (uint)param_3[1]) - uVar24;
    if (0 < iVar12) {
      uVar11 = iVar12 + 5;
      uVar19 = uVar11 / 10;
      uVar24 = 0x80;
      cVar7 = (char)uVar19;
      cVar23 = -0x80;
      if (0x4ff < (int)uVar11) {
        while( true ) {
          cVar22 = cVar23;
          cVar7 = cVar22 + '\x01';
          uVar15 = 0x800000;
          uVar11 = 0;
          cVar23 = -0x80;
          do {
            uVar16 = uVar11 * 0x112b9 + (int)((ulonglong)uVar15 * 0x112b9 >> 0x20);
            uVar15 = (uint)(CONCAT44(uVar16,uVar15 * 0x112b9) >> 0x10);
            uVar11 = uVar16 >> 0x10;
            bVar2 = cVar22 != cVar23;
            cVar23 = cVar23 + '\x01';
          } while (bVar2);
          if (uVar19 < uVar16) break;
          if (cVar7 == -1) goto LAB_4200fca8;
          uVar15 = 0x800000;
          uVar11 = 0;
          cVar7 = -0x80;
          do {
            uVar24 = uVar11 * 0x112b9 + (int)((ulonglong)uVar15 * 0x112b9 >> 0x20);
            uVar15 = (uint)(CONCAT44(uVar24,uVar15 * 0x112b9) >> 0x10);
            uVar11 = uVar24 >> 0x10;
            bVar2 = cVar22 != cVar7;
            cVar23 = cVar7 + '\x01';
            cVar7 = cVar7 + '\x01';
          } while (bVar2);
        }
        if ((-1 < (int)(uVar19 - uVar24)) && ((uVar19 - uVar24) * 2 < uVar16 - uVar24)) {
          cVar7 = cVar22;
        }
      }
    }
LAB_4200fca8:
    bVar10 = param_1[8];
    param_6[4] = cVar7;
  }
  if ((bVar10 & 4) == 0) {
    return 1;
  }
LAB_4200fcb4:
  if ((uStack_48 == 0) || (bVar3)) {
    return 0;
  }
  iVar12 = __udivdi3(((&DAT_3fcad658)[uStack_48 * 3] - (&DAT_3fcad658)[uStack_44 * 3]) * 10,
                     (int)((ulonglong)
                           (uint)((&DAT_3fcad658)[uStack_48 * 3] - (&DAT_3fcad658)[uStack_44 * 3]) *
                           10 >> 0x20),*(undefined4 *)(param_3 + 6),0);
  iVar13 = 0x14;
  if ((char)param_3[0xb] != '\0') {
    iVar13 = 0xa0;
  }
  iVar13 = (iVar12 - (uint)param_3[2]) - iVar13;
  if (iVar13 < 1) {
    cVar7 = '\0';
  }
  else {
    uVar19 = iVar13 + 5;
    uVar11 = uVar19 / 10;
    uVar24 = 0x80;
    cVar7 = (char)uVar11;
    cVar23 = -0x80;
    if (0x4ff < (int)uVar19) {
      while( true ) {
        cVar22 = cVar23;
        cVar7 = cVar22 + '\x01';
        uVar15 = 0x800000;
        uVar19 = 0;
        cVar23 = -0x80;
        do {
          uVar16 = uVar19 * 0x112b9 + (int)((ulonglong)uVar15 * 0x112b9 >> 0x20);
          uVar15 = (uint)(CONCAT44(uVar16,uVar15 * 0x112b9) >> 0x10);
          uVar19 = uVar16 >> 0x10;
          bVar3 = cVar22 != cVar23;
          cVar23 = cVar23 + '\x01';
        } while (bVar3);
        if (uVar11 < uVar16) break;
        if (cVar7 == -1) goto LAB_4200fda8;
        uVar15 = 0x800000;
        uVar19 = 0;
        cVar7 = -0x80;
        do {
          uVar24 = uVar19 * 0x112b9 + (int)((ulonglong)uVar15 * 0x112b9 >> 0x20);
          uVar15 = (uint)(CONCAT44(uVar24,uVar15 * 0x112b9) >> 0x10);
          uVar19 = uVar24 >> 0x10;
          bVar3 = cVar22 != cVar7;
          cVar23 = cVar7 + '\x01';
          cVar7 = cVar7 + '\x01';
        } while (bVar3);
      }
      if ((-1 < (int)(uVar11 - uVar24)) && ((uVar11 - uVar24) * 2 < uVar16 - uVar24)) {
        cVar7 = cVar22;
      }
    }
  }
LAB_4200fda8:
  param_6[5] = cVar7;
  return 1;
}
