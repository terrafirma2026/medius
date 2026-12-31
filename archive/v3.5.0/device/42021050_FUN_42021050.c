/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021050 FUN_42021050 */

int FUN_42021050(int param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  char *pcVar8;
  ushort *puVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte bVar15;
  byte *pbVar16;
  void *pvVar17;
  byte *pbVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  byte *pbVar22;
  char *pcVar23;
  char *pcVar24;
  undefined2 *puVar25;
  undefined1 *puVar26;
  int *piVar27;
  uint *puVar28;
  uint *puVar29;
  size_t sVar30;
  size_t sVar31;
  size_t sVar32;
  undefined4 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  uint local_310 [64];
  undefined4 auStack_210 [32];
  byte local_190 [99];
  char local_12d;
  byte local_12c [28];
  byte abStack_110 [36];
  byte *pbStack_ec;
  int iStack_e8;
  size_t sStack_e4;
  byte *pbStack_e0;
  char cStack_d9;
  undefined1 uStack_d8;
  char local_d7 [7];
  undefined1 auStack_d0 [4];
  size_t sStack_cc;
  size_t sStack_c8;
  size_t sStack_c4;
  undefined1 uStack_c0;
  undefined1 uStack_bf;
  char acStack_be [14];
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  byte *pbStack_a4;
  int iStack_a0;
  int iStack_9c;
  size_t sStack_98;
  byte *local_94;
  undefined8 local_90;
  uint local_88;
  uint uStack_84;
  byte *pbStack_80;
  void *pvStack_7c;
  byte *pbStack_78;
  char *pcStack_74;
  byte *pbStack_70;
  size_t sStack_6c;
  int iStack_68;
  uint uStack_64;
  size_t sStack_60;
  char *pcStack_5c;
  uint local_58;
  uint uStack_54;
  uint local_50;
  uint uStack_4c;
  char *pcStack_48;
  int iStack_44;
  char *pcStack_40;
  uint uStack_3c;
  size_t sStack_38;
  byte *pbStack_34;
  int iStack_30;

  iStack_b0 = param_4;
  iStack_ac = param_5;
  iStack_a8 = param_6;
  pbStack_a4 = param_3;
  iStack_a0 = param_2;
  iStack_9c = param_1;
  puVar4 = (undefined4 *)FUN_42023fb0(param_1);
  pcStack_5c = (char *)*puVar4;
  sStack_6c = strlen(pcStack_5c);
  if ((iStack_9c != 0) && (*(int *)(iStack_9c + 0x28) == 0)) {
    FUN_4201cfc4(iStack_9c);
  }
  if (((*(uint *)(iStack_a0 + 100) & 1) == 0) && ((*(ushort *)(iStack_a0 + 0xc) & 0x200) == 0)) {
    FUN_40376ec8(*(undefined4 *)(iStack_a0 + 0x58));
  }
  if ((((*(ushort *)(iStack_a0 + 0xc) & 8) == 0) || (*(int *)(iStack_a0 + 0x10) == 0)) &&
     (iVar5 = FUN_4201d5c8(iStack_9c,iStack_a0), iVar5 != 0)) {
    if (((*(uint *)(iStack_a0 + 100) & 1) == 0) && ((*(ushort *)(iStack_a0 + 0xc) & 0x200) == 0)) {
      FUN_40376f6c(*(undefined4 *)(iStack_a0 + 0x58));
    }
    return -1;
  }
  if (((*(ushort *)(iStack_a0 + 0xc) & 0x1a) == 10) && (-1 < *(short *)(iStack_a0 + 0xe))) {
    if (((*(uint *)(iStack_a0 + 100) & 1) == 0) && ((*(ushort *)(iStack_a0 + 0xc) & 0x200) == 0)) {
      FUN_40376f6c(*(undefined4 *)(iStack_a0 + 0x58));
    }
    iVar5 = FUN_42023ce8(iStack_9c,iStack_a0,pbStack_a4,iStack_b0,iStack_ac,iStack_a8);
    return iVar5;
  }
  pbVar10 = local_12c;
  pbStack_ec = pbVar10;
  sStack_e4 = 0;
  iStack_e8 = 0;
  sStack_c8 = 0;
  sStack_c4 = 0;
  local_90._0_4_ = 0;
  pcStack_40 = (char *)0x0;
  iStack_44 = 0;
  pbStack_78 = (byte *)0x0;
  sStack_60 = 0;
  pcStack_48 = (char *)0x0;
  iStack_68 = 0;
  auStack_210[0] = 0xffffffff;
  local_88 = 0;
  uStack_84 = 0;
  pbStack_34 = local_12c;
  pbVar13 = (byte *)0x0;
LAB_420211a8:
  for (pbVar22 = pbStack_a4; (*pbVar22 != 0 && (*pbVar22 != 0x25)); pbVar22 = pbVar22 + 1) {
  }
  iVar5 = (int)pbVar22 - (int)pbStack_a4;
  if (iVar5 != 0) {
    *(byte **)pbVar10 = pbStack_a4;
    *(int *)(pbVar10 + 4) = iVar5;
    sStack_e4 = sStack_e4 + iVar5;
    pbVar10 = pbVar10 + 8;
    iStack_e8 = iStack_e8 + 1;
    if (7 < iStack_e8) {
      iVar6 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec);
      if (iVar6 != 0) goto LAB_42023ca4;
      pbVar10 = local_12c;
    }
    iStack_68 = iStack_68 + iVar5;
  }
  if (*pbVar22 != 0) {
    acStack_be[0] = '\0';
    sStack_98 = 0xffffffff;
    pbStack_80 = pbVar22 + 1;
    pbStack_70 = (byte *)0x0;
    bVar1 = false;
    uVar11 = 0;
    pbVar14 = pbVar13;
    do {
      iVar5 = iStack_a8;
      sVar30 = sStack_c4;
      bVar15 = *pbStack_80;
      pbStack_80 = pbStack_80 + 1;
      local_94 = (byte *)(uint)bVar15;
LAB_42021250:
      pbVar18 = pbVar14;
      switch(local_94) {
      case (byte *)0x20:
        if (acStack_be[0] == '\0') {
          acStack_be[0] = ' ';
LAB_420213ee:
        }
        break;
      default:
        if (local_94 != (byte *)0x0) {
          puVar28 = local_310;
          local_190[0] = (byte)local_94;
          pvStack_7c = (void *)0x0;
          pcStack_74 = (char *)0x0;
          puVar29 = (uint *)0x180;
          goto LAB_4202319c;
        }
        goto LAB_42023c68;
      case (byte *)0x23:
        uVar21 = 1;
        goto LAB_420215db;
      case (byte *)0x27:
        iVar5 = FUN_42023fb0(iStack_9c);
        pcStack_48 = *(char **)(iVar5 + 4);
        sStack_60 = strlen(pcStack_48);
        iVar5 = FUN_42023fb0(iStack_9c);
        pbStack_78 = *(byte **)(iVar5 + 8);
        if (((sStack_60 == 0) || (pbStack_78 == (byte *)0x0)) || (*pbStack_78 == 0)) break;
        uVar21 = 0x400;
        goto LAB_420215db;
      case (byte *)0x2a:
        uVar21 = (uint)*pbStack_80;
        if (uVar21 - 0x30 < 10) {
          iVar5 = 0;
          local_94 = pbStack_80 + 1;
          do {
            iVar5 = iVar5 * 10 + (uVar21 - 0x30);
            uVar21 = (uint)*local_94;
            local_94 = local_94 + 1;
          } while (uVar21 - 0x30 < 10);
          if (uVar21 != 0x24) {
LAB_42021238:
            bVar1 = false;
            break;
          }
          if (0x20 < iVar5) goto LAB_42023ca4;
          iVar5 = iVar5 + -1;
          if (iVar5 < (int)sStack_c4) {
            pbStack_70 = (byte *)local_310[iVar5 * 2];
          }
          else {
            puVar4 = (undefined4 *)
                     FUN_42020b80(iVar5,pbVar22,&iStack_b0,&sStack_c4,local_310,auStack_210,
                                  &sStack_c8);
            pbStack_70 = (byte *)*puVar4;
          }
          pbStack_80 = local_94;
        }
        else {
          if ((int)pbVar14 < (int)sStack_c4) {
            puVar28 = local_310 + (int)pbVar13 * 2;
          }
          else {
            iStack_a8 = iStack_a8 + 4;
            if ((int)sStack_c4 < 0x20) {
              sStack_c4 = sStack_c4 + 1;
              if (iStack_a8 < 0x19) {
                iVar5 = iStack_ac;
              }
              else {
                if (iVar5 < 0x19) {
                  iStack_a8 = 0x24;
                }
                iVar5 = iStack_b0;
              }
              pbStack_70 = *(byte **)(iVar5 + iStack_a8 + -4);
              local_310[sVar30 * 2] = (uint)pbStack_70;
              pbVar14 = pbVar14 + 1;
              goto LAB_420213d3;
            }
            if (iStack_a8 < 0x19) {
              iVar5 = iStack_ac;
            }
            else {
              if (iVar5 < 0x19) {
                iStack_a8 = 0x24;
              }
              iVar5 = iStack_b0;
            }
            puVar28 = (uint *)(iVar5 + iStack_a8 + -4);
          }
          pbStack_70 = (byte *)*puVar28;
          pbVar14 = pbVar14 + 1;
        }
LAB_420213d3:
        if ((int)pbStack_70 < 0) {
          pbStack_70 = (byte *)-(int)pbStack_70;
switchD_42021264_caseD_2d:
          uVar21 = 4;
LAB_420215db:
          uVar11 = uVar11 | uVar21;
        }
        break;
      case (byte *)0x2b:
        acStack_be[0] = '+';
        goto LAB_420213ee;
      case (byte *)0x2d:
        goto switchD_42021264_caseD_2d;
      case (byte *)0x2e:
        pbVar18 = pbStack_80 + 1;
        local_94 = (byte *)(uint)*pbStack_80;
        if ((byte *)(uint)*pbStack_80 != (byte *)0x2a) {
          pbVar16 = (byte *)0x0;
          while( true ) {
            pbStack_80 = pbVar18;
            if ((byte *)0x9 < local_94 + -0x30) break;
            pbVar16 = local_94 + -0x30 + (int)pbVar16 * 10;
            bVar15 = *pbVar18;
            pbVar18 = pbVar18 + 1;
            local_94 = (byte *)(uint)bVar15;
          }
          sStack_98 = (uint)((int)pbVar16 >= -1) * (int)pbVar16 - (uint)((int)pbVar16 < -1);
          pbVar18 = pbStack_70;
          goto LAB_4202124d;
        }
        uVar21 = (uint)pbStack_80[1];
        if (uVar21 - 0x30 < 10) {
          local_94 = pbStack_80 + 2;
          iVar5 = 0;
          do {
            iVar5 = iVar5 * 10 + (uVar21 - 0x30);
            uVar21 = (uint)*local_94;
            local_94 = local_94 + 1;
          } while (uVar21 - 0x30 < 10);
          if (uVar21 != 0x24) {
            pbStack_80 = pbVar18;
            goto LAB_42021238;
          }
          if (0x20 < iVar5) goto LAB_42023ca4;
          iVar5 = iVar5 + -1;
          if (iVar5 < (int)sStack_c4) {
            uVar21 = local_310[iVar5 * 2];
          }
          else {
            puVar28 = (uint *)FUN_42020b80(iVar5,pbVar22,&iStack_b0,&sStack_c4,local_310,auStack_210
                                           ,&sStack_c8);
            uVar21 = *puVar28;
          }
          pbVar18 = local_94;
        }
        else {
          if ((int)pbVar14 < (int)sStack_c4) {
            puVar28 = local_310 + (int)pbVar13 * 2;
          }
          else {
            if ((int)sStack_c4 < 0x20) {
              sStack_c4 = sStack_c4 + 1;
              iStack_a8 = iStack_a8 + 4;
              if (iStack_a8 < 0x19) {
                iVar5 = iStack_ac;
              }
              else {
                if (iVar5 < 0x19) {
                  iStack_a8 = 0x24;
                }
                iVar5 = iStack_b0;
              }
              uVar21 = *(uint *)(iVar5 + iStack_a8 + -4);
              local_310[sVar30 * 2] = uVar21;
              pbVar14 = pbVar14 + 1;
              goto LAB_42021514;
            }
            iStack_a8 = iStack_a8 + 4;
            if (iStack_a8 < 0x19) {
              iVar5 = iStack_ac;
            }
            else {
              if (iVar5 < 0x19) {
                iStack_a8 = 0x24;
              }
              iVar5 = iStack_b0;
            }
            puVar28 = (uint *)(iVar5 + iStack_a8 + -4);
          }
          uVar21 = *puVar28;
          pbVar14 = pbVar14 + 1;
        }
LAB_42021514:
        sStack_98 = ((int)uVar21 >= -1) * uVar21 - (uint)((int)uVar21 < -1);
        pbStack_80 = pbVar18;
        break;
      case (byte *)0x30:
        uVar21 = 0x80;
        goto LAB_420215db;
      case (byte *)0x31:
      case (byte *)0x32:
      case (byte *)0x33:
      case (byte *)0x34:
      case (byte *)0x35:
      case (byte *)0x36:
      case (byte *)0x37:
      case (byte *)0x38:
      case (byte *)0x39:
        pbVar18 = (byte *)0x0;
        do {
          pbVar18 = local_94 + (int)pbVar18 * 10 + -0x30;
          local_94 = (byte *)(uint)*pbStack_80;
          pbStack_80 = pbStack_80 + 1;
        } while (local_94 + -0x30 < (byte *)0xa);
        if (local_94 != (byte *)0x24) goto LAB_4202124d;
        if (0x20 < (int)pbVar18) goto LAB_42023ca4;
        pbVar13 = pbVar18 + -1;
        bVar1 = true;
        break;
      case (byte *)0x41:
      case (byte *)0x45:
      case (byte *)0x46:
      case (byte *)0x47:
      case (byte *)0x61:
      case (byte *)0x65:
      case (byte *)0x66:
      case (byte *)0x67:
        if (bVar1) {
          if ((int)pbVar13 < (int)sStack_c4) {
            local_88 = local_310[(int)pbVar13 * 2];
            uStack_84 = local_310[(int)pbVar13 * 2 + 1];
          }
          else {
            puVar28 = (uint *)FUN_42020b80(pbVar13,pbVar22,&iStack_b0,&sStack_c4,local_310,
                                           auStack_210,&sStack_c8);
            local_88 = *puVar28;
            uStack_84 = puVar28[1];
          }
        }
        else {
          pbVar18 = pbVar14 + 1;
          if ((int)pbVar14 < (int)sStack_c4) {
            local_88 = local_310[(int)pbVar13 * 2];
            uStack_84 = local_310[(int)pbVar13 * 2 + 1];
          }
          else {
            uVar21 = iStack_a8 + 7U & 0xfffffff8;
            iStack_a8 = uVar21 + 8;
            if ((int)sStack_c4 < 0x20) {
              if (iStack_a8 < 0x19) {
                iVar5 = iStack_ac;
              }
              else {
                if ((int)uVar21 < 0x19) {
                  iStack_a8 = 0x28;
                }
                iVar5 = iStack_b0;
              }
              local_88 = *(uint *)(iVar5 + iStack_a8 + -8);
              uVar21 = *(uint *)(iVar5 + iStack_a8 + -4);
              iVar5 = sStack_c4 * 2;
              sStack_c4 = sStack_c4 + 1;
              uStack_84 = uVar21;
              local_310[iVar5] = local_88;
              local_310[sVar30 * 2 + 1] = uVar21;
            }
            else {
              if (iStack_a8 < 0x19) {
                iVar5 = iStack_ac;
              }
              else {
                if ((int)uVar21 < 0x19) {
                  iStack_a8 = 0x28;
                }
                iVar5 = iStack_b0;
              }
              uStack_84 = *(uint *)(iVar5 + iStack_a8 + -4);
              local_88 = *(uint *)(iVar5 + iStack_a8 + -8);
            }
          }
        }
        local_50 = local_88;
        uStack_4c = uStack_84 & 0x7fffffff;
        iVar5 = __unorddf2(local_88,uStack_4c,0xffffffff,0x7fefffff);
        if ((iVar5 == 0) && (iVar5 = __ledf2(local_50,uStack_4c,0xffffffff,0x7fefffff), 0 < iVar5))
        {
          iVar5 = __ltdf2(local_88,uStack_84,0,0);
          if (iVar5 < 0) {
            acStack_be[0] = '-';
          }
          pbStack_a4 = &DAT_3c0576bb;
          if ((int)local_94 < 0x48) {
            pbStack_a4 = &DAT_3c0576b7;
          }
LAB_42021c20:
          uVar11 = uVar11 & 0xffffff7f;
          pvStack_7c = (void *)0x0;
          sStack_98 = 3;
          goto LAB_420231a6;
        }
        uVar34 = __unorddf2(local_88,uStack_84);
        uVar35 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),pbStack_a4);
        if ((int)uVar34 != 0) {
          if ((int)uStack_84 < 0) {
            acStack_be[0] = '-';
          }
          pbStack_a4 = &DAT_3c0576c3;
          if ((int)local_94 < 0x48) {
            pbStack_a4 = &DAT_3c0576bf;
          }
          goto LAB_42021c20;
        }
        uVar21 = (uint)local_94 & 0xffffffdf;
        if (uVar21 == 0x41) {
          uStack_c0 = 0x30;
          uStack_bf = 0x58;
          if (local_94 == (byte *)0x61) {
            uStack_bf = 0x78;
          }
          pvStack_7c = (void *)0x0;
          pbStack_a4 = local_190;
          uVar35 = CONCAT44(local_94,pbStack_a4);
          uVar11 = uVar11 | 2;
          if (99 < (int)sStack_98) {
            uVar35 = FUN_42009528(iStack_9c,sStack_98 + 1);
            pvVar17 = (void *)uVar35;
            if (pvVar17 == (void *)0x0) {
              *(ushort *)(iStack_a0 + 0xc) = *(ushort *)(iStack_a0 + 0xc) | 0x40;
              pbStack_a4 = (byte *)0x0;
              goto LAB_42023ca4;
            }
LAB_42021cce:
            pvStack_7c = pvVar17;
          }
        }
        else {
          if (sStack_98 == 0xffffffff) {
            sStack_98 = 6;
          }
          else {
            if ((sStack_98 != 0) || (uVar21 != 0x47)) {
              pvVar17 = (void *)0x0;
              goto LAB_42021cce;
            }
            sStack_98 = 1;
          }
          pvStack_7c = (void *)0x0;
        }
        pbStack_a4 = (byte *)uVar35;
        uStack_64 = uVar11 | 0x100;
        if ((int)uStack_84 < 0) {
          uStack_54 = uStack_84 ^ 0x80000000;
          uStack_3c = 0x2d;
        }
        else {
          uStack_54 = uStack_84;
          uStack_3c = 0;
        }
        local_58 = local_88;
        if (uVar21 != 0x41) {
          uVar33 = 3;
          sVar30 = sStack_98;
          if (uVar21 != 0x46) {
            sVar30 = (uVar21 == 0x45) + sStack_98;
            uVar33 = 2;
          }
          pbStack_a4 = (byte *)FUN_42024158(iStack_9c,(int)((ulonglong)uVar35 >> 0x20),local_88,
                                            uStack_54,uVar33,sVar30,&sStack_cc,auStack_d0,
                                            &pbStack_e0);
          if (uVar21 == 0x47) {
            if ((uVar11 & 1) == 0) goto LAB_42021edf;
            pbVar13 = pbStack_a4 + sVar30;
          }
          else {
            pbVar13 = pbStack_a4 + sVar30;
            if (uVar21 == 0x46) {
              if ((*pbStack_a4 == 0x30) && (iVar5 = __nedf2(local_58,uStack_54,0,0), iVar5 != 0)) {
                sStack_cc = -(sVar30 - 1);
              }
              pbVar13 = pbVar13 + sStack_cc;
            }
          }
          iVar5 = __eqdf2(local_58,uStack_54,0,0);
          if (iVar5 == 0) {
            pbStack_e0 = pbVar13;
          }
          while (pbVar22 = pbStack_e0, pbStack_e0 < pbVar13) {
            pbStack_e0 = pbStack_e0 + 1;
            *pbVar22 = 0x30;
          }
LAB_42021edf:
          local_90._0_4_ = (int)pbStack_e0 - (int)pbStack_a4;
          if (uVar21 != 0x47) goto LAB_42021f88;
          if ((-4 < (int)sStack_cc) && ((int)sStack_cc <= (int)sStack_98)) {
            if ((int)sStack_cc < (int)(uint)local_90) {
              sStack_98 = (uint)local_90 + sStack_6c;
              local_94 = (byte *)0x67;
              if ((int)sStack_cc < 1) {
                sVar30 = -(sStack_cc - 1);
                sVar32 = sStack_98;
                goto LAB_42022104;
              }
            }
            else {
              local_94 = (byte *)0x67;
              sStack_98 = sStack_cc;
              sVar30 = sStack_cc;
              sVar32 = sStack_6c;
              if ((uVar11 & 1) != 0) {
LAB_42022104:
                local_94 = (byte *)0x67;
                sStack_98 = sVar32 + sVar30;
              }
            }
            goto LAB_42022120;
          }
          local_94 = local_94 + -2;
          sVar30 = sStack_cc;
          goto LAB_42021f90;
        }
        uVar35 = FUN_42023fc0(local_88,uStack_54,&sStack_cc);
        local_90 = __muldf3((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0,0x3fc00000);
        iVar5 = __eqdf2((int)local_90,(int)((ulonglong)local_90 >> 0x20),0,0);
        if (iVar5 == 0) {
          sStack_cc = 1;
        }
        pcStack_74 = "0123456789ABCDEF";
        if (local_94 == (byte *)0x61) {
          pcStack_74 = "0123456789abcdef";
        }
        pbVar13 = pbStack_a4;
        sVar30 = sStack_98;
        uVar35 = local_90;
        goto LAB_42021d72;
      case (byte *)0x43:
      case (byte *)0x63:
        if (bVar1) {
          if ((int)pbVar13 < (int)sStack_c4) {
            local_190[0] = (byte)local_310[(int)pbVar13 * 2];
          }
          else {
            pbVar13 = (byte *)FUN_42020b80(pbVar13,pbVar22,&iStack_b0,&sStack_c4,local_310,
                                           auStack_210,&sStack_c8);
            local_190[0] = *pbVar13;
          }
        }
        else {
          pbVar18 = pbVar14 + 1;
          if ((int)pbVar14 < (int)sStack_c4) {
            local_190[0] = (byte)local_310[(int)pbVar13 * 2];
          }
          else {
            iStack_a8 = iStack_a8 + 4;
            if ((int)sStack_c4 < 0x20) {
              sStack_c4 = sStack_c4 + 1;
              if (iStack_a8 < 0x19) {
                iVar5 = iStack_ac;
              }
              else {
                if (iVar5 < 0x19) {
                  iStack_a8 = 0x24;
                }
                iVar5 = iStack_b0;
              }
              uVar21 = *(uint *)(iVar5 + iStack_a8 + -4);
              local_310[sVar30 * 2] = uVar21;
              local_190[0] = (byte)uVar21;
            }
            else {
              if (iStack_a8 < 0x19) {
                iVar5 = iStack_ac;
              }
              else {
                if (iVar5 < 0x19) {
                  iStack_a8 = 0x24;
                }
                iVar5 = iStack_b0;
              }
              local_190[0] = *(byte *)(iVar5 + iStack_a8 + -4);
            }
          }
        }
        puVar29 = local_310;
        pvStack_7c = (void *)0x0;
        pcStack_74 = (char *)0x0;
        puVar28 = (uint *)0x180;
LAB_4202319c:
        pcStack_74 = (char *)0x0;
        pvStack_7c = (void *)0x0;
        sStack_98 = 1;
        acStack_be[0] = '\0';
        sVar32 = 0;
        iVar5 = 0;
        sVar30 = 0;
        pbStack_a4 = (byte *)((int)puVar28 + (int)puVar29);
        goto LAB_420231b1;
      case (byte *)0x44:
        uVar11 = uVar11 | 0x10;
      case (byte *)0x64:
      case (byte *)0x69:
        if ((uVar11 & 0x20) == 0) {
          if ((uVar11 & 0x10) == 0) {
            if ((uVar11 & 0x40) == 0) {
              if ((uVar11 & 0x200) == 0) {
                if (bVar1) {
                  if ((int)pbVar13 < (int)sStack_c4) {
                    uVar21 = local_310[(int)pbVar13 * 2];
                  }
                  else {
                    puVar28 = (uint *)FUN_42020b80(pbVar13,pbVar22,&iStack_b0,&sStack_c4,local_310,
                                                   auStack_210,&sStack_c8);
                    uVar21 = *puVar28;
                  }
                }
                else {
                  pbVar18 = pbVar14 + 1;
                  if ((int)pbVar14 < (int)sStack_c4) {
                    uVar21 = local_310[(int)pbVar13 * 2];
                  }
                  else {
                    iStack_a8 = iStack_a8 + 4;
                    if ((int)sStack_c4 < 0x20) {
                      sStack_c4 = sStack_c4 + 1;
                      if (iStack_a8 < 0x19) {
                        iVar5 = iStack_ac;
                      }
                      else {
                        if (iVar5 < 0x19) {
                          iStack_a8 = 0x24;
                        }
                        iVar5 = iStack_b0;
                      }
                      uVar21 = *(uint *)(iVar5 + iStack_a8 + -4);
                      local_310[sVar30 * 2] = uVar21;
                    }
                    else {
                      if (iStack_a8 < 0x19) {
                        iVar5 = iStack_ac;
                      }
                      else {
                        if (iVar5 < 0x19) {
                          iStack_a8 = 0x24;
                        }
                        iVar5 = iStack_b0;
                      }
                      uVar21 = *(uint *)(iVar5 + iStack_a8 + -4);
                    }
                  }
                }
                uVar12 = (int)uVar21 >> 0x1f;
                goto LAB_42021a79;
              }
              if (bVar1) {
                if ((int)pbVar13 < (int)sStack_c4) {
                  cVar3 = (char)local_310[(int)pbVar13 * 2];
                }
                else {
                  pcVar8 = (char *)FUN_42020b80(pbVar13,pbVar22,&iStack_b0,&sStack_c4,local_310,
                                                auStack_210,&sStack_c8);
                  cVar3 = *pcVar8;
                }
              }
              else {
                pbVar18 = pbVar14 + 1;
                if ((int)pbVar14 < (int)sStack_c4) {
                  cVar3 = (char)local_310[(int)pbVar13 * 2];
                }
                else {
                  iStack_a8 = iStack_a8 + 4;
                  if ((int)sStack_c4 < 0x20) {
                    sStack_c4 = sStack_c4 + 1;
                    if (iStack_a8 < 0x19) {
                      iVar5 = iStack_ac;
                    }
                    else {
                      if (iVar5 < 0x19) {
                        iStack_a8 = 0x24;
                      }
                      iVar5 = iStack_b0;
                    }
                    uVar21 = *(uint *)(iVar5 + iStack_a8 + -4);
                    local_310[sVar30 * 2] = uVar21;
                    cVar3 = (char)uVar21;
                  }
                  else {
                    if (iStack_a8 < 0x19) {
                      iVar5 = iStack_ac;
                    }
                    else {
                      if (iVar5 < 0x19) {
                        iStack_a8 = 0x24;
                      }
                      iVar5 = iStack_b0;
                    }
                    cVar3 = *(char *)(iVar5 + iStack_a8 + -4);
                  }
                }
              }
              uVar21 = (uint)cVar3;
            }
            else if (bVar1) {
              if ((int)pbVar13 < (int)sStack_c4) {
                uVar21 = (uint)(short)local_310[(int)pbVar13 * 2];
              }
              else {
                psVar7 = (short *)FUN_42020b80(pbVar13,pbVar22,&iStack_b0,&sStack_c4,local_310,
                                               auStack_210,&sStack_c8);
                uVar21 = (uint)*psVar7;
              }
            }
            else {
              pbVar18 = pbVar14 + 1;
              if ((int)pbVar14 < (int)sStack_c4) {
                uVar21 = (uint)(short)local_310[(int)pbVar13 * 2];
              }
              else {
                iStack_a8 = iStack_a8 + 4;
                if ((int)sStack_c4 < 0x20) {
                  sStack_c4 = sStack_c4 + 1;
                  if (iStack_a8 < 0x19) {
                    iVar5 = iStack_ac;
                  }
                  else {
                    if (iVar5 < 0x19) {
                      iStack_a8 = 0x24;
                    }
                    iVar5 = iStack_b0;
                  }
                  uVar21 = *(uint *)(iVar5 + iStack_a8 + -4);
                  local_310[sVar30 * 2] = uVar21;
                  uVar21 = (uint)(short)uVar21;
                }
                else {
                  if (iStack_a8 < 0x19) {
                    iVar5 = iStack_ac;
                  }
                  else {
                    if (iVar5 < 0x19) {
                      iStack_a8 = 0x24;
                    }
                    iVar5 = iStack_b0;
                  }
                  uVar21 = (uint)*(short *)(iVar5 + iStack_a8 + -4);
                }
              }
            }
          }
          else if (bVar1) {
            if ((int)pbVar13 < (int)sStack_c4) {
              uVar21 = local_310[(int)pbVar13 * 2];
            }
            else {
              puVar28 = (uint *)FUN_42020b80(pbVar13,pbVar22,&iStack_b0,&sStack_c4,local_310,
                                             auStack_210,&sStack_c8);
              uVar21 = *puVar28;
            }
          }
          else {
            pbVar18 = pbVar14 + 1;
            if ((int)pbVar14 < (int)sStack_c4) {
              uVar21 = local_310[(int)pbVar13 * 2];
            }
            else {
              iStack_a8 = iStack_a8 + 4;
              if ((int)sStack_c4 < 0x20) {
                sStack_c4 = sStack_c4 + 1;
                if (iStack_a8 < 0x19) {
                  iVar5 = iStack_ac;
                }
                else {
                  if (iVar5 < 0x19) {
                    iStack_a8 = 0x24;
                  }
                  iVar5 = iStack_b0;
                }
                uVar21 = *(uint *)(iVar5 + iStack_a8 + -4);
                local_310[sVar30 * 2] = uVar21;
              }
              else {
                if (iStack_a8 < 0x19) {
                  iVar5 = iStack_ac;
                }
                else {
                  if (iVar5 < 0x19) {
                    iStack_a8 = 0x24;
                  }
                  iVar5 = iStack_b0;
                }
                uVar21 = *(uint *)(iVar5 + iStack_a8 + -4);
              }
            }
          }
          uVar12 = (int)uVar21 >> 0x1f;
        }
        else if (bVar1) {
          if ((int)pbVar13 < (int)sStack_c4) {
            uVar21 = local_310[(int)pbVar13 * 2];
            uVar12 = local_310[(int)pbVar13 * 2 + 1];
          }
          else {
            puVar28 = (uint *)FUN_42020b80(pbVar13,pbVar22,&iStack_b0,&sStack_c4,local_310,
                                           auStack_210,&sStack_c8);
            uVar21 = *puVar28;
            uVar12 = puVar28[1];
          }
        }
        else {
          pbVar18 = pbVar14 + 1;
          if ((int)pbVar14 < (int)sStack_c4) {
            uVar21 = local_310[(int)pbVar13 * 2];
            uVar12 = local_310[(int)pbVar13 * 2 + 1];
          }
          else {
            uVar21 = iStack_a8 + 7U & 0xfffffff8;
            iStack_a8 = uVar21 + 8;
            if ((int)sStack_c4 < 0x20) {
              sStack_c4 = sStack_c4 + 1;
              if (iStack_a8 < 0x19) {
                iVar5 = iStack_ac;
              }
              else {
                if ((int)uVar21 < 0x19) {
                  iStack_a8 = 0x28;
                }
                iVar5 = iStack_b0;
              }
              uVar21 = *(uint *)(iVar5 + iStack_a8 + -8);
              uVar12 = *(uint *)(iVar5 + iStack_a8 + -4);
              local_310[sVar30 * 2] = uVar21;
              local_310[sVar30 * 2 + 1] = uVar12;
            }
            else {
              if (iStack_a8 < 0x19) {
                iVar5 = iStack_ac;
              }
              else {
                if ((int)uVar21 < 0x19) {
                  iStack_a8 = 0x28;
                }
                iVar5 = iStack_b0;
              }
              uVar21 = *(uint *)(iVar5 + iStack_a8 + -8);
              uVar12 = *(uint *)(iVar5 + iStack_a8 + -4);
            }
          }
        }
LAB_42021a79:
        if ((int)uVar12 < 0) {
          uVar12 = -uVar12;
          if (uVar21 != 0) {
            uVar12 = uVar12 - 1;
          }
          uVar21 = -uVar21;
          acStack_be[0] = '-';
          iVar5 = 1;
LAB_42022f94:
          if ((int)sStack_98 < 0) {
LAB_42022fc0:
            if (iVar5 == 1) goto LAB_42023014;
            if (iVar5 == 2) {
              pbStack_a4 = local_12c;
              do {
                pbStack_a4 = pbStack_a4 + -1;
                uVar19 = uVar21 & 0xf;
                uVar21 = (uint)(CONCAT44(uVar12,uVar21) >> 4);
                uVar12 = uVar12 >> 4;
                *pbStack_a4 = pcStack_40[uVar19];
              } while (uVar21 != 0 || uVar12 != 0);
            }
            else {
              pbStack_a4 = local_12c;
              do {
                pbVar13 = pbStack_a4;
                pbStack_a4 = pbStack_a4 + -1;
                uVar19 = uVar21 & 7;
                uVar21 = (uint)(CONCAT44(uVar12,uVar21) >> 3);
                uVar12 = uVar12 >> 3;
                *pbStack_a4 = (char)uVar19 + 0x30;
              } while (uVar21 != 0 || uVar12 != 0);
              if ((uVar19 != 0) && ((uVar11 & 1) != 0)) {
                pbStack_a4[-1] = 0x30;
                pbStack_a4 = pbVar13 + -2;
              }
            }
          }
          else {
            uVar19 = uVar11;
LAB_42022fa5:
            uVar11 = uVar19 & 0xffffff7f;
            if ((uVar21 != 0 || uVar12 != 0) || (sStack_98 != 0)) goto LAB_42022fc0;
            sStack_98 = 0;
            puVar28 = local_310;
            pbStack_a4 = local_12c;
            if ((iVar5 == 0) && (sStack_98 = uVar19 & 1, sStack_98 != 0)) {
              local_12d = '0';
              sStack_98 = 0;
              puVar29 = (uint *)0x1e3;
              goto LAB_4202314b;
            }
          }
          goto LAB_42023150;
        }
        iVar5 = 1;
        uVar19 = uVar11;
        if (-1 < (int)sStack_98) goto LAB_42022fa5;
LAB_42023014:
        uVar35 = CONCAT44(uVar12,uVar21);
        if ((uVar12 != 0) || (9 < uVar21)) {
          local_90._0_4_ = 0;
          pbStack_a4 = local_12c;
          goto LAB_4202303d;
        }
        puVar29 = local_310;
        local_12d = (char)uVar21 + '0';
        puVar28 = (uint *)0x1e3;
LAB_4202314b:
        pbStack_a4 = (byte *)((int)puVar28 + (int)puVar29);
        goto LAB_42023150;
      case (byte *)0x4c:
        uVar21 = 8;
        goto LAB_420215db;
      case (byte *)0x4f:
        uVar11 = uVar11 | 0x10;
      case (byte *)0x6f:
        if ((uVar11 & 0x20) == 0) {
          if ((uVar11 & 0x10) == 0) {
            if ((uVar11 & 0x40) == 0) {
              if ((uVar11 & 0x200) == 0) goto LAB_420226d8;
              if (bVar1) {
                if ((int)pbVar13 < (int)sStack_c4) {
                  uVar21 = (uint)(byte)local_310[(int)pbVar13 * 2];
                }
                else {
                  pbVar13 = (byte *)FUN_42020b80(pbVar13,pbVar22,&iStack_b0,&sStack_c4,local_310,
                                                 auStack_210,&sStack_c8);
                  uVar21 = (uint)*pbVar13;
                }
              }
              else {
                pbVar18 = pbVar14 + 1;
                if ((int)pbVar14 < (int)sStack_c4) {
                  uVar21 = (uint)(byte)local_310[(int)pbVar13 * 2];
                }
                else {
                  iStack_a8 = iStack_a8 + 4;
                  if ((int)sStack_c4 < 0x20) {
                    sStack_c4 = sStack_c4 + 1;
                    if (iStack_a8 < 0x19) {
                      iVar5 = iStack_ac;
                    }
                    else {
                      if (iVar5 < 0x19) {
                        iStack_a8 = 0x24;
                      }
                      iVar5 = iStack_b0;
                    }
                    uVar21 = *(uint *)(iVar5 + iStack_a8 + -4);
                    local_310[sVar30 * 2] = uVar21;
                    uVar21 = uVar21 & 0xff;
                  }
                  else {
                    if (iStack_a8 < 0x19) {
                      iVar5 = iStack_ac;
                    }
                    else {
                      if (iVar5 < 0x19) {
                        iStack_a8 = 0x24;
                      }
                      iVar5 = iStack_b0;
                    }
                    uVar21 = (uint)*(byte *)(iVar5 + iStack_a8 + -4);
                  }
                }
              }
            }
            else if (bVar1) {
              if ((int)pbVar13 < (int)sStack_c4) {
                uVar21 = (uint)(ushort)local_310[(int)pbVar13 * 2];
              }
              else {
                puVar9 = (ushort *)
                         FUN_42020b80(pbVar13,pbVar22,&iStack_b0,&sStack_c4,local_310,auStack_210,
                                      &sStack_c8);
                uVar21 = (uint)*puVar9;
              }
            }
            else {
              pbVar18 = pbVar14 + 1;
              if ((int)pbVar14 < (int)sStack_c4) {
                uVar21 = (uint)(ushort)local_310[(int)pbVar13 * 2];
              }
              else {
                iStack_a8 = iStack_a8 + 4;
                if ((int)sStack_c4 < 0x20) {
                  sStack_c4 = sStack_c4 + 1;
                  if (iStack_a8 < 0x19) {
                    iVar5 = iStack_ac;
                  }
                  else {
                    if (iVar5 < 0x19) {
                      iStack_a8 = 0x24;
                    }
                    iVar5 = iStack_b0;
                  }
                  uVar21 = *(uint *)(iVar5 + iStack_a8 + -4);
                  local_310[sVar30 * 2] = uVar21;
                  uVar21 = uVar21 & 0xffff;
                }
                else {
                  if (iStack_a8 < 0x19) {
                    iVar5 = iStack_ac;
                  }
                  else {
                    if (iVar5 < 0x19) {
                      iStack_a8 = 0x24;
                    }
                    iVar5 = iStack_b0;
                  }
                  uVar21 = (uint)*(ushort *)(iVar5 + iStack_a8 + -4);
                }
              }
            }
          }
          else {
LAB_420226d8:
            if (bVar1) {
              if ((int)pbVar13 < (int)sStack_c4) {
                uVar21 = local_310[(int)pbVar13 * 2];
              }
              else {
                puVar28 = (uint *)FUN_42020b80(pbVar13,pbVar22,&iStack_b0,&sStack_c4,local_310,
                                               auStack_210,&sStack_c8);
                uVar21 = *puVar28;
              }
            }
            else {
              pbVar18 = pbVar14 + 1;
              if ((int)pbVar14 < (int)sStack_c4) {
                uVar21 = local_310[(int)pbVar13 * 2];
              }
              else {
                iStack_a8 = iStack_a8 + 4;
                if ((int)sStack_c4 < 0x20) {
                  sStack_c4 = sStack_c4 + 1;
                  if (iStack_a8 < 0x19) {
                    iVar5 = iStack_ac;
                  }
                  else {
                    if (iVar5 < 0x19) {
                      iStack_a8 = 0x24;
                    }
                    iVar5 = iStack_b0;
                  }
                  uVar21 = *(uint *)(iVar5 + iStack_a8 + -4);
                  local_310[sVar30 * 2] = uVar21;
                }
                else {
                  if (iStack_a8 < 0x19) {
                    iVar5 = iStack_ac;
                  }
                  else {
                    if (iVar5 < 0x19) {
                      iStack_a8 = 0x24;
                    }
                    iVar5 = iStack_b0;
                  }
                  uVar21 = *(uint *)(iVar5 + iStack_a8 + -4);
                }
              }
            }
          }
          uVar12 = 0;
        }
        else if (bVar1) {
          if ((int)pbVar13 < (int)sStack_c4) {
            uVar21 = local_310[(int)pbVar13 * 2];
            uVar12 = local_310[(int)pbVar13 * 2 + 1];
          }
          else {
            puVar28 = (uint *)FUN_42020b80(pbVar13,pbVar22,&iStack_b0,&sStack_c4,local_310,
                                           auStack_210,&sStack_c8);
            uVar21 = *puVar28;
            uVar12 = puVar28[1];
          }
        }
        else {
          pbVar18 = pbVar14 + 1;
          if ((int)pbVar14 < (int)sStack_c4) {
            uVar21 = local_310[(int)pbVar13 * 2];
            uVar12 = local_310[(int)pbVar13 * 2 + 1];
          }
          else {
            uVar21 = iStack_a8 + 7U & 0xfffffff8;
            iStack_a8 = uVar21 + 8;
            if ((int)sStack_c4 < 0x20) {
              sStack_c4 = sStack_c4 + 1;
              if (iStack_a8 < 0x19) {
                iVar5 = iStack_ac;
              }
              else {
                if ((int)uVar21 < 0x19) {
                  iStack_a8 = 0x28;
                }
                iVar5 = iStack_b0;
              }
              uVar21 = *(uint *)(iVar5 + iStack_a8 + -8);
              uVar12 = *(uint *)(iVar5 + iStack_a8 + -4);
              local_310[sVar30 * 2] = uVar21;
              local_310[sVar30 * 2 + 1] = uVar12;
            }
            else {
              if (iStack_a8 < 0x19) {
                iVar5 = iStack_ac;
              }
              else {
                if ((int)uVar21 < 0x19) {
                  iStack_a8 = 0x28;
                }
                iVar5 = iStack_b0;
              }
              uVar21 = *(uint *)(iVar5 + iStack_a8 + -8);
              uVar12 = *(uint *)(iVar5 + iStack_a8 + -4);
            }
          }
        }
        uVar11 = uVar11 & 0xfffffbff;
        iVar5 = 0;
LAB_42022f90:
        acStack_be[0] = '\0';
        goto LAB_42022f94;
      case (byte *)0x53:
      case (byte *)0x73:
        if (bVar1) {
          if ((int)pbVar13 < (int)sStack_c4) {
            pbStack_a4 = (byte *)local_310[(int)pbVar13 * 2];
          }
          else {
            puVar4 = (undefined4 *)
                     FUN_42020b80(pbVar13,pbVar22,&iStack_b0,&sStack_c4,local_310,auStack_210,
                                  &sStack_c8);
            pbStack_a4 = (byte *)*puVar4;
          }
        }
        else {
          pbVar18 = pbVar14 + 1;
          if ((int)pbVar14 < (int)sStack_c4) {
            pbStack_a4 = (byte *)local_310[(int)pbVar13 * 2];
          }
          else {
            iVar5 = iStack_a8 + 4;
            if ((int)sStack_c4 < 0x20) {
              if (iVar5 < 0x19) {
                iVar6 = iStack_ac;
                iStack_a8 = iVar5;
              }
              else {
                if (iStack_a8 < 0x19) {
                  iVar5 = 0x24;
                }
                iVar6 = iStack_b0;
                iStack_a8 = iVar5;
              }
              pbStack_a4 = *(byte **)(iVar6 + iStack_a8 + -4);
              iVar5 = sStack_c4 * 2;
              sStack_c4 = sStack_c4 + 1;
              local_310[iVar5] = (uint)pbStack_a4;
            }
            else {
              if (iVar5 < 0x19) {
                iVar6 = iStack_ac;
                iStack_a8 = iVar5;
              }
              else {
                if (iStack_a8 < 0x19) {
                  iVar5 = 0x24;
                }
                iVar6 = iStack_b0;
                iStack_a8 = iVar5;
              }
              pbStack_a4 = *(byte **)(iVar6 + iStack_a8 + -4);
            }
          }
        }
        acStack_be[0] = '\0';
        if ((int)sStack_98 < 0) {
          sStack_98 = strlen((char *)pbStack_a4);
LAB_42022960:
          pvStack_7c = (void *)0x0;
          sVar30 = 0;
        }
        else {
          pvStack_7c = memchr(pbStack_a4,0,sStack_98);
          if (pvStack_7c != (void *)0x0) {
            sStack_98 = (int)pvStack_7c - (int)pbStack_a4;
            goto LAB_42022960;
          }
LAB_420231a6:
          sVar30 = 0;
        }
        goto LAB_420231aa;
      case (byte *)0x55:
        uVar11 = uVar11 | 0x10;
      case (byte *)0x75:
        if ((uVar11 & 0x20) == 0) {
          if ((uVar11 & 0x10) == 0) {
            if ((uVar11 & 0x40) == 0) {
              if ((uVar11 & 0x200) == 0) goto LAB_42022bb8;
              if (bVar1) {
                if ((int)pbVar13 < (int)sStack_c4) {
                  uVar21 = (uint)(byte)local_310[(int)pbVar13 * 2];
                }
                else {
                  pbVar13 = (byte *)FUN_42020b80(pbVar13,pbVar22,&iStack_b0,&sStack_c4,local_310,
                                                 auStack_210,&sStack_c8);
                  uVar21 = (uint)*pbVar13;
                }
              }
              else {
                pbVar18 = pbVar14 + 1;
                if ((int)pbVar14 < (int)sStack_c4) {
                  uVar21 = (uint)(byte)local_310[(int)pbVar13 * 2];
                }
                else {
                  iStack_a8 = iStack_a8 + 4;
                  if ((int)sStack_c4 < 0x20) {
                    sStack_c4 = sStack_c4 + 1;
                    if (iStack_a8 < 0x19) {
                      iVar5 = iStack_ac;
                    }
                    else {
                      if (iVar5 < 0x19) {
                        iStack_a8 = 0x24;
                      }
                      iVar5 = iStack_b0;
                    }
                    uVar21 = *(uint *)(iVar5 + iStack_a8 + -4);
                    local_310[sVar30 * 2] = uVar21;
                    uVar21 = uVar21 & 0xff;
                  }
                  else {
                    if (iStack_a8 < 0x19) {
                      iVar5 = iStack_ac;
                    }
                    else {
                      if (iVar5 < 0x19) {
                        iStack_a8 = 0x24;
                      }
                      iVar5 = iStack_b0;
                    }
                    uVar21 = (uint)*(byte *)(iVar5 + iStack_a8 + -4);
                  }
                }
              }
            }
            else if (bVar1) {
              if ((int)pbVar13 < (int)sStack_c4) {
                uVar21 = (uint)(ushort)local_310[(int)pbVar13 * 2];
              }
              else {
                puVar9 = (ushort *)
                         FUN_42020b80(pbVar13,pbVar22,&iStack_b0,&sStack_c4,local_310,auStack_210,
                                      &sStack_c8);
                uVar21 = (uint)*puVar9;
              }
            }
            else {
              pbVar18 = pbVar14 + 1;
              if ((int)pbVar14 < (int)sStack_c4) {
                uVar21 = (uint)(ushort)local_310[(int)pbVar13 * 2];
              }
              else {
                iStack_a8 = iStack_a8 + 4;
                if ((int)sStack_c4 < 0x20) {
                  sStack_c4 = sStack_c4 + 1;
                  if (iStack_a8 < 0x19) {
                    iVar5 = iStack_ac;
                  }
                  else {
                    if (iVar5 < 0x19) {
                      iStack_a8 = 0x24;
                    }
                    iVar5 = iStack_b0;
                  }
                  uVar21 = *(uint *)(iVar5 + iStack_a8 + -4);
                  local_310[sVar30 * 2] = uVar21;
                  uVar21 = uVar21 & 0xffff;
                }
                else {
                  if (iStack_a8 < 0x19) {
                    iVar5 = iStack_ac;
                  }
                  else {
                    if (iVar5 < 0x19) {
                      iStack_a8 = 0x24;
                    }
                    iVar5 = iStack_b0;
                  }
                  uVar21 = (uint)*(ushort *)(iVar5 + iStack_a8 + -4);
                }
              }
            }
          }
          else {
LAB_42022bb8:
            if (bVar1) {
              if ((int)pbVar13 < (int)sStack_c4) {
                uVar21 = local_310[(int)pbVar13 * 2];
              }
              else {
                puVar28 = (uint *)FUN_42020b80(pbVar13,pbVar22,&iStack_b0,&sStack_c4,local_310,
                                               auStack_210,&sStack_c8);
                uVar21 = *puVar28;
              }
            }
            else {
              pbVar18 = pbVar14 + 1;
              if ((int)pbVar14 < (int)sStack_c4) {
                uVar21 = local_310[(int)pbVar13 * 2];
              }
              else {
                iStack_a8 = iStack_a8 + 4;
                if ((int)sStack_c4 < 0x20) {
                  sStack_c4 = sStack_c4 + 1;
                  if (iStack_a8 < 0x19) {
                    iVar5 = iStack_ac;
                  }
                  else {
                    if (iVar5 < 0x19) {
                      iStack_a8 = 0x24;
                    }
                    iVar5 = iStack_b0;
                  }
                  uVar21 = *(uint *)(iVar5 + iStack_a8 + -4);
                  local_310[sVar30 * 2] = uVar21;
                }
                else {
                  if (iStack_a8 < 0x19) {
                    iVar5 = iStack_ac;
                  }
                  else {
                    if (iVar5 < 0x19) {
                      iStack_a8 = 0x24;
                    }
                    iVar5 = iStack_b0;
                  }
                  uVar21 = *(uint *)(iVar5 + iStack_a8 + -4);
                }
              }
            }
          }
          uVar12 = 0;
        }
        else if (bVar1) {
          if ((int)pbVar13 < (int)sStack_c4) {
            uVar21 = local_310[(int)pbVar13 * 2];
            uVar12 = local_310[(int)pbVar13 * 2 + 1];
          }
          else {
            puVar28 = (uint *)FUN_42020b80(pbVar13,pbVar22,&iStack_b0,&sStack_c4,local_310,
                                           auStack_210,&sStack_c8);
            uVar21 = *puVar28;
            uVar12 = puVar28[1];
          }
        }
        else {
          pbVar18 = pbVar14 + 1;
          if ((int)pbVar14 < (int)sStack_c4) {
            uVar21 = local_310[(int)pbVar13 * 2];
            uVar12 = local_310[(int)pbVar13 * 2 + 1];
          }
          else {
            uVar21 = iStack_a8 + 7U & 0xfffffff8;
            iStack_a8 = uVar21 + 8;
            if ((int)sStack_c4 < 0x20) {
              sStack_c4 = sStack_c4 + 1;
              if (iStack_a8 < 0x19) {
                iVar5 = iStack_ac;
              }
              else {
                if ((int)uVar21 < 0x19) {
                  iStack_a8 = 0x28;
                }
                iVar5 = iStack_b0;
              }
              uVar21 = *(uint *)(iVar5 + iStack_a8 + -8);
              uVar12 = *(uint *)(iVar5 + iStack_a8 + -4);
              local_310[sVar30 * 2] = uVar21;
              local_310[sVar30 * 2 + 1] = uVar12;
            }
            else {
              if (iStack_a8 < 0x19) {
                iVar5 = iStack_ac;
              }
              else {
                if ((int)uVar21 < 0x19) {
                  iStack_a8 = 0x28;
                }
                iVar5 = iStack_b0;
              }
              uVar21 = *(uint *)(iVar5 + iStack_a8 + -8);
              uVar12 = *(uint *)(iVar5 + iStack_a8 + -4);
            }
          }
        }
        iVar5 = 1;
        goto LAB_42022f90;
      case (byte *)0x58:
        pcStack_40 = "0123456789ABCDEF";
        goto LAB_42022c66;
      case (byte *)0x68:
        if (*pbStack_80 == 0x68) {
          pbStack_80 = pbStack_80 + 1;
          uVar21 = 0x200;
        }
        else {
          uVar21 = 0x40;
        }
        goto LAB_420215db;
      case (byte *)0x6a:
      case (byte *)0x71:
        goto switchD_42021264_caseD_6a;
      case (byte *)0x6c:
        if (*pbStack_80 == 0x6c) {
          pbStack_80 = pbStack_80 + 1;
switchD_42021264_caseD_6a:
          uVar21 = 0x20;
        }
        else {
          uVar21 = 0x10;
        }
        goto LAB_420215db;
      case (byte *)0x6e:
        if ((uVar11 & 0x20) != 0) {
          if (bVar1) {
            if ((int)pbVar13 < (int)sStack_c4) {
              piVar27 = (int *)local_310[(int)pbVar13 * 2];
            }
            else {
              puVar28 = (uint *)FUN_42020b80(pbVar13,pbVar22,&iStack_b0,&sStack_c4,local_310,
                                             auStack_210,&sStack_c8);
              piVar27 = (int *)*puVar28;
            }
          }
          else {
            pbVar18 = pbVar14 + 1;
            if ((int)pbVar14 < (int)sStack_c4) {
              piVar27 = (int *)local_310[(int)pbVar13 * 2];
            }
            else {
              iStack_a8 = iStack_a8 + 4;
              if ((int)sStack_c4 < 0x20) {
                sStack_c4 = sStack_c4 + 1;
                if (iStack_a8 < 0x19) {
                  iVar5 = iStack_ac;
                }
                else {
                  if (iVar5 < 0x19) {
                    iStack_a8 = 0x24;
                  }
                  iVar5 = iStack_b0;
                }
                piVar27 = *(int **)(iVar5 + iStack_a8 + -4);
                local_310[sVar30 * 2] = (uint)piVar27;
              }
              else {
                if (iStack_a8 < 0x19) {
                  iVar5 = iStack_ac;
                }
                else {
                  if (iVar5 < 0x19) {
                    iStack_a8 = 0x24;
                  }
                  iVar5 = iStack_b0;
                }
                piVar27 = *(int **)(iVar5 + iStack_a8 + -4);
              }
            }
          }
          *piVar27 = iStack_68;
          piVar27[1] = iStack_68 >> 0x1f;
          goto LAB_420211a2;
        }
        if ((uVar11 & 0x10) == 0) {
          if ((uVar11 & 0x40) != 0) {
            if (bVar1) {
              if ((int)pbVar13 < (int)sStack_c4) {
                puVar25 = (undefined2 *)local_310[(int)pbVar13 * 2];
              }
              else {
                puVar28 = (uint *)FUN_42020b80(pbVar13,pbVar22,&iStack_b0,&sStack_c4,local_310,
                                               auStack_210,&sStack_c8);
                puVar25 = (undefined2 *)*puVar28;
              }
            }
            else {
              pbVar18 = pbVar14 + 1;
              if ((int)pbVar14 < (int)sStack_c4) {
                puVar25 = (undefined2 *)local_310[(int)pbVar13 * 2];
              }
              else {
                iStack_a8 = iStack_a8 + 4;
                if ((int)sStack_c4 < 0x20) {
                  sStack_c4 = sStack_c4 + 1;
                  if (iStack_a8 < 0x19) {
                    iVar5 = iStack_ac;
                  }
                  else {
                    if (iVar5 < 0x19) {
                      iStack_a8 = 0x24;
                    }
                    iVar5 = iStack_b0;
                  }
                  puVar25 = *(undefined2 **)(iVar5 + iStack_a8 + -4);
                  local_310[sVar30 * 2] = (uint)puVar25;
                }
                else {
                  if (iStack_a8 < 0x19) {
                    iVar5 = iStack_ac;
                  }
                  else {
                    if (iVar5 < 0x19) {
                      iStack_a8 = 0x24;
                    }
                    iVar5 = iStack_b0;
                  }
                  puVar25 = *(undefined2 **)(iVar5 + iStack_a8 + -4);
                }
              }
            }
            *puVar25 = (short)iStack_68;
            goto LAB_420211a2;
          }
          if ((uVar11 & 0x200) != 0) {
            if (bVar1) {
              if ((int)pbVar13 < (int)sStack_c4) {
                puVar26 = (undefined1 *)local_310[(int)pbVar13 * 2];
              }
              else {
                puVar28 = (uint *)FUN_42020b80(pbVar13,pbVar22,&iStack_b0,&sStack_c4,local_310,
                                               auStack_210,&sStack_c8);
                puVar26 = (undefined1 *)*puVar28;
              }
            }
            else {
              pbVar18 = pbVar14 + 1;
              if ((int)pbVar14 < (int)sStack_c4) {
                puVar26 = (undefined1 *)local_310[(int)pbVar13 * 2];
              }
              else {
                iStack_a8 = iStack_a8 + 4;
                if ((int)sStack_c4 < 0x20) {
                  sStack_c4 = sStack_c4 + 1;
                  if (iStack_a8 < 0x19) {
                    iVar5 = iStack_ac;
                  }
                  else {
                    if (iVar5 < 0x19) {
                      iStack_a8 = 0x24;
                    }
                    iVar5 = iStack_b0;
                  }
                  puVar26 = *(undefined1 **)(iVar5 + iStack_a8 + -4);
                  local_310[sVar30 * 2] = (uint)puVar26;
                }
                else {
                  if (iStack_a8 < 0x19) {
                    iVar5 = iStack_ac;
                  }
                  else {
                    if (iVar5 < 0x19) {
                      iStack_a8 = 0x24;
                    }
                    iVar5 = iStack_b0;
                  }
                  puVar26 = *(undefined1 **)(iVar5 + iStack_a8 + -4);
                }
              }
            }
            *puVar26 = (char)iStack_68;
            goto LAB_420211a2;
          }
        }
        if (bVar1) {
          if ((int)pbVar13 < (int)sStack_c4) {
            piVar27 = (int *)local_310[(int)pbVar13 * 2];
          }
          else {
            puVar28 = (uint *)FUN_42020b80(pbVar13,pbVar22,&iStack_b0,&sStack_c4,local_310,
                                           auStack_210,&sStack_c8);
            piVar27 = (int *)*puVar28;
          }
        }
        else {
          pbVar18 = pbVar14 + 1;
          if ((int)pbVar14 < (int)sStack_c4) {
            piVar27 = (int *)local_310[(int)pbVar13 * 2];
          }
          else {
            iStack_a8 = iStack_a8 + 4;
            if ((int)sStack_c4 < 0x20) {
              sStack_c4 = sStack_c4 + 1;
              if (iStack_a8 < 0x19) {
                iVar5 = iStack_ac;
              }
              else {
                if (iVar5 < 0x19) {
                  iStack_a8 = 0x24;
                }
                iVar5 = iStack_b0;
              }
              piVar27 = *(int **)(iVar5 + iStack_a8 + -4);
              local_310[sVar30 * 2] = (uint)piVar27;
            }
            else {
              if (iStack_a8 < 0x19) {
                iVar5 = iStack_ac;
              }
              else {
                if (iVar5 < 0x19) {
                  iStack_a8 = 0x24;
                }
                iVar5 = iStack_b0;
              }
              piVar27 = *(int **)(iVar5 + iStack_a8 + -4);
            }
          }
        }
        *piVar27 = iStack_68;
        goto LAB_420211a2;
      case (byte *)0x70:
        if (bVar1) {
          if ((int)pbVar13 < (int)sStack_c4) {
            uVar21 = local_310[(int)pbVar13 * 2];
          }
          else {
            puVar28 = (uint *)FUN_42020b80(pbVar13,pbVar22,&iStack_b0,&sStack_c4,local_310,
                                           auStack_210,&sStack_c8);
            uVar21 = *puVar28;
          }
        }
        else {
          pbVar18 = pbVar14 + 1;
          if ((int)pbVar14 < (int)sStack_c4) {
            uVar21 = local_310[(int)pbVar13 * 2];
          }
          else {
            iStack_a8 = iStack_a8 + 4;
            if ((int)sStack_c4 < 0x20) {
              sStack_c4 = sStack_c4 + 1;
              if (iStack_a8 < 0x19) {
                iVar5 = iStack_ac;
              }
              else {
                if (iVar5 < 0x19) {
                  iStack_a8 = 0x24;
                }
                iVar5 = iStack_b0;
              }
              uVar21 = *(uint *)(iVar5 + iStack_a8 + -4);
              local_310[sVar30 * 2] = uVar21;
            }
            else {
              if (iStack_a8 < 0x19) {
                iVar5 = iStack_ac;
              }
              else {
                if (iVar5 < 0x19) {
                  iStack_a8 = 0x24;
                }
                iVar5 = iStack_b0;
              }
              uVar21 = *(uint *)(iVar5 + iStack_a8 + -4);
            }
          }
        }
        uVar11 = uVar11 | 2;
        uStack_c0 = 0x30;
        uStack_bf = 0x78;
        pcStack_40 = "0123456789abcdef";
        uVar12 = 0;
        iVar5 = 2;
        local_94 = (byte *)0x78;
        goto LAB_42022f90;
      case (byte *)0x74:
      case (byte *)0x7a:
        break;
      case (byte *)0x78:
        pcStack_40 = "0123456789abcdef";
LAB_42022c66:
        if ((uVar11 & 0x20) == 0) {
          if ((uVar11 & 0x10) == 0) {
            if ((uVar11 & 0x40) == 0) {
              if ((uVar11 & 0x200) == 0) {
                if (bVar1) goto LAB_42022ec2;
                pbVar18 = pbVar14 + 1;
                if ((int)sStack_c4 <= (int)pbVar14) goto LAB_42022f01;
                uVar21 = local_310[(int)pbVar13 * 2];
              }
              else if (bVar1) {
                if ((int)pbVar13 < (int)sStack_c4) {
                  uVar21 = (uint)(byte)local_310[(int)pbVar13 * 2];
                }
                else {
                  pbVar13 = (byte *)FUN_42020b80(pbVar13,pbVar22,&iStack_b0,&sStack_c4,local_310,
                                                 auStack_210,&sStack_c8);
                  uVar21 = (uint)*pbVar13;
                }
              }
              else {
                pbVar18 = pbVar14 + 1;
                if ((int)pbVar14 < (int)sStack_c4) {
                  uVar21 = (uint)(byte)local_310[(int)pbVar13 * 2];
                }
                else {
                  iStack_a8 = iStack_a8 + 4;
                  if ((int)sStack_c4 < 0x20) {
                    sStack_c4 = sStack_c4 + 1;
                    if (iStack_a8 < 0x19) {
                      iVar5 = iStack_ac;
                    }
                    else {
                      if (iVar5 < 0x19) {
                        iStack_a8 = 0x24;
                      }
                      iVar5 = iStack_b0;
                    }
                    uVar21 = *(uint *)(iVar5 + iStack_a8 + -4);
                    local_310[sVar30 * 2] = uVar21;
                    uVar21 = uVar21 & 0xff;
                  }
                  else {
                    if (iStack_a8 < 0x19) {
                      iVar5 = iStack_ac;
                    }
                    else {
                      if (iVar5 < 0x19) {
                        iStack_a8 = 0x24;
                      }
                      iVar5 = iStack_b0;
                    }
                    uVar21 = (uint)*(byte *)(iVar5 + iStack_a8 + -4);
                  }
                }
              }
            }
            else if (bVar1) {
              if ((int)pbVar13 < (int)sStack_c4) {
                uVar21 = (uint)(ushort)local_310[(int)pbVar13 * 2];
              }
              else {
                puVar9 = (ushort *)
                         FUN_42020b80(pbVar13,pbVar22,&iStack_b0,&sStack_c4,local_310,auStack_210,
                                      &sStack_c8);
                uVar21 = (uint)*puVar9;
              }
            }
            else {
              pbVar18 = pbVar14 + 1;
              if ((int)pbVar14 < (int)sStack_c4) {
                uVar21 = (uint)(ushort)local_310[(int)pbVar13 * 2];
              }
              else {
                iStack_a8 = iStack_a8 + 4;
                if ((int)sStack_c4 < 0x20) {
                  sStack_c4 = sStack_c4 + 1;
                  if (iStack_a8 < 0x19) {
                    iVar5 = iStack_ac;
                  }
                  else {
                    if (iVar5 < 0x19) {
                      iStack_a8 = 0x24;
                    }
                    iVar5 = iStack_b0;
                  }
                  uVar21 = *(uint *)(iVar5 + iStack_a8 + -4);
                  local_310[sVar30 * 2] = uVar21;
                  uVar21 = uVar21 & 0xffff;
                }
                else {
                  if (iStack_a8 < 0x19) {
                    iVar5 = iStack_ac;
                  }
                  else {
                    if (iVar5 < 0x19) {
                      iStack_a8 = 0x24;
                    }
                    iVar5 = iStack_b0;
                  }
                  uVar21 = (uint)*(ushort *)(iVar5 + iStack_a8 + -4);
                }
              }
            }
          }
          else if (bVar1) {
LAB_42022ec2:
            if ((int)pbVar13 < (int)sStack_c4) {
              uVar21 = local_310[(int)pbVar13 * 2];
            }
            else {
              puVar28 = (uint *)FUN_42020b80(pbVar13,pbVar22,&iStack_b0,&sStack_c4,local_310,
                                             auStack_210,&sStack_c8);
              uVar21 = *puVar28;
            }
          }
          else {
            pbVar18 = pbVar14 + 1;
            if ((int)pbVar14 < (int)sStack_c4) {
              uVar21 = local_310[(int)pbVar13 * 2];
            }
            else {
LAB_42022f01:
              pbVar18 = pbVar14 + 1;
              iStack_a8 = iStack_a8 + 4;
              if ((int)sStack_c4 < 0x20) {
                sStack_c4 = sStack_c4 + 1;
                if (iStack_a8 < 0x19) {
                  iVar5 = iStack_ac;
                }
                else {
                  if (iVar5 < 0x19) {
                    iStack_a8 = 0x24;
                  }
                  iVar5 = iStack_b0;
                }
                uVar21 = *(uint *)(iVar5 + iStack_a8 + -4);
                local_310[sVar30 * 2] = uVar21;
              }
              else {
                if (iStack_a8 < 0x19) {
                  iVar5 = iStack_ac;
                }
                else {
                  if (iVar5 < 0x19) {
                    iStack_a8 = 0x24;
                  }
                  iVar5 = iStack_b0;
                }
                uVar21 = *(uint *)(iVar5 + iStack_a8 + -4);
              }
            }
          }
          uVar12 = 0;
        }
        else if (bVar1) {
          if ((int)pbVar13 < (int)sStack_c4) {
            uVar21 = local_310[(int)pbVar13 * 2];
            uVar12 = local_310[(int)pbVar13 * 2 + 1];
          }
          else {
            puVar28 = (uint *)FUN_42020b80(pbVar13,pbVar22,&iStack_b0,&sStack_c4,local_310,
                                           auStack_210,&sStack_c8);
            uVar21 = *puVar28;
            uVar12 = puVar28[1];
          }
        }
        else {
          pbVar18 = pbVar14 + 1;
          if ((int)pbVar14 < (int)sStack_c4) {
            uVar21 = local_310[(int)pbVar13 * 2];
            uVar12 = local_310[(int)pbVar13 * 2 + 1];
          }
          else {
            uVar21 = iStack_a8 + 7U & 0xfffffff8;
            iStack_a8 = uVar21 + 8;
            if ((int)sStack_c4 < 0x20) {
              sStack_c4 = sStack_c4 + 1;
              if (iStack_a8 < 0x19) {
                iVar5 = iStack_ac;
              }
              else {
                if ((int)uVar21 < 0x19) {
                  iStack_a8 = 0x28;
                }
                iVar5 = iStack_b0;
              }
              uVar21 = *(uint *)(iVar5 + iStack_a8 + -8);
              uVar12 = *(uint *)(iVar5 + iStack_a8 + -4);
              local_310[sVar30 * 2] = uVar21;
              local_310[sVar30 * 2 + 1] = uVar12;
            }
            else {
              if (iStack_a8 < 0x19) {
                iVar5 = iStack_ac;
              }
              else {
                if ((int)uVar21 < 0x19) {
                  iStack_a8 = 0x28;
                }
                iVar5 = iStack_b0;
              }
              uVar21 = *(uint *)(iVar5 + iStack_a8 + -8);
              uVar12 = *(uint *)(iVar5 + iStack_a8 + -4);
            }
          }
        }
        if ((uVar21 != 0 || uVar12 != 0) && ((uVar11 & 1) != 0)) {
          uStack_c0 = 0x30;
          uStack_bf = (char)local_94;
          uVar11 = uVar11 | 2;
        }
        uVar11 = uVar11 & 0xfffffbff;
        iVar5 = 2;
        goto LAB_42022f90;
      }
    } while( true );
  }
