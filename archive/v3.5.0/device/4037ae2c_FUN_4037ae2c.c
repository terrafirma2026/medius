/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037ae2c FUN_4037ae2c */

/* WARNING: Removing unreachable block (ram,0x4037b138) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1  [16]
FUN_4037ae2c(byte *param_1,byte *param_2,uint param_3,uint param_4,undefined4 param_5,uint param_6,
            byte param_7,byte param_8,int param_9,byte param_10,undefined4 param_11,byte param_12,
            uint param_13,uint param_14,ushort param_15,undefined4 param_16,uint param_17)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  uint uVar6;
  bool bVar9;
  ushort uVar11;
  int iVar7;
  uint uVar10;
  undefined1 auVar8 [16];
  uint uVar12;
  uint uVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  undefined4 uVar17;
  byte bVar18;
  uint *puVar19;
  byte bVar20;
  byte bVar21;
  ushort uVar22;
  uint *puVar23;
  uint uVar24;
  byte *pbVar25;
  byte *pbVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  byte bVar30;
  uint uVar31;
  int iVar32;
  int iVar33;
  undefined8 uVar34;
  uint uStack_fc;
  uint uStack_e8;
  uint uStack_d8;
  uint uStack_c8;
  uint uStack_c4;
  uint uStack_c0;
  int iStack_bc;
  undefined4 local_90;
  uint uStack_8c;
  undefined4 uStack_88;
  uint local_84;
  undefined1 auStack_78 [84];
  int iStack_24;

  uVar29 = 0;
  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  bVar3 = param_3 != 0;
  uVar15 = (uint)param_15;
  bVar30 = bVar3 & param_7;
  bVar21 = bVar30;
  if ((bVar3 & param_7) == 0) {
    bVar1 = bVar30;
    if (param_4 != 0) goto LAB_4037b002;
    param_1[0x3c0] = 0;
    bVar1 = 0;
    if (param_3 != 0) {
      bVar21 = 1;
      goto LAB_4037b002;
    }
    uVar28 = (uint)param_1[0x2a0];
    uStack_e8 = 0;
    if (uVar28 != 0) {
      iVar7 = uVar28 * 0x54;
      pbVar25 = param_1 + iVar7 + -0x13;
      uVar31 = uVar28;
      do {
        uVar31 = uVar31 - 1;
        uVar28 = uVar28 - 1;
        if (*pbVar25 == 0) {
          uVar31 = (uint)param_1[uVar28 * 0x54 + 0x40];
          uVar28 = (uint)(uVar15 != 0) & (param_1[uVar28 * 0x54 + 0x4c] ^ 1);
          uStack_d8 = uVar31 != 0 & uVar28;
          if ((((uVar31 != 0 & uVar28) == 0) || (uVar31 % uVar15 != 0)) ||
             (uVar28 = (uint)*(ushort *)(param_1 + 0x352),
             (uVar28 < uVar15) * uVar15 + (uVar28 >= uVar15) * uVar28 <= uVar31)) goto LAB_4037af51;
          goto LAB_4037afb8;
        }
        pbVar25 = pbVar25 + -0x54;
      } while (uVar31 != 0);
      if (param_1[0x355] == 0) {
LAB_4037af51:
        pbVar25 = param_1;
        do {
          if (pbVar25[0x41] == 0) goto LAB_4037af70;
          pbVar25 = pbVar25 + 0x54;
        } while (pbVar25 != param_1 + iVar7);
        goto LAB_4037af60;
      }
LAB_4037af3c:
      uStack_d8 = 1;
      if (uVar15 == 0) {
        uStack_d8 = uVar15;
      }
LAB_4037afb8:
      param_10 = param_1[0x34e];
      if (param_10 == 0) {
        bVar14 = 1;
        param_10 = 1;
        bVar21 = 1;
        bVar18 = 0;
        goto LAB_4037b0db;
      }
      bVar21 = param_1[0x34b];
      if (bVar21 != 0) {
        param_10 = bVar21;
        bVar14 = bVar21;
        goto LAB_4037b04d;
      }
      bVar18 = 0;
      bVar14 = param_10;
      bVar21 = param_10;
      goto LAB_4037b09c;
    }
    if (param_1[0x355] != 0) goto LAB_4037af3c;
LAB_4037af60:
    if ((param_1[0x2a4] != 0) && (param_1[0x354] == 0)) {
LAB_4037af70:
      local_90._3_1_ = (undefined1)(local_90 >> 0x18);
      local_90._2_1_ = 0;
      uStack_8c = 0;
      uStack_88 = CONCAT31(uStack_88._1_3_,1);
      uVar29 = 0;
      goto LAB_4037bfc1;
    }
    bVar14 = param_1[0x34e];
    uStack_d8 = 1;
    if (uVar15 == 0) {
      uStack_d8 = uVar15;
    }
    if (bVar14 != 0) {
      bVar21 = param_1[0x34b];
      if (bVar21 == 0) {
        bVar18 = 0;
        param_10 = 0;
        bVar21 = bVar14;
        goto LAB_4037b09c;
      }
      param_10 = bVar30;
      bVar14 = bVar21;
      goto LAB_4037b04d;
    }
    bVar21 = 1;
    bVar18 = 0;
    bVar14 = 0;
    param_10 = 0;
LAB_4037b0db:
    puVar23 = (uint *)(param_1 + 0x310);
    iVar7 = 0;
    iVar33 = 3;
    puVar19 = puVar23;
    while( true ) {
      uVar28 = *puVar19;
      if ((uVar28 != 0 || puVar19[1] != 0) && (param_1[iVar7 + 0x308] == bVar1)) break;
      iVar7 = iVar7 + 1;
      puVar19 = puVar19 + 2;
      if (iVar33 == 0) goto LAB_4037b14a;
      iVar33 = iVar33 + -1;
    }
    uVar31 = param_14 - puVar19[1];
    if ((((int)(uVar31 - (param_13 < uVar28)) < 0) ||
        ((uVar31 == param_13 < uVar28 &&
         (param_13 - uVar28 < (uint)*(ushort *)(param_1 + 0x340) * 0x9c4)))) &&
       (*(uint *)(param_1 + iVar7 * 4 + 0x330) < (uint)*(ushort *)(param_1 + 0x340) * 0x9c4))
    goto LAB_4037b244;
LAB_4037b14a:
    pbVar25 = param_1 + 0x308;
    do {
      uVar28 = *puVar23;
      if ((uVar28 != 0 || puVar23[1] != 0) && (*pbVar25 != bVar1)) {
        uVar31 = param_14 - puVar23[1];
        if (((int)(uVar31 - (param_13 < uVar28)) < 1) &&
           ((uVar31 != param_13 < uVar28 || (param_13 - uVar28 < 12000)))) goto LAB_4037b244;
      }
      puVar23 = puVar23 + 2;
      pbVar25 = pbVar25 + 1;
    } while (puVar23 != (uint *)(param_1 + 0x330));
    if (bVar18 == 0) {
      uVar28 = (uint)param_1[0x2a0];
      if (uVar28 == 0) {
        bVar9 = true;
        if (param_4 == 0) {
LAB_4037b23c:
        }
      }
      else {
        uVar31 = (uVar28 * 0x54 - 0x54 >> 2) * -0xc30c30c >> 2;
        iVar7 = 0;
        pbVar25 = param_1;
        while( true ) {
          if ((pbVar25[0x41] == 1) && (pbVar25[0x40] == uStack_e8)) {
            if ((uStack_e8 == 0) || (param_7 == 0)) {
              bVar18 = 0;
            }
            else {
              bVar18 = *pbVar25;
            }
            if (bVar18 == bVar1) {
              iVar7 = iVar7 + 1;
            }
          }
          pbVar25 = pbVar25 + 0x54;
          if (uVar31 == 0) break;
          uVar31 = uVar31 - 1;
        }
        bVar9 = false;
        if (iVar7 < 2) {
          pbVar25 = param_1;
          if (param_4 == 0) {
            do {
              if ((pbVar25[0x41] == 1) && (pbVar25[0x40] == uStack_e8)) {
                if ((uStack_e8 == 0) || (param_7 == 0)) {
                  bVar18 = 0;
                }
                else {
                  bVar18 = *pbVar25;
                }
                if ((bVar18 == bVar1) && (param_9 != *(int *)(pbVar25 + 0x48))) goto LAB_4037b23c;
              }
              pbVar25 = pbVar25 + 0x54;
            } while (pbVar25 != param_1 + uVar28 * 0x54);
            bVar9 = true;
            goto LAB_4037b23c;
          }
          bVar9 = true;
        }
      }
    }
    else {
LAB_4037b244:
      bVar9 = false;
    }
LAB_4037b250:
    if (param_12 == 0) {
      param_17 = 0xffffffff;
    }
    if (bVar14 == 0) {
      pbVar26 = param_1 + 0x41;
      uVar27 = (uint)param_1[0x2a0];
      uVar28 = 0;
      pbVar25 = pbVar26;
      uVar31 = uVar27;
      if (uVar27 != 0) {
        do {
          if (*pbVar25 == 1) {
            param_1[uVar28 * 0x54 + 0x41] = 0;
            param_1[uVar28 * 0x54 + 0x43] = 0;
            uVar31 = uVar28 & 0xff;
            param_1[uVar28 * 0x54 + 0x44] = 1;
            (param_1 + uVar28 * 0x54 + 0x4e)[0] = 0xff;
            (param_1 + uVar28 * 0x54 + 0x4e)[1] = 0xff;
            if (uVar31 == 0) goto LAB_4037b34d;
            uVar10 = 0;
            uVar27 = uVar28;
            goto LAB_4037b2c1;
          }
          uVar28 = uVar28 + 1;
          pbVar25 = pbVar25 + 0x54;
          uVar31 = uVar31 - 1;
        } while (uVar31 != 0);
        if (uVar27 == 8) {
          uVar11 = 0;
          local_90._2_1_ = 1;
          uStack_fc = 0;
          uVar28 = 1;
          goto LAB_4037bc7d;
        }
      }
    }
LAB_4037b392:
    bVar14 = param_4 != 0 | param_8 ^ 1 | bVar9 ^ 1U;
  }
  else {
    bVar1 = *param_2;
    if (param_4 == 0) {
      param_1[0x3c0] = 0;
    }
    else {
      bVar21 = 0;
    }
LAB_4037b002:
    uStack_e8 = (param_3 < 0x40) * param_3 + (uint)(param_3 >= 0x40) * 0x40 & 0xffff;
    uStack_d8 = 1;
    if (uVar15 == 0) {
      uStack_d8 = uVar15;
    }
    if ((param_1[0x34e] == 0) || (param_1[0x34b] == 0)) {
      bVar14 = 0;
      bVar18 = bVar14;
    }
    else {
      bVar14 = 0;
LAB_4037b04d:
      bVar18 = 0;
      if (param_1[0x34d] == 0) {
        bVar18 = 1;
        if (((int)param_14 < (int)*(uint *)(param_1 + 0x35c)) ||
           ((*(uint *)(param_1 + 0x35c) == param_14 && (param_13 < *(uint *)(param_1 + 0x358))))) {
          bVar18 = 0;
        }
      }
    }
    if ((uStack_d8 & uVar15 < param_3) != 0) {
      bVar14 = param_10 | bVar14 ^ 1;
      bVar9 = false;
      uStack_d8 = uStack_d8 & uVar15 < param_3;
      goto LAB_4037b250;
    }
LAB_4037b09c:
    if ((bVar3 & param_10) == 0) {
      bVar14 = param_10 | bVar14 ^ 1;
      goto LAB_4037b0db;
    }
    if (param_12 == 0) {
      param_17 = 0xffffffff;
      bVar9 = false;
      param_10 = bVar3 & param_10;
      goto LAB_4037b392;
    }
    bVar9 = false;
    param_10 = param_12;
    bVar14 = param_12;
  }
  bVar18 = 0;
  if (bVar30 != 0) {
    bVar18 = *param_2;
  }
  uVar28 = (uint)(bVar3 && param_4 != 2);
  uVar31 = param_4;
  if (!bVar3 || param_4 == 2) {
    if (param_4 == 1) {
      uVar16 = (uint)param_1[0x2a0];
      uStack_c0 = 0xffffffff;
      uStack_c4 = uVar28;
      if (uVar16 == 0) goto LAB_4037c070;
      goto LAB_4037b6ac;
    }
LAB_4037ba69:
    uVar10 = (uint)param_1[0x2a0];
    if (7 < uVar10) goto LAB_4037ba74;
LAB_4037bbce:
    if (param_4 == 0) {
LAB_4037bbd2:
      if (uVar10 != 0) {
        local_90._2_1_ = 0;
        uStack_fc = 0;
        uVar28 = 0;
        goto LAB_4037bc0f;
      }
LAB_4037bbd4:
      uVar28 = 0;
      local_90._2_1_ = 0;
      uStack_fc = 0;
      uVar27 = 0;
      goto LAB_4037bc31;
    }
    uStack_fc = 0;
    uVar28 = 0;
    uVar27 = 0;
LAB_4037bbe7:
    local_90._2_1_ = (undefined1)uVar27;
    uVar27 = uVar10;
    goto LAB_4037bc38;
  }
  if (param_1[0x2a0] == 0) {
    if (param_4 == 1) {
LAB_4037c070:
      uVar10 = 0;
      uVar28 = uVar10;
      uVar27 = uVar10;
      uStack_fc = uVar10;
      goto LAB_4037bbe7;
    }
    goto LAB_4037bbd4;
  }
  iStack_bc = 0;
  uVar27 = 0xffffffff;
  uStack_c8 = 0xffffffff;
  uStack_c0 = 0xffffffff;
  uVar10 = 0;
  do {
    pbVar25 = param_1 + uVar10 * 0x54;
    bVar2 = pbVar25[0x41];
    if ((bVar2 == 2) || (pbVar25[0x40] != uStack_e8)) {
LAB_4037b44d:
      uVar16 = (uint)param_1[0x2a0];
      uVar13 = uVar10 + 1;
    }
    else {
      if ((uStack_e8 == 0) || (bVar30 == 0)) {
        bVar20 = 0;
      }
      else {
        bVar20 = *pbVar25;
      }
      if ((bVar18 != bVar20) ||
         (((bVar2 != 0) != (bool)bVar21 && (param_1[uVar10 * 0x54 + 0x4c] != param_10))))
      goto LAB_4037b44d;
      if (bVar2 != 1) {
        uStack_c8 = uVar10;
        uStack_c0 = uVar10;
        goto LAB_4037b44d;
      }
      if ((bVar14 == 0) || (bVar21 == 0)) {
        if ((int)uVar27 < 0) {
          uVar27 = uVar10;
        }
LAB_4037b520:
        uVar16 = (uint)param_1[0x2a0];
        iStack_bc = iStack_bc + 1;
        uVar13 = uVar10 + 1;
        uStack_c8 = uVar10;
      }
      else {
        if ((int)uVar27 < 0) {
          uVar27 = uVar10;
          goto LAB_4037b520;
        }
        uVar29 = uVar29 & 0xffffcfff;
        FUN_40377994(param_11);
        param_1[uVar27 * 0x54 + 0x42] =
             param_1[uVar27 * 0x54 + 0x42] | param_1[uVar10 * 0x54 + 0x42];
        if (*(int *)(param_1 + uVar10 * 0x54 + 0x50) != 0) {
          *(int *)(param_1 + uVar27 * 0x54 + 0x50) = *(int *)(param_1 + uVar10 * 0x54 + 0x50);
        }
        uVar16 = (uint)param_1[0x2a0];
        uVar13 = uVar10;
        if ((uVar10 & 0xff) < uVar16) {
          uVar24 = (uVar10 & 0xff) + 1;
          if (uVar24 < uVar16) {
            uVar6 = (uVar10 & 0xff) + 1 & 0xff;
            uVar10 = uVar10 & 0xff;
            do {
              uVar12 = uVar6;
              uVar29 = uVar29 & 0xffffcfff;
              memcpy(param_1 + uVar10 * 0x54,param_1 + uVar24 * 0x54,0x54);
              uVar24 = uVar12 + 1;
              uVar6 = uVar24;
              uVar10 = uVar12;
            } while ((int)uVar24 < (int)uVar16);
          }
          uVar10 = uVar16 - 1;
          uVar16 = uVar10 & 0xff;
          param_1[0x2a0] = (byte)uVar10;
        }
      }
    }
    uVar10 = uVar13;
  } while ((int)uVar13 < (int)uVar16);
  if (((int)uVar27 < 0) || (bVar21 == 0)) {
    uStack_c4 = ((int)uStack_c8 >> 0x1f) + 1;
    if ((-1 < (int)uStack_c8) && (bVar21 != 0)) {
      uVar27 = uStack_c8;
      goto LAB_4037b568;
    }
    if (((param_4 & 1) != 0) && (uStack_c4 != 0)) {
LAB_4037b606:
      iVar7 = uStack_c8 * 2;
      bVar30 = param_1[uStack_c8 * 0x54 + 0x41];
      uStack_c0 = uStack_c8;
      if (bVar30 == 1) {
        if (iStack_bc < 2) goto LAB_4037c064;
      }
      else {
LAB_4037b621:
        uStack_c8 = uStack_c0;
        if (bVar30 == 0) goto LAB_4037b624;
      }
      goto LAB_4037b78b;
    }
    uStack_c0 = uStack_c8;
LAB_4037b65e:
    uVar28 = uStack_c4;
    if (param_4 != 1) goto LAB_4037b768;
    if (-1 < (int)uStack_c0) {
      if (uStack_c4 == 0) {
        uVar10 = (uint)param_1[0x2a0];
        if (7 < uVar10) goto LAB_4037ba74;
        uStack_fc = 0;
        uVar28 = 0;
        uVar27 = 0;
        goto LAB_4037bbe7;
      }
      goto LAB_4037b77c;
    }
    uVar16 = (uint)param_1[0x2a0];
    if (uVar16 != 0) {
      uStack_c4 = 0;
      goto LAB_4037b6ac;
    }
    if (uStack_c4 != 0) goto LAB_4037b77c;
    uVar10 = 0;
    uVar28 = 0;
    uStack_fc = uStack_c4;
    uVar27 = 0;
    goto LAB_4037bbe7;
  }
  if (bVar14 == 0) {
    if ((int)uStack_c0 < 0) goto LAB_4037ba69;
    if (param_1[uStack_c0 * 0x54 + 0x41] != 0) goto LAB_4037b77c;
LAB_4037b586:
    uVar27 = param_4 & 1;
    if ((int)(uStack_c0 + 1) < (int)uVar16) {
      pbVar25 = param_1 + (uStack_c0 & 0xffff) * 0x54 + 0x94;
      do {
        if ((pbVar25[1] == 0) && (*pbVar25 != 0)) {
          uStack_c0 = 0xffffffff;
          uStack_c4 = 0;
          goto LAB_4037b65e;
        }
        pbVar25 = pbVar25 + 0x54;
      } while (param_1 + uVar16 * 0x54 + 0x40 != pbVar25);
      uStack_c4 = uVar28;
      if (uVar27 == 0) goto LAB_4037b768;
      bVar30 = param_1[uStack_c0 * 0x54 + 0x41];
      iVar7 = uStack_c0 * 2;
      if (bVar30 != 1) goto LAB_4037b621;
      if (1 < iStack_bc) goto LAB_4037b78b;
      uVar28 = uVar27;
      uStack_c4 = uVar27;
LAB_4037b6ac:
      uVar10 = 0;
      uVar27 = 0xffffffff;
      pbVar25 = param_1 + 0x41;
      bVar9 = false;
      do {
        uVar16 = uVar16 - 1;
        if ((*(short *)(param_1 + uVar10 * 0x54 + 0x40) == 0) && (pbVar25[0xb] == 0)) {
          if (uVar27 == 0xffffffff) {
            uVar27 = uVar10;
          }
        }
        else if (*pbVar25 == 0) {
          uVar27 = 0xffffffff;
        }
        bVar9 = (bool)(bVar9 | *pbVar25 == 1);
        uVar10 = uVar10 + 1;
        pbVar25 = pbVar25 + 0x54;
      } while (uVar16 != 0 && !(bool)((byte)(uVar29 >> 4) & 1));
      if ((uVar27 == 0xffffffff) || (bVar9)) {
        if ((uStack_c4 == 1) || (uVar28 == 0)) goto LAB_4037ba69;
        goto LAB_4037b77c;
      }
      uVar29 = uVar29 & 0xffffcfff;
      memcpy(param_1 + (uVar27 & 0xffff) * 0x54,param_2,uStack_e8);
      param_1[uVar27 * 0x54 + 0x42] = (byte)param_5;
      param_1[uVar27 * 0x54 + 0x44] = 1;
      param_1[uVar27 * 0x54 + 0x40] = (byte)uStack_e8;
      *(int *)(param_1 + uVar27 * 0x54 + 0x48) = param_9;
      param_1[uVar27 * 0x54 + 0x43] = 0;
      param_1[uVar27 * 0x54 + 0x4c] = param_10;
      *(uint *)(param_1 + uVar27 * 0x54 + 0x50) = param_6;
      goto LAB_4037b74d;
    }
    iVar7 = uStack_c0 * 2;
    uStack_c8 = uStack_c0;
    if (uVar27 == 0) goto LAB_4037b77c;
LAB_4037b624:
    if ((param_1[(iVar7 + uStack_c8) * 0x1c + 0x44] == 0) || (!bVar9)) {
      bVar30 = param_1[(iVar7 + uStack_c8) * 0x1c + 0x41];
      uStack_c0 = uStack_c8;
      goto LAB_4037b78b;
    }
LAB_4037c064:
    uStack_c0 = uStack_c8;
    uStack_c4 = uVar28;
    if (uVar16 != 0) goto LAB_4037b6ac;
    if (param_4 != 0) {
      uVar10 = 0;
      uVar28 = 0;
      uStack_fc = 0;
      uVar27 = 0;
      goto LAB_4037bbe7;
    }
    uVar28 = 0;
    uStack_fc = 0;
    uVar27 = 0;
    local_90._2_1_ = 0;
    goto LAB_4037bc31;
  }
LAB_4037b568:
  uStack_c0 = uVar27;
  if (param_1[uStack_c0 * 0x54 + 0x41] == 0) goto LAB_4037b586;
  uStack_c8 = uStack_c0;
  uStack_c4 = uVar28;
  if ((param_4 & 1) != 0) goto LAB_4037b606;
LAB_4037b768:
  if (uStack_c4 == 0) {
    uVar10 = (uint)param_1[0x2a0];
    if (7 < uVar10) {
LAB_4037ba74:
      pbVar25 = param_1 + 0x4c;
      uVar27 = 0;
      uVar28 = uVar10;
LAB_4037ba80:
      uVar28 = uVar28 - 1;
      uVar16 = uVar27 + 1;
      if ((*(short *)(param_1 + uVar27 * 0x54 + 0x40) != 0) || (*pbVar25 != 0)) goto LAB_4037bafc;
      if ((int)uVar16 < (int)uVar10) {
        uVar28 = uVar16 & 0xff;
        do {
          uVar13 = uVar28;
          uVar29 = uVar29 & 0xffffcfff;
          memcpy(param_1 + uVar27 * 0x54,param_1 + uVar16 * 0x54,0x54);
          uVar16 = uVar13 + 1;
          uVar28 = uVar16;
          uVar27 = uVar13;
        } while ((int)uVar16 < (int)uVar10);
        uVar28 = uVar10 - 1;
        uVar10 = uVar28 & 0xff;
        param_1[0x2a0] = (byte)uVar28;
        if (param_4 != 0) {
          uStack_fc = 0;
          uVar28 = 1;
          uVar27 = 1;
          goto LAB_4037bbe7;
        }
LAB_4037bbee:
        uVar28 = 1;
        local_90._2_1_ = 1;
        uStack_fc = param_4;
        goto LAB_4037bc0f;
      }
      param_1[0x2a0] = 7;
      uVar10 = 7;
      if (param_4 == 0) goto LAB_4037bbee;
      uVar28 = 1;
      uVar27 = 1;
      uStack_fc = 0;
      goto LAB_4037bbe7;
    }
    goto LAB_4037bbd2;
  }
LAB_4037b77c:
  bVar30 = param_1[uStack_c0 * 0x54 + 0x41];
  iVar7 = uStack_c0 * 2;
LAB_4037b78b:
  pbVar25 = param_1 + (iVar7 + uStack_c0) * 0x1c;
  uVar29 = uVar29 & 0xffffcfff;
  iVar33 = FUN_40377994(param_11,pbVar25,param_2,uStack_e8,bVar30,param_4);
  if (iVar33 == 0) {
    uVar10 = (uint)param_1[0x2a0];
    if (7 < uVar10) {
      pbVar25 = param_1 + 0x4c;
      uVar16 = 0;
      uVar28 = uVar10;
LAB_4037b904:
      uVar28 = uVar28 - 1;
      if ((*(short *)(param_1 + uVar16 * 0x54 + 0x40) != 0) || (*pbVar25 != 0)) goto LAB_4037b95a;
      uVar28 = uVar16 + 1;
      uVar13 = uVar28 & 0xff;
      uVar27 = uVar16;
      while (uVar24 = uVar13, (int)uVar28 < (int)uVar10) {
        uVar29 = uVar29 & 0xffffcfff;
        memcpy(param_1 + uVar27 * 0x54,param_1 + uVar28 * 0x54,0x54);
        uVar28 = uVar24 + 1;
        uVar13 = uVar28;
        uVar27 = uVar24;
      }
      uVar10 = uVar10 - 1 & 0xff;
      uStack_fc = 0;
      uVar27 = 1;
      goto LAB_4037ba04;
    }
    if (uStack_c0 != 0xffffffff) {
      uVar28 = 0;
      local_90._2_1_ = 0;
      uStack_fc = 0;
      goto LAB_4037ba2c;
    }
    goto LAB_4037bbce;
  }
  pbVar25[0x42] = (byte)param_5 | pbVar25[0x42];
  if (param_6 != 0) {
    *(uint *)(pbVar25 + 0x50) = param_6;
  }
  iVar33 = iVar7 + uStack_c0;
  if (param_4 == 1) {
    if (param_1[iVar33 * 0x1c + 0x41] == 1) {
      if (-1 < (int)param_17) {
        uVar11 = *(ushort *)(param_1 + iVar33 * 0x1c + 0x4e);
        uVar22 = (ushort)param_17;
        if ((uVar11 != 0xffff) && (((param_17 & 0xffff) - (uint)uVar11 >> 10 & 1) != 0)) {
          uVar22 = uVar11;
        }
        *(ushort *)(param_1 + (iVar7 + uStack_c0) * 0x1c + 0x4e) = uVar22;
      }
      param_1[(iVar7 + uStack_c0) * 0x1c + 0x44] = 1;
      *(int *)(param_1 + (iVar7 + uStack_c0) * 0x1c + 0x48) = param_9;
    }
    else {
      param_1[iVar33 * 0x1c + 0x44] = 1;
    }
  }
  else {
    if (param_8 == 0 && param_1[iVar33 * 0x1c + 0x44] == 0) {
      if (param_1[iVar33 * 0x1c + 0x41] != 1) goto LAB_4037b84d;
      param_1[iVar33 * 0x1c + 0x44] = 1;
      if (param_4 != 0) goto LAB_4037b74d;
    }
    else {
      param_1[iVar33 * 0x1c + 0x44] = 1;
LAB_4037b84d:
      if ((param_4 != 0) || (param_1[(iVar7 + uStack_c0) * 0x1c + 0x41] == 0)) goto LAB_4037b74d;
    }
    iVar7 = iVar7 + uStack_c0;
    param_1[iVar7 * 0x1c + 0x41] = 0;
    param_1[iVar7 * 0x1c + 0x43] = 0;
    param_1[iVar7 * 0x1c + 0x4c] = param_10;
    (param_1 + iVar7 * 0x1c + 0x4e)[0] = 0xff;
    (param_1 + iVar7 * 0x1c + 0x4e)[1] = 0xff;
    uVar28 = uStack_c0 & 0xff;
    pbVar25 = param_1 + 0x41;
    uVar31 = 0;
    if (uVar28 != 0) {
      do {
        if (*pbVar25 != 0) {
          uStack_c0 = uStack_c0 & 0xff;
          uVar29 = uVar29 & 0xffffcfff;
          memcpy(auStack_78,param_1 + uStack_c0 * 0x54,0x54);
          if ((uVar31 & 0xff) < uVar28) {
            uVar28 = uVar28 - (uVar31 & 0xff) & 0xff;
            iVar7 = (uVar28 - 1 & 0xff) * -0x54;
            uVar29 = uVar29 & 0xffffcfff;
            memmove(param_1 + uStack_c0 * 0x54 + iVar7,param_1 + (uStack_c0 - 1) * 0x54 + iVar7,
                    uVar28 * 0x54);
          }
          uVar29 = uVar29 & 0xffffcfff;
          memcpy(param_1 + uVar31 * 0x54,auStack_78,0x54);
          break;
        }
        uVar31 = uVar31 + 1;
        pbVar25 = pbVar25 + 0x54;
      } while ((uVar31 & 0xff) < uVar28);
    }
  }
LAB_4037b74d:
  uVar28 = 0;
  uStack_fc = 0;
  local_90._2_1_ = 0;
  uVar11 = 1;
  goto LAB_4037bc7d;
  while( true ) {
    uVar10 = uVar10 + 1;
    pbVar26 = pbVar26 + 0x54;
    if (uVar27 == 0) break;
LAB_4037b2c1:
    uVar27 = uVar27 - 1;
    if (*pbVar26 != 0) {
      uVar29 = 0;
      memcpy(auStack_78,param_1 + uVar28 * 0x54,0x54);
      if ((uVar10 & 0xff) < uVar31) {
        uVar31 = uVar31 - (uVar10 & 0xff) & 0xff;
        iVar7 = (uVar31 - 1 & 0xff) * -0x54;
        uVar29 = uVar29 & 0xffffcfff;
        memmove(param_1 + (uVar28 & 0xffff) * 0x54 + iVar7,
                param_1 + (uVar28 - 1 & 0xffff) * 0x54 + iVar7,uVar31 * 0x54);
      }
      uVar29 = uVar29 & 0xffffcfff;
      memcpy(param_1 + uVar10 * 0x54,auStack_78,0x54);
      break;
    }
  }
LAB_4037b34d:
  uVar28 = 0;
  uStack_fc = 0;
  local_90._2_1_ = 0;
  uVar11 = 1;
  goto LAB_4037bc7d;
LAB_4037bafc:
  pbVar25 = pbVar25 + 0x54;
  uVar27 = uVar16;
  if (uVar28 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) goto LAB_4037baff;
  goto LAB_4037ba80;
LAB_4037baff:
  pbVar26 = param_1 + 0x41;
  uVar28 = 0;
  iVar7 = 7;
  pbVar25 = pbVar26;
  while( true ) {
    if ((*pbVar25 == 0) && (*(short *)(param_1 + uVar28 * 0x54 + 0x40) != 0)) goto LAB_4037bb5a;
    uVar28 = uVar28 + 1;
    pbVar25 = pbVar25 + 0x54;
    if (iVar7 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
    iVar7 = iVar7 + -1;
  }
  uVar28 = 0;
  iVar7 = 8;
  do {
    if ((*pbVar26 == 2) && (*(short *)(param_1 + uVar28 * 0x54 + 0x40) != 0)) goto LAB_4037bb5a;
    uVar28 = uVar28 + 1;
    pbVar26 = pbVar26 + 0x54;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  goto LAB_4037bbb4;
LAB_4037bb5a:
  uStack_fc = *(uint *)(param_1 + uVar28 * 0x54 + 0x50);
  uVar10 = uVar28 + 1;
  uVar27 = (uVar28 & 0xff) + 1 & 0xff;
  if (uVar28 != 7) {
    do {
      uVar16 = uVar27;
      uVar29 = uVar29 & 0xffffcfff;
      memcpy(param_1 + uVar28 * 0x54,param_1 + uVar10 * 0x54,0x54);
      uVar10 = uVar16 + 1;
      uVar27 = uVar10;
      uVar28 = uVar16;
    } while (uVar10 != 8);
  }
  param_1[0x2a0] = 7;
  if (param_4 != 0) {
    uVar10 = 7;
    uVar28 = 1;
    uVar27 = 0;
    goto LAB_4037bbe7;
  }
  uVar10 = 7;
  uVar28 = 1;
  local_90._2_1_ = 0;
LAB_4037bc0f:
  pbVar25 = param_1 + 0x41;
  uVar27 = 0;
  uVar31 = uVar10;
  do {
    uVar31 = uVar31 - 1;
    if (*pbVar25 != 0) goto LAB_4037bc31;
    uVar27 = uVar27 + 1;
    pbVar25 = pbVar25 + 0x54;
  } while (uVar31 != 0 && !(bool)((byte)(uVar29 >> 4) & 1));
  uVar27 = uVar10;
LAB_4037bc31:
  param_17 = 0xffffffff;
  uVar31 = 0;
LAB_4037bc38:
  goto LAB_4037bc3b;
LAB_4037b95a:
  uVar16 = uVar16 + 1;
  pbVar25 = pbVar25 + 0x54;
  if (uVar28 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) goto LAB_4037b95f;
  goto LAB_4037b904;
LAB_4037b9b5:
  uStack_fc = *(uint *)(param_1 + uVar16 * 0x54 + 0x50);
  uVar10 = uVar16 + 1;
  uVar28 = (uVar16 & 0xff) + 1 & 0xff;
  uVar27 = uVar16;
  if (uVar16 != 7) {
    do {
      uVar13 = uVar28;
      uVar29 = uVar29 & 0xffffcfff;
      memcpy(param_1 + uVar27 * 0x54,param_1 + uVar10 * 0x54,0x54);
      uVar10 = uVar13 + 1;
      uVar28 = uVar10;
      uVar27 = uVar13;
    } while (uVar10 != 8);
  }
  uVar10 = 7;
  uVar27 = 0;
LAB_4037ba04:
  local_90._2_1_ = (undefined1)uVar27;
  param_1[0x2a0] = (byte)uVar10;
  uStack_c0 = uStack_c0 - ((int)uVar16 < (int)uStack_c0);
  if (uStack_c0 == uVar16) {
    uVar28 = 1;
    if (param_4 == 0) goto LAB_4037bc0f;
    goto LAB_4037bbe7;
  }
  uVar28 = 1;
LAB_4037ba2c:
  uVar27 = uStack_c0 + 1 & 0xff;
  uVar16 = uVar27;
  if (uVar27 < uVar10) {
    do {
      uVar27 = uVar16;
      if (*(short *)(param_1 + uVar27 * 0x54 + 0x40) != 0) break;
      uVar16 = uVar27 + 1;
      uVar27 = uVar16 & 0xff;
    } while (uVar27 < uVar10);
  }
  if (param_4 == 0) {
    param_17 = 0xffffffff;
  }
LAB_4037bc3b:
  uVar29 = uVar29 & 0xffffcfff;
  iVar7 = FUN_4037755c(param_1,uVar27,param_2,uStack_e8,uVar31,param_5,param_8,param_9,param_10,
                       param_6,param_17);
  if (iVar7 == 0) {
    uVar28 = 1;
    uStack_fc = param_6;
  }
  uVar11 = 0;
  goto LAB_4037bc7d;
LAB_4037b95f:
  pbVar26 = param_1 + 0x41;
  uVar16 = 0;
  iVar7 = 7;
  pbVar25 = pbVar26;
  while( true ) {
    if ((*pbVar25 == 0) && (*(short *)(param_1 + uVar16 * 0x54 + 0x40) != 0)) goto LAB_4037b9b5;
    uVar16 = uVar16 + 1;
    pbVar25 = pbVar25 + 0x54;
    if (iVar7 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
    iVar7 = iVar7 + -1;
  }
  uVar16 = 0;
  iVar7 = 8;
  do {
    if ((*pbVar26 == 2) && (*(short *)(param_1 + uVar16 * 0x54 + 0x40) != 0)) goto LAB_4037b9b5;
    uVar16 = uVar16 + 1;
    pbVar26 = pbVar26 + 0x54;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
LAB_4037bbb4:
  local_90._2_1_ = 0;
  uVar28 = 1;
  uVar11 = 0;
  uStack_fc = param_6;
LAB_4037bc7d:
  local_90._3_1_ = 0;
  uStack_88 = 0;
  local_84 = (uint)(ushort)(uVar11 | (ushort)(uVar28 << 8));
  param_1[0x2f8] = param_7;
  if (param_4 == 0) {
    if ((bVar3) && (bVar21 != 0)) {
      bVar21 = param_1[0x2f9];
      if (bVar21 == 0) {
LAB_4037bd32:
        bVar21 = 1;
      }
      else {
        uVar28 = (uint)(param_13 < *(uint *)(param_1 + 0x300));
        if ((-1 < (int)((param_14 - *(int *)(param_1 + 0x304)) - uVar28)) &&
           ((param_14 - *(int *)(param_1 + 0x304) != uVar28 ||
            ((uint)*(ushort *)(param_1 + 0x340) * 0x5dc <= param_13 - *(uint *)(param_1 + 0x300)))))
        goto LAB_4037bd32;
        if (bVar21 != 0xff) {
          bVar21 = bVar21 + 1;
        }
      }
      iVar7 = 0;
      param_1[0x2f9] = bVar21;
      iVar33 = 0;
      *(uint *)(param_1 + 0x300) = param_13;
      *(uint *)(param_1 + 0x304) = param_14;
      puVar19 = (uint *)(param_1 + 0x310);
      iVar32 = 3;
      while( true ) {
        uVar31 = *puVar19;
        uVar28 = puVar19[1];
        if ((uVar31 != 0 || uVar28 != 0) && (param_1[iVar33 + 0x308] == bVar1)) {
          iVar32 = iVar33 + 0x62;
          iVar7 = iVar33;
          goto LAB_4037bda1;
        }
        uVar27 = *(uint *)((int)(param_1 + (iVar7 + 0x62) * 8) + 4);
        if (((int)uVar28 < (int)uVar27) ||
           ((uVar27 == uVar28 && (uVar31 < *(uint *)(param_1 + (iVar7 + 0x62) * 8))))) {
          iVar7 = iVar33;
        }
        iVar33 = iVar33 + 1;
        puVar19 = puVar19 + 2;
        if (iVar32 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) break;
        iVar32 = iVar32 + -1;
      }
      iVar32 = iVar7 + 0x62;
      uVar31 = *(uint *)(param_1 + iVar32 * 8);
      uVar28 = *(uint *)((int)(param_1 + iVar32 * 8) + 4);
      uVar27 = 0xffffffff;
      pbVar25 = param_1 + iVar7;
      if (uVar31 != 0 || uVar28 != 0) {
LAB_4037bda1:
        pbVar25 = param_1 + iVar7;
        uVar27 = 0xffffffff;
        if (pbVar25[0x308] == bVar1) {
          uVar27 = param_13 - uVar31;
          if ((0 < (int)((param_14 - uVar28) - (uint)(param_13 < uVar31))) ||
             ((param_14 - uVar28 == (uint)(param_13 < uVar31) && (0x7ffffffe < uVar27)))) {
            uVar27 = 0xffffffff;
          }
        }
      }
      *(uint *)(param_1 + iVar7 * 4 + 0x330) = uVar27;
      pbVar25[0x308] = bVar1;
      *(uint *)(param_1 + iVar32 * 8) = param_13;
      *(uint *)((int)(param_1 + iVar32 * 8) + 4) = param_14;
    }
  }
  else if (((param_1[0x34a] == 0) || ((int)param_14 < (int)*(uint *)(param_1 + 0x36c))) ||
          ((*(uint *)(param_1 + 0x36c) == param_14 && (param_13 < *(uint *)(param_1 + 0x368))))) {
    param_1[0x34c] = 1;
  }
  if ((param_1[0x2a4] == 0) && (param_1[0x2a0] != 0)) {
    if (param_12 != 0) {
      uVar29 = uVar29 & 0xffffcfff;
      uVar34 = FUN_4037815c(param_1,uVar15,param_13,param_14);
      uVar28 = (uint)((ulonglong)uVar34 >> 0x20);
      uVar31 = (uint)uVar34;
      if (uVar31 == 0xffffffff) {
LAB_4037bf52:
        if ((((param_1[0x34a] != 0) && ((int)*(uint *)(param_1 + 0x364) <= (int)param_14)) &&
            ((*(uint *)(param_1 + 0x364) != param_14 || (*(uint *)(param_1 + 0x360) <= param_13))))
           && (((int)param_14 < (int)*(uint *)(param_1 + 0x36c) ||
               ((*(uint *)(param_1 + 0x36c) == param_14 && (param_13 < *(uint *)(param_1 + 0x368))))
               ))) {
          uVar17 = 1;
          if (((int)param_14 < (int)*(uint *)(param_1 + 0x374)) ||
             ((*(uint *)(param_1 + 0x374) == param_14 && (param_13 < *(uint *)(param_1 + 0x370)))))
          {
            uVar17 = 0;
          }
          FUN_40379ec4(param_1,uVar28,param_13,param_14,*(undefined4 *)(param_1 + 0x358),
                       *(undefined4 *)(param_1 + 0x35c),uVar15,param_16,uVar17);
        }
        goto LAB_4037bfb5;
      }
      uVar28 = uVar31 * 2;
      if ((param_1[uVar31 * 0x54 + 0x41] != 0) && (param_1[0x3c0] == 0)) {
        uVar27 = (uint)param_1[uVar31 * 0x54 + 0x40];
        if (((uVar27 <= uVar15) || (bVar21 = 0xc, uStack_d8 == 0)) &&
           ((uVar28 = (uint)param_1[uVar31 * 0x54 + 0x4c], uVar28 == 0 ||
            (bVar21 = 0xc, uVar27 == 0)))) {
          if (param_1[uVar31 * 0x54 + 0x41] == 1) {
            if ((uVar27 == 0) || (param_7 == 0)) {
              bVar21 = 0;
            }
            else {
              bVar21 = param_1[(uVar31 & 0xffff) * 0x54];
            }
            puVar19 = (uint *)(param_1 + 0x310);
            iVar7 = 0;
            uVar28 = 4;
            iVar33 = 3;
            while( true ) {
              uVar27 = *puVar19;
              if ((uVar27 != 0 || puVar19[1] != 0) && (param_1[iVar7 + 0x308] == bVar21)) break;
              iVar7 = iVar7 + 1;
              puVar19 = puVar19 + 2;
              if (iVar33 == 0 || (bool)((byte)(uVar29 >> 4) & 1)) goto LAB_4037bee4;
              iVar33 = iVar33 + -1;
            }
            iVar33 = param_14 - puVar19[1];
            if (param_13 < uVar27) {
              iVar33 = iVar33 + -1;
            }
            if (((iVar33 < 0) ||
                ((uVar28 = param_13, iVar33 == 0 &&
                 (param_13 - uVar27 < (uint)*(ushort *)(param_1 + 0x340) * 0x9c4)))) &&
               (uVar28 = 0,
               *(uint *)(param_1 + iVar7 * 4 + 0x330) < (uint)*(ushort *)(param_1 + 0x340) * 0x9c4))
            {
              bVar21 = 0xff;
              goto LAB_4037bf2d;
            }
          }
LAB_4037bee4:
          if (7 < param_1[0x2f9]) {
            uVar29 = (uint)(param_13 < *(uint *)(param_1 + 0x2f0));
            uVar28 = 0;
            if ((((int)((param_14 - *(int *)(param_1 + 0x2f4)) - uVar29) < 0) ||
                ((param_14 - *(int *)(param_1 + 0x2f4) == uVar29 &&
                 (param_13 - *(uint *)(param_1 + 0x2f0) < (uint)*(ushort *)(param_1 + 0x340) * 0x5dc
                 )))) && (1 < param_1[0x2fa])) goto LAB_4037bf30;
          }
          bVar21 = 2;
        }
LAB_4037bf2d:
        if (param_1[uVar31 * 0x54 + 0x43] < bVar21) goto LAB_4037bf52;
      }
    }
LAB_4037bf30:
    FUN_40379ec4(param_1);
  }
LAB_4037bfb5:
  uStack_8c = uStack_fc;
  uVar29 = local_84;
LAB_4037bfc1:
  local_90 = uVar29;
  uVar5 = local_90._3_1_;
  uVar4 = local_90._2_1_;
  memw();
  memw();
  auVar8[2] = uVar4;
  auVar8._0_2_ = (ushort)local_90;
  auVar8[3] = uVar5;
  auVar8._4_4_ = uStack_8c;
  auVar8._8_4_ = uStack_88;
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  auVar8._12_4_ = 0;
  return auVar8;
}
