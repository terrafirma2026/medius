/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018b8c FUN_42018b8c */

/* WARNING: Removing unreachable block (ram,0x42018cf6) */
/* WARNING: Removing unreachable block (ram,0x42018cde) */
/* WARNING: Removing unreachable block (ram,0x42018cc4) */
/* WARNING: Removing unreachable block (ram,0x42018cac) */
/* WARNING: Removing unreachable block (ram,0x42018c8f) */
/* WARNING: Removing unreachable block (ram,0x42018c84) */
/* WARNING: Removing unreachable block (ram,0x42018c6a) */
/* WARNING: Removing unreachable block (ram,0x42018c5f) */
/* WARNING: Removing unreachable block (ram,0x42018c42) */
/* WARNING: Removing unreachable block (ram,0x42018c37) */
/* WARNING: Removing unreachable block (ram,0x42018c1a) */
/* WARNING: Removing unreachable block (ram,0x42018c0f) */
/* WARNING: Removing unreachable block (ram,0x42018bf2) */
/* WARNING: Removing unreachable block (ram,0x42018be7) */
/* WARNING: Removing unreachable block (ram,0x42018bca) */
/* WARNING: Removing unreachable block (ram,0x42018bbf) */
/* WARNING: Removing unreachable block (ram,0x42018ba2) */
/* WARNING: Removing unreachable block (ram,0x42018b97) */
/* WARNING: Removing unreachable block (ram,0x42018c65) */
/* WARNING: Removing unreachable block (ram,0x42018c3d) */
/* WARNING: Removing unreachable block (ram,0x42018c15) */
/* WARNING: Removing unreachable block (ram,0x42018bed) */
/* WARNING: Removing unreachable block (ram,0x42018bc5) */
/* WARNING: Removing unreachable block (ram,0x42018b9d) */
/* WARNING: Removing unreachable block (ram,0x42018c8a) */

