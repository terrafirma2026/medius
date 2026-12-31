/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022f70 FUN_42022f70 */

int FUN_42022f70(undefined4 *param_1,int *param_2,byte *param_3,int param_4,int param_5,int param_6)

{
  bool bVar1;
  byte bVar2;
  size_t sVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  char *pcVar9;
  ushort *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  byte bVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  byte *pbVar18;
  uint uVar19;
  byte *pbVar20;
  char *pcVar21;
  char *pcVar22;
  undefined2 *puVar23;
  undefined1 *puVar24;
  int *piVar25;
  uint *puVar26;
  uint *puVar27;
  byte *pbVar28;
  byte *pbVar29;
  undefined4 uVar30;
  byte *pbVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  uint local_310 [64];
  undefined4 auStack_210 [32];
  byte local_190 [99];
  char local_12d;
  byte local_12c [28];
  byte abStack_110 [36];
  byte *pbStack_ec;
  int iStack_e8;
  byte *pbStack_e4;
  byte *pbStack_e0;
  char cStack_d9;
  undefined1 uStack_d8;
  char local_d7 [7];
  undefined1 auStack_d0 [4];
  byte *pbStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined1 uStack_c0;
  undefined1 uStack_bf;
  char acStack_be [14];
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  byte *pbStack_a4;
  byte *pbStack_a0;
  undefined4 *puStack_9c;
  int *piStack_98;
  byte *local_94;
  undefined8 local_90;
  uint local_88;
  uint uStack_84;
  byte *pbStack_80;
  void *pvStack_7c;
  byte *pbStack_78;
  char *pcStack_74;
  uint uStack_70;
  byte *pbStack_6c;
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
  byte *pbStack_38;
  byte *pbStack_34;
  int iStack_30;

  iStack_b0 = param_4;
  iStack_ac = param_5;
  iStack_a8 = param_6;
  pbStack_a4 = param_3;
  puStack_9c = param_1;
  piStack_98 = param_2;
  puVar5 = (undefined4 *)FUN_42028f78(param_1);
  pcStack_5c = (char *)*puVar5;
  pbStack_6c = (byte *)strlen(pcStack_5c);
  if (((*(ushort *)(piStack_98 + 3) & 0x80) != 0) && (piStack_98[4] == 0)) {
    iVar6 = FUN_40391f64(puStack_9c,0x40);
    *piStack_98 = iVar6;
    piStack_98[4] = iVar6;
    if (iVar6 == 0) {
      *puStack_9c = 0xc;
      return -1;
    }
    piStack_98[5] = 0x40;
  }
  pbVar28 = local_12c;
  pbStack_ec = pbVar28;
  pbStack_e4 = (byte *)0x0;
  iStack_e8 = 0;
  uStack_c8 = 0;
  iStack_c4 = 0;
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
  iVar6 = 0;
LAB_42023034:
  for (pbVar20 = pbStack_a4; (*pbVar20 != 0 && (*pbVar20 != 0x25)); pbVar20 = pbVar20 + 1) {
  }
  iVar13 = (int)pbVar20 - (int)pbStack_a4;
  if (iVar13 != 0) {
    *(byte **)pbVar28 = pbStack_a4;
    *(int *)(pbVar28 + 4) = iVar13;
    pbStack_e4 = pbStack_e4 + iVar13;
    pbVar28 = pbVar28 + 8;
    iStack_e8 = iStack_e8 + 1;
    if (7 < iStack_e8) {
      iVar7 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
      if (iVar7 != 0) goto LAB_42025b20;
      pbVar28 = local_12c;
    }
    iStack_68 = iStack_68 + iVar13;
  }
  if (*pbVar20 != 0) {
    acStack_be[0] = '\0';
    pbStack_a0 = (byte *)0xffffffff;
    pbStack_80 = pbVar20 + 1;
    uStack_70 = 0;
    bVar1 = false;
    uVar11 = 0;
    iVar13 = iVar6;
    do {
      iVar15 = iStack_a8;
      iVar7 = iStack_c4;
      bVar14 = *pbStack_80;
      pbStack_80 = pbStack_80 + 1;
      local_94 = (byte *)(uint)bVar14;
LAB_420230dc:
      iVar16 = iVar13;
      switch(local_94) {
      case (byte *)0x20:
        if (acStack_be[0] == '\0') {
          acStack_be[0] = ' ';
LAB_4202327a:
        }
        break;
      default:
        if (local_94 != (byte *)0x0) {
          puVar26 = local_310;
          local_190[0] = (byte)local_94;
          pvStack_7c = (void *)0x0;
          pcStack_74 = (char *)0x0;
          puVar27 = (uint *)0x180;
          goto LAB_42025024;
        }
        goto LAB_42025af4;
      case (byte *)0x23:
        uVar19 = 1;
        goto LAB_42023467;
      case (byte *)0x27:
        iVar7 = FUN_42028f78(puStack_9c);
        pcStack_48 = *(char **)(iVar7 + 4);
        sStack_60 = strlen(pcStack_48);
        iVar7 = FUN_42028f78(puStack_9c);
        pbStack_78 = *(byte **)(iVar7 + 8);
        if (((sStack_60 == 0) || (pbStack_78 == (byte *)0x0)) || (*pbStack_78 == 0)) break;
        uVar19 = 0x400;
        goto LAB_42023467;
      case (byte *)0x2a:
        uVar19 = (uint)*pbStack_80;
        if (uVar19 - 0x30 < 10) {
          iVar7 = 0;
          local_94 = pbStack_80 + 1;
          do {
            iVar7 = iVar7 * 10 + (uVar19 - 0x30);
            uVar19 = (uint)*local_94;
            local_94 = local_94 + 1;
          } while (uVar19 - 0x30 < 10);
          if (uVar19 != 0x24) {
LAB_420230c4:
            bVar1 = false;
            break;
          }
          if (0x20 < iVar7) goto LAB_42025b20;
          iVar7 = iVar7 + -1;
          if (iVar7 < iStack_c4) {
            uStack_70 = local_310[iVar7 * 2];
          }
          else {
            puVar26 = (uint *)FUN_42022aa0(iVar7,pbVar20,&iStack_b0,&iStack_c4,local_310,auStack_210
                                           ,&uStack_c8);
            uStack_70 = *puVar26;
          }
          pbStack_80 = local_94;
        }
        else {
          if (iVar13 < iStack_c4) {
            puVar26 = local_310 + iVar6 * 2;
          }
          else {
            iStack_a8 = iStack_a8 + 4;
            if (iStack_c4 < 0x20) {
              iStack_c4 = iStack_c4 + 1;
              if (iStack_a8 < 0x19) {
                iVar15 = iStack_ac;
              }
              else {
                if (iVar15 < 0x19) {
                  iStack_a8 = 0x24;
                }
                iVar15 = iStack_b0;
              }
              uStack_70 = *(uint *)(iVar15 + iStack_a8 + -4);
              local_310[iVar7 * 2] = uStack_70;
              iVar13 = iVar13 + 1;
              goto LAB_4202325f;
            }
            if (iStack_a8 < 0x19) {
              iVar7 = iStack_ac;
            }
            else {
              if (iVar15 < 0x19) {
                iStack_a8 = 0x24;
              }
              iVar7 = iStack_b0;
            }
            puVar26 = (uint *)(iVar7 + iStack_a8 + -4);
          }
          uStack_70 = *puVar26;
          iVar13 = iVar13 + 1;
        }
LAB_4202325f:
        if ((int)uStack_70 < 0) {
          uStack_70 = -uStack_70;
switchD_420230f0_caseD_2d:
          uVar19 = 4;
LAB_42023467:
          uVar11 = uVar11 | uVar19;
        }
        break;
      case (byte *)0x2b:
        acStack_be[0] = '+';
        goto LAB_4202327a;
      case (byte *)0x2d:
        goto switchD_420230f0_caseD_2d;
      case (byte *)0x2e:
        pbVar29 = pbStack_80 + 1;
        local_94 = (byte *)(uint)*pbStack_80;
        if (*pbStack_80 != 0x2a) {
          iVar16 = 0;
          while( true ) {
            pbStack_80 = pbVar29;
            if (9 < (int)local_94 - 0x30U) break;
            iVar16 = iVar16 * 10 + ((int)local_94 - 0x30U);
            bVar14 = *pbVar29;
            pbVar29 = pbVar29 + 1;
            local_94 = (byte *)(uint)bVar14;
          }
          pbStack_a0 = (byte *)((uint)(iVar16 >= -1) * iVar16 - (uint)(iVar16 < -1));
          uVar19 = uStack_70;
          goto LAB_420230d9;
        }
        uVar19 = (uint)pbStack_80[1];
        if (uVar19 - 0x30 < 10) {
          local_94 = pbStack_80 + 2;
          iVar7 = 0;
          do {
            iVar7 = iVar7 * 10 + (uVar19 - 0x30);
            uVar19 = (uint)*local_94;
            local_94 = local_94 + 1;
          } while (uVar19 - 0x30 < 10);
          if (uVar19 != 0x24) {
            pbStack_80 = pbVar29;
            goto LAB_420230c4;
          }
          if (0x20 < iVar7) goto LAB_42025b20;
          iVar7 = iVar7 + -1;
          if (iVar7 < iStack_c4) {
            uVar19 = local_310[iVar7 * 2];
          }
          else {
            puVar26 = (uint *)FUN_42022aa0(iVar7,pbVar20,&iStack_b0,&iStack_c4,local_310,auStack_210
                                           ,&uStack_c8);
            uVar19 = *puVar26;
          }
          pbVar29 = local_94;
        }
        else {
          if (iVar13 < iStack_c4) {
            puVar26 = local_310 + iVar6 * 2;
          }
          else {
            if (iStack_c4 < 0x20) {
              iStack_c4 = iStack_c4 + 1;
              iStack_a8 = iStack_a8 + 4;
              if (iStack_a8 < 0x19) {
                iVar15 = iStack_ac;
              }
              else {
                if (iVar15 < 0x19) {
                  iStack_a8 = 0x24;
                }
                iVar15 = iStack_b0;
              }
              uVar19 = *(uint *)(iVar15 + iStack_a8 + -4);
              local_310[iVar7 * 2] = uVar19;
              iVar13 = iVar13 + 1;
              goto LAB_420233a0;
            }
            iStack_a8 = iStack_a8 + 4;
            if (iStack_a8 < 0x19) {
              iVar7 = iStack_ac;
            }
            else {
              if (iVar15 < 0x19) {
                iStack_a8 = 0x24;
              }
              iVar7 = iStack_b0;
            }
            puVar26 = (uint *)(iVar7 + iStack_a8 + -4);
          }
          uVar19 = *puVar26;
          iVar13 = iVar13 + 1;
        }
LAB_420233a0:
        pbStack_a0 = (byte *)(((int)uVar19 >= -1) * uVar19 - (uint)((int)uVar19 < -1));
        pbStack_80 = pbVar29;
        break;
      case (byte *)0x30:
        uVar19 = 0x80;
        goto LAB_42023467;
      case (byte *)0x31:
      case (byte *)0x32:
      case (byte *)0x33:
      case (byte *)0x34:
      case (byte *)0x35:
      case (byte *)0x36:
      case (byte *)0x37:
      case (byte *)0x38:
      case (byte *)0x39:
        uVar19 = 0;
        do {
          uVar19 = uVar19 * 10 + ((int)local_94 - 0x30U);
          local_94 = (byte *)(uint)*pbStack_80;
          pbStack_80 = pbStack_80 + 1;
        } while ((int)local_94 - 0x30U < 10);
        if (local_94 != (byte *)0x24) goto LAB_420230d9;
        if (0x20 < (int)uVar19) goto LAB_42025b20;
        iVar6 = uVar19 - 1;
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
          if (iVar6 < iStack_c4) {
            local_88 = local_310[iVar6 * 2];
            uStack_84 = local_310[iVar6 * 2 + 1];
          }
          else {
            puVar26 = (uint *)FUN_42022aa0(iVar6,pbVar20,&iStack_b0,&iStack_c4,local_310,auStack_210
                                           ,&uStack_c8);
            local_88 = *puVar26;
            uStack_84 = puVar26[1];
          }
        }
        else {
          iVar16 = iVar13 + 1;
          if (iVar13 < iStack_c4) {
            local_88 = local_310[iVar6 * 2];
            uStack_84 = local_310[iVar6 * 2 + 1];
          }
          else {
            uVar19 = iStack_a8 + 7U & 0xfffffff8;
            iStack_a8 = uVar19 + 8;
            if (iStack_c4 < 0x20) {
              if (iStack_a8 < 0x19) {
                iVar6 = iStack_ac;
              }
              else {
                if ((int)uVar19 < 0x19) {
                  iStack_a8 = 0x28;
                }
                iVar6 = iStack_b0;
              }
              local_88 = *(uint *)(iVar6 + iStack_a8 + -8);
              uVar19 = *(uint *)(iVar6 + iStack_a8 + -4);
              iVar6 = iStack_c4 * 2;
              iStack_c4 = iStack_c4 + 1;
              uStack_84 = uVar19;
              local_310[iVar6] = local_88;
              local_310[iVar7 * 2 + 1] = uVar19;
            }
            else {
              if (iStack_a8 < 0x19) {
                iVar6 = iStack_ac;
              }
              else {
                if ((int)uVar19 < 0x19) {
                  iStack_a8 = 0x28;
                }
                iVar6 = iStack_b0;
              }
              uStack_84 = *(uint *)(iVar6 + iStack_a8 + -4);
              local_88 = *(uint *)(iVar6 + iStack_a8 + -8);
            }
          }
        }
        local_50 = local_88;
        uStack_4c = uStack_84 & 0x7fffffff;
        iVar6 = __unorddf2(local_88,uStack_4c,0xffffffff,0x7fefffff);
        if ((iVar6 == 0) && (iVar6 = __ledf2(local_50,uStack_4c,0xffffffff,0x7fefffff), 0 < iVar6))
        {
          iVar6 = __ltdf2(local_88,uStack_84,0,0);
          if (iVar6 < 0) {
            acStack_be[0] = '-';
          }
          pbStack_a4 = &DAT_3c0621e8;
          if ((int)local_94 < 0x48) {
            pbStack_a4 = &DAT_3c0621e4;
          }
LAB_42023aa8:
          uVar11 = uVar11 & 0xffffff7f;
          pvStack_7c = (void *)0x0;
          pbStack_a0 = (byte *)0x3;
          goto LAB_4202502e;
        }
        uVar32 = __unorddf2(local_88,uStack_84);
        uVar33 = CONCAT44((int)((ulonglong)uVar32 >> 0x20),pbStack_a4);
        if ((int)uVar32 != 0) {
          if ((int)uStack_84 < 0) {
            acStack_be[0] = '-';
          }
          pbStack_a4 = &DAT_3c0621f0;
          if ((int)local_94 < 0x48) {
            pbStack_a4 = &DAT_3c0621ec;
          }
          goto LAB_42023aa8;
        }
        uVar19 = (uint)local_94 & 0xffffffdf;
        if (uVar19 == 0x41) {
          uStack_c0 = 0x30;
          uStack_bf = 0x58;
          if (local_94 == (byte *)0x61) {
            uStack_bf = 0x78;
          }
          pvStack_7c = (void *)0x0;
          pbStack_a4 = local_190;
          uVar33 = CONCAT44(local_94,pbStack_a4);
          uVar11 = uVar11 | 2;
          if (99 < (int)pbStack_a0) {
            uVar33 = FUN_40391f64(puStack_9c,pbStack_a0 + 1);
            pvStack_7c = (void *)uVar33;
            if (pvStack_7c == (void *)0x0) {
              *(ushort *)(piStack_98 + 3) = *(ushort *)(piStack_98 + 3) | 0x40;
              goto LAB_42025b20;
            }
          }
        }
        else {
          if (pbStack_a0 == (byte *)0xffffffff) {
            pbStack_a0 = (byte *)0x6;
          }
          else {
            if ((pbStack_a0 != (byte *)0x0) || (uVar19 != 0x47)) {
              pvStack_7c = (void *)0x0;
              goto LAB_42023b59;
            }
            pbStack_a0 = (byte *)0x1;
          }
          pvStack_7c = (void *)0x0;
        }
LAB_42023b59:
        pbStack_a4 = (byte *)uVar33;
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
        if (uVar19 != 0x41) {
          uVar30 = 3;
          pbVar20 = pbStack_a0;
          if (uVar19 != 0x46) {
            pbVar20 = pbStack_a0 + (uVar19 == 0x45);
            uVar30 = 2;
          }
          pbStack_a4 = (byte *)FUN_42029120(puStack_9c,(int)((ulonglong)uVar33 >> 0x20),local_88,
                                            uStack_54,uVar30,pbVar20,&pbStack_cc,auStack_d0,
                                            &pbStack_e0);
          if (uVar19 == 0x47) {
            if ((uVar11 & 1) == 0) goto LAB_42023d67;
            pbVar29 = pbStack_a4 + (int)pbVar20;
          }
          else {
            pbVar29 = pbStack_a4 + (int)pbVar20;
            if (uVar19 == 0x46) {
              if ((*pbStack_a4 == 0x30) && (iVar6 = __nedf2(local_58,uStack_54,0,0), iVar6 != 0)) {
                pbStack_cc = (byte *)-(int)(pbVar20 + -1);
              }
              pbVar29 = pbVar29 + (int)pbStack_cc;
            }
          }
          iVar6 = __eqdf2(local_58,uStack_54,0,0);
          if (iVar6 == 0) {
            pbStack_e0 = pbVar29;
          }
          while (pbVar20 = pbStack_e0, pbStack_e0 < pbVar29) {
            pbStack_e0 = pbStack_e0 + 1;
            *pbVar20 = 0x30;
          }
LAB_42023d67:
          local_90._0_4_ = (int)pbStack_e0 - (int)pbStack_a4;
          if (uVar19 != 0x47) goto LAB_42023e10;
          if ((-4 < (int)pbStack_cc) && ((int)pbStack_cc <= (int)pbStack_a0)) {
            if ((int)pbStack_cc < (int)(uint)local_90) {
              pbStack_a0 = pbStack_6c + (uint)local_90;
              local_94 = (byte *)0x67;
              if ((int)pbStack_cc < 1) {
                pbVar20 = (byte *)-(int)(pbStack_cc + -1);
                pbVar29 = pbStack_a0;
                goto LAB_42023f8c;
              }
            }
            else {
              local_94 = (byte *)0x67;
              pbStack_a0 = pbStack_cc;
              pbVar20 = pbStack_cc;
              pbVar29 = pbStack_6c;
              if ((uVar11 & 1) != 0) {
LAB_42023f8c:
                local_94 = (byte *)0x67;
                pbStack_a0 = pbVar29 + (int)pbVar20;
              }
            }
            goto LAB_42023fa8;
          }
          local_94 = (byte *)((int)local_94 - 2);
          pbVar20 = pbStack_cc;
          goto LAB_42023e18;
        }
        uVar33 = FUN_42028f88(local_88,uStack_54,&pbStack_cc);
        local_90 = __muldf3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0,0x3fc00000);
        iVar6 = __eqdf2((int)local_90,(int)((ulonglong)local_90 >> 0x20),0,0);
        if (iVar6 == 0) {
          pbStack_cc = (byte *)0x1;
        }
        pcStack_74 = "0123456789ABCDEF";
        if (local_94 == (byte *)0x61) {
          pcStack_74 = "0123456789abcdef";
        }
        pbVar29 = pbStack_a4;
        pbVar20 = pbStack_a0;
        uVar33 = local_90;
        goto LAB_42023bfb;
      case (byte *)0x43:
      case (byte *)0x63:
        if (bVar1) {
          if (iVar6 < iStack_c4) {
            local_190[0] = (byte)local_310[iVar6 * 2];
          }
          else {
            pbVar20 = (byte *)FUN_42022aa0(iVar6,pbVar20,&iStack_b0,&iStack_c4,local_310,auStack_210
                                           ,&uStack_c8);
            local_190[0] = *pbVar20;
          }
        }
        else {
          iVar16 = iVar13 + 1;
          if (iVar13 < iStack_c4) {
            local_190[0] = (byte)local_310[iVar6 * 2];
          }
          else {
            iStack_a8 = iStack_a8 + 4;
            if (iStack_c4 < 0x20) {
              iStack_c4 = iStack_c4 + 1;
              if (iStack_a8 < 0x19) {
                iVar6 = iStack_ac;
              }
              else {
                if (iVar15 < 0x19) {
                  iStack_a8 = 0x24;
                }
                iVar6 = iStack_b0;
              }
              uVar19 = *(uint *)(iVar6 + iStack_a8 + -4);
              local_310[iVar7 * 2] = uVar19;
              local_190[0] = (byte)uVar19;
            }
            else {
              if (iStack_a8 < 0x19) {
                iVar6 = iStack_ac;
              }
              else {
                if (iVar15 < 0x19) {
                  iStack_a8 = 0x24;
                }
                iVar6 = iStack_b0;
              }
              local_190[0] = *(byte *)(iVar6 + iStack_a8 + -4);
            }
          }
        }
        puVar27 = local_310;
        pvStack_7c = (void *)0x0;
        pcStack_74 = (char *)0x0;
        puVar26 = (uint *)0x180;
LAB_42025024:
        pcStack_74 = (char *)0x0;
        pvStack_7c = (void *)0x0;
        pbStack_a0 = (byte *)0x1;
        acStack_be[0] = '\0';
        pbVar29 = (byte *)0x0;
        iVar6 = 0;
        pbVar20 = (byte *)0x0;
        pbStack_a4 = (byte *)((int)puVar26 + (int)puVar27);
        goto LAB_42025039;
      case (byte *)0x44:
        uVar11 = uVar11 | 0x10;
      case (byte *)0x64:
      case (byte *)0x69:
        if ((uVar11 & 0x20) == 0) {
          if ((uVar11 & 0x10) == 0) {
            if ((uVar11 & 0x40) == 0) {
              if ((uVar11 & 0x200) == 0) {
                if (bVar1) {
                  if (iVar6 < iStack_c4) {
                    uVar19 = local_310[iVar6 * 2];
                  }
                  else {
                    puVar26 = (uint *)FUN_42022aa0(iVar6,pbVar20,&iStack_b0,&iStack_c4,local_310,
                                                   auStack_210,&uStack_c8);
                    uVar19 = *puVar26;
                  }
                }
                else {
                  iVar16 = iVar13 + 1;
                  if (iVar13 < iStack_c4) {
                    uVar19 = local_310[iVar6 * 2];
                  }
                  else {
                    iStack_a8 = iStack_a8 + 4;
                    if (iStack_c4 < 0x20) {
                      iStack_c4 = iStack_c4 + 1;
                      if (iStack_a8 < 0x19) {
                        iVar6 = iStack_ac;
                      }
                      else {
                        if (iVar15 < 0x19) {
                          iStack_a8 = 0x24;
                        }
                        iVar6 = iStack_b0;
                      }
                      uVar19 = *(uint *)(iVar6 + iStack_a8 + -4);
                      local_310[iVar7 * 2] = uVar19;
                    }
                    else {
                      if (iStack_a8 < 0x19) {
                        iVar6 = iStack_ac;
                      }
                      else {
                        if (iVar15 < 0x19) {
                          iStack_a8 = 0x24;
                        }
                        iVar6 = iStack_b0;
                      }
                      uVar19 = *(uint *)(iVar6 + iStack_a8 + -4);
                    }
                  }
                }
                uVar12 = (int)uVar19 >> 0x1f;
                goto LAB_42023901;
              }
              if (bVar1) {
                if (iVar6 < iStack_c4) {
                  cVar4 = (char)local_310[iVar6 * 2];
                }
                else {
                  pcVar9 = (char *)FUN_42022aa0(iVar6,pbVar20,&iStack_b0,&iStack_c4,local_310,
                                                auStack_210,&uStack_c8);
                  cVar4 = *pcVar9;
                }
              }
              else {
                iVar16 = iVar13 + 1;
                if (iVar13 < iStack_c4) {
                  cVar4 = (char)local_310[iVar6 * 2];
                }
                else {
                  iStack_a8 = iStack_a8 + 4;
                  if (iStack_c4 < 0x20) {
                    iStack_c4 = iStack_c4 + 1;
                    if (iStack_a8 < 0x19) {
                      iVar6 = iStack_ac;
                    }
                    else {
                      if (iVar15 < 0x19) {
                        iStack_a8 = 0x24;
                      }
                      iVar6 = iStack_b0;
                    }
                    uVar19 = *(uint *)(iVar6 + iStack_a8 + -4);
                    local_310[iVar7 * 2] = uVar19;
                    cVar4 = (char)uVar19;
                  }
                  else {
                    if (iStack_a8 < 0x19) {
                      iVar6 = iStack_ac;
                    }
                    else {
                      if (iVar15 < 0x19) {
                        iStack_a8 = 0x24;
                      }
                      iVar6 = iStack_b0;
                    }
                    cVar4 = *(char *)(iVar6 + iStack_a8 + -4);
                  }
                }
              }
              uVar19 = (uint)cVar4;
            }
            else if (bVar1) {
              if (iVar6 < iStack_c4) {
                uVar19 = (uint)(short)local_310[iVar6 * 2];
              }
              else {
                psVar8 = (short *)FUN_42022aa0(iVar6,pbVar20,&iStack_b0,&iStack_c4,local_310,
                                               auStack_210,&uStack_c8);
                uVar19 = (uint)*psVar8;
              }
            }
            else {
              iVar16 = iVar13 + 1;
              if (iVar13 < iStack_c4) {
                uVar19 = (uint)(short)local_310[iVar6 * 2];
              }
              else {
                iStack_a8 = iStack_a8 + 4;
                if (iStack_c4 < 0x20) {
                  iStack_c4 = iStack_c4 + 1;
                  if (iStack_a8 < 0x19) {
                    iVar6 = iStack_ac;
                  }
                  else {
                    if (iVar15 < 0x19) {
                      iStack_a8 = 0x24;
                    }
                    iVar6 = iStack_b0;
                  }
                  uVar19 = *(uint *)(iVar6 + iStack_a8 + -4);
                  local_310[iVar7 * 2] = uVar19;
                  uVar19 = (uint)(short)uVar19;
                }
                else {
                  if (iStack_a8 < 0x19) {
                    iVar6 = iStack_ac;
                  }
                  else {
                    if (iVar15 < 0x19) {
                      iStack_a8 = 0x24;
                    }
                    iVar6 = iStack_b0;
                  }
                  uVar19 = (uint)*(short *)(iVar6 + iStack_a8 + -4);
                }
              }
            }
          }
          else if (bVar1) {
            if (iVar6 < iStack_c4) {
              uVar19 = local_310[iVar6 * 2];
            }
            else {
              puVar26 = (uint *)FUN_42022aa0(iVar6,pbVar20,&iStack_b0,&iStack_c4,local_310,
                                             auStack_210,&uStack_c8);
              uVar19 = *puVar26;
            }
          }
          else {
            iVar16 = iVar13 + 1;
            if (iVar13 < iStack_c4) {
              uVar19 = local_310[iVar6 * 2];
            }
            else {
              iStack_a8 = iStack_a8 + 4;
              if (iStack_c4 < 0x20) {
                iStack_c4 = iStack_c4 + 1;
                if (iStack_a8 < 0x19) {
                  iVar6 = iStack_ac;
                }
                else {
                  if (iVar15 < 0x19) {
                    iStack_a8 = 0x24;
                  }
                  iVar6 = iStack_b0;
                }
                uVar19 = *(uint *)(iVar6 + iStack_a8 + -4);
                local_310[iVar7 * 2] = uVar19;
              }
              else {
                if (iStack_a8 < 0x19) {
                  iVar6 = iStack_ac;
                }
                else {
                  if (iVar15 < 0x19) {
                    iStack_a8 = 0x24;
                  }
                  iVar6 = iStack_b0;
                }
                uVar19 = *(uint *)(iVar6 + iStack_a8 + -4);
              }
            }
          }
          uVar12 = (int)uVar19 >> 0x1f;
        }
        else if (bVar1) {
          if (iVar6 < iStack_c4) {
            uVar19 = local_310[iVar6 * 2];
            uVar12 = local_310[iVar6 * 2 + 1];
          }
          else {
            puVar26 = (uint *)FUN_42022aa0(iVar6,pbVar20,&iStack_b0,&iStack_c4,local_310,auStack_210
                                           ,&uStack_c8);
            uVar19 = *puVar26;
            uVar12 = puVar26[1];
          }
        }
        else {
          iVar16 = iVar13 + 1;
          if (iVar13 < iStack_c4) {
            uVar19 = local_310[iVar6 * 2];
            uVar12 = local_310[iVar6 * 2 + 1];
          }
          else {
            uVar19 = iStack_a8 + 7U & 0xfffffff8;
            iStack_a8 = uVar19 + 8;
            if (iStack_c4 < 0x20) {
              iStack_c4 = iStack_c4 + 1;
              if (iStack_a8 < 0x19) {
                iVar6 = iStack_ac;
              }
              else {
                if ((int)uVar19 < 0x19) {
                  iStack_a8 = 0x28;
                }
                iVar6 = iStack_b0;
              }
              uVar19 = *(uint *)(iVar6 + iStack_a8 + -8);
              uVar12 = *(uint *)(iVar6 + iStack_a8 + -4);
              local_310[iVar7 * 2] = uVar19;
              local_310[iVar7 * 2 + 1] = uVar12;
            }
            else {
              if (iStack_a8 < 0x19) {
                iVar6 = iStack_ac;
              }
              else {
                if ((int)uVar19 < 0x19) {
                  iStack_a8 = 0x28;
                }
                iVar6 = iStack_b0;
              }
              uVar19 = *(uint *)(iVar6 + iStack_a8 + -8);
              uVar12 = *(uint *)(iVar6 + iStack_a8 + -4);
            }
          }
        }
LAB_42023901:
        if ((int)uVar12 < 0) {
          uVar12 = -uVar12;
          if (uVar19 != 0) {
            uVar12 = uVar12 - 1;
          }
          uVar19 = -uVar19;
          acStack_be[0] = '-';
          iVar6 = 1;
LAB_42024e1c:
          if ((int)pbStack_a0 < 0) {
LAB_42024e48:
            if (iVar6 == 1) goto LAB_42024e9c;
            if (iVar6 == 2) {
              pbStack_a4 = local_12c;
              do {
                pbStack_a4 = pbStack_a4 + -1;
                uVar17 = uVar19 & 0xf;
                uVar19 = (uint)(CONCAT44(uVar12,uVar19) >> 4);
                uVar12 = uVar12 >> 4;
                *pbStack_a4 = pcStack_40[uVar17];
              } while (uVar19 != 0 || uVar12 != 0);
            }
            else {
              pbStack_a4 = local_12c;
              do {
                pbVar20 = pbStack_a4;
                pbStack_a4 = pbStack_a4 + -1;
                uVar17 = uVar19 & 7;
                uVar19 = (uint)(CONCAT44(uVar12,uVar19) >> 3);
                uVar12 = uVar12 >> 3;
                *pbStack_a4 = (char)uVar17 + 0x30;
              } while (uVar19 != 0 || uVar12 != 0);
              if ((uVar17 != 0) && ((uVar11 & 1) != 0)) {
                pbStack_a4[-1] = 0x30;
                pbStack_a4 = pbVar20 + -2;
              }
            }
          }
          else {
            uVar17 = uVar11;
LAB_42024e2d:
            uVar11 = uVar17 & 0xffffff7f;
            if ((uVar19 != 0 || uVar12 != 0) || (pbStack_a0 != (byte *)0x0)) goto LAB_42024e48;
            pbStack_a0 = (byte *)0x0;
            puVar26 = local_310;
            pbStack_a4 = local_12c;
            if ((iVar6 == 0) && (pbStack_a0 = (byte *)(uVar17 & 1), pbStack_a0 != (byte *)0x0)) {
              local_12d = '0';
              pbStack_a0 = (byte *)0x0;
              puVar27 = (uint *)0x1e3;
              goto LAB_42024fd3;
            }
          }
          goto LAB_42024fd8;
        }
        iVar6 = 1;
        uVar17 = uVar11;
        if (-1 < (int)pbStack_a0) goto LAB_42024e2d;
LAB_42024e9c:
        uVar33 = CONCAT44(uVar12,uVar19);
        if ((uVar12 != 0) || (9 < uVar19)) {
          local_90._0_4_ = 0;
          pbStack_a4 = local_12c;
          goto LAB_42024ec5;
        }
        puVar27 = local_310;
        local_12d = (char)uVar19 + '0';
        puVar26 = (uint *)0x1e3;
LAB_42024fd3:
        pbStack_a4 = (byte *)((int)puVar26 + (int)puVar27);
        goto LAB_42024fd8;
      case (byte *)0x4c:
        uVar19 = 8;
        goto LAB_42023467;
      case (byte *)0x4f:
        uVar11 = uVar11 | 0x10;
      case (byte *)0x6f:
        if ((uVar11 & 0x20) == 0) {
          if ((uVar11 & 0x10) == 0) {
            if ((uVar11 & 0x40) == 0) {
              if ((uVar11 & 0x200) == 0) goto LAB_4202455c;
              if (bVar1) {
                if (iVar6 < iStack_c4) {
                  uVar19 = (uint)(byte)local_310[iVar6 * 2];
                }
                else {
                  pbVar20 = (byte *)FUN_42022aa0(iVar6,pbVar20,&iStack_b0,&iStack_c4,local_310,
                                                 auStack_210,&uStack_c8);
                  uVar19 = (uint)*pbVar20;
                }
              }
              else {
                iVar16 = iVar13 + 1;
                if (iVar13 < iStack_c4) {
                  uVar19 = (uint)(byte)local_310[iVar6 * 2];
                }
                else {
                  iStack_a8 = iStack_a8 + 4;
                  if (iStack_c4 < 0x20) {
                    iStack_c4 = iStack_c4 + 1;
                    if (iStack_a8 < 0x19) {
                      iVar6 = iStack_ac;
                    }
                    else {
                      if (iVar15 < 0x19) {
                        iStack_a8 = 0x24;
                      }
                      iVar6 = iStack_b0;
                    }
                    uVar19 = *(uint *)(iVar6 + iStack_a8 + -4);
                    local_310[iVar7 * 2] = uVar19;
                    uVar19 = uVar19 & 0xff;
                  }
                  else {
                    if (iStack_a8 < 0x19) {
                      iVar6 = iStack_ac;
                    }
                    else {
                      if (iVar15 < 0x19) {
                        iStack_a8 = 0x24;
                      }
                      iVar6 = iStack_b0;
                    }
                    uVar19 = (uint)*(byte *)(iVar6 + iStack_a8 + -4);
                  }
                }
              }
            }
            else if (bVar1) {
              if (iVar6 < iStack_c4) {
                uVar19 = (uint)(ushort)local_310[iVar6 * 2];
              }
              else {
                puVar10 = (ushort *)
                          FUN_42022aa0(iVar6,pbVar20,&iStack_b0,&iStack_c4,local_310,auStack_210,
                                       &uStack_c8);
                uVar19 = (uint)*puVar10;
              }
            }
            else {
              iVar16 = iVar13 + 1;
              if (iVar13 < iStack_c4) {
                uVar19 = (uint)(ushort)local_310[iVar6 * 2];
              }
              else {
                iStack_a8 = iStack_a8 + 4;
                if (iStack_c4 < 0x20) {
                  iStack_c4 = iStack_c4 + 1;
                  if (iStack_a8 < 0x19) {
                    iVar6 = iStack_ac;
                  }
                  else {
                    if (iVar15 < 0x19) {
                      iStack_a8 = 0x24;
                    }
                    iVar6 = iStack_b0;
                  }
                  uVar19 = *(uint *)(iVar6 + iStack_a8 + -4);
                  local_310[iVar7 * 2] = uVar19;
                  uVar19 = uVar19 & 0xffff;
                }
                else {
                  if (iStack_a8 < 0x19) {
                    iVar6 = iStack_ac;
                  }
                  else {
                    if (iVar15 < 0x19) {
                      iStack_a8 = 0x24;
                    }
                    iVar6 = iStack_b0;
                  }
                  uVar19 = (uint)*(ushort *)(iVar6 + iStack_a8 + -4);
                }
              }
            }
          }
          else {
LAB_4202455c:
            if (bVar1) {
              if (iVar6 < iStack_c4) {
                uVar19 = local_310[iVar6 * 2];
              }
              else {
                puVar26 = (uint *)FUN_42022aa0(iVar6,pbVar20,&iStack_b0,&iStack_c4,local_310,
                                               auStack_210,&uStack_c8);
                uVar19 = *puVar26;
              }
            }
            else {
              iVar16 = iVar13 + 1;
              if (iVar13 < iStack_c4) {
                uVar19 = local_310[iVar6 * 2];
              }
              else {
                iStack_a8 = iStack_a8 + 4;
                if (iStack_c4 < 0x20) {
                  iStack_c4 = iStack_c4 + 1;
                  if (iStack_a8 < 0x19) {
                    iVar6 = iStack_ac;
                  }
                  else {
                    if (iVar15 < 0x19) {
                      iStack_a8 = 0x24;
                    }
                    iVar6 = iStack_b0;
                  }
                  uVar19 = *(uint *)(iVar6 + iStack_a8 + -4);
                  local_310[iVar7 * 2] = uVar19;
                }
                else {
                  if (iStack_a8 < 0x19) {
                    iVar6 = iStack_ac;
                  }
                  else {
                    if (iVar15 < 0x19) {
                      iStack_a8 = 0x24;
                    }
                    iVar6 = iStack_b0;
                  }
                  uVar19 = *(uint *)(iVar6 + iStack_a8 + -4);
                }
              }
            }
          }
          uVar12 = 0;
        }
        else if (bVar1) {
          if (iVar6 < iStack_c4) {
            uVar19 = local_310[iVar6 * 2];
            uVar12 = local_310[iVar6 * 2 + 1];
          }
          else {
            puVar26 = (uint *)FUN_42022aa0(iVar6,pbVar20,&iStack_b0,&iStack_c4,local_310,auStack_210
                                           ,&uStack_c8);
            uVar19 = *puVar26;
            uVar12 = puVar26[1];
          }
        }
        else {
          iVar16 = iVar13 + 1;
          if (iVar13 < iStack_c4) {
            uVar19 = local_310[iVar6 * 2];
            uVar12 = local_310[iVar6 * 2 + 1];
          }
          else {
            uVar19 = iStack_a8 + 7U & 0xfffffff8;
            iStack_a8 = uVar19 + 8;
            if (iStack_c4 < 0x20) {
              iStack_c4 = iStack_c4 + 1;
              if (iStack_a8 < 0x19) {
                iVar6 = iStack_ac;
              }
              else {
                if ((int)uVar19 < 0x19) {
                  iStack_a8 = 0x28;
                }
                iVar6 = iStack_b0;
              }
              uVar19 = *(uint *)(iVar6 + iStack_a8 + -8);
              uVar12 = *(uint *)(iVar6 + iStack_a8 + -4);
              local_310[iVar7 * 2] = uVar19;
              local_310[iVar7 * 2 + 1] = uVar12;
            }
            else {
              if (iStack_a8 < 0x19) {
                iVar6 = iStack_ac;
              }
              else {
                if ((int)uVar19 < 0x19) {
                  iStack_a8 = 0x28;
                }
                iVar6 = iStack_b0;
              }
              uVar19 = *(uint *)(iVar6 + iStack_a8 + -8);
              uVar12 = *(uint *)(iVar6 + iStack_a8 + -4);
            }
          }
        }
        uVar11 = uVar11 & 0xfffffbff;
        iVar6 = 0;
LAB_42024e18:
        acStack_be[0] = '\0';
        goto LAB_42024e1c;
      case (byte *)0x53:
      case (byte *)0x73:
        if (bVar1) {
          if (iVar6 < iStack_c4) {
            pbStack_a4 = (byte *)local_310[iVar6 * 2];
          }
          else {
            puVar26 = (uint *)FUN_42022aa0(iVar6,pbVar20,&iStack_b0,&iStack_c4,local_310,auStack_210
                                           ,&uStack_c8);
            pbStack_a4 = (byte *)*puVar26;
          }
        }
        else {
          iVar16 = iVar13 + 1;
          if (iVar13 < iStack_c4) {
            pbStack_a4 = (byte *)local_310[iVar6 * 2];
          }
          else {
            iVar6 = iStack_a8 + 4;
            if (iStack_c4 < 0x20) {
              if (iVar6 < 0x19) {
                iVar13 = iStack_ac;
                iStack_a8 = iVar6;
              }
              else {
                if (iStack_a8 < 0x19) {
                  iVar6 = 0x24;
                }
                iVar13 = iStack_b0;
                iStack_a8 = iVar6;
              }
              pbStack_a4 = *(byte **)(iVar13 + iStack_a8 + -4);
              iVar6 = iStack_c4 * 2;
              iStack_c4 = iStack_c4 + 1;
              local_310[iVar6] = (uint)pbStack_a4;
            }
            else {
              if (iVar6 < 0x19) {
                iVar13 = iStack_ac;
                iStack_a8 = iVar6;
              }
              else {
                if (iStack_a8 < 0x19) {
                  iVar6 = 0x24;
                }
                iVar13 = iStack_b0;
                iStack_a8 = iVar6;
              }
              pbStack_a4 = *(byte **)(iVar13 + iStack_a8 + -4);
            }
          }
        }
        acStack_be[0] = '\0';
        if ((int)pbStack_a0 < 0) {
          pbStack_a0 = (byte *)strlen((char *)pbStack_a4);
LAB_420247e4:
          pvStack_7c = (void *)0x0;
          pbVar20 = (byte *)0x0;
        }
        else {
          pvStack_7c = memchr(pbStack_a4,0,(size_t)pbStack_a0);
          if (pvStack_7c != (void *)0x0) {
            pbStack_a0 = (byte *)((int)pvStack_7c - (int)pbStack_a4);
            goto LAB_420247e4;
          }
LAB_4202502e:
          pbVar20 = (byte *)0x0;
        }
        goto LAB_42025032;
      case (byte *)0x55:
        uVar11 = uVar11 | 0x10;
      case (byte *)0x75:
        if ((uVar11 & 0x20) == 0) {
          if ((uVar11 & 0x10) == 0) {
            if ((uVar11 & 0x40) == 0) {
              if ((uVar11 & 0x200) == 0) goto LAB_42024a40;
              if (bVar1) {
                if (iVar6 < iStack_c4) {
                  uVar19 = (uint)(byte)local_310[iVar6 * 2];
                }
                else {
                  pbVar20 = (byte *)FUN_42022aa0(iVar6,pbVar20,&iStack_b0,&iStack_c4,local_310,
                                                 auStack_210,&uStack_c8);
                  uVar19 = (uint)*pbVar20;
                }
              }
              else {
                iVar16 = iVar13 + 1;
                if (iVar13 < iStack_c4) {
                  uVar19 = (uint)(byte)local_310[iVar6 * 2];
                }
                else {
                  iStack_a8 = iStack_a8 + 4;
                  if (iStack_c4 < 0x20) {
                    iStack_c4 = iStack_c4 + 1;
                    if (iStack_a8 < 0x19) {
                      iVar6 = iStack_ac;
                    }
                    else {
                      if (iVar15 < 0x19) {
                        iStack_a8 = 0x24;
                      }
                      iVar6 = iStack_b0;
                    }
                    uVar19 = *(uint *)(iVar6 + iStack_a8 + -4);
                    local_310[iVar7 * 2] = uVar19;
                    uVar19 = uVar19 & 0xff;
                  }
                  else {
                    if (iStack_a8 < 0x19) {
                      iVar6 = iStack_ac;
                    }
                    else {
                      if (iVar15 < 0x19) {
                        iStack_a8 = 0x24;
                      }
                      iVar6 = iStack_b0;
                    }
                    uVar19 = (uint)*(byte *)(iVar6 + iStack_a8 + -4);
                  }
                }
              }
            }
            else if (bVar1) {
              if (iVar6 < iStack_c4) {
                uVar19 = (uint)(ushort)local_310[iVar6 * 2];
              }
              else {
                puVar10 = (ushort *)
                          FUN_42022aa0(iVar6,pbVar20,&iStack_b0,&iStack_c4,local_310,auStack_210,
                                       &uStack_c8);
                uVar19 = (uint)*puVar10;
              }
            }
            else {
              iVar16 = iVar13 + 1;
              if (iVar13 < iStack_c4) {
                uVar19 = (uint)(ushort)local_310[iVar6 * 2];
              }
              else {
                iStack_a8 = iStack_a8 + 4;
                if (iStack_c4 < 0x20) {
                  iStack_c4 = iStack_c4 + 1;
                  if (iStack_a8 < 0x19) {
                    iVar6 = iStack_ac;
                  }
                  else {
                    if (iVar15 < 0x19) {
                      iStack_a8 = 0x24;
                    }
                    iVar6 = iStack_b0;
                  }
                  uVar19 = *(uint *)(iVar6 + iStack_a8 + -4);
                  local_310[iVar7 * 2] = uVar19;
                  uVar19 = uVar19 & 0xffff;
                }
                else {
                  if (iStack_a8 < 0x19) {
                    iVar6 = iStack_ac;
                  }
                  else {
                    if (iVar15 < 0x19) {
                      iStack_a8 = 0x24;
                    }
                    iVar6 = iStack_b0;
                  }
                  uVar19 = (uint)*(ushort *)(iVar6 + iStack_a8 + -4);
                }
              }
            }
          }
          else {
LAB_42024a40:
            if (bVar1) {
              if (iVar6 < iStack_c4) {
                uVar19 = local_310[iVar6 * 2];
              }
              else {
                puVar26 = (uint *)FUN_42022aa0(iVar6,pbVar20,&iStack_b0,&iStack_c4,local_310,
                                               auStack_210,&uStack_c8);
                uVar19 = *puVar26;
              }
            }
            else {
              iVar16 = iVar13 + 1;
              if (iVar13 < iStack_c4) {
                uVar19 = local_310[iVar6 * 2];
              }
              else {
                iStack_a8 = iStack_a8 + 4;
                if (iStack_c4 < 0x20) {
                  iStack_c4 = iStack_c4 + 1;
                  if (iStack_a8 < 0x19) {
                    iVar6 = iStack_ac;
                  }
                  else {
                    if (iVar15 < 0x19) {
                      iStack_a8 = 0x24;
                    }
                    iVar6 = iStack_b0;
                  }
                  uVar19 = *(uint *)(iVar6 + iStack_a8 + -4);
                  local_310[iVar7 * 2] = uVar19;
                }
                else {
                  if (iStack_a8 < 0x19) {
                    iVar6 = iStack_ac;
                  }
                  else {
                    if (iVar15 < 0x19) {
                      iStack_a8 = 0x24;
                    }
                    iVar6 = iStack_b0;
                  }
                  uVar19 = *(uint *)(iVar6 + iStack_a8 + -4);
                }
              }
            }
          }
          uVar12 = 0;
        }
        else if (bVar1) {
          if (iVar6 < iStack_c4) {
            uVar19 = local_310[iVar6 * 2];
            uVar12 = local_310[iVar6 * 2 + 1];
          }
          else {
            puVar26 = (uint *)FUN_42022aa0(iVar6,pbVar20,&iStack_b0,&iStack_c4,local_310,auStack_210
                                           ,&uStack_c8);
            uVar19 = *puVar26;
            uVar12 = puVar26[1];
          }
        }
        else {
          iVar16 = iVar13 + 1;
          if (iVar13 < iStack_c4) {
            uVar19 = local_310[iVar6 * 2];
            uVar12 = local_310[iVar6 * 2 + 1];
          }
          else {
            uVar19 = iStack_a8 + 7U & 0xfffffff8;
            iStack_a8 = uVar19 + 8;
            if (iStack_c4 < 0x20) {
              iStack_c4 = iStack_c4 + 1;
              if (iStack_a8 < 0x19) {
                iVar6 = iStack_ac;
              }
              else {
                if ((int)uVar19 < 0x19) {
                  iStack_a8 = 0x28;
                }
                iVar6 = iStack_b0;
              }
              uVar19 = *(uint *)(iVar6 + iStack_a8 + -8);
              uVar12 = *(uint *)(iVar6 + iStack_a8 + -4);
              local_310[iVar7 * 2] = uVar19;
              local_310[iVar7 * 2 + 1] = uVar12;
            }
            else {
              if (iStack_a8 < 0x19) {
                iVar6 = iStack_ac;
              }
              else {
                if ((int)uVar19 < 0x19) {
                  iStack_a8 = 0x28;
                }
                iVar6 = iStack_b0;
              }
              uVar19 = *(uint *)(iVar6 + iStack_a8 + -8);
              uVar12 = *(uint *)(iVar6 + iStack_a8 + -4);
            }
          }
        }
        iVar6 = 1;
        goto LAB_42024e18;
      case (byte *)0x58:
        pcStack_40 = "0123456789ABCDEF";
        goto LAB_42024aee;
      case (byte *)0x68:
        if (*pbStack_80 == 0x68) {
          pbStack_80 = pbStack_80 + 1;
          uVar19 = 0x200;
        }
        else {
          uVar19 = 0x40;
        }
        goto LAB_42023467;
      case (byte *)0x6a:
      case (byte *)0x71:
        goto switchD_420230f0_caseD_6a;
      case (byte *)0x6c:
        if (*pbStack_80 == 0x6c) {
          pbStack_80 = pbStack_80 + 1;
switchD_420230f0_caseD_6a:
          uVar19 = 0x20;
        }
        else {
          uVar19 = 0x10;
        }
        goto LAB_42023467;
      case (byte *)0x6e:
        if ((uVar11 & 0x20) != 0) {
          if (bVar1) {
            if (iVar6 < iStack_c4) {
              piVar25 = (int *)local_310[iVar6 * 2];
            }
            else {
              puVar26 = (uint *)FUN_42022aa0(iVar6,pbVar20,&iStack_b0,&iStack_c4,local_310,
                                             auStack_210,&uStack_c8);
              piVar25 = (int *)*puVar26;
            }
          }
          else {
            iVar16 = iVar13 + 1;
            if (iVar13 < iStack_c4) {
              piVar25 = (int *)local_310[iVar6 * 2];
            }
            else {
              iStack_a8 = iStack_a8 + 4;
              if (iStack_c4 < 0x20) {
                iStack_c4 = iStack_c4 + 1;
                if (iStack_a8 < 0x19) {
                  iVar6 = iStack_ac;
                }
                else {
                  if (iVar15 < 0x19) {
                    iStack_a8 = 0x24;
                  }
                  iVar6 = iStack_b0;
                }
                piVar25 = *(int **)(iVar6 + iStack_a8 + -4);
                local_310[iVar7 * 2] = (uint)piVar25;
              }
              else {
                if (iStack_a8 < 0x19) {
                  iVar6 = iStack_ac;
                }
                else {
                  if (iVar15 < 0x19) {
                    iStack_a8 = 0x24;
                  }
                  iVar6 = iStack_b0;
                }
                piVar25 = *(int **)(iVar6 + iStack_a8 + -4);
              }
            }
          }
          *piVar25 = iStack_68;
          piVar25[1] = iStack_68 >> 0x1f;
          goto LAB_4202302e;
        }
        if ((uVar11 & 0x10) == 0) {
          if ((uVar11 & 0x40) != 0) {
            if (bVar1) {
              if (iVar6 < iStack_c4) {
                puVar23 = (undefined2 *)local_310[iVar6 * 2];
              }
              else {
                puVar26 = (uint *)FUN_42022aa0(iVar6,pbVar20,&iStack_b0,&iStack_c4,local_310,
                                               auStack_210,&uStack_c8);
                puVar23 = (undefined2 *)*puVar26;
              }
            }
            else {
              iVar16 = iVar13 + 1;
              if (iVar13 < iStack_c4) {
                puVar23 = (undefined2 *)local_310[iVar6 * 2];
              }
              else {
                iStack_a8 = iStack_a8 + 4;
                if (iStack_c4 < 0x20) {
                  iStack_c4 = iStack_c4 + 1;
                  if (iStack_a8 < 0x19) {
                    iVar6 = iStack_ac;
                  }
                  else {
                    if (iVar15 < 0x19) {
                      iStack_a8 = 0x24;
                    }
                    iVar6 = iStack_b0;
                  }
                  puVar23 = *(undefined2 **)(iVar6 + iStack_a8 + -4);
                  local_310[iVar7 * 2] = (uint)puVar23;
                }
                else {
                  if (iStack_a8 < 0x19) {
                    iVar6 = iStack_ac;
                  }
                  else {
                    if (iVar15 < 0x19) {
                      iStack_a8 = 0x24;
                    }
                    iVar6 = iStack_b0;
                  }
                  puVar23 = *(undefined2 **)(iVar6 + iStack_a8 + -4);
                }
              }
            }
            *puVar23 = (short)iStack_68;
            goto LAB_4202302e;
          }
          if ((uVar11 & 0x200) != 0) {
            if (bVar1) {
              if (iVar6 < iStack_c4) {
                puVar24 = (undefined1 *)local_310[iVar6 * 2];
              }
              else {
                puVar26 = (uint *)FUN_42022aa0(iVar6,pbVar20,&iStack_b0,&iStack_c4,local_310,
                                               auStack_210,&uStack_c8);
                puVar24 = (undefined1 *)*puVar26;
              }
            }
            else {
              iVar16 = iVar13 + 1;
              if (iVar13 < iStack_c4) {
                puVar24 = (undefined1 *)local_310[iVar6 * 2];
              }
              else {
                iStack_a8 = iStack_a8 + 4;
                if (iStack_c4 < 0x20) {
                  iStack_c4 = iStack_c4 + 1;
                  if (iStack_a8 < 0x19) {
                    iVar6 = iStack_ac;
                  }
                  else {
                    if (iVar15 < 0x19) {
                      iStack_a8 = 0x24;
                    }
                    iVar6 = iStack_b0;
                  }
                  puVar24 = *(undefined1 **)(iVar6 + iStack_a8 + -4);
                  local_310[iVar7 * 2] = (uint)puVar24;
                }
                else {
                  if (iStack_a8 < 0x19) {
                    iVar6 = iStack_ac;
                  }
                  else {
                    if (iVar15 < 0x19) {
                      iStack_a8 = 0x24;
                    }
                    iVar6 = iStack_b0;
                  }
                  puVar24 = *(undefined1 **)(iVar6 + iStack_a8 + -4);
                }
              }
            }
            *puVar24 = (char)iStack_68;
            goto LAB_4202302e;
          }
        }
        if (bVar1) {
          if (iVar6 < iStack_c4) {
            piVar25 = (int *)local_310[iVar6 * 2];
          }
          else {
            puVar26 = (uint *)FUN_42022aa0(iVar6,pbVar20,&iStack_b0,&iStack_c4,local_310,auStack_210
                                           ,&uStack_c8);
            piVar25 = (int *)*puVar26;
          }
        }
        else {
          iVar16 = iVar13 + 1;
          if (iVar13 < iStack_c4) {
            piVar25 = (int *)local_310[iVar6 * 2];
          }
          else {
            iStack_a8 = iStack_a8 + 4;
            if (iStack_c4 < 0x20) {
              iStack_c4 = iStack_c4 + 1;
              if (iStack_a8 < 0x19) {
                iVar6 = iStack_ac;
              }
              else {
                if (iVar15 < 0x19) {
                  iStack_a8 = 0x24;
                }
                iVar6 = iStack_b0;
              }
              piVar25 = *(int **)(iVar6 + iStack_a8 + -4);
              local_310[iVar7 * 2] = (uint)piVar25;
            }
            else {
              if (iStack_a8 < 0x19) {
                iVar6 = iStack_ac;
              }
              else {
                if (iVar15 < 0x19) {
                  iStack_a8 = 0x24;
                }
                iVar6 = iStack_b0;
              }
              piVar25 = *(int **)(iVar6 + iStack_a8 + -4);
            }
          }
        }
        *piVar25 = iStack_68;
        goto LAB_4202302e;
      case (byte *)0x70:
        if (bVar1) {
          if (iVar6 < iStack_c4) {
            uVar19 = local_310[iVar6 * 2];
          }
          else {
            puVar26 = (uint *)FUN_42022aa0(iVar6,pbVar20,&iStack_b0,&iStack_c4,local_310,auStack_210
                                           ,&uStack_c8);
            uVar19 = *puVar26;
          }
        }
        else {
          iVar16 = iVar13 + 1;
          if (iVar13 < iStack_c4) {
            uVar19 = local_310[iVar6 * 2];
          }
          else {
            iStack_a8 = iStack_a8 + 4;
            if (iStack_c4 < 0x20) {
              iStack_c4 = iStack_c4 + 1;
              if (iStack_a8 < 0x19) {
                iVar6 = iStack_ac;
              }
              else {
                if (iVar15 < 0x19) {
                  iStack_a8 = 0x24;
                }
                iVar6 = iStack_b0;
              }
              uVar19 = *(uint *)(iVar6 + iStack_a8 + -4);
              local_310[iVar7 * 2] = uVar19;
            }
            else {
              if (iStack_a8 < 0x19) {
                iVar6 = iStack_ac;
              }
              else {
                if (iVar15 < 0x19) {
                  iStack_a8 = 0x24;
                }
                iVar6 = iStack_b0;
              }
              uVar19 = *(uint *)(iVar6 + iStack_a8 + -4);
            }
          }
        }
        uVar11 = uVar11 | 2;
        uStack_c0 = 0x30;
        uStack_bf = 0x78;
        pcStack_40 = "0123456789abcdef";
        uVar12 = 0;
        iVar6 = 2;
        local_94 = (byte *)0x78;
        goto LAB_42024e18;
      case (byte *)0x74:
      case (byte *)0x7a:
        break;
      case (byte *)0x78:
        pcStack_40 = "0123456789abcdef";
LAB_42024aee:
        if ((uVar11 & 0x20) == 0) {
          if ((uVar11 & 0x10) == 0) {
            if ((uVar11 & 0x40) == 0) {
              if ((uVar11 & 0x200) == 0) {
                if (bVar1) goto LAB_42024d4a;
                iVar16 = iVar13 + 1;
                if (iStack_c4 <= iVar13) goto LAB_42024d89;
                uVar19 = local_310[iVar6 * 2];
              }
              else if (bVar1) {
                if (iVar6 < iStack_c4) {
                  uVar19 = (uint)(byte)local_310[iVar6 * 2];
                }
                else {
                  pbVar20 = (byte *)FUN_42022aa0(iVar6,pbVar20,&iStack_b0,&iStack_c4,local_310,
                                                 auStack_210,&uStack_c8);
                  uVar19 = (uint)*pbVar20;
                }
              }
              else {
                iVar16 = iVar13 + 1;
                if (iVar13 < iStack_c4) {
                  uVar19 = (uint)(byte)local_310[iVar6 * 2];
                }
                else {
                  iStack_a8 = iStack_a8 + 4;
                  if (iStack_c4 < 0x20) {
                    iStack_c4 = iStack_c4 + 1;
                    if (iStack_a8 < 0x19) {
                      iVar6 = iStack_ac;
                    }
                    else {
                      if (iVar15 < 0x19) {
                        iStack_a8 = 0x24;
                      }
                      iVar6 = iStack_b0;
                    }
                    uVar19 = *(uint *)(iVar6 + iStack_a8 + -4);
                    local_310[iVar7 * 2] = uVar19;
                    uVar19 = uVar19 & 0xff;
                  }
                  else {
                    if (iStack_a8 < 0x19) {
                      iVar6 = iStack_ac;
                    }
                    else {
                      if (iVar15 < 0x19) {
                        iStack_a8 = 0x24;
                      }
                      iVar6 = iStack_b0;
                    }
                    uVar19 = (uint)*(byte *)(iVar6 + iStack_a8 + -4);
                  }
                }
              }
            }
            else if (bVar1) {
              if (iVar6 < iStack_c4) {
                uVar19 = (uint)(ushort)local_310[iVar6 * 2];
              }
              else {
                puVar10 = (ushort *)
                          FUN_42022aa0(iVar6,pbVar20,&iStack_b0,&iStack_c4,local_310,auStack_210,
                                       &uStack_c8);
                uVar19 = (uint)*puVar10;
              }
            }
            else {
              iVar16 = iVar13 + 1;
              if (iVar13 < iStack_c4) {
                uVar19 = (uint)(ushort)local_310[iVar6 * 2];
              }
              else {
                iStack_a8 = iStack_a8 + 4;
                if (iStack_c4 < 0x20) {
                  iStack_c4 = iStack_c4 + 1;
                  if (iStack_a8 < 0x19) {
                    iVar6 = iStack_ac;
                  }
                  else {
                    if (iVar15 < 0x19) {
                      iStack_a8 = 0x24;
                    }
                    iVar6 = iStack_b0;
                  }
                  uVar19 = *(uint *)(iVar6 + iStack_a8 + -4);
                  local_310[iVar7 * 2] = uVar19;
                  uVar19 = uVar19 & 0xffff;
                }
                else {
                  if (iStack_a8 < 0x19) {
                    iVar6 = iStack_ac;
                  }
                  else {
                    if (iVar15 < 0x19) {
                      iStack_a8 = 0x24;
                    }
                    iVar6 = iStack_b0;
                  }
                  uVar19 = (uint)*(ushort *)(iVar6 + iStack_a8 + -4);
                }
              }
            }
          }
          else if (bVar1) {
LAB_42024d4a:
            if (iVar6 < iStack_c4) {
              uVar19 = local_310[iVar6 * 2];
            }
            else {
              puVar26 = (uint *)FUN_42022aa0(iVar6,pbVar20,&iStack_b0,&iStack_c4,local_310,
                                             auStack_210,&uStack_c8);
              uVar19 = *puVar26;
            }
          }
          else {
            iVar16 = iVar13 + 1;
            if (iVar13 < iStack_c4) {
              uVar19 = local_310[iVar6 * 2];
            }
            else {
LAB_42024d89:
              iVar16 = iVar13 + 1;
              iStack_a8 = iStack_a8 + 4;
              if (iStack_c4 < 0x20) {
                iStack_c4 = iStack_c4 + 1;
                if (iStack_a8 < 0x19) {
                  iVar6 = iStack_ac;
                }
                else {
                  if (iVar15 < 0x19) {
                    iStack_a8 = 0x24;
                  }
                  iVar6 = iStack_b0;
                }
                uVar19 = *(uint *)(iVar6 + iStack_a8 + -4);
                local_310[iVar7 * 2] = uVar19;
              }
              else {
                if (iStack_a8 < 0x19) {
                  iVar6 = iStack_ac;
                }
                else {
                  if (iVar15 < 0x19) {
                    iStack_a8 = 0x24;
                  }
                  iVar6 = iStack_b0;
                }
                uVar19 = *(uint *)(iVar6 + iStack_a8 + -4);
              }
            }
          }
          uVar12 = 0;
        }
        else if (bVar1) {
          if (iVar6 < iStack_c4) {
            uVar19 = local_310[iVar6 * 2];
            uVar12 = local_310[iVar6 * 2 + 1];
          }
          else {
            puVar26 = (uint *)FUN_42022aa0(iVar6,pbVar20,&iStack_b0,&iStack_c4,local_310,auStack_210
                                           ,&uStack_c8);
            uVar19 = *puVar26;
            uVar12 = puVar26[1];
          }
        }
        else {
          iVar16 = iVar13 + 1;
          if (iVar13 < iStack_c4) {
            uVar19 = local_310[iVar6 * 2];
            uVar12 = local_310[iVar6 * 2 + 1];
          }
          else {
            uVar19 = iStack_a8 + 7U & 0xfffffff8;
            iStack_a8 = uVar19 + 8;
            if (iStack_c4 < 0x20) {
              iStack_c4 = iStack_c4 + 1;
              if (iStack_a8 < 0x19) {
                iVar6 = iStack_ac;
              }
              else {
                if ((int)uVar19 < 0x19) {
                  iStack_a8 = 0x28;
                }
                iVar6 = iStack_b0;
              }
              uVar19 = *(uint *)(iVar6 + iStack_a8 + -8);
              uVar12 = *(uint *)(iVar6 + iStack_a8 + -4);
              local_310[iVar7 * 2] = uVar19;
              local_310[iVar7 * 2 + 1] = uVar12;
            }
            else {
              if (iStack_a8 < 0x19) {
                iVar6 = iStack_ac;
              }
              else {
                if ((int)uVar19 < 0x19) {
                  iStack_a8 = 0x28;
                }
                iVar6 = iStack_b0;
              }
              uVar19 = *(uint *)(iVar6 + iStack_a8 + -8);
              uVar12 = *(uint *)(iVar6 + iStack_a8 + -4);
            }
          }
        }
        if ((uVar19 != 0 || uVar12 != 0) && ((uVar11 & 1) != 0)) {
          uStack_c0 = 0x30;
          uStack_bf = (char)local_94;
          uVar11 = uVar11 | 2;
        }
        uVar11 = uVar11 & 0xfffffbff;
        iVar6 = 2;
        goto LAB_42024e18;
      }
    } while( true );
  }
