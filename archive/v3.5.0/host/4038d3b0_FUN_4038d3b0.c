/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038d3b0 FUN_4038d3b0 */

/* WARNING: Removing unreachable block (ram,0x4038de07) */
/* WARNING: Removing unreachable block (ram,0x4038db9b) */
/* WARNING: Removing unreachable block (ram,0x4038d58c) */
/* WARNING: Removing unreachable block (ram,0x4038d73f) */
/* WARNING: Removing unreachable block (ram,0x4038d65a) */
/* WARNING: Removing unreachable block (ram,0x4038dce6) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038d3b0(void)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  size_t __n;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  char cVar14;
  byte *pbVar15;
  char *pcVar16;
  undefined4 uVar17;
  uint uVar18;
  undefined4 uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  longlong lVar27;
  byte local_73 [12];
  undefined1 auStack_67 [3];
  byte bStack_64;
  char local_63 [63];
  undefined4 uStack_24;

  memw();
  memw();
  uStack_24 = DAT_3fcb12a0;
  do {
    do {
      FUN_40388938(0,1,0xffffffff);
      FUN_40386b38(&DAT_3fca50cc,0xffffffff);
      uVar12 = (uint)DAT_3fca9ffc;
      __n = (uVar12 < 0x40) * uVar12 + (uint)(uVar12 >= 0x40) * 0x40;
      memcpy(&bStack_64,&DAT_3fcaa000,__n);
      DAT_3fca9ffc = 0;
      FUN_40386c40(&DAT_3fca50cc);
    } while (uVar12 == 0);
    lVar27 = FUN_40377140();
    iVar10 = (int)((ulonglong)lVar27 >> 0x20);
    uVar12 = (uint)lVar27;
    iVar8 = FUN_4038d314();
    memw();
    DAT_3fcbb728 = 1;
    iVar9 = 0;
    lVar7 = 1;
    if (lVar27 != 0) {
      lVar7 = lVar27;
    }
    do {
      memw();
      iVar13 = (&DAT_3fcbbf7c)[iVar9];
      if ((iVar13 != 0) && (memw(), *(char *)(iVar13 + 0x2b) != '\0')) {
        if (bStack_64 != 0) {
          pcVar16 = local_63;
          do {
            if (__n <= ((int)pcVar16 - (int)auStack_67 & 0xffffU)) break;
            if (*pcVar16 == *(char *)(iVar13 + 0x1e)) {
              FUN_40386b38(&DAT_3fca50e0,0xffffffff);
              cVar2 = pcVar16[1];
              bVar3 = pcVar16[2];
              uVar23 = (uint)bVar3;
              lVar5 = lVar27;
              if (((iVar8 == 0) || (memw(), 2 < *(ushort *)(iVar13 + 0x28))) ||
                 ((uVar18 = (uint)*(ushort *)(iVar13 + 0x24), uVar18 != 0 &&
                  (((int)(*(ushort *)(iVar13 + 0x26) + uVar18 + -1) / (int)uVar18 & 0xffffU) != 1)))
                 ) {
                cVar14 = cVar2 - bVar3;
LAB_4038d5c9:
                *(char *)(iVar13 + 0x4c) = cVar14;
                *(undefined1 *)(iVar13 + 0x4b) = 1;
                *(char *)(iVar13 + 0x49) = cVar2;
                *(byte *)(iVar13 + 0x4a) = bVar3;
                if (lVar27 == 0) {
LAB_4038d5db:
                  lVar5 = 1;
                }
              }
              else {
                cVar14 = cVar2 - bVar3;
                if ((char)(cVar14 - *(char *)(iVar13 + 0x4c)) < '\x01') goto LAB_4038d5c9;
                plVar4 = (longlong *)(iVar13 + 0x58);
                if (lVar27 == 0) {
                  if ((*(int *)plVar4 != 1) || (*(int *)(iVar13 + 0x5c) != 0)) {
                    lVar6 = 1;
LAB_4038d54c:
                    iVar25 = 100000;
                    uVar19 = 0;
                    if (*(int *)plVar4 != 0 || *(int *)(iVar13 + 0x5c) != 0) {
                      iVar25 = *(int *)(iVar13 + 100);
                      uVar18 = *(uint *)(iVar13 + 0x60);
                      if (CONCAT44(iVar25 + (uint)(uVar18 + 999999 < 999999),uVar18 + 999999) <
                          lVar27 - *plVar4) {
                        iVar25 = 100000;
                        uVar19 = 0;
                      }
                      else if ((iVar25 < 1) && ((iVar25 != 0 || (uVar18 < 1500000)))) {
                        iVar25 = uVar18 * 2;
                        uVar19 = (undefined4)(*(ulonglong *)(iVar13 + 0x60) >> 0x1f);
                      }
                      else {
                        iVar25 = 3000000;
                        uVar19 = 0;
                      }
                    }
                    *(int *)(iVar13 + 0x60) = iVar25;
                    *(undefined4 *)(iVar13 + 100) = uVar19;
                    *(longlong *)(iVar13 + 0x58) = lVar6;
                    goto LAB_4038d5c9;
                  }
                  *(char *)(iVar13 + 0x4c) = cVar14;
                  *(undefined1 *)(iVar13 + 0x4b) = 1;
                  *(char *)(iVar13 + 0x49) = cVar2;
                  *(byte *)(iVar13 + 0x4a) = bVar3;
                  goto LAB_4038d5db;
                }
                lVar6 = lVar7;
                if (lVar7 != *plVar4) goto LAB_4038d54c;
                *(char *)(iVar13 + 0x4c) = cVar14;
                *(undefined1 *)(iVar13 + 0x4b) = 1;
                *(char *)(iVar13 + 0x49) = cVar2;
                *(byte *)(iVar13 + 0x4a) = bVar3;
              }
              *(longlong *)(iVar13 + 0x50) = lVar5;
              if ((((pcVar16[3] & 1U) != 0) && (memw(), *(ushort *)(iVar13 + 0x28) < 3)) &&
                 ((uVar18 = (uint)*(ushort *)(iVar13 + 0x24), uVar18 == 0 ||
                  (((int)(*(ushort *)(iVar13 + 0x26) + uVar18 + -1) / (int)uVar18 & 0xffffU) == 1)))
                 ) {
                plVar4 = (longlong *)(iVar13 + 0x58);
                if (lVar5 != *plVar4) {
                  iVar25 = 100000;
                  uVar19 = 0;
                  if (*(int *)plVar4 != 0 || *(int *)(iVar13 + 0x5c) != 0) {
                    uVar18 = *(uint *)(iVar13 + 0x60);
                    iVar25 = *(int *)(iVar13 + 100);
                    if (CONCAT44(iVar25 + (uint)(uVar18 + 999999 < 999999),uVar18 + 999999) <
                        lVar27 - *plVar4) {
                      iVar25 = 100000;
                      uVar19 = 0;
                    }
                    else if ((iVar25 < 1) && ((iVar25 != 0 || (uVar18 < 1500000)))) {
                      uVar19 = (undefined4)(*(ulonglong *)(iVar13 + 0x60) >> 0x1f);
                      iVar25 = uVar18 * 2;
                    }
                    else {
                      iVar25 = 3000000;
                      uVar19 = 0;
                    }
                  }
                  *(int *)(iVar13 + 0x60) = iVar25;
                  *(undefined4 *)(iVar13 + 100) = uVar19;
                  *(longlong *)(iVar13 + 0x58) = lVar5;
                }
              }
              memw();
              if (*(char *)(iVar13 + 0xb0) == '\0') goto LAB_4038d7ac;
              uVar18 = (uint)*(byte *)(iVar13 + 0x48);
              uVar26 = uVar18 - *(byte *)(iVar13 + 0x49) & 0xff;
              if (*(char *)(iVar13 + 0x4b) == '\0') goto LAB_4038d6aa;
              iVar25 = (uVar26 < 8) * uVar26 + (uint)(uVar26 >= 8) * 8;
              if (uVar18 == *(byte *)(iVar13 + 0x49)) goto LAB_4038d750;
              goto LAB_4038d6bc;
            }
            pcVar16 = pcVar16 + 4;
          } while (local_63 + (bStack_64 - 1 & 0xffff) * 4 + 4 != pcVar16);
        }
        FUN_40386b38(&DAT_3fca50e0,0xffffffff);
        if (iVar8 != 0) {
          memw();
        }
        *(undefined1 *)(iVar13 + 0x49) = 0;
        *(undefined2 *)(iVar13 + 0x4a) = 0;
        memw();
        *(longlong *)(iVar13 + 0x50) = lVar7;
        if (*(char *)(iVar13 + 0xb0) != '\0') {
          uVar18 = (uint)*(byte *)(iVar13 + 0x48);
          lVar5 = lVar7;
LAB_4038d6aa:
          iVar25 = 8;
          uVar23 = 0;
LAB_4038d6bc:
          uVar26 = uVar18 - iVar25 & 0xff;
          do {
            iVar20 = (uVar18 & 7) * 8 + iVar13;
            iVar25 = *(int *)(iVar20 + 0x70);
            iVar20 = *(int *)(iVar20 + 0x74);
            if (*(char *)(iVar13 + 0x6c) != '\0') {
              for (; (*(byte *)(iVar13 + 0x6d) != uVar18 &&
                     ((uVar18 - *(byte *)(iVar13 + 0x6d) & 0xff) < 9)); uVar18 = uVar18 & 0xff) {
                uVar18 = uVar18 - 1;
                if (iVar25 != 0 || iVar20 != 0) {
                  uVar23 = uVar23 + 1;
                }
                if (uVar26 == (uVar18 & 0xff)) goto LAB_4038d750;
                iVar20 = ((uVar18 & 7) + 4) * 8 + iVar13;
                iVar25 = *(int *)(iVar20 + 0x50);
                iVar20 = *(int *)(iVar20 + 0x54);
              }
            }
            if ((iVar25 != 0 || iVar20 != 0) &&
               (uVar21 = *(uint *)(iVar13 + 0x68),
               lVar5 < CONCAT44(((int)uVar21 >> 0x1f) + iVar20 + (uint)(uVar21 + iVar25 < uVar21),
                                uVar21 + iVar25))) {
              uVar23 = uVar23 + 1;
            }
            uVar18 = uVar18 - 1 & 0xff;
          } while (uVar18 != uVar26);
LAB_4038d750:
          uVar18 = (uint)*(byte *)(iVar13 + 0x4d);
          if (*(int *)(iVar13 + 0x58) != 0 || *(int *)(iVar13 + 0x5c) != 0) {
            lVar6 = lVar27 - *(longlong *)(iVar13 + 0x58);
            iVar25 = (int)((ulonglong)lVar6 >> 0x20);
            iVar20 = 1;
            if ((*(int *)(iVar13 + 100) <= iVar25) &&
               ((*(int *)(iVar13 + 100) != iVar25 || (*(uint *)(iVar13 + 0x60) <= (uint)lVar6)))) {
              iVar20 = 0;
            }
            uVar18 = uVar18 + iVar20;
          }
          if ((int)((uVar23 < 0xff) * uVar23 + (uint)(uVar23 >= 0xff) * 0xff) < (int)uVar18) {
            memw();
            *(undefined1 *)(iVar13 + 0xb0) = 0;
            FUN_40386c40(&DAT_3fca50e0);
            memw();
            if (((((*(char *)(iVar13 + 0x2b) != '\0') && (memw(), *(ushort *)(iVar13 + 0x28) < 2))
                 && (memw(), *(char *)(iVar13 + 0x2d) == '\0')) &&
                ((memw(), *(char *)(iVar13 + 0x2c) == '\0' &&
                 (memw(), *(char *)(iVar13 + 0x40) == '\0')))) &&
               ((memw(), *(char *)(iVar13 + 0x3d) == '\0' &&
                ((memw(), *(char *)(iVar13 + 0x3e) == '\0' && (iVar25 = FUN_403771f8(), iVar25 == 0)
                 ))))) {
              memw();
              if ((*(ushort *)(iVar13 + 0x28) < 3) &&
                 ((uVar23 = (uint)*(ushort *)(iVar13 + 0x24), uVar23 == 0 ||
                  (((int)(*(ushort *)(iVar13 + 0x26) + uVar23 + -1) / (int)uVar23 & 0xffffU) == 1)))
                 ) {
                iVar25 = FUN_4038d314();
                if (iVar25 == 0) {
                  memw();
                  memw();
                  uVar23 = USB_HFNUM_REG;
                  if ((uVar23 - *(ushort *)(iVar13 + 0xb2) & 0x7ff) != 1) goto LAB_4038d8ce;
                }
                FUN_40386b38(&DAT_3fca50e0,0xffffffff);
                uVar23 = *(uint *)(iVar13 + 0x58);
                if (lVar5 != *(longlong *)(iVar13 + 0x58)) {
                  if (uVar23 == 0 && *(int *)(iVar13 + 0x5c) == 0) {
LAB_4038d8ac:
                    iVar25 = 100000;
                    uVar19 = 0;
                  }
                  else {
                    uVar18 = *(uint *)(iVar13 + 0x60);
                    iVar20 = iVar10 - *(int *)(iVar13 + 0x5c);
                    iVar25 = *(int *)(iVar13 + 100);
                    if (uVar12 < uVar23) {
                      iVar20 = iVar20 + -1;
                    }
                    iVar24 = iVar25;
                    if (uVar18 + 999999 < 999999) {
                      iVar24 = iVar25 + 1;
                    }
                    if ((iVar24 < iVar20) ||
                       ((iVar20 == iVar24 && (uVar18 + 999999 < uVar12 - uVar23))))
                    goto LAB_4038d8ac;
                    if ((iVar25 < 1) && ((iVar25 != 0 || (uVar18 < 1500000)))) {
                      uVar19 = (undefined4)(*(ulonglong *)(iVar13 + 0x60) >> 0x1f);
                      iVar25 = uVar18 * 2;
                    }
                    else {
                      iVar25 = 3000000;
                      uVar19 = 0;
                    }
                  }
                  *(int *)(iVar13 + 0x60) = iVar25;
                  *(undefined4 *)(iVar13 + 100) = uVar19;
                  *(longlong *)(iVar13 + 0x58) = lVar5;
                }
                FUN_40386c40(&DAT_3fca50e0);
              }
LAB_4038d8ce:
              memw();
              *(undefined1 *)(iVar13 + 0x2c) = 1;
              iVar25 = FUN_4037720c(iVar13,0);
              if ((iVar25 < 0) && (iVar25 != -6)) {
                memw();
                *(undefined1 *)(iVar13 + 0x2c) = 0;
                memw();
                *(undefined1 *)(iVar13 + 0x2d) = 1;
                memw();
                DAT_3fcbbf73 = 1;
              }
            }
            FUN_4038edd0(iVar13);
            goto LAB_4038d903;
          }
        }
LAB_4038d7ac:
        FUN_40386c40(&DAT_3fca50e0);
      }
LAB_4038d903:
      iVar9 = iVar9 + 1;
    } while (iVar9 != 6);
    memw();
    DAT_3fcbb728 = 0;
    iVar9 = FUN_4038eaf8(local_73);
    pbVar11 = local_73;
    pbVar15 = pbVar11 + iVar9;
    if (iVar9 != 0) {
      do {
        uVar23 = (uint)*pbVar11;
        iVar9 = uVar23 * 0xc0;
        memw();
        iVar13 = uVar23 * 0xc0;
        if ((&DAT_3fcbc883)[iVar9] == '\0') {
          FUN_40386b38(&DAT_3fca50e0,0xffffffff);
          if (((&DAT_3fcbc882)[iVar9] != '\0') && ((&DAT_3fcbc858)[uVar23 * 0x30] == 0)) {
            if (bStack_64 != 0) {
              pcVar16 = local_63;
              do {
                if (__n <= ((int)pcVar16 - (int)auStack_67 & 0xffffU)) break;
                if (*pcVar16 == (&DAT_3fcbc876)[iVar9]) {
                  cVar2 = pcVar16[1];
                  cVar14 = pcVar16[2];
                  iVar9 = uVar23 * 0xc0;
                  (&DAT_3fcbc8a4)[iVar9] = cVar2 - cVar14;
                  *(undefined1 *)((int)&DAT_3fcbc8a0 + iVar9 + 3) = 1;
                  *(char *)((int)&DAT_3fcbc8a0 + iVar9 + 1) = cVar2;
                  goto LAB_4038d9e6;
                }
                pcVar16 = pcVar16 + 4;
              } while (local_63 + (bStack_64 - 1 & 0xffff) * 4 + 4 != pcVar16);
            }
            *(undefined1 *)((int)&DAT_3fcbc8a0 + iVar13 + 3) = 0;
            *(undefined1 *)((int)&DAT_3fcbc8a0 + iVar13 + 1) = 0;
            cVar14 = '\0';
LAB_4038d9e6:
            uVar19 = 1;
            if (lVar27 != 0) {
              uVar19 = (int)lVar7;
            }
            uVar17 = 0;
            if (lVar27 != 0) {
              uVar17 = (int)((ulonglong)lVar7 >> 0x20);
            }
            *(char *)((int)&DAT_3fcbc8a0 + iVar13 + 2) = cVar14;
            *(undefined4 *)(&DAT_3fcbc8a8 + iVar13) = uVar19;
            *(undefined4 *)(&DAT_3fcbc8ac + iVar13) = uVar17;
          }
LAB_4038d9fd:
          FUN_40386c40(&DAT_3fca50e0);
        }
        else {
          if (bStack_64 != 0) {
            pcVar16 = local_63;
            while (((int)pcVar16 - (int)auStack_67 & 0xffffU) < __n) {
              if (*pcVar16 == (&DAT_3fcbc876)[iVar9]) {
                FUN_40386b38(&DAT_3fca50e0,0xffffffff);
                cVar2 = pcVar16[1];
                bVar3 = pcVar16[2];
                uVar18 = (uint)bVar3;
                lVar5 = lVar27;
                if (((iVar8 == 0) || ((&DAT_3fcbc877)[uVar23 * 0xc0] != '\x03')) ||
                   ((&DAT_3fcbc860)[uVar23 * 0x30] == 0)) {
LAB_4038daa2:
                  cVar14 = cVar2 - bVar3;
LAB_4038dbec:
                  iVar9 = uVar23 * 0xc0;
                  (&DAT_3fcbc8a4)[iVar9] = cVar14;
                  *(undefined1 *)((int)&DAT_3fcbc8a0 + iVar9 + 3) = 1;
                  *(char *)((int)&DAT_3fcbc8a0 + iVar9 + 1) = cVar2;
                  *(byte *)((int)&DAT_3fcbc8a0 + iVar9 + 2) = bVar3;
                  if (lVar27 == 0) {
                    lVar5 = 1;
                  }
LAB_4038dc40:
                  bVar3 = pcVar16[3];
                  *(longlong *)(&DAT_3fcbc8a8 + uVar23 * 0xc0) = lVar5;
                  if (((bVar3 & 1) == 0) || ((&DAT_3fcbc877)[uVar23 * 0xc0] != '\x03'))
                  goto LAB_4038dd24;
                }
                else {
                  memw();
                  if ((ushort)(&DAT_3fcbc880)[uVar23 * 0x60] < 2) {
                    if (1 < *(byte *)((&DAT_3fcbc860)[uVar23 * 0x30] + 6)) goto LAB_4038daa2;
                  }
                  else {
                    memw();
                    if (2 < (ushort)(&DAT_3fcbc880)[uVar23 * 0x60]) goto LAB_4038daa2;
                  }
                  iVar9 = uVar23 * 0xc0;
                  cVar14 = cVar2 - bVar3;
                  if ((char)(cVar14 - (&DAT_3fcbc8a4)[iVar9]) < '\x01') goto LAB_4038dbec;
                  plVar4 = (longlong *)(&DAT_3fcbc8b0 + uVar23 * 0x30);
                  if (lVar27 != 0) {
                    lVar6 = lVar7;
                    if (lVar7 != *plVar4) goto LAB_4038db51;
                    (&DAT_3fcbc8a4)[iVar9] = cVar14;
                    *(undefined1 *)((int)&DAT_3fcbc8a0 + iVar9 + 3) = 1;
                    *(char *)((int)&DAT_3fcbc8a0 + iVar9 + 1) = cVar2;
                    *(byte *)((int)&DAT_3fcbc8a0 + iVar9 + 2) = bVar3;
                    goto LAB_4038dc40;
                  }
                  if (((int)*plVar4 != 1) || ((&DAT_3fcbc8b4)[uVar23 * 0x30] != 0)) {
                    lVar6 = 1;
LAB_4038db51:
                    if ((int)*plVar4 == 0 && (&DAT_3fcbc8b4)[uVar23 * 0x30] == 0) {
                      iVar9 = 100000;
                      uVar19 = 0;
                    }
                    else {
                      uVar26 = (uint)*(ulonglong *)(&DAT_3fcbc8b8 + uVar23 * 0x30);
                      iVar9 = (&DAT_3fcbc8bc)[uVar23 * 0x30];
                      if (CONCAT44(iVar9 + (uint)(uVar26 + 999999 < 999999),uVar26 + 999999) <
                          lVar27 - *plVar4) {
                        iVar9 = 100000;
                        uVar19 = 0;
                      }
                      else if ((iVar9 < 1) && ((iVar9 != 0 || (uVar26 < 1500000)))) {
                        uVar19 = (undefined4)(*(ulonglong *)(&DAT_3fcbc8b8 + uVar23 * 0x30) >> 0x1f)
                        ;
                        iVar9 = uVar26 * 2;
                      }
                      else {
                        iVar9 = 3000000;
                        uVar19 = 0;
                      }
                    }
                    (&DAT_3fcbc8bc)[uVar23 * 0x30] = uVar19;
                    (&DAT_3fcbc8b8)[uVar23 * 0x30] = iVar9;
                    *(longlong *)(&DAT_3fcbc8b0 + uVar23 * 0x30) = lVar6;
                    goto LAB_4038dbec;
                  }
                  (&DAT_3fcbc8a4)[iVar9] = cVar14;
                  *(undefined4 *)(&DAT_3fcbc8a8 + iVar9) = 1;
                  *(undefined1 *)((int)&DAT_3fcbc8a0 + iVar9 + 3) = 1;
                  bVar1 = pcVar16[3];
                  *(char *)((int)&DAT_3fcbc8a0 + iVar9 + 1) = cVar2;
                  *(byte *)((int)&DAT_3fcbc8a0 + iVar9 + 2) = bVar3;
                  *(undefined4 *)(&DAT_3fcbc8ac + iVar9) = 0;
                  lVar5 = 1;
                  if ((bVar1 & 1) == 0) goto LAB_4038dd24;
                }
                if ((&DAT_3fcbc860)[uVar23 * 0x30] == 0) goto LAB_4038dd24;
                memw();
                if ((ushort)(&DAT_3fcbc880)[uVar23 * 0x60] < 2) {
                  if (1 < *(byte *)((&DAT_3fcbc860)[uVar23 * 0x30] + 6)) goto LAB_4038dd24;
                }
                else {
                  memw();
                  if (2 < (ushort)(&DAT_3fcbc880)[uVar23 * 0x60]) goto LAB_4038dd24;
                }
                plVar4 = (longlong *)(&DAT_3fcbc8b0 + uVar23 * 0x30);
                if (lVar5 != *plVar4) {
                  iVar9 = 100000;
                  uVar19 = 0;
                  if ((int)*plVar4 != 0 || (&DAT_3fcbc8b4)[uVar23 * 0x30] != 0) {
                    uVar26 = (uint)*(ulonglong *)(&DAT_3fcbc8b8 + uVar23 * 0x30);
                    iVar9 = (&DAT_3fcbc8bc)[uVar23 * 0x30];
                    if (CONCAT44(iVar9 + (uint)(uVar26 + 999999 < 999999),uVar26 + 999999) <
                        lVar27 - *plVar4) {
                      iVar9 = 100000;
                      uVar19 = 0;
                    }
                    else if ((iVar9 < 1) && ((iVar9 != 0 || (uVar26 < 1500000)))) {
                      uVar19 = (undefined4)(*(ulonglong *)(&DAT_3fcbc8b8 + uVar23 * 0x30) >> 0x1f);
                      iVar9 = uVar26 * 2;
                    }
                    else {
                      iVar9 = 3000000;
                      uVar19 = 0;
                    }
                  }
                  (&DAT_3fcbc8bc)[uVar23 * 0x30] = uVar19;
                  (&DAT_3fcbc8b8)[uVar23 * 0x30] = iVar9;
                  *(longlong *)(&DAT_3fcbc8b0 + uVar23 * 0x30) = lVar5;
                }
                goto LAB_4038dd24;
              }
              pcVar16 = pcVar16 + 4;
              if (pcVar16 == local_63 + (bStack_64 - 1 & 0xffff) * 4 + 4) break;
            }
          }
          FUN_40386b38(&DAT_3fca50e0,0xffffffff);
          if ((((iVar8 != 0) && ((&DAT_3fcbc877)[uVar23 * 0xc0] == '\x03')) &&
              ((&DAT_3fcbc860)[uVar23 * 0x30] != 0)) &&
             (memw(), 1 < (ushort)(&DAT_3fcbc880)[uVar23 * 0x60])) {
            memw();
          }
          iVar9 = uVar23 * 0xc0;
          *(undefined1 *)((int)&DAT_3fcbc8a0 + iVar9 + 1) = 0;
          *(undefined2 *)((int)&DAT_3fcbc8a0 + iVar9 + 2) = 0;
          if (lVar27 == 0) {
            *(undefined4 *)(&DAT_3fcbc8a8 + iVar9) = 1;
            *(undefined4 *)(&DAT_3fcbc8ac + iVar9) = 0;
            uVar18 = 0;
            lVar5 = 1;
          }
          else {
            *(longlong *)(&DAT_3fcbc8a8 + iVar9) = lVar7;
            uVar18 = 0;
            lVar5 = lVar7;
          }
LAB_4038dd24:
          iVar9 = uVar23 * 0xc0;
          memw();
          if (((&DAT_3fcbc908)[iVar9] == '\0') || (memw(), (&DAT_3fcbc884)[iVar9] != '\0'))
          goto LAB_4038d9fd;
          uVar26 = (uint)*(byte *)(&DAT_3fcbc8a0 + uVar23 * 0x30);
          if (*(char *)((int)&DAT_3fcbc8a0 + iVar9 + 3) == '\0') {
            iVar9 = 8;
            uVar18 = 0;
LAB_4038dd68:
            uVar21 = uVar26 - iVar9 & 0xff;
            do {
              iVar9 = (uVar23 * 0x18 + (uVar26 & 7)) * 8;
              iVar13 = *(int *)(&DAT_3fcbc8c8 + iVar9);
              iVar9 = *(int *)(&DAT_3fcbc8cc + iVar9);
              if ((&DAT_3fcbc8c4)[uVar23 * 0xc0] != '\0') {
                for (; ((byte)(&DAT_3fcbc8c5)[uVar23 * 0xc0] != uVar26 &&
                       ((uVar26 - (byte)(&DAT_3fcbc8c5)[uVar23 * 0xc0] & 0xff) < 9));
                    uVar26 = uVar26 & 0xff) {
                  uVar26 = uVar26 - 1;
                  if (iVar13 == 0 && iVar9 == 0) {
                    iVar9 = uVar23 * 0x18 + (uVar26 & 7);
                  }
                  else {
                    iVar9 = uVar23 * 0x18 + (uVar26 & 7);
                    uVar18 = uVar18 + 1;
                  }
                  if ((uVar26 & 0xff) == uVar21) goto LAB_4038de1d;
                  iVar13 = *(int *)(&DAT_3fcbc868 + (iVar9 + 0xc) * 4);
                  iVar9 = (&DAT_3fcbc86c)[(iVar9 + 0xc) * 2];
                }
              }
              if ((iVar13 != 0 || iVar9 != 0) &&
                 (uVar22 = (&DAT_3fcbc8c0)[uVar23 * 0x30],
                 lVar5 < CONCAT44(((int)uVar22 >> 0x1f) + iVar9 + (uint)(uVar22 + iVar13 < uVar22),
                                  uVar22 + iVar13))) {
                uVar18 = uVar18 + 1;
              }
              uVar26 = uVar26 - 1 & 0xff;
            } while (uVar26 != uVar21);
          }
          else {
            uVar21 = (uint)*(byte *)((int)&DAT_3fcbc8a0 + iVar9 + 1);
            uVar22 = uVar26 - uVar21 & 0xff;
            iVar9 = (uVar22 < 8) * uVar22 + (uint)(uVar22 >= 8) * 8;
            if (uVar26 != uVar21) goto LAB_4038dd68;
          }
LAB_4038de1d:
          uVar26 = (uint)(byte)(&DAT_3fcbc8a5)[uVar23 * 0xc0];
          if ((int)*(longlong *)(&DAT_3fcbc8b0 + uVar23 * 0x30) != 0 ||
              (&DAT_3fcbc8b4)[uVar23 * 0x30] != 0) {
            lVar6 = lVar27 - *(longlong *)(&DAT_3fcbc8b0 + uVar23 * 0x30);
            iVar9 = (int)((ulonglong)lVar6 >> 0x20);
            iVar13 = 1;
            if (((int)(&DAT_3fcbc8bc)[uVar23 * 0x30] <= iVar9) &&
               (((&DAT_3fcbc8bc)[uVar23 * 0x30] != iVar9 ||
                ((uint)(&DAT_3fcbc8b8)[uVar23 * 0x30] <= (uint)lVar6)))) {
              iVar13 = 0;
            }
            uVar26 = uVar26 + iVar13;
          }
          if ((int)uVar26 <= (int)((uVar18 < 0xff) * uVar18 + (uint)(uVar18 >= 0xff) * 0xff))
          goto LAB_4038d9fd;
          iVar9 = uVar23 * 0xc0;
          memw();
          (&DAT_3fcbc908)[iVar9] = 0;
          memw();
          (&DAT_3fcbc884)[iVar9] = 1;
          FUN_40386c40(&DAT_3fca50e0);
          memw();
          (&DAT_3fcbc899)[iVar9] = 1;
          memw();
          if ((((((&DAT_3fcbc883)[iVar9] == '\0') ||
                (memw(), 1 < (ushort)(&DAT_3fcbc880)[uVar23 * 0x60])) ||
               (memw(), (&DAT_3fcbc887)[iVar9] != '\0')) ||
              ((memw(), (&DAT_3fcbc898)[iVar9] != '\0' || (memw(), (&DAT_3fcbc895)[iVar9] != '\0')))
              ) || ((((memw(), (&DAT_3fcbc896)[iVar9] != '\0' ||
                      ((memw(), (&DAT_3fcbc886)[iVar9] != '\0' || (memw(), DAT_3fcbbf94 != '\0'))))
                     || (iVar13 = FUN_403771f8(), iVar13 != 0)) ||
                    (((char *)(&DAT_3fcbc85c)[uVar23 * 0x30] == (char *)0x0 ||
                     (*(char *)(&DAT_3fcbc85c)[uVar23 * 0x30] == '\0')))))) {
            memw();
            (&DAT_3fcbc884)[uVar23 * 0xc0] = 0;
          }
          else {
            if (((&DAT_3fcbc877)[iVar9] == '\x03') && ((&DAT_3fcbc860)[uVar23 * 0x30] != 0)) {
              memw();
              if ((ushort)(&DAT_3fcbc880)[uVar23 * 0x60] < 2) {
                if (*(byte *)((&DAT_3fcbc860)[uVar23 * 0x30] + 6) < 2) goto LAB_4038df3a;
              }
              else {
                memw();
                if ((ushort)(&DAT_3fcbc880)[uVar23 * 0x60] < 3) {
LAB_4038df3a:
                  iVar9 = FUN_4038d314();
                  if (iVar9 == 0) {
                    memw();
                    memw();
                    uVar18 = USB_HFNUM_REG;
                    if ((uVar18 - *(ushort *)(&DAT_3fcbc90a + uVar23 * 0xc0) & 0x7ff) != 1)
                    goto LAB_4038dffe;
                  }
                  FUN_40386b38(&DAT_3fca50e0,0xffffffff);
                  uVar18 = (&DAT_3fcbc8b0)[uVar23 * 0x30];
                  if (lVar5 != *(longlong *)(&DAT_3fcbc8b0 + uVar23 * 0x30)) {
                    if (uVar18 == 0 && (&DAT_3fcbc8b4)[uVar23 * 0x30] == 0) {
LAB_4038dfd4:
                      iVar9 = 100000;
                      uVar19 = 0;
                    }
                    else {
                      uVar26 = (uint)*(ulonglong *)(&DAT_3fcbc8b8 + uVar23 * 0x30);
                      iVar9 = (&DAT_3fcbc8bc)[uVar23 * 0x30];
                      iVar13 = iVar10 - (&DAT_3fcbc8b4)[uVar23 * 0x30];
                      if (uVar12 < uVar18) {
                        iVar13 = iVar13 + -1;
                      }
                      iVar25 = iVar9;
                      if (uVar26 + 999999 < 999999) {
                        iVar25 = iVar9 + 1;
                      }
                      if ((iVar25 < iVar13) ||
                         ((iVar13 == iVar25 && (uVar26 + 999999 < uVar12 - uVar18))))
                      goto LAB_4038dfd4;
                      if ((iVar9 < 1) && ((iVar9 != 0 || (uVar26 < 1500000)))) {
                        uVar19 = (undefined4)(*(ulonglong *)(&DAT_3fcbc8b8 + uVar23 * 0x30) >> 0x1f)
                        ;
                        iVar9 = uVar26 * 2;
                      }
                      else {
                        iVar9 = 3000000;
                        uVar19 = 0;
                      }
                    }
                    (&DAT_3fcbc8bc)[uVar23 * 0x30] = uVar19;
                    (&DAT_3fcbc8b8)[uVar23 * 0x30] = iVar9;
                    *(longlong *)(&DAT_3fcbc8b0 + uVar23 * 0x30) = lVar5;
                  }
                  FUN_40386c40(&DAT_3fca50e0);
                }
              }
            }
LAB_4038dffe:
            iVar9 = FUN_4038e110(&DAT_3fcbc858 + uVar23 * 0x30);
            if ((iVar9 != -6) && (iVar9 < 0)) {
              iVar9 = uVar23 * 0xc0;
              memw();
              (&DAT_3fcbc884)[iVar9] = 0;
              memw();
              if ((&DAT_3fcbc895)[iVar9] == '\0') {
                memw();
                (&DAT_3fcbc885)[iVar9] = 1;
                memw();
                DAT_3fcbbf73 = 1;
              }
            }
          }
          memw();
          (&DAT_3fcbc899)[uVar23 * 0xc0] = 0;
        }
        pbVar11 = pbVar11 + 1;
      } while (pbVar11 != pbVar15);
    }
    FUN_40386b38(&DAT_3fca50e0,0xffffffff);
    memcpy(&DAT_3fcbb81c,&bStack_64,__n);
    DAT_3fcbb818 = (undefined2)__n;
    DAT_3fcbb808 = DAT_3fcbb808 + 1;
    DAT_3fcbb810 = uVar12;
    DAT_3fcbb814 = iVar10;
    FUN_40386c40(&DAT_3fca50e0);
  } while( true );
}