undefined4 FUN_42018b8c(undefined4 *param_1,void *param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  float fVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  char *pcVar11;
  uint uVar12;
  undefined4 *puVar13;
  byte *pbVar14;
  undefined2 *puVar15;
  byte *pbVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  uint uVar19;

  uVar19 = 0;
  fVar3 = (float)FUN_420219fc(0x3f000000);
  fVar3 = fVar3 * 1.0;
  if (2.1474836e+09 <= fVar3) {
    iVar6 = 0x7fffffff;
  }
  else if (fVar3 <= -2.1474836e+09) {
    iVar6 = -0x80000000;
  }
  else {
    iVar6 = (int)fVar3;
  }
  if (iVar6 == 0) {
    uVar19 = uVar19 & 0xffffcfff;
    fVar3 = (float)FUN_420219fc(0x3fc00000);
    fVar3 = fVar3 * 1.0;
    if (2.1474836e+09 <= fVar3) {
      iVar6 = 0x7fffffff;
    }
    else if (fVar3 <= -2.1474836e+09) {
      iVar6 = -0x80000000;
    }
    else {
      iVar6 = (int)fVar3;
    }
    if (iVar6 == 2) {
      uVar19 = uVar19 & 0xffffcfff;
      fVar3 = (float)FUN_420219fc(0x40200000);
      fVar3 = fVar3 * 1.0;
      if (2.1474836e+09 <= fVar3) {
        iVar6 = 0x7fffffff;
      }
      else if (fVar3 <= -2.1474836e+09) {
        iVar6 = -0x80000000;
      }
      else {
        iVar6 = (int)fVar3;
      }
      if (iVar6 == 2) {
        uVar19 = uVar19 & 0xffffcfff;
        fVar3 = (float)FUN_420219fc(0xbf000000);
        fVar3 = fVar3 * 1.0;
        if (2.1474836e+09 <= fVar3) {
          iVar6 = 0x7fffffff;
        }
        else if (fVar3 <= -2.1474836e+09) {
          iVar6 = -0x80000000;
        }
        else {
          iVar6 = (int)fVar3;
        }
        if (iVar6 == 0) {
          uVar19 = uVar19 & 0xffffcfff;
          fVar3 = (float)FUN_420219fc(0xbfc00000);
          fVar3 = fVar3 * 1.0;
          if (2.1474836e+09 <= fVar3) {
            iVar6 = 0x7fffffff;
          }
          else if (fVar3 <= -2.1474836e+09) {
            iVar6 = -0x80000000;
          }
          else {
            iVar6 = (int)fVar3;
          }
          if (iVar6 == -2) {
            uVar19 = uVar19 & 0xffffcfff;
            fVar3 = (float)FUN_420219fc(0xc0200000);
            fVar3 = fVar3 * 1.0;
            if (2.1474836e+09 <= fVar3) {
              iVar6 = 0x7fffffff;
            }
            else if (fVar3 <= -2.1474836e+09) {
              iVar6 = -0x80000000;
            }
            else {
              iVar6 = (int)fVar3;
            }
            if (iVar6 == -2) {
              uVar19 = uVar19 & 0xffffcfff;
              fVar3 = (float)FUN_420219fc(0x3b000000);
              fVar3 = fVar3 * 1.0;
              if (2.1474836e+09 <= fVar3) {
                iVar6 = 0x7fffffff;
              }
              else if (fVar3 <= -2.1474836e+09) {
                iVar6 = -0x80000000;
              }
              else {
                iVar6 = (int)fVar3;
              }
              if (iVar6 == 0) {
                uVar19 = uVar19 & 0xffffcfff;
                fVar3 = (float)FUN_420219fc(0x446ccccd);
                fVar3 = fVar3 * 1.0;
                if (2.1474836e+09 <= fVar3) {
                  iVar6 = 0x7fffffff;
                }
                else if (fVar3 <= -2.1474836e+09) {
                  iVar6 = -0x80000000;
                }
                else {
                  iVar6 = (int)fVar3;
                }
                if (iVar6 == 0x3b3) {
                  uVar19 = uVar19 & 0xffffcfff;
                  fVar3 = (float)FUN_420219fc();
                  fVar3 = fVar3 * 1.0;
                  if (2.1474836e+09 <= fVar3) {
                    iVar6 = 0x7fffffff;
                  }
                  else if (fVar3 <= -2.1474836e+09) {
                    iVar6 = -0x80000000;
                  }
                  else {
                    iVar6 = (int)fVar3;
                  }
                  if (iVar6 == 4) {
                    uVar19 = uVar19 & 0xffffcfff;
                    fVar3 = (float)FUN_420219fc(0xc46ccccd);
                    fVar3 = fVar3 * 1.0;
                    if (2.1474836e+09 <= fVar3) {
                      iVar6 = 0x7fffffff;
                    }
                    else if (fVar3 <= -2.1474836e+09) {
                      iVar6 = -0x80000000;
                    }
                    else {
                      iVar6 = (int)fVar3;
                    }
                    if (iVar6 == -0x3b3) {
                      uVar19 = uVar19 & 0xffffcfff;
                      fVar3 = (float)FUN_420219fc();
                      fVar3 = fVar3 * 1.0;
                      if (2.1474836e+09 <= fVar3) {
                        iVar6 = 0x7fffffff;
                      }
                      else if (fVar3 <= -2.1474836e+09) {
                        iVar6 = -0x80000000;
                      }
                      else {
                        iVar6 = (int)fVar3;
                      }
                      if (iVar6 == -4) {
                        if ((param_1 == (undefined4 *)0x0) ||
                           (param_2 == (void *)0x0 || param_1 == (undefined4 *)0x0)) {
                          return 0xffffffff;
                        }
                        uVar19 = uVar19 & 0xffffcfff;
                        memset(param_1,0,0x6c);
                        if (param_3 == 0x9a58) {
                          uVar19 = uVar19 & 0xffffcfff;
                          iVar6 = memcmp(param_2,"ABCFIX1",8);
                          if (((((((iVar6 == 0) && (*(short *)((int)param_2 + 8) == 1)) &&
                                 (*(short *)((int)param_2 + 10) == 0x100)) &&
                                ((*(short *)((int)param_2 + 0xc) == 0x50 &&
                                 (*(short *)((int)param_2 + 0xe) == 0x14)))) &&
                               ((*(short *)((int)param_2 + 0x10) == 5 &&
                                ((*(short *)((int)param_2 + 0x12) == 2 &&
                                 (*(int *)((int)param_2 + 0x14) == 0xf)))))) &&
                              ((*(int *)((int)param_2 + 0x18) == 0x9a58 &&
                               ((((((*(int *)((int)param_2 + 0x20) == 0x83e0 &&
                                    (*(int *)((int)param_2 + 0x1c) == 0x100)) &&
                                   (*(int *)((int)param_2 + 0x28) == 0x968)) &&
                                  (((*(int *)((int)param_2 + 0x24) == 0x84e0 &&
                                    (*(int *)((int)param_2 + 0x30) == 0x200)) &&
                                   ((*(int *)((int)param_2 + 0x2c) == 0x8e48 &&
                                    ((*(int *)((int)param_2 + 0x38) == 0x202 &&
                                     (*(int *)((int)param_2 + 0x34) == 0x9048)))))))) &&
                                 (*(int *)((int)param_2 + 0x40) == 0x202)) &&
                                (((*(int *)((int)param_2 + 0x3c) == 0x924c &&
                                  (*(int *)((int)param_2 + 0x48) == 0x404)) &&
                                 (*(int *)((int)param_2 + 0x44) == 0x9450)))))))) &&
                             ((*(int *)((int)param_2 + 0x4c) == 0x9854 &&
                              (*(int *)((int)param_2 + 0x50) == 0x202)))) {
                            uVar19 = uVar19 & 0xffffcfff;
                            iVar6 = memcmp((void *)((int)param_2 + 0x58),&DAT_3c0562d0,8);
                            if ((((iVar6 == 0) &&
                                 ((*(int *)((int)param_2 + 0x60) == 0x12c0 &&
                                  (*(int *)((int)param_2 + 0x70) == 0xf0)))) &&
                                (*(short *)((int)param_2 + 0x80) == 3)) &&
                               ((((((*(int *)((int)param_2 + 100) == 0x4b00 &&
                                    (*(int *)((int)param_2 + 0x74) == 0xf0)) &&
                                   (*(short *)((int)param_2 + 0x82) == 3)) &&
                                  ((*(int *)((int)param_2 + 0x68) == 0x50 &&
                                   (*(int *)((int)param_2 + 0x78) == 1)))) &&
                                 (*(short *)((int)param_2 + 0x84) == 1)) &&
                                (((((*(int *)((int)param_2 + 0x6c) == 0x25d0 &&
                                    (*(int *)((int)param_2 + 0x7c) == 0x79)) &&
                                   ((*(short *)((int)param_2 + 0x86) == 0x79 &&
                                    (((*(int *)((int)param_2 + 0x88) == 0x6000 &&
                                      (*(int *)((int)param_2 + 0x8c) == 0xc4ec)) &&
                                     (*(int *)((int)param_2 + 0x90) == 0x15555)))))) &&
                                  (((*(int *)((int)param_2 + 0x94) == 0x6aaab &&
                                    (*(int *)((int)param_2 + 0x98) == 0x8000)) &&
                                   (*(int *)((int)param_2 + 0x9c) == 0x200000)))) &&
                                 (((*(int *)((int)param_2 + 0xa0) == 0x7fff &&
                                   (*(int *)((int)param_2 + 0xa4) == 0)) &&
                                  ((*(int *)((int)param_2 + 0xa8) == 0x8000 &&
                                   ((*(int *)((int)param_2 + 0xac) == 0x18000 &&
                                    (*(int *)((int)param_2 + 0xb0) == 0x8000)))))))))))) {
                              uVar19 = uVar19 & 0xffffcfff;
                              iVar6 = memcmp((void *)((int)param_2 + 0xb4),&DAT_3c0562e8,0x20);
                              if (iVar6 == 0) {
                                uVar19 = uVar19 & 0xffffcfff;
                                iVar6 = memcmp((void *)((int)param_2 + 0xd4),&DAT_3c0562d8,0x10);
                                if (iVar6 == 0) {
                                  pcVar11 = (char *)((int)param_2 + 0xe4);
                                  pbVar14 = (byte *)((int)param_2 + 0x100);
                                  iVar6 = 0x1b;
                                  while( true ) {
                                    cVar1 = *pcVar11;
                                    pcVar11 = pcVar11 + 1;
                                    if (cVar1 != '\0') {
                                      return 0xfffffffe;
                                    }
                                    if (iVar6 == 0 || (bool)((byte)(uVar19 >> 4) & 1)) break;
                                    iVar6 = iVar6 + -1;
                                  }
                                  if (*(int *)((int)param_2 + 0x54) == 0x6be2896c) {
                                    uVar12 = 0xffffffff;
                                    iVar6 = (int)param_2 + (0x9a57 - (int)pbVar14);
                                    pbVar16 = pbVar14;
                                    while( true ) {
                                      bVar2 = *pbVar16;
                                      pbVar16 = pbVar16 + 1;
                                      uVar12 = (bVar2 ^ uVar12) >> 1 ^
                                               -((bVar2 ^ uVar12) & 1) & 0xedb88320;
                                      uVar12 = uVar12 >> 1 ^ -(uVar12 & 1) & 0xedb88320;
                                      uVar12 = uVar12 >> 1 ^ -(uVar12 & 1) & 0xedb88320;
                                      uVar12 = uVar12 >> 1 ^ -(uVar12 & 1) & 0xedb88320;
                                      uVar12 = uVar12 >> 1 ^ -(uVar12 & 1) & 0xedb88320;
                                      uVar12 = uVar12 >> 1 ^ -(uVar12 & 1) & 0xedb88320;
                                      uVar12 = uVar12 >> 1 ^ -(uVar12 & 1) & 0xedb88320;
                                      uVar12 = uVar12 >> 1 ^ -(uVar12 & 1) & 0xedb88320;
                                      if (iVar6 == 0 || (bool)((byte)(uVar19 >> 4) & 1)) break;
                                      iVar6 = iVar6 + -1;
                                    }
                                    if (uVar12 == 0x941d7693) {
                                      puVar9 = (undefined4 *)((int)param_2 + 0x84e0);
                                      puVar15 = (undefined2 *)((int)param_2 + 0x924c);
                                      puVar7 = (undefined4 *)((int)param_2 + 0x8e48);
                                      puVar13 = (undefined4 *)((int)param_2 + 0x9450);
                                      puVar4 = (undefined4 *)((int)param_2 + 0x9048);
                                      puVar10 = (undefined4 *)((int)param_2 + 0x9854);
                                      *param_1 = param_2;
                                      param_1[1] = 0x9a58;
                                      param_1[2] = pbVar14;
                                      param_1[3] = puVar9;
                                      param_1[4] = puVar7;
                                      param_1[5] = puVar4;
                                      param_1[6] = puVar15;
                                      param_1[7] = puVar13;
                                      param_1[8] = puVar10;
                                      param_1[9] = *(undefined4 *)((int)param_2 + 0x88);
                                      param_1[10] = *(undefined4 *)((int)param_2 + 0x8c);
                                      param_1[0xb] = *(undefined4 *)((int)param_2 + 0x90);
                                      param_1[0xc] = *(undefined4 *)((int)param_2 + 0x94);
                                      param_1[0xd] = *(undefined4 *)((int)param_2 + 0x98);
                                      param_1[0xe] = *(undefined4 *)((int)param_2 + 0x9c);
                                      param_1[0xf] = *(undefined4 *)((int)param_2 + 0xa0);
                                      param_1[0x10] = *(undefined4 *)((int)param_2 + 0xa4);
                                      param_1[0x11] = *(undefined4 *)((int)param_2 + 0xa8);
                                      param_1[0x12] = *(undefined4 *)((int)param_2 + 0xac);
                                      param_1[0x13] = *(undefined4 *)((int)param_2 + 0xb0);
                                      puVar17 = &DAT_3fcc96c0;
                                      param_1[0x14] = 0x6be2896c;
                                      iVar6 = 0x259;
                                      while( true ) {
                                        *puVar17 = *puVar9;
                                        puVar9 = puVar9 + 1;
                                        puVar17 = puVar17 + 1;
                                        if (iVar6 == 0 || (bool)((byte)(uVar19 >> 4) & 1)) break;
                                        iVar6 = iVar6 + -1;
                                      }
                                      puVar9 = &DAT_3fcc94c0;
                                      iVar6 = 0x7f;
                                      while( true ) {
                                        *puVar9 = *puVar7;
                                        puVar7 = puVar7 + 1;
                                        puVar9 = puVar9 + 1;
                                        if (iVar6 == 0 || (bool)((byte)(uVar19 >> 4) & 1)) break;
                                        iVar6 = iVar6 + -1;
                                      }
                                      if ((0x3fcc8ab1U - ((int)param_2 + 0x904a) < 0x80f ||
                                           (0x3fcc8cb7U - ((int)param_2 + 0x9454) < 7 ||
                                           (((((puVar4 < &DAT_3fcc92c0 &&
                                                (int)&DAT_3fcc92bc + 1U <= (int)param_2 + 39000U ||
                                               (undefined4 *)((int)&DAT_3fcc92bc + 1U) <= puVar10 &&
                                               puVar13 <= (undefined4 *)((int)&DAT_3fcc94bc + 1)) ||
                                              puVar4 <= (undefined4 *)((int)&DAT_3fcc90b8 + 3) &&
                                              (int)&DAT_3fcc90b8 + 1U <= (int)param_2 + 39000U) ||
                                             puVar13 <= (undefined4 *)((int)&DAT_3fcc92b8 + 1) &&
                                             (undefined4 *)((int)&DAT_3fcc90b8 + 1U) <= puVar10) ||
                                            (int)&DAT_3fcc8cb4 + 1U <= (int)param_2 + 0x9a56U &&
                                            puVar4 <= (undefined4 *)((int)&DAT_3fcc90b4 + 3)) ||
                                           (undefined4 *)((int)&DAT_3fcc8ab0 + 1U) <= puVar10 &&
                                           puVar13 <= (undefined4 *)((int)&DAT_3fcc8cb0 + 1)))) ||
                                         ((((uint)puVar13 |
                                           (uint)puVar10 | (uint)puVar4 | (uint)puVar15) & 3) != 0))
                                      {
                                        puVar5 = &DAT_3fcc92bc;
                                        puVar4 = &DAT_3fcc90b8;
                                        puVar7 = &DAT_3fcc8cb4;
                                        puVar9 = &DAT_3fcc8ab0;
                                        iVar6 = 0x100;
                                        while( true ) {
                                          *puVar5 = puVar15[-0x102];
                                          *(undefined2 *)puVar4 = *puVar15;
                                          *puVar7 = *puVar13;
                                          *(undefined2 *)puVar9 = puVar15[0x304];
                                          puVar5 = puVar5 + 1;
                                          puVar15 = puVar15 + 1;
                                          puVar4 = (undefined4 *)((int)puVar4 + 2);
                                          puVar13 = puVar13 + 1;
                                          puVar7 = puVar7 + 1;
                                          puVar9 = (undefined4 *)((int)puVar9 + 2);
                                          if (iVar6 == 0 || (bool)((byte)(uVar19 >> 4) & 1)) break;
                                          iVar6 = iVar6 + -1;
                                        }
                                      }
                                      else {
                                        puVar9 = &DAT_3fcc8cb4;
                                        puVar7 = (undefined4 *)&DAT_3fcc92bc;
                                        puVar18 = &DAT_3fcc90b8;
                                        puVar17 = &DAT_3fcc8ab0;
                                        iVar6 = 0x7f;
                                        while( true ) {
                                          *puVar7 = *puVar4;
                                          puVar7 = puVar7 + 1;
                                          *puVar18 = puVar4[0x81];
                                          uVar8 = *puVar13;
                                          puVar9[1] = puVar13[1];
                                          *puVar9 = uVar8;
                                          puVar13 = puVar13 + 2;
                                          *puVar17 = *puVar10;
                                          puVar9 = puVar9 + 2;
                                          puVar18 = puVar18 + 1;
                                          puVar10 = puVar10 + 1;
                                          puVar17 = puVar17 + 1;
                                          if (iVar6 == 0 || (bool)((byte)(uVar19 >> 4) & 1)) break;
                                          iVar6 = iVar6 + -1;
                                          puVar4 = puVar4 + 1;
                                        }
                                        DAT_3fcc90b4 = *(undefined4 *)((int)param_2 + 0x9850);
                                        DAT_3fcc94bc = *(undefined2 *)((int)param_2 + 0x9248);
                                        DAT_3fcc92b8 = *(undefined2 *)((int)param_2 + 0x944c);
                                        DAT_3fcc8cb0 = *(undefined2 *)((int)param_2 + 0x9a54);
                                      }
                                      param_1[0x15] = &DAT_3fcc96c0;
                                      param_1[0x16] = &DAT_3fcc94c0;
                                      param_1[0x17] = &DAT_3fcc92bc;
                                      param_1[0x18] = &DAT_3fcc90b8;
                                      param_1[0x19] = &DAT_3fcc8cb4;
                                      param_1[0x1a] = &DAT_3fcc8ab0;
                                      return 0;
                                    }
                                  }
                                  return 0xfffffffd;
                                }
                              }
                              return 0xfffffffc;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0xfffffffe;
}