LAB_42025af4:
  if (pbStack_e4 != (byte *)0x0) {
    FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
  }
  goto LAB_42025b20;
  while ((uVar33 = __udivdi3(uVar19,iVar6,10,0), iVar6 != 0 || (9 < uVar19))) {
LAB_42024ec5:
    iVar6 = (int)((ulonglong)uVar33 >> 0x20);
    uVar19 = (uint)uVar33;
    pbStack_a4 = pbStack_a4 + -1;
    cVar4 = __umoddi3(uVar19,iVar6,10,0);
    *pbStack_a4 = cVar4 + 0x30;
    local_90._0_4_ = (uint)local_90 + 1;
    if ((((uVar11 & 0x400) != 0) && (*pbStack_78 != 0xff)) && (*pbStack_78 == (uint)local_90)) {
      if ((iVar6 == 0) && (uVar19 < 10)) break;
      pbStack_a4 = pbStack_a4 + -sStack_60;
      strncpy((char *)pbStack_a4,pcStack_48,sStack_60);
      if (pbStack_78[1] != 0) {
        pbStack_78 = pbStack_78 + 1;
      }
      uVar33 = __udivdi3(uVar19,iVar6,10,0);
      local_90._0_4_ = 0;
      goto LAB_42024ec5;
    }
  }