LAB_42023c68:
  if ((sStack_e4 == 0) || (iVar5 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec), iVar5 == 0)) {
    iStack_e8 = 0;
  }
  goto LAB_42023ca4;
  while ((uVar35 = __udivdi3(uVar21,iVar5,10,0), iVar5 != 0 || (9 < uVar21))) {
LAB_4202303d:
    iVar5 = (int)((ulonglong)uVar35 >> 0x20);
    uVar21 = (uint)uVar35;
    pbStack_a4 = pbStack_a4 + -1;
    cVar3 = __umoddi3(uVar21,iVar5,10,0);
    *pbStack_a4 = cVar3 + 0x30;
    local_90._0_4_ = (uint)local_90 + 1;
    if ((((uVar11 & 0x400) != 0) && (*pbStack_78 != 0xff)) && (*pbStack_78 == (uint)local_90)) {
      if ((iVar5 == 0) && (uVar21 < 10)) break;
      pbStack_a4 = pbStack_a4 + -sStack_60;
      strncpy((char *)pbStack_a4,pcStack_48,sStack_60);
      if (pbStack_78[1] != 0) {
        pbStack_78 = pbStack_78 + 1;
      }
      uVar35 = __udivdi3(uVar21,iVar5,10,0);
      local_90._0_4_ = 0;
      goto LAB_4202303d;
    }
  }
