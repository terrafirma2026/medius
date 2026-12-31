/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203fd34 FUN_4203fd34 */

void FUN_4203fd34(byte param_1,short param_2,byte param_3,byte param_4,byte param_5,byte param_6,
                 byte param_7,byte *param_8,byte *param_9)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  uint __n;
  short *psVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  ushort uVar12;
  byte *pbVar13;
  uint uVar14;
  byte bVar15;
  undefined2 *puVar16;
  char cVar17;
  uint uVar18;
  undefined2 *puStack_2c;

  uVar18 = 0;
  uVar5 = (uint)param_1;
  uVar10 = (uint)param_6;
  uVar8 = uVar5 - 4;
  __n = (uint)param_7;
  if (DAT_3fcc9744 == 0) {
    if (5 < (uVar8 & 0xff)) {
      return;
    }
  }
  else {
    uVar18 = 0;
    FUN_4038f384(DAT_3fcc9744,0xffffffff);
    if (5 < (uVar8 & 0xff)) goto LAB_42040121;
  }
  cVar17 = DAT_3fcc9749;
  if ((param_3 < 3) && (bVar4 = 0x10 < __n, __n < 0x11)) {
    if (param_3 == 2) {
      if ((uVar8 == 0 || bVar4) || (uVar5 == 9 || (uVar8 == 0 || bVar4))) goto LAB_42040121;
    }
    else if ((uVar5 == 5 || bVar4) && ((param_3 & 1) != 0)) goto LAB_42040121;
    if (__n != 0) {
      pbVar11 = param_9;
      pbVar13 = param_8;
      uVar8 = __n;
      do {
        uVar8 = uVar8 - 1;
        bVar15 = *pbVar11;
        pbVar11 = pbVar11 + 1;
        if ((~bVar15 & *pbVar13) != 0) goto LAB_42040121;
        pbVar13 = pbVar13 + 1;
      } while (uVar8 != 0 && !(bool)((byte)(uVar18 >> 4) & 1));
    }
    uVar8 = (uint)DAT_3fcc5714;
    if (uVar8 != 0) {
      uVar9 = 1;
      puStack_2c = &DAT_3fcc5594;
      psVar7 = &DAT_3fcc5594;
LAB_4203fdf0:
      if ((((*(byte *)(psVar7 + 1) != uVar5) || (*psVar7 != param_2)) ||
          (*(byte *)((int)psVar7 + 3) != param_3)) || (*(byte *)(psVar7 + 2) != __n))
      goto LAB_4203fe45;
      if (__n != 0) {
        uVar18 = uVar18 & 0xffffcfff;
        iVar6 = memcmp(psVar7 + 4,param_8,__n);
        if (iVar6 == 0) {
          uVar18 = uVar18 & 0xffffcfff;
          iVar6 = memcmp(psVar7 + 0xc,param_9,__n);
          if (iVar6 == 0) goto LAB_42040151;
        }
        goto LAB_4203fe45;
      }
LAB_42040151:
      uVar14 = uVar9 - 1;
      if ((param_5 & 1) != 0) goto LAB_4203ff1c;
      if ((uVar14 & 0xff) < uVar8 && uVar8 < 9) {
        if ((int)uVar9 < (int)uVar8) {
          uVar18 = (uVar14 & 0xff) + 1 & 0xff;
          do {
            uVar5 = uVar18;
            memcpy(&DAT_3fcc5594 + uVar14 * 0x18,&DAT_3fcc5594 + uVar9 * 0x18,0x30);
            uVar9 = uVar5 + 1;
            uVar18 = uVar9;
            uVar14 = uVar5;
          } while ((int)uVar9 < (int)uVar8);
        }
        DAT_3fcc5714 = (byte)(uVar8 - 1);
        memset(&DAT_3fcc5594 + (uVar8 - 1 & 0xff) * 0x18,0,0x30);
        DAT_3fcc5715 = '\0';
        DAT_3fcc5716 = 0;
        uVar12 = 0;
        bVar15 = 0;
        cVar17 = '\0';
        bVar4 = false;
        if (DAT_3fcc5714 == 0) goto LAB_42040121;
        do {
          bVar15 = bVar15 + 1;
          if ((*(byte *)((int)puStack_2c + 7) & 4) != 0) {
            bVar4 = true;
            cVar17 = cVar17 + '\x01';
          }
          pbVar11 = (byte *)(puStack_2c + 2);
          puStack_2c = puStack_2c + 0x18;
          uVar12 = uVar12 + *pbVar11;
        } while ((bVar15 < DAT_3fcc5714) && (bVar15 != 8));
        DAT_3fcc5716 = uVar12;
        if (!bVar4) goto LAB_42040121;
        goto LAB_4204011b;
      }
      goto LAB_42040121;
    }
LAB_42040149:
    if ((param_5 & 1) != 0) {
      uVar14 = 0xffffffff;
LAB_4203ff1c:
      bVar4 = 5 < param_4 || 7 < param_5;
      if ((5 >= param_4 && 7 >= param_5) &&
         (((param_5 & 2) == 0 || ((uVar5 != 8 && (cVar17 == '\x01')))))) {
        if ((param_5 & 4) == 0) {
          if (uVar10 != 0) goto LAB_42040121;
        }
        else {
          bVar2 = param_3 == 0;
          bVar3 = param_2 == -1;
          if (((bVar2 || bVar3) ||
              (bVar15 = uVar5 == 8 || (bVar2 || bVar3), uVar5 == 8 || (bVar2 || bVar3))) ||
             (__n <= uVar10)) goto LAB_42040121;
          pbVar13 = param_9 + uVar10;
          pbVar11 = param_9 + ((((__n - 1) - uVar10 & 0xff) + uVar10) - (int)pbVar13);
          while( true ) {
            bVar1 = *pbVar13;
            pbVar13 = pbVar13 + 1;
            bVar15 = bVar15 | bVar1;
            if (pbVar11 == (byte *)0x0 || (bool)((byte)(uVar18 >> 4) & 1)) break;
            pbVar11 = pbVar11 + -1;
          }
          if (bVar15 == 0) goto LAB_42040121;
        }
        if (uVar14 == 0xffffffff) {
          if ((uVar8 < 8) && (DAT_3fcc5716 + __n < 0x71)) {
            memset(&DAT_3fcc5594 + uVar8 * 0x18,0,0x30);
            iVar6 = uVar8 * 0x30;
            (&DAT_3fcc5594)[uVar8 * 0x18] = param_2;
            (&DAT_3fcc5596)[iVar6] = param_1;
            (&DAT_3fcc5597)[iVar6] = param_3;
            *(ushort *)(&DAT_3fcc559a + iVar6) = CONCAT11(param_5,param_4) & 0x6ff;
            (&DAT_3fcc5599)[iVar6] = param_6;
            (&DAT_3fcc5598)[iVar6] = param_7;
            if (__n != 0) {
              memcpy(&DAT_3fcc559c + uVar8 * 0x30,param_8,__n);
              memcpy(&DAT_3fcc55ac + uVar8 * 0x30,param_9,__n);
            }
            DAT_3fcc5714 = DAT_3fcc5714 + 1;
            DAT_3fcc5715 = '\0';
            DAT_3fcc5716 = 0;
            if (DAT_3fcc5714 != 0) {
              DAT_3fcc5716 = 0;
              puVar16 = &DAT_3fcc5594;
              cVar17 = '\0';
              bVar15 = 0;
              do {
                bVar15 = bVar15 + 1;
                if ((*(byte *)((int)puVar16 + 7) & 4) != 0) {
                  bVar4 = true;
                  cVar17 = cVar17 + '\x01';
                }
                pbVar11 = (byte *)(puVar16 + 2);
                puVar16 = puVar16 + 0x18;
                DAT_3fcc5716 = DAT_3fcc5716 + *pbVar11;
              } while ((bVar15 != 8) && (bVar15 < DAT_3fcc5714));
              if (bVar4) {
LAB_4204011b:
                DAT_3fcc5715 = cVar17;
              }
            }
          }
        }
        else {
          iVar6 = uVar14 * 0x30;
          if ((((&DAT_3fcc559a)[iVar6] != param_4) || ((&DAT_3fcc559b)[iVar6] != (param_5 & 6))) ||
             ((byte)(&DAT_3fcc5599)[iVar6] != uVar10)) {
            iVar6 = uVar14 * 0x30;
            (&DAT_3fcc559a)[iVar6] = param_4;
            uVar12 = 0;
            (&DAT_3fcc559b)[iVar6] = param_5 & 6;
            (&DAT_3fcc5599)[iVar6] = param_6;
            *(undefined4 *)(iVar6 + 0x3fcc55bc) = 0;
            (&DAT_3fcc55c0)[iVar6] = 0;
            DAT_3fcc5716 = 0;
            DAT_3fcc5715 = '\0';
            if (uVar8 != 0) {
              puVar16 = &DAT_3fcc5594;
              cVar17 = '\0';
              uVar18 = 0;
              do {
                uVar18 = uVar18 + 1 & 0xff;
                if ((*(byte *)((int)puVar16 + 7) & 4) != 0) {
                  bVar4 = true;
                  cVar17 = cVar17 + '\x01';
                }
                pbVar11 = (byte *)(puVar16 + 2);
                puVar16 = puVar16 + 0x18;
                uVar12 = uVar12 + *pbVar11;
              } while ((uVar18 < uVar8) && (uVar18 != 8));
              DAT_3fcc5716 = uVar12;
              if (bVar4) {
                DAT_3fcc5715 = cVar17;
              }
            }
          }
        }
      }
    }
  }
LAB_42040121:
  if (DAT_3fcc9744 != 0) {
    FUN_4038eff4(DAT_3fcc9744,0,0);
  }
  return;
LAB_4203fe45:
  uVar14 = uVar9 & 0xff;
  bVar4 = uVar9 == 8;
  uVar9 = uVar9 + 1;
  psVar7 = psVar7 + 0x18;
  if (uVar8 <= uVar14 || bVar4) goto LAB_42040149;
  goto LAB_4203fdf0;
}