LAB_42024fd8:
  pvStack_7c = (void *)0x0;
  pbVar20 = pbStack_a0;
  pbStack_a0 = pbStack_34 + -(int)pbStack_a4;
LAB_42025032:
  pcStack_74 = (char *)0x0;
  iVar6 = 0;
  pbVar29 = (byte *)0x0;
LAB_42025039:
  uStack_64 = (uint)((int)pbVar20 < (int)pbStack_a0) * (int)pbStack_a0 +
              (uint)((int)pbVar20 >= (int)pbStack_a0) * (int)pbVar20;
  if (acStack_be[0] != '\0') {
    uStack_64 = uStack_64 + 1;
  }
  uStack_3c = uVar11 & 2;
  if ((uVar11 & 2) != 0) {
    uStack_64 = uStack_64 + 2;
  }
  pbStack_38 = (byte *)(uVar11 & 0x84);
  if ((uVar11 & 0x84) == 0) {
    iVar13 = uStack_70 - uStack_64;
    pbVar31 = pbVar28;
    if (0 < iVar13) {
      while( true ) {
        *(undefined **)pbVar31 = &DAT_3c06247c;
        iStack_e8 = iStack_e8 + 1;
        pbVar28 = pbVar31 + 8;
        if (iVar13 < 0x11) break;
        pbVar18 = pbStack_e4 + 0x10;
        pbVar31[4] = 0x10;
        pbVar31[5] = 0;
        pbVar31[6] = 0;
        pbVar31[7] = 0;
        pbVar31 = pbVar28;
        pbStack_e4 = pbVar18;
        if (7 < iStack_e8) {
          iStack_30 = iVar13;
          iVar13 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
          if (iVar13 != 0) goto LAB_42025b10;
          pbVar31 = local_12c;
          iVar13 = iStack_30;
        }
        iVar13 = iVar13 + -0x10;
      }
      *(int *)(pbVar31 + 4) = iVar13;
      pbStack_e4 = pbStack_e4 + iVar13;
      if (7 < iStack_e8) {
        iVar13 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
        if (iVar13 != 0) goto LAB_42025b10;
        pbVar28 = local_12c;
      }
    }
  }
  if (acStack_be[0] != '\0') {
    pbStack_e4 = pbStack_e4 + 1;
    *(char **)pbVar28 = acStack_be;
    iVar13 = iStack_e8 + 1;
    pbVar28[4] = 1;
    pbVar28[5] = 0;
    pbVar28[6] = 0;
    pbVar28[7] = 0;
    pbVar28 = pbVar28 + 8;
    iStack_e8 = iVar13;
    if (7 < iVar13) {
      iVar13 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
      if (iVar13 != 0) goto LAB_42025b10;
      pbVar28 = local_12c;
    }
  }
  if (uStack_3c != 0) {
    pbStack_e4 = pbStack_e4 + 2;
    *(undefined1 **)pbVar28 = &uStack_c0;
    iVar13 = iStack_e8 + 1;
    pbVar28[4] = 2;
    pbVar28[5] = 0;
    pbVar28[6] = 0;
    pbVar28[7] = 0;
    pbVar28 = pbVar28 + 8;
    iStack_e8 = iVar13;
    if (7 < iVar13) {
      iVar13 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
      if (iVar13 != 0) goto LAB_42025b10;
      pbVar28 = local_12c;
    }
  }
  if (pbStack_38 == (byte *)0x80) {
    uVar19 = uStack_70 - uStack_64;
    pbVar31 = pbVar28;
    if (0 < (int)uVar19) {
      while( true ) {
        *(undefined **)pbVar31 = &DAT_3c06246c;
        iStack_e8 = iStack_e8 + 1;
        pbVar28 = pbVar31 + 8;
        if ((int)uVar19 < 0x11) break;
        pbVar18 = pbStack_e4 + 0x10;
        pbVar31[4] = 0x10;
        pbVar31[5] = 0;
        pbVar31[6] = 0;
        pbVar31[7] = 0;
        pbVar31 = pbVar28;
        pbStack_e4 = pbVar18;
        if (7 < iStack_e8) {
          uStack_3c = uVar19;
          iVar13 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
          if (iVar13 != 0) goto LAB_42025b10;
          pbVar31 = local_12c;
          uVar19 = uStack_3c;
        }
        uVar19 = uVar19 - 0x10;
      }
      pbVar18 = pbStack_e4 + uVar19;
      *(uint *)(pbVar31 + 4) = uVar19;
      pbStack_e4 = pbVar18;
      if (7 < iStack_e8) {
        iVar13 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
        if (iVar13 != 0) goto LAB_42025b10;
        pbVar28 = local_12c;
      }
    }
  }
  iVar13 = (int)pbVar20 - (int)pbStack_a0;
  pbVar20 = pbVar28;
  if (0 < iVar13) {
    while( true ) {
      *(undefined **)pbVar20 = &DAT_3c06246c;
      iStack_e8 = iStack_e8 + 1;
      pbVar28 = pbVar20 + 8;
      if (iVar13 < 0x11) break;
      pbVar31 = pbStack_e4 + 0x10;
      pbVar20[4] = 0x10;
      pbVar20[5] = 0;
      pbVar20[6] = 0;
      pbVar20[7] = 0;
      pbStack_e4 = pbVar31;
      if (7 < iStack_e8) {
        iVar7 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
        if (iVar7 != 0) goto LAB_42025b10;
        pbVar28 = local_12c;
      }
      iVar13 = iVar13 + -0x10;
      pbVar20 = pbVar28;
    }
    *(int *)(pbVar20 + 4) = iVar13;
    pbStack_e4 = pbStack_e4 + iVar13;
    if (7 < iStack_e8) {
      iVar13 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
      if (iVar13 != 0) goto LAB_42025b10;
      pbVar28 = local_12c;
    }
  }
  pbVar20 = pbStack_e4;
  if ((uVar11 & 0x100) == 0) {
    *(byte **)pbVar28 = pbStack_a4;
    pbVar20 = pbStack_a0;
    *(byte **)(pbVar28 + 4) = pbStack_a0;
    pbStack_e4 = pbVar20 + (int)pbStack_e4;
    iStack_e8 = iStack_e8 + 1;
    pbVar20 = pbVar28 + 8;
    if (7 < iStack_e8) {
      iVar6 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
      if (iVar6 != 0) goto LAB_42025b10;
      pbVar20 = local_12c;
    }
    goto LAB_42025a25;
  }
  if ((int)local_94 < 0x66) {
    pbStack_e4 = pbStack_e4 + 1;
    iVar6 = iStack_e8 + 1;
    pbVar20 = pbVar28 + 8;
    iStack_e8 = iVar6;
    if (((int)(uint)local_90 < 2) && ((uVar11 & 1) == 0)) {
      *(byte **)pbVar28 = pbStack_a4;
      pbVar28[4] = 1;
      pbVar28[5] = 0;
      pbVar28[6] = 0;
      pbVar28[7] = 0;
joined_r0x420259bf:
      if (7 < iStack_e8) {
        iVar6 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
        if (iVar6 != 0) goto LAB_42025b10;
        pbVar20 = local_12c;
      }
    }
    else {
      *(byte **)pbVar28 = pbStack_a4;
      pbVar28[4] = 1;
      pbVar28[5] = 0;
      pbVar28[6] = 0;
      pbVar28[7] = 0;
      if (7 < iVar6) {
        iVar6 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
        if (iVar6 != 0) goto LAB_42025b10;
        pbVar20 = local_12c;
      }
      *(char **)pbVar20 = pcStack_5c;
      pbVar28 = pbStack_6c;
      *(byte **)(pbVar20 + 4) = pbStack_6c;
      pbStack_e4 = pbStack_e4 + (int)pbVar28;
      iStack_e8 = iStack_e8 + 1;
      if (iStack_e8 < 8) {
        pbVar20 = pbVar20 + 8;
      }
      else {
        iVar6 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
        if (iVar6 != 0) goto LAB_42025b10;
        pbVar20 = local_12c;
      }
      iVar13 = (uint)local_90 - 1;
      iVar6 = __nedf2(local_88,uStack_84,0,0);
      if (iVar6 != 0) {
        *(byte **)pbVar20 = pbStack_a4 + 1;
        iVar6 = (uint)local_90 - 1;
        *(int *)(pbVar20 + 4) = iVar13;
        pbVar20 = pbVar20 + 8;
        iStack_e8 = iStack_e8 + 1;
        pbStack_e4 = pbStack_e4 + iVar6;
        goto joined_r0x420259bf;
      }
      if (1 < (int)(uint)local_90) {
        while( true ) {
          *(undefined **)pbVar20 = &DAT_3c06246c;
          iVar6 = iStack_e8 + 1;
          iStack_e8 = iVar6;
          if (iVar13 < 0x11) break;
          pbVar28 = pbStack_e4 + 0x10;
          pbVar20[4] = 0x10;
          pbVar20[5] = 0;
          pbVar20[6] = 0;
          pbVar20[7] = 0;
          pbVar20 = pbVar20 + 8;
          pbStack_e4 = pbVar28;
          if (7 < iVar6) {
            iVar6 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
            if (iVar6 != 0) goto LAB_42025b10;
            pbVar20 = local_12c;
          }
          iVar13 = iVar13 + -0x10;
        }
        *(int *)(pbVar20 + 4) = iVar13;
        pbVar20 = pbVar20 + 8;
        pbStack_e4 = pbStack_e4 + iVar13;
        goto joined_r0x420259bf;
      }
    }
    *(char **)pbVar20 = &cStack_d9;
    iVar6 = iStack_44;
    *(int *)(pbVar20 + 4) = iStack_44;
    pbStack_e4 = pbStack_e4 + iVar6;
    iStack_e8 = iStack_e8 + 1;
    if (iStack_e8 < 8) {
      pbVar20 = pbVar20 + 8;
      goto LAB_42025a25;
    }
LAB_42025a0c:
    iVar6 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
    if (iVar6 != 0) goto LAB_42025b10;
    pbVar20 = local_12c;
  }
  else {
    pbStack_a0 = abStack_110;
    iVar13 = __eqdf2(local_88,uStack_84,0,0);
    pbVar31 = pbStack_a0;
    if (iVar13 == 0) {
      *(undefined **)pbVar28 = &DAT_3c062216;
      pbVar28[4] = 1;
      pbVar28[5] = 0;
      pbVar28[6] = 0;
      pbVar28[7] = 0;
      iVar6 = *(int *)(pbVar31 + 0x28);
      *(byte **)(pbVar31 + 0x2c) = pbVar20 + 1;
      *(int *)(pbVar31 + 0x28) = iVar6 + 1;
      pbVar20 = pbVar28 + 8;
      if (7 < iVar6 + 1) {
        iVar6 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
        if (iVar6 != 0) goto LAB_42025b10;
        pbVar20 = local_12c;
      }
      if (((int)(uint)local_90 <= (int)pbStack_cc) && ((uVar11 & 1) == 0)) goto LAB_42025a25;
      *(char **)pbVar20 = pcStack_5c;
      pbVar28 = pbStack_6c;
      *(byte **)(pbVar20 + 4) = pbStack_6c;
      pbVar20 = pbVar20 + 8;
      pbStack_e4 = pbStack_e4 + (int)pbVar28;
      iStack_e8 = iStack_e8 + 1;
      if (7 < iStack_e8) {
        iVar6 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
        if (iVar6 != 0) goto LAB_42025b10;
        pbVar20 = local_12c;
      }
      iVar6 = (uint)local_90 - 1;
      pbVar28 = pbVar20;
      if (iVar6 < 1) goto LAB_42025a25;
      while( true ) {
        *(undefined **)pbVar28 = &DAT_3c06246c;
        iStack_e8 = iStack_e8 + 1;
        pbVar20 = pbVar28 + 8;
        if (iVar6 < 0x11) break;
        pbVar29 = pbStack_e4 + 0x10;
        pbVar28[4] = 0x10;
        pbVar28[5] = 0;
        pbVar28[6] = 0;
        pbVar28[7] = 0;
        pbStack_e4 = pbVar29;
        if (7 < iStack_e8) {
          iVar13 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
          if (iVar13 != 0) goto LAB_42025b10;
          pbVar20 = local_12c;
        }
        iVar6 = iVar6 + -0x10;
        pbVar28 = pbVar20;
      }
    }
    else {
      if ((int)pbStack_cc < 1) {
        *(undefined **)pbVar28 = &DAT_3c062216;
        pbVar28[4] = 1;
        pbVar28[5] = 0;
        pbVar28[6] = 0;
        pbVar28[7] = 0;
        iVar6 = *(int *)(pbVar31 + 0x28);
        *(byte **)(pbVar31 + 0x2c) = pbVar20 + 1;
        *(int *)(pbVar31 + 0x28) = iVar6 + 1;
        pbVar20 = pbVar28 + 8;
        if (7 < iVar6 + 1) {
          iVar6 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
          if (iVar6 != 0) goto LAB_42025b10;
          pbVar20 = local_12c;
        }
        if (((uint)local_90 == 0 && pbStack_cc == (byte *)0x0) && (uVar11 & 1) == 0)
        goto LAB_42025a25;
        *(char **)pbVar20 = pcStack_5c;
        pbStack_e4 = pbStack_6c + (int)pbStack_e4;
        *(byte **)(pbVar20 + 4) = pbStack_6c;
        iStack_e8 = iStack_e8 + 1;
        if (iStack_e8 < 8) {
          pbVar20 = pbVar20 + 8;
        }
        else {
          iVar6 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
          if (iVar6 != 0) goto LAB_42025b10;
          pbVar20 = local_12c;
        }
        if ((int)pbStack_cc < 0) {
          iVar6 = -(int)pbStack_cc;
          pbVar28 = pbVar20;
          while( true ) {
            *(undefined **)pbVar28 = &DAT_3c06246c;
            iStack_e8 = iStack_e8 + 1;
            pbVar20 = pbVar28 + 8;
            if (iVar6 < 0x11) break;
            pbVar29 = pbStack_e4 + 0x10;
            pbVar28[4] = 0x10;
            pbVar28[5] = 0;
            pbVar28[6] = 0;
            pbVar28[7] = 0;
            pbStack_e4 = pbVar29;
            if (7 < iStack_e8) {
              iVar13 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
              if (iVar13 != 0) goto LAB_42025b10;
              pbVar20 = local_12c;
            }
            iVar6 = iVar6 + -0x10;
            pbVar28 = pbVar20;
          }
          *(int *)(pbVar28 + 4) = iVar6;
          pbStack_e4 = pbStack_e4 + iVar6;
          if (7 < iStack_e8) {
            iVar6 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
            if (iVar6 != 0) goto LAB_42025b10;
            pbVar20 = local_12c;
          }
        }
        *(byte **)pbVar20 = pbStack_a4;
        uVar19 = (uint)local_90;
        *(uint *)(pbVar20 + 4) = (uint)local_90;
        pbStack_e4 = pbStack_e4 + uVar19;
        iStack_e8 = iStack_e8 + 1;
        if (iStack_e8 < 8) {
          pbVar20 = pbVar20 + 8;
          goto LAB_42025a25;
        }
        goto LAB_42025a0c;
      }
      pbVar18 = (byte *)((uint)((int)pbVar29 < (int)(uint)local_90) * (int)pbVar29 +
                        ((int)pbVar29 >= (int)(uint)local_90) * (uint)local_90);
      if (0 < (int)pbVar18) {
        *(byte **)pbVar28 = pbStack_a4;
        iVar13 = *(int *)(pbVar31 + 0x28);
        *(byte **)(pbVar28 + 4) = pbVar18;
        *(byte **)(pbVar31 + 0x2c) = pbVar18 + (int)pbVar20;
        *(int *)(pbVar31 + 0x28) = iVar13 + 1;
        pbVar28 = pbVar28 + 8;
        if (7 < iVar13 + 1) {
          pbStack_a0 = pbVar18;
          iVar13 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
          if (iVar13 != 0) {
LAB_42025b10:
            if (pvStack_7c != (void *)0x0) {
              FUN_40391f70(puStack_9c,pvStack_7c);
            }
LAB_42025b20:
            if ((*(ushort *)(piStack_98 + 3) & 0x40) == 0) {
              return iStack_68;
            }
            return -1;
          }
          pbVar28 = local_12c;
          pbVar18 = pbStack_a0;
        }
      }
      iVar13 = (int)pbVar29 - (uint)(-1 < (int)pbVar18) * (int)pbVar18;
      pbVar20 = pbVar28;
      if (0 < iVar13) {
        while( true ) {
          *(undefined **)pbVar20 = &DAT_3c06246c;
          iStack_e8 = iStack_e8 + 1;
          pbVar28 = pbVar20 + 8;
          if (iVar13 < 0x11) break;
          pbVar31 = pbStack_e4 + 0x10;
          pbVar20[4] = 0x10;
          pbVar20[5] = 0;
          pbVar20[6] = 0;
          pbVar20[7] = 0;
          pbVar20 = pbVar28;
          pbStack_e4 = pbVar31;
          if (7 < iStack_e8) {
            iVar7 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
            if (iVar7 != 0) goto LAB_42025b10;
            pbVar20 = local_12c;
          }
          iVar13 = iVar13 + -0x10;
        }
        *(int *)(pbVar20 + 4) = iVar13;
        pbStack_e4 = pbStack_e4 + iVar13;
        if (7 < iStack_e8) {
          iVar13 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
          if (iVar13 != 0) goto LAB_42025b10;
          pbVar28 = local_12c;
        }
      }
      pbVar29 = pbStack_a4 + (int)pbVar29;
      if ((uVar11 & 0x400) != 0) {
        while ((sVar3 = sStack_60, 0 < iVar6 || (0 < (int)pcStack_74))) {
          if ((int)pcStack_74 < 1) {
            iVar6 = iVar6 + -1;
            pbStack_78 = pbStack_78 + -1;
          }
          else {
            pcStack_74 = (char *)((int)pcStack_74 + -1);
          }
          *(char **)pbVar28 = pcStack_48;
          *(size_t *)(pbVar28 + 4) = sStack_60;
          pbVar28 = pbVar28 + 8;
          pbStack_e4 = pbStack_e4 + sVar3;
          iStack_e8 = iStack_e8 + 1;
          if (7 < iStack_e8) {
            iVar13 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
            if (iVar13 != 0) goto LAB_42025b10;
            pbVar28 = local_12c;
          }
          pbVar20 = pbStack_a4 + ((uint)local_90 - (int)pbVar29);
          uVar19 = (uint)*pbStack_78;
          pbVar20 = (byte *)((uint)((int)pbVar20 < (int)uVar19) * (int)pbVar20 +
                            ((int)pbVar20 >= (int)uVar19) * uVar19);
          if (0 < (int)pbVar20) {
            *(byte **)pbVar28 = pbVar29;
            pbStack_e4 = pbVar20 + (int)pbStack_e4;
            *(byte **)(pbVar28 + 4) = pbVar20;
            iStack_e8 = iStack_e8 + 1;
            pbVar28 = pbVar28 + 8;
            if (7 < iStack_e8) {
              pbStack_a0 = pbVar20;
              iVar13 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
              if (iVar13 != 0) goto LAB_42025b10;
              pbVar28 = local_12c;
              pbVar20 = pbStack_a0;
            }
          }
          pbVar31 = (byte *)((uint)*pbStack_78 - (uint)(-1 < (int)pbVar20) * (int)pbVar20);
          pbVar20 = pbVar28;
          if (0 < (int)pbVar31) {
            while( true ) {
              *(undefined **)pbVar20 = &DAT_3c06246c;
              iStack_e8 = iStack_e8 + 1;
              pbVar28 = pbVar20 + 8;
              if ((int)pbVar31 < 0x11) break;
              pbVar18 = pbStack_e4 + 0x10;
              pbVar20[4] = 0x10;
              pbVar20[5] = 0;
              pbVar20[6] = 0;
              pbVar20[7] = 0;
              pbStack_e4 = pbVar18;
              if (7 < iStack_e8) {
                pbStack_a0 = pbVar31;
                iVar13 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
                if (iVar13 != 0) goto LAB_42025b10;
                pbVar28 = local_12c;
                pbVar31 = pbStack_a0;
              }
              pbVar31 = pbVar31 + -0x10;
              pbVar20 = pbVar28;
            }
            *(byte **)(pbVar20 + 4) = pbVar31;
            pbStack_e4 = pbVar31 + (int)pbStack_e4;
            if (7 < iStack_e8) {
              iVar13 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
              if (iVar13 != 0) goto LAB_42025b10;
              pbVar28 = local_12c;
            }
          }
          pbVar29 = pbVar29 + *pbStack_78;
        }
        pbVar20 = pbStack_a4 + (uint)local_90;
        pbVar29 = (byte *)((uint)(pbVar29 < pbVar20) * (int)pbVar29 +
                          (uint)(pbVar29 >= pbVar20) * (int)pbVar20);
      }
      if (((int)pbStack_cc < (int)(uint)local_90) || ((uVar11 & 1) != 0)) {
        *(char **)pbVar28 = pcStack_5c;
        pbVar20 = pbStack_6c;
        *(byte **)(pbVar28 + 4) = pbStack_6c;
        pbVar28 = pbVar28 + 8;
        pbStack_e4 = pbStack_e4 + (int)pbVar20;
        iStack_e8 = iStack_e8 + 1;
        if (7 < iStack_e8) {
          iVar6 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
          if (iVar6 != 0) goto LAB_42025b10;
          pbVar28 = local_12c;
        }
      }
      iVar6 = (uint)local_90 - (int)pbStack_cc;
      pbVar20 = pbStack_a4 + ((uint)local_90 - (int)pbVar29);
      iVar6 = (uint)(iVar6 < (int)pbVar20) * iVar6 + (uint)(iVar6 >= (int)pbVar20) * (int)pbVar20;
      if (0 < iVar6) {
        *(byte **)pbVar28 = pbVar29;
        pbStack_e4 = pbStack_e4 + iVar6;
        *(int *)(pbVar28 + 4) = iVar6;
        iStack_e8 = iStack_e8 + 1;
        pbVar28 = pbVar28 + 8;
        if (7 < iStack_e8) {
          iVar13 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
          if (iVar13 != 0) goto LAB_42025b10;
          pbVar28 = local_12c;
        }
      }
      iVar6 = ((uint)local_90 - (int)pbStack_cc) - (uint)(-1 < iVar6) * iVar6;
      pbVar20 = pbVar28;
      if (iVar6 < 1) goto LAB_42025a25;
      while( true ) {
        *(undefined **)pbVar28 = &DAT_3c06246c;
        iStack_e8 = iStack_e8 + 1;
        pbVar20 = pbVar28 + 8;
        if (iVar6 < 0x11) break;
        pbVar29 = pbStack_e4 + 0x10;
        pbVar28[4] = 0x10;
        pbVar28[5] = 0;
        pbVar28[6] = 0;
        pbVar28[7] = 0;
        pbVar28 = pbVar20;
        pbStack_e4 = pbVar29;
        if (7 < iStack_e8) {
          iVar13 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
          if (iVar13 != 0) goto LAB_42025b10;
          pbVar28 = local_12c;
        }
        iVar6 = iVar6 + -0x10;
      }
    }
    *(int *)(pbVar28 + 4) = iVar6;
    pbStack_e4 = pbStack_e4 + iVar6;
    if (7 < iStack_e8) {
      iVar6 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
      if (iVar6 != 0) goto LAB_42025b10;
      pbVar20 = local_12c;
    }
  }
