/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200ebac FUN_4200ebac */

/* WARNING: Removing unreachable block (ram,0x4200f009) */

uint FUN_4200ebac(int param_1,uint param_2,int param_3,byte *param_4)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  ushort *puVar6;
  ushort *puVar7;
  uint uVar8;
  ushort *puVar9;
  uint uVar10;
  uint uVar11;
  ushort *puVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  byte *pbVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  ushort uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  byte bVar29;
  int iVar30;
  uint uVar31;
  uint uStack_2ac;
  ushort *puStack_294;
  ushort uStack_28c;
  int iStack_27c;
  uint uStack_278;
  uint uStack_270;
  uint uStack_26c;
  uint uStack_264;
  uint uStack_260;
  ushort local_240 [22];
  ushort local_214 [22];
  ushort local_1e8 [62];
  undefined1 auStack_16c [2];
  ushort uStack_16a;
  int local_168;
  int iStack_164;
  ushort uStack_162;
  int iStack_160;
  undefined2 uStack_e8;
  byte local_e6 [2];
  undefined2 local_e4;
  undefined1 local_e2;
  byte abStack_e1 [61];
  byte abStack_a4 [64];
  byte local_64 [64];
  int iStack_24;

  uVar31 = 0;
  memw();
  uVar4 = 0;
  memw();
  iStack_24 = DAT_3fcb12a0;
  if (0x20 < param_2) goto LAB_4200f3cc;
  bVar29 = *param_4;
  uVar15 = (uint)bVar29;
  if (param_2 < uVar15) goto LAB_4200f3cc;
  bVar1 = param_4[1];
  uVar10 = (uint)bVar1;
  if (param_2 < uVar10) goto LAB_4200f3cc;
  pbVar19 = param_4 + 2;
  iVar30 = param_3 * param_2 * 2;
  do {
    if (*param_4 == 0) {
    }
    else {
      pbVar14 = (byte *)(param_1 + iVar30 * 7);
      uVar25 = *param_4 + uVar4 & 0xff;
      do {
        bVar2 = pbVar14[2];
        uVar24 = (ushort)bVar2;
        if ((char)bVar2 < '\0') {
          uVar20 = 0x800000;
          uVar13 = 0;
          if (bVar2 == 0x80) {
            uVar24 = 0x80;
          }
          else {
            iVar23 = (byte)(-(bVar2 + 0x80) ^ 0xff) + 1;
            do {
              uVar26 = uVar13 * 0x112b9 + (int)((ulonglong)uVar20 * 0x112b9 >> 0x20);
              uVar20 = (uint)(CONCAT44(uVar26,uVar20 * 0x112b9) >> 0x10);
              uVar13 = uVar26 >> 0x10;
              iVar23 = iVar23 + -1;
            } while (iVar23 != 0);
            uVar24 = (ushort)uVar26;
          }
        }
        local_1e8[uVar4] = uVar24;
        abStack_a4[uVar4] = pbVar14[1];
        local_64[uVar4] = *pbVar14;
        uVar4 = uVar4 + 1 & 0xff;
        pbVar14 = pbVar14 + 7;
      } while (uVar4 != uVar25);
      uVar4 = uVar25;
    }
    param_4 = param_4 + 1;
    iVar30 = iVar30 + param_2;
  } while (param_4 != pbVar19);
  if ((7 < uVar15) && (7 < uVar10)) {
    puVar9 = local_1e8;
    puVar6 = puVar9 + uVar15;
    uVar25 = 0;
    puVar7 = puVar9;
    do {
      uVar13 = uVar10 * 2 - 2 >> 1;
      puVar12 = puVar6;
      while( true ) {
        iVar30 = 2;
        if ((*puVar7 <= *puVar12) && (iVar30 = 1, *puVar12 != *puVar7)) {
          iVar30 = 0;
        }
        uVar25 = uVar25 + iVar30;
        puVar12 = puVar12 + 1;
        if (uVar13 == 0) break;
        uVar13 = uVar13 - 1;
      }
      puVar7 = puVar7 + 1;
    } while (puVar6 != puVar7);
    uVar20 = uVar15 * uVar10;
    uVar13 = uVar20 - uVar25;
    if (uVar20 < uVar25) {
      uVar13 = uVar25 - uVar20;
    }
    if (((int)((ulonglong)uVar13 * (ulonglong)uVar13 >> 0x20) * 3 +
         (int)((ulonglong)(uVar13 * uVar13) * 3 >> 0x20) != 0) ||
       ((uVar15 + uVar10 + 1) * uVar20 * 0xb <= uVar13 * uVar13 * 3)) {
      uVar25 = 0;
      puVar7 = &uStack_16a;
      do {
        while( true ) {
          uVar24 = *puVar9;
          iVar30 = (uVar25 - 1 & 0xff) + 1;
          puVar12 = puVar7;
          uVar13 = uVar25;
          if (uVar25 != 0) break;
          local_168 = CONCAT22(local_168._2_2_,uVar24);
          puVar9 = puVar9 + 1;
          puVar7 = puVar7 + 1;
          uVar25 = 1;
        }
        do {
          if (*puVar12 <= uVar24) goto LAB_4200ed67;
          puVar12[1] = *puVar12;
          uVar13 = uVar13 - 1;
          puVar12 = puVar12 + -1;
          iVar30 = iVar30 + -1;
        } while (iVar30 != 0);
        uVar13 = 0;
LAB_4200ed67:
        *(ushort *)(auStack_16c + uVar13 * 2 + 4) = *puVar9;
        uVar25 = uVar25 + 1;
        puVar9 = puVar9 + 1;
        puVar7 = puVar7 + 1;
      } while (uVar15 != uVar25);
      uVar25 = (uint)*(ushort *)(auStack_16c + ((int)(uVar15 - 1) >> 1) * 2 + 4) +
               (uint)*(ushort *)(auStack_16c + (uVar15 & 0xfffffffe) + 4);
      puVar7 = &uStack_16a;
      uVar15 = 0;
      do {
        while( true ) {
          uVar13 = uVar15;
          uVar24 = *puVar6;
          iVar30 = (uVar13 - 1 & 0xff) + 1;
          puVar9 = puVar7;
          uVar15 = uVar13;
          if (uVar13 != 0) break;
          local_168 = CONCAT22(local_168._2_2_,uVar24);
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
          uVar15 = 1;
        }
        do {
          if (*puVar9 <= uVar24) goto LAB_4200edcf;
          puVar9[1] = *puVar9;
          uVar15 = uVar15 - 1;
          puVar9 = puVar9 + -1;
          iVar30 = iVar30 + -1;
        } while (iVar30 != 0);
        uVar15 = 0;
LAB_4200edcf:
        *(ushort *)(auStack_16c + uVar15 * 2 + 4) = *puVar6;
        uVar15 = uVar13 + 1;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      } while (uVar15 != uVar10);
      uVar15 = (uint)*(ushort *)(auStack_16c + ((int)uVar13 >> 1) * 2 + 4) +
               (uint)*(ushort *)(auStack_16c + (uVar15 >> 1 & 0xff) * 2 + 4);
      if (uVar15 < uVar25) {
        uVar25 = uVar25 - uVar15;
      }
      else {
        uVar25 = uVar15 - uVar25;
      }
      uStack_278 = 2;
      uVar15 = 0x10;
      if (7 < uVar25) goto LAB_4200ee2c;
    }
  }
  uVar15 = 0;
  uStack_278 = 1;
