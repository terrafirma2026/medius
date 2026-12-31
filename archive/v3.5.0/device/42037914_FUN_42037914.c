/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42037914 FUN_42037914 */

/* WARNING: Removing unreachable block (ram,0x42037b1a) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42037914(void)

{
  char cVar1;
  undefined1 uVar2;
  bool bVar3;
  longlong lVar4;
  uint uVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  void *__src;
  uint uVar11;
  undefined1 *puVar12;
  uint uVar13;
  void *pvVar14;
  uint uVar15;
  char *pcVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  undefined1 *puVar20;
  size_t sVar21;
  uint uVar22;
  undefined8 uVar23;
  longlong lVar24;
  uint uStack_b8;
  uint uStack_b4;
  void *pvStack_b0;
  int local_88 [4];
  char acStack_78 [2];
  ushort uStack_76;
  uint uStack_74;
  short sStack_70;
  short sStack_6e;
  short sStack_6c;
  short sStack_6a;
  byte bStack_68;
  byte bStack_36;
  byte bStack_35;
  undefined1 *puStack_34;
  void *pvStack_30;
  ushort uStack_2c;
  ushort uStack_2a;
  undefined2 local_26;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  memw();
  uVar11 = 0;
  if (DAT_3fcc5178 != '\0') {
    uVar11 = FUN_4038afd0(0);
  }
  if (DAT_3fcc9744 != 0) {
    FUN_4038f384(DAT_3fcc9744,0xffffffff);
  }
  FUN_40377708();
  uVar23 = CONCAT44(DAT_3fcc57bc,DAT_3fcc57b8);
  if (DAT_3fcc57c0 != 0) {
    uVar13 = 0;
    pcVar6 = &DAT_3fcc57c4;
    do {
      memw();
      if (DAT_3fcc5178 != '\0') {
        uVar5 = FUN_420327e4(*pcVar6);
        memw();
        uVar13 = (uint)DAT_3fcc59f1;
        if ((DAT_3fcc59f1 != 0) && (uVar13 = uVar5, uVar5 == 0)) {
          uVar13 = -((1 < (byte)(*pcVar6 - 3U)) - 1) & 0xff;
        }
      }
      pcVar16 = pcVar6 + -0x3fcc57c3;
      pcVar6 = pcVar6 + 1;
    } while (((uint)pcVar16 & 0xff) < (uint)DAT_3fcc57c0);
    DAT_3fcc57c0 = 0;
    if (uVar13 != 0) {
      DAT_3fcc59e8 = 0;
      DAT_3fcc59ec = 0;
    }
    uVar23 = FUN_4037709c();
  }
  DAT_3fcc57bc = (int)((ulonglong)uVar23 >> 0x20);
  DAT_3fcc57b8 = (uint)uVar23;
  uVar13 = 0;
  if (-1 < DAT_3fcb1488) {
    uVar13 = (uint)DAT_3fcb148c;
  }
  if (uVar11 != 0) {
    lVar24 = FUN_4037709c();
    lVar4 = CONCAT44(DAT_3fcb17ec,DAT_3fcb17e8);
    iVar9 = (int)((ulonglong)lVar24 >> 0x20);
    uVar5 = (uint)lVar24;
    memw();
    if (DAT_3fcc5181 != '\0') goto LAB_42037a05;
    uStack_b8 = uVar13;
    if (uVar13 == 0) {
      memw();
      if (DAT_3fcc59f1 != 0) goto LAB_42037a64;
      uStack_b4 = 0xffffffff;
      goto LAB_42038173;
    }
    memw();
    if (DAT_3fcb17c8 != '\0') {
      memw();
      if (DAT_3fcc59f1 == 0) {
        uStack_b4 = 0xffffffff;
        uVar11 = 0;
        uStack_b8 = 0;
        uVar22 = 0xffffffff;
        goto LAB_42038164;
      }
LAB_42037a64:
      if (DAT_3fcb148c == 0) {
        memw();
        iVar8 = DAT_3fcc5a64;
        if (DAT_3fcc5a64 != 0) goto LAB_42037a97;
LAB_42037b11:
        uVar22 = 900;
      }
      else {
LAB_42037a97:
        memw();
        if (DAT_3fcc5a64 == 0) {
          memw();
          iVar8 = 0;
          if (DAT_3fcc5a84 == 0) goto LAB_42037b11;
          memw();
          if (DAT_3fcc5a84 + 500U < 1000) {
            uVar22 = 500;
            iVar19 = DAT_3fcc5a64;
          }
          else {
            uVar22 = (DAT_3fcc5a84 + 500U) / 1000;
            iVar19 = (int)((ulonglong)((longlong)(int)uVar22 * 1000) >> 0x20);
            uVar22 = uVar22 * 1000 - 500;
            iVar8 = iVar19 + -1;
            if (0xfffffe0b < uVar22) goto LAB_42037b14;
          }
LAB_42037b0c:
          iVar8 = iVar19;
        }
        else {
          uVar22 = 500;
          if (DAT_3fcc5a64 + 500U < 1000) {
            iVar8 = 0;
          }
          else {
            uVar22 = (DAT_3fcc5a64 + 500U) / 1000;
            iVar19 = (int)((ulonglong)((longlong)(int)uVar22 * 1000) >> 0x20);
            uVar22 = uVar22 * 1000 - 500;
            iVar8 = iVar19 + -1;
            if (uVar22 < 0xfffffe0c) goto LAB_42037b0c;
          }
        }
      }
LAB_42037b14:
      if (lVar24 - CONCAT44(DAT_3fcc59ec,DAT_3fcc59e8) < CONCAT44(iVar8,uVar22)) {
        if (uVar13 != 0) {
          uStack_b4 = 0xffffffff;
          uStack_b8 = 0;
          uVar11 = 0;
          uVar22 = 0xffffffff;
          lVar4 = CONCAT44(DAT_3fcb17ec,DAT_3fcb17e8);
          goto LAB_42038164;
        }
        uStack_b4 = 0xffffffff;
        goto LAB_42038173;
      }
      DAT_3fcc59e8 = uVar5;
      DAT_3fcc59ec = iVar9;
      FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
      if (DAT_3fcc4c88 == '\0') {
LAB_42037b4a:
        FUN_4038ecd8(&DAT_3fcb2118);
        uStack_b4 = 0xffffffff;
      }
      else {
        uVar23 = FUN_4037709c();
        memw();
        memw();
        if (DAT_3fcc4c68 == 0 && DAT_3fcc4c6c == 0) goto LAB_42037b4a;
        memw();
        memw();
        uVar22 = (int)((ulonglong)uVar23 >> 0x20) - DAT_3fcc4c6c;
        uVar15 = (uint)((uint)uVar23 < DAT_3fcc4c68);
        if ((0 < (int)(uVar22 - uVar15)) ||
           (((uVar22 == uVar15 && (2999 < (uint)uVar23 - DAT_3fcc4c68)) || (1 < DAT_3fcc4c89))))
        goto LAB_42037b4a;
        uVar23 = __divdi3(DAT_3fcc4c80,DAT_3fcc4c84,1000,0);
        uVar22 = (uint)DAT_3fcc4c70;
        FUN_4038ecd8(&DAT_3fcb2118);
        iVar8 = (DAT_3fcc4a1c - (int)((ulonglong)uVar23 >> 0x20)) -
                (uint)(DAT_3fcc4a18 < (uint)uVar23);
        iVar19 = DAT_3fcc4a18 - (uint)uVar23;
        if ((0 < iVar8) || ((iVar8 == 0 && (iVar19 != 0)))) {
          uVar15 = iVar19 + 999;
          iVar8 = __divdi3(uVar15,iVar8 + (uint)(uVar15 < 999),1000,0);
          uVar22 = uVar22 + iVar8 & 0xffff;
        }
        uStack_b4 = uVar22 + 1 & 0x7ff;
      }
      uVar22 = DAT_3fcc59e4;
      if (DAT_3fcc59e4 == 0) {
        iVar8 = 0x40;
        while( true ) {
          iVar19 = FUN_4200d96c(&DAT_3fcc59f4,acStack_78);
          if (iVar19 < 0) {
            DAT_3fcc59f0 = 3;
            memw();
            DAT_3fcc59f1 = 0;
            DAT_3fcc57ac = DAT_3fcc57a8;
            DAT_3fcc57b0 = 0;
            if (DAT_3fcc5760 != '\0') {
              FUN_42030a10();
              DAT_3fcc5760 = '\0';
            }
            FUN_42032130();
            goto LAB_42037d19;
          }
          if (iVar19 != 0) break;
          iVar19 = FUN_42025860(&DAT_3fcc59f4);
          if ((iVar19 == 0) || (iVar19 = FUN_4202584c(&DAT_3fcc59f4), iVar19 == 0)) {
            if (DAT_3fcc47d4 == '\0') {
              DAT_3fcc47d4 = '\x01';
              DAT_3fcc59d0 = DAT_3fcc59d0 + 1;
            }
            goto LAB_42037d19;
          }
          if (DAT_3fcc575e == '\0') {
            FUN_420321b0();
            if (uVar13 == 0) goto LAB_4203857e;
            goto LAB_42037c1d;
          }
          FUN_42032130();
          FUN_42025874(&DAT_3fcc59f4);
          DAT_3fcc59e4 = 0;
LAB_42038128:
          lVar4 = CONCAT44(DAT_3fcb17ec,DAT_3fcb17e8);
          DAT_3fcc47d4 = '\0';
          iVar8 = iVar8 + -1;
          if (iVar8 == 0) goto LAB_42038575;
        }
        if (DAT_3fcc575d == '\0') {
          FUN_42025880(&DAT_3fcc59f4);
        }
        DAT_3fcc47d4 = '\0';
        if (acStack_78[0] != '\0') {
          uVar22 = (uint)uStack_76;
          if (uStack_76 == 0) goto LAB_42038128;
          goto LAB_42037d15;
        }
        lVar4 = CONCAT44(DAT_3fcb17ec,DAT_3fcb17e8);
        if ((DAT_3fcb148c == 0) ||
           (lVar4 = CONCAT44(DAT_3fcb17ec,DAT_3fcb17e8), (uStack_74 & 0xffffff) == 0))
        goto LAB_42037ed0;
        local_88[0] = (int)sStack_70;
        local_88[1] = (int)sStack_6e;
        local_88[2] = (int)sStack_6c;
        local_88[3] = (int)sStack_6a;
        piVar7 = local_88;
        uStack_b8 = 4;
        iVar8 = 0;
        do {
          if (*piVar7 != 0) {
            memw();
            (&DAT_3fcb1488)[iVar8 + 0xdc] = *piVar7;
            memw();
            (&DAT_3fcb1488)[(iVar8 + 0x70) * 2] = uVar5;
            memw();
            *(int *)(&DAT_3fcb148c + (iVar8 + 0x70) * 8) = iVar9;
          }
          iVar8 = iVar8 + 1;
          piVar7 = piVar7 + 1;
          uStack_b8 = uStack_b8 + -1;
        } while (uStack_b8 != 0);
        memw();
        memw();
        DAT_3fcc551c = uVar5;
        if ((DAT_3fcc8d10 & 1) == 0) {
          if (DAT_3fcc575c == '\0') {
            FUN_40393594(&DAT_3fcb1490,local_88[0],local_88[1],local_88[2],local_88[3]);
          }
          else {
            FUN_4202c4ac(&DAT_3fcb1490,local_88[0],local_88[1],local_88[2],local_88[3],iVar8,lVar24,
                         DAT_3fcc8d10 & 1);
            FUN_40377818(uVar5,iVar9);
          }
          lVar4 = CONCAT44(DAT_3fcb17ec,DAT_3fcb17e8);
          uStack_b8 = 8;
        }
        else {
          FUN_40378904(local_88[0]);
          memw();
          memw();
          memw();
          DAT_3fcc5a6e = 1;
          lVar4 = lVar24;
LAB_42037ed0:
          uStack_b8 = 0;
        }
        pcVar6 = acStack_78;
        if (bStack_68 != 0) {
          bVar10 = 0;
          do {
            DAT_3fcb17ec = (int)((ulonglong)lVar4 >> 0x20);
            DAT_3fcb17e8 = (uint)lVar4;
            cVar1 = pcVar6[0x12];
            if (cVar1 == '\0') {
              if (DAT_3fcb148c != 0) {
                FUN_40392f4c(&DAT_3fcb1490,0,*(undefined2 *)(pcVar6 + 0x14),pcVar6[0x16]);
                lVar4 = CONCAT44(DAT_3fcb17ec,DAT_3fcb17e8);
                uStack_b8 = uStack_b8 | 1;
              }
            }
            else if ((byte)(cVar1 - 1U) < 2) {
              uVar22 = 2;
              if (cVar1 == '\x01') {
                uVar22 = uVar11;
              }
              if ((&DAT_3fcb148c)[uVar22 * 1000] != 0) {
                FUN_40392f4c(&DAT_3fcb1490 + (uVar22 & 0xffff) * 0xfa,cVar1,
                             *(undefined2 *)(pcVar6 + 0x14),pcVar6[0x16]);
                lVar4 = CONCAT44(DAT_3fcb17ec,DAT_3fcb17e8);
                uStack_b8 = uStack_b8 | 1 << 0x20 - (0x20 - (uVar22 & 0x1f)) & 0xffU;
              }
            }
            bVar10 = bVar10 + 1;
            pcVar6 = pcVar6 + 6;
          } while ((bVar10 < bStack_68) && (bVar10 != 8));
        }
        puVar12 = (undefined1 *)0x0;
        if (puStack_34 != (undefined1 *)0x0) {
          puVar12 = puStack_34;
          if ((int)(uint)uStack_2c <= (DAT_3fcc59f8 + 0x200) - (int)puStack_34) {
            puVar12 = puStack_34 + uStack_2c;
          }
        }
        pvStack_b0 = pvStack_30;
        if ((pvStack_30 != (void *)0x0) &&
           ((int)(uint)uStack_2a <= (DAT_3fcc59f8 + 0x200) - (int)pvStack_30)) {
          pvStack_b0 = (void *)((int)pvStack_30 + (uint)uStack_2a);
        }
        bVar10 = 0;
        if (bStack_36 != 0) {
          while( true ) {
            DAT_3fcb17ec = (int)((ulonglong)lVar4 >> 0x20);
            DAT_3fcb17e8 = (uint)lVar4;
            if ((int)puVar12 - (int)puStack_34 < 4) break;
            puVar20 = puStack_34 + 4;
            uVar11 = (uint)*(ushort *)(puStack_34 + 2);
            if ((int)puVar12 - (int)puVar20 < (int)uVar11) break;
            if (DAT_3fcc9749 == '\0') {
              DAT_3fcc59da = DAT_3fcc59da + 1;
            }
            else {
              memw();
              if (DAT_3fcc5178 != '\0') {
                uVar2 = *puStack_34;
                cVar1 = puStack_34[1];
                iVar8 = FUN_4038afd0(0);
                lVar4 = CONCAT44(DAT_3fcb17ec,DAT_3fcb17e8);
                if ((iVar8 != 0) &&
                   (lVar4 = CONCAT44(DAT_3fcb17ec,DAT_3fcb17e8), (byte)(cVar1 - 1U) < 2)) {
                  FUN_42037544(uVar2,cVar1,puVar20,uVar11,&DAT_3fcc57cc,uStack_b4);
                  lVar4 = CONCAT44(DAT_3fcb17ec,DAT_3fcb17e8);
                }
              }
            }
            bVar10 = bVar10 + 1;
            if (bStack_36 <= bVar10) break;
            puStack_34 = puVar20 + uVar11;
          }
        }
        bVar10 = 0;
        if (bStack_35 != 0) {
          __src = pvStack_30;
          while( true ) {
            DAT_3fcb17ec = (int)((ulonglong)lVar4 >> 0x20);
            DAT_3fcb17e8 = (uint)lVar4;
            if ((int)pvStack_b0 - (int)__src < 9) break;
            uVar11 = 0;
            if ((*(byte *)((int)__src + 1) & 0x80) == 0) {
              uVar11 = (uint)*(ushort *)((int)__src + 7);
            }
            if ((int)pvStack_b0 - ((int)__src + 9) < (int)uVar11) break;
            pvVar14 = (void *)((int)__src + 9 + uVar11);
            if (DAT_3fcc9749 == '\0') {
              DAT_3fcc59da = DAT_3fcc59da + 1;
            }
            else {
              uVar11 = (int)pvVar14 - (int)__src;
              if (((uVar11 - 1 & 0xffff) < 0x1fe) &&
                 (uVar22 = uVar11 & 0xffff,
                 uVar22 + 2 <= (DAT_3fcc57a4 + DAT_3fcc57ac) - DAT_3fcc57a8)) {
                uVar18 = DAT_3fcc57a4 - 1 & DAT_3fcc57a8;
                uVar17 = (DAT_3fcc57a4 < 2) * DAT_3fcc57a4 + (uint)(DAT_3fcc57a4 >= 2) * 2;
                uVar15 = DAT_3fcc57a4 - uVar18;
                sVar21 = (uVar17 < uVar15) * uVar17 + (uVar17 >= uVar15) * uVar15;
                local_26 = (undefined2)uVar11;
                memcpy((void *)((int)DAT_3fcc57a0 + uVar18),&local_26,sVar21);
                if (uVar15 < uVar17) {
                  memcpy(DAT_3fcc57a0,(void *)((int)&local_26 + sVar21),uVar17 - sVar21);
                }
                DAT_3fcc57a8 = uVar17 + DAT_3fcc57a8;
                uVar15 = DAT_3fcc57a4 - 1 & DAT_3fcc57a8;
                uVar11 = (uVar22 < DAT_3fcc57a4) * uVar22 + (uVar22 >= DAT_3fcc57a4) * DAT_3fcc57a4;
                uVar22 = DAT_3fcc57a4 - uVar15;
                sVar21 = (uVar11 < uVar22) * uVar11 + (uVar11 >= uVar22) * uVar22;
                memcpy((void *)((int)DAT_3fcc57a0 + uVar15),__src,sVar21);
                if (uVar22 < uVar11) {
                  memcpy(DAT_3fcc57a0,(void *)((int)__src + sVar21),uVar11 - sVar21);
                }
                lVar4 = CONCAT44(DAT_3fcb17ec,DAT_3fcb17e8);
                DAT_3fcc57a8 = DAT_3fcc57a8 + uVar11;
                DAT_3fcc57b0 = DAT_3fcc57b0 + 1;
              }
              else {
                DAT_3fcc59d8 = DAT_3fcc59d8 + 1;
              }
            }
            bVar10 = bVar10 + 1;
            if (bStack_35 <= bVar10) break;
            __src = pvVar14;
          }
        }
        DAT_3fcc59dc = DAT_3fcc59dc + 1;
        if (uVar13 != 0) {
          uVar11 = uStack_b8 & 1;
          uVar22 = 0xffffffff;
          if ((uStack_b8 & 9) != 0) {
            uVar22 = uStack_b4;
          }
          goto LAB_42038164;
        }
        goto LAB_42038173;
      }
LAB_42037d15:
      DAT_3fcc59e4 = uVar22 - 1;
LAB_42037d19:
      if (uVar13 == 0) goto LAB_4203857e;
LAB_42037c1d:
      lVar4 = CONCAT44(DAT_3fcb17ec,DAT_3fcb17e8);
      uStack_b8 = 0;
      uVar11 = 0;
      uVar22 = 0xffffffff;
      goto LAB_42038164;
    }
    goto LAB_42037a48;
  }
  FUN_42033098();
  bVar3 = true;
  if (DAT_3fcc9744 != 0) goto LAB_420382fe;
  FUN_42033afc();
  FUN_4038f384(DAT_3fcc77bc,0xffffffff);
LAB_42038321:
  memw();
  if (DAT_3fcc77b8 == '\0') goto LAB_420384f9;
  uVar23 = FUN_4037709c();
  iVar9 = (int)((ulonglong)uVar23 >> 0x20);
  uVar11 = (uint)uVar23;
  if (DAT_3fcc9744 != 0) {
    FUN_4038f384(DAT_3fcc9744,0xffffffff);
  }
  if (((((DAT_3fcb1488 < 0) || (DAT_3fcb148c == 0)) || (memw(), DAT_3fcb17c8 == '\0')) ||
      (memw(), DAT_3fcc5181 != '\0')) ||
     ((((iVar8 = FUN_40393578(&DAT_3fcb1490), iVar8 == 0 &&
        ((memw(), DAT_3fcc5f34 != 0 || (iVar8 = FUN_40393558(&DAT_3fcb1490), iVar8 == 0)))) &&
       (DAT_3fcb186c == '\0')) &&
      ((memw(), (DAT_3fcc8d10 & 4) == 0 && (memw(), DAT_3fcc4ac0 == '\0')))))) {
    bVar3 = false;
    memw();
    if (DAT_3fcc5181 == '\0') {
      piVar7 = &DAT_3fcb1488;
      do {
        if (((char)piVar7[1] != '\0') && (iVar8 = FUN_40393844(piVar7 + 2), iVar8 != 0))
        goto LAB_42038422;
        piVar7 = piVar7 + 0xfa;
      } while (piVar7 != (int *)&DAT_3fcb2040);
      bVar3 = false;
    }
  }
  else {
LAB_42038422:
    bVar3 = true;
  }
  memw();
  if ((DAT_3fcc5178 == '\0') || (iVar8 = FUN_4038afd0(0), iVar8 == 0)) {
LAB_420384dd:
    if (DAT_3fcc9744 != 0) {
      FUN_4038eff4(DAT_3fcc9744,0,0);
    }
    memw();
    DAT_3fcc77b8 = '\0';
  }
  else {
    memw();
    if (DAT_3fcc59f1 == 0) {
      if (DAT_3fcc57c0 != 0) {
        if (DAT_3fcc9744 != 0) {
          FUN_4038eff4(DAT_3fcc9744,0,0,0);
        }
        goto LAB_420384f9;
      }
      if (bVar3) {
        if (DAT_3fcc9744 != 0) {
          FUN_4038eff4(DAT_3fcc9744,0,0,0);
        }
        goto LAB_420384f9;
      }
      memw();
      memw();
      uVar13 = iVar9 - DAT_3fcb17ec;
      if ((0 < (int)(uVar13 - (uVar11 < DAT_3fcb17e8))) ||
         ((uVar13 == uVar11 < DAT_3fcb17e8 && (8000 < uVar11 - DAT_3fcb17e8)))) {
        uVar13 = iVar9 - DAT_3fcc57bc;
        if ((0 < (int)(uVar13 - (uVar11 < DAT_3fcc57b8))) ||
           ((uVar13 == uVar11 < DAT_3fcc57b8 && (8000 < uVar11 - DAT_3fcc57b8)))) goto LAB_420384dd;
      }
    }
    if (DAT_3fcc9744 != 0) {
      FUN_4038eff4(DAT_3fcc9744,0,0);
    }
  }
LAB_420384f9:
  memw();
  if (DAT_3fcc77b8 != '\0') {
    FUN_403787a4();
  }
  FUN_4038eff4(DAT_3fcc77bc,0,0);
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
LAB_42038575:
  if (uVar13 == 0) {
LAB_4203857e:
    lVar4 = CONCAT44(DAT_3fcb17ec,DAT_3fcb17e8);
    uStack_b8 = 0;
  }
  else {
    uVar11 = 0;
    uStack_b8 = 0;
    uVar22 = 0xffffffff;
LAB_42038164:
    DAT_3fcb17ec = (int)((ulonglong)lVar4 >> 0x20);
    DAT_3fcb17e8 = (uint)lVar4;
    FUN_4037ce54(uVar5,iVar9,uVar11,uVar22);
    lVar4 = CONCAT44(DAT_3fcb17ec,DAT_3fcb17e8);
  }
LAB_42038173:
  DAT_3fcb17ec = (int)((ulonglong)lVar4 >> 0x20);
  DAT_3fcb17e8 = (uint)lVar4;
  if (DAT_3fcb1874 != '\0') {
    iVar8 = FUN_40395e8c(&DAT_3fcb1878);
    lVar4 = CONCAT44(DAT_3fcb17ec,DAT_3fcb17e8);
    if ((iVar8 != 0) || (DAT_3fcb1c54 != '\0')) {
      uVar11 = 0xffffffff;
      if ((uStack_b8 >> 1 & 1) != 0) {
        uVar11 = uStack_b4;
      }
      FUN_4037cc70(1,uVar11);
      lVar4 = CONCAT44(DAT_3fcb17ec,DAT_3fcb17e8);
    }
  }
  DAT_3fcb17ec = (int)((ulonglong)lVar4 >> 0x20);
  DAT_3fcb17e8 = (uint)lVar4;
  if (DAT_3fcb1c5c != '\0') {
    iVar8 = FUN_40395e8c(&DAT_3fcb1c60);
    lVar4 = CONCAT44(DAT_3fcb17ec,DAT_3fcb17e8);
    if ((iVar8 != 0) || (DAT_3fcb203c != '\0')) {
      if ((uStack_b8 >> 2 & 1) == 0) {
        uStack_b4 = 0xffffffff;
      }
      FUN_4037cc70(2,uStack_b4);
      lVar4 = CONCAT44(DAT_3fcb17ec,DAT_3fcb17e8);
    }
  }
LAB_42037a05:
  if (uVar13 == 0) {
LAB_42038242:
    memw();
    if (DAT_3fcc5181 == '\0') {
      piVar7 = &DAT_3fcb1488;
      do {
        DAT_3fcb17ec = (int)((ulonglong)lVar4 >> 0x20);
        DAT_3fcb17e8 = (uint)lVar4;
        if ((char)piVar7[1] != '\0') {
          iVar8 = FUN_40393844(piVar7 + 2);
          lVar4 = CONCAT44(DAT_3fcb17ec,DAT_3fcb17e8);
          if (iVar8 != 0) goto LAB_4203856a;
        }
        piVar7 = piVar7 + 0xfa;
      } while (piVar7 != (int *)&DAT_3fcb2040);
    }
    DAT_3fcb17ec = (int)((ulonglong)lVar4 >> 0x20);
    DAT_3fcb17e8 = (uint)lVar4;
    memw();
    if ((DAT_3fcc59f1 != 0) || (DAT_3fcc57c0 != 0)) goto LAB_4203828c;
    memw();
    memw();
    if (((int)((iVar9 - DAT_3fcb17ec) - (uint)(uVar5 < DAT_3fcb17e8)) < 1) &&
       ((iVar9 - DAT_3fcb17ec != (uint)(uVar5 < DAT_3fcb17e8) || (uVar5 - DAT_3fcb17e8 < 0x1f41))))
    goto LAB_4203828c;
    bVar3 = true;
    if (((int)((iVar9 - DAT_3fcc57bc) - (uint)(uVar5 < DAT_3fcc57b8)) < 1) &&
       ((iVar9 - DAT_3fcc57bc != (uint)(uVar5 < DAT_3fcc57b8) || (uVar5 - DAT_3fcc57b8 < 0x1f41))))
    {
      bVar3 = false;
    }
    FUN_42033098();
    if (DAT_3fcc9744 != 0) goto LAB_420382fe;
  }
  else {
LAB_42037a48:
    DAT_3fcb17ec = (int)((ulonglong)lVar4 >> 0x20);
    DAT_3fcb17e8 = (uint)lVar4;
    memw();
    if (((DAT_3fcb17c8 == '\0') || (memw(), DAT_3fcc5181 != '\0')) ||
       ((iVar8 = FUN_40393578(&DAT_3fcb1490), iVar8 == 0 &&
        ((((memw(), DAT_3fcc5f34 != 0 || (iVar8 = FUN_40393558(&DAT_3fcb1490), iVar8 == 0)) &&
          (lVar4 = CONCAT44(DAT_3fcb17ec,DAT_3fcb17e8), DAT_3fcb186c == '\0')) &&
         ((memw(), (DAT_3fcc8d10 & 4) == 0 && (memw(), DAT_3fcc4ac0 == '\0'))))))))
    goto LAB_42038242;
LAB_4203856a:
    lVar4 = CONCAT44(DAT_3fcb17ec,DAT_3fcb17e8);
    memw();
LAB_4203828c:
    DAT_3fcb17ec = (int)((ulonglong)lVar4 >> 0x20);
    DAT_3fcb17e8 = (uint)lVar4;
    FUN_42033098();
    bVar3 = false;
    if (DAT_3fcc9744 == 0) {
      FUN_42033afc();
      FUN_4038f384(DAT_3fcc77bc,0xffffffff);
      goto LAB_420384f9;
    }
LAB_420382fe:
    FUN_4038eff4(DAT_3fcc9744,0,0);
  }
  FUN_42033afc();
  FUN_4038f384(DAT_3fcc77bc,0xffffffff);
  if (!bVar3) goto LAB_420384f9;
  goto LAB_42038321;
}
