/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037b7d0 FUN_4037b7d0 */

void FUN_4037b7d0(float *param_1,int param_2,int param_3,int param_4,float *param_5,
                 undefined2 *param_6)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  float fVar6;
  bool bVar7;
  float fVar8;
  uint uVar9;
  undefined2 uVar10;
  float *pfVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  uint uVar24;
  uint uVar25;
  code *pcStack_48;
  float fStack_40;

  fVar13 = *param_5;
  fVar17 = param_5[1];
  fVar14 = fVar13 * fVar13;
  uVar25 = 0;
  fVar8 = (float)FUN_4038c6e4(fVar17 * fVar17 + fVar14);
  bVar7 = param_3 != 0 || param_4 != 0;
  if (param_2 == 0) {
    fStack_40 = 0.0;
LAB_4037b8a8:
    if (fVar8 <= 1e-09) {
      fVar13 = param_1[9];
      fVar17 = param_1[10];
      fVar14 = fVar13 * fVar13;
      pcStack_48 = (code *)0x0;
      goto LAB_4037b8cd;
    }
    pcStack_48 = (code *)0x0;
  }
  else {
    fVar18 = param_1[0xd];
    fStack_40 = fVar8 - fVar18;
    if (fVar18 <= 1e-09) goto LAB_4037b8a8;
    if (fVar8 <= 1e-09) {
      fVar13 = param_1[9];
      fVar14 = fVar13 * fVar13;
      fVar17 = param_1[10];
      pcStack_48 = (code *)0x0;
      goto LAB_4037b8cd;
    }
    uVar25 = uVar25 & 0xffffcfff;
    fVar17 = (float)__divsf3(fVar13 * param_1[0xb] + fVar17 * param_1[0xc],fVar18 * fVar8);
    pcStack_48 = f_hci_le_set_ext_adv_param_cmd_handler;
    if (-1.0 <= fVar17) {
      if (1.0 < fVar17) {
        fVar17 = 1.0;
      }
      pcStack_48 = (code *)(1.0 - fVar17);
    }
  }
  param_1[9] = fVar13;
  fVar17 = param_5[1];
  param_1[10] = fVar17;
