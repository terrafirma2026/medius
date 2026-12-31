/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038b498 FUN_4038b498 */

uint FUN_4038b498(uint param_1,byte *param_2,int *param_3,uint *param_4)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  undefined1 uVar5;
  bool bVar6;
  byte bVar7;
  undefined2 uVar8;
  char *__s;
  size_t sVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  int *piVar17;
  uint uVar18;
  byte *pbVar19;
  uint *puVar20;
  byte *pbVar21;
  int iVar22;
  int *piVar23;
  byte bVar24;
  byte bVar25;
  code *pcVar26;
  uint uVar27;
  char cStack_25;
  int local_24;

  bVar7 = *param_2;
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  uVar14 = bVar7 & 0x60;
  if (uVar14 == 0x20) {
    uVar14 = bVar7 & 0x1f;
    if (uVar14 == 1) {
      if ((byte)(&DAT_3fcc0e90)[param_1 * 0xaf4] != 0) {
        piVar23 = &DAT_3fcc0d50 + (param_1 & 0xffff) * 0x2bd;
        do {
          piVar17 = (int *)*piVar23;
          if (((piVar17 != (int *)0x0) && (pcVar26 = (code *)*piVar17, pcVar26 != (code *)0x0)) &&
             (*(byte *)(piVar17 + 6) == param_2[4])) goto LAB_4038bded;
          piVar23 = piVar23 + 1;
        } while (&DAT_3fcc0d50 +
                 (param_1 & 0xffff) * 0x2bd + (uint)(byte)(&DAT_3fcc0e90)[param_1 * 0xaf4] !=
                 piVar23);
      }
    }
    else if ((uVar14 == 2) && ((byte)(&DAT_3fcc0e90)[param_1 * 0xaf4] != 0)) {
      piVar23 = &DAT_3fcc0d50 + (param_1 & 0xffff) * 0x2bd;
      do {
        if ((*piVar23 != 0) && (pcVar26 = *(code **)(*piVar23 + 4), pcVar26 != (code *)0x0))
        goto LAB_4038bded;
        piVar23 = piVar23 + 1;
      } while (piVar23 !=
               &DAT_3fcc0d50 +
               (param_1 & 0xffff) * 0x2bd + (uint)(byte)(&DAT_3fcc0e90)[param_1 * 0xaf4]);
    }
  }
  else {
    if (uVar14 != 0x40) {
      if ((bVar7 & 0x60) != 0) goto LAB_4038bc90;
      *param_4 = uVar14;
      iVar12 = FUN_4039d378(param_1,param_2,param_3,param_4);
      if (iVar12 < 1) {
        if (iVar12 == 0) {
          uVar14 = 1;
        }
        goto LAB_4038bf4d;
      }
      iVar12 = FUN_4039d318(param_1,param_2);
      if (iVar12 == 1) {
        iVar12 = param_1 * 0xaf4;
        uVar4 = *(ushort *)(param_2 + 2);
        uVar3 = *(ushort *)(param_2 + 4);
        pbVar21 = (byte *)(**(code **)(*(int *)(&DAT_3fcc053c + iVar12) + 4))
                                    ((&DAT_3fcc0d47)[iVar12]);
        uVar14 = FUN_4039cd78(param_1,pbVar21);
        if ((&DAT_3fcc0d40)[iVar12] != '\0') {
          bVar7 = param_2[1];
          uVar10 = uVar3 & 0xff;
          if (bVar7 == 10) {
            *(undefined *)*param_3 = (&DAT_3fcc0524)[uVar10 + iVar12 + 0x86c];
            *param_4 = 1;
          }
          else if (bVar7 < 0xb) {
            if (bVar7 != 0) {
              if (bVar7 == 6) {
                if (uVar4 >> 8 == 0x21) {
                  iVar12 = 0;
                  uVar13 = 0xff;
                  uVar18 = 0;
                  uVar27 = 0;
                  do {
                    if (uVar14 == 0) {
                      uVar16 = (uint)*pbVar21;
                      if (uVar16 == 0) break;
                    }
                    else {
                      if (uVar14 < iVar12 + 2U) break;
                      uVar16 = (uint)*pbVar21;
                      if (uVar16 == 0) {
                        uVar14 = 0;
                        goto LAB_4038bf4d;
                      }
                      if (uVar14 < uVar16 + iVar12) break;
                    }
                    bVar7 = pbVar21[1];
                    if (bVar7 == 4) {
                      uVar13 = (uint)pbVar21[2];
                    }
                    else if (bVar7 == 0x21) {
                      if (uVar10 == uVar13) {
                        *param_3 = (int)pbVar21;
                        *param_4 = (uint)*pbVar21;
                        goto LAB_4038bf4a;
                      }
                    }
                    else if (bVar7 == 2) {
                      uVar27 = (uint)*(ushort *)(pbVar21 + 2);
                      uVar18 = 0;
                    }
                    uVar18 = uVar18 + uVar16;
                    iVar12 = iVar12 + uVar16;
                    pbVar21 = pbVar21 + uVar16;
                  } while (uVar18 <= uVar27 - 1);
                }
                else {
                  if (uVar4 >> 8 != 0x22) {
                    iVar12 = FUN_4039d310(param_1,param_2,param_3,param_4);
                    uVar14 = (uint)(iVar12 == 0);
                    goto LAB_4038bf4d;
                  }
                  if ((byte)(&DAT_3fcc0e90)[param_1 * 0xaf4] != 0) {
                    piVar23 = &DAT_3fcc0d50 + (param_1 & 0xffff) * 0x2bd;
                    do {
                      iVar12 = *piVar23;
                      if ((iVar12 != 0) && (*(byte *)(iVar12 + 0x18) == uVar10)) {
                        uVar14 = *(uint *)(iVar12 + 0x14);
                        *param_3 = *(int *)(iVar12 + 0x10);
                        *param_4 = uVar14;
                        goto LAB_4038bf4a;
                      }
                      piVar23 = piVar23 + 1;
                    } while (&DAT_3fcc0d50 +
                             (param_1 & 0xffff) * 0x2bd +
                             (uint)(byte)(&DAT_3fcc0e90)[param_1 * 0xaf4] != piVar23);
                  }
                }
              }
              goto LAB_4038bc90;
            }
            *(undefined1 *)*param_3 = 0;
            *(undefined1 *)(*param_3 + 1) = 0;
            *param_4 = 2;
          }
          else {
            if (bVar7 != 0xb) goto LAB_4038bc90;
            bVar7 = param_2[2];
            (&DAT_3fcc0524)[uVar10 + iVar12 + 0x86c] = bVar7;
            bVar1 = param_2[4];
            iVar12 = FUN_4039cb68(param_1,bVar1,bVar7);
            if (iVar12 == 0) {
              pbVar11 = (byte *)(**(code **)(*(int *)(&DAT_3fcc053c + param_1 * 0xaf4) + 4))
                                          ((&DAT_3fcc0d47)[param_1 * 0xaf4]);
              uVar14 = FUN_4039cd78(param_1,pbVar11);
              pbVar21 = (byte *)0x0;
              bVar25 = 0xff;
              uVar10 = 0;
              iVar12 = 0;
              bVar24 = 0xff;
              uVar13 = 0;
              do {
                if (uVar14 == 0) {
                  uVar18 = (uint)*pbVar11;
                  if (uVar18 == 0) break;
                }
                else if (((uVar14 < iVar12 + 2U) || (uVar18 = (uint)*pbVar11, uVar18 == 0)) ||
                        (uVar14 < uVar18 + iVar12)) break;
                bVar2 = pbVar11[1];
                if (bVar2 == 4) {
                  bVar24 = pbVar11[3];
                  bVar25 = pbVar11[2];
                  pbVar19 = pbVar11;
                  if (bVar7 != bVar24) {
                    pbVar19 = pbVar21;
                  }
                  if (bVar1 == bVar25) {
                    pbVar21 = pbVar19;
                  }
                }
                else if (bVar2 == 5) {
                  if (bVar1 == bVar25) {
                    if (bVar7 == 0) {
                      FUN_40388d90(param_1,pbVar11[2]);
                      uVar18 = (uint)*pbVar11;
                    }
                    else if (bVar7 == bVar24) {
                      FUN_4038b380(param_1,pbVar11);
                      uVar18 = (uint)*pbVar11;
                    }
                  }
                }
                else if (bVar2 == 2) {
                  uVar13 = (uint)*(ushort *)(pbVar11 + 2);
                  uVar10 = 0;
                }
                uVar10 = uVar10 + uVar18;
                iVar12 = iVar12 + uVar18;
                pbVar11 = pbVar11 + uVar18;
              } while (uVar10 <= uVar13 - 1);
              FUN_4038aff0(param_1,8,pbVar21);
            }
LAB_4038bd55:
            *param_4 = 0;
          }
LAB_4038bf4a:
          uVar14 = 1;
          goto LAB_4038bf4d;
        }
      }
      else if (iVar12 == 2) {
        bVar7 = param_2[4];
        bVar1 = param_2[1];
        if ((&DAT_3fcc0d40)[param_1 * 0xaf4] == '\0') {
          if (bVar1 == 0 && (bVar7 & 0x7f) == 0) {
            *(undefined1 *)*param_3 = 0;
            *(undefined1 *)(*param_3 + 1) = 0;
            *param_4 = 2;
            goto LAB_4038bf4a;
          }
        }
        else if (bVar1 == 1) {
          if (*(short *)(param_2 + 2) == 0) {
            iVar12 = FUN_4203b928(param_1,bVar7);
            if (iVar12 == 0) goto LAB_4038bc90;
            FUN_4039976c(param_1,bVar7);
            FUN_4039d038(param_1,bVar7,0);
            goto LAB_4038bf4a;
          }
LAB_4038bd24:
          *param_4 = 0;
        }
        else if (bVar1 == 3) {
          if (*(short *)(param_2 + 2) != 0) goto LAB_4038bd24;
          iVar12 = FUN_4203b928(param_1,bVar7,1);
          if (iVar12 != 0) {
            FUN_40399790(param_1,bVar7);
            FUN_4039d038(param_1,bVar7,1);
            goto LAB_4038bd55;
          }
        }
        else if (bVar1 == 0) {
          FUN_40389490(param_1,bVar7,&cStack_25);
          *(bool *)*param_3 = cStack_25 != '\0';
          *(undefined1 *)(*param_3 + 1) = 0;
          *param_4 = 2;
          goto LAB_4038bf4a;
        }
      }
      else if (iVar12 == 0) {
        bVar7 = param_2[1];
        uVar4 = *(ushort *)(param_2 + 2);
        uVar10 = (uint)uVar4;
        uVar5 = (undefined1)uVar4;
        if (bVar7 == 5) {
          (&DAT_3fcc0d41)[param_1 * 0xaf4] = uVar5;
          FUN_403885b4(param_1);
          *param_4 = 0;
          goto LAB_4038bf4a;
        }
        if (bVar7 < 6) {
          if ((bVar7 & 0xfd) == 1) {
            if (uVar10 == 1) {
              if (bVar7 == 3) {
                pcVar26 = (code *)(&DAT_3fcc1014)[param_1 * 0x2bd];
                (&DAT_3fcc0d45)[param_1 * 0xaf4] = uVar5;
                (*pcVar26)(param_1,9);
              }
              else {
                pcVar26 = (code *)(&DAT_3fcc1014)[param_1 * 0x2bd];
                (&DAT_3fcc0d45)[param_1 * 0xaf4] = 0;
                (*pcVar26)(param_1,10);
              }
            }
            goto LAB_4038bd55;
          }
          if (bVar7 == 0) {
            uVar8 = FUN_4039d00c(param_1,(uint)(byte)(&DAT_3fcc0d43)[param_1 * 0xaf4] |
                                         (uint)(byte)(&DAT_3fcc0d45)[param_1 * 0xaf4] * 2);
            *(char *)*param_3 = (char)uVar8;
            *(char *)(*param_3 + 1) = (char)((ushort)uVar8 >> 8);
            uVar14 = 2;
            goto LAB_4038b732;
          }
          goto LAB_4038bc90;
        }
        if (bVar7 == 8) {
          *(undefined *)*param_3 = (&DAT_3fcc0d40)[param_1 * 0xaf4];
          *param_4 = 1;
          goto LAB_4038bf4a;
        }
        if (bVar7 != 9) {
          if (bVar7 != 6) goto LAB_4038bc90;
          iVar12 = FUN_4039cd9c(param_1,param_2,param_3,param_4);
          uVar14 = (uint)(iVar12 == 0);
          if (iVar12 < 1) goto LAB_4038bf4d;
          uVar3 = uVar4 >> 8;
          if (uVar3 == 3) {
            if ((uVar10 & 0xff) == 0xee) {
              puVar15 = *(undefined4 **)(*(int *)(&DAT_3fcc053c + param_1 * 0xaf4) + 0x14);
              if (puVar15 != (undefined4 *)0x0) {
                pbVar21 = (byte *)*puVar15;
LAB_4038b6f5:
                uVar14 = (uint)*pbVar21;
                goto LAB_4038b7cc;
              }
            }
            else {
              pcVar26 = *(code **)(*(int *)(&DAT_3fcc053c + param_1 * 0xaf4) + 0x10);
              if ((pcVar26 != (code *)0x0) &&
                 (__s = (char *)(*pcVar26)((&DAT_3fcc0d47)[param_1 * 0xaf4],uVar10 & 0xff),
                 __s != (char *)0x0)) {
                uVar5 = (undefined1)(uVar4 >> 8);
                if ((uVar4 & 0xff) == 0) {
                  *(undefined1 *)*param_3 = 4;
                  *(undefined1 *)(*param_3 + 1) = uVar5;
                  *(char *)(*param_3 + 2) = *__s;
                  *(char *)(*param_3 + 3) = __s[1];
                  uVar14 = 4;
                }
                else {
                  sVar9 = strlen(__s);
                  uVar14 = ((sVar9 & 0xffff) + 1) * 2 & 0xffff;
                  if (0x800 < uVar14) goto LAB_4038bc90;
                  iVar12 = 2;
                  *(char *)*param_3 = (char)uVar14;
                  *(undefined1 *)(*param_3 + 1) = uVar5;
                  for (uVar10 = 0; (uVar10 & 0xffff) < (sVar9 & 0xffff); uVar10 = uVar10 + 1) {
                    *(char *)(*param_3 + iVar12) = __s[uVar10];
                    *(undefined1 *)(*param_3 + iVar12 + 1) = 0;
                    iVar12 = iVar12 + 2;
                  }
                }
LAB_4038b732:
                *param_4 = uVar14;
                goto LAB_4038bf4a;
              }
            }
          }
          else if (uVar3 < 4) {
            if (uVar3 == 1) {
              uVar5 = FUN_40388640(param_1);
              (&DAT_3fcc0d47)[param_1 * 0xaf4] = uVar5;
              if (((code *)**(undefined4 **)(&DAT_3fcc053c + param_1 * 0xaf4) != (code *)0x0) &&
                 (pbVar21 = (byte *)(*(code *)**(undefined4 **)(&DAT_3fcc053c + param_1 * 0xaf4))(),
                 pbVar21 != (byte *)0x0)) goto LAB_4038b6f5;
            }
            else if (uVar3 == 2) {
              if ((*(code **)(*(int *)(&DAT_3fcc053c + param_1 * 0xaf4) + 4) != (code *)0x0) &&
                 (pbVar21 = (byte *)(**(code **)(*(int *)(&DAT_3fcc053c + param_1 * 0xaf4) + 4))
                                              ((&DAT_3fcc0d47)[param_1 * 0xaf4]),
                 pbVar21 != (byte *)0x0)) {
                uVar4 = *(ushort *)(pbVar21 + 2);
                uVar14 = FUN_4039cd78(param_1,pbVar21);
                if ((uVar14 == 0) || (uVar4 <= uVar14)) {
                  uVar14 = (uint)uVar4;
                }
                if (((&DAT_3fcc0d40)[param_1 * 0xaf4] == 0) ||
                   (pbVar21[5] == (&DAT_3fcc0d40)[param_1 * 0xaf4])) {
                  (&DAT_3fcc0d43)[param_1 * 0xaf4] = pbVar21[7] >> 6 & 1;
                  (&DAT_3fcc0d44)[param_1 * 0xaf4] = pbVar21[7] >> 5 & 1;
                }
                goto LAB_4038b7cc;
              }
            }
          }
          else if (uVar3 == 7) {
            if ((*(code **)(*(int *)(&DAT_3fcc053c + param_1 * 0xaf4) + 0xc) != (code *)0x0) &&
               (pbVar21 = (byte *)(**(code **)(*(int *)(&DAT_3fcc053c + param_1 * 0xaf4) + 0xc))
                                            ((&DAT_3fcc0d47)[param_1 * 0xaf4]),
               pbVar21 != (byte *)0x0)) {
              uVar14 = (uint)*(ushort *)(pbVar21 + 2);
              goto LAB_4038b7cc;
            }
          }
          else if ((uVar3 == 0xf) &&
                  (puVar15 = *(undefined4 **)(*(int *)(&DAT_3fcc053c + param_1 * 0xaf4) + 0x20),
                  puVar15 != (undefined4 *)0x0)) {
            pbVar21 = (byte *)*puVar15;
            uVar14 = puVar15[1];
LAB_4038b7cc:
            *param_3 = (int)pbVar21;
            *param_4 = uVar14;
            goto LAB_4038bf4a;
          }
          goto LAB_4038bc90;
        }
        if ((uVar4 & 0xff) == 0) {
          memset((void *)((param_1 & 0xffff) * 0xaf4 + 0x3fcc0d90),uVar10 & 0xff,0x100);
          pcVar26 = (code *)(&DAT_3fcc1014)[param_1 * 0x2bd];
          (&DAT_3fcc0d40)[param_1 * 0xaf4] = uVar5;
          (*pcVar26)(param_1,7);
LAB_4038b9f4:
          uVar14 = 1;
        }
        else {
          pbVar21 = (byte *)(**(code **)(*(int *)(&DAT_3fcc053c + param_1 * 0xaf4) + 4))
                                      ((&DAT_3fcc0d47)[param_1 * 0xaf4]);
          uVar14 = FUN_4039cd78(param_1,pbVar21);
          iVar12 = 0;
          uVar27 = 0;
          bVar6 = false;
          bVar7 = 0xff;
          uVar18 = 0;
          uVar13 = 0xff;
          do {
            if (uVar14 == 0) {
              uVar16 = (uint)*pbVar21;
              if (uVar16 == 0) break;
            }
            else if (((uVar14 < iVar12 + 2U) || (uVar16 = (uint)*pbVar21, uVar16 == 0)) ||
                    (uVar14 < uVar16 + iVar12)) break;
            bVar1 = pbVar21[1];
            if (bVar1 == 4) {
              bVar7 = pbVar21[3];
            }
            else if (bVar1 == 5) {
              if (((uVar10 & 0xff) == uVar13) && (bVar7 == 0)) {
                FUN_4038b380(param_1,pbVar21);
                uVar16 = (uint)*pbVar21;
                bVar7 = 0;
              }
            }
            else if ((bVar1 == 2) && (uVar13 = (uint)pbVar21[5], (uVar10 & 0xff) == uVar13)) {
              uVar18 = (uint)*(ushort *)(pbVar21 + 2);
              uVar27 = 0;
              bVar6 = true;
            }
            uVar27 = uVar27 + uVar16;
            iVar12 = iVar12 + uVar16;
            pbVar21 = pbVar21 + uVar16;
          } while (uVar27 <= uVar18 - 1);
          uVar14 = 0;
          if (bVar6) {
            memset((void *)((param_1 & 0xffff) * 0xaf4 + 0x3fcc0d90),0,0x100);
            pbVar21 = (byte *)(**(code **)(*(int *)(&DAT_3fcc053c + param_1 * 0xaf4) + 4))
                                        ((&DAT_3fcc0d47)[param_1 * 0xaf4]);
            uVar14 = FUN_4039cd78(param_1,pbVar21);
            uVar13 = 0;
            if (pbVar21 != (byte *)0x0) {
              for (; uVar18 = (uint)*pbVar21, uVar18 != 0; pbVar21 = pbVar21 + uVar18) {
                if (uVar14 == 0) {
                  if (0x1fff < uVar13) break;
                }
                else if ((uVar14 < uVar13 + 2) || (uVar14 < uVar18 + uVar13)) break;
                if ((pbVar21[1] == 2) && ((uint)pbVar21[5] == (uVar10 & 0xff))) {
                  (&DAT_3fcc0d43)[param_1 * 0xaf4] = pbVar21[7] >> 6 & 1;
                  (&DAT_3fcc0d44)[param_1 * 0xaf4] = pbVar21[7] >> 5 & 1;
                  break;
                }
                uVar13 = uVar13 + uVar18;
              }
            }
            (&DAT_3fcc0d40)[param_1 * 0xaf4] = uVar5;
            (&DAT_3fcc0d46)[param_1 * 0xaf4] = 0;
            FUN_4038aff0(param_1,7,0);
            (*(code *)(&DAT_3fcc1014)[param_1 * 0x2bd])(param_1,7);
            goto LAB_4038b9f4;
          }
        }
        *param_4 = 0;
        goto LAB_4038bf4d;
      }
LAB_4038bc90:
      uVar14 = 0;
      goto LAB_4038bf4d;
    }
    iVar12 = *(int *)(&DAT_3fcc053c + param_1 * 0xaf4);
    iVar22 = *(int *)(iVar12 + 0x14);
    if (iVar22 == 0) {
      piVar23 = *(int **)(iVar12 + 0x18);
      if ((piVar23 != (int *)0x0) && (param_2[1] == *(byte *)((int)piVar23 + 6))) {
        if (*(short *)(param_2 + 4) == 7) {
          uVar4 = *(ushort *)(piVar23 + 1);
          *param_3 = *piVar23;
          *param_4 = (uint)uVar4;
          goto LAB_4038bf4a;
        }
        goto LAB_4038bc90;
      }
    }
    else if (param_2[1] == *(byte *)(iVar22 + 4)) {
      if (*(short *)(param_2 + 4) == 4) {
        puVar20 = *(uint **)(iVar22 + 8);
      }
      else {
        if (*(short *)(param_2 + 4) != 5) goto LAB_4038bc90;
        puVar20 = *(uint **)((uint)*(ushort *)(param_2 + 2) * 4 + *(int *)(iVar22 + 0xc));
      }
      uVar14 = *puVar20;
      *param_3 = (int)puVar20;
      *param_4 = uVar14;
      goto LAB_4038bf4a;
    }
    pbVar21 = *(byte **)(iVar12 + 0x1c);
    if ((pbVar21 != (byte *)0x0) && (param_2[1] == *pbVar21)) {
      if (*(short *)(param_2 + 4) == 2) {
        uVar14 = *(uint *)(pbVar21 + 5);
        *param_3 = *(int *)(pbVar21 + 1);
        *param_4 = uVar14;
        goto LAB_4038bf4a;
      }
      goto LAB_4038bc90;
    }
    if ((&DAT_3fcc0e90)[param_1 * 0xaf4] != 0) {
      piVar23 = &DAT_3fcc0d50 + (param_1 & 0xffff) * 0x2bd;
      bVar7 = 0;
      do {
        if (((*piVar23 != 0) && (pcVar26 = *(code **)(*piVar23 + 8), pcVar26 != (code *)0x0)) &&
           (iVar12 = (*pcVar26)(param_1,param_2,param_3,param_4), iVar12 == 0)) goto LAB_4038bf4a;
        bVar7 = bVar7 + 1;
        piVar23 = piVar23 + 1;
      } while (bVar7 < (byte)(&DAT_3fcc0e90)[param_1 * 0xaf4]);
    }
  }
  iVar12 = FUN_4039d310(param_1,param_2,param_3,param_4);
  goto LAB_4038be10;
LAB_4038bded:
  iVar12 = (*pcVar26)(param_1,param_2,param_3,param_4);
LAB_4038be10:
  uVar14 = (iVar12 >> 0x1f) + 1;
LAB_4038bf4d:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar14;
}
