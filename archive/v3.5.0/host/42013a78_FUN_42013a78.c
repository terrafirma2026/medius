/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42013a78 FUN_42013a78 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

short * FUN_42013a78(uint param_1,undefined1 *param_2)

{
  short sVar1;
  bool bVar2;
  short sVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  short *psVar7;
  short *psVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uStack_d4;
  short sStack_a6;
  short local_a4 [64];
  int iStack_24;

  psVar4 = DAT_3fcc2c38;
  iStack_24 = DAT_3fcb12a0;
  psVar5 = DAT_3fcc2c38 + param_1 * 0x86 + 0x1f0;
  memw();
  *param_2 = 0;
  sVar3 = *psVar5;
  memw();
  if ((char)sVar3 < 0) {
    iVar15 = 0;
    psVar5 = psVar4 + 0x18c;
    uStack_d4 = 4;
    uVar11 = 0xffffffff;
    iVar16 = 4;
    while( true ) {
      if (*psVar5 < 0) {
        uVar11 = uStack_d4;
      }
      else {
        iVar15 = iVar15 + (uint)(*(byte *)(psVar5 + 1) == param_1);
      }
      uStack_d4 = uStack_d4 - 1;
      psVar5 = psVar5 + -99;
      if (iVar16 == 0) break;
      iVar16 = iVar16 + -1;
    }
    iVar16 = 1;
    if (param_1 != 0) {
      iVar16 = 4;
    }
    if (iVar16 <= iVar15) {
      uVar11 = uStack_d4;
    }
    if (*(byte *)(psVar4 + 0x400) != 0) {
      pbVar14 = (byte *)(psVar4 + 0x414);
      uStack_d4 = 0;
      do {
        if (((uint)*pbVar14 & 1 << 0x20 - (0x20 - (param_1 & 0x1f))) == 0) {
          psVar5 = psVar4;
          while ((uStack_d4 != (int)*psVar5 || (*(byte *)(psVar5 + 1) != param_1))) {
            psVar5 = psVar5 + 99;
            if (psVar5 == psVar4 + 0x1ef) goto LAB_42013b5b;
          }
        }
        uStack_d4 = uStack_d4 + 1;
        pbVar14 = pbVar14 + 0x28;
      } while (uStack_d4 != *(byte *)(psVar4 + 0x400));
      uStack_d4 = 0xffffffff;
    }
LAB_42013b5b:
    psVar5 = psVar4;
    uVar10 = 0;
    do {
      uVar17 = uVar10;
      if (((-1 < *psVar5) && (*(byte *)(psVar5 + 1) == param_1)) &&
         (0xf < *(byte *)((int)psVar5 + 3))) {
        bVar2 = uStack_d4 != 0xffffffff;
        if (param_1 == 0) goto LAB_42013e81;
        psVar7 = psVar4 + 0x2fc;
        if ((*(byte *)(psVar4 + 0x37d) & 0x80) == 0) goto LAB_42013f60;
        uVar10 = (uint)*(byte *)(psVar4 + 0x37c);
        if ((uVar10 < 8) || (uVar12 = (uint)*(byte *)((int)psVar4 + 0x6f9), uVar12 < 6)) {
          if (bVar2 && -1 < (int)uVar11) goto LAB_42013ec5;
          *(undefined1 *)(psVar4 + 0x37d) = 0;
          if ((*(byte *)(psVar4 + 0x3ff) & 0x80) == 0) goto LAB_42013e81;
          uVar10 = (uint)*(byte *)(psVar4 + 0x3fe);
          if ((7 < uVar10) && (uVar12 = (uint)*(byte *)((int)psVar4 + 0x7fd), 5 < uVar12))
          goto LAB_42013d40;
LAB_42013be4:
          *(undefined1 *)(psVar4 + 0x3ff) = 0;
        }
        else {
          uVar9 = 0;
          psVar6 = &sStack_a6;
          do {
            while( true ) {
              sVar3 = *psVar7;
              iVar15 = (uVar9 - 1 & 0xff) + 1;
              psVar8 = psVar6;
              uVar13 = uVar9;
              if (uVar9 != 0) break;
              local_a4[0] = sVar3;
              psVar7 = psVar7 + 1;
              psVar6 = psVar6 + 1;
              uVar9 = 1;
            }
            do {
              if (*psVar8 <= sVar3) goto LAB_42013c2e;
              psVar8[1] = *psVar8;
              iVar15 = iVar15 + -1;
              psVar8 = psVar8 + -1;
              uVar13 = uVar13 - 1;
            } while (iVar15 != 0);
            uVar13 = 0;
LAB_42013c2e:
            local_a4[uVar13] = *psVar7;
            uVar9 = uVar9 + 1;
            psVar7 = psVar7 + 1;
            psVar6 = psVar6 + 1;
          } while (uVar9 != (uVar10 < 0x40) * uVar10 + (uint)(uVar10 >= 0x40) * 0x40);
          sVar3 = local_a4[uVar9 >> 1 & 0xff];
          uVar10 = 0;
          psVar6 = psVar4 + 0x33c;
          psVar7 = &sStack_a6;
          do {
            while( true ) {
              sVar1 = *psVar6;
              iVar15 = (uVar10 - 1 & 0xff) + 1;
              psVar8 = psVar7;
              uVar9 = uVar10;
              if (uVar10 != 0) break;
              local_a4[0] = sVar1;
              psVar6 = psVar6 + 1;
              psVar7 = psVar7 + 1;
              uVar10 = 1;
            }
            do {
              if (*psVar8 <= sVar1) goto LAB_42013c9a;
              psVar8[1] = *psVar8;
              uVar9 = uVar9 - 1;
              psVar8 = psVar8 + -1;
              iVar15 = iVar15 + -1;
            } while (iVar15 != 0);
            uVar9 = 0;
LAB_42013c9a:
            local_a4[uVar9] = *psVar6;
            uVar10 = uVar10 + 1;
            psVar6 = psVar6 + 1;
            psVar7 = psVar7 + 1;
          } while (uVar10 != (uVar12 < 0x40) * uVar12 + (uint)(uVar12 >= 0x40) * 0x40);
          iVar15 = (int)sVar3 - (int)local_a4[uVar10 >> 1 & 0xff];
          if (7 < iVar15) {
            *(undefined1 *)(psVar4 + 0x37d) = 1;
LAB_42013f60:
            if ((*(byte *)(psVar4 + 0x3ff) & 0x80) == 0) goto LAB_42013e81;
            uVar10 = (uint)*(byte *)(psVar4 + 0x3fe);
            if (7 < uVar10) goto LAB_42013d2a;
LAB_42013d38:
            if (bVar2 && -1 < (int)uVar11) goto LAB_42013ec5;
            goto LAB_42013be4;
          }
          if (iVar15 < 5) {
            *(undefined1 *)(psVar4 + 0x37d) = 0;
            goto LAB_42013f60;
          }
          if (bVar2 && -1 < (int)uVar11) goto LAB_42013ec5;
          *(bool *)(psVar4 + 0x37d) = iVar15 != 5;
          if ((*(byte *)(psVar4 + 0x3ff) & 0x80) == 0) goto LAB_42013e81;
          uVar10 = (uint)*(byte *)(psVar4 + 0x3fe);
          if (uVar10 < 8) goto LAB_42013be4;
LAB_42013d2a:
          uVar12 = (uint)*(byte *)((int)psVar4 + 0x7fd);
          if (uVar12 < 6) goto LAB_42013d38;
LAB_42013d40:
          uVar10 = (uVar10 < 0x40) * uVar10 + (uint)(uVar10 >= 0x40) * 0x40;
          uVar9 = 0;
          psVar6 = psVar4 + 0x37e;
          psVar7 = &sStack_a6;
          do {
            while( true ) {
              sVar3 = *psVar6;
              iVar15 = (uVar9 - 1 & 0xff) + 1;
              psVar8 = psVar7;
              uVar13 = uVar9;
              if (uVar9 != 0) break;
              local_a4[0] = sVar3;
              psVar6 = psVar6 + 1;
              psVar7 = psVar7 + 1;
              uVar9 = 1;
            }
            do {
              if (*psVar8 <= sVar3) goto LAB_42013d7f;
              psVar8[1] = *psVar8;
              iVar15 = iVar15 + -1;
              psVar8 = psVar8 + -1;
              uVar13 = uVar13 - 1;
            } while (iVar15 != 0);
            uVar13 = 0;
LAB_42013d7f:
            local_a4[uVar13] = *psVar6;
            uVar9 = uVar9 + 1;
            psVar6 = psVar6 + 1;
            psVar7 = psVar7 + 1;
          } while (uVar10 != uVar9);
          sVar3 = *(short *)((int)local_a4 + (uVar10 & 0xfffffffe));
          uVar10 = 0;
          psVar6 = psVar4 + 0x3be;
          psVar7 = &sStack_a6;
          do {
            while( true ) {
              sVar1 = *psVar6;
              iVar15 = (uVar10 - 1 & 0xff) + 1;
              psVar8 = psVar7;
              uVar9 = uVar10;
              if (uVar10 != 0) break;
              local_a4[0] = sVar1;
              psVar6 = psVar6 + 1;
              psVar7 = psVar7 + 1;
              uVar10 = 1;
            }
            do {
              if (*psVar8 <= sVar1) goto LAB_42013df6;
              psVar8[1] = *psVar8;
              iVar15 = iVar15 + -1;
              psVar8 = psVar8 + -1;
              uVar9 = uVar9 - 1;
            } while (iVar15 != 0);
            uVar9 = 0;
LAB_42013df6:
            local_a4[uVar9] = *psVar6;
            uVar10 = uVar10 + 1;
            psVar6 = psVar6 + 1;
            psVar7 = psVar7 + 1;
          } while (uVar10 != (uVar12 < 0x40) * uVar12 + (uint)(uVar12 >= 0x40) * 0x40);
          iVar15 = (int)sVar3 - (int)local_a4[uVar10 >> 1 & 0xff];
          if (iVar15 < 8) {
            if (iVar15 < 5) goto LAB_42013be4;
            if (bVar2 && -1 < (int)uVar11) {
              if ((*(byte *)(psVar4 + 0x3ff) & 0x80) != 0) goto LAB_42013ec5;
            }
            else {
              *(bool *)(psVar4 + 0x3ff) = iVar15 != 5;
            }
          }
          else {
            *(undefined1 *)(psVar4 + 0x3ff) = 1;
          }
        }
LAB_42013e81:
        psVar5 = psVar4 + (uVar17 & 0xffff) * 99;
        memset(psVar4 + param_1 * 0x86 + 0x1f0,0,0x10c);
        *(char *)(psVar4 + param_1 * 0x86 + 0x1f0) = (char)uVar17;
        *param_2 = 1;
        goto LAB_42013fa3;
      }
LAB_42013ec5:
      psVar5 = psVar5 + 99;
      uVar10 = uVar17 + 1;
    } while (uVar17 + 1 != 5);
    uVar10 = 0;
    psVar5 = psVar4;
    while( true ) {
      if (((-1 < *psVar5) && (*(byte *)(psVar5 + 1) == param_1)) &&
         (*(byte *)((int)psVar5 + 3) < 0x10)) {
        psVar5 = psVar4 + (uVar10 & 0xffff) * 99;
        goto LAB_42013fa3;
      }
      uVar10 = uVar10 + 1;
      psVar5 = psVar5 + 99;
      if (uVar17 == 0) break;
      uVar17 = uVar17 - 1;
    }
    if (-1 < (int)uVar11) {
      uVar10 = 1;
      if (uStack_d4 != 0xffffffff) {
        uVar10 = uVar11 >> 0x1f;
      }
      if (uVar10 == 0) {
        psVar5 = psVar4 + (uVar11 & 0xffff) * 99;
        memset(psVar5,0,0xc6);
        *psVar5 = (short)uStack_d4;
        *(char *)(psVar5 + 1) = (char)param_1;
        goto LAB_42013fa3;
      }
    }
    psVar5 = (short *)0x0;
  }
  else {
    *param_2 = 1;
    psVar5 = psVar4 + ((int)(char)sVar3 & 0xffffU) * 99;
  }
LAB_42013fa3:
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return psVar5;
}