LAB_42023150:
  pvStack_7c = (void *)0x0;
  sVar30 = sStack_98;
  sStack_98 = (int)pbStack_34 - (int)pbStack_a4;
LAB_420231aa:
  pcStack_74 = (char *)0x0;
  iVar5 = 0;
  sVar32 = 0;
LAB_420231b1:
  uStack_64 = ((int)sVar30 < (int)sStack_98) * sStack_98 + ((int)sVar30 >= (int)sStack_98) * sVar30;
  if (acStack_be[0] != '\0') {
    uStack_64 = uStack_64 + 1;
  }
  uStack_3c = uVar11 & 2;
  if ((uVar11 & 2) != 0) {
    uStack_64 = uStack_64 + 2;
  }
  sStack_38 = uVar11 & 0x84;
  if ((uVar11 & 0x84) == 0) {
    iVar6 = (int)pbStack_70 - uStack_64;
    pbVar13 = pbVar10;
    if (0 < iVar6) {
      while( true ) {
        *(undefined **)pbVar13 = &DAT_3c057c7c;
        iStack_e8 = iStack_e8 + 1;
        pbVar10 = pbVar13 + 8;
        if (iVar6 < 0x11) break;
        sVar31 = sStack_e4 + 0x10;
        pbVar13[4] = 0x10;
        pbVar13[5] = 0;
        pbVar13[6] = 0;
        pbVar13[7] = 0;
        pbVar13 = pbVar10;
        sStack_e4 = sVar31;
        if (7 < iStack_e8) {
          iStack_30 = iVar6;
          iVar6 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec);
          if (iVar6 != 0) goto LAB_42023c94;
          pbVar13 = local_12c;
          iVar6 = iStack_30;
        }
        iVar6 = iVar6 + -0x10;
      }
      *(int *)(pbVar13 + 4) = iVar6;
      sStack_e4 = iVar6 + sStack_e4;
      if (7 < iStack_e8) {
        iVar6 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec);
        if (iVar6 != 0) goto LAB_42023c94;
        pbVar10 = local_12c;
      }
    }
  }
  if (acStack_be[0] != '\0') {
    sStack_e4 = sStack_e4 + 1;
    *(char **)pbVar10 = acStack_be;
    iVar6 = iStack_e8 + 1;
    pbVar10[4] = 1;
    pbVar10[5] = 0;
    pbVar10[6] = 0;
    pbVar10[7] = 0;
    pbVar10 = pbVar10 + 8;
    iStack_e8 = iVar6;
    if (7 < iVar6) {
      iVar6 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec);
      if (iVar6 != 0) goto LAB_42023c94;
      pbVar10 = local_12c;
    }
  }
  if (uStack_3c != 0) {
    sStack_e4 = sStack_e4 + 2;
    *(undefined1 **)pbVar10 = &uStack_c0;
    iVar6 = iStack_e8 + 1;
    pbVar10[4] = 2;
    pbVar10[5] = 0;
    pbVar10[6] = 0;
    pbVar10[7] = 0;
    pbVar10 = pbVar10 + 8;
    iStack_e8 = iVar6;
    if (7 < iVar6) {
      iVar6 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec);
      if (iVar6 != 0) goto LAB_42023c94;
      pbVar10 = local_12c;
    }
  }
  if (sStack_38 == 0x80) {
    uVar21 = (int)pbStack_70 - uStack_64;
    pbVar13 = pbVar10;
    if (0 < (int)uVar21) {
      while( true ) {
        *(undefined **)pbVar13 = &DAT_3c057c6c;
        iStack_e8 = iStack_e8 + 1;
        pbVar10 = pbVar13 + 8;
        if ((int)uVar21 < 0x11) break;
        sVar31 = sStack_e4 + 0x10;
        pbVar13[4] = 0x10;
        pbVar13[5] = 0;
        pbVar13[6] = 0;
        pbVar13[7] = 0;
        pbVar13 = pbVar10;
        sStack_e4 = sVar31;
        if (7 < iStack_e8) {
          uStack_3c = uVar21;
          iVar6 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec);
          if (iVar6 != 0) goto LAB_42023c94;
          pbVar13 = local_12c;
          uVar21 = uStack_3c;
        }
        uVar21 = uVar21 - 0x10;
      }
      sVar31 = uVar21 + sStack_e4;
      *(uint *)(pbVar13 + 4) = uVar21;
      sStack_e4 = sVar31;
      if (7 < iStack_e8) {
        iVar6 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec);
        if (iVar6 != 0) goto LAB_42023c94;
        pbVar10 = local_12c;
      }
    }
  }
  iVar6 = sVar30 - sStack_98;
  pbVar13 = pbVar10;
  if (0 < iVar6) {
    while( true ) {
      *(undefined **)pbVar13 = &DAT_3c057c6c;
      iStack_e8 = iStack_e8 + 1;
      pbVar10 = pbVar13 + 8;
      if (iVar6 < 0x11) break;
      sVar30 = sStack_e4 + 0x10;
      pbVar13[4] = 0x10;
      pbVar13[5] = 0;
      pbVar13[6] = 0;
      pbVar13[7] = 0;
      sStack_e4 = sVar30;
      if (7 < iStack_e8) {
        iVar20 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec);
        if (iVar20 != 0) goto LAB_42023c94;
        pbVar10 = local_12c;
      }
      iVar6 = iVar6 + -0x10;
      pbVar13 = pbVar10;
    }
    *(int *)(pbVar13 + 4) = iVar6;
    sStack_e4 = iVar6 + sStack_e4;
    if (7 < iStack_e8) {
      iVar6 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec);
      if (iVar6 != 0) goto LAB_42023c94;
      pbVar10 = local_12c;
    }
  }
  if ((uVar11 & 0x100) == 0) {
    *(byte **)pbVar10 = pbStack_a4;
    sVar30 = sStack_98;
    *(size_t *)(pbVar10 + 4) = sStack_98;
    sStack_e4 = sVar30 + sStack_e4;
    iStack_e8 = iStack_e8 + 1;
    pbVar13 = pbVar10 + 8;
    if (7 < iStack_e8) {
      iVar5 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec);
      if (iVar5 != 0) goto LAB_42023c94;
      pbVar13 = local_12c;
    }
    goto LAB_42023b9d;
  }
  if ((int)local_94 < 0x66) {
    sStack_e4 = sStack_e4 + 1;
    iVar5 = iStack_e8 + 1;
    pbVar13 = pbVar10 + 8;
    iStack_e8 = iVar5;
    if (((int)(uint)local_90 < 2) && ((uVar11 & 1) == 0)) {
      *(byte **)pbVar10 = pbStack_a4;
      pbVar10[4] = 1;
      pbVar10[5] = 0;
      pbVar10[6] = 0;
      pbVar10[7] = 0;
joined_r0x42023b37:
      if (7 < iStack_e8) {
        iVar5 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec);
        if (iVar5 != 0) goto LAB_42023c94;
        pbVar13 = local_12c;
      }
    }
    else {
      *(byte **)pbVar10 = pbStack_a4;
      pbVar10[4] = 1;
      pbVar10[5] = 0;
      pbVar10[6] = 0;
      pbVar10[7] = 0;
      if (7 < iVar5) {
        iVar5 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec);
        if (iVar5 != 0) goto LAB_42023c94;
        pbVar13 = local_12c;
      }
      *(char **)pbVar13 = pcStack_5c;
      sVar30 = sStack_6c;
      *(size_t *)(pbVar13 + 4) = sStack_6c;
      sStack_e4 = sStack_e4 + sVar30;
      iStack_e8 = iStack_e8 + 1;
      if (iStack_e8 < 8) {
        pbVar13 = pbVar13 + 8;
      }
      else {
        iVar5 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec);
        if (iVar5 != 0) goto LAB_42023c94;
        pbVar13 = local_12c;
      }
      iVar6 = (uint)local_90 - 1;
      iVar5 = __nedf2(local_88,uStack_84,0,0);
      if (iVar5 != 0) {
        *(byte **)pbVar13 = pbStack_a4 + 1;
        sVar30 = (sStack_e4 - 1) + (uint)local_90;
        *(int *)(pbVar13 + 4) = iVar6;
        pbVar13 = pbVar13 + 8;
        iStack_e8 = iStack_e8 + 1;
        sStack_e4 = sVar30;
        goto joined_r0x42023b37;
      }
      if (1 < (int)(uint)local_90) {
        while( true ) {
          *(undefined **)pbVar13 = &DAT_3c057c6c;
          iVar5 = iStack_e8 + 1;
          iStack_e8 = iVar5;
          if (iVar6 < 0x11) break;
          sVar30 = sStack_e4 + 0x10;
          pbVar13[4] = 0x10;
          pbVar13[5] = 0;
          pbVar13[6] = 0;
          pbVar13[7] = 0;
          pbVar13 = pbVar13 + 8;
          sStack_e4 = sVar30;
          if (7 < iVar5) {
            iVar5 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec);
            if (iVar5 != 0) goto LAB_42023c94;
            pbVar13 = local_12c;
          }
          iVar6 = iVar6 + -0x10;
        }
        *(int *)(pbVar13 + 4) = iVar6;
        pbVar13 = pbVar13 + 8;
        sStack_e4 = iVar6 + sStack_e4;
        goto joined_r0x42023b37;
      }
    }
    *(char **)pbVar13 = &cStack_d9;
    iVar5 = iStack_44;
    *(int *)(pbVar13 + 4) = iStack_44;
    sStack_e4 = sStack_e4 + iVar5;
    iStack_e8 = iStack_e8 + 1;
    if (iStack_e8 < 8) {
      pbVar13 = pbVar13 + 8;
      goto LAB_42023b9d;
    }
