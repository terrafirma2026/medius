/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200fdb0 FUN_4200fdb0 */

/* WARNING: Removing unreachable block (ram,0x420104be) */
/* WARNING: Removing unreachable block (ram,0x42010085) */

undefined4
FUN_4200fdb0(int param_1,uint param_2,uint param_3,int param_4,int param_5,undefined4 param_6,
            undefined4 param_7,undefined4 param_8)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  uint uVar8;
  byte *pbVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined4 *puVar18;
  char cVar19;
  short sVar20;
  char cVar21;
  int *piVar22;
  int iVar23;
  undefined1 uVar24;
  ushort uVar25;
  uint uVar26;
  byte *pbVar27;
  char cVar28;
  uint uVar29;
  uint uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  longlong lVar33;
  int iStack_74;
  uint uStack_68;
  undefined4 uStack_28;
  int iStack_24;

  uVar32 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
  uVar30 = 0;
  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  uStack_68 = 0;
  if (param_2 != 0) {
    while( true ) {
      DAT_3fcc296c = (int)((ulonglong)uVar32 >> 0x20);
      DAT_3fcc2968 = (uint)uVar32;
      uVar30 = uVar30 & 0xffffcfff;
      lVar33 = FUN_40377140();
      uVar32 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
      if (CONCAT44(param_8,param_7) <= lVar33) break;
      uVar30 = uVar30 & 0xffffcfff;
      uVar31 = FUN_40377140();
      uVar14 = (int)((ulonglong)uVar31 >> 0x20) - DAT_3fcc296c;
      uVar16 = (uint)((uint)uVar31 < DAT_3fcc2968);
      if ((0 < (int)(uVar14 - uVar16)) ||
         ((uVar32 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968), uVar14 == uVar16 &&
          (uVar32 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968), 19999 < (uint)uVar31 - DAT_3fcc2968)))) {
        uVar30 = uVar30 & 0xffffcfff;
        FUN_403879c0(1);
        uVar30 = uVar30 & 0xffffcfff;
        uVar32 = FUN_40377140();
      }
      DAT_3fcc296c = (int)((ulonglong)uVar32 >> 0x20);
      DAT_3fcc2968 = (uint)uVar32;
      if (param_3 <= uStack_68 / param_2) break;
      if ((uStack_68 % param_2 == 0) && (param_5 != 1)) {
        uVar30 = uVar30 & 0xffffcfff;
        uVar14 = FUN_403768a8();
        uVar30 = uVar30 & 0xffffcfff;
        FUN_40000600(uVar14 % 1000);
        uVar32 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
      }
      DAT_3fcc296c = (int)((ulonglong)uVar32 >> 0x20);
      DAT_3fcc2968 = (uint)uVar32;
      uVar14 = (uint)*(byte *)(param_1 + uStack_68 % param_2);
      if (DAT_3fcc2900 <= uVar14) break;
      pcVar10 = (char *)(DAT_3fcc28fc + uVar14 * 0x10);
      cVar28 = pcVar10[10];
      if ((cVar28 == '\0') && ((uint)(byte)pcVar10[param_4 + 0xb] <= uStack_68 / param_2)) {
        cVar19 = '\0';
        if (param_5 == 0) goto LAB_4200ff1e;
        uVar30 = uVar30 & 0xffffcfff;
        uVar16 = FUN_403768a8();
        uVar30 = uVar30 & 0xffffcfff;
        FUN_40000600(uVar16 % 1000);
        uVar30 = uVar30 & 0xffffcfff;
        DAT_3fcc29b0 = cVar28;
        uVar16 = FUN_4200e874(0,0,pcVar10);
        DAT_3fcc290c = DAT_3fcc290c + 1;
        if (uVar16 == 0) {
LAB_420100ae:
          memw();
          uVar16 = (uint)DAT_3fcc2a0d;
          if (1 < uVar16) {
            if ((&DAT_3fcad654)[uVar16 * 0xc] == -8) {
              piVar22 = &DAT_3fcad658;
              uVar8 = 300;
              if (*(char *)(DAT_3fcc2908 + 0x16) != '\0') {
                uVar8 = 1000;
              }
              uVar25 = DAT_3fcad662;
              do {
                puVar7 = (ushort *)((int)piVar22 + 0x16);
                if ((uVar25 < *puVar7) &&
                   ((uint)(piVar22[3] - *piVar22) / *(uint *)(DAT_3fcc2908 + 0xc) < uVar8)) {
                  uVar16 = 2;
                  goto LAB_42010126;
                }
                piVar22 = piVar22 + 3;
                uVar25 = *puVar7;
              } while (&DAT_3fcad664 + (uVar16 - 2 & 0xff) * 3 != piVar22);
              uVar16 = 0;
            }
            else {
              uVar30 = uVar30 & 0xffffcfff;
              iVar6 = FUN_4200f42c();
              uVar16 = iVar6 * 2;
            }
LAB_42010126:
            if (param_5 == 0) {
              uVar8 = uVar16 >> 1 & 1;
              do {
                uVar32 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
                cVar19 = cVar19 + '\x01';
                if ((cVar19 == '\x03') || (uVar8 == 0)) {
                  if (uVar16 == 0) goto LAB_42010148;
                  goto LAB_420103c8;
                }
                if (*(char *)(DAT_3fcc2908 + 0x16) != '\0') {
                  uVar30 = uVar30 & 0xffffcfff;
                  uVar16 = FUN_403768a8();
                  uVar30 = uVar30 & 0xffffcfff;
                  FUN_40000600(uVar16 % 1000);
                  uVar32 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
                }
LAB_4200ff1e:
                DAT_3fcc296c = (int)((ulonglong)uVar32 >> 0x20);
                DAT_3fcc2968 = (uint)uVar32;
                DAT_3fcc29b0 = 0;
                puVar7 = &DAT_3c05622c;
                uVar16 = 0;
                do {
                  uVar29 = (uint)*puVar7;
                  uVar8 = 0x80;
                  uVar17 = 0x80;
                  if (uVar29 < 0x80) {
                    uVar13 = uVar29 & 0xff;
                  }
                  else {
                    while( true ) {
                      uVar12 = 0x800000;
                      uVar13 = uVar8 + 1 & 0xff;
                      uVar15 = 0;
                      uVar11 = 0x80;
                      do {
                        uVar26 = uVar15 * 0x112b9 + (int)((ulonglong)uVar12 * 0x112b9 >> 0x20);
                        uVar12 = (uint)(CONCAT44(uVar26,uVar12 * 0x112b9) >> 0x10);
                        uVar15 = uVar26 >> 0x10;
                        bVar1 = uVar11 != uVar8;
                        uVar11 = uVar11 + 1 & 0xff;
                      } while (bVar1);
                      if (uVar29 < uVar26) break;
                      if (uVar13 == 0xff) goto LAB_4200ffed;
                      uVar12 = 0x800000;
                      uVar15 = 0;
                      uVar11 = 0x80;
                      do {
                        uVar17 = uVar15 * 0x112b9 + (int)((ulonglong)uVar12 * 0x112b9 >> 0x20);
                        uVar12 = (uint)(CONCAT44(uVar17,uVar12 * 0x112b9) >> 0x10);
                        uVar15 = uVar17 >> 0x10;
                        bVar1 = uVar11 != uVar8;
                        uVar11 = uVar11 + 1 & 0xff;
                      } while (bVar1);
                      uVar8 = uVar13;
                    }
                    if ((-1 < (int)(uVar29 - uVar17)) && ((uVar29 - uVar17) * 2 < uVar26 - uVar17))
                    {
                      uVar13 = uVar8;
                    }
                  }
                  if ((byte)(&DAT_3fcc2914)[uVar14] <= uVar13) {
LAB_4200ffed:
                    uVar30 = uVar30 & 0xffffcfff;
                    uVar8 = FUN_403768a8();
                    DAT_3fcc29b4 = (uint)(ushort)(&DAT_3c05622c)[uVar8 % -(uVar16 - 0x40) + uVar16];
                    if ((0x3b < DAT_3fcc29b4) || (DAT_3fcc2a00 < 0)) goto LAB_4201001c;
                    DAT_3fcc29b0 = '\x01';
                    uVar30 = uVar30 & 0xffffcfff;
                    uVar16 = FUN_4200e874(&DAT_3c056224,DAT_3fcc29b4 * DAT_3fcc29d4,pcVar10);
                    goto LAB_4201008b;
                  }
                  uVar16 = uVar16 + 1 & 0xff;
                  puVar7 = puVar7 + 1;
                } while (uVar16 != 0x3f);
                uVar30 = uVar30 & 0xffffcfff;
                FUN_403768a8();
                DAT_3fcc29b4 = 1000;
LAB_4201001c:
                memw();
                DAT_3fcc29b0 = '\0';
                if (DAT_3fcc29c0 != '\0') {
                  memw();
                  memw();
                  uVar16 = DAT_3fcc29b4 + DAT_3fcc29c8;
                  iVar6 = (uint)(uVar16 < DAT_3fcc29b4) + DAT_3fcc29cc;
                  do {
                    uVar30 = uVar30 & 0xffffcfff;
                    lVar33 = FUN_40377140();
                  } while (lVar33 < CONCAT44(iVar6,uVar16));
                }
                uVar30 = uVar30 & 0xffffcfff;
                uVar16 = FUN_4200e874(0,0,pcVar10);
LAB_4201008b:
                DAT_3fcc290c = DAT_3fcc290c + 1;
                if (uVar16 == 0) goto LAB_420100ae;
                uVar8 = (uint)(uVar16 == 2);
              } while( true );
            }
            if (uVar16 != 0) goto LAB_420103ce;
          }
LAB_42010148:
          bVar2 = pcVar10[param_4 + 0xb];
          uVar16 = (uint)DAT_3fcc2901;
          if (bVar2 < uVar16) {
            puVar18 = &DAT_3fcad658;
            memw();
            pbVar27 = &DAT_3fcacc58;
            if (DAT_3fcc2a0d != 0) {
              bVar3 = 0;
              do {
                if ((*(char *)((int)puVar18 + 9) == '\x02') && (*(char *)(puVar18 + 2) == '\0')) {
                  uVar8 = (uint)*(ushort *)(puVar18 + 1);
                  if (uVar8 < 0x41) {
                    if (uVar8 == 0) {
                      uVar8 = 0;
                      sVar20 = 0;
                      uVar17 = 0;
                    }
                    else {
                      uVar29 = 0xffff;
                      sVar20 = 0;
                      uVar17 = 0;
                      pbVar9 = pbVar27;
                      do {
                        uVar15 = (uint)*pbVar9;
                        uVar12 = 8;
                        uVar29 = uVar15 ^ uVar29;
                        iStack_74 = 8;
                        do {
                          uVar12 = uVar12 - 1;
                          uVar29 = (-(uVar29 & 1) & 0xffffa001 ^ uVar29 >> 1) & 0xffff;
                          iStack_74 = iStack_74 + -1;
                        } while (iStack_74 != 0);
                        iVar6 = 7;
                        while( true ) {
                          if ((uVar15 & 1) == 0) {
                            uVar17 = uVar12;
                          }
                          else {
                            uVar17 = uVar17 + 1;
                            if (uVar17 == 6) {
                              sVar20 = sVar20 + 1;
                              uVar17 = uVar12;
                            }
                          }
                          uVar15 = uVar15 >> 1;
                          if (iVar6 == 0 || (bool)((byte)(uVar30 >> 4) & 1)) break;
                          iVar6 = iVar6 + -1;
                        }
                        pbVar9 = pbVar9 + 1;
                      } while (pbVar9 != pbVar27 + uVar8);
                      uVar8 = (uVar29 ^ 0xffffffff) & 0xffff;
                    }
                    iVar6 = 0xf;
                    while( true ) {
                      uVar29 = uVar8 & 1;
                      if (((uVar8 & 1) != 0) && (uVar29 = uVar17 + 1, uVar29 == 6)) {
                        sVar20 = sVar20 + 1;
                        uVar29 = 0;
                      }
                      uVar8 = uVar8 >> 1;
                      if (iVar6 == 0 || (bool)((byte)(uVar30 >> 4) & 1)) break;
                      iVar6 = iVar6 + -1;
                      uVar17 = uVar29;
                    }
                    *(ushort *)((int)puVar18 + 6) = (*(ushort *)(puVar18 + 1) + 3) * 8 + sVar20;
                  }
                }
                memw();
                bVar3 = bVar3 + 1;
                puVar18 = puVar18 + 3;
                pbVar27 = pbVar27 + 0x40;
              } while ((bVar3 < DAT_3fcc2a0d) && (bVar3 != 0x28));
            }
            cVar28 = DAT_3fcc29b0;
            memw();
            iVar6 = DAT_3fcc2904 + ((uVar14 * 2 + param_4 & 0xffff) * uVar16 + (uint)bVar2) * 7;
            uVar24 = 0;
            if ((pcVar10[0xb] == '\0') && (uVar24 = 1, pcVar10[0xc] != '\0')) {
              uVar24 = 0;
            }
            uVar30 = uVar30 & 0xffffcfff;
            iVar5 = FUN_4200f640(pcVar10,DAT_3fcc2a0d,DAT_3fcc2908,uVar24,DAT_3fcc29b0,iVar6);
            if (iVar5 != 0) {
              cVar19 = -1;
              memw();
              if (DAT_3fcc29bb != '\0') {
                memw();
                if ((DAT_3fcc2a0d != 0) && (DAT_3fcc29d4 != 0)) {
                  iVar5 = 0;
                  if (cVar28 != '\0') {
                    memw();
                    if (DAT_3fcc2a0d < 2) {
                      iVar5 = 0;
                    }
                    else {
                      iVar5 = 0;
                      puVar18 = &DAT_3fcad658;
                      do {
                        if ((*(char *)((int)puVar18 + 9) != '\x01') ||
                           (*(char *)(puVar18 + 2) != -0xc)) break;
                        memw();
                        iVar23 = iVar5 + 2;
                        iVar5 = iVar5 + 1;
                        puVar18 = puVar18 + 3;
                      } while (iVar23 < (int)(uint)DAT_3fcc2a0d);
                    }
                  }
                  memw();
                  uVar16 = (uint)((&DAT_3fcad658)[iVar5 * 3] - DAT_3fcc29bc) / DAT_3fcc29d4;
                  cVar19 = (char)uVar16;
                  if (0x7f < uVar16) {
                    uVar8 = 0x80;
                    cVar19 = -0x80;
                    while( true ) {
                      cVar21 = cVar19;
                      cVar19 = cVar21 + '\x01';
                      uVar29 = 0x800000;
                      uVar17 = 0;
                      cVar28 = -0x80;
                      do {
                        uVar15 = uVar17 * 0x112b9 + (int)((ulonglong)uVar29 * 0x112b9 >> 0x20);
                        uVar29 = (uint)(CONCAT44(uVar15,uVar29 * 0x112b9) >> 0x10);
                        uVar17 = uVar15 >> 0x10;
                        bVar1 = cVar28 != cVar21;
                        cVar28 = cVar28 + '\x01';
                      } while (bVar1);
                      if (uVar16 < uVar15) break;
                      if (cVar19 == -1) goto LAB_420103b8;
                      uVar29 = 0x800000;
                      uVar17 = 0;
                      cVar28 = -0x80;
                      do {
                        uVar8 = uVar17 * 0x112b9 + (int)((ulonglong)uVar29 * 0x112b9 >> 0x20);
                        uVar29 = (uint)(CONCAT44(uVar8,uVar29 * 0x112b9) >> 0x10);
                        uVar17 = uVar8 >> 0x10;
                        bVar1 = cVar28 != cVar21;
                        cVar28 = cVar28 + '\x01';
                      } while (bVar1);
                    }
                    if ((-1 < (int)(uVar16 - uVar8)) && ((uVar16 - uVar8) * 2 < uVar15 - uVar8)) {
                      cVar19 = cVar21;
                    }
                  }
                }
              }
LAB_420103b8:
              *(char *)(iVar6 + 1) = cVar19;
              pcVar10[param_4 + 0xb] = pcVar10[param_4 + 0xb] + '\x01';
            }
          }
LAB_420103ce:
          if (pcVar10[6] == '\0' && pcVar10[7] == '\0') {
            uVar16 = (uint)DAT_3fcc2972;
            puVar18 = &DAT_3fcc2974;
            if (uVar16 != 0) {
              iVar6 = 0;
              do {
                cVar28 = *pcVar10;
                if (cVar28 == '\x02') {
                  if ((pcVar10[1] == '\x01') && (pcVar10[4] == *(char *)(puVar18 + 1)))
                  goto LAB_42010431;
                }
                else if (cVar28 == '\x01') {
                  if ((pcVar10[1] == '\v') && (pcVar10[4] == *(char *)((int)puVar18 + 7)))
                  goto LAB_42010431;
                }
                else if ((cVar28 == '\0') && (pcVar10[1] == '\t')) {
LAB_42010431:
                  memw();
                  *(undefined1 *)(&DAT_3fcc297c + iVar6 * 3) = 0;
                }
                iVar6 = iVar6 + 1;
                puVar18 = puVar18 + 3;
                uVar16 = uVar16 - 1;
              } while (uVar16 != 0);
            }
          }
          uVar32 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
          if (param_5 != 0) {
            uVar30 = uVar30 & 0xffffcfff;
            iVar6 = FUN_4200e874(0,0,&DAT_3c056224);
            if (iVar6 == 1) {
              uVar30 = uVar30 & 0xffffcfff;
              FUN_403879c0(2);
              goto LAB_42010470;
            }
            uVar30 = uVar30 & 0xffffcfff;
            FUN_403879c0(2);
            uVar32 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
          }
        }
        else {
LAB_420103c8:
          if (uVar16 != 1) goto LAB_420103ce;
LAB_42010470:
          cVar28 = DAT_3fcc29b0;
          uStack_28 = 0;
          uVar30 = uVar30 & 0xffffcfff;
          iVar6 = FUN_4200eaec(&uStack_28);
          if (cVar28 == '\0') {
            *(undefined1 *)(DAT_3fcc28fc + uVar14 * 0x10 + 10) = 1;
          }
          else {
            uVar30 = uVar30 & 0xffffcfff;
            FUN_4200de84(uVar14,DAT_3fcc29b4);
          }
          uVar32 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
          uVar4 = 0;
          if (iVar6 == 0) goto LAB_420104cc;
        }
      }
      uStack_68 = uStack_68 + 1;
    }
  }
  uVar4 = 1;
LAB_420104cc:
  DAT_3fcc296c = (int)((ulonglong)uVar32 >> 0x20);
  DAT_3fcc2968 = (uint)uVar32;
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
    uVar32 = CONCAT44(DAT_3fcc296c,DAT_3fcc2968);
  }
  DAT_3fcc296c = (int)((ulonglong)uVar32 >> 0x20);
  DAT_3fcc2968 = (uint)uVar32;
  return uVar4;
}