LAB_4037b8cd:
  uVar25 = uVar25 & 0xffffcfff;
  fVar14 = (float)FUN_4038c6e4(fVar17 * fVar17 + fVar14);
  if (1e-09 < fVar14) {
    uVar25 = uVar25 & 0xffffcfff;
    fVar13 = (float)__divsf3(fVar13,fVar14);
    uVar25 = uVar25 & 0xffffcfff;
    fVar17 = (float)__divsf3(fVar17,fVar14);
  }
  fVar15 = *param_5;
  fVar14 = *param_1;
  fVar21 = param_1[2];
  fVar18 = param_1[1];
  fVar20 = param_1[4];
  fVar19 = param_1[3];
  *param_1 = fVar14 + fVar15;
  fVar22 = param_5[1];
  fVar16 = param_1[5];
  fVar23 = 0.0 - fVar17;
  param_1[1] = fVar18 + fVar22;
  if (param_2 != 0) {
    fVar21 = fVar21 + fVar20;
    fVar19 = fVar19 + fVar16;
    param_1[2] = fVar21;
    param_1[3] = fVar19;
  }
  fVar21 = (fVar14 + fVar15) - fVar21;
  fVar19 = (fVar18 + fVar22) - fVar19;
  fVar22 = param_1[6];
  fVar14 = param_1[7];
  fVar15 = fVar23 * fVar21 + fVar19 * fVar13;
  bVar2 = *(byte *)(param_1 + 0x1e);
  uVar9 = (uint)bVar2;
  fVar18 = fVar21 * fVar13 + fVar19 * fVar17;
  if (uVar9 == 0) {
    fVar19 = 1.0;
  }
  else {
    uVar12 = 0;
    pfVar11 = param_1;
    uVar24 = uVar9;
    do {
      uVar24 = uVar24 - 1;
      pcVar1 = (char *)((int)pfVar11 + 0x3b);
      pfVar11 = (float *)((int)pfVar11 + 1);
      uVar12 = uVar12 + (*pcVar1 == '\0');
    } while (uVar24 != 0 && !(bool)((byte)(uVar25 >> 4) & 1));
    fVar19 = (float)__divsf3((float)uVar12 / 1.0,(float)uVar9 / 1.0);
  }
  fVar21 = fVar8 * 0.25 * 256.0;
  if (2.1474836e+09 <= fVar21) {
    uVar25 = 0x7fffffff;
  }
  else if (fVar21 <= -2.1474836e+09) {
    uVar25 = 0x80000000;
  }
  else {
    fVar6 = fVar21 - FLOOR(fVar21);
    uVar25 = (uint)FLOOR(fVar21);
    if ((0.5 <= fVar6) && ((0.5 < fVar6 || ((uVar25 & 1) != 0)))) {
      uVar25 = uVar25 + 1;
    }
  }
  fVar21 = (float)(int)uVar25 / 1.0;
  if (fVar21 < -32768.0) {
    uVar10 = 0x8000;
  }
  else {
    uVar10 = 0x7fff;
    if (fVar21 <= 32767.0) {
      fVar21 = fVar21 * 1.0;
      if (2.1474836e+09 <= fVar21) {
        uVar10 = 0xffff;
      }
      else if (fVar21 <= -2.1474836e+09) {
        uVar10 = 0;
      }
      else {
        uVar10 = (undefined2)(int)fVar21;
      }
    }
  }
  *param_6 = uVar10;
  fVar21 = -3.0;
  if ((-3.0 <= fStack_40) && (fVar21 = 3.0, fStack_40 <= 3.0)) {
    fVar21 = fStack_40;
  }
  fVar21 = fVar21 * 256.0;
  if (2.1474836e+09 <= fVar21) {
    uVar25 = 0x7fffffff;
  }
  else if (fVar21 <= -2.1474836e+09) {
    uVar25 = 0x80000000;
  }
  else {
    fVar6 = fVar21 - FLOOR(fVar21);
    uVar25 = (uint)FLOOR(fVar21);
    if ((0.5 <= fVar6) && ((0.5 < fVar6 || ((uVar25 & 1) != 0)))) {
      uVar25 = uVar25 + 1;
    }
  }
  fVar21 = (float)(int)uVar25 / 1.0;
  if (fVar21 < -32768.0) {
    uVar10 = 0x8000;
  }
  else {
    uVar10 = 0x7fff;
    if (fVar21 <= 32767.0) {
      fVar21 = fVar21 * 1.0;
      if (2.1474836e+09 <= fVar21) {
        uVar10 = 0xffff;
      }
      else if (fVar21 <= -2.1474836e+09) {
        uVar10 = 0;
      }
      else {
        uVar10 = (undefined2)(int)fVar21;
      }
    }
  }
  fVar21 = (float)pcStack_48 * 256.0;
  if (2.1474836e+09 <= fVar21) {
    uVar25 = 0x7fffffff;
  }
  else if (fVar21 <= -2.1474836e+09) {
    uVar25 = 0x80000000;
  }
  else {
    fVar6 = fVar21 - FLOOR(fVar21);
    uVar25 = (uint)FLOOR(fVar21);
    if ((0.5 <= fVar6) && ((0.5 < fVar6 || ((uVar25 & 1) != 0)))) {
      uVar25 = uVar25 + 1;
    }
  }
  fVar21 = (float)(int)uVar25 / 1.0;
  param_6[1] = uVar10;
  if (fVar21 < -32768.0) {
    uVar10 = 0x8000;
  }
  else {
    uVar10 = 0x7fff;
    if (fVar21 <= 32767.0) {
      fVar21 = fVar21 * 1.0;
      if (2.1474836e+09 <= fVar21) {
        uVar10 = 0xffff;
      }
      else if (fVar21 <= -2.1474836e+09) {
        uVar10 = 0;
      }
      else {
        uVar10 = (undefined2)(int)fVar21;
      }
    }
  }
  fVar21 = fVar13 * 256.0;
  if (2.1474836e+09 <= fVar21) {
    uVar25 = 0x7fffffff;
  }
  else if (fVar21 <= -2.1474836e+09) {
    uVar25 = 0x80000000;
  }
  else {
    fVar6 = fVar21 - FLOOR(fVar21);
    uVar25 = (uint)FLOOR(fVar21);
    if ((0.5 <= fVar6) && ((0.5 < fVar6 || ((uVar25 & 1) != 0)))) {
      uVar25 = uVar25 + 1;
    }
  }
  fVar21 = (float)(int)uVar25 / 1.0;
  param_6[2] = uVar10;
  if (fVar21 < -32768.0) {
    uVar10 = 0x8000;
  }
  else {
    uVar10 = 0x7fff;
    if (fVar21 <= 32767.0) {
      fVar21 = fVar21 * 1.0;
      if (2.1474836e+09 <= fVar21) {
        uVar10 = 0xffff;
      }
      else if (fVar21 <= -2.1474836e+09) {
        uVar10 = 0;
      }
      else {
        uVar10 = (undefined2)(int)fVar21;
      }
    }
  }
  fVar21 = fVar17 * 256.0;
  if (2.1474836e+09 <= fVar21) {
    uVar25 = 0x7fffffff;
  }
  else if (fVar21 <= -2.1474836e+09) {
    uVar25 = 0x80000000;
  }
  else {
    fVar6 = fVar21 - FLOOR(fVar21);
    uVar25 = (uint)FLOOR(fVar21);
    if ((0.5 <= fVar6) && ((0.5 < fVar6 || ((uVar25 & 1) != 0)))) {
      uVar25 = uVar25 + 1;
    }
  }
  fVar21 = (float)(int)uVar25 / 1.0;
  param_6[3] = uVar10;
  if (fVar21 < -32768.0) {
    uVar10 = 0x8000;
  }
  else {
    uVar10 = 0x7fff;
    if (fVar21 <= 32767.0) {
      fVar21 = fVar21 * 1.0;
      if (2.1474836e+09 <= fVar21) {
        uVar10 = 0xffff;
      }
      else if (fVar21 <= -2.1474836e+09) {
        uVar10 = 0;
      }
      else {
        uVar10 = (undefined2)(int)fVar21;
      }
    }
  }
  param_6[4] = uVar10;
  fVar21 = -4.0;
  if ((-4.0 <= fVar18) && (fVar21 = 4.0, fVar18 <= 4.0)) {
    fVar21 = fVar18;
  }
  fVar21 = fVar21 * 256.0;
  if (2.1474836e+09 <= fVar21) {
    uVar25 = 0x7fffffff;
  }
  else if (fVar21 <= -2.1474836e+09) {
    uVar25 = 0x80000000;
  }
  else {
    fVar18 = fVar21 - FLOOR(fVar21);
    uVar25 = (uint)FLOOR(fVar21);
    if ((0.5 <= fVar18) && ((0.5 < fVar18 || ((uVar25 & 1) != 0)))) {
      uVar25 = uVar25 + 1;
    }
  }
  fVar18 = (float)(int)uVar25 / 1.0;
  if (fVar18 < -32768.0) {
    uVar10 = 0x8000;
  }
  else {
    uVar10 = 0x7fff;
    if (fVar18 <= 32767.0) {
      fVar18 = fVar18 * 1.0;
      if (2.1474836e+09 <= fVar18) {
        uVar10 = 0xffff;
      }
      else if (fVar18 <= -2.1474836e+09) {
        uVar10 = 0;
      }
      else {
        uVar10 = (undefined2)(int)fVar18;
      }
    }
  }
  param_6[5] = uVar10;
  fVar18 = -4.0;
  if ((-4.0 <= fVar15) && (fVar18 = 4.0, fVar15 <= 4.0)) {
    fVar18 = fVar15;
  }
  fVar18 = fVar18 * 256.0;
  if (2.1474836e+09 <= fVar18) {
    uVar25 = 0x7fffffff;
  }
  else if (fVar18 <= -2.1474836e+09) {
    uVar25 = 0x80000000;
  }
  else {
    fVar15 = fVar18 - FLOOR(fVar18);
    uVar25 = (uint)FLOOR(fVar18);
    if ((0.5 <= fVar15) && ((0.5 < fVar15 || ((uVar25 & 1) != 0)))) {
      uVar25 = uVar25 + 1;
    }
  }
  fVar18 = (float)(int)uVar25 / 1.0;
  if (fVar18 < -32768.0) {
    uVar10 = 0x8000;
  }
  else {
    uVar10 = 0x7fff;
    if (fVar18 <= 32767.0) {
      fVar18 = fVar18 * 1.0;
      if (2.1474836e+09 <= fVar18) {
        uVar10 = 0xffff;
      }
      else if (fVar18 <= -2.1474836e+09) {
        uVar10 = 0;
      }
      else {
        uVar10 = (undefined2)(int)fVar18;
      }
    }
  }
  fVar15 = (fVar13 * fVar20 + fVar17 * fVar16) * 0.25;
  param_6[6] = uVar10;
  fVar18 = -4.0;
  if ((-4.0 <= fVar15) && (fVar18 = 4.0, fVar15 <= 4.0)) {
    fVar18 = fVar15;
  }
  fVar18 = fVar18 * 256.0;
  if (2.1474836e+09 <= fVar18) {
    uVar25 = 0x7fffffff;
  }
  else if (fVar18 <= -2.1474836e+09) {
    uVar25 = 0x80000000;
  }
  else {
    fVar15 = fVar18 - FLOOR(fVar18);
    uVar25 = (uint)FLOOR(fVar18);
    if ((0.5 <= fVar15) && ((0.5 < fVar15 || ((uVar25 & 1) != 0)))) {
      uVar25 = uVar25 + 1;
    }
  }
  fVar18 = (float)(int)uVar25 / 1.0;
  if (fVar18 < -32768.0) {
    uVar10 = 0x8000;
  }
  else {
    uVar10 = 0x7fff;
    if (fVar18 <= 32767.0) {
      fVar18 = fVar18 * 1.0;
      if (2.1474836e+09 <= fVar18) {
        uVar10 = 0xffff;
      }
      else if (fVar18 <= -2.1474836e+09) {
        uVar10 = 0;
      }
      else {
        uVar10 = (undefined2)(int)fVar18;
      }
    }
  }
  fVar15 = (fVar23 * fVar20 + fVar13 * fVar16) * 0.25;
  param_6[7] = uVar10;
  fVar18 = -4.0;
  if ((-4.0 <= fVar15) && (fVar18 = 4.0, fVar15 <= 4.0)) {
    fVar18 = fVar15;
  }
  fVar18 = fVar18 * 256.0;
  if (2.1474836e+09 <= fVar18) {
    uVar25 = 0x7fffffff;
  }
  else if (fVar18 <= -2.1474836e+09) {
    uVar25 = 0x80000000;
  }
  else {
    fVar15 = fVar18 - FLOOR(fVar18);
    uVar25 = (uint)FLOOR(fVar18);
    if ((0.5 <= fVar15) && ((0.5 < fVar15 || ((uVar25 & 1) != 0)))) {
      uVar25 = uVar25 + 1;
    }
  }
  fVar18 = (float)(int)uVar25 / 1.0;
  if (fVar18 < -32768.0) {
    uVar10 = 0x8000;
  }
  else {
    uVar10 = 0x7fff;
    if (fVar18 <= 32767.0) {
      fVar18 = fVar18 * 1.0;
      if (2.1474836e+09 <= fVar18) {
        uVar10 = 0xffff;
      }
      else if (fVar18 <= -2.1474836e+09) {
        uVar10 = 0;
      }
      else {
        uVar10 = (undefined2)(int)fVar18;
      }
    }
  }
  bVar3 = *(byte *)((int)param_1 + 0x3a);
  uVar5 = *(ushort *)(param_1 + 0xe);
  param_6[8] = uVar10;
  param_6[9] = (ushort)bVar3 << 8;
  fVar18 = 1.0;
  if (uVar5 < 0x41) {
    fVar18 = ((float)uVar5 / 1.0) * 0.015625;
  }
  fVar18 = fVar18 * 256.0;
  if (2.1474836e+09 <= fVar18) {
    uVar25 = 0x7fffffff;
  }
  else if (fVar18 <= -2.1474836e+09) {
    uVar25 = 0x80000000;
  }
  else {
    fVar15 = fVar18 - FLOOR(fVar18);
    uVar25 = (uint)FLOOR(fVar18);
    if ((0.5 <= fVar15) && ((0.5 < fVar15 || ((uVar25 & 1) != 0)))) {
      uVar25 = uVar25 + 1;
    }
  }
  fVar18 = (float)(int)uVar25 / 1.0;
  if (fVar18 < -32768.0) {
    uVar10 = 0x8000;
  }
  else {
    uVar10 = 0x7fff;
    if (fVar18 <= 32767.0) {
      fVar18 = fVar18 * 1.0;
      if (2.1474836e+09 <= fVar18) {
        uVar10 = 0xffff;
      }
      else if (fVar18 <= -2.1474836e+09) {
        uVar10 = 0;
      }
      else {
        uVar10 = (undefined2)(int)fVar18;
      }
    }
  }
  fVar19 = fVar19 * 256.0;
  if (2.1474836e+09 <= fVar19) {
    uVar25 = 0x7fffffff;
  }
  else if (fVar19 <= -2.1474836e+09) {
    uVar25 = 0x80000000;
  }
  else {
    fVar18 = fVar19 - FLOOR(fVar19);
    uVar25 = (uint)FLOOR(fVar19);
    if ((0.5 <= fVar18) && ((0.5 < fVar18 || ((uVar25 & 1) != 0)))) {
      uVar25 = uVar25 + 1;
    }
  }
  fVar18 = (float)(int)uVar25 / 1.0;
  param_6[10] = uVar10;
  if (fVar18 < -32768.0) {
    uVar10 = 0x8000;
  }
  else {
    uVar10 = 0x7fff;
    if (fVar18 <= 32767.0) {
      fVar18 = fVar18 * 1.0;
      if (2.1474836e+09 <= fVar18) {
        uVar10 = 0xffff;
      }
      else if (fVar18 <= -2.1474836e+09) {
        uVar10 = 0;
      }
      else {
        uVar10 = (undefined2)(int)fVar18;
      }
    }
  }
  param_6[0xb] = uVar10;
  fVar18 = (float)FUN_4038c474(fVar8);
  fVar18 = fVar18 * 256.0;
  if (2.1474836e+09 <= fVar18) {
    uVar25 = 0x7fffffff;
  }
  else if (fVar18 <= -2.1474836e+09) {
    uVar25 = 0x80000000;
  }
  else {
    fVar19 = fVar18 - FLOOR(fVar18);
    uVar25 = (uint)FLOOR(fVar18);
    if ((0.5 <= fVar19) && ((0.5 < fVar19 || ((uVar25 & 1) != 0)))) {
      uVar25 = uVar25 + 1;
    }
  }
  fVar18 = (float)(int)uVar25 / 1.0;
  if (fVar18 < -32768.0) {
    uVar10 = 0x8000;
  }
  else {
    uVar10 = 0x7fff;
    if (fVar18 <= 32767.0) {
      fVar18 = fVar18 * 1.0;
      if (2.1474836e+09 <= fVar18) {
        uVar10 = 0xffff;
      }
      else if (fVar18 <= -2.1474836e+09) {
        uVar10 = 0;
      }
      else {
        uVar10 = (undefined2)(int)fVar18;
      }
    }
  }
  param_6[0xc] = uVar10;
  fVar18 = (fVar22 * fVar13 + fVar14 * fVar17) * 0.25;
  fVar17 = -4.0;
  if ((-4.0 <= fVar18) && (fVar17 = 4.0, fVar18 <= 4.0)) {
    fVar17 = fVar18;
  }
  fVar17 = fVar17 * 256.0;
  if (2.1474836e+09 <= fVar17) {
    uVar25 = 0x7fffffff;
  }
  else if (fVar17 <= -2.1474836e+09) {
    uVar25 = 0x80000000;
  }
  else {
    fVar18 = fVar17 - FLOOR(fVar17);
    uVar25 = (uint)FLOOR(fVar17);
    if ((0.5 <= fVar18) && ((0.5 < fVar18 || ((uVar25 & 1) != 0)))) {
      uVar25 = uVar25 + 1;
    }
  }
  fVar17 = (float)(int)uVar25 / 1.0;
  if (fVar17 < -32768.0) {
    uVar10 = 0x8000;
  }
  else {
    uVar10 = 0x7fff;
    if (fVar17 <= 32767.0) {
      fVar17 = fVar17 * 1.0;
      if (2.1474836e+09 <= fVar17) {
        uVar10 = 0xffff;
      }
      else if (fVar17 <= -2.1474836e+09) {
        uVar10 = 0;
      }
      else {
        uVar10 = (undefined2)(int)fVar17;
      }
    }
  }
  param_6[0xd] = uVar10;
  fVar14 = (fVar22 * fVar23 + fVar14 * fVar13) * 0.25;
  fVar13 = -4.0;
  if ((-4.0 <= fVar14) && (fVar13 = 4.0, fVar14 <= 4.0)) {
    fVar13 = fVar14;
  }
  fVar13 = fVar13 * 256.0;
  if (2.1474836e+09 <= fVar13) {
    uVar25 = 0x7fffffff;
  }
  else if (fVar13 <= -2.1474836e+09) {
    uVar25 = 0x80000000;
  }
  else {
    fVar14 = fVar13 - FLOOR(fVar13);
    uVar25 = (uint)FLOOR(fVar13);
    if ((0.5 <= fVar14) && ((0.5 < fVar14 || ((uVar25 & 1) != 0)))) {
      uVar25 = uVar25 + 1;
    }
  }
  fVar13 = (float)(int)uVar25 / 1.0;
  if (fVar13 < -32768.0) {
    uVar10 = 0x8000;
  }
  else {
    uVar10 = 0x7fff;
    if (fVar13 <= 32767.0) {
      fVar13 = fVar13 * 1.0;
      if (2.1474836e+09 <= fVar13) {
        uVar10 = 0xffff;
      }
      else if (fVar13 <= -2.1474836e+09) {
        uVar10 = 0;
      }
      else {
        uVar10 = (undefined2)(int)fVar13;
      }
    }
  }
  bVar4 = *(byte *)((int)param_1 + 0x77);
  uVar5 = *(ushort *)(param_1 + 0xe);
  uVar25 = bVar4 + 1;
  param_6[0xe] = uVar10;
  *(ushort *)(param_1 + 0xe) = (-(ushort)(uVar5 != 0 && (bool)bVar3 == bVar7) & uVar5) + 1;
  *(bool *)((int)param_1 + 0x3a) = bVar7;
  *(bool *)((int)param_1 + bVar4 + 0x3b) = bVar7;
  *(char *)((int)param_1 + 0x77) = (char)uVar25 + (char)(uVar25 / 0x3c) * -0x3c;
  if (uVar9 != 0x3c) {
    *(byte *)(param_1 + 0x1e) = bVar2 + 1;
  }
  param_1[4] = (float)param_3 / 1.0;
  param_1[5] = (float)param_4 / 1.0;
  if (param_3 != 0 || param_4 != 0) {
    param_1[6] = (float)param_3 / 1.0;
    param_1[7] = (float)param_4 / 1.0;
    if (param_3 != 0) {
      *(short *)(param_1 + 8) = (short)param_3;
    }
    if (param_4 != 0) {
      *(short *)((int)param_1 + 0x22) = (short)param_4;
    }
  }
  param_1[0xb] = *param_5;
  fVar13 = param_5[1];
  param_1[0xd] = fVar8;
  param_1[0xc] = fVar13;
  return;
}