LAB_42023b84:
    iVar5 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec);
    if (iVar5 != 0) goto LAB_42023c94;
    pbVar13 = local_12c;
  }
  else {
    sStack_98 = sStack_e4;
    local_94 = abStack_110;
    iVar6 = __eqdf2(local_88,uStack_84,0,0);
    pbVar22 = local_94;
    sVar30 = sStack_98;
    pbVar13 = pbStack_a4;
    if (iVar6 == 0) {
      *(undefined **)pbVar10 = &DAT_3c0576e9;
      pbVar10[4] = 1;
      pbVar10[5] = 0;
      pbVar10[6] = 0;
      pbVar10[7] = 0;
      *(size_t *)(pbVar22 + 0x2c) = sVar30 + 1;
      iVar5 = *(int *)(pbVar22 + 0x28);
      pbVar13 = pbVar10 + 8;
      *(int *)(pbVar22 + 0x28) = iVar5 + 1;
      if (7 < iVar5 + 1) {
        iVar5 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec);
        if (iVar5 != 0) goto LAB_42023c94;
        pbVar13 = local_12c;
      }
      if (((int)(uint)local_90 <= (int)sStack_cc) && ((uVar11 & 1) == 0)) goto LAB_42023b9d;
      *(char **)pbVar13 = pcStack_5c;
      sVar30 = sStack_6c;
      *(size_t *)(pbVar13 + 4) = sStack_6c;
      pbVar13 = pbVar13 + 8;
      sStack_e4 = sStack_e4 + sVar30;
      iStack_e8 = iStack_e8 + 1;
      if (7 < iStack_e8) {
        iVar5 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec);
        if (iVar5 != 0) goto LAB_42023c94;
        pbVar13 = local_12c;
      }
      iVar5 = (uint)local_90 - 1;
      pbVar10 = pbVar13;
      if (iVar5 < 1) goto LAB_42023b9d;
      while( true ) {
        *(undefined **)pbVar10 = &DAT_3c057c6c;
        iStack_e8 = iStack_e8 + 1;
        pbVar13 = pbVar10 + 8;
        if (iVar5 < 0x11) break;
        sVar30 = sStack_e4 + 0x10;
        pbVar10[4] = 0x10;
        pbVar10[5] = 0;
        pbVar10[6] = 0;
        pbVar10[7] = 0;
        sStack_e4 = sVar30;
        if (7 < iStack_e8) {
          iVar6 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec);
          if (iVar6 != 0) goto LAB_42023c94;
          pbVar13 = local_12c;
        }
        iVar5 = iVar5 + -0x10;
        pbVar10 = pbVar13;
      }
    }
    else {
      if ((int)sStack_cc < 1) {
        *(undefined **)pbVar10 = &DAT_3c0576e9;
        pbVar10[4] = 1;
        pbVar10[5] = 0;
        pbVar10[6] = 0;
        pbVar10[7] = 0;
        *(size_t *)(pbVar22 + 0x2c) = sVar30 + 1;
        iVar5 = *(int *)(pbVar22 + 0x28);
        pbVar13 = pbVar10 + 8;
        *(int *)(pbVar22 + 0x28) = iVar5 + 1;
        if (7 < iVar5 + 1) {
          iVar5 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec);
          if (iVar5 != 0) goto LAB_42023c94;
          pbVar13 = local_12c;
        }
        if (((uint)local_90 == 0 && sStack_cc == 0) && (uVar11 & 1) == 0) goto LAB_42023b9d;
        *(char **)pbVar13 = pcStack_5c;
        sStack_e4 = sStack_6c + sStack_e4;
        *(size_t *)(pbVar13 + 4) = sStack_6c;
        iStack_e8 = iStack_e8 + 1;
        if (iStack_e8 < 8) {
          pbVar13 = pbVar13 + 8;
        }
        else {
          iVar5 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec);
          if (iVar5 != 0) goto LAB_42023c94;
          pbVar13 = local_12c;
        }
        if ((int)sStack_cc < 0) {
          iVar5 = -sStack_cc;
          pbVar10 = pbVar13;
          while( true ) {
            *(undefined **)pbVar10 = &DAT_3c057c6c;
            iStack_e8 = iStack_e8 + 1;
            pbVar13 = pbVar10 + 8;
            if (iVar5 < 0x11) break;
            sVar30 = sStack_e4 + 0x10;
            pbVar10[4] = 0x10;
            pbVar10[5] = 0;
            pbVar10[6] = 0;
            pbVar10[7] = 0;
            sStack_e4 = sVar30;
            if (7 < iStack_e8) {
              iVar6 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec);
              if (iVar6 != 0) goto LAB_42023c94;
              pbVar13 = local_12c;
            }
            iVar5 = iVar5 + -0x10;
            pbVar10 = pbVar13;
          }
          *(int *)(pbVar10 + 4) = iVar5;
          sStack_e4 = iVar5 + sStack_e4;
          if (7 < iStack_e8) {
            iVar5 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec);
            if (iVar5 != 0) goto LAB_42023c94;
            pbVar13 = local_12c;
          }
        }
        *(byte **)pbVar13 = pbStack_a4;
        uVar21 = (uint)local_90;
        *(uint *)(pbVar13 + 4) = (uint)local_90;
        sStack_e4 = sStack_e4 + uVar21;
        iStack_e8 = iStack_e8 + 1;
        if (iStack_e8 < 8) {
          pbVar13 = pbVar13 + 8;
          goto LAB_42023b9d;
        }
        goto LAB_42023b84;
      }
      iVar6 = ((int)sVar32 < (int)(uint)local_90) * sVar32 +
              ((int)sVar32 >= (int)(uint)local_90) * (uint)local_90;
      if (0 < iVar6) {
        *(int *)(pbVar10 + 4) = iVar6;
        *(byte **)pbVar10 = pbVar13;
        *(size_t *)(pbVar22 + 0x2c) = iVar6 + sVar30;
        iVar20 = *(int *)(pbVar22 + 0x28);
        pbVar10 = pbVar10 + 8;
        *(int *)(pbVar22 + 0x28) = iVar20 + 1;
        if (7 < iVar20 + 1) {
          iVar20 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec);
          if (iVar20 != 0) {
LAB_42023c94:
            if (pvStack_7c != (void *)0x0) {
              FUN_42009534(iStack_9c,pvStack_7c);
            }
LAB_42023ca4:
            if (((*(uint *)(iStack_a0 + 100) & 1) == 0) &&
               ((*(ushort *)(iStack_a0 + 0xc) & 0x200) == 0)) {
              FUN_40376f6c(*(undefined4 *)(iStack_a0 + 0x58));
            }
            if ((*(ushort *)(iStack_a0 + 0xc) & 0x40) == 0) {
              return iStack_68;
            }
            return -1;
          }
          pbVar10 = local_12c;
        }
      }
      iVar6 = sVar32 - (uint)(-1 < iVar6) * iVar6;
      pbVar13 = pbVar10;
      if (0 < iVar6) {
        while( true ) {
          *(undefined **)pbVar13 = &DAT_3c057c6c;
          iStack_e8 = iStack_e8 + 1;
          pbVar10 = pbVar13 + 8;
          if (iVar6 < 0x11) break;
          sVar30 = sStack_e4 + 0x10;
          pbVar13[4] = 0x10;
          pbVar13[5] = 0;
          pbVar13[6] = 0;
          pbVar13[7] = 0;
          pbVar13 = pbVar10;
          sStack_e4 = sVar30;
          if (7 < iStack_e8) {
            iVar20 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec);
            if (iVar20 != 0) goto LAB_42023c94;
            pbVar13 = local_12c;
          }
          iVar6 = iVar6 + -0x10;
        }
        *(int *)(pbVar13 + 4) = iVar6;
        sStack_e4 = iVar6 + sStack_e4;
        if (7 < iStack_e8) {
          iVar6 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec);
          if (iVar6 != 0) goto LAB_42023c94;
          pbVar10 = local_12c;
        }
      }
      pbVar13 = pbStack_a4 + sVar32;
      if ((uVar11 & 0x400) != 0) {
        while ((sVar30 = sStack_60, 0 < iVar5 || (0 < (int)pcStack_74))) {
          if ((int)pcStack_74 < 1) {
            iVar5 = iVar5 + -1;
            pbStack_78 = pbStack_78 + -1;
          }
          else {
            pcStack_74 = (char *)((int)pcStack_74 + -1);
          }
          *(char **)pbVar10 = pcStack_48;
          *(size_t *)(pbVar10 + 4) = sStack_60;
          pbVar10 = pbVar10 + 8;
          sStack_e4 = sStack_e4 + sVar30;
          iStack_e8 = iStack_e8 + 1;
          if (7 < iStack_e8) {
            iVar6 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec);
            if (iVar6 != 0) goto LAB_42023c94;
            pbVar10 = local_12c;
          }
          pbVar22 = pbStack_a4 + ((uint)local_90 - (int)pbVar13);
          uVar21 = (uint)*pbStack_78;
          sVar30 = (uint)((int)pbVar22 < (int)uVar21) * (int)pbVar22 +
                   ((int)pbVar22 >= (int)uVar21) * uVar21;
          if (0 < (int)sVar30) {
            *(byte **)pbVar10 = pbVar13;
            sStack_e4 = sVar30 + sStack_e4;
            *(size_t *)(pbVar10 + 4) = sVar30;
            iStack_e8 = iStack_e8 + 1;
            pbVar10 = pbVar10 + 8;
            if (7 < iStack_e8) {
              sStack_98 = sVar30;
              iVar6 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec);
              if (iVar6 != 0) goto LAB_42023c94;
              pbVar10 = local_12c;
              sVar30 = sStack_98;
            }
          }
          sVar30 = (uint)*pbStack_78 - (-1 < (int)sVar30) * sVar30;
          pbVar22 = pbVar10;
          if (0 < (int)sVar30) {
            while( true ) {
              *(undefined **)pbVar22 = &DAT_3c057c6c;
              iStack_e8 = iStack_e8 + 1;
              pbVar10 = pbVar22 + 8;
              if ((int)sVar30 < 0x11) break;
              sVar32 = sStack_e4 + 0x10;
              pbVar22[4] = 0x10;
              pbVar22[5] = 0;
              pbVar22[6] = 0;
              pbVar22[7] = 0;
              sStack_e4 = sVar32;
              if (7 < iStack_e8) {
                sStack_98 = sVar30;
                iVar6 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec);
                if (iVar6 != 0) goto LAB_42023c94;
                pbVar10 = local_12c;
                sVar30 = sStack_98;
              }
              sVar30 = sVar30 - 0x10;
              pbVar22 = pbVar10;
            }
            *(size_t *)(pbVar22 + 4) = sVar30;
            sStack_e4 = sVar30 + sStack_e4;
            if (7 < iStack_e8) {
              iVar6 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec);
              if (iVar6 != 0) goto LAB_42023c94;
              pbVar10 = local_12c;
            }
          }
          pbVar13 = pbVar13 + *pbStack_78;
        }
        pbVar22 = pbStack_a4 + (uint)local_90;
        pbVar13 = (byte *)((uint)(pbVar13 < pbVar22) * (int)pbVar13 +
                          (uint)(pbVar13 >= pbVar22) * (int)pbVar22);
      }
      if (((int)sStack_cc < (int)(uint)local_90) || ((uVar11 & 1) != 0)) {
        *(char **)pbVar10 = pcStack_5c;
        sVar30 = sStack_6c;
        *(size_t *)(pbVar10 + 4) = sStack_6c;
        pbVar10 = pbVar10 + 8;
        sStack_e4 = sStack_e4 + sVar30;
        iStack_e8 = iStack_e8 + 1;
        if (7 < iStack_e8) {
          iVar5 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec);
          if (iVar5 != 0) goto LAB_42023c94;
          pbVar10 = local_12c;
        }
      }
      iVar5 = (uint)local_90 - sStack_cc;
      pbVar22 = pbStack_a4 + ((uint)local_90 - (int)pbVar13);
      iVar5 = (uint)(iVar5 < (int)pbVar22) * iVar5 + (uint)(iVar5 >= (int)pbVar22) * (int)pbVar22;
      if (0 < iVar5) {
        *(byte **)pbVar10 = pbVar13;
        sStack_e4 = iVar5 + sStack_e4;
        *(int *)(pbVar10 + 4) = iVar5;
        iStack_e8 = iStack_e8 + 1;
        pbVar10 = pbVar10 + 8;
        if (7 < iStack_e8) {
          iVar6 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec);
          if (iVar6 != 0) goto LAB_42023c94;
          pbVar10 = local_12c;
        }
      }
      iVar5 = ((uint)local_90 - sStack_cc) - (uint)(-1 < iVar5) * iVar5;
      pbVar13 = pbVar10;
      if (iVar5 < 1) goto LAB_42023b9d;
      while( true ) {
        *(undefined **)pbVar10 = &DAT_3c057c6c;
        iStack_e8 = iStack_e8 + 1;
        pbVar13 = pbVar10 + 8;
        if (iVar5 < 0x11) break;
        sVar30 = sStack_e4 + 0x10;
        pbVar10[4] = 0x10;
        pbVar10[5] = 0;
        pbVar10[6] = 0;
        pbVar10[7] = 0;
        pbVar10 = pbVar13;
        sStack_e4 = sVar30;
        if (7 < iStack_e8) {
          iVar6 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec);
          if (iVar6 != 0) goto LAB_42023c94;
          pbVar10 = local_12c;
        }
        iVar5 = iVar5 + -0x10;
      }
    }
    *(int *)(pbVar10 + 4) = iVar5;
    sStack_e4 = iVar5 + sStack_e4;
    if (7 < iStack_e8) {
      iVar5 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec);
      if (iVar5 != 0) goto LAB_42023c94;
      pbVar13 = local_12c;
    }
  }