LAB_4200ee2c:
  local_e6[0] = 0;
  local_e6[1] = bVar29;
  uStack_e8 = CONCAT11(bVar1,bVar29);
  uStack_260 = 1;
  iStack_27c = 0;
  uVar10 = 0;
  uStack_270 = 0;
LAB_4200ee5e:
  iVar30 = iStack_27c;
  if (uStack_278 == 2) {
    uStack_2ac = (uint)local_e6[iStack_27c];
    puStack_294 = local_1e8 + uStack_2ac;
    pbVar19 = abStack_a4 + uStack_2ac;
    uVar25 = (uint)local_e6[iStack_27c + -2];
  }
  else {
    pbVar19 = abStack_a4;
    puStack_294 = local_1e8;
    uStack_2ac = 0;
    uVar25 = uVar4;
  }
  if ((uVar25 - 0xc & 0xff) < 0x35) {
    uVar10 = 0;
    do {
      bVar29 = (byte)uVar10;
      if (uVar10 == 0) {
        local_e4 = local_e4 & 0xff00;
        uVar10 = 1;
        bVar29 = 1;
      }
      bVar1 = pbVar19[uVar10];
      pbVar14 = local_e6 + uVar10 + 1;
      iVar23 = (uVar10 - 1 & 0xff) + 1;
      uVar13 = uVar10;
      do {
        if (pbVar19[*pbVar14] <= bVar1) goto LAB_4200eee4;
        pbVar14[1] = *pbVar14;
        uVar13 = uVar13 - 1;
        pbVar14 = pbVar14 + -1;
        iVar23 = iVar23 + -1;
      } while (iVar23 != 0);
      uVar13 = 0;
LAB_4200eee4:
      local_e6[uVar13 + 2] = bVar29;
      uVar10 = uVar10 + 1;
    } while (uVar25 != uVar10);
    puVar7 = local_240;
    uVar10 = uVar25 / 3;
    if (pbVar19[local_e6[uVar10 + 1]] < pbVar19[local_e6[(uVar25 - uVar10) + 2]]) {
      puVar12 = local_214;
      uVar13 = uVar10 * 2 - 2 >> 1;
      pbVar19 = (byte *)&local_e4;
      puVar6 = puVar12;
      puVar9 = puVar7;
      while( true ) {
        uVar24 = puStack_294[pbVar19[uVar25 - uVar10]];
        *puVar9 = puStack_294[*pbVar19];
        *puVar6 = uVar24;
        pbVar19 = pbVar19 + 1;
        puVar9 = puVar9 + 1;
        puVar6 = puVar6 + 1;
        if (uVar13 == 0 || (bool)((byte)(uVar31 >> 4) & 1)) break;
        uVar13 = uVar13 - 1;
      }
      uVar13 = 0;
      puVar6 = puVar7;
      do {
        uVar20 = uVar10 * 2 - 2 >> 1;
        puVar9 = puVar12;
        while( true ) {
          iVar23 = 2;
          if ((*puVar6 <= *puVar9) && (iVar23 = 1, *puVar9 != *puVar6)) {
            iVar23 = 0;
          }
          uVar13 = uVar13 + iVar23;
          puVar9 = puVar9 + 1;
          if (uVar20 == 0 || (bool)((byte)(uVar31 >> 4) & 1)) break;
          uVar20 = uVar20 - 1;
        }
        puVar6 = puVar6 + 1;
      } while (puVar6 != puVar7 + uVar10);
      uVar26 = uVar10 * uVar10;
      uVar20 = uVar26 - uVar13;
      if (uVar26 < uVar13) {
        uVar20 = uVar13 - uVar26;
      }
      if (((int)((ulonglong)uVar20 * (ulonglong)uVar20 >> 0x20) * 3 +
           (int)((ulonglong)(uVar20 * uVar20) * 3 >> 0x20) != 0) ||
         ((uVar10 * 2 + 1) * uVar26 * 0xb <= uVar20 * uVar20 * 3)) {
        uVar13 = 0;
        puVar6 = &uStack_16a;
        do {
          uVar24 = *puVar7;
          iVar23 = (uVar13 - 1 & 0xff) + 1;
          puVar9 = puVar6;
          uVar20 = uVar13;
          if (uVar13 == 0) {
            local_168 = CONCAT22(local_168._2_2_,uVar24);
            uVar20 = 1;
          }
          else {
            do {
              if (*puVar9 <= uVar24) goto LAB_4200f043;
              puVar9[1] = *puVar9;
              uVar20 = uVar20 - 1;
              puVar9 = puVar9 + -1;
              iVar23 = iVar23 + -1;
            } while (iVar23 != 0);
            uVar20 = 0;
LAB_4200f043:
            *(ushort *)(auStack_16c + uVar20 * 2 + 4) = *puVar7;
            uVar20 = uVar13 + 1;
            if (uVar10 == uVar13 + 1) goto LAB_4200f06b;
          }
          uVar13 = uVar20;
          puVar7 = puVar7 + 1;
          puVar6 = puVar6 + 1;
        } while( true );
      }
    }
    goto LAB_4200f10f;
  }
  if (7 < uVar25) goto LAB_4200f10f;
  goto LAB_4200f3a1;