LAB_42025a25:
  if (((uVar11 & 4) != 0) && (iVar6 = uStack_70 - uStack_64, 0 < iVar6)) {
    while( true ) {
      *(undefined **)pbVar20 = &DAT_3c06247c;
      iStack_e8 = iStack_e8 + 1;
      if (iVar6 < 0x11) break;
      pbVar28 = pbStack_e4 + 0x10;
      pbVar20[4] = 0x10;
      pbVar20[5] = 0;
      pbVar20[6] = 0;
      pbVar20[7] = 0;
      pbVar20 = pbVar20 + 8;
      pbStack_e4 = pbVar28;
      if (7 < iStack_e8) {
        iVar13 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec);
        if (iVar13 != 0) goto LAB_42025b10;
        pbVar20 = local_12c;
      }
      iVar6 = iVar6 + -0x10;
    }
    *(int *)(pbVar20 + 4) = iVar6;
    pbStack_e4 = pbStack_e4 + iVar6;
    if ((7 < iStack_e8) && (iVar6 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec), iVar6 != 0))
    goto LAB_42025b10;
  }
  iStack_68 = iStack_68 +
              ((int)uStack_70 < (int)uStack_64) * uStack_64 +
              ((int)uStack_70 >= (int)uStack_64) * uStack_70;
  if ((pbStack_e4 != (byte *)0x0) &&
     (iVar6 = FUN_4202a49c(puStack_9c,piStack_98,&pbStack_ec), iVar6 != 0)) goto LAB_42025b10;
  iStack_e8 = 0;
  if (pvStack_7c != (void *)0x0) {
    FUN_40391f70(puStack_9c,pvStack_7c);
  }
  pbVar28 = local_12c;