LAB_42023b9d:
  if (((uVar11 & 4) != 0) && (iVar5 = (int)pbStack_70 - uStack_64, 0 < iVar5)) {
    while( true ) {
      *(undefined **)pbVar13 = &DAT_3c057c7c;
      iStack_e8 = iStack_e8 + 1;
      if (iVar5 < 0x11) break;
      sVar30 = sStack_e4 + 0x10;
      pbVar13[4] = 0x10;
      pbVar13[5] = 0;
      pbVar13[6] = 0;
      pbVar13[7] = 0;
      pbVar13 = pbVar13 + 8;
      sStack_e4 = sVar30;
      if (7 < iStack_e8) {
        iVar6 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec);
        if (iVar6 != 0) goto LAB_42023c94;
        pbVar13 = local_12c;
      }
      iVar5 = iVar5 + -0x10;
    }
    *(int *)(pbVar13 + 4) = iVar5;
    sStack_e4 = iVar5 + sStack_e4;
    if ((7 < iStack_e8) && (iVar5 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec), iVar5 != 0))
    goto LAB_42023c94;
  }
  iStack_68 = iStack_68 +
              ((int)pbStack_70 < (int)uStack_64) * uStack_64 +
              (uint)((int)pbStack_70 >= (int)uStack_64) * (int)pbStack_70;
  if ((sStack_e4 != 0) && (iVar5 = FUN_42023d80(iStack_9c,iStack_a0,&pbStack_ec), iVar5 != 0))
  goto LAB_42023c94;
  iStack_e8 = 0;
  if (pvStack_7c != (void *)0x0) {
    FUN_42009534(iStack_9c,pvStack_7c);
  }
  pbVar10 = local_12c;
