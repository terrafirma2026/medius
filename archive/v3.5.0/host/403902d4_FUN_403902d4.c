/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403902d4 FUN_403902d4 */

/* WARNING: Removing unreachable block (ram,0x40390859) */
/* WARNING: Removing unreachable block (ram,0x40390846) */
/* WARNING: Removing unreachable block (ram,0x40390927) */
/* WARNING: Removing unreachable block (ram,0x4039093d) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char FUN_403902d4(char param_1,uint param_2,char *param_3,short param_4,void *param_5)

{
  short sVar1;
  longlong lVar2;
  int iVar3;
  char cVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  uint uVar16;
  uint uVar17;
  code *pcVar18;
  short *psVar19;
  uint *puVar20;
  uint uVar21;
  code *pcVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  int *piVar27;
  uint *puVar28;
  uint uVar29;
  longlong lVar30;
  longlong lVar31;
  longlong lVar32;
  undefined8 uVar33;
  uint *puStack_108;
  uint uStack_f8;
  uint uStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  uint uStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  int local_ac [4];
  uint local_9c [4];
  char local_8a;
  char cStack_89;
  short sStack_88;
  undefined2 uStack_86;
  undefined2 uStack_84;
  undefined2 uStack_82;
  undefined2 uStack_80;
  undefined1 uStack_7e;
  undefined1 uStack_7d;
  undefined1 uStack_7c;
  undefined1 uStack_7b;
  byte bStack_7a;
  char cStack_39;
  ushort uStack_34;
  char cStack_28;
  byte bStack_27;
  undefined1 uStack_26;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  uVar29 = 0;
  FUN_40386b38(&DAT_3fca5108,0xffffffff);
  cVar4 = DAT_3fcc2678;
  uVar29 = uVar29 & 0xffffcfff;
  memcpy(&local_8a,&DAT_3fcc2708,0x66);
  uVar29 = uVar29 & 0xffffcfff;
  FUN_40386c40(&DAT_3fca5108);
  if (((((cVar4 != '\0') && (local_8a != '\0')) && (local_8a == param_1 && local_8a != '\0')) &&
      ((cStack_89 == '\0' || ((param_4 != 0 && (*param_3 == cStack_89)))))) &&
     (uStack_f8 = (uint)(sStack_88 != 0 && sStack_88 != param_4),
     sStack_88 == 0 || sStack_88 == param_4)) {
    uVar29 = uVar29 & 0xffffcfff;
    uStack_bc = FUN_4038f87c(param_3,param_4,uStack_86,uStack_7e,bStack_7a & 1);
    uVar29 = uVar29 & 0xffffcfff;
    uStack_b8 = FUN_4038f87c(param_3,param_4,uStack_84,uStack_7d,bStack_7a >> 1 & 1);
    uVar29 = uVar29 & 0xffffcfff;
    uStack_b4 = FUN_4038f87c(param_3,param_4,uStack_82,uStack_7c,bStack_7a >> 2 & 1);
    uVar29 = uVar29 & 0xffffcfff;
    uStack_b0 = FUN_4038f87c(param_3,param_4,uStack_80,uStack_7b,bStack_7a >> 3 & 1);
    uVar29 = uVar29 & 0xffffcfff;
    memcpy(local_ac,&uStack_bc,0x10);
    iVar12 = local_ac[1];
    iVar3 = local_ac[0];
    uVar13 = uStack_f8;
    if (local_ac[0] != 0 || local_ac[1] != 0) {
      uVar13 = 1;
    }
    uVar29 = uVar29 & 0xffffcfff;
    lVar30 = FUN_40377140();
    iVar14 = (int)((ulonglong)lVar30 >> 0x20);
    uVar8 = (uint)lVar30;
    uVar29 = uVar29 & 0xffffcfff;
    FUN_40386b38(&DAT_3fca5108,0xffffffff);
    uVar16 = 1;
    if (uStack_34 == 0) {
      uVar16 = uStack_f8;
    }
    if ((uVar16 != 0) && (uVar13 != 0)) {
      if (DAT_3fcc2418 != 0 || DAT_3fcc241c != 0) {
        if ((0 < (int)((iVar14 - DAT_3fcc241c) - (uint)(uVar8 < DAT_3fcc2418))) ||
           ((iVar14 - DAT_3fcc241c == (uint)(uVar8 < DAT_3fcc2418) &&
            ((uint)uStack_34 * 1000 < uVar8 - DAT_3fcc2418)))) {
          uVar29 = uVar29 & 0xffffcfff;
          memset(&DAT_3fcc2668,0,0x10);
          DAT_3fcc2648 = 0;
          DAT_3fcc264c = 0;
          DAT_3fcc2650 = 0;
          DAT_3fcc2654 = 0;
          uVar29 = uVar29 & 0xffffcfff;
          memset(&DAT_3fcc25b8,0,0x90);
          uVar29 = uVar29 & 0xffffcfff;
          memset(&DAT_3fcc2408,0,0x10);
          uVar29 = uVar29 & 0xffffcfff;
          memset(&DAT_3fcc23e8,0,0x20);
          uVar29 = uVar29 & 0xffffcfff;
          memset(&DAT_3fcc26c4,0,0x10);
        }
      }
      DAT_3fcc2418 = 0;
      DAT_3fcc241c = 0;
    }
    local_9c[0] = 0;
    local_9c[1] = 0;
    local_9c[2] = 0;
    local_9c[3] = 0;
    bVar15 = false;
    if ((DAT_3fcc275e != 0) && (DAT_3fcc2418 != 0 || DAT_3fcc241c != 0)) {
      bVar15 = true;
      if (((int)((iVar14 - DAT_3fcc241c) - (uint)(uVar8 < DAT_3fcc2418)) < 1) &&
         ((iVar14 - DAT_3fcc241c != (uint)(uVar8 < DAT_3fcc2418) ||
          (uVar8 - DAT_3fcc2418 <= (uint)DAT_3fcc275e * 1000)))) {
        bVar15 = false;
      }
    }
    puStack_108 = &DAT_3fcc23e8;
    uVar16 = (uint)DAT_3fcc275c * 1000;
    piVar27 = &DAT_3fcc2668;
    iVar25 = 0;
    puVar28 = local_9c;
    puVar20 = &DAT_3fcc2408;
    puVar5 = (uint *)&DAT_3fcc2658;
    do {
      uVar10 = *puVar5;
      iVar23 = (int)uVar10 >> 0x1f;
      if (bVar15) {
LAB_40390590:
        if ((iVar23 < -1) || ((iVar23 == -1 && (uVar10 < 0x80000001)))) {
          uVar7 = 0x80000001;
          goto LAB_403905af;
        }
        uVar7 = uVar10;
        if (uVar10 != 0) goto LAB_403905af;
        uVar7 = *puVar20;
        uVar24 = *puStack_108;
        lVar2 = *(longlong *)puStack_108;
        if (uVar16 != 0) {
          lVar2 = *(longlong *)puStack_108;
          if (uVar24 != 0 || puStack_108[1] != 0) {
            lVar2 = *(longlong *)puStack_108;
            if (iVar14 - puStack_108[1] == (uint)(uVar8 < uVar24)) {
              lVar2 = *(longlong *)puStack_108;
              if (uVar8 - uVar24 <= uVar16) {
                uVar10 = uVar7;
                lVar2 = *(longlong *)puStack_108;
              }
            }
          }
        }
      }
      else {
        uVar7 = uVar10 + *piVar27;
        iVar23 = (uint)(uVar7 < uVar10) + iVar23 + (*piVar27 >> 0x1f);
        uVar10 = uVar7;
        if (iVar25 < 2) {
          psVar19 = &DAT_3fcc25b8;
          if (DAT_3fcc2638 == 0) {
            iVar9 = 0;
            iVar11 = 0;
          }
          else {
            uVar10 = (uint)DAT_3fcc2638 * 0x10 - 0x10 >> 4;
            iVar9 = 0;
            iVar11 = 0;
            while( true ) {
              iVar9 = iVar9 + *psVar19;
              iVar11 = iVar11 + psVar19[1];
              psVar19 = psVar19 + 8;
              if (uVar10 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
              uVar10 = uVar10 - 1;
            }
          }
          if (iVar25 == 0) {
            iVar11 = iVar9;
          }
          uVar10 = uVar7 + iVar11;
          iVar23 = (uint)(uVar10 < uVar7) + iVar23 + (iVar11 >> 0x1f);
        }
        if ((iVar23 < 1) && ((iVar23 != 0 || (-1 < (int)uVar10)))) goto LAB_40390590;
        uVar7 = 0x7fffffff;
LAB_403905af:
        lVar2 = lVar30;
        if (uVar16 == 0) {
          uVar10 = 0;
        }
        else {
          uVar10 = 0;
          if (lVar30 != 0) {
            uVar10 = uVar7;
          }
        }
      }
      *puVar28 = uVar10;
      uVar24 = local_9c[1];
      uVar10 = local_9c[0];
      *(longlong *)puStack_108 = lVar2;
      puStack_108 = puStack_108 + 2;
      *puVar20 = uVar7;
      iVar25 = iVar25 + 1;
      puVar5 = puVar5 + 1;
      puVar28 = puVar28 + 1;
      puVar20 = puVar20 + 1;
      piVar27 = piVar27 + 1;
    } while (iVar25 != 4);
    uVar29 = local_9c[0];
    if ((int)local_9c[0] < 1) {
      uVar29 = -local_9c[0];
    }
    uVar16 = local_9c[1];
    if ((int)local_9c[1] < 1) {
      uVar16 = -local_9c[1];
    }
    uVar29 = (uVar29 < uVar16) * uVar16 + (uVar29 >= uVar16) * uVar29;
    if (uVar29 < 0x8000) {
      uVar29 = local_9c[1];
      uVar16 = local_9c[0];
    }
    else {
      uVar29 = uVar29 + 0x7ffe;
      uVar8 = ((uVar29 & 0x3fffffff) + (uint)(CONCAT14(uVar29 < 0x7ffe,uVar29) >> 0x1e)) % 0x7fff;
      uVar7 = uVar29 - uVar8;
      uVar16 = __divdi3(local_9c[0],(int)local_9c[0] >> 0x1f,uVar7 * -0x40008001);
      uVar29 = __divdi3(uVar24,(int)uVar24 >> 0x1f,uVar7 * -0x40008001,
                        ((uint)(uVar29 < 0x7ffe) - (uint)(uVar29 < uVar8)) * -0x40008001 +
                        uVar7 * -0x10002001 + (int)((ulonglong)uVar7 * 0xbfff7fff >> 0x20));
      if (((uVar10 != 0) && (uVar16 == 0)) && (uVar16 = 0xffffffff, 0 < (int)uVar10)) {
        uVar16 = 1;
      }
      if (((uVar29 == 0) && (uVar24 != 0)) && (uVar29 = 0xffffffff, 0 < (int)uVar24)) {
        uVar29 = 1;
      }
    }
    uVar24 = local_9c[3];
    uVar7 = local_9c[2];
    uVar10 = uStack_b8;
    uVar8 = uStack_bc;
    iVar25 = (uint)((int)local_9c[2] < -0x7fff) * -0x7fff +
             ((int)local_9c[2] >= -0x7fff) * local_9c[2];
    iVar14 = (uint)((int)local_9c[3] < -0x7fff) * -0x7fff +
             ((int)local_9c[3] >= -0x7fff) * local_9c[3];
    DAT_3fcc26cc = (uint)(iVar25 < 0x7fff) * iVar25 + (uint)(iVar25 >= 0x7fff) * 0x7fff;
    DAT_3fcc26d0 = (uint)(iVar14 < 0x7fff) * iVar14 + (uint)(iVar14 >= 0x7fff) * 0x7fff;
    DAT_3fcc26d4 = DAT_3fcc275b;
    iVar14 = (int)uStack_bc >> 0x1f;
    lVar30 = (longlong)(int)uStack_bc;
    iVar25 = (int)uStack_b8 >> 0x1f;
    lVar2 = (longlong)(int)uStack_b8;
    DAT_3fcc26c4 = uVar16;
    DAT_3fcc26c8 = uVar29;
    if (DAT_3fcc275b == '\x01') {
      uVar8 = uVar16 * uVar16 + uVar29 * uVar29;
      iVar25 = (int)((ulonglong)((longlong)(int)uVar16 * (longlong)(int)uVar16) >> 0x20) +
               (int)((ulonglong)((longlong)(int)uVar29 * (longlong)(int)uVar29) >> 0x20) +
               (uint)(uVar8 < uVar29 * uVar29);
      uVar17 = uVar16 * uStack_bc + uVar29 * uStack_b8;
      iVar14 = (int)((ulonglong)((longlong)(int)uVar16 * (longlong)(int)uStack_bc) >> 0x20) +
               (int)((ulonglong)((longlong)(int)uVar29 * (longlong)(int)uStack_b8) >> 0x20) +
               (uint)(uVar17 < uVar29 * uStack_b8);
      if ((uVar8 != 0 || iVar25 != 0) && (uVar17 != 0 || iVar14 != 0)) {
        if ((iVar14 < 1) && ((iVar14 != 0 || (uVar17 == 0)))) {
          iVar23 = 3;
        }
        else {
          iVar23 = 2;
        }
        iVar9 = (int)*(short *)((int)&DAT_3fcc2684 + iVar23 * 2);
        iVar23 = (int)*(short *)((int)&DAT_3fcc267c + iVar23 * 2);
        iVar23 = (uint)(iVar23 < iVar9) * iVar23 + (uint)(iVar23 >= iVar9) * iVar9;
        if (iVar23 != 100) {
          uVar21 = iVar23 - 100;
          iVar23 = uVar21 * uVar17 * 100;
          iVar14 = (((int)uVar21 >> 0x1f) * uVar17 + iVar14 * uVar21 +
                   (int)((ulonglong)uVar21 * (ulonglong)uVar17 >> 0x20)) * 100 +
                   (int)((ulonglong)(uVar21 * uVar17) * 100 >> 0x20);
          if (DAT_3fcc26e0 != '\0') {
            lVar31 = __moddi3(iVar23,iVar14,uVar8,iVar25);
            lVar31 = __divdi3((int)(lVar31 * (int)uVar16),
                              (int)((ulonglong)(lVar31 * (int)uVar16) >> 0x20),uVar8,iVar25);
            lVar32 = __divdi3(iVar23,iVar14,uVar8,iVar25);
            lVar31 = lVar32 * (int)uVar16 + lVar31;
            uVar16 = (int)lVar31 + DAT_3fcc26bc;
            lVar31 = __divdi3(uVar16,(int)((ulonglong)lVar31 >> 0x20) + ((int)DAT_3fcc26bc >> 0x1f)
                                     + (uint)(uVar16 < DAT_3fcc26bc),10000,0);
            DAT_3fcc26bc = uVar16 + (int)lVar31 * -10000;
            if (lVar31 != 0) {
              lVar31 = lVar31 + lVar30;
              lVar30 = lVar31;
              if ((int)DAT_3fcc26d8 <= lVar31) {
                lVar30 = (longlong)(int)DAT_3fcc26d8;
              }
              lVar32 = (longlong)(int)DAT_3fcc26dc;
              if ((int)DAT_3fcc26dc <= lVar30) {
                lVar32 = lVar30;
              }
              uStack_bc = (uint)lVar32;
              if (lVar31 != lVar32) {
                DAT_3fcc26bc = 0;
              }
            }
          }
          if (DAT_3fcc26ec != '\0') {
            lVar30 = __moddi3(iVar23,iVar14,uVar8,iVar25);
            lVar30 = __divdi3((int)(lVar30 * (int)uVar29),
                              (int)((ulonglong)(lVar30 * (int)uVar29) >> 0x20),uVar8,iVar25);
            lVar31 = __divdi3(iVar23,iVar14,uVar8,iVar25);
            lVar30 = lVar31 * (int)uVar29 + lVar30;
            uVar29 = (int)lVar30 + DAT_3fcc26c0;
            lVar30 = __divdi3(uVar29,(int)((ulonglong)lVar30 >> 0x20) + ((int)DAT_3fcc26c0 >> 0x1f)
                                     + (uint)(uVar29 < DAT_3fcc26c0),10000,0);
            DAT_3fcc26c0 = uVar29 + (int)lVar30 * -10000;
            if (lVar30 != 0) {
              lVar30 = lVar30 + lVar2;
              lVar2 = lVar30;
              if ((int)DAT_3fcc26e4 <= lVar30) {
                lVar2 = (longlong)(int)DAT_3fcc26e4;
              }
              lVar31 = (longlong)(int)DAT_3fcc26e8;
              if ((int)DAT_3fcc26e8 <= lVar2) {
                lVar31 = lVar2;
              }
              uVar10 = (uint)lVar31;
              if (lVar30 != lVar31) {
                DAT_3fcc26c0 = 0;
              }
              uStack_b8 = uVar10;
              goto LAB_40390957;
            }
          }
        }
      }
LAB_40390957:
      uVar29 = uStack_bc;
      if (uStack_bc != 0) {
        iVar14 = (int)uStack_bc >> 0x1f;
        iVar25 = (int)*(short *)((int)&DAT_3fcc267c + iVar14 * -2);
        if (iVar25 == 0) {
          iVar25 = 0;
          uVar16 = 0;
LAB_403909e9:
          iVar23 = (int)DAT_3fcc26d8 >> 0x1f;
          if (iVar25 < iVar23) {
LAB_403909f8:
            uVar29 = uVar16;
            iVar23 = iVar25;
          }
          else {
            uVar29 = DAT_3fcc26d8;
            if ((iVar23 == iVar25) && (uVar16 < DAT_3fcc26d8)) goto LAB_403909f8;
          }
          if ((iVar23 < (int)DAT_3fcc26dc >> 0x1f) ||
             (((int)DAT_3fcc26dc >> 0x1f == iVar23 && (uVar29 < DAT_3fcc26dc)))) {
            uVar29 = DAT_3fcc26dc;
          }
          if (uVar29 != uVar16) {
            (&DAT_3fcc269c)[-iVar14] = 0;
          }
        }
        else if (iVar25 != 100) {
          uVar16 = (&DAT_3fcc267c)[8 - iVar14];
          uVar17 = iVar25 * uStack_bc * 100 + uVar16;
          iVar25 = (int)((ulonglong)((longlong)iVar25 * (longlong)(int)uStack_bc) >> 0x20) * 100 +
                   (int)((ulonglong)(iVar25 * uStack_bc) * 100 >> 0x20) + ((int)uVar16 >> 0x1f) +
                   (uint)(uVar17 < uVar16);
          uVar8 = __divdi3(uVar17,iVar25,10000,0);
          (&DAT_3fcc267c)[8 - iVar14] = uVar17 + uVar8 * -10000;
          uVar16 = 0x7fffffff;
          if (iVar25 < 5000) {
            if ((iVar25 < -5000) || ((iVar25 == -5000 && (uVar17 == 0)))) {
              uVar16 = 0x80000001;
            }
            else {
              uVar16 = uVar8;
            }
          }
          iVar25 = (int)uVar16 >> 0x1f;
          if (uVar16 != uVar29) goto LAB_403909e9;
        }
      }
      uStack_bc = uVar29;
      if (uVar10 != 0) {
        iVar14 = (int)uVar10 >> 0x1f;
        iVar25 = (int)*(short *)((int)&DAT_3fcc2684 + iVar14 * -2);
        if (iVar25 == 0) {
          uVar29 = 0;
          iVar25 = 0;
LAB_40390aaf:
          iVar23 = (int)DAT_3fcc26e4 >> 0x1f;
          if (iVar25 < iVar23) {
LAB_40390abe:
            uVar10 = uVar29;
            iVar23 = iVar25;
          }
          else {
            uVar10 = DAT_3fcc26e4;
            if ((iVar23 == iVar25) && (uVar29 < DAT_3fcc26e4)) goto LAB_40390abe;
          }
          if ((iVar23 < (int)DAT_3fcc26e8 >> 0x1f) ||
             (((int)DAT_3fcc26e8 >> 0x1f == iVar23 && (uVar10 < DAT_3fcc26e8)))) {
            uVar10 = DAT_3fcc26e8;
          }
          if (uVar10 != uVar29) {
            (&DAT_3fcc26a4)[-iVar14] = 0;
          }
        }
        else if (iVar25 != 100) {
          uVar29 = (&DAT_3fcc267c)[10 - iVar14];
          uVar8 = iVar25 * uVar10 * 100 + uVar29;
          iVar25 = (int)((ulonglong)((longlong)iVar25 * (longlong)(int)uVar10) >> 0x20) * 100 +
                   (int)((ulonglong)(iVar25 * uVar10) * 100 >> 0x20) + ((int)uVar29 >> 0x1f) +
                   (uint)(uVar8 < uVar29);
          uVar16 = __divdi3(uVar8,iVar25,10000,0);
          (&DAT_3fcc267c)[10 - iVar14] = uVar8 + uVar16 * -10000;
          uVar29 = 0x7fffffff;
          if (iVar25 < 5000) {
            if ((iVar25 < -5000) || ((iVar25 == -5000 && (uVar8 == 0)))) {
              uVar29 = 0x80000001;
            }
            else {
              uVar29 = uVar16;
            }
          }
          if (uVar10 != uVar29) {
            iVar25 = (int)uVar29 >> 0x1f;
            goto LAB_40390aaf;
          }
        }
      }
    }
    else {
      if (uStack_bc != 0) {
        iVar23 = (int)*(short *)((int)&DAT_3fcc267c + iVar14 * -2);
        if (uVar16 == 0) {
          uVar17 = 100;
          uVar16 = uStack_f8;
        }
        else {
          iVar9 = 3;
          if ((bool)-((0 < (int)uStack_bc) + -1) != 0 < (int)uVar16) {
            iVar9 = 2;
          }
          uVar17 = (uint)*(short *)((int)&DAT_3fcc267c + iVar9 * 2);
          uVar16 = (uint)(uVar17 == 0);
        }
        if ((iVar23 == 0) || (uVar16 != 0)) {
          iVar23 = 0;
          uVar16 = 0;
LAB_40390bbd:
          iVar9 = (int)DAT_3fcc26d8 >> 0x1f;
          if (iVar23 < iVar9) {
LAB_40390bcc:
            uVar8 = uVar16;
            iVar9 = iVar23;
          }
          else {
            uVar8 = DAT_3fcc26d8;
            if ((iVar9 == iVar23) && (uVar16 < DAT_3fcc26d8)) goto LAB_40390bcc;
          }
          if ((iVar9 < (int)DAT_3fcc26dc >> 0x1f) ||
             (((int)DAT_3fcc26dc >> 0x1f == iVar9 && (uVar8 < DAT_3fcc26dc)))) {
            uVar8 = DAT_3fcc26dc;
          }
          if (uVar8 != uVar16) {
            (&DAT_3fcc269c)[-iVar14] = 0;
          }
        }
        else if ((iVar23 != 100) || (uVar17 != 100)) {
          uVar21 = iVar23 * uStack_bc;
          uVar16 = (&DAT_3fcc267c)[8 - iVar14];
          uVar26 = uVar21 * uVar17 + uVar16;
          iVar23 = (int)((ulonglong)((longlong)iVar23 * (longlong)(int)uStack_bc) >> 0x20) * uVar17
                   + ((int)uVar17 >> 0x1f) * uVar21 +
                   (int)((ulonglong)uVar21 * (ulonglong)uVar17 >> 0x20) + ((int)uVar16 >> 0x1f) +
                   (uint)(uVar26 < uVar16);
          uVar17 = __divdi3(uVar26,iVar23,10000,0);
          (&DAT_3fcc267c)[8 - iVar14] = uVar26 + uVar17 * -10000;
          uVar16 = 0x7fffffff;
          if (iVar23 < 5000) {
            if ((iVar23 < -5000) || ((iVar23 == -5000 && (uVar26 == 0)))) {
              uVar16 = 0x80000001;
            }
            else {
              uVar16 = uVar17;
            }
          }
          iVar23 = (int)uVar16 >> 0x1f;
          if (uVar16 != uVar8) goto LAB_40390bbd;
        }
      }
      uStack_bc = uVar8;
      if (uVar10 != 0) {
        iVar14 = (int)*(short *)((int)&DAT_3fcc2684 + iVar25 * -2);
        if (uVar29 == 0) {
          uVar16 = 100;
          uVar29 = uStack_f8;
        }
        else {
          iVar23 = 3;
          if ((bool)-((0 < (int)uVar10) + -1) != 0 < (int)uVar29) {
            iVar23 = 2;
          }
          uVar16 = (uint)*(short *)((int)&DAT_3fcc2684 + iVar23 * 2);
          uVar29 = (uint)(uVar16 == 0);
        }
        if ((iVar14 == 0) || (uVar29 != 0)) {
          uVar29 = 0;
          iVar14 = 0;
LAB_40390cbd:
          iVar23 = (int)DAT_3fcc26e4 >> 0x1f;
          if (iVar14 < iVar23) {
LAB_40390ccc:
            uVar10 = uVar29;
            iVar23 = iVar14;
          }
          else {
            uVar10 = DAT_3fcc26e4;
            if ((iVar23 == iVar14) && (uVar29 < DAT_3fcc26e4)) goto LAB_40390ccc;
          }
          if ((iVar23 < (int)DAT_3fcc26e8 >> 0x1f) ||
             (((int)DAT_3fcc26e8 >> 0x1f == iVar23 && (uVar10 < DAT_3fcc26e8)))) {
            uVar10 = DAT_3fcc26e8;
          }
          if (uVar10 != uVar29) {
            (&DAT_3fcc26a4)[-iVar25] = 0;
          }
        }
        else if ((iVar14 != 100) || (uVar16 != 100)) {
          uVar17 = iVar14 * uVar10;
          uVar29 = (&DAT_3fcc267c)[10 - iVar25];
          uVar8 = uVar17 * uVar16 + uVar29;
          iVar14 = (int)((ulonglong)((longlong)iVar14 * (longlong)(int)uVar10) >> 0x20) * uVar16 +
                   ((int)uVar16 >> 0x1f) * uVar17 +
                   (int)((ulonglong)uVar17 * (ulonglong)uVar16 >> 0x20) + ((int)uVar29 >> 0x1f) +
                   (uint)(uVar8 < uVar29);
          uVar16 = __divdi3(uVar8,iVar14,10000,0);
          (&DAT_3fcc267c)[10 - iVar25] = uVar8 + uVar16 * -10000;
          uVar29 = 0x7fffffff;
          if (iVar14 < 5000) {
            if ((iVar14 < -5000) || ((iVar14 == -5000 && (uVar8 == 0)))) {
              uVar29 = 0x80000001;
            }
            else {
              uVar29 = uVar16;
            }
          }
          iVar14 = (int)uVar29 >> 0x1f;
          if (uVar29 != uVar10) goto LAB_40390cbd;
        }
      }
    }
    uVar29 = uStack_b4;
    uStack_b8 = uVar10;
    if (uStack_b4 != 0) {
      iVar14 = (int)uStack_b4 >> 0x1f;
      iVar25 = (int)*(short *)(&DAT_3fcc268c + iVar14 * -2);
      if (uVar7 == 0) {
        uVar8 = 100;
        uVar16 = uStack_f8;
      }
      else {
        iVar23 = 3;
        if (0 < (int)uVar7 != (bool)-((0 < (int)uStack_b4) + -1)) {
          iVar23 = 2;
        }
        uVar8 = (uint)*(short *)(&DAT_3fcc268c + iVar23 * 2);
        uVar16 = (uint)(uVar8 == 0);
      }
      if ((iVar25 == 0) || (uVar16 != 0)) {
        uVar16 = 0;
        iVar25 = 0;
LAB_40390dc6:
        iVar23 = (int)DAT_3fcc26f0 >> 0x1f;
        if (iVar25 < iVar23) {
LAB_40390dd5:
          uVar29 = uVar16;
          iVar23 = iVar25;
        }
        else {
          uVar29 = DAT_3fcc26f0;
          if ((iVar23 == iVar25) && (uVar16 < DAT_3fcc26f0)) goto LAB_40390dd5;
        }
        if ((iVar23 < (int)DAT_3fcc26f4 >> 0x1f) ||
           (((int)DAT_3fcc26f4 >> 0x1f == iVar23 && (uVar29 < DAT_3fcc26f4)))) {
          uVar29 = DAT_3fcc26f4;
        }
        if (uVar16 != uVar29) {
          (&DAT_3fcc26ac)[-iVar14] = 0;
        }
      }
      else if ((iVar25 != 100) || (uVar8 != 100)) {
        uVar10 = iVar25 * uStack_b4;
        uVar16 = (&DAT_3fcc267c)[0xc - iVar14];
        uVar7 = uVar10 * uVar8 + uVar16;
        iVar25 = (int)((ulonglong)((longlong)iVar25 * (longlong)(int)uStack_b4) >> 0x20) * uVar8 +
                 ((int)uVar8 >> 0x1f) * uVar10 + (int)((ulonglong)uVar10 * (ulonglong)uVar8 >> 0x20)
                 + ((int)uVar16 >> 0x1f) + (uint)(uVar7 < uVar16);
        uVar8 = __divdi3(uVar7,iVar25,10000,0);
        (&DAT_3fcc267c)[0xc - iVar14] = uVar7 + uVar8 * -10000;
        uVar16 = 0x7fffffff;
        if (iVar25 < 5000) {
          if ((iVar25 < -5000) || ((iVar25 == -5000 && (uVar7 == 0)))) {
            uVar16 = 0x80000001;
          }
          else {
            uVar16 = uVar8;
          }
        }
        if (uVar29 != uVar16) {
          iVar25 = (int)uVar16 >> 0x1f;
          goto LAB_40390dc6;
        }
      }
    }
    uVar16 = uStack_b0;
    uStack_b4 = uVar29;
    if (uStack_b0 != 0) {
      iVar14 = (int)uStack_b0 >> 0x1f;
      iVar25 = (int)*(short *)(&DAT_3fcc2694 + iVar14 * -2);
      if (uVar24 == 0) {
        uVar8 = 100;
        uVar29 = uStack_f8;
      }
      else {
        iVar23 = 3;
        if ((bool)-((0 < (int)uStack_b0) + -1) != 0 < (int)uVar24) {
          iVar23 = 2;
        }
        uVar8 = (uint)*(short *)(&DAT_3fcc2694 + iVar23 * 2);
        uVar29 = (uint)(uVar8 == 0);
      }
      if ((iVar25 == 0) || (uVar29 != 0)) {
        uVar29 = 0;
        iVar25 = 0;
LAB_40390eca:
        iVar23 = (int)DAT_3fcc26fc >> 0x1f;
        if (iVar25 < iVar23) {
LAB_40390ed9:
          uVar16 = uVar29;
          iVar23 = iVar25;
        }
        else {
          uVar16 = DAT_3fcc26fc;
          if ((iVar23 == iVar25) && (uVar29 < DAT_3fcc26fc)) goto LAB_40390ed9;
        }
        if ((iVar23 < (int)DAT_3fcc2700 >> 0x1f) ||
           (((int)DAT_3fcc2700 >> 0x1f == iVar23 && (uVar16 < DAT_3fcc2700)))) {
          uVar16 = DAT_3fcc2700;
        }
        if (uVar29 != uVar16) {
          (&DAT_3fcc26b4)[-iVar14] = 0;
        }
      }
      else if ((iVar25 != 100) || (uVar8 != 100)) {
        uVar10 = iVar25 * uStack_b0;
        uVar29 = (&DAT_3fcc267c)[0xe - iVar14];
        uVar7 = uVar10 * uVar8 + uVar29;
        iVar25 = (int)((ulonglong)((longlong)iVar25 * (longlong)(int)uStack_b0) >> 0x20) * uVar8 +
                 ((int)uVar8 >> 0x1f) * uVar10 + (int)((ulonglong)uVar10 * (ulonglong)uVar8 >> 0x20)
                 + ((int)uVar29 >> 0x1f) + (uint)(uVar7 < uVar29);
        uVar8 = __divdi3(uVar7,iVar25,10000,0);
        (&DAT_3fcc267c)[0xe - iVar14] = uVar7 + uVar8 * -10000;
        uVar29 = 0x7fffffff;
        if (iVar25 < 5000) {
          if ((iVar25 < -5000) || ((iVar25 == -5000 && (uVar7 == 0)))) {
            uVar29 = 0x80000001;
          }
          else {
            uVar29 = uVar8;
          }
        }
        if (uVar16 != uVar29) {
          iVar25 = (int)uVar29 >> 0x1f;
          goto LAB_40390eca;
        }
      }
    }
    uStack_b0 = uVar16;
    FUN_40386c40(&DAT_3fca5108);
    iVar14 = FUN_403927a0();
    if ((iVar14 == 0) || ((bStack_27 & 3) != 0 || cStack_28 != '\0')) {
      if (cStack_39 != '\0') {
        iVar3 = (uint)(local_ac[0] < -0x8000) * -0x8000 +
                (uint)(local_ac[0] >= -0x8000) * local_ac[0];
        iVar3 = (uint)(iVar3 < 0x7fff) * iVar3 + (uint)(iVar3 >= 0x7fff) * 0x7fff;
        if (local_ac[1] < 0x8000) {
          if (local_ac[1] < -0x8000) {
            local_ac[1] = -0x8000;
          }
          FUN_4039289c(param_2,iVar3,local_ac[1]);
        }
        else {
          FUN_4039289c(param_2,iVar3,0x7fff);
        }
      }
    }
    else {
      if (cStack_39 != '\0') {
        iVar25 = (uint)((int)uStack_b8 < -0x8000) * -0x8000 +
                 ((int)uStack_b8 >= -0x8000) * uStack_b8;
        iVar14 = (uint)((int)uStack_bc < -0x8000) * -0x8000 +
                 ((int)uStack_bc >= -0x8000) * uStack_bc;
        FUN_4039289c(param_2,(uint)(iVar14 < 0x7fff) * iVar14 + (uint)(iVar14 >= 0x7fff) * 0x7fff,
                     (uint)(iVar25 < 0x7fff) * iVar25 + (uint)(iVar25 >= 0x7fff) * 0x7fff);
      }
      if (iVar3 != 0 || iVar12 != 0) {
        iVar3 = (uint)((int)uStack_bc < -0x8000) * -0x8000 + ((int)uStack_bc >= -0x8000) * uStack_bc
        ;
        iVar12 = (uint)((int)uStack_b8 < -0x8000) * -0x8000 +
                 ((int)uStack_b8 >= -0x8000) * uStack_b8;
        iVar3 = (uint)(iVar3 < 0x7fff) * iVar3 + (uint)(iVar3 >= 0x7fff) * 0x7fff;
        iVar12 = (uint)(iVar12 < 0x7fff) * iVar12 + (uint)(iVar12 >= 0x7fff) * 0x7fff;
        uVar29 = FUN_40392814(iVar3,iVar12);
        if (uVar29 != 0) {
          FUN_40386b38(&DAT_3fca5108,0xffffffff);
          iVar3 = uStack_bc - iVar3;
          pcVar18 = DAT_3fcc2658 + iVar3;
          iVar3 = (uint)(pcVar18 < DAT_3fcc2658) + (iVar3 >> 0x1f) + ((int)DAT_3fcc2658 >> 0x1f);
          if ((iVar3 < -1) || ((iVar3 == -1 && (pcVar18 < (code *)0xc0000000)))) {
            pcVar18 = (code *)0xc0000000;
          }
          else if ((0 < iVar3) ||
                  ((iVar3 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar18)))) {
            pcVar18 = f_hci_le_set_ext_adv_param_cmd_handler;
          }
          iVar12 = uStack_b8 - iVar12;
          pcVar22 = DAT_3fcc265c + iVar12;
          iVar3 = (uint)(pcVar22 < DAT_3fcc265c) + (iVar12 >> 0x1f) + ((int)DAT_3fcc265c >> 0x1f);
          if ((iVar3 < -1) || ((iVar3 == -1 && (pcVar22 < (code *)0xc0000000)))) {
            pcVar22 = (code *)0xc0000000;
          }
          else if ((0 < iVar3) ||
                  ((iVar3 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar22)))) {
            pcVar22 = f_hci_le_set_ext_adv_param_cmd_handler;
          }
          DAT_3fcc2658 = pcVar18;
          DAT_3fcc265c = pcVar22;
          FUN_40386c40(&DAT_3fca5108);
          uStack_b8 = 0;
          uStack_bc = 0;
          uStack_f8 = uVar29;
        }
      }
    }
    uVar33 = FUN_40377140();
    iVar12 = (int)((ulonglong)uVar33 >> 0x20) - (uint)((uint)uVar33 < (uint)uVar33 - param_2);
    iVar3 = FUN_40391924(&uStack_d0,&iStack_c8,0);
    if (iVar3 == 0) {
      FUN_40386b38(&DAT_3fca5108,0xffffffff);
LAB_4039111a:
      lVar30 = CONCAT44(DAT_3fca5104,DAT_3fca5100);
      if (!(DAT_3fcc23e0 == 0 && DAT_3fcc23e4 == 0)) {
        iVar3 = DAT_3fcc23e4 + -1;
LAB_40391121:
        uVar29 = DAT_3fcc23e0 - 999;
        iVar14 = iVar3;
        if (uVar29 < 0xfffffc19) {
          iVar14 = DAT_3fcc23e4;
        }
        if (DAT_3fcc23e0 - 500 < 0xfffffe0c) {
          iVar3 = DAT_3fcc23e4;
        }
        if ((iVar3 <= iVar12) && ((iVar3 != iVar12 || (DAT_3fcc23e0 - 500 <= param_2)))) {
          if ((iVar14 <= iVar12) && ((iVar14 != iVar12 || (uVar29 <= param_2)))) {
            DAT_3fcc23e0 = param_2 + 1000;
            if (DAT_3fcc23e0 < 1000) {
              iVar12 = iVar12 + 1;
            }
            DAT_3fcc23e4 = iVar12;
          }
          goto LAB_403912a4;
        }
        if ((iVar14 <= iVar12) && ((iVar14 != iVar12 || (uVar29 <= param_2)))) {
          DAT_3fcc23e0 = param_2 + 1000;
          DAT_3fcc23e4 = iVar12 + (uint)(DAT_3fcc23e0 < 1000);
        }
        goto LAB_40391288;
      }
LAB_40391146:
      DAT_3fca5104 = (undefined4)((ulonglong)lVar30 >> 0x20);
      DAT_3fca5100 = (undefined4)lVar30;
      DAT_3fcc23e0 = param_2 + 1000;
      DAT_3fcc23e4 = iVar12 + (uint)(DAT_3fcc23e0 < 1000);
      FUN_40386c40(&DAT_3fca5108);
LAB_4039118f:
      FUN_4038f8ec();
      FUN_40392908();
    }
    else {
      lVar30 = __moddi3(param_2 * 1000 - uStack_d0,
                        ((iVar12 * 1000 + (int)((ulonglong)param_2 * 1000 >> 0x20)) - iStack_cc) -
                        (uint)(param_2 * 1000 < uStack_d0),iStack_c8,uStack_c4);
      if (lVar30 < 0) {
        lVar30 = lVar30 + CONCAT44(uStack_c4,iStack_c8);
        FUN_40386b38(&DAT_3fca5108,0xffffffff);
        if (lVar30 < 0) goto LAB_4039111a;
      }
      else {
        FUN_40386b38(&DAT_3fca5108,0xffffffff);
      }
      lVar2 = CONCAT44(DAT_3fca5104,DAT_3fca5100);
      if (DAT_3fcc23e0 == 0 && DAT_3fcc23e4 == 0) goto LAB_40391146;
      iVar3 = DAT_3fcc23e4 + -1;
      iVar14 = iVar3;
      if (DAT_3fcc23e0 - 999 < 0xfffffc19) {
        iVar14 = DAT_3fcc23e4;
      }
      if ((iVar14 <= iVar12) && ((iVar14 != iVar12 || (DAT_3fcc23e0 - 999 <= param_2))))
      goto LAB_40391121;
      if (DAT_3fcc23e0 - 500 < 0xfffffe0c) {
        iVar3 = DAT_3fcc23e4;
      }
      lVar30 = lVar2;
      if (iVar3 <= iVar12) {
        lVar30 = CONCAT44(DAT_3fca5104,DAT_3fca5100);
        if (iVar3 == iVar12) {
          lVar30 = lVar2;
          if (param_2 < DAT_3fcc23e0 - 500) goto LAB_40391288;
        }
LAB_403912a4:
        DAT_3fca5104 = (undefined4)((ulonglong)lVar30 >> 0x20);
        DAT_3fca5100 = (undefined4)lVar30;
        FUN_40386c40(&DAT_3fca5108);
        goto LAB_4039118f;
      }
LAB_40391288:
      DAT_3fca5104 = (undefined4)((ulonglong)lVar30 >> 0x20);
      DAT_3fca5100 = (undefined4)lVar30;
      FUN_40386c40(&DAT_3fca5108);
    }
    uVar33 = FUN_40377140();
    uVar6 = (undefined4)((ulonglong)uVar33 >> 0x20);
    memset(param_5,0,0x1a);
    *(undefined1 *)((int)param_5 + 0x18) = uStack_26;
    if (uStack_f8 != 0) {
      *(byte *)((int)param_5 + 0x19) = *(byte *)((int)param_5 + 0x19) | 1;
      memcpy(param_5,&uStack_bc,0x10);
      FUN_4038fc70((int)uVar33,uVar6,uVar13,param_5);
LAB_4039126c:
      FUN_4039147c(0);
      goto LAB_40391258;
    }
    memcpy(param_5,&uStack_bc,0x10);
    FUN_4038fc70((int)uVar33,uVar6,uVar13,param_5);
    piVar27 = local_ac;
    iVar3 = 0;
    do {
      if (*(int *)(iVar3 * 4 + (int)param_5) != *piVar27) goto LAB_4039126c;
      sVar1 = *(short *)((iVar3 + 8) * 2 + (int)param_5);
      iVar3 = iVar3 + 1;
      piVar27 = piVar27 + 1;
    } while ((iVar3 != 4) && (sVar1 == 0));
    FUN_4039147c(0);
    if (sVar1 != 0) goto LAB_40391258;
  }
  uVar33 = CONCAT44(DAT_3fcc23d4,DAT_3fcc23d0);
  cVar4 = '\0';
LAB_40391258:
  DAT_3fcc23d4 = (undefined4)((ulonglong)uVar33 >> 0x20);
  DAT_3fcc23d0 = (undefined4)uVar33;
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
    uVar33 = CONCAT44(DAT_3fcc23d4,DAT_3fcc23d0);
  }
  DAT_3fcc23d4 = (undefined4)((ulonglong)uVar33 >> 0x20);
  DAT_3fcc23d0 = (undefined4)uVar33;
  return cVar4;
}