LAB_4200f06b:
  iVar23 = (int)(uVar10 - 1) >> 1;
  uVar26 = (uint)*(ushort *)(auStack_16c + iVar23 * 2 + 4) +
           (uint)*(ushort *)(auStack_16c + (uVar10 >> 1) * 2 + 4);
  puVar7 = &uStack_16a;
  uVar20 = 0;
  do {
    uVar24 = *puVar12;
    iVar21 = (uVar20 - 1 & 0xff) + 1;
    puVar6 = puVar7;
    uVar11 = uVar20;
    if (uVar20 == 0) {
      local_168 = CONCAT22(local_168._2_2_,uVar24);
      uVar11 = 1;
    }
    else {
      do {
        if (*puVar6 <= uVar24) goto LAB_4200f0b3;
        puVar6[1] = *puVar6;
        uVar11 = uVar11 - 1;
        puVar6 = puVar6 + -1;
        iVar21 = iVar21 + -1;
      } while (iVar21 != 0);
      uVar11 = 0;
LAB_4200f0b3:
      *(ushort *)(auStack_16c + uVar11 * 2 + 4) = *puVar12;
      uVar11 = uVar20 + 1;
      if (uVar13 == uVar20) break;
    }
    puVar12 = puVar12 + 1;
    puVar7 = puVar7 + 1;
    uVar20 = uVar11;
  } while( true );
  uVar10 = (uint)*(ushort *)(auStack_16c + iVar23 * 2 + 4) +
           (uint)*(ushort *)(auStack_16c + (uVar10 >> 1) * 2 + 4);
  if (uVar10 < uVar26) {
    uVar26 = uVar26 - uVar10;
  }
  else {
    uVar26 = uVar10 - uVar26;
  }
  uStack_270 = uStack_270 | 7 < uVar26;