LAB_420211a2:
  pbStack_a4 = pbStack_80;
  pbVar13 = pbVar18;
  goto LAB_420211a8;
LAB_42021d72:
  local_90._4_4_ = (undefined4)((ulonglong)uVar35 >> 0x20);
  local_90._0_4_ = (uint)uVar35;
  sStack_38 = sVar30 - 1;
  uVar34 = __muldf3((uint)local_90,local_90._4_4_,0,0x40300000);
  local_90 = uVar35;
  local_90 = uVar34;
  uVar12 = __fixdfsi();
  uVar35 = __floatsidf();
  uVar35 = __subdf3((uint)local_90,local_90._4_4_,(int)uVar35,(int)((ulonglong)uVar35 >> 0x20));
  sVar30 = sStack_38;
  uVar33 = (undefined4)((ulonglong)uVar35 >> 0x20);
  *pbVar13 = pcStack_74[uVar12];
  pbVar13 = pbVar13 + 1;
  local_90 = uVar35;
  if (sStack_38 == 0xffffffff) goto LAB_42021ded;
  iVar5 = __nedf2((int)uVar35,uVar33,0,0);
  if (iVar5 == 0) goto LAB_42021e5e;
  uVar35 = local_90;
  goto LAB_42021d72;
LAB_42021ded:
  iVar5 = __gtdf2((int)uVar35,uVar33,0,0x3fe00000);
  if (iVar5 < 1) {
    iVar5 = __eqdf2((uint)local_90,local_90._4_4_,0,0x3fe00000);
    if ((iVar5 == 0) && ((uVar12 & 1) != 0)) goto LAB_42021e1e;
    sStack_38 = 0xffffffff;
LAB_42021e5e:
    for (pbVar22 = pbVar13; -1 < (int)(pbVar13 + (sStack_38 - (int)pbVar22)); pbVar22 = pbVar22 + 1)
    {
      *pbVar22 = 0x30;
    }
    iVar5 = 0;
    if (-2 < (int)sStack_38) {
      iVar5 = sStack_38 + 1;
    }
    pbVar13 = pbVar13 + iVar5;
  }
  else {
LAB_42021e1e:
    bVar15 = pcStack_74[0xf];
    pbStack_e0 = pbVar13;
    while( true ) {
      pbStack_e0 = pbStack_e0 + -1;
      bVar2 = *pbStack_e0;
      if (bVar2 != bVar15) break;
      *pbStack_e0 = 0x30;
    }
    bVar15 = bVar2 + 1;
    if (bVar2 == 0x39) {
      bVar15 = pcStack_74[10];
    }
    *pbStack_e0 = bVar15;
  }
  local_90._0_4_ = (int)pbVar13 - (int)pbStack_a4;
