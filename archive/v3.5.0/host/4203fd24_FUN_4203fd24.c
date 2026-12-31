/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203fd24 FUN_4203fd24 */

/* WARNING: Removing unreachable block (ram,0x42040302) */
/* WARNING: Removing unreachable block (ram,0x42040140) */
/* WARNING: Removing unreachable block (ram,0x4204023c) */
/* WARNING: Removing unreachable block (ram,0x420402f5) */
/* WARNING: Removing unreachable block (ram,0x42040223) */
/* WARNING: Removing unreachable block (ram,0x42040214) */
/* WARNING: Removing unreachable block (ram,0x42040372) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203fd24(void)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  float fVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  byte bVar17;
  uint uVar18;
  uint uVar19;
  undefined8 uVar20;
  longlong lVar21;
  longlong lVar22;
  int iStack_80;
  int iStack_7c;
  uint uStack_74;
  int iStack_70;
  int iStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  int iStack_4c;
  undefined4 uStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;

  memw();
  memw();
  uStack_24 = DAT_3fcb12a0;
  FUN_4201a4d0();
  uStack_68 = 0;
  iStack_70 = 0;
  uStack_5c = 0;
  iStack_7c = 0;
  uStack_64 = 0;
  iStack_6c = 0;
  uStack_58 = 0;
  iStack_80 = 0;
  bVar17 = 0;
  uStack_74 = 0;
  uVar20 = CONCAT44(DAT_3fcc34e4,DAT_3fcc34e0);
LAB_4203fd54:
  do {
    while( true ) {
      DAT_3fcc34e4 = (int)((ulonglong)uVar20 >> 0x20);
      DAT_3fcc34e0 = (uint)uVar20;
      FUN_4201a504();
      memw();
      if (DAT_3fcc34e9 != '\0') {
        memw();
        DAT_3fcc34ea = '\0';
        DAT_3fcc361c = 0;
        DAT_3fcc361e = 0;
        FUN_40386b38(&DAT_3fca5134,0xffffffff);
        DAT_3fcc34d4 = 0;
        DAT_3fcc34d0 = 0;
        memw();
        DAT_3fcc34e9 = '\0';
        DAT_3fcc34cc = 0;
        memw();
        DAT_3fcc4868 = '\0';
        DAT_3fcc34c8 = 0;
        memw();
        DAT_3fcc34a4 = 0;
        DAT_3fcc34a8 = 0;
        DAT_3fcc34ac = 0;
        DAT_3fcc34b0 = 0;
        DAT_3fcc3490 = DAT_3fcc3490 + 1;
        memw();
        DAT_3fcc34b8 = 0;
        DAT_3fcc34bc = 0;
        DAT_3fcc34c0 = 0;
        DAT_3fcc34c4 = 0;
        DAT_3fcc3494 = 0;
        DAT_3fcc3498 = 0;
        DAT_3fcc349c = 0;
        DAT_3fcc34a0 = 0;
        FUN_40386c40(&DAT_3fca5134);
        DAT_3fcc3620 = '\0';
        memw();
        memw();
        DAT_3fcc2c88 = DAT_3fcc2c8c;
        FUN_4201894c(&DAT_3fcc6cf0,&DAT_3fcc7f30);
        DAT_3fcc35f8 = FUN_4037b364;
        DAT_3fcc35fc = 0;
        DAT_3fcc3600 = 0;
        DAT_3fcc3604 = 0;
        DAT_3fcc3608 = 0;
        DAT_3fcc360c = 0;
        DAT_3fcc360e = 0;
        _DAT_3fcc3610 = 0;
        DAT_3fcc3614 = 0;
        DAT_3fcc3618 = 0;
        FUN_42019a00(&DAT_3fcc34f8);
      }
      memw();
      if (DAT_3fcc34e8 != '\0') {
        memw();
        DAT_3fcc34e8 = '\0';
        memw();
        DAT_3fcc34ea = '\0';
        memw();
        memw();
        DAT_3fcc2c88 = DAT_3fcc2c8c;
        FUN_4201894c(&DAT_3fcc6cf0,&DAT_3fcc7f30);
        DAT_3fcc361c = 0;
        DAT_3fcc361e = 0;
        DAT_3fcc35f8 = FUN_4037b364;
        DAT_3fcc35fc = 0;
        DAT_3fcc3600 = 0;
        DAT_3fcc3604 = 0;
        DAT_3fcc3608 = 0;
        DAT_3fcc360c = 0;
        DAT_3fcc360e = 0;
        _DAT_3fcc3610 = 0;
        DAT_3fcc3614 = 0;
        DAT_3fcc3618 = 0;
      }
      memw();
      if (DAT_3fcc34ee != '\0') break;
      if ((DAT_3fcc3620 != '\0') && (memw(), DAT_3fcc34e9 == '\0')) {
        DAT_3fcc3620 = DAT_3fcc34e9;
        iVar2 = FUN_4037bdf8(&DAT_3fcc3628,(int)DAT_3fcc3624,(int)DAT_3fcc3622);
        if (iVar2 == 0) {
          memcpy(&DAT_3fcc4870,&DAT_3fcc3628,0x1240);
          memw();
          DAT_3fcc4868 = '\x01';
        }
      }
      FUN_4037b448();
      memw();
      memw();
      if (DAT_3fcc2c88 == DAT_3fcc2c8c) {
LAB_42040e31:
        if (DAT_3fcc360e != 0) goto LAB_42040e36;
        FUN_40388938(0,1,0x32);
        uVar20 = CONCAT44(DAT_3fcc34e4,DAT_3fcc34e0);
      }
      else {
LAB_42040e36:
        FUN_403879c0(1);
        uVar20 = CONCAT44(DAT_3fcc34e4,DAT_3fcc34e0);
      }
    }
    memw();
    if (DAT_3fcc34ea == '\0') {
      FUN_4037b448();
      if ((DAT_3fcc3620 != '\0') && (memw(), DAT_3fcc34e9 == '\0')) {
        DAT_3fcc3620 = DAT_3fcc34e9;
        iVar2 = FUN_4037bdf8(&DAT_3fcc3628,(int)DAT_3fcc3624,(int)DAT_3fcc3622);
        if (iVar2 == 0) {
          memcpy(&DAT_3fcc4870,&DAT_3fcc3628,0x1240);
          memw();
          DAT_3fcc4868 = '\x01';
        }
      }
      FUN_40386b38(&DAT_3fca5134,0xffffffff);
      uVar4 = DAT_3fcc34d4;
      uVar7 = DAT_3fcc34d0;
      uVar14 = DAT_3fcc34cc;
      uVar10 = DAT_3fcc34c8;
      iVar9 = DAT_3fcc3498 + DAT_3fcc3494;
      iVar2 = DAT_3fcc34a0 + DAT_3fcc349c;
      FUN_40386c40(&DAT_3fca5134);
      if (((((((uVar4 == 0 && uVar7 == 0) && uVar14 == 0) && uVar10 == 0) && iVar9 == 0) &&
            iVar2 == 0) || (memw(), DAT_3fcc4868 == '\0')) || (memw(), DAT_3fcc34e9 != '\0')) {
        do {
          iVar2 = FUN_40386754(DAT_3fcc34d8,0);
        } while (iVar2 == 1);
        memw();
        memw();
        if (DAT_3fcc2c8c == DAT_3fcc2c88) goto LAB_42040e31;
        goto LAB_42040e36;
      }
    }
    iVar2 = FUN_40386754(DAT_3fcc34d8,0);
    if (iVar2 == 1) {
      uStack_74 = uStack_74 + 1;
      if (0x1f < uStack_74) {
        FUN_403879c0();
        goto LAB_4203ffc1;
      }
    }
    else {
      FUN_40386754(DAT_3fcc34d8,10);
LAB_4203ffc1:
      uStack_74 = 0;
    }
    uVar20 = CONCAT44(DAT_3fcc34e4,DAT_3fcc34e0);
    memw();
    if (DAT_3fcc34ea != '\0') {
LAB_420400a4:
      DAT_3fcc34e4 = (int)((ulonglong)uVar20 >> 0x20);
      DAT_3fcc34e0 = (uint)uVar20;
      memw();
      memw();
      if ((DAT_3fcc2c44 + 1 & 7) != DAT_3fcc2c40) {
        FUN_4037b610(1,4);
        lVar21 = FUN_40377140();
        uVar5 = (uint)((ulonglong)lVar21 >> 0x20);
        uVar3 = (uint)lVar21;
        FUN_40386b38(&DAT_3fca5134,0xffffffff);
        uVar4 = DAT_3fcc34cc;
        uVar7 = DAT_3fcc34c8;
        iVar15 = DAT_3fcc34c4;
        uVar14 = DAT_3fcc34c0;
        iVar9 = DAT_3fcc34bc;
        uVar10 = DAT_3fcc34b8;
        iVar2 = DAT_3fcc3490;
        lVar22 = CONCAT44(DAT_3fcc34bc,DAT_3fcc34b8);
        memw();
        FUN_40386c40(&DAT_3fca5134);
        if (uVar10 != 0 || iVar9 != 0) {
          uVar11 = uVar5 - 1;
          if (uVar3 != 0) {
            uVar11 = uVar5;
          }
          if ((uVar4 == 0) || ((int)(uVar5 | uVar11) < 0)) {
LAB_42040232:
            if ((-1 < (int)(uVar5 | uVar11) && lVar21 < lVar22) && (uVar7 != 0)) {
              uVar19 = (uVar5 - iVar15) - (uint)(uVar3 < uVar14);
              uVar11 = uVar19;
              if (uVar3 == uVar14) {
                uVar11 = uVar19 - 1;
              }
              uVar18 = (iVar9 - iVar15) - (uint)(uVar10 < uVar14);
              iVar12 = uVar10 - uVar14;
              uStack_50 = uVar3 - uVar14;
              if (-1 < (int)(uVar19 | uVar11)) {
                uVar10 = uVar18 - 1;
                if (iVar12 != 0) {
                  uVar10 = uVar18;
                }
                if (-1 < (int)(uVar18 | uVar10)) goto LAB_42040294;
              }
              uVar7 = 0;
            }
          }
          else {
            if (lVar22 <= lVar21) goto LAB_4204030c;
            uVar19 = (uVar5 - iVar15) - (uint)(uVar3 < uVar14);
            uVar13 = uVar19 - 1;
            if (uVar3 != uVar14) {
              uVar13 = uVar19;
            }
            uVar18 = (iVar9 - iVar15) - (uint)(uVar10 < uVar14);
            uStack_50 = uVar3 - uVar14;
            iVar12 = uVar10 - uVar14;
            if ((int)(uVar19 | uVar13) < 0) {
LAB_42040230:
              uVar4 = 0;
              goto LAB_42040232;
            }
            uVar13 = uVar18 - 1;
            if (iVar12 != 0) {
              uVar13 = uVar18;
            }
            if ((int)(uVar18 | uVar13) < 0) goto LAB_42040230;
            iVar9 = uVar19 * uVar4 + ((int)uVar4 >> 0x1f) * uStack_50 +
                    (int)((ulonglong)uStack_50 * (ulonglong)uVar4 >> 0x20);
            if (iVar9 < 0) {
              uVar10 = -((int)uVar18 >> 0x1f) + iVar12;
              iVar15 = uVar18 + (uVar10 < (uint)-((int)uVar18 >> 0x1f));
              iVar16 = -(iVar15 >> 1);
              iVar15 = (int)(CONCAT44(iVar15,uVar10) >> 1);
              uVar10 = uStack_50 * uVar4 - iVar15;
              if (iVar15 != 0) {
                iVar16 = iVar16 + -1;
              }
              lVar22 = __divdi3(uVar10,iVar16 + iVar9 + (uint)(uVar10 < (uint)-iVar15),iVar12);
            }
            else {
              uVar10 = (uint)(CONCAT44(uVar18,iVar12) >> 1);
              uVar14 = uVar10 + uStack_50 * uVar4;
              lVar22 = __divdi3(uVar14,((int)uVar18 >> 1) + iVar9 + (uint)(uVar14 < uVar10),iVar12);
            }
            if ((int)uVar4 < 1) {
              if ((int)uVar4 < lVar22) goto LAB_42040226;
            }
            else if (lVar22 < (int)uVar4) {
LAB_42040226:
              uVar4 = (uint)lVar22;
            }
            if (uVar7 == 0) goto LAB_4204030c;
LAB_42040294:
            iVar9 = ((int)uVar7 >> 0x1f) * uStack_50 + uVar19 * uVar7 +
                    (int)((ulonglong)uVar7 * (ulonglong)uStack_50 >> 0x20);
            if (iVar9 < 0) {
              uVar10 = -((int)uVar18 >> 0x1f) + iVar12;
              iVar15 = uVar18 + (uVar10 < (uint)-((int)uVar18 >> 0x1f));
              iVar16 = -(iVar15 >> 1);
              iVar15 = (int)(CONCAT44(iVar15,uVar10) >> 1);
              if (iVar15 != 0) {
                iVar16 = iVar16 + -1;
              }
              uVar10 = -iVar15;
            }
            else {
              uVar10 = (uint)(CONCAT44(uVar18,iVar12) >> 1);
              iVar16 = (int)uVar18 >> 1;
            }
            uVar14 = uVar10 + uVar7 * uStack_50;
            lVar22 = __divdi3(uVar14,iVar16 + iVar9 + (uint)(uVar14 < uVar10),iVar12);
            if ((int)uVar7 < 1) {
              if ((int)uVar7 < lVar22) goto LAB_42040305;
            }
            else if (lVar22 < (int)uVar7) {
LAB_42040305:
              uVar7 = (uint)lVar22;
            }
          }
        }
LAB_4204030c:
        FUN_40386b38(&DAT_3fca5134,0xffffffff);
        memw();
        if (DAT_3fcc3490 != iVar2) {
          uVar7 = 0;
          uVar4 = 0;
        }
        DAT_3fcc34cc = DAT_3fcc34cc - uVar4;
        DAT_3fcc34c8 = DAT_3fcc34c8 - uVar7;
        if (DAT_3fcc34cc == 0 && DAT_3fcc34c8 == 0) {
          DAT_3fcc34b8 = 0;
          DAT_3fcc34bc = 0;
          lVar22 = 0;
        }
        else {
          lVar22 = CONCAT44(DAT_3fcc34c4,DAT_3fcc34c0);
          if ((DAT_3fcc34b8 != 0 || DAT_3fcc34bc != 0) &&
             (lVar22 = CONCAT44(DAT_3fcc34c4,DAT_3fcc34c0),
             CONCAT44(DAT_3fcc34c4,DAT_3fcc34c0) < lVar21)) {
            lVar22 = lVar21;
          }
        }
        DAT_3fcc34c4 = (int)((ulonglong)lVar22 >> 0x20);
        DAT_3fcc34c0 = (uint)lVar22;
        uVar4 = uVar4 + DAT_3fcc34d4;
        uVar10 = DAT_3fcc34a4 + DAT_3fcc34a8;
        iVar2 = (int)uVar4 >> 0x1f;
        uVar7 = uVar7 + DAT_3fcc34d0;
        uVar14 = (((((int)uVar10 >> 0x1f) - iVar2) - (uint)(uVar10 < uVar4)) -
                 ((int)DAT_3fcc34cc >> 0x1f)) - (uint)(uVar10 - uVar4 < DAT_3fcc34cc);
        uVar10 = (uVar10 - uVar4) - DAT_3fcc34cc;
        if ((int)uVar4 < 1) {
          if (uVar4 != 0) {
            if ((0 < (int)uVar14) || ((uVar14 == 0 && (uVar10 != 0)))) {
              uVar10 = 0;
              uVar14 = 0;
            }
            uVar11 = uVar10 + 0x1000;
            iVar9 = uVar14 + (uVar11 < 0x1000);
            if ((0 < iVar9) || ((iVar9 == 0 && (uVar11 != 0)))) {
              iVar9 = (uVar14 ^ 0xffffffff) - (uint)(0xfffff000 < uVar10);
              if ((iVar9 < iVar2) || ((iVar2 == iVar9 && (-(uVar10 + 0x1000) < uVar4))))
              goto LAB_420404b2;
              uVar10 = -uVar11;
              iVar2 = (iVar2 - ((int)uVar10 >> 0x1f)) - (uint)(uVar4 < uVar10);
              uStack_54 = uVar4 + uVar11;
              if ((iVar2 < -1) || ((iVar2 == -1 && (uStack_54 < 0xe0000000)))) {
                uStack_54 = 0xe0000000;
              }
              goto LAB_42040498;
            }
            uStack_54 = (uint)((int)uVar4 < -0x20000000) * -0x20000000 +
                        ((int)uVar4 >= -0x20000000) * uVar4;
            goto LAB_42040446;
          }
          iVar2 = 0;
          uStack_54 = 0;
          iStack_4c = 0;
        }
        else {
          if ((int)uVar14 < 0) {
            uVar14 = 0;
            uVar10 = uVar14;
          }
          uVar11 = uVar10 - 0x1000;
          iVar9 = -(uint)(0x1000 < uVar10) - uVar14;
          uVar10 = -uVar11;
          if ((iVar9 < 1) && ((iVar9 != 0 || (uVar10 == 0)))) {
            uStack_54 = ((int)uVar4 < 0x20000000) * uVar4 +
                        (uint)((int)uVar4 >= 0x20000000) * 0x20000000;
LAB_42040446:
            iVar2 = uStack_54 - uVar4;
            iStack_4c = iVar2 >> 0x1f;
            uVar4 = 0;
          }
          else if ((iVar2 < iVar9) || ((iVar9 == iVar2 && (uVar4 < uVar10)))) {
LAB_420404b2:
            iVar2 = 0;
            iStack_4c = 0;
            uStack_54 = 0;
          }
          else {
            uStack_54 = uVar4 + uVar11;
            if ((0 < (int)((iVar2 - iVar9) - (uint)(uVar4 < uVar10))) ||
               ((iVar2 - iVar9 == (uint)(uVar4 < uVar10) && (0x20000000 < uStack_54)))) {
              uStack_54 = 0x20000000;
            }
LAB_42040498:
            iVar2 = uStack_54 - (uVar4 + uVar11);
            iStack_4c = iVar2 >> 0x1f;
            uVar4 = uVar10;
          }
        }
        iVar9 = (int)uVar7 >> 0x1f;
        uVar10 = DAT_3fcc34ac + DAT_3fcc34b0;
        uVar14 = (((((int)uVar10 >> 0x1f) - iVar9) - (uint)(uVar10 < uVar7)) -
                 ((int)DAT_3fcc34c8 >> 0x1f)) - (uint)(uVar10 - uVar7 < DAT_3fcc34c8);
        uVar10 = (uVar10 - uVar7) - DAT_3fcc34c8;
        uStack_50 = uVar4;
        if ((int)uVar7 < 1) {
          if (uVar7 == 0) {
            iVar9 = 0;
            DAT_3fcc34d0 = 0;
            iVar15 = 0;
          }
          else {
            if ((0 < (int)uVar14) || ((uVar14 == 0 && (uVar10 != 0)))) {
              uVar10 = 0;
              uVar14 = 0;
            }
            uVar11 = uVar10 + 0x1000;
            iVar15 = uVar14 + (uVar11 < 0x1000);
            if ((0 < iVar15) || ((iVar15 == 0 && (uVar11 != 0)))) {
              iVar15 = (uVar14 ^ 0xffffffff) - (uint)(0xfffff000 < uVar10);
              if ((iVar15 < iVar9) || ((iVar9 == iVar15 && (-(uVar10 + 0x1000) < uVar7))))
              goto LAB_4204059d;
              uVar10 = -uVar11;
              iVar9 = (iVar9 - ((int)uVar10 >> 0x1f)) - (uint)(uVar7 < uVar10);
              DAT_3fcc34d0 = uVar7 + uVar11;
              if ((iVar9 < -1) || ((iVar9 == -1 && (DAT_3fcc34d0 < 0xe0000000)))) {
                DAT_3fcc34d0 = 0xe0000000;
              }
              goto LAB_420405cf;
            }
            DAT_3fcc34d0 = (uint)((int)uVar7 < -0x20000000) * -0x20000000 +
                           ((int)uVar7 >= -0x20000000) * uVar7;
            iVar15 = DAT_3fcc34d0 - uVar7;
            iVar9 = iVar15 >> 0x1f;
            uVar7 = 0;
          }
        }
        else {
          if ((int)uVar14 < 0) {
            uVar14 = 0;
            uVar10 = uVar14;
          }
          uVar11 = uVar10 - 0x1000;
          iVar15 = -(uint)(0x1000 < uVar10) - uVar14;
          uVar10 = -uVar11;
          if ((iVar15 < 1) && ((iVar15 != 0 || (uVar10 == 0)))) {
            DAT_3fcc34d0 = ((int)uVar7 < 0x20000000) * uVar7 +
                           (uint)((int)uVar7 >= 0x20000000) * 0x20000000;
            iVar15 = DAT_3fcc34d0 - uVar7;
            iVar9 = iVar15 >> 0x1f;
            uVar7 = 0;
          }
          else if ((iVar9 < iVar15) || ((iVar15 == iVar9 && (uVar7 < uVar10)))) {
LAB_4204059d:
            iVar15 = 0;
            iVar9 = 0;
            DAT_3fcc34d0 = 0;
            uStack_50 = uVar7 | uVar4;
          }
          else {
            DAT_3fcc34d0 = uVar7 + uVar11;
            if ((0 < (int)((iVar9 - iVar15) - (uint)(uVar7 < uVar10))) ||
               ((iVar9 - iVar15 == (uint)(uVar7 < uVar10) && (0x20000000 < DAT_3fcc34d0)))) {
              DAT_3fcc34d0 = 0x20000000;
            }
LAB_420405cf:
            iVar15 = DAT_3fcc34d0 - (uVar7 + uVar11);
            iVar9 = iVar15 >> 0x1f;
            uVar7 = uVar10;
            uStack_50 = uVar4 | uVar10;
          }
        }
        uVar10 = DAT_3fcc34a8 + iVar2;
        DAT_3fcc34d4 = uStack_54;
        iVar2 = ((int)DAT_3fcc34a8 >> 0x1f) + iStack_4c + (uint)(uVar10 < DAT_3fcc34a8);
        if (iVar2 < 1) {
          if (iVar2 == 0) {
            if (uVar10 < 0x20000001) goto LAB_42040635;
            goto LAB_42040615;
          }
          if ((-2 < iVar2) && ((iVar2 != -1 || (0xdfffffff < uVar10)))) {
LAB_42040635:
            if (0 < (int)DAT_3fcc34a4) {
              if ((int)uVar10 < 0) goto LAB_4204063b;
              goto LAB_42040661;
            }
            if ((DAT_3fcc34a4 == 0) || ((int)uVar10 < 1)) goto LAB_42040661;
            goto LAB_42040655;
          }
          uVar10 = 0xe0000000;
          if (0 < (int)DAT_3fcc34a4) {
LAB_4204063b:
            iVar2 = -uVar10;
            iVar2 = (uint)(iVar2 < (int)DAT_3fcc34a4) * iVar2 +
                    (iVar2 >= (int)DAT_3fcc34a4) * DAT_3fcc34a4;
            DAT_3fcc34a4 = DAT_3fcc34a4 - iVar2;
            uVar10 = uVar10 + iVar2;
          }
        }
        else {
LAB_42040615:
          uVar10 = 0x20000000;
          if ((int)DAT_3fcc34a4 < 0) {
LAB_42040655:
            iVar2 = -DAT_3fcc34a4;
            iVar2 = (uint)(iVar2 < (int)uVar10) * iVar2 + (iVar2 >= (int)uVar10) * uVar10;
            DAT_3fcc34a4 = DAT_3fcc34a4 + iVar2;
            uVar10 = uVar10 - iVar2;
          }
        }
LAB_42040661:
        uVar14 = DAT_3fcc34b0 + iVar15;
        iVar2 = ((int)DAT_3fcc34b0 >> 0x1f) + iVar9 + (uint)(uVar14 < DAT_3fcc34b0);
        if (iVar2 < 1) {
          if (iVar2 == 0) {
            if (uVar14 < 0x20000001) goto LAB_42040698;
            goto LAB_42040678;
          }
          if ((-2 < iVar2) && ((iVar2 != -1 || (0xdfffffff < uVar14)))) {
LAB_42040698:
            if (0 < (int)DAT_3fcc34ac) {
              if ((int)uVar14 < 0) goto LAB_4204069e;
              goto LAB_420406c5;
            }
            if (((int)uVar14 < 1) || (DAT_3fcc34ac == 0)) goto LAB_420406c5;
            goto LAB_420406b9;
          }
          uVar14 = 0xe0000000;
          if (0 < (int)DAT_3fcc34ac) {
LAB_4204069e:
            iVar2 = -uVar14;
            iVar2 = (uint)(iVar2 < (int)DAT_3fcc34ac) * iVar2 +
                    (iVar2 >= (int)DAT_3fcc34ac) * DAT_3fcc34ac;
            DAT_3fcc34ac = DAT_3fcc34ac - iVar2;
            uVar14 = uVar14 + iVar2;
          }
        }
        else {
LAB_42040678:
          uVar14 = 0x20000000;
          if ((int)DAT_3fcc34ac < 0) {
LAB_420406b9:
            iVar2 = -DAT_3fcc34ac;
            iVar2 = (uint)(iVar2 < (int)uVar14) * iVar2 + (iVar2 >= (int)uVar14) * uVar14;
            DAT_3fcc34ac = DAT_3fcc34ac + iVar2;
            uVar14 = uVar14 - iVar2;
          }
        }
LAB_420406c5:
        uVar11 = DAT_3fcc3494 + DAT_3fcc34a4;
        iVar9 = ((int)DAT_3fcc3494 >> 0x1f) + ((int)DAT_3fcc34a4 >> 0x1f) +
                (uint)(uVar11 < DAT_3fcc34a4);
        bVar17 = bVar17 | uStack_50 != 0;
        iVar15 = (int)uVar10 >> 0x1f;
        iVar2 = (int)DAT_3fcc3498 >> 0x1f;
        if (iVar9 < 1) {
          if (iVar9 == 0) {
            if (uVar11 < 0x20000001) goto LAB_42040714;
            goto LAB_420406f0;
          }
          if ((iVar9 < -1) || ((iVar9 == -1 && (uVar11 < 0xe0000000)))) {
            DAT_3fcc34a4 = 0xe0000000;
LAB_42040743:
            if (0 < (int)uVar10) {
              iVar9 = -DAT_3fcc34a4;
              iVar9 = (uint)(iVar9 < (int)uVar10) * iVar9 + (iVar9 >= (int)uVar10) * uVar10;
              DAT_3fcc34a4 = DAT_3fcc34a4 + iVar9;
              iVar9 = -iVar9;
              goto LAB_42040766;
            }
            DAT_3fcc34a8 = DAT_3fcc3498 + uVar10;
            iVar2 = iVar2 + iVar15 + (uint)(DAT_3fcc34a8 < uVar10);
            if (iVar2 < 1) {
              if (iVar2 == 0) {
                if (0x20000000 < DAT_3fcc34a8) goto LAB_42040815;
              }
              else if ((iVar2 < -1) || ((iVar2 == -1 && (DAT_3fcc34a8 < 0xe0000000)))) {
LAB_420407bc:
                DAT_3fcc34a8 = 0xe0000000;
                goto LAB_42040848;
              }
              goto LAB_42040808;
            }
LAB_42040815:
            uVar10 = 0x20000000;
            goto LAB_42040818;
          }
LAB_42040714:
          DAT_3fcc34a4 = uVar11;
          if (0 < (int)uVar11) goto LAB_42040758;
          if (uVar11 != 0) goto LAB_42040743;
          DAT_3fcc34a8 = DAT_3fcc3498 + uVar10;
          iVar2 = iVar2 + iVar15 + (uint)(DAT_3fcc34a8 < uVar10);
          if (0 < iVar2) goto LAB_42040ecc;
          if (iVar2 == 0) {
            if (0x20000000 < DAT_3fcc34a8) goto LAB_42040ecc;
          }
          else if ((iVar2 < -1) || ((iVar2 == -1 && (DAT_3fcc34a8 < 0xe0000000))))
          goto LAB_420407bc;
        }
        else {
LAB_420406f0:
          DAT_3fcc34a4 = 0x20000000;
LAB_42040758:
          if ((int)uVar10 < 0) {
            iVar9 = -uVar10;
            iVar9 = (uint)(iVar9 < (int)DAT_3fcc34a4) * iVar9 +
                    (iVar9 >= (int)DAT_3fcc34a4) * DAT_3fcc34a4;
            DAT_3fcc34a4 = DAT_3fcc34a4 - iVar9;
LAB_42040766:
            DAT_3fcc34a8 = iVar9 + uVar10 + DAT_3fcc3498;
            iVar2 = ((int)(iVar9 + uVar10) >> 0x1f) + iVar2 + (uint)(DAT_3fcc34a8 < DAT_3fcc3498);
            if (iVar2 < 1) {
              if (iVar2 == 0) {
                if (0x20000000 < DAT_3fcc34a8) goto LAB_42040788;
              }
              else if ((iVar2 < -1) || ((iVar2 == -1 && (DAT_3fcc34a8 < 0xe0000000)))) {
                DAT_3fcc34a8 = 0xe0000000;
                if (0 < (int)DAT_3fcc34a4) goto LAB_42040833;
                goto LAB_42040848;
              }
              if (0 < (int)DAT_3fcc34a4) goto LAB_4204082d;
LAB_42040808:
              if ((DAT_3fcc34a4 != 0) && (uVar10 = DAT_3fcc34a8, 0 < (int)DAT_3fcc34a8))
              goto LAB_42040818;
            }
            else {
LAB_42040788:
              DAT_3fcc34a8 = 0x20000000;
              uVar10 = 0x20000000;
              if ((int)DAT_3fcc34a4 < 0) {
LAB_42040818:
                iVar2 = -DAT_3fcc34a4;
                iVar2 = (uint)(iVar2 < (int)uVar10) * iVar2 + (iVar2 >= (int)uVar10) * uVar10;
                DAT_3fcc34a8 = uVar10 - iVar2;
                DAT_3fcc34a4 = iVar2 + DAT_3fcc34a4;
              }
            }
          }
          else {
            DAT_3fcc34a8 = DAT_3fcc3498 + uVar10;
            iVar2 = iVar2 + iVar15 + (uint)(DAT_3fcc34a8 < uVar10);
            if (iVar2 < 1) {
              if (iVar2 == 0) {
                if (0x20000000 < DAT_3fcc34a8) goto LAB_42040ecc;
LAB_4204082d:
                if (-1 < (int)DAT_3fcc34a8) goto LAB_42040848;
              }
              else {
                if ((-2 < iVar2) && ((iVar2 != -1 || (0xdfffffff < DAT_3fcc34a8))))
                goto LAB_4204082d;
LAB_42040833:
                DAT_3fcc34a8 = 0xe0000000;
              }
              iVar2 = -DAT_3fcc34a8;
              iVar2 = (uint)(iVar2 < (int)DAT_3fcc34a4) * iVar2 +
                      (iVar2 >= (int)DAT_3fcc34a4) * DAT_3fcc34a4;
              DAT_3fcc34a8 = DAT_3fcc34a8 + iVar2;
              DAT_3fcc34a4 = DAT_3fcc34a4 - iVar2;
            }
            else {
LAB_42040ecc:
              DAT_3fcc34a8 = 0x20000000;
            }
          }
        }
LAB_42040848:
        iVar2 = (int)DAT_3fcc34ac >> 0x1f;
        DAT_3fcc34ac = DAT_3fcc34ac + DAT_3fcc349c;
        iVar2 = iVar2 + ((int)DAT_3fcc349c >> 0x1f) + (uint)(DAT_3fcc34ac < DAT_3fcc349c);
        iVar9 = (int)uVar14 >> 0x1f;
        iVar15 = (int)DAT_3fcc34a0 >> 0x1f;
        if (iVar2 < 1) {
          if (iVar2 == 0) {
            if (DAT_3fcc34ac < 0x20000001) goto LAB_42040888;
            goto LAB_42040864;
          }
          if ((iVar2 < -1) || ((iVar2 == -1 && (DAT_3fcc34ac < 0xe0000000)))) {
            DAT_3fcc34ac = 0xe0000000;
LAB_420408d4:
            if (0 < (int)uVar14) {
              iVar2 = -DAT_3fcc34ac;
              iVar2 = (uint)(iVar2 < (int)uVar14) * iVar2 + (iVar2 >= (int)uVar14) * uVar14;
              DAT_3fcc34ac = DAT_3fcc34ac + iVar2;
              iVar2 = -iVar2;
              goto LAB_420408f6;
            }
            DAT_3fcc34b0 = DAT_3fcc34a0 + uVar14;
            iVar2 = iVar15 + iVar9 + (uint)(DAT_3fcc34b0 < uVar14);
            if (iVar2 < 1) {
              if (iVar2 == 0) {
                if (0x20000000 < DAT_3fcc34b0) goto LAB_42040989;
              }
              else if ((iVar2 < -1) || ((iVar2 == -1 && (DAT_3fcc34b0 < 0xe0000000)))) {
LAB_42040948:
                DAT_3fcc34b0 = 0xe0000000;
                goto LAB_420409be;
              }
              goto LAB_4204097e;
            }
LAB_42040989:
            uVar10 = 0x20000000;
            goto LAB_4204098c;
          }
LAB_42040888:
          if (0 < (int)DAT_3fcc34ac) goto LAB_420408e8;
          if (DAT_3fcc34ac != 0) goto LAB_420408d4;
          DAT_3fcc34b0 = uVar14 + DAT_3fcc34a0;
          iVar2 = iVar9 + iVar15 + (uint)(DAT_3fcc34b0 < DAT_3fcc34a0);
          if (0 < iVar2) goto LAB_42040e78;
          if (iVar2 == 0) {
            if (0x20000000 < DAT_3fcc34b0) goto LAB_42040e78;
          }
          else if ((iVar2 < -1) || ((iVar2 == -1 && (DAT_3fcc34b0 < 0xe0000000))))
          goto LAB_42040948;
        }
        else {
LAB_42040864:
          DAT_3fcc34ac = 0x20000000;
LAB_420408e8:
          if ((int)uVar14 < 0) {
            iVar2 = -uVar14;
            iVar2 = (uint)(iVar2 < (int)DAT_3fcc34ac) * iVar2 +
                    (iVar2 >= (int)DAT_3fcc34ac) * DAT_3fcc34ac;
            DAT_3fcc34ac = DAT_3fcc34ac - iVar2;
LAB_420408f6:
            DAT_3fcc34b0 = iVar2 + uVar14 + DAT_3fcc34a0;
            iVar2 = ((int)(iVar2 + uVar14) >> 0x1f) + iVar15 + (uint)(DAT_3fcc34b0 < DAT_3fcc34a0);
            if (iVar2 < 1) {
              if (iVar2 == 0) {
                if (0x20000000 < DAT_3fcc34b0) goto LAB_42040918;
              }
              else if ((iVar2 < -1) || ((iVar2 == -1 && (DAT_3fcc34b0 < 0xe0000000)))) {
                DAT_3fcc34b0 = 0xe0000000;
                if (0 < (int)DAT_3fcc34ac) goto LAB_420409a9;
                goto LAB_420409be;
              }
              if (0 < (int)DAT_3fcc34ac) goto LAB_420409a1;
LAB_4204097e:
              if ((0 < (int)DAT_3fcc34b0) && (uVar10 = DAT_3fcc34b0, DAT_3fcc34ac != 0))
              goto LAB_4204098c;
            }
            else {
LAB_42040918:
              DAT_3fcc34b0 = 0x20000000;
              uVar10 = 0x20000000;
              if ((int)DAT_3fcc34ac < 0) {
LAB_4204098c:
                iVar2 = -DAT_3fcc34ac;
                iVar2 = (uint)(iVar2 < (int)uVar10) * iVar2 + (iVar2 >= (int)uVar10) * uVar10;
                DAT_3fcc34ac = iVar2 + DAT_3fcc34ac;
                DAT_3fcc34b0 = uVar10 - iVar2;
              }
            }
          }
          else {
            DAT_3fcc34b0 = DAT_3fcc34a0 + uVar14;
            iVar2 = iVar15 + iVar9 + (uint)(DAT_3fcc34b0 < uVar14);
            if (iVar2 < 1) {
              if (iVar2 == 0) {
                if (0x20000000 < DAT_3fcc34b0) goto LAB_42040e78;
LAB_420409a1:
                if (-1 < (int)DAT_3fcc34b0) goto LAB_420409be;
              }
              else {
                if ((-2 < iVar2) && ((iVar2 != -1 || (0xdfffffff < DAT_3fcc34b0))))
                goto LAB_420409a1;
LAB_420409a9:
                DAT_3fcc34b0 = 0xe0000000;
              }
              iVar2 = -DAT_3fcc34b0;
              iVar2 = (uint)(iVar2 < (int)DAT_3fcc34ac) * iVar2 +
                      (iVar2 >= (int)DAT_3fcc34ac) * DAT_3fcc34ac;
              DAT_3fcc34ac = DAT_3fcc34ac - iVar2;
              DAT_3fcc34b0 = iVar2 + DAT_3fcc34b0;
            }
            else {
LAB_42040e78:
              DAT_3fcc34b0 = 0x20000000;
            }
          }
        }
LAB_420409be:
        iVar2 = DAT_3fcc3494 + DAT_3fcc3498 + uVar4;
        iVar9 = DAT_3fcc349c + DAT_3fcc34a0 + uVar7;
        DAT_3fcc3494 = 0;
        DAT_3fcc3498 = 0;
        DAT_3fcc349c = 0;
        DAT_3fcc34a0 = 0;
        FUN_40386c40(&DAT_3fca5134);
        lVar22 = CONCAT44(DAT_3fcc34e4,DAT_3fcc34e0);
        if (iVar2 != 0 || iVar9 != 0) {
          lVar22 = lVar21;
        }
        DAT_3fcc34e4 = (int)((ulonglong)lVar22 >> 0x20);
        DAT_3fcc34e0 = (uint)lVar22;
        iStack_80 = iStack_80 + iVar2;
        iStack_7c = iStack_7c + iVar9;
        if (DAT_3fcc34eb == '\x02') {
          fVar8 = ((float)iVar9 / 1.0) * 65536.0 * 1.0;
          if (2.1474836e+09 <= fVar8) {
            uVar14 = 0x7fffffff;
          }
          else if (fVar8 <= -2.1474836e+09) {
            uVar14 = 0x80000000;
          }
          else {
            uVar14 = (uint)fVar8;
          }
          fVar8 = ((float)iVar2 / 1.0) * 65536.0 * 1.0;
          if (2.1474836e+09 <= fVar8) {
            uVar10 = 0x7fffffff;
          }
          else if (fVar8 <= -2.1474836e+09) {
            uVar10 = 0x80000000;
          }
          else {
            uVar10 = (uint)fVar8;
          }
          iStack_70 = (uint)(uStack_68 + uVar14 < uStack_68) + iStack_70 + ((int)uVar14 >> 0x1f);
          iStack_6c = (uint)(uStack_64 + uVar10 < uStack_64) + iStack_6c + ((int)uVar10 >> 0x1f);
          uStack_68 = uStack_68 + uVar14;
          uStack_64 = uStack_64 + uVar10;
        }
        else {
          iVar15 = FUN_4037f238(&DAT_3fcc34f8,(float)iVar2 / 1.0,(float)iVar9 / 1.0,&fStack_2c);
          uVar14 = 0;
          uVar10 = 0;
          lVar22 = CONCAT44(DAT_3fcc34e4,DAT_3fcc34e0);
          if (iVar15 != 0) {
            fVar8 = fStack_2c * 65536.0 * 1.0;
            if (2.1474836e+09 <= fVar8) {
              uVar10 = 0x7fffffff;
            }
            else if (fVar8 <= -2.1474836e+09) {
              uVar10 = 0x80000000;
            }
            else {
              fVar1 = fVar8 - FLOOR(fVar8);
              uVar10 = (uint)FLOOR(fVar8);
              if ((0.5 <= fVar1) && ((0.5 < fVar1 || ((uVar10 & 1) != 0)))) {
                uVar10 = uVar10 + 1;
              }
            }
            fVar8 = fStack_28 * 65536.0 * 1.0;
            if (2.1474836e+09 <= fVar8) {
              uVar14 = 0x7fffffff;
            }
            else if (fVar8 <= -2.1474836e+09) {
              uVar14 = 0x80000000;
            }
            else {
              fVar1 = fVar8 - FLOOR(fVar8);
              uVar14 = (uint)FLOOR(fVar8);
              if ((0.5 <= fVar1) && ((0.5 < fVar1 || ((uVar14 & 1) != 0)))) {
                uVar14 = uVar14 + 1;
              }
            }
            iStack_6c = (uint)(uStack_64 + uVar10 < uStack_64) + iStack_6c + ((int)uVar10 >> 0x1f);
            iStack_70 = (uint)(uStack_68 + uVar14 < uStack_68) + iStack_70 + ((int)uVar14 >> 0x1f);
            uStack_68 = uStack_68 + uVar14;
            uStack_64 = uStack_64 + uVar10;
            lVar22 = CONCAT44(DAT_3fcc34e4,DAT_3fcc34e0);
          }
        }
        DAT_3fcc34e4 = (int)((ulonglong)lVar22 >> 0x20);
        DAT_3fcc34e0 = (uint)lVar22;
        fStack_34 = (float)((uint)(iStack_80 < 0) * iStack_80);
        fStack_2c = (float)((uint)(-1 < iStack_80) * iStack_80);
        if (iStack_6c < 0) {
          iVar15 = -(uint)(0x8000 < uStack_64) - iStack_6c;
          iVar12 = -(iVar15 >> 0x10);
          iVar15 = (int)(CONCAT44(iVar15,-(uStack_64 - 0x8000)) >> 0x10);
          if (iVar15 != 0) {
            iVar12 = iVar12 + -1;
          }
          uVar7 = -iVar15;
        }
        else {
          iVar12 = iStack_6c;
          if (uStack_64 + 0x8000 < 0x8000) {
            iVar12 = iStack_6c + 1;
          }
          uVar7 = (uint)(CONCAT44(iVar12,uStack_64 + 0x8000) >> 0x10);
          iVar12 = iVar12 >> 0x10;
        }
        iVar15 = (iVar12 - ((int)uStack_58 >> 0x1f)) - (uint)(uVar7 < uStack_58);
        fVar8 = (float)(uVar7 - uStack_58);
        if ((int)uVar10 < 1) {
          if ((uVar10 != 0) &&
             ((iVar15 < (int)fStack_34 >> 0x1f ||
              (((int)fStack_34 >> 0x1f == iVar15 && ((uint)fVar8 < (uint)fStack_34)))))) {
            fStack_34 = fVar8;
          }
        }
        else if ((int)fStack_2c >> 0x1f < iVar15) {
LAB_42040b20:
          fStack_2c = fVar8;
        }
        else if (iVar15 == (int)fStack_2c >> 0x1f) {
          if ((uint)fStack_2c < (uint)fVar8) goto LAB_42040b20;
        }
        fStack_30 = (float)((uint)(iStack_7c < 0) * iStack_7c);
        fStack_28 = (float)((uint)(-1 < iStack_7c) * iStack_7c);
        if (iStack_70 < 0) {
          iVar15 = -(uint)(0x8000 < uStack_68) - iStack_70;
          iVar12 = -(iVar15 >> 0x10);
          iVar15 = (int)(CONCAT44(iVar15,-(uStack_68 - 0x8000)) >> 0x10);
          if (iVar15 != 0) {
            iVar12 = iVar12 + -1;
          }
          uVar7 = -iVar15;
        }
        else {
          iVar12 = iStack_70;
          if (uStack_68 + 0x8000 < 0x8000) {
            iVar12 = iStack_70 + 1;
          }
          uVar7 = (uint)(CONCAT44(iVar12,uStack_68 + 0x8000) >> 0x10);
          iVar12 = iVar12 >> 0x10;
        }
        iVar15 = (iVar12 - ((int)uStack_5c >> 0x1f)) - (uint)(uVar7 < uStack_5c);
        fVar8 = (float)(uVar7 - uStack_5c);
        if ((int)uVar14 < 1) {
          if ((uVar14 != 0) &&
             ((iVar15 < (int)fStack_30 >> 0x1f ||
              (((int)fStack_30 >> 0x1f == iVar15 && ((uint)fVar8 < (uint)fStack_30)))))) {
            fStack_30 = fVar8;
          }
        }
        else if ((int)fStack_28 >> 0x1f < iVar15) {
LAB_42040bb0:
          fStack_28 = fVar8;
        }
        else if (iVar15 == (int)fStack_28 >> 0x1f) {
          if ((uint)fStack_28 < (uint)fVar8) goto LAB_42040bb0;
        }
        iVar15 = FUN_4037c428(&DAT_3fcc5ab0,uVar10,uVar14,&fStack_34,&fStack_2c,&uStack_38);
        if (iVar15 == 0) {
          iStack_80 = iStack_80 - (short)uStack_38;
          uStack_58 = uStack_58 + (int)(short)uStack_38;
          iStack_7c = iStack_7c - uStack_38._2_2_;
          uStack_5c = uStack_5c + (int)uStack_38._2_2_;
          if ((short)uStack_38 != 0 || uStack_38._2_2_ != 0) {
            FUN_40386b38(&DAT_3fca5134,0xffffffff);
            iVar15 = DAT_3fcc3490;
            memw();
            if (DAT_3fcc34e8 == '\0') {
              memw();
              if (DAT_3fcc34e9 == '\0') {
                memw();
                FUN_40386c40(&DAT_3fca5134);
                if (DAT_3fcc34f0 != 0) {
                  memw();
                  *(undefined4 *)(&DAT_3fcc2c48 + DAT_3fcc2c44 * 8) = uStack_38;
                  *(int *)(&DAT_3fcc2c4c + DAT_3fcc2c44 * 8) = iVar15;
                  memw();
                  DAT_3fcc2c44 = DAT_3fcc2c44 + 1 & 7;
                  memw();
                }
              }
              else {
                FUN_40386c40(&DAT_3fca5134);
              }
            }
            else {
              FUN_40386c40(&DAT_3fca5134);
            }
          }
        }
        uVar20 = CONCAT44(DAT_3fcc34e4,DAT_3fcc34e0);
        memw();
        memw();
        if (iVar2 == 0 && iVar9 == 0) {
          uVar10 = (uint)(uVar3 < DAT_3fcc34e0);
          uVar5 = uVar5 - DAT_3fcc34e4;
          uVar3 = uVar3 - DAT_3fcc34e0;
          uVar20 = CONCAT44(DAT_3fcc34e4,DAT_3fcc34e0);
          if ((DAT_3fcc2c40 == DAT_3fcc2c44) &&
             ((0 < (int)(uVar5 - uVar10) ||
              ((uVar20 = CONCAT44(DAT_3fcc34e4,DAT_3fcc34e0), uVar5 == uVar10 &&
               (uVar20 = CONCAT44(DAT_3fcc34e4,DAT_3fcc34e0), 40000 < uVar3)))))) {
            FUN_40386b38(&DAT_3fca5134,0xffffffff);
            if (DAT_3fcc34a4 + DAT_3fcc34a8 == 0 && DAT_3fcc34b0 + DAT_3fcc34ac == 0) {
              cVar6 = '\x01';
            }
            else if ((0 < (int)(uVar5 - uVar10)) ||
                    ((cVar6 = '\0', uVar5 == uVar10 && (200000 < uVar3)))) {
              cVar6 = bVar17 + 1;
            }
            if ((((DAT_3fcc34d4 == 0) && (DAT_3fcc34d0 == 0)) && (DAT_3fcc34cc == 0)) &&
               ((DAT_3fcc34c8 == 0 && (cVar6 != '\0')))) {
              if (cVar6 == '\x02') {
                DAT_3fcc3498 = DAT_3fcc34a8;
                DAT_3fcc3494 = DAT_3fcc34a4;
                DAT_3fcc349c = DAT_3fcc34ac;
                DAT_3fcc34a0 = DAT_3fcc34b0;
              }
              memw();
              DAT_3fcc3490 = DAT_3fcc3490 + 1;
              memw();
              DAT_3fcc34a4 = 0;
              DAT_3fcc34a8 = 0;
              DAT_3fcc34ac = 0;
              DAT_3fcc34b0 = 0;
              memw();
              DAT_3fcc34ea = '\0';
              FUN_40386c40(&DAT_3fca5134);
              FUN_4201894c(&DAT_3fcc6cf0,&DAT_3fcc7f30);
              DAT_3fcc35fc = 0;
              DAT_3fcc361c = 0;
              DAT_3fcc361e = 0;
              DAT_3fcc3600 = 0;
              DAT_3fcc35f8 = FUN_4037b364;
              DAT_3fcc3604 = 0;
              DAT_3fcc3608 = 0;
              DAT_3fcc360c = 0;
              DAT_3fcc360e = 0;
              _DAT_3fcc3610 = 0;
              DAT_3fcc3614 = 0;
              DAT_3fcc3618 = 0;
              uVar20 = CONCAT44(DAT_3fcc34e4,DAT_3fcc34e0);
            }
            else {
              FUN_40386c40(&DAT_3fca5134);
              uVar20 = CONCAT44(DAT_3fcc34e4,DAT_3fcc34e0);
            }
          }
        }
      }
      goto LAB_4203fd54;
    }
    memw();
    if ((DAT_3fcc34e9 == '\0') && (memw(), DAT_3fcc4868 != '\0')) {
      memcpy(&DAT_3fcc5ab0,&DAT_3fcc4870,0x1240);
      FUN_42019a00(&DAT_3fcc34f8);
      memw();
      DAT_3fcc3599 = DAT_3fcc34ec == '\x01';
      DAT_3fcc34eb = DAT_3fcc34ec;
      uVar20 = FUN_40377140();
      uVar10 = (uint)((ulonglong)uVar20 >> 0x20);
      memw();
      iVar2 = FUN_42018aa0(&DAT_3fcc5ab0,uVar10,(int)uVar20,DAT_3fcc2c8c ^ uVar10);
      if (iVar2 == 0) {
        FUN_40386b38(&DAT_3fca5134,0xffffffff);
        iVar9 = (int)DAT_3fca513e;
        iVar2 = (int)DAT_3fca513c;
        FUN_40386c40(&DAT_3fca5134);
        iVar2 = FUN_42018ad0(&DAT_3fcc5ab0,iVar2,iVar9);
        if (iVar2 == 0) {
          memw();
          DAT_3fcc34ea = '\x01';
          uVar20 = FUN_40377140();
          iStack_80 = 0;
          iStack_7c = 0;
          uStack_74 = 0;
          iStack_70 = 0;
          iStack_6c = 0;
          uStack_68 = 0;
          uStack_64 = 0;
          bVar17 = 0;
          uStack_5c = 0;
          uStack_58 = 0;
          goto LAB_420400a4;
        }
      }
    }
    FUN_4037b448();
    uVar20 = CONCAT44(DAT_3fcc34e4,DAT_3fcc34e0);
  } while( true );
}