LAB_4200f10f:
  uVar10 = uVar25 >> 1;
  uVar13 = uVar25 - uVar10;
  if (uVar10 < uVar25) {
    bVar3 = false;
    uVar26 = uVar25;
    uVar11 = 0;
    uVar20 = uVar10;
    uVar27 = uVar10;
    uStack_26c = uVar10;
    uStack_264 = uVar13;
  }
  else {
    if ((uVar10 * uVar13 & 0x3fffffff) != 0) {
LAB_4200f374:
      uStack_260 = 0;
LAB_4200f39f:
      uVar10 = 1;
LAB_4200f3a1:
      iStack_27c = 1;
      if (uStack_278 <= iVar30 + 1U) goto LAB_4200f3b1;
      goto LAB_4200ee5e;
    }
    bVar3 = true;
    uVar20 = 0;
    uVar26 = uVar10;
    uVar11 = uVar10;
    uVar27 = uVar25;
    uStack_26c = uVar13;
    uStack_264 = uVar10;
  }
  do {
    puVar6 = puStack_294 + uVar20;
    uVar8 = 0;
    puVar7 = puVar6;
    uVar17 = uVar20;
    do {
      if (uVar11 < uVar27) {
        uVar18 = (int)puStack_294 +
                 ((((uVar27 - 1) - uVar11 & 0xff) + uVar11) * 2 - (int)(puStack_294 + uVar11)) >> 1;
        uVar22 = (uint)*puVar7;
        puVar9 = puStack_294 + uVar11;
        while( true ) {
          uVar16 = (uint)*puVar9;
          iVar23 = uVar22 - uVar16;
          if (uVar22 < uVar16) {
            iVar23 = uVar16 - uVar22;
          }
          uVar8 = uVar8 + iVar23;
          puVar9 = puVar9 + 1;
          if (uVar18 == 0 || (bool)((byte)(uVar31 >> 4) & 1)) break;
          uVar18 = uVar18 - 1;
        }
      }
      uVar17 = uVar17 + 1 & 0xff;
      puVar7 = puVar7 + 1;
    } while (uVar17 < uVar26);
    if (uVar20 < uVar26) {
      uStack_28c = (ushort)uVar11 | (ushort)(uVar11 << 8);
      pbVar19 = local_64 + uVar20 + (uStack_2ac - 100) + 100;
      iVar23 = 0;
      do {
        local_e4 = uStack_28c;
        local_e2 = (char)uVar11;
        iStack_164 = 0x100000;
        local_168 = 0x100000;
        iStack_160 = 0x100000;
        if (uVar11 < uVar27) {
          bVar29 = *pbVar19;
          pbVar14 = local_64 + uVar11 + (uStack_2ac - 100) + 100;
          uVar17 = uVar11;
          do {
            iVar21 = (uint)*pbVar14 - (uint)bVar29;
            if (iVar21 < 1) {
              iVar21 = -iVar21;
            }
            if (0x7d < iVar21) {
              iVar21 = 0xfa - iVar21;
            }
            if (iVar21 < local_168) {
              iVar5 = 0;
LAB_4200f298:
              iVar28 = (iVar5 + 1) * 4;
              uVar31 = uVar31 & 0xffffcfff;
              memmove(auStack_16c + iVar28 + 4,auStack_16c + iVar28,(-(iVar5 + -2) & 0xffffU) << 2);
              uVar31 = uVar31 & 0xffffcfff;
              memmove(local_e6 + iVar5 + 3,local_e6 + iVar5 + 2,-(iVar5 + -2));
LAB_4200f2f3:
              *(int *)(auStack_16c + iVar5 * 4 + 4) = iVar21;
              local_e6[iVar5 + 2] = (byte)uVar17;
            }
            else {
              if (iVar21 < iStack_164) {
                iVar5 = 1;
                goto LAB_4200f298;
              }
              if (iVar21 < iStack_160) {
                iVar5 = 2;
                goto LAB_4200f2f3;
              }
            }
            uVar17 = uVar17 + 1 & 0xff;
            pbVar14 = pbVar14 + 1;
          } while (uVar17 != uVar27);
        }
        pbVar14 = (byte *)&local_e4;
        uVar17 = (uint)*puVar6;
        do {
          uVar18 = (uint)puStack_294[*pbVar14];
          iVar21 = uVar17 - uVar18;
          if (uVar17 < uVar18) {
            iVar21 = uVar18 - uVar17;
          }
          pbVar14 = pbVar14 + 1;
          iVar23 = iVar23 + iVar21;
        } while (pbVar14 != abStack_e1);
        puVar6 = puVar6 + 1;
        pbVar19 = pbVar19 + 1;
      } while (puStack_294 + ((uVar26 - 1) - uVar20 & 0xff) + uVar20 + 1 != puVar6);
      if ((uVar8 < uStack_26c * uStack_264 * 4) || (uVar8 * 3 < uStack_26c * iVar23 * 2))
      goto LAB_4200f374;
    }
    else if (uVar8 < uStack_26c * uStack_264 * 4) goto LAB_4200f374;
    uVar20 = 0;
    if (bVar3) goto LAB_4200f39f;
    bVar3 = true;
    uVar26 = uVar10;
    uVar11 = uVar10;
    uVar27 = uVar25;
    uStack_26c = uVar13;
    uStack_264 = uVar10;
  } while( true );
LAB_4200f3b1:
  uVar4 = uVar15 | uStack_270 << 5 | (uStack_260 & uVar10) << 3;
LAB_4200f3cc:
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar4;
}
