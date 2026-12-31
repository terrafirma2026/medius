/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202fe34 FUN_4202fe34 */

void FUN_4202fe34(void)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  byte bVar5;
  ushort *puVar6;
  uint uVar7;
  ushort *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined2 uVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined2 *puVar17;
  byte *pbVar18;
  char *pcVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  int iStack_84;
  uint local_74 [16];
  byte local_34 [16];
  int iStack_24;

  uVar22 = 0;
  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  puVar6 = &DAT_3fcca4a8;
  if (0 < DAT_3fcca4c0) {
    puVar9 = &DAT_3fcc9018;
    uVar7 = 0;
    do {
      uVar3 = (&DAT_3fcca4a8)[uVar7 & 0xffff];
      uVar22 = uVar22 & 0xffffcfff;
      FUN_4202b0f0(&DAT_3fcb5068 + (ushort)(&DAT_3fcca4b4)[uVar7 & 0xffff],
                   (uVar3 < 0x800) * uVar3 + (ushort)(uVar3 >= 0x800) * 0x800,puVar9);
      uVar7 = uVar7 + 1;
      puVar9 = puVar9 + 0x130;
      if (DAT_3fcca4c0 <= (int)uVar7) break;
    } while (uVar7 != 6);
  }
  iVar14 = DAT_3fcca4c0;
  puVar9 = &DAT_3fcc9018;
  puVar8 = &DAT_3fcca4b4;
  iVar15 = 0;
  puVar17 = &DAT_3fcca478;
  pcVar19 = &DAT_3fcb2184;
  do {
    uVar11 = 0;
    if (iVar15 < iVar14) {
      uVar3 = *puVar8;
      uVar4 = *puVar6;
      puVar13 = local_74;
      iVar21 = 0xf;
      while( true ) {
        *puVar13 = 0;
        puVar13 = puVar13 + 1;
        if (iVar21 == 0 || (bool)((byte)(uVar22 >> 4) & 1)) break;
        iVar21 = iVar21 + -1;
      }
      local_34[0] = 0;
      local_34[1] = 0;
      local_34[2] = 0;
      local_34[3] = 0;
      local_34[4] = 0;
      local_34[5] = 0;
      local_34[6] = 0;
      local_34[7] = 0;
      local_34[8] = 0;
      local_34[9] = 0;
      local_34[10] = 0;
      local_34[0xb] = 0;
      local_34[0xc] = 0;
      local_34[0xd] = 0;
      local_34[0xe] = 0;
      local_34[0xf] = 0;
      if (uVar4 == 0) {
        uStack_94 = 1;
        iStack_84 = 0;
LAB_42030051:
        puVar13 = local_74;
        uVar7 = 0;
        iVar21 = (uStack_94 - 1 & 0xff) + 1;
        if (uStack_94 == 0) {
          iVar21 = 1;
        }
        do {
          iVar21 = iVar21 + -1;
          uVar12 = *puVar13;
          puVar13 = puVar13 + 1;
          uVar7 = (uVar7 < uVar12) * uVar12 + (uVar7 >= uVar12) * uVar7;
        } while (iVar21 != 0 && !(bool)((byte)(uVar22 >> 4) & 1));
        if ((uVar7 != 0) && (uVar7 = (uVar7 + 7 >> 3) + iStack_84, uVar7 < 0x10000)) {
          uVar11 = (undefined2)uVar7;
          goto LAB_4203008c;
        }
      }
      else {
        iStack_84 = 0;
        uVar7 = (uint)(ushort)((uVar4 < 0x800) * uVar4 + (ushort)(uVar4 >= 0x800) * 0x800);
        uStack_88 = 0;
        uStack_90 = 0;
        uStack_8c = 0;
        uStack_94 = 1;
        uVar12 = 0;
        do {
          pbVar18 = &DAT_3fcb5068 + uVar12 + uVar3;
          bVar1 = *pbVar18;
          if (bVar1 == 0xfe) {
            if ((uVar7 <= uVar12 + 2) || (uVar12 = (uint)pbVar18[1] + uVar12 + 3, uVar7 < uVar12))
            goto LAB_4202ff18;
            uVar12 = uVar12 & 0xffff;
          }
          else {
            uVar16 = bVar1 & 3;
            bVar5 = bVar1 >> 4;
            if (uVar16 == 3) {
              if (uVar7 < uVar12 + 5) goto LAB_4202ff18;
              uVar16 = 4;
LAB_4202ff53:
              uVar10 = 0;
              uVar20 = 0;
              iVar21 = (uVar16 - 1 & 0xff) + 1;
              if (uVar16 == 0) {
                iVar21 = 1;
              }
              do {
                iVar21 = iVar21 + -1;
                uVar20 = uVar20 | (uint)pbVar18[uVar10 + 1] << 0x20 - ((uVar10 & 3) * -8 + 0x20);
                uVar10 = uVar10 + 1;
              } while (iVar21 != 0 && !(bool)((byte)(uVar22 >> 4) & 1));
            }
            else {
              if (uVar7 < uVar12 + 1 + uVar16) goto LAB_4202ff18;
              if ((bVar1 & 3) != 0) goto LAB_4202ff53;
              uVar20 = uVar16;
            }
            uVar12 = uVar16 + (uVar12 + 1 & 0xffff) & 0xffff;
            if ((bVar1 >> 2 & 3) == 1) {
              if (bVar5 == 7) {
                uStack_90 = uVar20;
              }
              else if (bVar5 == 9) {
                uStack_88 = uVar20;
              }
              else if (bVar5 == 8) {
                uStack_8c = uVar20 & 0xff;
                iStack_84 = 1;
              }
              else if ((byte)(bVar5 - 10) < 2) goto LAB_4202ff18;
            }
            else if (((bVar1 >> 2 & 3) == 0) && (bVar5 == 8)) {
              if (uStack_94 == 0) {
                uVar16 = 0;
              }
              else {
                pbVar18 = local_34;
                uVar16 = 0;
                do {
                  if (*pbVar18 == uStack_8c) {
                    if (uVar16 != uStack_94) goto LAB_42030000;
                    break;
                  }
                  uVar16 = uVar16 + 1 & 0xff;
                  pbVar18 = pbVar18 + 1;
                } while (uVar16 != uStack_94);
                if (uStack_94 == 0x10) goto LAB_4202ff18;
              }
              local_34[uStack_94] = (byte)uStack_8c;
              local_74[uStack_94] = 0;
              uStack_94 = uStack_94 + 1 & 0xff;
LAB_42030000:
              if ((((int)((ulonglong)uStack_90 * (ulonglong)uStack_88 >> 0x20) != 0) ||
                  (0x2000 < uStack_90 * uStack_88)) ||
                 (uVar20 = local_74[uVar16] + uStack_90 * uStack_88, local_74[uVar16] = uVar20,
                 0x2000 < uVar20)) goto LAB_4202ff18;
            }
          }
        } while (uVar12 < uVar7);
        if (uStack_94 != 0) goto LAB_42030051;
      }
LAB_4202ff18:
      uVar11 = 0;
    }
LAB_4203008c:
    cVar2 = *pcVar19;
    *puVar17 = uVar11;
    if ((uint)(int)cVar2 < 6) {
      *(undefined2 *)(cVar2 * 0x418 + 0x3fcce202) = uVar11;
    }
    iVar15 = iVar15 + 1;
    puVar17 = puVar17 + 1;
    pcVar19 = pcVar19 + 1;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
    if (iVar15 == 6) {
      iVar15 = 0;
      while( true ) {
        if ((iVar14 <= iVar15) || ((&DAT_3fcca490)[iVar15] == '\0')) {
          memset(puVar9,0,0x130);
        }
        iVar15 = iVar15 + 1;
        puVar9 = puVar9 + 0x130;
        if (iVar15 == 6) break;
        iVar14 = DAT_3fcca4c0;
      }
      memw();
      memw();
      if (iStack_24 != DAT_3fcc21a4) {
        FUN_403758c4();
      }
      return;
    }
  } while( true );
}
