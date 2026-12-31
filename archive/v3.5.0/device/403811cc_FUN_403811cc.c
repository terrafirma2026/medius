/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403811cc FUN_403811cc */

/* WARNING: Removing unreachable block (ram,0x40381692) */
/* WARNING: Removing unreachable block (ram,0x40381362) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403811cc(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 uint param_5,ushort param_6,undefined4 param_7)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  ushort uVar9;
  ushort uVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  code *pcVar15;
  undefined1 uVar16;
  uint *puVar17;
  uint uVar18;
  byte *pbVar19;
  int iVar20;
  uint uVar21;
  uint *puVar22;
  byte bVar23;
  code *pcVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  byte *pbVar28;
  uint uVar29;
  ushort uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  ushort uVar34;
  uint uVar35;
  char cVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  char cVar40;
  uint uVar41;
  int iVar42;
  uint uStack_74;
  int iStack_6c;
  undefined2 *puStack_68;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  byte abStack_38 [4];
  int local_34 [3];
  undefined2 uStack_28;
  undefined1 local_26;
  int iStack_24;

  puVar17 = DAT_3fccdd60;
  uVar39 = 0;
  memw();
  uVar12 = (uint)DAT_3fccdd78;
  memw();
  iStack_24 = DAT_3fcc21a4;
  if (uVar12 == 0) goto LAB_40382861;
  memw();
  if (DAT_3fccdd98 != '\0') goto LAB_40382861;
  bVar23 = *(byte *)((int)param_1 + 1);
  bVar8 = (byte)*param_1;
  uVar31 = *param_1;
  bVar3 = *(byte *)((int)param_1 + 3);
  uVar18 = *param_1;
  bVar4 = *(byte *)((int)param_1 + 6);
  bVar5 = *(byte *)((int)param_1 + 7);
  uVar21 = param_1[1];
  uVar10 = *(ushort *)((int)param_1 + 6);
  uVar41 = param_5 ^ 1;
  puStack_68 = (undefined2 *)0x0;
  if ((DAT_3fccdd64 == 0) || (DAT_3fccdd60 == (uint *)0x0)) {
    uVar31 = (uVar12 * 0x14 - 0x14 >> 2) * 0x33333334 >> 2;
    puVar22 = DAT_3fccdd74;
    while( true ) {
      if (((*(byte *)((int)puVar22 + 0xe) == uVar41) && (*puVar22 == uVar18)) &&
         (puVar22[1] == uVar21)) {
        goto LAB_40381876;
      }
      puVar22 = puVar22 + 5;
      if (uVar31 == 0) break;
      uVar31 = uVar31 - 1;
    }
    puVar22 = (uint *)0x0;
    bVar2 = (char)bVar8 < '\0' && (bVar4 != 0 || bVar5 != 0);
    uVar12 = (uVar12 * 0x14 - 0x14 >> 2) * 0x33333334 >> 2;
    pcVar15 = f_hci_le_set_ext_adv_param_cmd_handler;
    isync();
    puVar17 = DAT_3fccdd74;
    do {
      uVar31 = *puVar17;
      uVar38 = puVar17[1];
      if ((uVar31 == uVar18) && (uVar38 == uVar21)) {
        pcVar24 = (code *)0x400000;
LAB_4038152b:
        if (pcVar24 < pcVar15) {
          pcVar15 = pcVar24;
          puVar22 = puVar17;
        }
      }
      else {
        bVar6 = (byte)*puVar17;
        bVar7 = *(byte *)((int)puVar17 + 1);
        uVar37 = (uint)*(byte *)((int)puVar17 + 0xe);
        if (bVar8 == 0 && bVar23 == 5) {
          if (bVar6 == 0) {
            if (bVar7 == 5) {
              pcVar24 = (code *)((uint)(uVar41 != uVar37) << 0x16);
              goto LAB_4038152b;
            }
            if (((char)bVar8 < '\0' && (bVar4 != 0 || bVar5 != 0)) &&
               (uVar31 == uVar18 && ((uVar38 ^ uVar21) & 0xffff) == 0)) goto LAB_40381418;
          }
          else if (bVar2) {
            if (!(uVar31 == uVar18 && ((uVar38 ^ uVar21) & 0xffff) == 0)) goto LAB_403814f4;
LAB_40381418:
            uVar9 = (ushort)puVar17[3];
            uVar34 = *(ushort *)((int)puVar17 + 6);
            uVar30 = (param_6 < uVar9) * param_6 + (param_6 >= uVar9) * uVar9;
            iVar27 = (uint)(uVar41 != uVar37) * 4;
            if (uVar10 < uVar30) {
joined_r0x40381467:
              if (uVar34 < uVar30) {
LAB_4038149d:
                iVar14 = 1;
LAB_4038149f:
                uVar31 = (iVar14 + iVar27) * 0x100000;
                if (uVar34 < uVar10) goto LAB_403814a9;
              }
              else {
LAB_40382839:
                uVar31 = (iVar27 + 2) * 0x100000;
              }
LAB_403814b4:
              uVar34 = uVar34 - uVar10;
            }
            else {
              if (uVar10 < uVar9) {
                bVar1 = uVar34 < uVar30;
                uVar30 = uVar9;
                if (bVar1) goto LAB_40381498;
                goto joined_r0x40381467;
              }
              if (uVar9 != uVar10) {
                if (uVar34 < uVar30) goto LAB_40381498;
                if ((uVar34 < uVar9) || (uVar9 == uVar34)) goto LAB_40382831;
                goto LAB_4038149d;
              }
              if (uVar34 < uVar30) {
LAB_40381498:
                iVar14 = 2;
                goto LAB_4038149f;
              }
              if (uVar10 <= uVar34) {
                if (uVar10 != uVar34) goto LAB_40382839;
                uVar31 = (iVar27 + 1) * 0x100000;
                goto LAB_403814b4;
              }
LAB_40382831:
              uVar31 = (iVar27 + 2) * 0x100000;
LAB_403814a9:
              uVar34 = uVar10 - uVar34;
            }
            pcVar24 = (code *)(uVar34 | uVar31);
            goto LAB_4038152b;
          }
        }
        else if (bVar2) {
          if (uVar31 == uVar18 && ((uVar38 ^ uVar21) & 0xffff) == 0) goto LAB_40381418;
          if (((bVar6 == bVar8) && (bVar7 == bVar23)) && (*(byte *)((int)puVar17 + 3) == bVar3)) {
            pcVar24 = (code *)0x700000;
            if (uVar41 == uVar37) {
              pcVar24 = (code *)0x300000;
            }
          }
          else {
LAB_403814f4:
            if (((bVar6 != 0x80) || (bVar7 != 0)) ||
               (!(CONCAT11(*(byte *)((int)puVar17 + 3),
                           *(byte *)((int)puVar17 + 2) | (byte)puVar17[1]) == 0 &&
                 *(byte *)((int)puVar17 + 5) == 0))) goto LAB_40381534;
            pcVar24 = (code *)0x900000;
            if (uVar41 == uVar37) {
              pcVar24 = (code *)0x800000;
            }
          }
          goto LAB_4038152b;
        }
      }
LAB_40381534:
      puVar17 = puVar17 + 5;
      if (uVar12 == 0) goto LAB_40381869;
      uVar12 = uVar12 - 1;
    } while( true );
  }
  uVar39 = 0;
  puVar11 = (uint *)FUN_403805c4(uVar18,uVar21,uVar41);
  puVar22 = puVar11;
  if (puVar11 != (uint *)0x0) goto LAB_40381876;
  if ((char)bVar8 < '\0') {
    if (bVar4 != 0 || bVar5 != 0) {
      uVar38 = 0;
      puVar22 = puVar17;
      do {
        if ((uint)CONCAT12(bVar3,(short)uVar31) == *puVar22) {
          uVar31 = (uVar12 * 0x14 - 0x14 >> 2) * 0x33333334 >> 2;
          puVar22 = DAT_3fccdd74;
          goto LAB_40381611;
        }
        uVar38 = uVar38 + 1 & 0xffff;
        puVar22 = puVar22 + 1;
      } while ((uVar38 < uVar12) && (uVar38 != 0x80));
      uVar10 = *(ushort *)((uVar41 + 0x100) * 2 + (int)puVar17);
      if ((uVar10 & 0x8000) == 0) {
        puVar22 = DAT_3fccdd74 + (uint)uVar10 * 5;
        goto joined_r0x4038157b;
      }
      uVar10 = *(ushort *)((param_5 + 0x100) * 2 + (int)puVar17);
      if ((uVar10 & 0x8000) == 0) {
        puVar22 = DAT_3fccdd74 + (uint)uVar10 * 5;
        goto joined_r0x4038157b;
      }
      goto LAB_40382861;
    }
LAB_40381581:
    uVar39 = uVar39 & 0xffffcfff;
    puVar22 = (uint *)FUN_403805c4(uVar18,uVar21,param_5);
    goto joined_r0x4038157b;
  }
  if (bVar8 != 0) goto LAB_40381581;
  if (bVar23 != 5) {
    uVar39 = uVar39 & 0xffffcfff;
    puVar22 = (uint *)FUN_403805c4(uVar18,uVar21,param_5);
    goto joined_r0x4038157b;
  }
  uVar10 = *(ushort *)((int)puVar17 + (uVar41 + 0x100) * 2 + 4);
  if ((uVar10 & 0x8000) != 0) {
    uVar10 = *(ushort *)((int)puVar17 + (param_5 + 0x100) * 2 + 4);
    if ((uVar10 & 0x8000) != 0) goto LAB_40382861;
  }
  puVar22 = DAT_3fccdd74 + (uint)uVar10 * 5;
  if (puVar22 == (uint *)0x0) goto LAB_40382861;
LAB_40381880:
  if ((byte)puVar22[4] != 0) goto LAB_40382861;
  goto LAB_40381890;
LAB_40381611:
  if (((*(byte *)((int)puVar22 + 0xe) == uVar41) && (*puVar22 == uVar18)) && (puVar22[1] == uVar21))
  goto LAB_40381890;
  puVar22 = puVar22 + 5;
  if (uVar31 == 0 || (bool)((byte)(uVar39 >> 4) & 1)) goto LAB_40381661;
  uVar31 = uVar31 - 1;
  goto LAB_40381611;
LAB_40381661:
  pcVar15 = f_hci_le_set_ext_adv_param_cmd_handler;
  iVar27 = (uVar12 - 1 & 0xffff) + 1;
  if (uVar12 == 0) {
    iVar27 = 1;
  }
  isync();
  puVar17 = DAT_3fccdd74;
  do {
    iVar27 = iVar27 + -1;
    if ((*puVar17 == uVar18) && (puVar17[1] == uVar21)) {
      pcVar24 = (code *)0x400000;
LAB_4038180b:
      if (pcVar24 < pcVar15) {
        pcVar15 = pcVar24;
        puVar11 = puVar17;
      }
    }
    else {
      uVar12 = (uint)*(byte *)((int)puVar17 + 0xe);
      if (*puVar17 == uVar18 && ((puVar17[1] ^ uVar21) & 0xffff) == 0) {
        uVar9 = (ushort)puVar17[3];
        uVar30 = *(ushort *)((int)puVar17 + 6);
        uVar34 = (param_6 < uVar9) * param_6 + (param_6 >= uVar9) * uVar9;
        iVar14 = (uint)(uVar41 != uVar12) * 4;
        if (uVar10 < uVar34) {
          if (uVar30 < uVar34) goto LAB_40381774;
LAB_40382849:
          uVar12 = (iVar14 + 2) * 0x100000;
LAB_4038178c:
          uVar30 = uVar30 - uVar10;
        }
        else {
          if (uVar10 < uVar9) {
            if (uVar30 < uVar34) goto LAB_4038176f;
            if (uVar9 <= uVar30) goto LAB_40382849;
LAB_40381774:
            iVar42 = 1;
LAB_40381776:
            uVar12 = (iVar42 + iVar14) * 0x100000;
            if (uVar10 <= uVar30) goto LAB_4038178c;
          }
          else {
            if (uVar9 == uVar10) {
              if (uVar30 < uVar34) goto LAB_4038176f;
              if (uVar10 <= uVar30) {
                if (uVar30 != uVar10) goto LAB_40382849;
                uVar12 = (iVar14 + 1) * 0x100000;
                goto LAB_4038178c;
              }
            }
            else {
              if (uVar30 < uVar34) {
LAB_4038176f:
                iVar42 = 2;
                goto LAB_40381776;
              }
              if ((uVar9 <= uVar30) && (uVar30 != uVar9)) goto LAB_40381774;
            }
            uVar12 = (iVar14 + 2) * 0x100000;
          }
          uVar30 = uVar10 - uVar30;
        }
        pcVar24 = (code *)(uVar30 | uVar12);
        goto LAB_4038180b;
      }
      if (((byte)*puVar17 == bVar8 && *(byte *)((int)puVar17 + 1) == bVar23) &&
         (*(byte *)((int)puVar17 + 3) == bVar3)) {
        if (uVar41 == uVar12) {
          pcVar24 = (code *)0x300000;
        }
        else {
          pcVar24 = (code *)0x700000;
        }
        goto LAB_4038180b;
      }
      if ((((byte)*puVar17 == 0x80) && (*(byte *)((int)puVar17 + 1) == 0)) &&
         (CONCAT11(*(byte *)((int)puVar17 + 3),*(byte *)((int)puVar17 + 2) | (byte)puVar17[1]) == 0
          && *(byte *)((int)puVar17 + 5) == 0)) {
        pcVar24 = (code *)0x900000;
        if (uVar41 == uVar12) {
          pcVar24 = (code *)0x800000;
        }
        goto LAB_4038180b;
      }
    }
    puVar17 = puVar17 + 5;
    puVar22 = puVar11;
    if (iVar27 == 0 || (bool)((byte)(uVar39 >> 4) & 1)) goto joined_r0x4038157b;
  } while( true );
LAB_40381869:
  if (puVar22 == (uint *)0x0) goto LAB_40382861;
LAB_40381876:
  if ((bVar8 == 0) && (bVar23 == 5)) goto LAB_40381880;
LAB_40381890:
  bVar23 = *(byte *)((int)puVar22 + 0xf);
  if ((bVar23 & 0x10) != 0) {
    uVar39 = uVar39 & 0xffffcfff;
    puStack_68 = (undefined2 *)FUN_403838a0();
    bVar23 = *(byte *)((int)puVar22 + 0xf);
  }
  uVar12 = (uint)bVar23;
  if ((bVar23 & 0x40) == 0) {
LAB_40381cef:
    iStack_6c = -1;
    if (((uVar12 & 8) != 0) && (3 < *(byte *)((int)puVar22 + 0x11))) {
      uVar39 = uVar39 & 0xffffcfff;
      iStack_6c = FUN_4037f890(param_3,param_4);
      uVar12 = (uint)*(byte *)((int)puVar22 + 0xf);
    }
    bVar23 = (byte)uVar12;
    uVar18 = uVar12 & 0x20;
    if ((uVar12 & 0x20) != 0) {
      uVar39 = uVar39 & 0xffffcfff;
      FUN_4037c778();
      uVar39 = uVar39 & 0xffffcfff;
      uVar18 = FUN_403806d0();
      bVar23 = *(byte *)((int)puVar22 + 0xf);
    }
    abStack_38[3] = 0xff;
    if (DAT_3fccdd38 == (uint *)0x0) {
      DAT_3fccdd35 = 1;
      DAT_3fccdd38 = puVar22;
    }
    uStack_74 = 0xffffffff;
    if ((char)bVar23 < '\0') {
      uVar39 = uVar39 & 0xffffcfff;
      uStack_74 = FUN_40380d0c(puVar22,param_1,param_5,param_7,abStack_38 + 3);
      bVar23 = abStack_38[3];
      if (((int)uStack_74 < 0xfe) || (abStack_38[3] == 0xff)) goto LAB_40381d80;
      uVar21 = (uint)*(byte *)((int)puVar22 + 0x11);
      uVar12 = DAT_3fcb2164 << 0xd ^ DAT_3fcb2164;
      uVar12 = uVar12 >> 0x11 ^ uVar12;
      uVar12 = uVar12 << 5 ^ uVar12;
      DAT_3fcb2164 = uVar12;
      if (uVar21 != 0) {
        bVar8 = *(byte *)((int)puVar22 + 0xf);
        uVar31 = (uint)bVar8;
        uStack_5c = uVar31 & 0x20;
        uStack_60 = uVar31 & 8;
        uVar31 = uVar31 & 0x10;
        uVar38 = uVar21;
        uVar37 = uVar21;
        if ((bVar8 & 0x10) == 0) {
          if ((bVar8 & 0x20) == 0) {
            uVar31 = uStack_5c;
            puStack_68 = (undefined2 *)uStack_5c;
            goto LAB_403820da;
          }
          if (uVar21 < 6) {
            puStack_68 = (undefined2 *)0x1;
            uStack_5c = 0x20;
            goto LAB_403820da;
          }
LAB_4038200a:
          uVar26 = uVar31;
        }
        else {
          uVar31 = (uint)*(byte *)((int)puVar22 + 0x12);
          if ((uVar31 != 0) && (uVar31 < uVar21)) {
            uVar31 = uVar21 - uVar31 & 0xff;
            if (puStack_68 != (undefined2 *)0x0) {
              if (((bVar8 & 0x20) != 0) && (5 < (int)(uVar21 - uVar31))) goto LAB_4038200a;
              goto LAB_4038209c;
            }
            uVar38 = uVar31;
            if ((bVar8 & 0x20) == 0) goto LAB_40382813;
            if (uVar31 < 6) goto LAB_403820bf;
            uVar26 = 0;
            uVar37 = uVar31;
            goto LAB_4038200c;
          }
          if ((bVar8 & 0x20) == 0) {
LAB_40382813:
            puStack_68 = (undefined2 *)0x0;
            uVar31 = 0;
            uStack_5c = 0;
            goto LAB_403820da;
          }
          if (uVar21 < 6) {
LAB_403820bf:
            puStack_68 = (undefined2 *)0x1;
            uVar31 = 0;
            uStack_5c = 0x20;
            goto LAB_403820da;
          }
          uVar26 = 0;
        }
LAB_4038200c:
        uVar29 = uStack_60 >> 3;
        uVar38 = uVar26;
        uVar31 = uVar37;
        while (uVar38 < uVar31) {
          uVar35 = uVar38 + uVar31 >> 1;
          iVar27 = 0;
          if (uVar35 < uVar21) {
            iVar27 = puVar22[2] +
                     (uint)*(byte *)((int)puVar22 + 0x13) * ((int)(uVar38 + uVar31) >> 1);
          }
          if (*(byte *)(iVar27 + uVar29) < uVar18) {
            uVar38 = uVar35 + 1 & 0xff;
          }
          else {
            uVar31 = uVar35;
          }
        }
        uVar35 = uVar38;
        do {
          if (uVar35 == uVar26) {
LAB_4038208b:
            uVar38 = uVar38 + 1 & 0xff;
            uVar31 = uVar35;
          }
          else {
            uVar31 = uVar35 - 1 & 0xff;
            if (uVar38 != uVar37) {
              iVar27 = 0;
              if (uVar31 < uVar21) {
                iVar27 = puVar22[2] + (uint)*(byte *)((int)puVar22 + 0x13) * (uVar35 - 1 & 0xff);
              }
              iVar14 = 0;
              if (uVar38 < uVar21) {
                iVar14 = puVar22[2] + *(byte *)((int)puVar22 + 0x13) * uVar38;
              }
              if ((int)(*(byte *)(iVar14 + uVar29) - uVar18) <
                  (int)(uVar18 - *(byte *)(iVar27 + uVar29))) goto LAB_4038208b;
            }
          }
          uVar35 = uVar31;
        } while ((int)(uVar38 - uVar31) < 5);
LAB_4038209c:
        if (uVar31 < uVar38) {
          puStack_68 = (undefined2 *)(uStack_5c >> 5);
LAB_403820da:
          uVar26 = 0;
          uVar37 = (uint)(uStack_74 == 0xfe);
          iVar27 = ((uVar31 ^ 0xffffffff) + uVar38 & 0xff) + 1;
          uVar18 = uVar31;
          if (((byte)uVar38 < (byte)((char)uVar31 + 1U)) || ((byte)uVar38 == 0)) {
            iVar27 = 1;
          }
          do {
            iVar27 = iVar27 + -1;
            iVar14 = 0;
            if ((uVar18 & 0xff) < uVar21) {
              iVar14 = puVar22[2] + *(byte *)((int)puVar22 + 0x13) * uVar18;
            }
            uVar18 = uVar18 + 1;
            uVar26 = uVar26 + (uVar37 ^ -((abStack_38[3] <
                                          *(byte *)(iVar14 + (uStack_60 >> 3) + (int)puStack_68)) -
                                         1)) & 0xff;
          } while (iVar27 != 0 && !(bool)((byte)(uVar39 >> 4) & 1));
          if (uVar26 == 0) goto LAB_40382148;
          if ((bVar8 & 8) != 0) {
            if ((iStack_6c < 0) || (uVar26 < 4)) {
              uStack_60 = 8;
              goto LAB_403822c1;
            }
            goto LAB_40382180;
          }
LAB_403822c1:
          uVar18 = uVar12 % uVar26;
          uVar26 = uVar31;
          uVar12 = uVar31;
          if (uVar31 < uVar38) {
            while( true ) {
              iVar27 = 0;
              if (uVar12 < uVar21) {
                iVar27 = puVar22[2] + *(byte *)((int)puVar22 + 0x13) * uVar26;
              }
              uVar29 = uVar18;
              if (((-((abStack_38[3] < *(byte *)(iVar27 + (uStack_60 >> 3) + (int)puStack_68)) - 1)
                   & 0xff) != uVar37) && (uVar29 = uVar18 - 1 & 0xff, uVar18 == 0)) break;
              uVar26 = uVar26 + 1;
              uVar12 = uVar26 & 0xff;
              uVar18 = uVar29;
              if (uVar38 <= uVar12) goto LAB_40382316;
            }
            uVar31 = uVar26 & 0xff;
          }
          else {
LAB_40382316:
            uVar12 = uVar31;
          }
        }
        else {
LAB_40382148:
          if ((bVar8 & 8) == 0) {
            uVar18 = uVar38 - uVar31;
          }
          else {
            uVar18 = uVar38 - uVar31;
            if ((3 < (uVar18 & 0xff)) && (uVar37 = 0xffffffff, -1 < iStack_6c)) {
LAB_40382180:
              uStack_28 = (ushort)uVar31 | (ushort)(uVar31 << 8);
              local_26 = (char)uVar31;
              local_34[0] = 0x100000;
              local_34[1] = 0x100000;
              local_34[2] = 0x100000;
              if (uVar31 < uVar38) {
                uVar18 = uVar31;
                do {
                  pbVar28 = (byte *)0x0;
                  if (uVar21 <= uVar31) goto LAB_403821f4;
                  while( true ) {
                    pbVar28 = (byte *)(puVar22[2] + *(byte *)((int)puVar22 + 0x13) * uVar18);
LAB_403821f4:
                    uVar16 = (undefined1)uVar31;
                    if (uVar37 == 0xffffffff) break;
                    do {
                      uVar16 = (undefined1)uVar31;
                      if ((uint)(bVar23 < pbVar28[(uStack_5c >> 5) + 1]) == (uVar37 & 1))
                      goto LAB_40382215;
                      uVar18 = uVar18 + 1;
                      uVar31 = uVar18 & 0xff;
                      if (uVar38 <= uVar31) goto LAB_403821af;
                      pbVar28 = (byte *)0x0;
                    } while (uVar21 <= uVar31);
                  }
LAB_40382215:
                  iVar27 = (uint)*pbVar28 - iStack_6c;
                  if (iVar27 < 1) {
                    iVar27 = -iVar27;
                  }
                  if (0x7d < iVar27) {
                    iVar27 = 0xfa - iVar27;
                  }
                  if (iVar27 < local_34[0]) {
                    iVar14 = 0;
LAB_40382247:
                    uVar39 = uVar39 & 0xffffcfff;
                    memmove(local_34 + iVar14 + 1,abStack_38 + (iVar14 + 1) * 4,
                            (-(iVar14 + -2) & 0xffffU) << 2);
                    uVar39 = uVar39 & 0xffffcfff;
                    memmove((void *)((int)local_34 + iVar14 + 0xd),
                            (void *)((int)local_34 + iVar14 + 0xc),-(iVar14 + -2));
LAB_40382294:
                    local_34[iVar14] = iVar27;
                    *(undefined1 *)((int)local_34 + iVar14 + 0xc) = uVar16;
                  }
                  else {
                    if (iVar27 < local_34[1]) {
                      iVar14 = 1;
                      goto LAB_40382247;
                    }
                    if (iVar27 < local_34[2]) {
                      iVar14 = 2;
                      goto LAB_40382294;
                    }
                  }
                  uVar18 = uVar18 + 1;
                  uVar31 = uVar18 & 0xff;
                } while (uVar31 < uVar38);
              }
LAB_403821af:
              uVar31 = (uint)*(byte *)((int)local_34 + (uVar12 >> 8) % 3 + 0xc);
              uVar12 = uVar31;
              goto LAB_40382318;
            }
          }
          uVar31 = uVar31 + uVar12 % uVar18 & 0xff;
          uVar12 = uVar31;
        }
LAB_40382318:
        if (uVar21 <= uVar12) goto LAB_40382861;
        uVar21 = puVar22[2] + *(byte *)((int)puVar22 + 0x13) * uVar31;
        if (uVar21 == 0) goto LAB_40382861;
        bVar23 = *(byte *)((int)puVar22 + 0xf);
        uVar12 = (uint)bVar23;
        bVar23 = *(byte *)(uVar21 + (bVar23 >> 3 & 1) + (bVar23 >> 5 & 1));
        uVar31 = (uint)bVar23;
        if ((char)bVar23 < '\0') {
          if (DAT_3fccdd70 == 0) {
            uVar18 = 0x800000;
            if (uVar31 != 0x80) {
              iVar27 = ((-(uVar31 - 0x80) ^ 0xffffffff) & 0xff) + 1;
              uVar38 = 0;
              do {
                uVar31 = uVar38 * 0x112b9 + (int)((ulonglong)uVar18 * 0x112b9 >> 0x20);
                uVar18 = (uint)(CONCAT44(uVar31,uVar18 * 0x112b9) >> 0x10);
                uVar38 = uVar31 >> 0x10;
                iVar27 = iVar27 + -1;
              } while (iVar27 != 0);
            }
          }
          else {
            uVar31 = *(uint *)(DAT_3fccdd70 + uVar31 * 4 + -0x200);
          }
        }
        goto LAB_40382393;
      }
    }
    else {
LAB_40381d80:
      uVar21 = (uint)*(byte *)((int)puVar22 + 0x11);
      uVar12 = DAT_3fcb2164 << 0xd ^ DAT_3fcb2164;
      uVar12 = uVar12 >> 0x11 ^ uVar12;
      uVar12 = uVar12 << 5 ^ uVar12;
      DAT_3fcb2164 = uVar12;
      if (uVar21 != 0) {
        bVar23 = *(byte *)((int)puVar22 + 0xf);
        uVar31 = uVar21;
        param_5 = bVar23 & 0x10;
        if ((bVar23 & 0x10) != 0) {
          uVar38 = (uint)*(byte *)((int)puVar22 + 0x12);
          if ((uVar38 == 0) || (uVar21 <= uVar38)) {
            param_5 = 0;
          }
          else {
            uVar38 = uVar21 - uVar38 & 0xff;
            uVar31 = uVar38;
            param_5 = 0;
            if (puStack_68 != (undefined2 *)0x0) {
              uVar31 = uVar21;
              param_5 = uVar38;
            }
          }
        }
        uVar38 = uVar31 - param_5;
        if (((bVar23 & 0x20) != 0) && (5 < (int)uVar38)) {
          uVar37 = (bVar23 & 8) >> 3;
          uVar26 = param_5;
          uVar38 = uVar31;
          while (uVar26 < uVar38) {
            uVar29 = uVar26 + uVar38 >> 1;
            iVar27 = 0;
            if (uVar29 < uVar21) {
              iVar27 = puVar22[2] +
                       (uint)*(byte *)((int)puVar22 + 0x13) * ((int)(uVar26 + uVar38) >> 1);
            }
            if (*(byte *)(iVar27 + uVar37) < uVar18) {
              uVar26 = uVar29 + 1 & 0xff;
            }
            else {
              uVar38 = uVar29;
            }
          }
          uVar29 = uVar26;
          do {
            if (param_5 == uVar29) {
LAB_40381e5f:
              uVar26 = uVar26 + 1 & 0xff;
              uVar35 = uVar29;
            }
            else {
              uVar35 = uVar29 - 1 & 0xff;
              if (uVar31 != uVar26) {
                iVar27 = 0;
                if (uVar35 < uVar21) {
                  iVar27 = puVar22[2] + (uint)*(byte *)((int)puVar22 + 0x13) * (uVar29 - 1 & 0xff);
                }
                iVar14 = 0;
                if (uVar26 < uVar21) {
                  iVar14 = puVar22[2] + *(byte *)((int)puVar22 + 0x13) * uVar26;
                }
                if ((int)(*(byte *)(iVar14 + uVar37) - uVar18) <
                    (int)(uVar18 - *(byte *)(iVar27 + uVar37))) goto LAB_40381e5f;
              }
            }
            uVar38 = uVar26 - uVar35;
            uVar29 = uVar35;
          } while ((int)uVar38 < 5);
          uVar31 = uVar26;
          param_5 = uVar35;
        }
        if ((((bVar23 & 8) == 0) || ((uVar38 & 0xff) < 4)) || (iStack_6c < 0)) {
          uVar31 = param_5 + uVar12 % uVar38 & 0xff;
          uVar12 = uVar31;
        }
        else {
          uStack_28 = (ushort)param_5 | (ushort)(param_5 << 8);
          local_26 = (char)param_5;
          local_34[2] = 0x100000;
          local_34[0] = 0x100000;
          local_34[1] = 0x100000;
          puStack_68 = &uStack_28;
          if (param_5 < uVar31) {
            uVar18 = param_5;
            while (uVar18 < uVar21) {
              iVar27 = (uint)*(byte *)(puVar22[2] + *(byte *)((int)puVar22 + 0x13) * param_5) -
                       iStack_6c;
              if (iVar27 < 1) {
                iVar27 = -iVar27;
              }
              if (0x7d < iVar27) {
                iVar27 = 0xfa - iVar27;
              }
              if (iVar27 < local_34[0]) {
                iVar14 = 0;
LAB_40381f26:
                uVar39 = uVar39 & 0xffffcfff;
                memmove(local_34 + iVar14 + 1,abStack_38 + (iVar14 + 1) * 4,
                        (-(iVar14 + -2) & 0xffffU) << 2);
                uVar39 = uVar39 & 0xffffcfff;
                memmove((void *)((int)puStack_68 + iVar14 + 1),(void *)((int)puStack_68 + iVar14),
                        -(iVar14 + -2));
LAB_40381f6d:
                local_34[iVar14] = iVar27;
                *(char *)((int)puStack_68 + iVar14) = (char)uVar18;
              }
              else {
                if (iVar27 < local_34[1]) {
                  iVar14 = 1;
                  goto LAB_40381f26;
                }
                if (iVar27 < local_34[2]) {
                  iVar14 = 2;
                  goto LAB_40381f6d;
                }
              }
              param_5 = param_5 + 1;
              uVar18 = param_5 & 0xff;
              if (uVar31 <= uVar18) goto LAB_40381ec0;
            }
            goto LAB_40382851;
          }
LAB_40381ec0:
          uVar31 = (uint)*(byte *)((int)puStack_68 + (uVar12 >> 8) % 3);
          uVar12 = uVar31;
        }
        goto LAB_40382318;
      }
    }
    goto LAB_40382861;
  }
  uVar39 = uVar39 & 0xffffcfff;
  uVar18 = FUN_4037f91c(param_3,param_4);
  bVar23 = *(byte *)((int)puVar22 + 0xf);
  uVar12 = (uint)bVar23;
  if ((int)uVar18 < 0) goto LAB_40381cef;
  uVar21 = DAT_3fcb2164 << 0xd ^ DAT_3fcb2164;
  uVar21 = uVar21 >> 0x11 ^ uVar21;
  DAT_3fcb2164 = uVar21 << 5 ^ uVar21;
  uVar37 = (&DAT_3fccdd68)[*(byte *)((int)puVar22 + 0xe) & 1];
  param_5 = (uint)*(byte *)((int)puVar22 + 0x11);
  uVar38 = uVar12 & 0x10;
  uStack_60 = param_5;
  if ((bVar23 & 0x10) != 0) {
    uVar21 = (uint)*(byte *)((int)puVar22 + 0x12);
    if ((uVar21 == 0) || (param_5 <= uVar21)) {
      if (param_5 != 0) {
        if ((~uVar12 & 0x48) == 0) {
LAB_4038194c:
          uVar38 = 0;
          goto LAB_40381953;
        }
        goto LAB_40381916;
      }
      goto LAB_40382861;
    }
    uVar38 = param_5 - uVar21 & 0xff;
    if (puStack_68 == (undefined2 *)0x0) {
      uStack_60 = uVar38;
      if ((~uVar12 & 0x48) == 0) goto LAB_4038194c;
      goto LAB_40381916;
    }
    if (param_5 <= uVar38) goto LAB_40382861;
    if ((~uVar12 & 0x48) != 0) {
      uVar31 = 0;
      uVar21 = puVar22[2] + *(byte *)((int)puVar22 + 0x13) * uVar38;
      goto LAB_40381ce7;
    }
LAB_40381953:
    puStack_68 = (undefined2 *)(uVar18 + 1000);
    uVar26 = 0xffffffff;
    uVar31 = 0xffffffff;
    uVar29 = uVar38;
    uVar35 = uVar38;
    uStack_5c = uVar38;
    uStack_58 = uVar38;
    while (uVar29 < param_5) {
      uVar13 = (uint)*(byte *)((int)puVar22 + 0x13);
      uVar21 = puVar22[2];
      iVar27 = (uint)*(byte *)(uVar21 + uVar13 * uVar35) * 4 + 2;
      uVar25 = (uint)((int)puStack_68 - iVar27) % 1000;
      uVar32 = (iVar27 + (1000 - uVar18)) % 1000;
      if (uVar25 < uVar31) {
        uVar31 = uVar25;
        uStack_58 = uVar29;
      }
      if (uVar32 < uVar26) {
        uVar26 = uVar32;
        uStack_5c = uVar29;
      }
      uVar35 = uVar35 + 1;
      uVar29 = uVar35 & 0xff;
      if (uStack_60 <= uVar29) {
        pbVar28 = (byte *)0x0;
        if (uStack_58 < param_5) {
          pbVar28 = (byte *)(uVar21 + uVar13 * uStack_58);
        }
        pbVar19 = (byte *)0x0;
        if (uStack_5c < param_5) {
          pbVar19 = (byte *)(uVar21 + uVar13 * uStack_5c);
        }
        iVar14 = uVar13 - 1;
        iVar27 = (bVar23 >> 5 & 1) + 1;
        uVar25 = (uint)*pbVar28;
        uVar29 = (uint)pbVar19[iVar27];
        uVar26 = (uint)pbVar28[iVar27];
        uVar35 = (uint)pbVar28[iVar14] << 2;
        uVar31 = uVar25 * 4;
        iVar42 = (uint)pbVar28[iVar14] * 4 + uVar25 * -4;
        if ((char)pbVar28[iVar27] < '\0') {
          if (DAT_3fccdd70 != 0) {
            uVar26 = *(uint *)(DAT_3fccdd70 + uVar26 * 4 + -0x200);
            goto LAB_40381a9b;
          }
          uVar32 = 0x800000;
          if (uVar26 == 0x80) {
            if (uVar35 < uVar31) goto LAB_40381a91;
          }
          else {
            iVar20 = ((-(uVar26 - 0x80) ^ 0xffffffff) & 0xff) + 1;
            uVar33 = 0;
            do {
              uVar26 = uVar33 * 0x112b9 + (int)((ulonglong)uVar32 * 0x112b9 >> 0x20);
              uVar32 = (uint)(CONCAT44(uVar26,uVar32 * 0x112b9) >> 0x10);
              uVar33 = uVar26 >> 0x10;
              iVar20 = iVar20 + -1;
            } while (iVar20 != 0);
LAB_40381a9b:
            if (uVar35 < uVar31) {
              iVar42 = iVar42 + 1000;
            }
          }
LAB_40381aa5:
          if (iVar42 + 500U < uVar26) {
            iVar42 = (((uVar26 + 499) - iVar42) / 1000) * 1000 + iVar42;
          }
        }
        else {
          if (uVar31 <= uVar35) goto LAB_40381aa5;
LAB_40381a91:
          iVar42 = iVar42 + 1000;
        }
        uVar26 = (uint)pbVar19[iVar14] << 2;
        uVar31 = (uint)*pbVar19 * 4;
        iVar20 = (uint)pbVar19[iVar14] * 4 + (uint)*pbVar19 * -4;
        if ((char)pbVar19[iVar27] < '\0') {
          if (DAT_3fccdd70 == 0) {
            uVar35 = 0x800000;
            if (uVar29 == 0x80) {
              if (uVar31 <= uVar26) goto LAB_40381b5d;
              goto LAB_40381b41;
            }
            iVar27 = ((-(uVar29 - 0x80) ^ 0xffffffff) & 0xff) + 1;
            uVar32 = 0;
            do {
              uVar29 = uVar32 * 0x112b9 + (int)((ulonglong)uVar35 * 0x112b9 >> 0x20);
              uVar35 = (uint)(CONCAT44(uVar29,uVar35 * 0x112b9) >> 0x10);
              uVar32 = uVar29 >> 0x10;
              iVar27 = iVar27 + -1;
            } while (iVar27 != 0);
          }
          else {
            uVar29 = *(uint *)(DAT_3fccdd70 + uVar29 * 4 + -0x200);
          }
          if (uVar26 < uVar31) {
            iVar20 = iVar20 + 1000;
          }
LAB_40381b5d:
          if (iVar20 + 500U < uVar29) {
            iVar20 = (((uVar29 + 499) - iVar20) / 1000) * 1000 + iVar20;
          }
        }
        else {
          if (uVar31 <= uVar26) goto LAB_40381b5d;
LAB_40381b41:
          iVar20 = iVar20 + 1000;
        }
        uVar26 = uVar18 + 0x3e6 + uVar25 * -4;
        uVar26 = ((uVar26 / 1000) * 1000 + iVar42) - uVar26;
        if ((int)uVar26 < (int)uVar37) {
          uVar31 = ((0x3ea - uVar18) + uVar31) % 1000 + iVar20;
          uVar26 = (((uVar37 - uVar26) + 999) / 1000) * 1000 + uVar26;
          uVar26 = (uVar31 < uVar26) * uVar31 + (uVar31 >= uVar26) * uVar26;
        }
        uVar31 = uVar26;
        if (uVar38 < uStack_60) {
          uVar35 = uVar21 + uVar13 * uVar38;
          uVar25 = 0;
          iVar27 = ((uVar38 ^ 0xffffffff) + uStack_60 & 0xff) + 1;
          uVar29 = DAT_3fcb2164;
          do {
            uVar32 = (uint)*(byte *)((uVar35 & -(uint)(uVar38 < param_5)) + iVar14) * 4 + 2;
            iVar42 = 1000 - uVar18;
            if (uVar18 <= uVar32) {
              iVar42 = -uVar18;
            }
            uVar32 = uVar32 + iVar42;
            if (uVar32 + 500 < uVar26) {
              uVar32 = (((uVar26 + 499) - uVar32) / 1000) * 1000 + uVar32;
            }
            if (uVar32 < uVar37) {
              uVar32 = (((uVar37 + 999) - uVar32) / 1000) * 1000 + uVar32;
            }
            if (uVar26 < uVar32) {
              uVar33 = uVar32 - uVar26;
            }
            else {
              uVar33 = uVar26 - uVar32;
            }
            if (uVar33 < 0x29) {
              uVar25 = uVar25 + 1 & 0xff;
              uVar29 = uVar29 * 0x19660d + 0x3c6ef35f;
              if ((uVar29 >> 0x10) % uVar25 == 0) {
                uStack_58 = uVar38;
                uVar31 = uVar32;
              }
            }
            uVar38 = uVar38 + 1 & 0xff;
            uVar35 = uVar35 + uVar13;
            iVar27 = iVar27 + -1;
          } while (iVar27 != 0);
        }
        if (param_5 <= uStack_58) goto LAB_40382861;
        uVar21 = uVar21 + uVar13 * uStack_58;
        goto LAB_40381ce7;
      }
    }
LAB_40382851:
    memw();
    breakpoint(0x1000,0x40382859,1,0xf);
joined_r0x4038157b:
    if (puVar22 == (uint *)0x0) goto LAB_40382861;
    goto LAB_40381890;
  }
  if (param_5 == 0) goto LAB_40382861;
  if ((~uVar12 & 0x48) == 0) goto LAB_40381953;
LAB_40381916:
  uVar21 = puVar22[2];
  uVar31 = 0;
LAB_40381ce7:
  if (uVar21 == 0) goto LAB_40382861;
  uStack_74 = 0xffffffff;
LAB_40382393:
  uVar18 = uVar12 & 1;
  if ((uVar12 & 1) == 0) {
    DAT_3fccddd4 = 0xffffffff;
  }
  else {
    uVar38 = 2;
    if ((uVar12 >> 3 & 1) == 0) {
      uVar38 = uVar18;
    }
    DAT_3fccddd4 = (uint)*(byte *)(uVar21 + uVar38 + (uVar12 >> 5 & 1));
  }
  if ((uVar12 & 2) == 0) {
    uVar38 = 0xffffffff;
  }
  else {
    iVar27 = 1;
    if ((uVar12 >> 3 & 1) != 0) {
      iVar27 = 2;
    }
    uVar38 = (uint)*(byte *)(uVar21 + iVar27 + uVar18 + (uVar12 >> 5 & 1));
  }
  if ((uVar12 & 4) == 0) {
    uVar12 = 0xffffffff;
  }
  else {
    iVar27 = 1;
    if ((uVar12 >> 3 & 1) != 0) {
      iVar27 = 2;
    }
    uVar12 = (uint)*(byte *)(uVar21 + iVar27 + uVar18 + (uVar12 >> 5 & 1) + ((uVar12 & 2) >> 1));
  }
  if (uStack_74 < 0xfe) {
    if ((uStack_74 & 0x80) == 0) {
      uVar18 = (uint)(6 < uStack_74);
    }
    else if (DAT_3fccdd70 == 0) {
      uVar18 = 0x800000;
      if ((uStack_74 & 0xff) != 0x80) {
        iVar27 = ((-((uStack_74 & 0xff) - 0x80) ^ 0xffffffff) & 0xff) + 1;
        uVar21 = 0;
        do {
          uVar31 = uVar21 * 0x112b9 + (int)((ulonglong)uVar18 * 0x112b9 >> 0x20);
          uVar18 = (uint)(CONCAT44(uVar31,uVar18 * 0x112b9) >> 0x10);
          uVar21 = uVar31 >> 0x10;
          iVar27 = iVar27 + -1;
        } while (iVar27 != 0);
        goto LAB_40382471;
      }
      uVar18 = 1;
      uStack_74 = 0x80;
    }
    else {
      uStack_74 = *(uint *)(DAT_3fccdd70 + uStack_74 * 4 + -0x200);
      uVar18 = (uint)(6 < uStack_74);
    }
  }
  else {
LAB_40382471:
    uVar18 = (uint)(6 < uVar31);
    uStack_74 = uVar31;
  }
  bVar23 = *(byte *)((int)param_1 + 6);
  bVar8 = *(byte *)((int)param_1 + 7);
  DAT_3fccddb0 = *(undefined2 *)((int)param_1 + 6);
  DAT_3fccddd0 = (uVar18 & DAT_3fccdda4) * 0x19 + uStack_74;
  DAT_3fccddac = CONCAT11(bVar23 == 0 && bVar8 == 0,
                          (bVar23 != 0 || bVar8 != 0) & (byte)*param_1 >> 7);
  DAT_3fccddae = param_6;
  if (param_6 == 0) {
    DAT_3fccddae = 8;
  }
  DAT_3fccdda8 = 1;
  DAT_3fccddb4 = 0;
  DAT_3fccddb8 = 0;
  DAT_3fccddc8 = 0;
  DAT_3fccddcc = 0;
  DAT_3fccddd8 = uVar38;
  if (DAT_3fccddd4 == 0xffffffff) {
    if (uVar38 == 0xffffffff) {
      DAT_3fccddd4 = 0;
      DAT_3fccddd8 = 0;
    }
    else if ((uVar38 & 0x80) == 0) {
      DAT_3fccddd4 = uVar38;
    }
    else if (DAT_3fccdd70 == 0) {
      uVar21 = 0x800000;
      uVar18 = 0x80;
      if ((uVar38 & 0xff) != 0x80) {
        iVar27 = ((-((uVar38 & 0xff) - 0x80) ^ 0xffffffff) & 0xff) + 1;
        uVar31 = 0;
        do {
          DAT_3fccddd4 = uVar31 * 0x112b9 + (int)((ulonglong)uVar21 * 0x112b9 >> 0x20);
          uVar21 = (uint)(CONCAT44(DAT_3fccddd4,uVar21 * 0x112b9) >> 0x10);
          uVar31 = DAT_3fccddd4 >> 0x10;
          uVar18 = uVar18 + 1 & 0xff;
          iVar27 = iVar27 + -1;
        } while (iVar27 != 0);
        goto LAB_40382621;
      }
      DAT_3fccddd4 = 0x80;
LAB_4038260d:
      DAT_3fccddd8 = 0x80;
    }
    else {
      DAT_3fccddd4 = *(uint *)(DAT_3fccdd70 + uVar38 * 4 + -0x200);
      DAT_3fccddd8 = DAT_3fccddd4;
    }
  }
  else if ((DAT_3fccddd4 & 0x80) == 0) {
    DAT_3fccddd8 = DAT_3fccddd4;
    if ((uVar38 != 0xffffffff) && (DAT_3fccddd8 = uVar38, (uVar38 & 0x80) != 0)) {
      if (DAT_3fccdd70 == 0) goto LAB_40382604;
      DAT_3fccddd8 = *(uint *)(DAT_3fccdd70 + uVar38 * 4 + -0x200);
    }
  }
  else if (DAT_3fccdd70 == 0) {
    uVar18 = 0x800000;
    if ((DAT_3fccddd4 & 0xff) == 0x80) {
      uVar18 = 0x800000;
      if (uVar38 == 0xffffffff) {
        uVar39 = 0;
        DAT_3fccddd4 = 0x80;
        goto LAB_40382674;
      }
      DAT_3fccddd4 = 0x80;
    }
    else {
      iVar27 = ((-((DAT_3fccddd4 & 0xff) - 0x80) ^ 0xffffffff) & 0xff) + 1;
      uVar21 = 0;
      cVar36 = -0x80;
      do {
        cVar40 = cVar36;
        DAT_3fccddd4 = uVar21 * 0x112b9 + (int)((ulonglong)uVar18 * 0x112b9 >> 0x20);
        uVar18 = (uint)(CONCAT44(DAT_3fccddd4,uVar18 * 0x112b9) >> 0x10);
        uVar21 = DAT_3fccddd4 >> 0x10;
        iVar27 = iVar27 + -1;
        cVar36 = cVar40 + '\x01';
      } while (iVar27 != 0);
      if (uVar38 == 0xffffffff) {
        uVar18 = 0x800000;
        uVar39 = 0;
        cVar36 = -0x80;
        do {
          uVar39 = uVar39 * 0x112b9 + (int)((ulonglong)uVar18 * 0x112b9 >> 0x20);
          uVar18 = (uint)(CONCAT44(uVar39,uVar18 * 0x112b9) >> 0x10);
          uVar39 = uVar39 >> 0x10;
          bVar2 = cVar40 != cVar36;
          cVar36 = cVar36 + '\x01';
        } while (bVar2);
LAB_40382674:
        DAT_3fccddd8 = (uint)(CONCAT44(uVar39,uVar18) >> 0x10);
        goto LAB_4038267a;
      }
    }
    if ((uVar38 & 0x80) != 0) {
LAB_40382604:
      uVar18 = uVar38 & 0xff;
      if (uVar18 == 0x80) goto LAB_4038260d;
LAB_40382621:
      uVar31 = (-(uVar18 - 0x80) ^ 0xffffffff) & 0xff;
      uVar21 = 0x800000;
      uVar18 = 0;
      while( true ) {
        DAT_3fccddd8 = uVar18 * 0x112b9 + (int)((ulonglong)uVar21 * 0x112b9 >> 0x20);
        uVar21 = (uint)(CONCAT44(DAT_3fccddd8,uVar21 * 0x112b9) >> 0x10);
        uVar18 = DAT_3fccddd8 >> 0x10;
        if (uVar31 == 0 || (bool)((byte)(uVar39 >> 4) & 1)) break;
        uVar31 = uVar31 - 1;
      }
    }
  }
  else {
    DAT_3fccddd4 = *(uint *)((DAT_3fccddd4 + 0x3fffff80) * 4 + DAT_3fccdd70);
    DAT_3fccddd8 = DAT_3fccddd4;
    if ((uVar38 != 0xffffffff) && (DAT_3fccddd8 = uVar38, (uVar38 & 0x80) != 0)) {
      DAT_3fccddd8 = *(uint *)((uVar38 + 0x3fffff80) * 4 + DAT_3fccdd70);
    }
  }
LAB_4038267a:
  uVar39 = 0;
  DAT_3fccdddc = uVar39;
  if (uVar12 != 0xffffffff) {
    if ((uVar12 & 0x80) == 0) {
      DAT_3fccdddc = uVar12;
    }
    else if (DAT_3fccdd70 == 0) {
      DAT_3fccdddc = uVar12 & 0xff;
      uVar12 = 0x800000;
      if (DAT_3fccdddc != 0x80) {
        iVar27 = ((-(DAT_3fccdddc - 0x80) ^ 0xffffffff) & 0xff) + 1;
        do {
          DAT_3fccdddc = uVar39 * 0x112b9 + (int)((ulonglong)uVar12 * 0x112b9 >> 0x20);
          uVar12 = (uint)(CONCAT44(DAT_3fccdddc,uVar12 * 0x112b9) >> 0x10);
          uVar39 = DAT_3fccdddc >> 0x10;
          iVar27 = iVar27 + -1;
        } while (iVar27 != 0);
      }
    }
    else {
      DAT_3fccdddc = *(uint *)(DAT_3fccdd70 + uVar12 * 4 + -0x200);
    }
  }
  DAT_3fccde1a = (byte)puVar22[4];
  iVar27 = ((int)puVar22 - (int)DAT_3fccdd74 >> 2) * -0x33333333;
  DAT_3fccdde0 = 0;
  DAT_3fccdde4 = 0;
  DAT_3fccdde8 = 0;
  DAT_3fccddec = 0;
  DAT_3fccddf0 = 0;
  DAT_3fccde10 = 0;
  DAT_3fccde14 = 0;
  DAT_3fccde08 = 0;
  DAT_3fccde0c = 0;
  DAT_3fccde00 = 0;
  DAT_3fccde04 = 0;
  DAT_3fccddf8 = 0;
  DAT_3fccddfc = 0;
  DAT_3fccde18 = 0;
  DAT_3fccde1b = 0;
  DAT_3fccde1c = 0xffff;
  if ((iVar27 < (int)(uint)DAT_3fccdd50) && (*(byte *)((int)puVar22 + 0xe) == uVar41)) {
    if ((((uint)*(byte *)((int)param_1 + 1) << 8 | (uint)*(byte *)((int)param_1 + 2) << 0x10 |
          (uint)(byte)*param_1 | (uint)*(byte *)((int)param_1 + 3) << 0x18) != *puVar22) ||
       (DAT_3fccde1c = (undefined2)iVar27,
       ((uint)*(byte *)((int)param_1 + 5) << 8 | (uint)bVar23 << 0x10 | (uint)(byte)param_1[1] |
       (uint)bVar8 << 0x18) != puVar22[1])) {
      DAT_3fccde1c = 0xffff;
    }
  }
  memw();
  DAT_3fccde20 = 0;
  DAT_3fccde1e = 0;
  DAT_3fccde24 = DAT_3fccdd30;
  DAT_3fccddc0 = param_3;
  DAT_3fccddc4 = param_4;
LAB_40382861:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
