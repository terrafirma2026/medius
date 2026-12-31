/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42017dc8 FUN_42017dc8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_42017dc8(int *param_1)

{
  char *pcVar1;
  ulonglong uVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  int *piVar8;
  int iVar9;
  float *pfVar10;
  short *psVar11;
  float *pfVar12;
  float *pfVar13;
  uint uVar14;
  uint uVar15;
  undefined1 *puVar16;
  undefined2 uVar17;
  short sVar18;
  uint uVar19;
  char *pcVar20;
  int *piVar21;
  char *pcVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  uint uVar39;
  longlong lVar40;
  float local_3a0;
  float fStack_39c;
  float fStack_398;
  int iStack_34c;
  undefined4 uStack_334;
  float fStack_330;
  undefined1 auStack_32c [32];
  float afStack_30c [4];
  float fStack_2fc;
  float fStack_2f8;
  float fStack_2f4;
  float fStack_2f0;
  float fStack_2ec;
  float fStack_2e8;
  float fStack_2e4;
  float fStack_2e0;
  float fStack_2dc;
  float fStack_2d8;
  float fStack_2d4;
  float fStack_2d0;
  undefined1 auStack_2cc [10];
  undefined2 uStack_2c2;
  undefined2 uStack_2c0;
  undefined2 uStack_2be;
  undefined2 uStack_2bc;
  undefined2 uStack_2ba;
  undefined2 uStack_2b8;
  int iStack_2b4;
  int iStack_2b0;
  undefined2 uStack_2ac;
  undefined1 uStack_2aa;
  undefined1 auStack_2a9 [60];
  undefined1 local_26d;
  undefined1 local_26c;
  float local_268 [145];
  float afStack_24 [9];

  uVar39 = 0;
  memw();
  fVar23 = (float)param_1[0x2d1];
  uVar15 = param_1[0x2d0];
  memw();
  afStack_24[0] = DAT_3fcb12a0;
  if (uVar15 == 0) {
    uVar4 = 0;
    local_3a0 = 0.0;
LAB_42017e64:
    fStack_398 = 0.0;
    fStack_39c = (((float)param_1[0x357] - fVar23 * fVar23 * 0.00390625) * 256.0 -
                 (float)param_1[0x382] * (float)param_1[0x382]) * 0.5 -
                 ((float)param_1[0x35e] * (float)param_1[0x35e] +
                  (float)param_1[0x365] * (float)param_1[0x365] +
                 (float)param_1[0x364] * (float)param_1[0x364] +
                 (float)param_1[0x35d] * (float)param_1[0x35d] +
                 (float)param_1[0x363] * (float)param_1[0x363] +
                 (float)param_1[0x35c] * (float)param_1[0x35c] +
                 (float)param_1[0x362] * (float)param_1[0x362] +
                 (float)param_1[0x35b] * (float)param_1[0x35b] +
                 (float)param_1[0x361] * (float)param_1[0x361] +
                 (float)param_1[0x35a] * (float)param_1[0x35a] +
                 (float)param_1[0x360] * (float)param_1[0x360] +
                 (float)param_1[0x359] * (float)param_1[0x359] +
                 (float)param_1[0x35f] * (float)param_1[0x35f] +
                 (float)param_1[0x358] * (float)param_1[0x358] + 0.0);
    if (fStack_39c <= 0.0) {
      fStack_39c = 0.0;
    }
    else {
      fStack_39c = fStack_39c * 0.00390625;
    }
    fVar23 = ((float)(int)uVar15 / 1.0) * 0.00390625 * 256.0;
    if (2.1474836e+09 <= fVar23) {
      uVar15 = 0x7fffffff;
    }
    else if (fVar23 <= -2.1474836e+09) {
      uVar15 = 0x80000000;
    }
    else {
      fVar7 = fVar23 - FLOOR(fVar23);
      uVar15 = (uint)FLOOR(fVar23);
      if ((0.5 <= fVar7) && ((0.5 < fVar7 || ((uVar15 & 1) != 0)))) {
        uVar15 = uVar15 + 1;
      }
    }
    fVar23 = (float)(int)uVar15 / 1.0;
    if (fVar23 < -32768.0) {
      uVar17 = 0x8000;
    }
    else {
      uVar17 = 0x7fff;
      if (fVar23 <= 32767.0) {
        fVar23 = fVar23 * 1.0;
        if (2.1474836e+09 <= fVar23) {
          uVar17 = 0xffff;
        }
        else if (fVar23 <= -2.1474836e+09) {
          uVar17 = 0;
        }
        else {
          uVar17 = (undefined2)(int)fVar23;
        }
      }
    }
    *(undefined2 *)(param_1 + 0x38d) = uVar17;
    uVar39 = uVar39 & 0xffffcfff;
    fVar23 = (float)FUN_4038c474(uVar4);
    fVar23 = fVar23 * 256.0;
    if (2.1474836e+09 <= fVar23) {
      uVar15 = 0x7fffffff;
    }
    else if (fVar23 <= -2.1474836e+09) {
      uVar15 = 0x80000000;
    }
    else {
      fVar7 = fVar23 - FLOOR(fVar23);
      uVar15 = (uint)FLOOR(fVar23);
      if ((0.5 <= fVar7) && ((0.5 < fVar7 || ((uVar15 & 1) != 0)))) {
        uVar15 = uVar15 + 1;
      }
    }
    fVar23 = (float)(int)uVar15 / 1.0;
    if (fVar23 < -32768.0) {
      uVar17 = 0x8000;
    }
    else {
      uVar17 = 0x7fff;
      if (fVar23 <= 32767.0) {
        fVar23 = fVar23 * 1.0;
        if (2.1474836e+09 <= fVar23) {
          uVar17 = 0xffff;
        }
        else if (fVar23 <= -2.1474836e+09) {
          uVar17 = 0;
        }
        else {
          uVar17 = (undefined2)(int)fVar23;
        }
      }
    }
    *(undefined2 *)((int)param_1 + 0xe36) = uVar17;
    uVar39 = uVar39 & 0xffffcfff;
    fVar23 = (float)FUN_4038c474(local_3a0);
    fVar23 = fVar23 * 256.0;
    if (2.1474836e+09 <= fVar23) {
      uVar15 = 0x7fffffff;
    }
    else if (fVar23 <= -2.1474836e+09) {
      uVar15 = 0x80000000;
    }
    else {
      fVar7 = fVar23 - FLOOR(fVar23);
      uVar15 = (uint)FLOOR(fVar23);
      if ((0.5 <= fVar7) && ((0.5 < fVar7 || ((uVar15 & 1) != 0)))) {
        uVar15 = uVar15 + 1;
      }
    }
    fVar23 = (float)(int)uVar15 / 1.0;
    if (fVar23 < -32768.0) {
      uVar17 = 0x8000;
    }
    else {
      uVar17 = 0x7fff;
      if (fVar23 <= 32767.0) {
        fVar23 = fVar23 * 1.0;
        if (2.1474836e+09 <= fVar23) {
          uVar17 = 0xffff;
        }
        else if (fVar23 <= -2.1474836e+09) {
          uVar17 = 0;
        }
        else {
          uVar17 = (undefined2)(int)fVar23;
        }
      }
    }
    *(undefined2 *)(param_1 + 0x38e) = uVar17;
    fVar23 = fStack_398;
    if (param_1[0x2d4] != 0) {
      uVar39 = uVar39 & 0xffffcfff;
      fVar23 = (float)__divsf3((float)(uint)param_1[0x2d3] / 1.0,(float)(uint)param_1[0x2d4] / 1.0);
    }
    fVar23 = fVar23 * 256.0;
    if (2.1474836e+09 <= fVar23) {
      uVar15 = 0x7fffffff;
    }
    else if (fVar23 <= -2.1474836e+09) {
      uVar15 = 0x80000000;
    }
    else {
      fVar7 = fVar23 - FLOOR(fVar23);
      uVar15 = (uint)FLOOR(fVar23);
      if ((0.5 <= fVar7) && ((0.5 < fVar7 || ((uVar15 & 1) != 0)))) {
        uVar15 = uVar15 + 1;
      }
    }
    fVar23 = (float)(int)uVar15 / 1.0;
    if (fVar23 < -32768.0) {
      uVar17 = 0x8000;
    }
    else {
      uVar17 = 0x7fff;
      if (fVar23 <= 32767.0) {
        fVar23 = fVar23 * 1.0;
        if (2.1474836e+09 <= fVar23) {
          uVar17 = 0xffff;
        }
        else if (fVar23 <= -2.1474836e+09) {
          uVar17 = 0;
        }
        else {
          uVar17 = (undefined2)(int)fVar23;
        }
      }
    }
    *(undefined2 *)((int)param_1 + 0xe3a) = uVar17;
    uVar39 = uVar39 & 0xffffcfff;
    fVar23 = (float)FUN_4038c474(fStack_39c);
    fVar23 = fVar23 * 256.0;
    if (2.1474836e+09 <= fVar23) {
      uVar15 = 0x7fffffff;
    }
    else if (fVar23 <= -2.1474836e+09) {
      uVar15 = 0x80000000;
    }
    else {
      fVar7 = fVar23 - FLOOR(fVar23);
      uVar15 = (uint)FLOOR(fVar23);
      if ((0.5 <= fVar7) && ((0.5 < fVar7 || ((uVar15 & 1) != 0)))) {
        uVar15 = uVar15 + 1;
      }
    }
    fVar23 = (float)(int)uVar15 / 1.0;
    if (fVar23 < -32768.0) {
      uVar17 = 0x8000;
    }
    else {
      uVar17 = 0x7fff;
      if (fVar23 <= 32767.0) {
        fVar23 = fVar23 * 1.0;
        if (2.1474836e+09 <= fVar23) {
          uVar17 = 0xffff;
        }
        else if (fVar23 <= -2.1474836e+09) {
          uVar17 = 0;
        }
        else {
          uVar17 = (undefined2)(int)fVar23;
        }
      }
    }
    puVar16 = auStack_32c;
    *(undefined2 *)(param_1 + 0x38f) = uVar17;
    uVar39 = uVar39 & 0xffffcfff;
    iVar5 = FUN_42019a14(param_1 + 0x242,puVar16);
    if (iVar5 == 4) {
      psVar11 = (short *)((int)param_1 + 0x4fa);
      iVar9 = (int)param_1 + 0xe3e;
      iVar5 = 0x7c;
      do {
        iVar6 = iVar5 + 1;
        uVar39 = uVar39 & 0xffffcfff;
        FUN_4037b7d0(param_1 + 0x2a2,iVar5,(int)*psVar11,(int)psVar11[1],puVar16,iVar9);
        psVar11 = psVar11 + 2;
        puVar16 = puVar16 + 8;
        iVar9 = iVar9 + 0x1e;
        iVar5 = iVar6;
      } while (iVar6 != 0x80);
      uVar39 = uVar39 & 0xffffcfff;
      memset(auStack_2cc,0,100);
      uVar39 = uVar39 & 0xffffcfff;
      memcpy(auStack_2cc,param_1 + 0x38d,10);
      fVar23 = (float)param_1[0x2a6] * 1.0;
      if (2.1474836e+09 <= fVar23) {
        uStack_2c2 = 0xffff;
      }
      else if (fVar23 <= -2.1474836e+09) {
        uStack_2c2 = 0;
      }
      else {
        uStack_2c2 = (undefined2)(int)fVar23;
      }
      uStack_2ba = (undefined2)param_1[0x2aa];
      fVar23 = (float)param_1[0x2ad] * 65536.0 * 1.0;
      if (2.1474836e+09 <= fVar23) {
        uVar15 = 0x7fffffff;
      }
      else if (fVar23 <= -2.1474836e+09) {
        uVar15 = 0x80000000;
      }
      else {
        fVar7 = fVar23 - FLOOR(fVar23);
        uVar15 = (uint)FLOOR(fVar23);
        if ((0.5 <= fVar7) && ((0.5 < fVar7 || ((uVar15 & 1) != 0)))) {
          uVar15 = uVar15 + 1;
        }
      }
      fVar23 = (float)param_1[0x2a8] * 1.0;
      if (2.1474836e+09 <= fVar23) {
        uStack_2be = 0xffff;
      }
      else if (fVar23 <= -2.1474836e+09) {
        uStack_2be = 0;
      }
      else {
        uStack_2be = (undefined2)(int)fVar23;
      }
      uVar39 = uVar39 & 0xffffcfff;
      lVar40 = __fixsfdi((float)(int)uVar15 / 1.0);
      iVar5 = (int)((ulonglong)lVar40 >> 0x20);
      iStack_2b4 = (int)lVar40;
      if (lVar40 < -0x100000000) {
LAB_42018150:
        iStack_2b4 = -0x80000000;
      }
      else if (iVar5 == -1) {
        if (-1 < iStack_2b4) goto LAB_42018150;
      }
      else if ((0xffffffff < lVar40) || ((iVar5 == 0 && (iStack_2b4 < 0)))) {
        iStack_2b4 = 0x7fffffff;
      }
      fVar23 = (float)param_1[0x2a7] * 1.0;
      if (2.1474836e+09 <= fVar23) {
        uStack_2c0 = 0xffff;
      }
      else if (fVar23 <= -2.1474836e+09) {
        uStack_2c0 = 0;
      }
      else {
        uStack_2c0 = (undefined2)(int)fVar23;
      }
      uStack_2b8 = *(undefined2 *)((int)param_1 + 0xaaa);
      fVar23 = (float)param_1[0x2a9] * 1.0;
      if (2.1474836e+09 <= fVar23) {
        uStack_2bc = 0xffff;
      }
      else if (fVar23 <= -2.1474836e+09) {
        uStack_2bc = 0;
      }
      else {
        uStack_2bc = (undefined2)(int)fVar23;
      }
      fVar23 = (float)param_1[0x2ae] * 65536.0 * 1.0;
      if (2.1474836e+09 <= fVar23) {
        uVar15 = 0x7fffffff;
      }
      else if (fVar23 <= -2.1474836e+09) {
        uVar15 = 0x80000000;
      }
      else {
        fVar7 = fVar23 - FLOOR(fVar23);
        uVar15 = (uint)FLOOR(fVar23);
        if ((0.5 <= fVar7) && ((0.5 < fVar7 || ((uVar15 & 1) != 0)))) {
          uVar15 = uVar15 + 1;
        }
      }
      uVar39 = uVar39 & 0xffffcfff;
      lVar40 = __fixsfdi((float)(int)uVar15 / 1.0);
      iVar5 = (int)((ulonglong)lVar40 >> 0x20);
      iStack_2b0 = (int)lVar40;
      if (lVar40 < -0x100000000) {
LAB_420181ac:
        iStack_2b0 = -0x80000000;
      }
      else if (iVar5 == -1) {
        if (-1 < iStack_2b0) goto LAB_420181ac;
      }
      else if ((0xffffffff < lVar40) || ((iVar5 == 0 && (iStack_2b0 < 0)))) {
        iStack_2b0 = 0x7fffffff;
      }
      uStack_2ac = (undefined2)param_1[0x2b0];
      uStack_2aa = *(undefined1 *)((int)param_1 + 0xac2);
      uVar39 = uVar39 & 0xffffcfff;
      memcpy(auStack_2a9,param_1 + 0x2c1,0x3c);
      local_26c = 0x3c;
      local_26d = 0;
      uVar39 = uVar39 & 0xffffcfff;
      iStack_34c = FUN_420198fc(param_1 + 2,auStack_2cc);
      if (iStack_34c == 0) {
        pfVar12 = (float *)(param_1 + 0x3ae);
        piVar8 = param_1 + 4;
        iVar5 = 0x4f;
        piVar21 = piVar8;
        pfVar13 = pfVar12;
        while( true ) {
          iVar9 = *piVar21;
          piVar21 = (int *)((int)piVar21 + 2);
          *pfVar13 = ((float)(int)(short)iVar9 / 1.0) * 3.0517578e-05;
          pfVar13 = pfVar13 + 1;
          if (iVar5 == 0 || (bool)((byte)(uVar39 >> 4) & 1)) break;
          iVar5 = iVar5 + -1;
        }
        iVar5 = 0;
        pfVar13 = (float *)(param_1 + 0x3fe);
        iVar9 = 0x3b;
        while( true ) {
          iVar6 = iVar5 + 0x718;
          iVar5 = iVar5 + 1;
          *pfVar13 = ((float)(int)*(short *)((int)param_1 + iVar6 * 2 + 0xe) / 1.0) * 0.00390625;
          pfVar13 = pfVar13 + 1;
          if (iVar9 == 0 || (bool)((byte)(uVar39 >> 4) & 1)) break;
          iVar9 = iVar9 + -1;
        }
        iVar5 = *param_1;
        iVar9 = *(int *)(iVar5 + 0x74);
        param_1[0x43a] = (int)(((float)(int)(short)param_1[0x38d] / 1.0) * 0.00390625);
        param_1[0x43b] = (int)(((float)(int)*(short *)((int)param_1 + 0xe36) / 1.0) * 0.00390625);
        param_1[0x43c] = (int)(((float)(int)(short)param_1[0x38e] / 1.0) * 0.00390625);
        param_1[0x43d] = (int)(((float)(int)*(short *)((int)param_1 + 0xe3a) / 1.0) * 0.00390625);
        param_1[0x43e] = (int)(((float)(int)(short)param_1[0x38f] / 1.0) * 0.00390625);
        if (iVar9 == 0) {
          iStack_34c = -1;
        }
        else {
          pfVar10 = local_268;
          iVar9 = 0;
          pfVar13 = pfVar12;
          do {
            fVar24 = *pfVar13;
            uVar39 = uVar39 & 0xffffcfff;
            fVar23 = (float)FUN_42017d28(*(int *)(iVar5 + 0x78) + iVar9);
            iVar6 = *(int *)(iVar5 + 0x7c) + iVar9;
            pfVar13 = pfVar13 + 1;
            iVar9 = iVar9 + 2;
            uVar39 = uVar39 & 0xffffcfff;
            fVar7 = (float)FUN_42017d28(iVar6);
            *pfVar10 = (fVar24 - fVar23) * fVar7;
            pfVar10 = pfVar10 + 1;
          } while (afStack_24 != pfVar10);
          uVar15 = 0;
          do {
            uVar14 = uVar15 & 0xffff;
            uStack_334 = *(undefined4 *)(uVar14 * 4 + *(int *)(iVar5 + 0x80));
            uVar39 = uVar39 & 0xffffcfff;
            memcpy(&fStack_330,&uStack_334,4);
            pcVar22 = (char *)(*(int *)(iVar5 + 0x88) + uVar14 * 0x91);
            iVar9 = 0x11;
            pfVar13 = local_268;
            pcVar20 = pcVar22;
            fVar23 = fStack_398;
            fVar7 = fStack_398;
            fVar24 = fStack_398;
            fVar33 = fStack_398;
            fVar35 = fStack_398;
            fVar37 = fStack_398;
            local_3a0 = fStack_398;
            fStack_39c = fStack_398;
            while( true ) {
              fVar23 = fVar23 + ((float)(int)*pcVar20 / 1.0) * fStack_330 * *pfVar13;
              fVar37 = fVar37 + ((float)(int)pcVar20[4] / 1.0) * fStack_330 * pfVar13[4];
              fVar24 = fVar24 + ((float)(int)pcVar20[1] / 1.0) * fStack_330 * pfVar13[1];
              pcVar1 = pcVar20 + 7;
              fVar35 = fVar35 + ((float)(int)pcVar20[5] / 1.0) * fStack_330 * pfVar13[5];
              fStack_39c = fStack_39c + ((float)(int)pcVar20[2] / 1.0) * fStack_330 * pfVar13[2];
              fVar33 = fVar33 + ((float)(int)pcVar20[6] / 1.0) * fStack_330 * pfVar13[6];
              fVar7 = fVar7 + ((float)(int)pcVar20[3] / 1.0) * fStack_330 * pfVar13[3];
              pcVar20 = pcVar20 + 8;
              local_3a0 = local_3a0 + ((float)(int)*pcVar1 / 1.0) * fStack_330 * pfVar13[7];
              pfVar13 = pfVar13 + 8;
              if (iVar9 == 0 || (bool)((byte)(uVar39 >> 4) & 1)) break;
              iVar9 = iVar9 + -1;
            }
            uStack_334 = *(undefined4 *)(*(int *)(iVar5 + 0x84) + uVar14 * 4);
            fVar25 = ((float)(int)pcVar22[0x90] / 1.0) * fStack_330 * local_268[0x90];
            uVar39 = uVar39 & 0xffffcfff;
            memcpy(&fStack_330,&uStack_334,4);
            uVar15 = uVar15 + 1;
            uVar39 = uVar39 & 0xffffcfff;
            fVar23 = (float)FUN_42021604(fStack_330 +
                                         fVar23 + fVar37 + fVar24 + fVar35 +
                                         fStack_39c + fVar33 + fVar7 + local_3a0 + fVar25);
            afStack_30c[uVar14] = fVar23;
          } while (uVar15 != 0x10);
          uVar39 = 0;
          do {
            uStack_334 = *(undefined4 *)(*(int *)(iVar5 + 0x8c) + uVar39);
            memcpy(&fStack_330,&uStack_334,4);
            pcVar20 = (char *)((uVar39 & 0xffff) * 4 + *(int *)(iVar5 + 0x94));
            fVar7 = ((float)(int)pcVar20[7] / 1.0) * fStack_330;
            fVar38 = ((float)(int)*pcVar20 / 1.0) * fStack_330;
            fVar36 = ((float)(int)pcVar20[4] / 1.0) * fStack_330;
            fVar34 = ((float)(int)pcVar20[1] / 1.0) * fStack_330;
            fVar32 = ((float)(int)pcVar20[5] / 1.0) * fStack_330;
            fVar31 = ((float)(int)pcVar20[2] / 1.0) * fStack_330;
            fVar30 = ((float)(int)pcVar20[6] / 1.0) * fStack_330;
            fVar29 = ((float)(int)pcVar20[3] / 1.0) * fStack_330;
            fVar28 = ((float)(int)pcVar20[8] / 1.0) * fStack_330;
            fVar27 = ((float)(int)pcVar20[0xc] / 1.0) * fStack_330;
            fVar26 = ((float)(int)pcVar20[9] / 1.0) * fStack_330;
            fVar25 = ((float)(int)pcVar20[0xd] / 1.0) * fStack_330;
            fVar37 = ((float)(int)pcVar20[10] / 1.0) * fStack_330;
            fVar35 = ((float)(int)pcVar20[0xe] / 1.0) * fStack_330;
            fVar33 = ((float)(int)pcVar20[0xb] / 1.0) * fStack_330;
            fVar23 = ((float)(int)pcVar20[0xf] / 1.0) * fStack_330;
            uStack_334 = *(undefined4 *)(*(int *)(iVar5 + 0x90) + uVar39);
            fVar24 = *pfVar12;
            memcpy(&fStack_330,&uStack_334,4);
            uVar39 = uVar39 + 4;
            pfVar12[0x91] =
                 afStack_30c[1] * fVar34 + 0.0 + fVar26 * fStack_2e8 +
                 fStack_2f8 * fVar32 + 0.0 + fVar25 * fStack_2d8 +
                 afStack_30c[0] * fVar38 + 0.0 + fStack_2ec * fVar28 +
                 fStack_2fc * fVar36 + 0.0 + fStack_2dc * fVar27 +
                 afStack_30c[2] * fVar31 + 0.0 + fVar37 * fStack_2e4 +
                 fStack_2f4 * fVar30 + 0.0 + fVar35 * fStack_2d4 +
                 afStack_30c[3] * fVar29 + 0.0 + fVar33 * fStack_2e0 +
                 fStack_2f0 * fVar7 + 0.0 + fVar23 * fStack_2d0 + fVar24 + fStack_330;
            pfVar12 = pfVar12 + 1;
          } while (uVar39 != 0x140);
          pfVar12 = (float *)(param_1 + 0x43f);
          do {
            fVar23 = *pfVar12;
            sVar18 = -0x7fff;
            if (-1.0 <= fVar23) {
              if (1.0 < fVar23) {
                fVar23 = 1.0;
              }
              fVar23 = (float)FUN_420219fc(fVar23 * 32768.0);
              if (-32767.0 <= fVar23) {
                if (32767.0 < fVar23) {
                  fVar23 = 32767.0;
                }
                fVar23 = fVar23 * 1.0;
                if (2.1474836e+09 <= fVar23) {
                  sVar18 = -1;
                }
                else if (fVar23 <= -2.1474836e+09) {
                  sVar18 = 0;
                }
                else {
                  sVar18 = (short)(int)fVar23;
                }
              }
            }
            *(short *)piVar8 = sVar18;
            piVar8 = (int *)((int)piVar8 + 2);
            pfVar12 = pfVar12 + 1;
          } while (param_1 + 0x2c != piVar8);
        }
      }
      goto LAB_420187d4;
    }
  }
  else {
    uVar39 = 0;
    uVar4 = __divsf3(fVar23,(float)uVar15 / 1.0);
    if (uVar15 < 0x101) {
      if (uVar15 == 1) {
        local_3a0 = (float)*(ushort *)(param_1 + 0x2d7) / 1.0;
      }
      else {
        fVar7 = ((float)(int)(uVar15 - 1) / 1.0) * 0.95;
        uVar2 = (ulonglong)(fVar7 * 1.0);
        bVar3 = uVar2 >> 0x10 != 0;
        uVar14 = ((uint)((longlong)uVar2 < 0) * -0x80000000 - (uint)(NAN(fVar7) || bVar3)) +
                 (uint)((!NAN(fVar7) && !bVar3) && (longlong)uVar2 >= 0) * (int)uVar2;
        uVar19 = (uint)*(ushort *)((int)param_1 + uVar14 * 2 + 0xb5c);
        local_3a0 = ((float)(int)(*(ushort *)((int)param_1 + uVar14 * 2 + 0xb5e) - uVar19) / 1.0) *
                    (fVar7 - (float)uVar14 / 1.0) + (float)uVar19 / 1.0;
      }
      goto LAB_42017e64;
    }
  }
  iStack_34c = -5;
LAB_420187d4:
  memw();
  memw();
  if (afStack_24[0] != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return iStack_34c;
}
