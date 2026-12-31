/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202ca44 FUN_4202ca44 */

/* WARNING: Removing unreachable block (ram,0x4202cd52) */
/* WARNING: Removing unreachable block (ram,0x4202cfaa) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4202ca44(void)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  longlong lVar23;
  undefined8 uVar24;
  uint uStack_1f4;
  uint uStack_1f0;
  uint uStack_1ec;
  uint uStack_1e8;
  int iStack_1e4;
  int iStack_1e0;
  int iStack_1dc;
  int iStack_1d8;
  int iStack_1d4;
  uint uStack_1b4;
  uint local_1b0 [99];
  int iStack_24;

  cVar2 = DAT_3fcd4500;
  uVar22 = 0;
  memw();
  uVar6 = (uint)DAT_3fcd4368;
  memw();
  iStack_24 = DAT_3fcb12a0;
  uStack_1f4 = DAT_3fcd42e8;
  if (uVar6 < 2) {
    uStack_1b4 = 0;
  }
  else {
    puVar14 = &DAT_3fcd42a8;
    uVar11 = 1;
    uVar19 = 0;
    iVar7 = (uVar6 - 2 & 0xff) + 1;
    if (DAT_3fcd4368 < 2) {
      iVar7 = 1;
    }
    do {
      uStack_1b4 = uVar19;
      if ((uint)puVar14[0x11] <= uStack_1f4) {
        uVar19 = uVar11 & 0xff;
        uStack_1f4 = puVar14[0x11];
        uStack_1b4 = uVar11;
      }
      uVar11 = uVar11 + 1;
      puVar14 = puVar14 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  iVar7 = (&DAT_3fcd4328)[uStack_1b4];
  uVar11 = (uint)DAT_3fcd44ec;
  DAT_3fcd450c = uStack_1f4;
  DAT_3fcd4508 = iVar7;
  if (uVar11 == 0) {
    if (DAT_3fcd4500 != '\0') {
      uVar11 = 1;
      local_1b0[0] = DAT_3fcd44f0;
      local_1b0[1] = DAT_3fcd44f4;
      local_1b0[2] = DAT_3fcd44f8;
      uVar19 = DAT_3fcd44f4;
      goto LAB_4202cb44;
    }
LAB_4202cae8:
    if (uVar6 != 0) {
      uVar11 = uVar6 * 4 - 4 >> 2;
      puVar16 = &DAT_3fcd42a8;
      puVar10 = local_1b0;
      while( true ) {
        uVar20 = puVar16[0x10];
        uVar19 = *puVar16;
        *puVar10 = puVar16[0x20];
        puVar10[1] = uVar20;
        puVar10[2] = uVar19;
        puVar16 = puVar16 + 1;
        puVar10 = puVar10 + 3;
        if (uVar11 == 0 || (bool)((byte)(uVar22 >> 4) & 1)) break;
        uVar11 = uVar11 - 1;
      }
      uVar11 = local_1b0[1];
      if (uVar6 != 1) {
        uVar19 = uVar6 - 2 & 0xff;
        puVar10 = local_1b0;
        while( true ) {
          uVar20 = puVar10[4];
          puVar10 = puVar10 + 3;
          uVar11 = (uVar11 < uVar20) * uVar11 + (uVar11 >= uVar20) * uVar20;
          if (uVar19 == 0 || (bool)((byte)(uVar22 >> 4) & 1)) break;
          uVar19 = uVar19 - 1;
        }
      }
      uVar11 = uVar11 + 4;
      uVar19 = 0;
      uVar22 = 0xffffffff;
      puVar10 = local_1b0;
      do {
        if (puVar10[1] <= uVar11) {
          if (uVar22 == 0xffffffff) {
LAB_4202ce18:
            uVar22 = uVar19;
          }
          else {
            puVar16 = puVar10;
            do {
              puVar10 = puVar16;
              if (0 < (int)(*puVar16 - local_1b0[(uVar22 & 0xffff) * 3])) goto LAB_4202ce18;
              uVar19 = uVar19 + 1;
              puVar10 = puVar16 + 3;
              if (uVar6 == uVar19) goto LAB_4202ce22;
              puVar12 = puVar16 + 4;
              puVar16 = puVar10;
            } while (*puVar12 <= uVar11);
          }
        }
        uVar19 = uVar19 + 1;
        puVar10 = puVar10 + 3;
      } while (uVar19 != uVar6);
LAB_4202ce22:
      uVar19 = 0;
      iVar15 = 0;
      uVar20 = 0;
      iStack_1e4 = 0;
      uStack_1e8 = 0;
      uVar8 = 0;
      uStack_1f0 = 0;
      uStack_1ec = 0;
      uVar3 = 0;
      puVar10 = local_1b0;
      do {
        puVar16 = puVar10 + 3;
        if (puVar10[1] <= uVar11) {
          iVar21 = (int)(*puVar10 - local_1b0[uVar22 * 3]) / 1000;
          iVar13 = puVar10[2] - local_1b0[uVar22 * 3 + 2];
          uVar18 = uVar3 + iVar21 * iVar21;
          uStack_1f0 = (uint)(uVar8 + iVar21 < uVar8) + uStack_1f0 + (iVar21 >> 0x1f);
          uVar17 = uVar19 + iVar21 * iVar13;
          uStack_1e8 = (uint)(uVar20 + iVar13 < uVar20) + uStack_1e8 + (iVar13 >> 0x1f);
          iStack_1e4 = (uint)(uVar18 < uVar3) +
                       iStack_1e4 + (int)((ulonglong)((longlong)iVar21 * (longlong)iVar21) >> 0x20);
          iVar15 = (uint)(uVar17 < uVar19) +
                   iVar15 + (int)((ulonglong)((longlong)iVar21 * (longlong)iVar13) >> 0x20);
          uStack_1ec = uStack_1ec + 1;
          uVar19 = uVar17;
          uVar20 = uVar20 + iVar13;
          uVar8 = uVar8 + iVar21;
          uVar3 = uVar18;
        }
        puVar10 = puVar16;
      } while (local_1b0 + uVar6 * 3 != puVar16);
      if (3 < (int)uStack_1ec) {
        uVar22 = uStack_1ec * uVar19 - uVar8 * uVar20;
        iVar15 = ((((int)uStack_1ec >> 0x1f) * uVar19 + iVar15 * uStack_1ec +
                  (int)((ulonglong)uStack_1ec * (ulonglong)uVar19 >> 0x20)) -
                 (uStack_1f0 * uVar20 + uStack_1e8 * uVar8 +
                 (int)((ulonglong)uVar8 * (ulonglong)uVar20 >> 0x20))) -
                 (uint)(uStack_1ec * uVar19 < uVar8 * uVar20);
        uVar19 = iVar15 + 0x863 + (uint)(uVar22 + 0x7bd05af5 < 0x7bd05af5);
        uVar11 = ((((int)uStack_1ec >> 0x1f) * uVar3 + iStack_1e4 * uStack_1ec +
                  (int)((ulonglong)uStack_1ec * (ulonglong)uVar3 >> 0x20)) -
                 (uStack_1f0 * uVar8 * 2 + (int)((ulonglong)uVar8 * (ulonglong)uVar8 >> 0x20))) -
                 (uint)(uStack_1ec * uVar3 < uVar8 * uVar8);
        if ((uVar19 < 0x10c7) && ((uVar19 != 0x10c6 || (uVar22 + 0x7bd05af5 < 0xf7a0b5eb)))) {
          uVar19 = uVar11 - 1;
          if (uStack_1ec * uVar3 != uVar8 * uVar8) {
            uVar19 = uVar11;
          }
          if (-1 < (int)(uVar11 | uVar19)) {
            lVar23 = __divdi3(uVar22 * 1000000,
                              iVar15 * 1000000 + (int)((ulonglong)uVar22 * 1000000 >> 0x20));
            DAT_3fcd4510 = (uint)lVar23;
            if (lVar23 < -0x100000000) {
LAB_4202cf9e:
              DAT_3fcd4510 = 0xfff0bdc0;
            }
            else if ((int)((ulonglong)lVar23 >> 0x20) == -1) {
              if (DAT_3fcd4510 < 0xfff0bdc0) goto LAB_4202cf9e;
            }
            else if (1000000 < lVar23) {
              DAT_3fcd4510 = 1000000;
            }
            uStack_1f0 = (&DAT_3fcd42a8)[uStack_1b4];
            goto LAB_4202cfe5;
          }
        }
      }
    }
    DAT_3fcd4504 = (&DAT_3fcd42a8)[uStack_1b4];
    DAT_3fcd4510 = 0;
    DAT_3fcd4515 = 0;
  }
  else {
    uVar22 = 0;
    memcpy(local_1b0,&DAT_3fcd436c,uVar11 * 0xc);
    uVar19 = local_1b0[1];
    if (cVar2 == '\0') {
      if (uVar11 == 1) goto LAB_4202cb44;
    }
    else {
      local_1b0[uVar11 * 3] = DAT_3fcd44f0;
      uVar20 = uVar11 + 1 & 0xff;
      local_1b0[uVar11 * 3 + 1] = DAT_3fcd44f4;
      local_1b0[uVar11 * 3 + 2] = DAT_3fcd44f8;
      uVar11 = uVar20;
      if (uVar20 == 0) goto LAB_4202cae8;
    }
    puVar10 = local_1b0 + 3;
    puVar16 = local_1b0;
    while( true ) {
      puVar12 = puVar10;
      uVar20 = puVar16[4];
      uVar19 = (uVar19 < uVar20) * uVar19 + (uVar19 >= uVar20) * uVar20;
      if (local_1b0 + 3 + (uVar11 - 2 & 0xff) * 3 == puVar12) break;
      puVar10 = puVar12 + 3;
      puVar16 = puVar12;
    }
LAB_4202cb44:
    puVar16 = local_1b0;
    uVar19 = uVar19 + 8;
    uVar8 = 0;
    uVar20 = 0xffffffff;
    puVar10 = puVar16;
    do {
      if (puVar10[1] <= uVar19) {
        uVar3 = uVar8;
        puVar12 = puVar10;
        if (uVar20 == 0xffffffff) goto LAB_4202cb70;
        do {
          puVar12 = puVar10;
          while (uVar3 = uVar8, (int)(*puVar12 - puVar16[(uVar20 & 0xffff) * 3]) < 1) {
            uVar8 = uVar8 + 1;
            puVar10 = puVar12 + 3;
            if (uVar11 <= (uVar8 & 0xff)) goto LAB_4202cb9e;
            puVar1 = puVar12 + 4;
            puVar12 = puVar10;
            if (uVar19 < *puVar1) goto LAB_4202cb94;
          }
LAB_4202cb70:
          uVar8 = uVar3 + 1;
          puVar10 = puVar12 + 3;
          uVar20 = uVar3;
          if (uVar11 <= (uVar8 & 0xff)) goto LAB_4202cb9e;
        } while (puVar12[4] <= uVar19);
      }
LAB_4202cb94:
      uVar8 = uVar8 + 1;
      puVar10 = puVar10 + 3;
    } while ((uVar8 & 0xff) < uVar11);
LAB_4202cb9e:
    uVar3 = 0;
    uStack_1f0 = 0;
    iStack_1d4 = 0;
    uStack_1e8 = 0;
    iStack_1d8 = 0;
    uStack_1ec = 0;
    iStack_1e0 = 0;
    iStack_1dc = 0;
    uVar8 = 0;
    iVar21 = 0;
    iVar15 = (uVar11 - 1 & 0xff) + 1;
    if (uVar11 == 0) {
      iVar15 = 1;
    }
    do {
      iVar15 = iVar15 + -1;
      if (puVar16[1] <= uVar19) {
        iVar5 = *puVar16 - local_1b0[uVar20 * 3];
        iVar13 = iVar5 / 1000;
        iVar9 = puVar16[2] - local_1b0[uVar20 * 3 + 2];
        uVar17 = uStack_1f0 + iVar13 * iVar13;
        uVar11 = uVar8 + iVar13 * iVar9;
        iVar21 = (uint)(uVar11 < uVar8) +
                 iVar21 + (int)((ulonglong)((longlong)iVar13 * (longlong)iVar9) >> 0x20);
        iStack_1dc = (uint)(iStack_1dc < iVar5) * iStack_1dc + (uint)(iStack_1dc >= iVar5) * iVar5;
        iStack_1e0 = (uint)(uStack_1ec + iVar13 < uStack_1ec) + iStack_1e0 + (iVar13 >> 0x1f);
        iStack_1d8 = (uint)(uStack_1e8 + iVar9 < uStack_1e8) + iStack_1d8 + (iVar9 >> 0x1f);
        iStack_1d4 = (uint)(uVar17 < uStack_1f0) +
                     iStack_1d4 + (int)((ulonglong)((longlong)iVar13 * (longlong)iVar13) >> 0x20);
        uVar3 = uVar3 + 1;
        uVar8 = uVar11;
        uStack_1f0 = uVar17;
        uStack_1ec = uStack_1ec + iVar13;
        uStack_1e8 = uStack_1e8 + iVar9;
      }
      puVar16 = puVar16 + 3;
    } while (iVar15 != 0 && !(bool)((byte)(uVar22 >> 4) & 1));
    if (((int)uVar3 < 4) || ((uint)-iStack_1dc < 3000000)) goto LAB_4202cae8;
    uVar11 = uVar3 * uVar8 - uStack_1ec * uStack_1e8;
    iVar15 = ((((int)uVar3 >> 0x1f) * uVar8 + iVar21 * uVar3 +
              (int)((ulonglong)uVar3 * (ulonglong)uVar8 >> 0x20)) -
             (iStack_1e0 * uStack_1e8 + iStack_1d8 * uStack_1ec +
             (int)((ulonglong)uStack_1ec * (ulonglong)uStack_1e8 >> 0x20))) -
             (uint)(uVar3 * uVar8 < uStack_1ec * uStack_1e8);
    uVar19 = iVar15 + 0x863 + (uint)(uVar11 + 0x7bd05af5 < 0x7bd05af5);
    uVar20 = ((((int)uVar3 >> 0x1f) * uStack_1f0 + iStack_1d4 * uVar3 +
              (int)((ulonglong)uVar3 * (ulonglong)uStack_1f0 >> 0x20)) -
             (iStack_1e0 * uStack_1ec * 2 +
             (int)((ulonglong)uStack_1ec * (ulonglong)uStack_1ec >> 0x20))) -
             (uint)(uVar3 * uStack_1f0 < uStack_1ec * uStack_1ec);
    if ((0x10c6 < uVar19) || ((uVar19 == 0x10c6 && (0xf7a0b5ea < uVar11 + 0x7bd05af5))))
    goto LAB_4202cae8;
    uVar19 = uVar20 - 1;
    if (uVar3 * uStack_1f0 != uStack_1ec * uStack_1ec) {
      uVar19 = uVar20;
    }
    if ((int)(uVar20 | uVar19) < 0) goto LAB_4202cae8;
    lVar23 = __divdi3(uVar11 * 1000000,iVar15 * 1000000 + (int)((ulonglong)uVar11 * 1000000 >> 0x20)
                     );
    DAT_3fcd4510 = (uint)lVar23;
    if (lVar23 < -0x100000000) {
LAB_4202cd46:
      DAT_3fcd4510 = 0xfff0bdc0;
    }
    else if ((int)((ulonglong)lVar23 >> 0x20) == -1) {
      if (DAT_3fcd4510 < 0xfff0bdc0) goto LAB_4202cd46;
    }
    else if (1000000 < lVar23) {
      DAT_3fcd4510 = 1000000;
    }
    uStack_1f0 = (&DAT_3fcd42a8)[uStack_1b4];
    DAT_3fcd4515 = 1;
    if (uVar6 == 0) {
      uVar22 = 0;
      iVar21 = 0;
      iVar15 = 0;
      iVar7 = 0;
    }
    else {
LAB_4202cfe5:
      uVar22 = DAT_3fcd4510;
      DAT_3fcd4515 = 1;
      piVar4 = &DAT_3fcd42a8;
      iVar15 = 0;
      iVar21 = 0;
      uVar11 = 0;
      do {
        uVar19 = uVar11;
        if ((uint)piVar4[0x10] <= uStack_1f4 + 4) {
          uVar24 = __divdi3((piVar4[0x20] - iVar7) * uVar22,
                            (int)((ulonglong)
                                  ((longlong)(piVar4[0x20] - iVar7) * (longlong)(int)uVar22) >> 0x20
                                 ),0xc4653600,0xffffffff);
          iVar15 = iVar15 + 1;
          uVar8 = *piVar4 - uStack_1f0;
          uVar20 = (int)uVar24 + uVar8;
          uVar19 = uVar11 + uVar20;
          iVar21 = (uint)(uVar19 < uVar11) +
                   iVar21 + (int)((ulonglong)uVar24 >> 0x20) + ((int)uVar8 >> 0x1f) +
                            (uint)(uVar20 < uVar8);
        }
        piVar4 = piVar4 + 1;
        uVar11 = uVar19;
      } while (&DAT_3fcd42a8 + uVar6 != piVar4);
      iVar7 = iVar15 >> 0x1f;
      uVar6 = iVar15 >> 1;
      if (iVar21 < 0) {
        uVar22 = uVar19 - uVar6;
        iVar21 = (iVar21 - iVar7) - (uint)(uVar19 < uVar6);
      }
      else {
        uVar22 = uVar19 + uVar6;
        iVar21 = iVar21 + iVar7 + (uint)(uVar22 < uVar6);
      }
    }
    iVar7 = __divdi3(uVar22,iVar21,iVar15,iVar7);
    DAT_3fcd4504 = uStack_1f0 + iVar7;
  }
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