LAB_42021f88:
  sVar30 = sStack_cc;
  if (uVar21 == 0x46) {
    if ((int)sStack_cc < 1) {
      if ((uVar11 & 1) != 0 || sStack_98 != 0) {
        iVar5 = sStack_6c + 1;
        goto LAB_420220cb;
      }
      local_94 = (byte *)0x66;
      sStack_98 = 1;
    }
    else {
      if ((uVar11 & 1) == 0 && sStack_98 == 0) {
        sStack_98 = sStack_cc;
      }
      else {
        iVar5 = sStack_cc + sStack_6c;
LAB_420220cb:
        sStack_98 = sStack_98 + iVar5;
      }
      local_94 = (byte *)0x66;
    }
LAB_42022120:
    pcStack_74 = (char *)0x0;
    iVar5 = 0;
    sVar32 = sStack_cc;
    if (((uVar11 & 0x400) != 0) && (iVar5 = 0, 0 < (int)sStack_cc)) {
      while ((uVar11 = (uint)*pbStack_78, uVar11 != 0xff && ((int)uVar11 < (int)sVar32))) {
        if (pbStack_78[1] == 0) {
          pcStack_74 = (char *)((int)pcStack_74 + 1);
          sVar32 = sVar32 - uVar11;
        }
        else {
          iVar5 = iVar5 + 1;
          pbStack_78 = pbStack_78 + 1;
          sVar32 = sVar32 - uVar11;
        }
      }
      sStack_98 = (iVar5 + (int)pcStack_74) * sStack_60 + sStack_98;
    }
  }
  else {
LAB_42021f90:
    sVar32 = sVar30 - 1;
    sStack_cc = sVar32;
    cStack_d9 = (char)local_94;
    if (((uint)local_94 & 0xffffffdf) == 0x41) {
      cStack_d9 = (char)local_94 + '\x0f';
    }
    uStack_d8 = 0x2b;
    if ((int)sVar32 < 0) {
      sVar32 = -(sVar30 - 1);
      uStack_d8 = 0x2d;
    }
    if ((int)sVar32 < 10) {
      pcVar8 = local_d7;
      if (((uint)local_94 & 0xffffffdf) != 0x41) {
        local_d7[0] = '0';
        pcVar8 = local_d7 + 1;
      }
      pcVar24 = pcVar8 + 1;
      *pcVar8 = (char)sVar32 + '0';
    }
    else {
      pcVar8 = &cStack_d9;
      do {
        pcVar23 = pcVar8;
        cVar3 = (char)(sVar32 / 10);
        pcVar23[-1] = (char)sVar32 + cVar3 * -10 + '0';
        bVar1 = 99 < (int)sVar32;
        sVar32 = sVar32 / 10;
        pcVar8 = pcVar23 + -1;
      } while (bVar1);
      pcVar24 = pcVar23 + -2;
      *pcVar24 = cVar3 + '0';
      pcVar8 = local_d7;
      for (; pcVar24 < &cStack_d9; pcVar24 = pcVar24 + 1) {
        *pcVar8 = *pcVar24;
        pcVar8 = pcVar8 + 1;
      }
      pcVar24 = (char *)0x0;
      if (pcVar23 + -2 <= &cStack_d9) {
        pcVar24 = local_d7 + -(int)pcVar23;
      }
      pcVar24 = local_d7 + (int)pcVar24;
    }
    iStack_44 = (int)pcVar24 - (int)&cStack_d9;
    sStack_98 = ((int)pcVar24 - (int)&cStack_d9) + (uint)local_90;
    if ((1 < (int)(uint)local_90) || ((uVar11 & 1) != 0)) {
      sStack_98 = sStack_98 + sStack_6c;
    }
    uStack_64 = uVar11 & 0xfffffbff | 0x100;
    pcStack_74 = (char *)0x0;
    iVar5 = 0;
    sVar32 = 0;
  }
  if (uStack_3c != 0) {
    acStack_be[0] = '-';
  }
  sVar30 = 0;
  uVar11 = uStack_64;
  goto LAB_420231b1;
LAB_4202124d:
  pbStack_70 = pbVar18;
  goto LAB_42021250;
}