LAB_4202302e:
  pbStack_a4 = pbStack_80;
  iVar6 = iVar16;
  goto LAB_42023034;
LAB_42023bfb:
  local_90._4_4_ = (undefined4)((ulonglong)uVar33 >> 0x20);
  local_90._0_4_ = (uint)uVar33;
  pbStack_38 = pbVar20 + -1;
  uVar32 = __muldf3((uint)local_90,local_90._4_4_,0,0x40300000);
  local_90 = uVar33;
  local_90 = uVar32;
  uVar12 = __fixdfsi();
  uVar33 = __floatsidf();
  uVar33 = __subdf3((uint)local_90,local_90._4_4_,(int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
  pbVar20 = pbStack_38;
  uVar30 = (undefined4)((ulonglong)uVar33 >> 0x20);
  *pbVar29 = pcStack_74[uVar12];
  pbVar29 = pbVar29 + 1;
  local_90 = uVar33;
  if (pbStack_38 == (byte *)0xffffffff) goto LAB_42023c75;
  iVar6 = __nedf2((int)uVar33,uVar30,0,0);
  if (iVar6 == 0) goto LAB_42023ce6;
  uVar33 = local_90;
  goto LAB_42023bfb;
LAB_42023c75:
  iVar6 = __gtdf2((int)uVar33,uVar30,0,0x3fe00000);
  if (iVar6 < 1) {
    iVar6 = __eqdf2((uint)local_90,local_90._4_4_,0,0x3fe00000);
    if ((iVar6 == 0) && ((uVar12 & 1) != 0)) goto LAB_42023ca6;
    pbStack_38 = (byte *)0xffffffff;
LAB_42023ce6:
    for (pbVar20 = pbVar29; -1 < (int)(pbVar29 + (int)pbStack_38) - (int)pbVar20;
        pbVar20 = pbVar20 + 1) {
      *pbVar20 = 0x30;
    }
    pbVar20 = (byte *)0x0;
    if (-2 < (int)pbStack_38) {
      pbVar20 = pbStack_38 + 1;
    }
    pbVar29 = pbVar29 + (int)pbVar20;
  }
  else {
LAB_42023ca6:
    bVar14 = pcStack_74[0xf];
    pbStack_e0 = pbVar29;
    while( true ) {
      pbStack_e0 = pbStack_e0 + -1;
      bVar2 = *pbStack_e0;
      if (bVar2 != bVar14) break;
      *pbStack_e0 = 0x30;
    }
    bVar14 = bVar2 + 1;
    if (bVar2 == 0x39) {
      bVar14 = pcStack_74[10];
    }
    *pbStack_e0 = bVar14;
  }
  local_90._0_4_ = (int)pbVar29 - (int)pbStack_a4;
LAB_42023e10:
  pbVar20 = pbStack_cc;
  if (uVar19 == 0x46) {
    if ((int)pbStack_cc < 1) {
      if ((uVar11 & 1) != 0 || pbStack_a0 != (byte *)0x0) {
        pbVar20 = pbStack_6c + 1;
        goto LAB_42023f53;
      }
      local_94 = (byte *)0x66;
      pbStack_a0 = (byte *)0x1;
    }
    else {
      if ((uVar11 & 1) == 0 && pbStack_a0 == (byte *)0x0) {
        pbStack_a0 = pbStack_cc;
      }
      else {
        pbVar20 = pbStack_cc + (int)pbStack_6c;
LAB_42023f53:
        pbStack_a0 = pbStack_a0 + (int)pbVar20;
      }
      local_94 = (byte *)0x66;
    }
LAB_42023fa8:
    pcStack_74 = (char *)0x0;
    iVar6 = 0;
    pbVar29 = pbStack_cc;
    if (((uVar11 & 0x400) != 0) && (iVar6 = 0, 0 < (int)pbStack_cc)) {
      while ((uVar11 = (uint)*pbStack_78, uVar11 != 0xff && ((int)uVar11 < (int)pbVar29))) {
        if (pbStack_78[1] == 0) {
          pcStack_74 = (char *)((int)pcStack_74 + 1);
          pbVar29 = pbVar29 + -uVar11;
        }
        else {
          iVar6 = iVar6 + 1;
          pbStack_78 = pbStack_78 + 1;
          pbVar29 = pbVar29 + -uVar11;
        }
      }
      pbStack_a0 = pbStack_a0 + (iVar6 + (int)pcStack_74) * sStack_60;
    }
  }
  else {
LAB_42023e18:
    pbVar29 = pbVar20 + -1;
    pbStack_cc = pbVar29;
    cStack_d9 = (char)local_94;
    if (((uint)local_94 & 0xffffffdf) == 0x41) {
      cStack_d9 = (char)local_94 + '\x0f';
    }
    uStack_d8 = 0x2b;
    if ((int)pbVar29 < 0) {
      pbVar29 = (byte *)-(int)(pbVar20 + -1);
      uStack_d8 = 0x2d;
    }
    if ((int)pbVar29 < 10) {
      pcVar9 = local_d7;
      if (((uint)local_94 & 0xffffffdf) != 0x41) {
        local_d7[0] = '0';
        pcVar9 = local_d7 + 1;
      }
      pcVar22 = pcVar9 + 1;
      *pcVar9 = (char)pbVar29 + '0';
    }
    else {
      pcVar9 = &cStack_d9;
      do {
        pcVar21 = pcVar9;
        cVar4 = (char)(byte *)((uint)pbVar29 / 10);
        pcVar21[-1] = (char)pbVar29 + cVar4 * -10 + '0';
        bVar1 = 99 < (int)pbVar29;
        pbVar29 = (byte *)((uint)pbVar29 / 10);
        pcVar9 = pcVar21 + -1;
      } while (bVar1);
      pcVar22 = pcVar21 + -2;
      *pcVar22 = cVar4 + '0';
      pcVar9 = local_d7;
      for (; pcVar22 < &cStack_d9; pcVar22 = pcVar22 + 1) {
        *pcVar9 = *pcVar22;
        pcVar9 = pcVar9 + 1;
      }
      pcVar22 = (char *)0x0;
      if (pcVar21 + -2 <= &cStack_d9) {
        pcVar22 = local_d7 + -(int)pcVar21;
      }
      pcVar22 = local_d7 + (int)pcVar22;
    }
    iStack_44 = (int)pcVar22 - (int)&cStack_d9;
    pbStack_a0 = (byte *)(((int)pcVar22 - (int)&cStack_d9) + (uint)local_90);
    if ((1 < (int)(uint)local_90) || ((uVar11 & 1) != 0)) {
      pbStack_a0 = pbStack_a0 + (int)pbStack_6c;
    }
    uStack_64 = uVar11 & 0xfffffbff | 0x100;
    pcStack_74 = (char *)0x0;
    iVar6 = 0;
    pbVar29 = (byte *)0x0;
  }
  if (uStack_3c != 0) {
    acStack_be[0] = '-';
  }
  pbVar20 = (byte *)0x0;
  uVar11 = uStack_64;
  goto LAB_42025039;
LAB_420230d9:
  uStack_70 = uVar19;
  goto LAB_420230dc;
}
