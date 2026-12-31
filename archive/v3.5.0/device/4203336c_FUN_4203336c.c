/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203336c FUN_4203336c */

/* WARNING: Removing unreachable block (ram,0x420336c1) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4203336c(void)

{
  char cVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  longlong lVar19;
  undefined8 uVar20;
  char *pcStack_b4;
  uint uStack_a8;
  uint uStack_a0;
  uint uStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_78;
  undefined2 uStack_6e;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char local_5b;
  undefined1 auStack_5a [4];
  undefined1 auStack_56 [50];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  lVar19 = FUN_4037709c();
  iVar17 = (int)((ulonglong)lVar19 >> 0x20);
  uVar14 = (uint)lVar19;
  uStack_68 = 0;
  uStack_64 = 0;
  uVar7 = FUN_4037866c(uVar14,iVar17,&uStack_68);
  cVar3 = DAT_3fcc9a10;
  uVar13 = DAT_3fcb1488;
  if (((DAT_3fcb148c == '\0') || (uStack_9c = DAT_3fcb1488, 5 < DAT_3fcb1488)) ||
     (DAT_3fcca4c0 <= (int)DAT_3fcb1488)) {
    FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
    if (DAT_3fcc4c88 != '\0') {
      memw();
      memw();
      if (DAT_3fcc4c68 != 0 || DAT_3fcc4c6c != 0) {
        memw();
        memw();
        if ((((int)((iVar17 - DAT_3fcc4c6c) - (uint)(uVar14 < DAT_3fcc4c68)) < 1) &&
            ((iVar17 - DAT_3fcc4c6c != (uint)(uVar14 < DAT_3fcc4c68) ||
             (uVar14 - DAT_3fcc4c68 < 3000)))) && (DAT_3fcc4c89 < 2)) {
          memw();
          uStack_a0 = DAT_3fcc5181 ^ 1;
          uStack_9c = 0xffffffff;
          uStack_a8 = 0;
          goto LAB_420334a1;
        }
      }
    }
    uStack_a8 = 0;
    uStack_9c = 0xffffffff;
    uStack_a0 = uStack_a8;
  }
  else {
    FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
    uStack_a0 = 0;
    if (DAT_3fcc4c88 != '\0') {
      memw();
      memw();
      if (DAT_3fcc4c68 != 0 || DAT_3fcc4c6c != 0) {
        memw();
        memw();
        if (((int)((iVar17 - DAT_3fcc4c6c) - (uint)(uVar14 < DAT_3fcc4c68)) < 1) &&
           ((iVar17 - DAT_3fcc4c6c != (uint)(uVar14 < DAT_3fcc4c68) ||
            (uVar14 - DAT_3fcc4c68 < 3000)))) {
          uStack_a0 = 0;
          if (DAT_3fcc4c89 < 2) {
            memw();
            uStack_a0 = DAT_3fcc5181 ^ 1;
          }
        }
        else {
          uStack_a0 = 0;
        }
      }
    }
    if ((uint)(int)(char)(&DAT_3fcb2184)[uVar13] < 6) {
      uStack_a8 = *(uint *)(&DAT_3fccde78 + (char)(&DAT_3fcb2184)[uVar13] * 0x418);
    }
    else {
      uStack_a8 = 0;
    }
  }
LAB_420334a1:
  puVar8 = &DAT_3fccde60;
  if (DAT_3fcca4c0 < 1) {
    uVar13 = 0;
    uStack_94 = 0;
    uStack_90 = 0;
    uVar10 = 7;
  }
  else {
    uVar13 = 0;
    uStack_94 = 0;
    uStack_90 = 0;
    uVar10 = 7;
    uStack_98 = 0;
    do {
      pcStack_b4 = &local_5b;
      uVar14 = (uint)(char)(&DAT_3fcb2184)[uVar13];
      if (uVar14 < 6) {
        iVar17 = uVar14 * 0x418;
        cVar1 = (&DAT_3fccdeab)[iVar17];
        cVar2 = (&DAT_3fcca490)[uVar13];
        if (cVar1 == '\0') {
          if (((uVar7 == 0) || (uVar11 = (uint)(ushort)(&DAT_3fcce1f0)[uVar14 * 0x20c], uVar11 < 2))
             || (*(char *)(&DAT_3fcce1f8 + uVar14 * 0x20c) == '\0')) {
            if ((cVar3 == '\x01') && (cVar2 != '\0')) {
LAB_42033528:
              uVar11 = (uint)(ushort)(&DAT_3fcca484)[uVar13 & 0xffff];
              if (uVar11 == 0) {
                uVar11 = 8;
              }
              uVar18 = 0;
              if (*(ushort *)(&DAT_3fccde92 + uVar14 * 0x418) != 0) {
                uVar18 = (*(ushort *)(&DAT_3fccde92 + uVar14 * 0x418) - 1) % uVar11 + 1;
              }
              uStack_78 = (&DAT_3fccde68)[uVar14 * 0x106];
              iVar12 = (&DAT_3fccde6c)[uVar14 * 0x106];
              uVar11 = (&DAT_3fccde70)[uVar14 * 0x106];
              iVar17 = (&DAT_3fccde74)[uVar14 * 0x106];
              if (uStack_78 == 0 && iVar12 == 0) {
                if (uVar11 == 0 && iVar17 == 0) goto LAB_420336ed;
LAB_42033675:
                iVar17 = (uint)(uVar11 - 10 < uVar11) + iVar17 + -1;
                uVar11 = uVar11 - 10;
              }
              else {
                uVar18 = ((((uVar18 & 0xffff) * 0x58 + 0x181) / 10 + 0x3c) * 2) / 3;
                bVar4 = uStack_78 < uVar18;
                uStack_78 = (uStack_78 - uVar18) + 0xf;
                iVar12 = (iVar12 - (uint)bVar4) + (uint)(uStack_78 < 0xf);
                if (uVar11 != 0 || iVar17 != 0) goto LAB_42033675;
              }
              if ((iVar17 < iVar12) || ((iVar12 == iVar17 && (uVar11 < uStack_78)))) {
                iVar17 = iVar12;
                uVar11 = uStack_78;
              }
              if ((uVar11 != 0 || iVar17 != 0) &&
                 (lVar19 - CONCAT44(iVar17,uVar11) <=
                  (longlong)
                  (ulonglong)
                  CONCAT14((&DAT_3fccde84)[uVar14 * 0x106] + 99999 < 99999,
                           (&DAT_3fccde84)[uVar14 * 0x106] + 99999))) {
                uVar16 = uVar11 * 1000;
                uVar18 = iVar17 * 1000 + (int)((ulonglong)uVar11 * 1000 >> 0x20);
                if ((uStack_98 == 0) || (uVar13 == uStack_9c || uStack_98 == 0)) {
                  uStack_98 = uVar16 | uVar18;
                  uStack_94 = uVar16;
                  uStack_90 = uVar18;
                }
                goto LAB_4203371a;
              }
              goto LAB_420336ed;
            }
          }
          else {
LAB_42033576:
            uVar18 = *(uint *)(&DAT_3fccde78 + uVar14 * 0x418);
            if (uVar18 == 0) {
              if (uStack_9c != 0xffffffff) {
                if (5 < (uint)(int)(char)(&DAT_3fcb2184)[uStack_9c]) goto LAB_420336ed;
                uVar18 = *(uint *)(&DAT_3fccde78 + (char)(&DAT_3fcb2184)[uStack_9c] * 0x418);
              }
              if (uVar18 == 0) goto LAB_420336ed;
            }
            uVar11 = (int)(uVar11 - ((DAT_3fcc4c70 + 1) - (uint)*(ushort *)(&DAT_3fcce1f2 + iVar17)
                                    & 0x7ff) % uVar11) % (int)uVar11 & 0xffff;
            uVar15 = uVar11 * 1000000 + DAT_3fcc4c80;
            uVar16 = uVar15 + uVar18 * 1000;
            uVar18 = (int)((ulonglong)((longlong)(int)uVar11 * 1000000) >> 0x20) + DAT_3fcc4c84 +
                     (uint)(uVar15 < DAT_3fcc4c80) + (int)((ulonglong)uVar18 * 1000 >> 0x20) +
                     (uint)(uVar16 < uVar18 * 1000);
            if (uVar16 != 0 || uVar18 != 0) {
LAB_4203371a:
              uVar11 = 0;
              uVar20 = CONCAT44(uVar18,uVar16);
              if (cVar1 != '\0') {
                uVar11 = (uint)(ushort)(&DAT_3fcce1f0)[uVar14 * 0x20c];
                uVar20 = CONCAT44(uVar18,uVar16);
              }
              goto LAB_42033724;
            }
LAB_420336ed:
            if (cVar1 != '\0') goto LAB_420336f2;
          }
          uVar11 = 0;
          uVar20 = 0;
        }
        else {
          (&DAT_3fcce270)[iVar17] = 0;
          if (uVar7 == 0) {
            if (cVar3 == '\x01') {
LAB_42033881:
              if (cVar2 != '\0') goto LAB_42033528;
            }
            uVar11 = (uint)(ushort)(&DAT_3fcce1f0)[uVar14 * 0x20c];
          }
          else {
            uVar11 = (uint)(ushort)(&DAT_3fcce1f0)[uVar14 * 0x20c];
            if (uVar11 < 2) {
              if (cVar3 == '\x01') goto LAB_42033881;
            }
            else {
              if (*(char *)(&DAT_3fcce1f8 + uVar14 * 0x20c) != '\0') goto LAB_42033576;
              if ((cVar3 == '\x01') && (cVar2 != '\0')) goto LAB_42033528;
LAB_420336f2:
              uVar11 = (uint)(ushort)(&DAT_3fcce1f0)[uVar14 * 0x20c];
            }
          }
          uVar20 = FUN_42031590(&DAT_3fccde60 + uVar14 * 0x106,uVar11,uStack_a0,uStack_a8);
        }
LAB_42033724:
        uVar10 = FUN_42030d14(pcStack_b4,uVar10,cVar2,uVar11,(int)uVar20,
                              (int)((ulonglong)uVar20 >> 0x20));
      }
      uVar13 = uVar13 + 1;
    } while (((int)uVar13 < DAT_3fcca4c0) && (uVar13 != 6));
    uVar13 = (uVar7 ^ 1) & 0xff & (uint)(uStack_98 != 0);
  }
  pcStack_b4 = &local_5b;
  do {
    cVar3 = *(char *)(puVar8 + 0xd);
    if ((cVar3 != '\0') && (*(char *)((int)puVar8 + 0x3a) == '\0')) {
      uVar14 = 1;
      do {
        uVar11 = uVar14;
        uVar14 = uVar11 * 2 & 0xffff;
      } while (uVar14 <= ((uint)puVar8[9] / 1000 & 0xff));
      if (*(char *)((int)puVar8 + 0x4b) == '\0') {
        uVar11 = 0;
        uVar20 = 0;
      }
      else {
        uVar20 = FUN_42031590(puVar8,uVar11,uStack_a0,uStack_a8);
      }
      uVar10 = FUN_42030d14(pcStack_b4,uVar10,cVar3,uVar11,(int)uVar20,
                            (int)((ulonglong)uVar20 >> 0x20));
    }
    puVar8 = puVar8 + 0x106;
  } while (puVar8 != (undefined4 *)&DAT_3fccf6f0);
  FUN_4038ecd8(&DAT_3fcb2118);
  uVar6 = uStack_64;
  uVar5 = uStack_68;
  if (uVar13 == 0) {
    uVar9 = __divdi3(uStack_68,uStack_64,1000,0);
    uStack_6e = __moddi3(uVar5,uVar6,1000,0);
    local_5b = (char)uVar7 + '\x02';
  }
  else {
    uVar9 = __divdi3(uStack_94,uStack_90,1000,0);
    uStack_6e = __moddi3(uStack_94,uStack_90,1000,0);
    local_5b = '\x03';
  }
  uStack_6c = uVar9;
  memcpy(auStack_5a,&uStack_6c,4);
  memcpy(auStack_56,&uStack_6e,2);
  uVar10 = FUN_42027e9c(0x3b,0,pcStack_b4,uVar10);
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar10;
}
