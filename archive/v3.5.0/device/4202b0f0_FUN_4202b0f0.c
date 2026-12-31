/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b0f0 FUN_4202b0f0 */

undefined4 FUN_4202b0f0(uint *param_1,ushort param_2,undefined1 *param_3)

{
  bool bVar1;
  byte bVar2;
  undefined2 uVar3;
  bool bVar4;
  bool bVar5;
  undefined4 uVar6;
  uint *puVar7;
  ushort uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  uint *puVar13;
  int iVar14;
  uint *puVar15;
  byte *pbVar16;
  undefined1 uVar17;
  uint uVar18;
  ushort *puVar19;
  uint *puVar20;
  undefined2 *puVar21;
  uint uVar22;
  byte bVar23;
  undefined4 *puVar24;
  undefined2 uVar25;
  uint *puVar26;
  uint uVar27;
  uint *puVar28;
  uint uVar29;
  int iVar30;
  undefined1 uVar31;
  short sVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint *puStack_188;
  uint *puStack_184;
  uint *puStack_180;
  uint *puStack_17c;
  uint uStack_178;
  uint *puStack_174;
  uint uStack_170;
  uint uStack_16c;
  uint uStack_168;
  uint uStack_15c;
  uint uStack_158;
  uint uStack_154;
  uint uStack_150;
  uint uStack_14c;
  uint uStack_148;
  uint uStack_144;
  uint uStack_140;
  uint *puStack_13c;
  uint uStack_138;
  uint uStack_134;
  uint uStack_130;
  uint *puStack_12c;
  uint *puStack_128;
  uint uStack_124;
  uint auStack_120 [4];
  uint *puStack_110;
  uint *puStack_10c;
  uint *puStack_108;
  uint *puStack_104;
  ushort auStack_f4 [16];
  uint local_d4 [15];
  char cStack_95;
  ushort local_94 [7];
  short asStack_86 [16];
  undefined2 auStack_66 [17];
  byte local_44;
  byte local_43;
  byte local_42 [14];
  byte local_34 [16];
  int iStack_24;

  memw();
  puVar7 = (uint *)(uint)param_2;
  memw();
  iStack_24 = DAT_3fcc21a4;
  uVar35 = 0;
  memset(param_3,0,0x130);
  if (param_1 != (uint *)0x0) {
    uVar35 = uVar35 & 0xffffcfff;
    memset(local_94,0,0x52);
    if (puVar7 != (uint *)0x0) {
      uStack_138 = 0;
      puStack_174 = (uint *)0x0;
      uStack_134 = 0;
      uStack_130 = 0;
      uStack_154 = 0;
      puStack_12c = (uint *)0x0;
      puStack_13c = (uint *)0x0;
      uStack_148 = 0;
      uStack_158 = 0;
      auStack_120[1] = 0;
      uStack_124 = 0;
      auStack_120[2] = 0;
      auStack_120[3] = 0;
      uStack_15c = 0;
      uStack_178 = 0;
      bVar5 = false;
      bVar4 = false;
      uStack_150 = 0;
      uStack_168 = 0;
      puStack_184 = (uint *)0x0;
      uStack_140 = 0;
      uStack_144 = 0;
      puStack_180 = (uint *)0x0;
      uStack_16c = 0;
      uVar22 = 0;
      uStack_14c = 0;
      puStack_17c = (uint *)0x0;
      uStack_170 = 0;
      puVar26 = (uint *)0x0;
      uVar10 = 0;
LAB_4202b17c:
      bVar23 = local_44;
      uVar34 = (uint)*(byte *)((int)param_1 + (int)puVar26);
      if (uVar34 == 0xfe) goto LAB_4202bbf4;
      puVar13 = (uint *)(uVar34 & 3);
      uVar27 = (int)puVar26 + 1;
      uVar11 = uVar27 & 0xffff;
      uVar33 = uVar34 & 0xfffffffc;
      if (puVar13 == (uint *)0x3) {
        if (puVar7 < (uint *)(uVar11 + 4)) goto LAB_4202bbf4;
        puStack_188 = (uint *)0x4;
        puVar13 = (uint *)0x0;
LAB_4202b1c4:
        uVar18 = 0;
        uVar29 = 0;
        iVar14 = ((int)puStack_188 - 1U & 0xff) + 1;
        if (puStack_188 == (uint *)0x0) {
          iVar14 = 1;
        }
        do {
          iVar14 = iVar14 + -1;
          uVar29 = uVar29 | (uint)*(byte *)((int)param_1 + uVar18 + uVar27) <<
                            0x20 - ((uVar18 & 3) * -8 + 0x20);
          uVar18 = uVar18 + 1;
        } while (iVar14 != 0 && !(bool)((byte)(uVar35 >> 4) & 1));
      }
      else {
        if (puVar7 < (uint *)((int)puVar13 + uVar11)) goto LAB_4202bbf4;
        uVar29 = 0;
        puStack_188 = puVar13;
        if ((*(byte *)((int)param_1 + (int)puVar26) & 3) != 0) goto LAB_4202b1c4;
      }
      if (uVar33 == 0x74) {
        uStack_170 = uVar29 & 0xff;
        goto LAB_4202bbe1;
      }
      if (uVar33 < 0x75) {
        if (uVar33 == 0x18) {
          bVar4 = true;
          uStack_144 = uVar29;
        }
        else {
          sVar32 = (short)puVar13;
          if (uVar33 < 0x19) {
            if (uVar33 == 8) {
              if (puStack_180 < (uint *)0x10) {
                local_d4[(int)puStack_180] = uVar29;
                puStack_180 = (uint *)((int)puStack_180 + 1U & 0xff);
              }
              puStack_184 = (uint *)((uint)puStack_184 | (uint)(puStack_188 == (uint *)0x4));
            }
            else if (uVar33 == 0x14) {
              uStack_168 = uVar29;
              if (((int)puStack_188 - 1U & 0xff) < 3) {
                if ((1 << 0x20 - (0x20 - (sVar32 * 8 - 1U & 0x1f)) & uVar29) != 0) {
                  uVar29 = -(1 << 0x20 - (sVar32 * -8 + 0x20)) | uVar29;
                }
                uStack_168 = uVar29;
              }
            }
            else {
              if (uVar33 == 4) {
                uStack_16c = uVar29 & 0xffff;
              }
            }
          }
          else if (uVar33 == 0x24) {
            uStack_150 = uVar29;
            if (((int)puStack_188 - 1U & 0xff) < 3) {
              if ((1 << 0x20 - (0x20 - (sVar32 * 8 - 1U & 0x1f)) & uVar29) != 0) {
                uVar29 = -(1 << 0x20 - (sVar32 * -8 + 0x20)) | uVar29;
              }
              uStack_150 = uVar29;
            }
          }
          else {
            if (uVar33 != 0x28) {
              uVar29 = uVar10;
              goto LAB_4202bf57;
            }
            bVar4 = true;
            uStack_140 = uVar29;
          }
        }
        goto LAB_4202bbe1;
      }
      if (uVar33 == 0x94) {
        puStack_17c = (uint *)(uVar29 & 0xff);
        uStack_14c = uVar29;
        goto LAB_4202bbe1;
      }
      if (0x94 < uVar33) {
        uVar34 = uVar34 & 0xffffffec;
        if (uVar34 != 0xa4) {
          if ((uVar34 == 0xa0) || (uVar33 == 0xc0 || uVar34 == 0xa0)) {
LAB_4202bbd9:
            puStack_184 = (uint *)0x0;
            bVar4 = false;
            puStack_180 = (uint *)0x0;
          }
          goto LAB_4202bbe1;
        }
        goto LAB_4202bbf4;
      }
      bVar9 = (byte)uVar10;
      uVar8 = (ushort)uVar22;
      if (uVar33 != 0x80) {
        if (uVar33 != 0x84) {
          if (uVar33 == 0x90) goto LAB_4202bbd9;
          goto LAB_4202bbe1;
        }
        uVar29 = uVar29 & 0xff;
        if (uStack_178 == 0) {
LAB_4202b351:
          pbVar16 = local_34 + uStack_178;
          auStack_f4[uStack_178] = uVar8;
          uStack_178 = uStack_178 + 1 & 0xff;
          *pbVar16 = bVar9;
        }
        else {
          pbVar16 = local_34;
          iVar14 = 0;
          uVar22 = uStack_178;
          do {
            uVar22 = uVar22 - 1;
            if (*pbVar16 == uVar10) {
              auStack_f4[iVar14] = uVar8;
              goto LAB_4202b365;
            }
            iVar14 = iVar14 + 1;
            pbVar16 = pbVar16 + 1;
          } while (uVar22 != 0 && !(bool)((byte)(uVar35 >> 4) & 1));
          if (uStack_178 != 0x10) goto LAB_4202b351;
        }
LAB_4202b365:
        pbVar16 = local_34;
        iVar14 = 0;
        uVar22 = uStack_178;
        do {
          uVar22 = uVar22 - 1;
          if (*pbVar16 == uVar29) {
            uVar22 = (uint)auStack_f4[iVar14];
            bVar5 = true;
            uVar10 = uVar29;
            goto LAB_4202bbe1;
          }
          iVar14 = iVar14 + 1;
          pbVar16 = pbVar16 + 1;
        } while (uVar22 != 0 && !(bool)((byte)(uVar35 >> 4) & 1));
        bVar5 = true;
        uVar22 = 8;
LAB_4202bf57:
        uVar10 = uVar29;
        goto LAB_4202bbe1;
      }
      uVar17 = SUB41(puStack_17c,0);
      uVar31 = (undefined1)uStack_170;
      puVar26 = puStack_174;
      if (puStack_188 == (uint *)0x0) {
        if (uStack_170 != 0) {
          if (puStack_184 == (uint *)0x0) {
LAB_4202b452:
            puStack_10c = (uint *)0x0;
            bVar1 = uStack_16c == 7 || uStack_16c == 0xc;
            puStack_128 = puStack_184;
            puVar15 = (uint *)0x0;
LAB_4202b475:
            puVar13 = puVar15;
            puStack_184 = (uint *)(uint)bVar1;
            uVar27 = (uint)local_44;
            uVar34 = (uVar27 < 0x10) * uVar27 + (uint)(uVar27 >= 0x10) * 0x10;
            puVar15 = puVar13;
            if (puStack_184 == (uint *)0x0) {
              puStack_110 = puStack_184;
              puStack_184 = (uint *)0x1;
              goto LAB_4202b4d7;
            }
            puStack_110 = (uint *)0x0;
            auStack_120[0] = 0;
            if (uVar27 != 0) goto LAB_4202b4f1;
            asStack_86[1] = 0;
            auStack_66[1] = 0xffff;
            local_94[0]._0_1_ = bVar9;
            local_44 = 1;
          }
          else {
            puStack_10c = puStack_188;
            puStack_128 = puStack_188;
            puStack_110 = puStack_188;
            puVar13 = (uint *)0x0;
            puVar15 = (uint *)0x0;
LAB_4202b4d7:
            uVar27 = (uint)local_44;
            auStack_120[0] = uStack_170 * uStack_14c;
            uVar34 = (uVar27 < 0x10) * uVar27 + (uint)(uVar27 >= 0x10) * 0x10;
            if (uVar27 == 0) {
              bVar23 = 1;
              uVar34 = 0;
            }
            else {
LAB_4202b4f1:
              puVar19 = local_94;
              uVar27 = 0;
              do {
                if ((byte)*puVar19 == uVar10) {
                  if (uVar34 != uVar27) {
                    if (auStack_120[0] == 0) goto LAB_4202b5a8;
                    iVar30 = uVar27 + 0x18;
                    iVar14 = uVar27 + 8;
                    if (local_94[iVar30] == 0xffff) goto LAB_4202b588;
                    goto LAB_4202b592;
                  }
                  break;
                }
                uVar27 = uVar27 + 1 & 0xff;
                puVar19 = (ushort *)((int)puVar19 + 1);
              } while (uVar27 != uVar34);
              if (0xf < local_44) {
                local_43 = 1;
                goto LAB_4202b5a8;
              }
              bVar23 = (char)uVar34 + 1;
            }
            iVar14 = uVar34 + 8;
            iVar30 = uVar34 + 0x18;
            *(byte *)((int)local_94 + uVar34) = bVar9;
            local_94[iVar14] = 0;
            local_94[iVar30] = 0xffff;
            local_44 = bVar23;
            if (auStack_120[0] != 0) {
LAB_4202b588:
              local_94[iVar30] = uVar8;
LAB_4202b592:
              auStack_120[0] = local_94[iVar14] + auStack_120[0];
              local_94[iVar14] =
                   (ushort)(auStack_120[0] < 0xffff) * (short)auStack_120[0] -
                   (ushort)(auStack_120[0] >= 0xffff);
            }
          }
LAB_4202b5a8:
          auStack_120[0] = (uint)(byte)param_3[0x9b];
          bVar1 = puVar13 != (uint *)0x0;
          puVar13 = puVar15;
          if (bVar1) goto LAB_4202b5b3;
          puVar15 = (uint *)((uint)puStack_184 & (uint)(puStack_10c == (uint *)0x0));
          if (((uint)puStack_184 & (uint)(puStack_10c == (uint *)0x0)) == 0) {
            puStack_184 = (uint *)((uint)puStack_13c & (uint)(uVar10 == uStack_148));
            puStack_174 = (uint *)((uint)puStack_174 & (uint)(uStack_134 == uVar10));
          }
          else {
            if (uStack_16c == 7) {
              puStack_174 = (uint *)((uint)puStack_174 & (uint)(uStack_134 == uVar10));
              if (param_3[0xe4] == '\0') {
                if ((puStack_13c == (uint *)0x0) || (uVar10 == uStack_148)) {
                  *(ushort *)(param_3 + 0xe2) = uVar8;
                  param_3[0xe4] = uVar17;
                  param_3[0xe5] = uVar31;
                  sVar32 = 0;
                  uVar25 = 0;
                  if (bVar4) {
                    sVar32 = (short)uStack_144;
                    uVar25 = (short)uStack_140;
                  }
                  *(short *)(param_3 + 0xe6) = sVar32;
                  *(undefined2 *)(param_3 + 0xe8) = uVar25;
                  puStack_184 = puVar15;
                  uStack_148 = uVar10;
                  puStack_13c = puVar15;
                }
                else {
                  puStack_184 = (uint *)0x0;
                }
              }
              else {
                puStack_184 = (uint *)((uint)puStack_13c & (uint)(uVar10 == uStack_148));
              }
              goto LAB_4202bac2;
            }
            puStack_184 = (uint *)((uint)puStack_13c & (uint)(uVar10 == uStack_148));
            if ((uStack_16c != 0xc) || (param_3[0x125] != '\0')) {
              puStack_174 = (uint *)((uint)puStack_174 & (uint)(uStack_134 == uVar10));
              goto LAB_4202bac2;
            }
            if ((puStack_174 == (uint *)0x0) || (puStack_174 = (uint *)0x0, uStack_134 == uVar10)) {
              *(ushort *)(param_3 + 0x122) = uVar8;
              param_3[0x125] = uVar17;
              param_3[0x124] = uVar31;
              sVar32 = 0;
              uVar25 = 0;
              if (bVar4) {
                sVar32 = (short)uStack_144;
                uVar25 = (short)uStack_140;
              }
              *(short *)(param_3 + 0x126) = sVar32;
              *(undefined2 *)(param_3 + 0x128) = uVar25;
              puVar26 = puVar15;
              puStack_174 = puVar15;
              uStack_134 = uVar10;
              goto LAB_4202bac2;
            }
LAB_4202babe:
          }
LAB_4202bac2:
          if (puStack_17c != (uint *)0x0) {
LAB_4202bac7:
            puVar13 = (uint *)((uint)puStack_110 | (uint)puStack_128 & (uint)puVar13 ^ 1);
            puVar15 = (uint *)0x0;
            do {
              if (puVar13 == (uint *)0x0) {
                goto LAB_4202bb0c;
              }
              uVar22 = uStack_170 + uVar22 & 0xffff;
              if (0x200 < uVar22) goto LAB_4202bb8c;
              puVar15 = (uint *)((int)puVar15 + 1U & 0xff);
            } while (puVar15 != puStack_17c);
          }
          puVar13 = (uint *)0x0;
          goto LAB_4202bb8c;
        }
        goto LAB_4202bbf4;
      }
      if (uStack_170 == 0) goto LAB_4202bbf4;
      bVar2 = *(byte *)((int)param_1 + uVar27);
      puStack_10c = (uint *)(bVar2 & 2);
      puVar15 = (uint *)((uint)puStack_10c >> 1);
      puStack_128 = (uint *)(bVar2 >> 2 & 1);
      puStack_110 = (uint *)(bVar2 & 1);
      if ((bVar2 & 1) != 0) {
        puStack_184 = (uint *)0x0;
        puVar13 = (uint *)0x0;
        goto LAB_4202b4d7;
      }
      if (puStack_184 != (uint *)0x0) {
        puVar13 = puVar15;
        goto LAB_4202b4d7;
      }
      puVar13 = (uint *)((uint)puVar15 & (uint)puStack_128);
      if (puVar13 == (uint *)0x0) {
        if ((bVar2 & 2) == 0) {
          puStack_184 = puStack_128;
          goto LAB_4202b452;
        }
        bVar1 = uStack_16c == 9 && uStack_170 == 1;
        puStack_10c = (uint *)0x2;
        puVar15 = (uint *)0x1;
        puStack_128 = puVar13;
        goto LAB_4202b475;
      }
      uVar34 = (uint)local_44;
      if (uVar34 != 0) {
        puStack_110 = puStack_184;
        uVar34 = (uVar34 < 0x10) * uVar34 + (uint)(uVar34 >= 0x10) * 0x10;
        auStack_120[0] = 0;
        puVar15 = puVar13;
        puStack_184 = puVar13;
        puStack_128 = puVar13;
        goto LAB_4202b4f1;
      }
      auStack_120[0] = (uint)(byte)param_3[0x9b];
      auStack_66[1] = 0xffff;
      local_44 = 1;
      local_94[0]._0_1_ = bVar9;
      asStack_86[1] = (ushort)bVar23;
      puStack_110 = puStack_184;
      puStack_128 = puVar13;
LAB_4202b5b3:
      puStack_174 = (uint *)((uint)puStack_174 & (uint)(uStack_134 == uVar10));
      bVar1 = uStack_170 == 1;
      if (uStack_16c == 9) {
        if ((param_3[0xca] != '\0') || (!bVar1)) {
          puStack_184 = (uint *)((uint)puStack_13c & (uint)(uVar10 == uStack_148));
        }
        else {
          *(ushort *)(param_3 + 200) = uVar8;
          param_3[0xca] = uVar17;
          puStack_184 = (uint *)((uint)puStack_13c & (uint)(uVar10 == uStack_148));
          auStack_120[1] = uVar10;
        }
        goto LAB_4202bac2;
      }
      puVar15 = (uint *)(uint)(bVar1 && uStack_16c == 7);
      if (bVar1 && uStack_16c == 7) {
        puStack_184 = puVar15;
        if (bVar4) {
          sVar32 = (short)uStack_144;
LAB_4202b63f:
          if (puStack_13c == (uint *)0x0) {
            if (7 < (ushort)(sVar32 - 0xe0U)) goto LAB_4202b6a7;
          }
          else {
            if (7 < (ushort)(sVar32 - 0xe0U)) goto LAB_4202b694;
            if (uVar10 != uStack_148) {
              puStack_184 = (uint *)0x0;
              goto LAB_4202bac2;
            }
          }
          if (param_3[0xe0] == '\0') {
            *(ushort *)(param_3 + 0xde) = uVar8;
            param_3[0xe0] = uVar17;
            uStack_148 = uVar10;
            puStack_13c = puVar15;
          }
          else {
            uStack_148 = uVar10;
            puStack_13c = puVar15;
          }
        }
        else {
          if (puStack_180 != (uint *)0x0) {
            sVar32 = (short)local_d4[0];
            goto LAB_4202b63f;
          }
          if (puStack_13c == (uint *)0x0) {
            sVar32 = 0;
          }
          else {
            sVar32 = 0;
LAB_4202b694:
            if (uVar10 != uStack_148) {
              puStack_184 = (uint *)0x0;
              puStack_13c = puVar15;
              uStack_130 = uStack_130 + (int)puStack_17c;
              goto LAB_4202bac2;
            }
          }
LAB_4202b6a7:
          uStack_130 = uStack_130 + (int)puStack_17c;
          bVar23 = param_3[0x11a];
          uVar34 = (uint)bVar23;
          if (uVar34 < 8) {
            *(short *)(param_3 + uVar34 * 6 + 0xee) = sVar32;
            *(ushort *)(param_3 + uVar34 * 6 + 0xea) = uVar8;
            *(short *)(param_3 + uVar34 * 6 + 0xec) = (short)puStack_17c;
            param_3[0x11a] = bVar23 + 1;
            param_3[0xe1] = 1;
            uStack_148 = uVar10;
            puStack_13c = puVar15;
          }
          else {
            uStack_148 = uVar10;
            puStack_13c = puVar15;
            puStack_12c = puVar15;
          }
        }
        goto LAB_4202bac2;
      }
      puVar20 = puVar15;
      if (uStack_16c == 1) {
        puVar20 = (uint *)0x1;
      }
      puStack_184 = puVar15;
      if (uVar10 == uStack_148) {
        puStack_184 = (uint *)0x1;
      }
      puStack_184 = (uint *)((uint)puStack_13c & (uint)puStack_184);
      if ((uint *)((uint)puStack_128 & (uint)puVar20) == (uint *)0x0) {
        puVar15 = (uint *)((uint)puStack_128 & (uint)(uStack_16c == 0xc));
        if (puVar15 == (uint *)0x0) {
          if ((((uint)(uStack_170 == 8) & uStack_168 >> 0x1f) == 0) || (uStack_16c < 0xff00))
          goto LAB_4202babe;
          if (puStack_17c != (uint *)0x0) {
            uVar34 = uVar22;
            do {
              bVar23 = param_3[0xd8];
              uVar27 = (uint)bVar23;
              if (1 < uVar27) break;
              if ((uVar34 & 7) == 0) {
                *(short *)(param_3 + uVar27 * 6 + 0xcc) = (short)(uVar34 >> 3);
                *(short *)(param_3 + uVar27 * 6 + 0xce) = (short)uStack_168;
                *(short *)(param_3 + uVar27 * 6 + 0xd0) = (short)uStack_150;
                local_42[uVar27] = bVar9;
                param_3[0xd8] = bVar23 + 1;
              }
              uVar34 = uVar34 + 8 & 0xffff;
            } while (uVar34 != ((int)puStack_17c * 8 + uVar22 & 0xffff));
            goto LAB_4202bac7;
          }
          puVar13 = (uint *)0x0;
          goto LAB_4202bb8c;
        }
        if (puStack_17c == (uint *)0x0) goto LAB_4202bb61;
        puVar20 = local_d4;
        if (puStack_180 != (uint *)0x0) {
          puStack_104 = auStack_120 + (int)puStack_180 + -1;
          puVar28 = (uint *)0x0;
          uVar34 = uVar22;
          do {
            uVar27 = *puVar20;
            while( true ) {
              if (((uVar27 == 0xc0238) || (uVar27 == 0x238)) && (param_3[0xbf] == '\0')) {
                *(short *)(param_3 + 0xbc) = (short)uVar34;
                param_3[0xbe] = uVar31;
                param_3[0xbf] = 1;
                *(uint *)(param_3 + 0xc0) = uStack_168;
                *(uint *)(param_3 + 0xc4) = uStack_150;
                uStack_124 = uVar10;
              }
              puVar28 = (uint *)((int)puVar28 + 1U & 0xff);
              uVar34 = uStack_170 + uVar34 & 0xffff;
              puVar20 = puVar20 + 1;
              puStack_10c = puStack_174;
              puStack_108 = puVar13;
              if (puVar28 == puStack_17c) goto LAB_4202b8c1;
              if (puVar28 < puStack_180) break;
              if (puStack_180 == (uint *)0x0) goto LAB_4202b8c1;
              uVar27 = local_d4[(int)puStack_180 + -1];
            }
          } while( true );
        }
LAB_4202b8c1:
        puStack_128 = puVar15;
        goto LAB_4202bac7;
      }
      if (puStack_17c != (uint *)0x0) {
        if (puStack_180 != (uint *)0x0) {
          puStack_108 = auStack_120 + (int)puStack_180 + -1;
          uVar34 = uVar22;
          do {
            uVar27 = local_d4[(int)puVar15];
            while( true ) {
              uVar25 = (undefined2)uVar34;
              if (uVar27 == 0x30) {
                if (auStack_120[0] == 0) {
                  *(undefined2 *)(param_3 + 0x98) = uVar25;
                  param_3[0x9b] = 1;
                  param_3[0x9a] = uVar31;
                  *(uint *)(param_3 + 0x9c) = uStack_168;
                  *(uint *)(param_3 + 0xa0) = uStack_150;
                  auStack_120[0] = 1;
                  uStack_15c = uVar10;
                }
              }
              else if (uVar27 == 0x31) {
                if (param_3[0xa7] == '\0') {
                  *(undefined2 *)(param_3 + 0xa4) = uVar25;
                  param_3[0xa7] = 1;
                  param_3[0xa6] = uVar31;
                  *(uint *)(param_3 + 0xa8) = uStack_168;
                  *(uint *)(param_3 + 0xac) = uStack_150;
                  auStack_120[3] = uVar10;
                }
              }
              else if (uVar27 == 0x38) {
                if (param_3[0xb3] == '\0') {
                  *(undefined2 *)(param_3 + 0xb0) = uVar25;
                  param_3[0xb3] = 1;
                  param_3[0xb2] = uVar31;
                  *(uint *)(param_3 + 0xb4) = uStack_168;
                  *(uint *)(param_3 + 0xb8) = uStack_150;
                  auStack_120[2] = uVar10;
                }
              }
              else if ((uVar27 == 0xc0238) && (param_3[0xbf] == '\0')) {
                *(undefined2 *)(param_3 + 0xbc) = uVar25;
                param_3[0xbf] = 1;
                param_3[0xbe] = uVar31;
                *(uint *)(param_3 + 0xc0) = uStack_168;
                *(uint *)(param_3 + 0xc4) = uStack_150;
                uStack_124 = uVar10;
              }
              puVar15 = (uint *)((int)puVar15 + 1);
              uVar34 = uStack_170 + uVar34 & 0xffff;
              puStack_10c = puStack_174;
              if (puVar15 == puStack_17c) goto LAB_4202b809;
              if ((uint *)((uint)puVar15 & 0xff) < puStack_180) break;
              if (puStack_180 == (uint *)0x0) goto LAB_4202b809;
              uVar27 = local_d4[(int)puStack_180 + -1];
            }
          } while( true );
        }
LAB_4202b809:
        puStack_128 = (uint *)((uint)puStack_128 & (uint)puVar20);
        goto LAB_4202bac7;
      }
LAB_4202bb61:
      puVar13 = puStack_17c;
      goto LAB_4202bb8c;
    }
    *(ushort *)(param_3 + 0x11c) = param_2;
    if (param_3[0xe4] != '\0') {
      param_3[0xdb] = 0;
LAB_4202bef4:
      uStack_134._0_1_ = 0;
      uStack_15c = 0;
      auStack_120[2] = 0;
      auStack_120[3] = 0;
      uStack_124 = 0;
      auStack_120[1] = 0;
      bVar5 = false;
      uVar22 = 0;
      uStack_158 = 0;
      uStack_138 = 0;
      goto LAB_4202bc72;
    }
    param_3[0xda] = param_3[0x11a] != '\0';
    if (param_3[0x11a] != '\0') {
      param_3[0xdb] = 0;
      goto LAB_4202bef4;
    }
    param_3[0x11e] = param_3[0x125] != '\0';
    uVar22 = 0;
    if (param_3[0x125] != '\0') {
      uVar22 = 0;
      uStack_138 = 0;
      goto LAB_4202bc9c;
    }
    goto LAB_4202be1d;
  }
  goto LAB_4202bbf9;
  while( true ) {
    *(short *)(param_3 + uVar34 * 0xc + 8) = (short)uVar22;
    param_3[uVar34 * 0xc + 10] = uVar31;
    *(uint *)(param_3 + uVar34 * 0xc + 0xc) = uStack_168;
    *(uint *)(param_3 + uVar34 * 0xc + 0x10) = uStack_150;
    param_3[5] = bVar23 + 1;
    local_42[uVar34 + 2] = bVar9;
    uVar22 = uStack_170 + uVar22 & 0xffff;
    if (0x200 < uVar22) {
      puVar13 = (uint *)0x1;
      goto LAB_4202bb8c;
    }
    puVar15 = (uint *)((int)puVar15 + 1U & 0xff);
    if (puStack_17c == puVar15) break;
LAB_4202bb0c:
    bVar23 = param_3[5];
    uVar34 = (uint)bVar23;
    puVar13 = (uint *)(uint)(0x20 < uStack_170 || 0xb < uVar34);
    puStack_110 = param_1;
    puStack_10c = puVar7;
    if (puVar13 != (uint *)0x0) break;
  }
LAB_4202bb8c:
  uVar34 = uVar22;
  if (uVar10 != uStack_15c) {
    uVar34 = uStack_158;
  }
  if (auStack_120[0] != 0) {
    uStack_158 = uVar34;
  }
  if (puStack_184 != (uint *)0x0) {
    uStack_154 = uVar22;
  }
  if (puStack_174 == (uint *)0x0) {
    puStack_174 = puVar26;
  }
  else {
    uStack_138 = uVar22;
  }
  if (puVar13 != (uint *)0x0) goto LAB_4202bbf4;
  puStack_184 = (uint *)0x0;
  puStack_180 = (uint *)0x0;
  bVar4 = false;
LAB_4202bbe1:
  puVar26 = (uint *)((int)puStack_188 + uVar11 & 0xffff);
  if (puVar7 <= puVar26) goto LAB_4202bf15;
  goto LAB_4202b17c;
LAB_4202bf15:
  *(ushort *)(param_3 + 0x11c) =
       (ushort)(uStack_130 < 0xffff) * (short)uStack_130 - (ushort)(uStack_130 >= 0xffff);
  if (param_3[0xe4] == '\0') {
    if (puStack_12c != (uint *)0x0) goto LAB_4202bedd;
    param_3[0xda] = param_3[0x11a] != '\0';
    if (param_3[0x11a] != '\0') goto LAB_4202bc53;
  }
  else if (puStack_12c == (uint *)0x0) {
    param_3[0xda] = 1;
LAB_4202bc53:
    uVar17 = (undefined1)uStack_148;
    if (!bVar5) {
      uVar17 = 0;
    }
    param_3[0xdb] = uVar17;
    if (((uStack_154 - 1 & 0xffff) < 0x200) && ((uStack_154 & 7) == 0)) {
      *(short *)(param_3 + 0xdc) = (short)(uStack_154 >> 3);
      goto LAB_4202bc82;
    }
LAB_4202bc72:
    param_3[0xda] = 0;
  }
  else {
LAB_4202bedd:
    param_3[0xda] = 0;
  }
LAB_4202bc82:
  param_3[0x11e] = param_3[0x125] != '\0';
  if (param_3[0x125] == '\0') {
    if (bVar5) goto LAB_4202bd11;
LAB_4202be1d:
    uStack_158 = uVar22;
    param_3[4] = 0;
    bVar4 = param_3[5] == '\0' || uStack_158 == 0;
LAB_4202be34:
    if ((!bVar4) && ((uStack_158 & 7) == 0)) {
      *(undefined2 *)(param_3 + 0x12e) = 0xffff;
      if (local_44 != 0) {
        uVar35 = 1;
        do {
          if (*(char *)((int)local_94 + (uVar35 - 1)) == param_3[4]) {
            sVar32 = asStack_86[uVar35];
            *(uint *)(param_3 + 300) = CONCAT22(auStack_66[uVar35],sVar32);
            bVar23 = sVar32 == 0;
            goto LAB_4202bea9;
          }
          uVar22 = uVar35 & 0xff;
          bVar4 = uVar35 != 0x10;
          uVar35 = uVar35 + 1;
        } while (uVar22 < local_44 && bVar4);
      }
      bVar23 = 0;
      if (*(short *)(param_3 + 300) == 0) {
        bVar23 = local_43 ^ 1;
      }
LAB_4202bea9:
      param_3[0x12a] = bVar23;
      *(short *)(param_3 + 2) = (short)(uStack_158 >> 3);
      if (((uStack_158 >> 3) - 1 & 0xffff) < 0x40) {
        *param_3 = 1;
        uVar6 = 1;
        goto LAB_4202bec6;
      }
    }
  }
  else {
    if (!bVar5) {
LAB_4202bc9c:
      param_3[0x11f] = 0;
      if ((uStack_138 == 0) || ((uStack_138 & 7) != 0)) {
        param_3[0x11e] = 0;
      }
      else if (uStack_138 < 0x201) {
        *(short *)(param_3 + 0x120) = (short)(uStack_138 >> 3);
      }
      else {
        param_3[0x11e] = 0;
      }
      goto LAB_4202be1d;
    }
    param_3[0x11f] = (undefined1)uStack_134;
    if ((uStack_138 == 0) || ((uStack_138 & 7) != 0)) {
      param_3[0x11e] = 0;
    }
    else if (uStack_138 < 0x201) {
      *(short *)(param_3 + 0x120) = (short)(uStack_138 >> 3);
    }
    else {
      param_3[0x11e] = 0;
    }
LAB_4202bd11:
    if (param_3[0x9b] != '\0') {
      param_3[4] = (byte)uStack_15c;
      if ((param_3[0xa7] != '\0') && (auStack_120[3] != uStack_15c)) {
        param_3[0xa7] = 0;
      }
      if ((param_3[0xb3] != '\0') && (auStack_120[2] != uStack_15c)) {
        param_3[0xb3] = 0;
      }
      if ((param_3[0xbf] != '\0') && (uStack_124 != uStack_15c)) {
        param_3[0xbf] = 0;
      }
      if ((param_3[0xca] != '\0') && (auStack_120[1] != uStack_15c)) {
        param_3[0xca] = 0;
      }
      uVar22 = (uint)(byte)param_3[5];
      if (uVar22 == 0) {
        uVar35 = (uint)(byte)param_3[0xd8];
        if (uVar35 != 0) {
          bVar4 = true;
          goto LAB_4202bdcd;
        }
        goto LAB_4202bbf4;
      }
      pbVar16 = local_42 + 2;
      puVar24 = (undefined4 *)(param_3 + 8);
      uVar10 = 0;
      do {
        uVar22 = uVar22 - 1;
        uVar34 = uVar10;
        if (*pbVar16 == uStack_15c) {
          uVar6 = puVar24[1];
          *(undefined4 *)(param_3 + uVar10 * 0xc + 8) = *puVar24;
          uVar12 = puVar24[2];
          uVar34 = uVar10 + 1 & 0xff;
          *(undefined4 *)(param_3 + uVar10 * 0xc + 0xc) = uVar6;
          *(undefined4 *)(param_3 + uVar10 * 0xc + 0x10) = uVar12;
        }
        pbVar16 = pbVar16 + 1;
        puVar24 = puVar24 + 3;
        uVar10 = uVar34;
      } while (uVar22 != 0 && !(bool)((byte)(uVar35 >> 4) & 1));
      uVar35 = (uint)(byte)param_3[0xd8];
      param_3[5] = (char)uVar34;
      bVar4 = uStack_158 == 0 || uVar34 == 0;
      if (uVar35 == 0) {
        uVar22 = 0;
      }
      else {
LAB_4202bdcd:
        puVar21 = (undefined2 *)(param_3 + 0xcc);
        uVar22 = 0;
        pbVar16 = local_42;
        do {
          if (*pbVar16 == uStack_15c) {
            uVar25 = puVar21[1];
            *(undefined2 *)(param_3 + uVar22 * 6 + 0xcc) = *puVar21;
            uVar3 = puVar21[2];
            *(undefined2 *)(param_3 + uVar22 * 6 + 0xce) = uVar25;
            *(undefined2 *)(param_3 + uVar22 * 6 + 0xd0) = uVar3;
            local_42[uVar22] = (byte)uStack_15c;
            uVar22 = uVar22 + 1 & 0xff;
          }
          pbVar16 = pbVar16 + 1;
          puVar21 = puVar21 + 3;
        } while (local_42 + uVar35 != pbVar16);
      }
      param_3[0xd8] = (char)uVar22;
      goto LAB_4202be34;
    }
  }
LAB_4202bbf4:
  *param_3 = 0;
LAB_4202bbf9:
  uVar6 = 0;
LAB_4202bec6:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar6;
}
