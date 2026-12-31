/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037bdf8 FUN_4037bdf8 */

int FUN_4037bdf8(int *param_1,short param_2,short param_3)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined2 uVar7;
  uint uVar8;
  int *__s;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  ushort *puVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  undefined4 uVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auStack_4c [10];
  undefined1 auStack_42 [30];
  int iStack_24;

  memw();
  uVar4 = (uint)param_2;
  memw();
  iStack_24 = DAT_3fcb12a0;
  uVar5 = (uint)param_3;
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    iVar3 = -1;
    goto LAB_4037c411;
  }
  uVar6 = (uint)*(ushort *)(param_1 + 0x282);
  if (0xff < uVar6) {
    iVar3 = -5;
    goto LAB_4037c411;
  }
  piVar14 = param_1 + 2;
  iVar3 = FUN_40382478(piVar14,uVar4,uVar5);
  if (iVar3 != 0) goto LAB_4037c411;
  uVar8 = uVar4;
  if ((int)uVar4 < 1) {
    uVar8 = -uVar4;
  }
  uVar15 = uVar5;
  if ((int)uVar5 < 1) {
    uVar15 = -uVar5;
  }
  uVar15 = uVar15 & 0xffff;
  uVar8 = uVar8 & 0xffff;
  uVar8 = (uVar8 < uVar15) * uVar15 + (uVar8 >= uVar15) * uVar8;
  fVar28 = (float)uVar8 / 1.0;
  uVar1 = *(ushort *)(param_1 + 0x282);
  uVar15 = param_1[0x2d0];
  fVar18 = (float)uVar8 / 1.0;
  uVar7 = (undefined2)uVar8;
  if ((uVar8 != 0) && (uVar15 < 0x100)) {
    if (uVar15 != 0) {
      puVar12 = (ushort *)((uVar15 + 0x5ad & 0xffff) * 2 + (int)param_1);
      uVar13 = uVar15;
      uVar17 = uVar15;
      do {
        if (*puVar12 <= uVar8) goto LAB_4037bea1;
        puVar12[1] = *puVar12;
        puVar12 = puVar12 + -1;
        uVar17 = uVar17 - 1;
        uVar13 = uVar13 - 1;
      } while (uVar17 != 0);
    }
    uVar13 = 0;
LAB_4037bea1:
    fVar19 = (float)param_1[0x2d1];
    fVar20 = (float)param_1[0x357];
    *(undefined2 *)((int)param_1 + uVar13 * 2 + 0xb5c) = uVar7;
    uVar15 = uVar15 + 1;
    param_1[0x2d0] = uVar15;
    param_1[0x2d1] = (int)(fVar19 + fVar18);
    param_1[0x357] = (int)(fVar20 + fVar18 * fVar28);
    if (*(ushort *)(param_1 + 0x2d2) < uVar8) {
      *(undefined2 *)(param_1 + 0x2d2) = uVar7;
    }
  }
  uVar8 = (uint)(0 < (int)uVar4) + ((int)uVar4 >> 0x1f);
  uVar13 = uVar8 & 0xff;
  if (uVar13 != 0) {
    if ((*(byte *)(param_1 + 0x2d5) != 0) &&
       (param_1[0x2d4] = param_1[0x2d4] + 1, *(byte *)(param_1 + 0x2d5) != uVar13)) {
      param_1[0x2d3] = param_1[0x2d3] + 1;
    }
    *(char *)(param_1 + 0x2d5) = (char)uVar8;
  }
  uVar8 = (uint)(0 < (int)uVar5) + ((int)uVar5 >> 0x1f);
  uVar13 = uVar8 & 0xff;
  if (uVar13 != 0) {
    if ((*(byte *)((int)param_1 + 0xb55) != 0) &&
       (param_1[0x2d4] = param_1[0x2d4] + 1, *(byte *)((int)param_1 + 0xb55) != uVar13)) {
      param_1[0x2d3] = param_1[0x2d3] + 1;
    }
    *(char *)((int)param_1 + 0xb55) = (char)uVar8;
  }
  if (uVar1 != 0) {
    fVar19 = fVar28 - (float)*(ushort *)((int)param_1 + 0xb4a) / 1.0;
    param_1[0x2d6] = (int)((float)param_1[0x2d6] + fVar19 * fVar19);
  }
  fVar24 = (float)param_1[0x374];
  fVar26 = (float)param_1[0x37b];
  fVar20 = (float)param_1[0x37c];
  fVar22 = (float)param_1[0x375];
  fVar19 = (float)param_1[0x376];
  fVar21 = (float)param_1[0x37d];
  *(undefined2 *)((int)param_1 + 0xb4a) = uVar7;
  param_1[0x358] = (int)(fVar24 * fVar18 + (float)param_1[0x358]);
  param_1[0x35f] = (int)(fVar26 * fVar18 + (float)param_1[0x35f]);
  fVar27 = (float)param_1[0x377];
  param_1[0x374] = (int)((float)param_1[0x366] * fVar24 - (float)param_1[0x36d] * fVar26);
  param_1[0x35a] = (int)((float)param_1[0x35a] + fVar19 * fVar18);
  fVar23 = (float)param_1[0x378];
  param_1[0x359] = (int)(fVar22 * fVar18 + (float)param_1[0x359]);
  param_1[0x360] = (int)(fVar20 * fVar18 + (float)param_1[0x360]);
  param_1[0x375] = (int)(fVar22 * (float)param_1[0x367] - (float)param_1[0x36e] * fVar20);
  fVar25 = (float)param_1[0x37e];
  param_1[0x376] = (int)(fVar19 * (float)param_1[0x368] - fVar21 * (float)param_1[0x36f]);
  param_1[0x37b] = (int)((float)param_1[0x366] * fVar26 + (float)param_1[0x36d] * fVar24);
  param_1[0x361] = (int)((float)param_1[0x361] + fVar21 * fVar18);
  fVar24 = (float)param_1[0x37f];
  fVar26 = (float)param_1[0x379];
  param_1[0x37c] = (int)((float)param_1[0x36e] * fVar22 + fVar20 * (float)param_1[0x367]);
  fVar20 = (float)param_1[0x380];
  param_1[0x37d] = (int)(fVar19 * (float)param_1[0x36f] + fVar21 * (float)param_1[0x368]);
  fVar19 = (float)param_1[0x37a];
  param_1[0x35b] = (int)((float)param_1[0x35b] + fVar18 * fVar27);
  param_1[0x362] = (int)((float)param_1[0x362] + fVar18 * fVar25);
  param_1[0x377] = (int)(fVar27 * (float)param_1[0x369] - fVar25 * (float)param_1[0x370]);
  param_1[0x37e] = (int)(fVar27 * (float)param_1[0x370] + fVar25 * (float)param_1[0x369]);
  param_1[0x35c] = (int)((float)param_1[0x35c] + fVar18 * fVar23);
  param_1[0x363] = (int)((float)param_1[0x363] + fVar18 * fVar24);
  param_1[0x378] = (int)(fVar23 * (float)param_1[0x36a] - fVar24 * (float)param_1[0x371]);
  param_1[0x37f] = (int)(fVar23 * (float)param_1[0x371] + fVar24 * (float)param_1[0x36a]);
  param_1[0x35d] = (int)((float)param_1[0x35d] + fVar18 * fVar26);
  param_1[0x364] = (int)((float)param_1[0x364] + fVar18 * fVar20);
  param_1[0x379] = (int)(fVar26 * (float)param_1[0x36b] - fVar20 * (float)param_1[0x372]);
  param_1[0x380] = (int)(fVar26 * (float)param_1[0x372] + fVar20 * (float)param_1[0x36b]);
  fVar20 = (float)param_1[0x381];
  param_1[0x35e] = (int)((float)param_1[0x35e] + fVar19 * fVar18);
  if ((uVar1 & 1) != 0) {
    fVar28 = 0.0 - fVar28;
  }
  param_1[0x365] = (int)((float)param_1[0x365] + fVar20 * fVar18);
  param_1[0x37a] = (int)(fVar19 * (float)param_1[0x36c] - fVar20 * (float)param_1[0x373]);
  param_1[0x381] = (int)(fVar19 * (float)param_1[0x373] + fVar20 * (float)param_1[0x36c]);
  param_1[0x382] = (int)((float)param_1[0x382] + fVar28);
  fVar28 = (float)__divsf3((float)uVar15 / 1.0,(float)(uVar1 + 1) / 1.0);
  fVar28 = fVar28 * 256.0;
  if (2.1474836e+09 <= fVar28) {
    uVar8 = 0x7fffffff;
  }
  else if (fVar28 <= -2.1474836e+09) {
    uVar8 = 0x80000000;
  }
  else {
    fVar18 = fVar28 - FLOOR(fVar28);
    uVar8 = (uint)FLOOR(fVar28);
    if ((0.5 <= fVar18) && ((0.5 < fVar18 || ((uVar8 & 1) != 0)))) {
      uVar8 = uVar8 + 1;
    }
  }
  fVar28 = (float)(int)uVar8 / 1.0;
  if (fVar28 < -32768.0) {
    uVar7 = 0x8000;
  }
  else {
    uVar7 = 0x7fff;
    if (fVar28 <= 32767.0) {
      fVar28 = fVar28 * 1.0;
      if (2.1474836e+09 <= fVar28) {
        uVar7 = 0xffff;
      }
      else if (fVar28 <= -2.1474836e+09) {
        uVar7 = 0;
      }
      else {
        uVar7 = (undefined2)(int)fVar28;
      }
    }
  }
  uVar16 = 0;
  if (uVar15 != 0) {
    uVar16 = __divsf3(param_1[0x2d1],(float)uVar15 / 1.0);
  }
  fVar28 = (float)FUN_4038c474(uVar16);
  fVar28 = fVar28 * 256.0;
  if (2.1474836e+09 <= fVar28) {
    uVar8 = 0x7fffffff;
  }
  else if (fVar28 <= -2.1474836e+09) {
    uVar8 = 0x80000000;
  }
  else {
    fVar18 = fVar28 - FLOOR(fVar28);
    uVar8 = (uint)FLOOR(fVar28);
    if ((0.5 <= fVar18) && ((0.5 < fVar18 || ((uVar8 & 1) != 0)))) {
      uVar8 = uVar8 + 1;
    }
  }
  fVar28 = (float)(int)uVar8 / 1.0;
  if (fVar28 < -32768.0) {
    uVar9 = 0x8000;
  }
  else {
    uVar9 = 0x7fff;
    if (fVar28 <= 32767.0) {
      fVar28 = fVar28 * 1.0;
      if (2.1474836e+09 <= fVar28) {
        uVar9 = 0xffff;
      }
      else if (fVar28 <= -2.1474836e+09) {
        uVar9 = 0;
      }
      else {
        uVar9 = (undefined2)(int)fVar28;
      }
    }
  }
  fVar28 = (float)FUN_4038c474((float)*(ushort *)(param_1 + 0x2d2) / 1.0);
  fVar28 = fVar28 * 256.0;
  if (2.1474836e+09 <= fVar28) {
    uVar8 = 0x7fffffff;
  }
  else if (fVar28 <= -2.1474836e+09) {
    uVar8 = 0x80000000;
  }
  else {
    fVar18 = fVar28 - FLOOR(fVar28);
    uVar8 = (uint)FLOOR(fVar28);
    if ((0.5 <= fVar18) && ((0.5 < fVar18 || ((uVar8 & 1) != 0)))) {
      uVar8 = uVar8 + 1;
    }
  }
  fVar28 = (float)(int)uVar8 / 1.0;
  if (fVar28 < -32768.0) {
    uVar10 = 0x8000;
  }
  else {
    uVar10 = 0x7fff;
    if (fVar28 <= 32767.0) {
      fVar28 = fVar28 * 1.0;
      if (2.1474836e+09 <= fVar28) {
        uVar10 = 0xffff;
      }
      else if (fVar28 <= -2.1474836e+09) {
        uVar10 = 0;
      }
      else {
        uVar10 = (undefined2)(int)fVar28;
      }
    }
  }
  fVar28 = 0.0;
  if (param_1[0x2d4] != 0) {
    fVar28 = (float)__divsf3((float)(uint)param_1[0x2d3] / 1.0,(float)(uint)param_1[0x2d4] / 1.0);
  }
  fVar28 = fVar28 * 256.0;
  if (2.1474836e+09 <= fVar28) {
    uVar8 = 0x7fffffff;
  }
  else if (fVar28 <= -2.1474836e+09) {
    uVar8 = 0x80000000;
  }
  else {
    fVar18 = fVar28 - FLOOR(fVar28);
    uVar8 = (uint)FLOOR(fVar28);
    if ((0.5 <= fVar18) && ((0.5 < fVar18 || ((uVar8 & 1) != 0)))) {
      uVar8 = uVar8 + 1;
    }
  }
  fVar28 = (float)(int)uVar8 / 1.0;
  if (fVar28 < -32768.0) {
    uVar11 = 0x8000;
  }
  else {
    uVar11 = 0x7fff;
    if (fVar28 <= 32767.0) {
      fVar28 = fVar28 * 1.0;
      if (2.1474836e+09 <= fVar28) {
        uVar11 = 0xffff;
      }
      else if (fVar28 <= -2.1474836e+09) {
        uVar11 = 0;
      }
      else {
        uVar11 = (undefined2)(int)fVar28;
      }
    }
  }
  fVar28 = (float)FUN_4038c474(param_1[0x2d6]);
  fVar28 = fVar28 * 0.69508773 * 256.0;
  if (2.1474836e+09 <= fVar28) {
    uVar8 = 0x7fffffff;
  }
  else if (fVar28 <= -2.1474836e+09) {
    uVar8 = 0x80000000;
  }
  else {
    fVar18 = fVar28 - FLOOR(fVar28);
    uVar8 = (uint)FLOOR(fVar28);
    if ((0.5 <= fVar18) && ((0.5 < fVar18 || ((uVar8 & 1) != 0)))) {
      uVar8 = uVar8 + 1;
    }
  }
  fVar28 = (float)(int)uVar8 / 1.0;
  if (fVar28 < -32768.0) {
    uVar2 = 0x8000;
  }
  else {
    uVar2 = 0x7fff;
    if (fVar28 <= 32767.0) {
      fVar28 = fVar28 * 1.0;
      if (2.1474836e+09 <= fVar28) {
        uVar2 = 0xffff;
      }
      else if (fVar28 <= -2.1474836e+09) {
        uVar2 = 0;
      }
      else {
        uVar2 = (undefined2)(int)fVar28;
      }
    }
  }
  iVar3 = FUN_4037f238(param_1 + 0x202,(float)(int)uVar4 / 1.0,(float)(int)uVar5 / 1.0,auStack_4c);
  __s = param_1 + 899;
  memset(__s,0,0x1e);
  if ((iVar3 != 0) && (3 < uVar6)) {
    uVar8 = uVar6 - 4 & 0xffff;
    FUN_4037b7d0(param_1 + 0x283,uVar8,(int)*(short *)((int)param_1 + uVar8 * 4 + 0x10a),
                 (int)(short)param_1[uVar8 + 0x43],auStack_4c,__s);
  }
  if (uVar6 < 0x80) {
LAB_4037c3e8:
    *(undefined2 *)((int)param_1 + 0xe2a) = uVar7;
    *(undefined2 *)(param_1 + 0x38b) = uVar9;
    *(undefined2 *)((int)param_1 + 0xe32) = uVar2;
    *(undefined2 *)((int)param_1 + 0xe2e) = uVar10;
    *(undefined2 *)(param_1 + 0x38c) = uVar11;
    iVar3 = FUN_4037d554(piVar14,__s);
  }
  else {
    iVar3 = FUN_4037f238(param_1 + 0x242,(float)(int)uVar4 / 1.0,(float)(int)uVar5 / 1.0,auStack_4c)
    ;
    if ((iVar3 != 0) && (0x83 < uVar6)) {
      uVar4 = uVar6 - 4 & 0xffff;
      FUN_4037b7d0(param_1 + 0x2a2,uVar6 - 0x84 & 0xffff,
                   (int)*(short *)((int)param_1 + uVar4 * 4 + 0x10a),
                   (int)(short)param_1[uVar4 + 0x43],auStack_4c,auStack_42);
    }
    if (uVar6 < 0xc4) goto LAB_4037c3e8;
    *(bool *)((int)param_1 + uVar6 + 0xa40) = param_2 != 0 || param_3 != 0;
    *(undefined2 *)((int)param_1 + 0xe2a) = uVar7;
    *(undefined2 *)(param_1 + 0x38b) = uVar9;
    *(undefined2 *)((int)param_1 + 0xe2e) = uVar10;
    *(undefined2 *)((int)param_1 + 0xe32) = uVar2;
    *(undefined2 *)(param_1 + 0x38c) = uVar11;
    iVar3 = FUN_4037d554(piVar14,__s);
    if (iVar3 != 0) goto LAB_4037c411;
    if (uVar6 == 0xff) {
      iVar3 = FUN_42017dc8(param_1);
    }
  }
  if (iVar3 == 0) {
    *(short *)(param_1 + 0x282) = (short)param_1[0x282] + 1;
  }
LAB_4037c411:
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return iVar3;
}
