/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377e8c FUN_40377e8c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40377e8c(undefined4 *param_1,uint param_2,uint param_3)

{
  ushort uVar1;
  undefined8 uVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  size_t sVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  byte bVar9;
  byte bVar10;
  undefined4 *puVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  byte *pbVar15;
  undefined4 *puVar16;
  char *pcVar17;
  char cVar18;
  uint uVar19;
  undefined1 *puVar20;
  uint uVar21;
  uint uVar22;
  undefined2 uVar23;
  undefined4 uVar24;
  undefined4 *puVar25;
  int iVar26;
  uint uVar27;
  undefined8 uVar28;
  undefined4 auStack_320 [48];
  undefined4 *local_260;
  undefined4 *puStack_25c;
  undefined4 *puStack_258;
  undefined4 *puStack_254;
  undefined4 *puStack_250;
  undefined4 *puStack_24c;
  undefined8 uStack_248;
  undefined4 *puStack_240;
  undefined4 *puStack_23c;
  undefined4 *puStack_238;
  undefined2 uStack_232;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined2 uStack_224;
  undefined4 local_220 [3];
  undefined1 auStack_212 [14];
  undefined1 auStack_204 [14];
  undefined1 auStack_1f6 [14];
  undefined2 uStack_1e8;
  byte bStack_1e6;
  undefined1 local_1e5;
  ushort uStack_1e4;
  undefined1 uStack_1e2;
  undefined1 auStack_1da [3];
  undefined1 local_1d7 [11];
  undefined1 uStack_1cc;
  undefined1 uStack_1cb;
  undefined1 uStack_1ca;
  undefined1 local_1c9;
  undefined4 local_1c8;
  undefined2 uStack_1be;
  undefined1 uStack_1bc;
  undefined1 local_1bb;
  ushort uStack_1ba;
  byte bStack_1b8;
  undefined1 auStack_1b0 [14];
  undefined1 auStack_1a2 [14];
  undefined2 uStack_194;
  undefined1 uStack_192;
  byte local_191 [11];
  undefined2 uStack_186;
  byte bStack_184;
  undefined1 local_183;
  ushort uStack_182;
  undefined1 uStack_180;
  undefined1 auStack_178 [3];
  undefined1 local_175 [11];
  undefined1 uStack_16a;
  undefined1 local_169 [13];
  undefined2 uStack_15c;
  undefined1 uStack_15a;
  undefined1 local_159;
  undefined2 uStack_158;
  byte bStack_156;
  undefined1 auStack_14e [14];
  undefined2 uStack_140;
  undefined1 uStack_13e;
  undefined1 local_13d;
  undefined2 uStack_13c;
  byte bStack_13a;
  undefined1 auStack_132 [3];
  undefined1 local_12f [11];
  undefined4 local_124;
  undefined2 uStack_120;
  undefined2 uStack_11e;
  undefined4 uStack_11c;
  undefined2 uStack_118;
  undefined2 uStack_116;
  undefined1 uStack_114;
  undefined1 local_113;
  ushort uStack_112;
  byte bStack_110;
  undefined4 auStack_108 [3];
  undefined1 auStack_fa [14];
  undefined2 uStack_ec;
  undefined1 uStack_ea;
  undefined1 local_e9;
  ushort uStack_e8;
  byte bStack_e6;
  undefined2 uStack_de;
  undefined1 uStack_dc;
  undefined1 local_db;
  ushort uStack_da;
  undefined1 uStack_d8;
  undefined1 uStack_d0;
  undefined1 uStack_cf;
  undefined1 uStack_ce;
  undefined2 uStack_cc;
  undefined1 uStack_ca;
  byte bStack_c4;
  byte bStack_c3;
  undefined1 auStack_c2 [14];
  undefined2 uStack_b4;
  undefined1 uStack_b2;
  undefined1 local_b1 [11];
  undefined1 uStack_a6;
  undefined1 uStack_a5;
  undefined1 uStack_a4;
  undefined1 local_a3;
  undefined2 uStack_a2;
  undefined1 uStack_a0;
  byte bStack_9a;
  byte bStack_99;
  undefined2 local_98;
  undefined1 uStack_96;
  undefined1 local_95;
  ushort uStack_94;
  undefined1 uStack_92;
  undefined1 auStack_8a [14];
  undefined1 auStack_7c [14];
  undefined2 local_6e;
  undefined1 uStack_6c;
  undefined1 local_6b [11];
  undefined1 auStack_60 [14];
  undefined2 local_52;
  undefined1 uStack_50;
  undefined1 local_4f;
  ushort uStack_4e;
  undefined1 uStack_4c;
  undefined1 local_44;
  undefined1 local_43 [11];
  undefined2 local_38;
  undefined1 local_36;
  undefined1 local_35 [7];
  undefined2 uStack_2e;
  undefined2 uStack_2a;
  ushort local_28;
  char cStack_26;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  uVar3 = (uint)param_1 & 0xff;
  if (6 < uVar3) goto LAB_403792d8;
  puVar8 = (undefined4 *)((uint)param_1 & 0xff);
  uVar27 = 0;
  local_260 = param_1;
  FUN_40386b38(&DAT_3fca50f0,0xffffffff);
  uVar24 = _uStack_1cc;
  iVar26 = (int)puVar8 * 0xa8;
  puVar7 = (undefined4 *)(uint)(byte)(&DAT_3fcc1ce8)[iVar26];
  puVar16 = (undefined4 *)((int)puVar8 * 2);
  if ((puVar7 == (undefined4 *)0x0) ||
     ((uint)(byte)(&DAT_3fcc1cf0)[iVar26] != ((uint)local_260 >> 8 & 0xff))) {
    FUN_40386c40(&DAT_3fca50f0);
    goto LAB_403792d8;
  }
  if ((&DAT_3fcc1ce9)[iVar26] == '\0') {
    bVar9 = (&DAT_3fcc1cf4)[iVar26];
    local_260 = (undefined4 *)(uint)bVar9;
    (&DAT_3fcc1cf6)[iVar26] = 0;
    puVar25 = (undefined4 *)0x0;
    if (local_260 == (undefined4 *)0x2) {
      uVar1 = *(ushort *)(&DAT_3fcc1cfa + iVar26);
      uVar19 = (uint)uVar1;
      if (param_2 == 0) {
        if (param_3 < *(ushort *)(&DAT_3fcc1cfc + iVar26)) {
          puStack_240 = (undefined4 *)(uint)(param_3 % uVar19 == 0);
        }
        else {
          puStack_240 = (undefined4 *)0x0;
        }
        uVar22 = (uint)(param_3 < *(ushort *)(&DAT_3fcc1cfc + iVar26)) + param_3 / uVar19;
      }
      else {
        param_3 = param_3 - param_3 % uVar19;
        uVar22 = param_3 / uVar19;
        puStack_240 = puVar25;
      }
      iVar26 = (int)puVar8 * 0xa8;
      iVar5 = *(int *)(&DAT_3fcc1d18 + iVar26);
      uVar21 = uVar22 + (byte)(&DAT_3fcc1d1e)[iVar26];
      *(uint *)(&DAT_3fcc1d18 + iVar26) = param_3 + iVar5;
      (&DAT_3fcc1d1e)[iVar26] = (byte)uVar21;
      if ((uVar22 & 1) != 0) {
        (&DAT_3fcc1d1c)[iVar26] = ((&DAT_3fcc1d1c)[iVar26] != '\x02') * '\x02';
      }
      if (param_2 != 0) {
        if (param_3 == 0) {
          if (param_2 != 0xfffffff8) {
            puVar7 = puVar25;
            goto LAB_4037927c;
          }
          puVar7 = (undefined4 *)0x0;
        }
        else if (param_2 != 0xfffffff8) {
LAB_4037927c:
          if ((param_2 & 0xfffffffb) == 0xfffffff3) {
            puStack_250 = (undefined4 *)0x1;
            goto LAB_403780a6;
          }
          if ((int)param_2 < 0) {
            iVar26 = (int)puVar8 * 0xa8;
            cVar18 = (&DAT_3fcc1d1d)[iVar26];
            (&DAT_3fcc1d1d)[iVar26] = cVar18 + 1U;
            puVar20 = local_35;
            iVar5 = 0xb;
            if (3 < (byte)(cVar18 + 1U)) {
              do {
                *puVar20 = 0;
                puVar20 = puVar20 + 1;
                iVar5 = iVar5 + -1;
              } while (iVar5 != 0);
              goto LAB_40378150;
            }
            if (((uint)(byte)(&DAT_3fcc1d1e)[iVar26] - (uint)(byte)(&DAT_3fcc1d1f)[iVar26] & 0xff) <
                0xc) {
              bStack_1e6 = (&DAT_3fcc1d1c)[iVar26];
              local_260 = (undefined4 *)(uint)bStack_1e6;
              uVar1 = *(ushort *)(&DAT_3fcc1cfa + iVar26);
              puStack_250 = (undefined4 *)(uint)uVar1;
              (&DAT_3fcc1cf4)[iVar26] = 2;
              puStack_258 = local_220;
              (&DAT_3fcc1cf6)[iVar26] = 1;
              *(ushort *)(&DAT_3fcc1cfc + iVar26) = uVar1;
              puStack_254 = (undefined4 *)((byte)(&DAT_3fcc1d1e)[iVar26] & 0xf);
              puVar20 = &local_1e5;
              iVar26 = 10;
              while( true ) {
                *puVar20 = 0;
                puVar20 = puVar20 + 1;
                if (iVar26 == 0 || (bool)((byte)(uVar27 >> 4) & 1)) break;
                iVar26 = iVar26 + -1;
              }
              uStack_1e8 = 0x101;
              uStack_1e2 = SUB41(puStack_254,0);
              puStack_24c = puVar16;
              uStack_1e4 = uVar1;
              memcpy(auStack_1da,&uStack_1e8,0xe);
              puStack_25c = (undefined4 *)0x1;
              uVar23 = SUB42(puStack_250,0);
              uVar12 = SUB41(puStack_254,0);
              puStack_23c = puStack_24c;
            }
            else {
              puStack_258 = local_220;
              (&DAT_3fcc1cf4)[iVar26] = 2;
              (&DAT_3fcc1cf6)[iVar26] = 0;
              puVar20 = local_1d7;
              iVar26 = 10;
              while( true ) {
                *puVar20 = 0;
                puVar20 = puVar20 + 1;
                if (iVar26 == 0 || (bool)((byte)(uVar27 >> 4) & 1)) break;
                iVar26 = iVar26 + -1;
              }
              uVar12 = 0;
              uVar23 = 0;
              local_260 = (undefined4 *)0x0;
              puStack_25c = (undefined4 *)0x0;
              puStack_23c = puVar16;
            }
            *(undefined2 *)((int)puStack_258 + 0x4a) = uVar23;
            *(ushort *)((int)puStack_258 + 0x46) =
                 (ushort)puStack_25c | (ushort)((int)puStack_25c << 8);
            *(undefined1 *)(puStack_258 + 0x13) = uVar12;
            *(char *)(puStack_258 + 0x12) = (char)local_260;
            puStack_254 = puStack_25c;
            memcpy(&uStack_230,(undefined2 *)((int)puStack_258 + 0x46),0xe);
            puVar25 = puStack_258;
            puStack_24c = (undefined4 *)(uint)*(byte *)((int)puStack_258 + 0x52);
            cVar18 = *(char *)((int)puStack_258 + 0x4d);
            puStack_250 = (undefined4 *)(uint)*(byte *)((int)puStack_258 + 0x53);
            uVar27 = (uint)*(ushort *)((int)puStack_258 + 0x4e);
            uVar12 = *(undefined1 *)(puStack_258 + 0x14);
            uVar13 = *(undefined1 *)((int)puStack_258 + 0x51);
            uVar14 = SUB41(puStack_240,0);
            puStack_258 = puStack_25c;
            puVar16 = puStack_23c;
            goto LAB_40378df7;
          }
          (&DAT_3fcc1d1d)[(int)puVar8 * 0xa8] = 0;
          goto LAB_40378498;
        }
        puStack_250 = (undefined4 *)0x1;
        goto LAB_40377ffa;
      }
      iVar26 = (int)puVar8 * 0xa8;
      if (param_3 < *(ushort *)(&DAT_3fcc1cfc + iVar26)) {
        (&DAT_3fcc1d1d)[iVar26] = 0;
      }
      else {
        (&DAT_3fcc1d1d)[iVar26] = 0;
        if (param_3 + iVar5 < (uint)*(ushort *)(&DAT_3fcc1cf8 + iVar26)) {
LAB_40378498:
          iVar26 = (int)puVar8 * 0xa8;
          puStack_258 = local_220;
          if (((uVar21 & 0xff) - (uint)(byte)(&DAT_3fcc1d1f)[iVar26] & 0xff) < 0xc) {
            bStack_184 = (&DAT_3fcc1d1c)[iVar26];
            local_260 = (undefined4 *)(uint)bStack_184;
            *(ushort *)(&DAT_3fcc1cfc + iVar26) = uVar1;
            (&DAT_3fcc1cf4)[iVar26] = 2;
            (&DAT_3fcc1cf6)[iVar26] = 1;
            puStack_254 = (undefined4 *)(uVar21 & 0xf);
            puVar20 = &local_183;
            iVar26 = 10;
            while( true ) {
              *puVar20 = 0;
              puVar20 = puVar20 + 1;
              if (iVar26 == 0 || (bool)((byte)(uVar27 >> 4) & 1)) break;
              iVar26 = iVar26 + -1;
            }
            uStack_186 = 0x101;
            uStack_180 = SUB41(puStack_254,0);
            puStack_250 = (undefined4 *)uVar19;
            puStack_24c = puVar16;
            uStack_182 = uVar1;
            memcpy(auStack_178,&uStack_186,0xe);
            puStack_25c = (undefined4 *)0x1;
            uVar23 = SUB42(puStack_250,0);
            uVar12 = SUB41(puStack_254,0);
            puVar16 = puStack_24c;
            puVar25 = puStack_258;
          }
          else {
            (&DAT_3fcc1cf4)[iVar26] = 2;
            (&DAT_3fcc1cf6)[iVar26] = 0;
            puVar20 = local_175;
            iVar26 = 10;
            while( true ) {
              *puVar20 = 0;
              puVar20 = puVar20 + 1;
              if (iVar26 == 0 || (bool)((byte)(uVar27 >> 4) & 1)) break;
              iVar26 = iVar26 + -1;
            }
            uVar12 = 0;
            uVar23 = 0;
            local_260 = (undefined4 *)0x0;
            puStack_25c = (undefined4 *)0x0;
            puVar25 = puStack_258;
          }
          *(undefined2 *)(puVar25 + 0x2b) = uVar23;
          *(undefined1 *)((int)puVar25 + 0xae) = uVar12;
          *(ushort *)(puVar25 + 0x2a) = (ushort)puStack_25c | (ushort)((int)puStack_25c << 8);
          *(char *)((int)puVar25 + 0xaa) = (char)local_260;
          puStack_23c = (undefined4 *)puVar25[0x2b];
          uStack_232 = *(undefined2 *)(puVar25 + 0x2d);
          puStack_24c = (undefined4 *)(uint)*(byte *)(puVar25 + 0x2d);
          puStack_254 = puStack_25c;
          puStack_250 = (undefined4 *)(uint)*(byte *)((int)puVar25 + 0xb5);
          puStack_238 = (undefined4 *)puVar25[0x2c];
          uStack_230 = puVar25[0x2a];
          uStack_22c = puStack_23c;
          cVar18 = *(char *)((int)puVar25 + 0xaf);
          uStack_228 = puStack_238;
          uVar27 = (uint)*(ushort *)(puVar25 + 0x2c);
          uStack_224 = uStack_232;
          uVar12 = *(undefined1 *)((int)puVar25 + 0xb2);
          uVar13 = *(undefined1 *)((int)puVar25 + 0xb3);
          puStack_258 = puStack_25c;
          uVar14 = SUB41(puStack_240,0);
          goto LAB_40378df7;
        }
      }
      iVar26 = (int)puVar8 * 0xa8;
      if (((&DAT_3fcc1cf5)[iVar26] == '\0') || (*(short *)(&DAT_3fcc1cf8 + iVar26) == 0)) {
        iVar26 = (int)puVar8 * 0xa8;
        (&DAT_3fcc1cf4)[iVar26] = 4;
        puStack_25c = local_220;
        (&DAT_3fcc1cf6)[iVar26] = 1;
        *(ushort *)(&DAT_3fcc1cfc + iVar26) = uVar1;
        bVar9 = (byte)uVar21 & 0xf;
        puVar20 = &local_1bb;
        iVar26 = 10;
        while( true ) {
          *puVar20 = 0;
          puVar20 = puVar20 + 1;
          if (iVar26 == 0 || (bool)((byte)(uVar27 >> 4) & 1)) break;
          iVar26 = iVar26 + -1;
        }
        uStack_1be = 0x101;
        uStack_1bc = 2;
        puStack_254 = (undefined4 *)uVar19;
        puStack_250 = puVar16;
        uStack_1ba = uVar1;
        bStack_1b8 = bVar9;
        memcpy(auStack_1b0,&uStack_1be,0xe);
        puStack_258 = (undefined4 *)0x1;
        uVar23 = SUB42(puStack_254,0);
        puVar16 = puStack_250;
        puVar25 = puStack_25c;
      }
      else {
        (&DAT_3fcc1cf4)[iVar26] = 5;
        (&DAT_3fcc1cf6)[iVar26] = 1;
        *(undefined2 *)(&DAT_3fcc1cfc + iVar26) = 0;
        bVar9 = (&DAT_3fcc1cfe)[iVar26];
        puStack_25c = local_220;
        pbVar15 = local_191;
        iVar26 = 10;
        while( true ) {
          *pbVar15 = 0;
          pbVar15 = pbVar15 + 1;
          if (iVar26 == 0 || (bool)((byte)(uVar27 >> 4) & 1)) break;
          iVar26 = iVar26 + -1;
        }
        uStack_194 = 1;
        uStack_192 = 2;
        puStack_254 = puVar16;
        local_191[3] = bVar9;
        pvVar4 = memcpy(auStack_1a2,&uStack_194,0xe);
        memcpy(puStack_25c + 0x1c,pvVar4,0xe);
        uVar23 = 0;
        puStack_258 = (undefined4 *)0x0;
        puVar16 = puStack_254;
        puVar25 = puStack_25c;
      }
      *(undefined1 *)(puVar25 + 0x1c) = 1;
      *(byte *)((int)puVar25 + 0x76) = bVar9;
      *(char *)((int)puVar25 + 0x71) = (char)puStack_258;
      puStack_24c = (undefined4 *)(uint)*(byte *)(puVar25 + 0x1f);
      *(undefined1 *)((int)puVar25 + 0x72) = 2;
      *(undefined2 *)(puVar25 + 0x1d) = uVar23;
      uStack_230._3_1_ = (undefined1)((uint)puVar25[0x1c] >> 0x18);
      uStack_22c = (undefined4 *)puVar25[0x1d];
      puStack_250 = (undefined4 *)(uint)*(byte *)((int)puVar25 + 0x7d);
      uVar12 = 1;
      uVar14 = SUB41(puStack_240,0);
      puStack_25c = (undefined4 *)0x1;
      puStack_254._0_2_ = 1;
LAB_40378dfc:
      puVar7 = uStack_22c;
      uVar27 = param_3 & 0xffff;
      uStack_230._0_3_ =
           CONCAT12((char)local_260,(ushort)puStack_254 | (ushort)((int)puStack_258 << 8));
      uStack_22c = (undefined4 *)CONCAT13(1,(undefined3)uStack_22c);
      uStack_228 = (undefined4 *)CONCAT13(uVar14,CONCAT12(uVar12,(short)param_3));
      uStack_224 = CONCAT11((char)puStack_250,(char)puStack_24c);
      puVar25[1] = uStack_22c;
      puVar11 = (undefined4 *)((uint)puVar7 & 0xffff);
      puStack_254 = (undefined4 *)(((uint)puVar7 & 0xff0000) >> 0x10);
      *puVar25 = uStack_230;
      puVar25[2] = uStack_228;
      *(undefined2 *)(puVar25 + 3) = uStack_224;
LAB_40378e9d:
      iVar26 = ((int)puVar16 + (int)puVar8) * 0x38;
      (&DAT_3fcc1d34)[iVar26] = uVar12;
      *(char *)(iVar26 + ((byte)(&DAT_3fcc1d1e)[iVar26] - 1 & 0xf) + 0x3fcc1d24) = (char)uVar27;
    }
    else {
      if (param_2 == 0xfffffff8) {
        if (local_260 == (undefined4 *)0x1) {
          puStack_250 = (undefined4 *)0x0;
          puVar7 = puVar25;
          puStack_240 = puVar25;
        }
        else {
          puStack_250 = (undefined4 *)0x1;
          if (local_260 != (undefined4 *)0x3) {
            puStack_250 = (undefined4 *)0x2;
          }
          puVar7 = puVar25;
          puStack_240 = puVar25;
        }
LAB_40377ffa:
        puVar20 = local_35;
        iVar26 = 10;
        while( true ) {
          *puVar20 = 0;
          puVar20 = puVar20 + 1;
          if (iVar26 == 0 || (bool)((byte)(uVar27 >> 4) & 1)) break;
          iVar26 = iVar26 + -1;
        }
        local_36 = 2;
        local_260 = local_220;
        uStack_2a = CONCAT11((char)puStack_250,1);
        (&DAT_3fcc1cf4)[(int)puVar8 * 0xa8] = 0;
        (&DAT_3fcc1cf6)[(int)puVar8 * 0xa8] = 0;
        puStack_258 = puVar7;
        puStack_23c = puVar16;
        memcpy(auStack_212,&local_36,0xe);
        memcpy(&uStack_230,auStack_212,0xe);
        pbVar15 = (byte *)((int)local_260 + 0xf);
        uVar13 = 0;
        puStack_24c = (undefined4 *)0x1;
        uVar14 = SUB41(puStack_240,0);
        puStack_25c = (undefined4 *)0x2;
        uVar12 = 0;
        uVar27 = 0;
        cVar18 = '\0';
        puStack_254 = (undefined4 *)0x2;
        puVar7 = puStack_258;
        puVar16 = puStack_23c;
        puVar25 = local_260;
        local_260 = (undefined4 *)(uint)*(byte *)(local_260 + 4);
        puStack_258 = (undefined4 *)(uint)*pbVar15;
LAB_40378df7:
        if (puVar7 != (undefined4 *)0x0) {
          uVar12 = 0;
          goto LAB_40378dfc;
        }
      }
      else {
        if ((param_2 & 0xfffffffb) == 0xfffffff3) {
          if (local_260 == (undefined4 *)0x1) {
            puStack_250 = (undefined4 *)0x0;
            puVar7 = puVar25;
            puStack_240 = puVar25;
          }
          else {
            puStack_250 = (undefined4 *)0x1;
            if (local_260 != (undefined4 *)0x3) {
              puStack_250 = (undefined4 *)0x2;
            }
            puVar7 = puVar25;
            puStack_240 = puVar25;
          }
LAB_403780a6:
          puVar20 = local_35;
          iVar26 = 10;
          while( true ) {
            *puVar20 = 0;
            puVar20 = puVar20 + 1;
            if (iVar26 == 0 || (bool)((byte)(uVar27 >> 4) & 1)) break;
            iVar26 = iVar26 + -1;
          }
          (&DAT_3fcc1cf4)[(int)puVar8 * 0xa8] = 0;
          (&DAT_3fcc1cf6)[(int)puVar8 * 0xa8] = 0;
          local_260 = local_220;
          local_36 = 2;
          uStack_2a = CONCAT11((char)puStack_250,2);
          puStack_23c = puStack_240;
          puStack_240 = puVar16;
          pvVar4 = memcpy(auStack_204,&local_36,0xe);
          uStack_22c = *(undefined4 **)((int)pvVar4 + 4);
          pbVar15 = (byte *)((int)local_260 + 0x1d);
          uStack_230 = local_260[7];
          uVar13 = 0;
          uVar14 = SUB41(puStack_23c,0);
          puStack_24c = (undefined4 *)0x2;
          puStack_25c = (undefined4 *)0x2;
          uVar12 = 0;
          uVar27 = 0;
          cVar18 = '\0';
          puStack_254 = (undefined4 *)0x2;
          puVar16 = puStack_240;
          puVar25 = local_260;
          local_260 = (undefined4 *)(uint)*(byte *)((int)local_260 + 0x1e);
          puStack_258 = (undefined4 *)(uint)*pbVar15;
          goto LAB_40378df7;
        }
        if ((int)param_2 < 0) {
          cVar18 = (&DAT_3fcc1d1d)[iVar26];
          (&DAT_3fcc1d1d)[iVar26] = cVar18 + 1U;
          if (3 < (byte)(cVar18 + 1U)) {
            puVar20 = local_35;
            iVar26 = 10;
            while( true ) {
              *puVar20 = 0;
              puVar20 = puVar20 + 1;
              if (iVar26 == 0 || (bool)((byte)(uVar27 >> 4) & 1)) break;
              iVar26 = iVar26 + -1;
            }
            puStack_250 = (undefined4 *)0x0;
            puVar7 = (undefined4 *)0x0;
            puStack_240 = puVar25;
            if (local_260 != (undefined4 *)0x1) {
              puStack_250 = (undefined4 *)0x2;
              if (local_260 == (undefined4 *)0x3) {
LAB_40378150:
                puStack_250 = (undefined4 *)0x1;
              }
            }
            local_36 = 2;
            uStack_2a = CONCAT11((char)puStack_250,2);
            (&DAT_3fcc1cf4)[(int)puVar8 * 0xa8] = 0;
            (&DAT_3fcc1cf6)[(int)puVar8 * 0xa8] = 0;
            puStack_238 = puStack_240;
            puStack_240 = local_220;
            puStack_23c = puVar16;
            pvVar4 = memcpy(auStack_1f6,&local_36,0xe);
            memcpy(&uStack_230,pvVar4,0xe);
            puStack_24c = (undefined4 *)0x2;
            puStack_25c = (undefined4 *)0x2;
            puStack_254 = (undefined4 *)0x2;
            uVar14 = SUB41(puStack_238,0);
            cVar18 = '\0';
            local_260 = (undefined4 *)0x0;
            puStack_258 = (undefined4 *)0x0;
            uVar13 = 0;
            uVar12 = 0;
            uVar27 = 0;
            puVar16 = puStack_23c;
            puVar25 = puStack_240;
            goto LAB_40378df7;
          }
          if (local_260 == (undefined4 *)0x1) {
            uVar23 = *(undefined2 *)(&DAT_3fcc1cfc + (int)puVar8 * 0xa8);
            (&DAT_3fcc1cf6)[(int)puVar8 * 0xa8] = 1;
            local_260 = (undefined4 *)0x3;
LAB_40378315:
            bVar9 = (&DAT_3fcc1cfe)[(int)puVar8 * 0xa8];
            puStack_258 = (undefined4 *)0x0;
          }
          else {
            if (local_260 == (undefined4 *)0x3) {
              iVar26 = (int)puVar8 * 0xa8;
              local_260 = (undefined4 *)(uint)(byte)(&DAT_3fcc1d1c)[iVar26];
              uVar23 = *(undefined2 *)(&DAT_3fcc1cfc + iVar26);
              (&DAT_3fcc1cf6)[iVar26] = 1;
              goto LAB_40378315;
            }
            iVar26 = (int)puVar8 * 0xa8;
            (&DAT_3fcc1cf6)[iVar26] = 1;
            uVar23 = *(undefined2 *)(&DAT_3fcc1cfc + iVar26);
            if (local_260 != (undefined4 *)0x4) {
              local_260 = (undefined4 *)0x2;
              goto LAB_40378315;
            }
            bVar9 = (&DAT_3fcc1d1e)[iVar26] & 0xf;
            puStack_258 = (undefined4 *)0x1;
            local_260 = (undefined4 *)0x2;
          }
          puVar20 = &local_1c9;
          iVar26 = 10;
          while( true ) {
            *puVar20 = 0;
            puVar20 = puVar20 + 1;
            if (iVar26 == 0 || (bool)((byte)(uVar27 >> 4) & 1)) break;
            iVar26 = iVar26 + -1;
          }
          local_1c8._0_3_ = CONCAT12(bVar9,uVar23);
          local_1c9 = SUB41(uVar24,3);
          _uStack_1cc = CONCAT12((char)local_260,CONCAT11((char)puStack_258,1));
          uVar13 = 0;
          uStack_230._3_1_ = local_1c9;
          puStack_250 = (undefined4 *)0x0;
          puStack_25c = (undefined4 *)0x1;
          uStack_22c = local_1c8;
          puStack_24c = (undefined4 *)0x0;
          cVar18 = '\0';
          uVar12 = 0;
          uVar27 = 0;
          puStack_254 = (undefined4 *)0x1;
          puVar25 = local_220;
        }
        else {
          (&DAT_3fcc1d1d)[iVar26] = 0;
          if (local_260 == (undefined4 *)0x4) {
            puVar20 = local_35;
            iVar26 = 10;
            while( true ) {
              *puVar20 = 0;
              puVar20 = puVar20 + 1;
              if (iVar26 == 0 || (bool)((byte)(uVar27 >> 4) & 1)) break;
              iVar26 = iVar26 + -1;
            }
            (&DAT_3fcc1cf4)[(int)puVar8 * 0xa8] = 0;
            (&DAT_3fcc1cf6)[(int)puVar8 * 0xa8] = 0;
            local_36 = 2;
            uStack_2a = 0x200;
            puStack_25c = puVar16;
            memcpy(&local_44,&local_36,0xe);
            memcpy(&local_36,&local_44,0xe);
            local_260 = local_220;
            uStack_2e = (short)param_3;
            memcpy(&uStack_16a,&local_36,0xe);
            puStack_240 = puStack_25c;
LAB_40378d18:
            puStack_250 = (undefined4 *)0x2;
            puStack_24c = (undefined4 *)0x0;
            puStack_25c = (undefined4 *)0x2;
            puStack_254 = (undefined4 *)0x2;
          }
          else if (local_260 < (undefined4 *)0x5) {
            if (local_260 == (undefined4 *)0x1) {
              iVar26 = (int)puVar8 * 0xa8;
              puStack_258 = puVar16;
              if (*(short *)(&DAT_3fcc1cf8 + iVar26) == 0) {
                uVar23 = *(undefined2 *)(&DAT_3fcc1cfa + iVar26);
                (&DAT_3fcc1cf4)[iVar26] = 4;
                bVar10 = (&DAT_3fcc1d1e)[iVar26];
                (&DAT_3fcc1cf6)[iVar26] = bVar9;
                *(undefined2 *)(&DAT_3fcc1cfc + iVar26) = uVar23;
                puVar20 = &local_159;
                iVar26 = 10;
                while( true ) {
                  *puVar20 = 0;
                  puVar20 = puVar20 + 1;
                  if (iVar26 == 0 || (bool)((byte)(uVar27 >> 4) & 1)) break;
                  iVar26 = iVar26 + -1;
                }
                local_260 = local_220;
                uStack_15c = 0x101;
                uStack_15a = 2;
                uStack_158 = uVar23;
                bStack_156 = bVar10 & 0xf;
                pvVar4 = memcpy(auStack_14e,&uStack_15c,0xe);
                memcpy((undefined2 *)((int)local_260 + 0xb6),pvVar4,0xe);
                puStack_25c = (undefined4 *)0x1;
                puStack_250 = (undefined4 *)0x0;
                puStack_24c = (undefined4 *)0x0;
                puStack_254 = (undefined4 *)0x1;
                puStack_240 = puStack_258;
              }
              else {
                (&DAT_3fcc1d1c)[iVar26] = 2;
                if ((&DAT_3fcc1cf5)[iVar26] == '\0') {
                  if ((&DAT_3fcc1cff)[iVar26] == '\0') {
                    if ((&DAT_3fcc1d20)[iVar26] == '\0') {
                      (&DAT_3fcc1cf4)[iVar26] = 3;
                      (&DAT_3fcc1cf6)[iVar26] = 0;
                      puVar20 = (undefined1 *)((int)&local_124 + 3);
                      iVar26 = 10;
                      while( true ) {
                        *puVar20 = 0;
                        puVar20 = puVar20 + 1;
                        if (iVar26 == 0 || (bool)((byte)(uVar27 >> 4) & 1)) break;
                        iVar26 = iVar26 + -1;
                      }
                      bVar10 = 0;
                      uVar13 = 0;
                      local_260 = (undefined4 *)0x0;
                      uVar12 = 0;
                      puVar16 = (undefined4 *)0x0;
                    }
                    else {
                      uVar1 = *(ushort *)(&DAT_3fcc1cfa + iVar26);
                      puStack_25c = (undefined4 *)(uint)uVar1;
                      (&DAT_3fcc1cf4)[iVar26] = 4;
                      *(ushort *)(&DAT_3fcc1cfc + iVar26) = uVar1;
                      (&DAT_3fcc1cf6)[iVar26] = bVar9;
                      bVar10 = (&DAT_3fcc1d1e)[iVar26] & 0xf;
                      puVar20 = &local_113;
                      iVar26 = 10;
                      while( true ) {
                        *puVar20 = 0;
                        puVar20 = puVar20 + 1;
                        if (iVar26 == 0 || (bool)((byte)(uVar27 >> 4) & 1)) break;
                        iVar26 = iVar26 + -1;
                      }
                      uStack_116 = 0x101;
                      uStack_114 = 2;
                      uStack_112 = uVar1;
                      bStack_110 = bVar10;
                      pvVar4 = memcpy(auStack_108,&uStack_116,0xe);
                      uStack_11e._1_1_ =
                           (undefined1)((uint)*(undefined4 *)((int)pvVar4 + 4) >> 0x18);
                      uStack_11c = *(undefined4 *)((int)pvVar4 + 8);
                      uStack_118 = *(undefined2 *)((int)pvVar4 + 0xc);
                      local_124 = auStack_108[0];
                      uVar12 = 1;
                      uVar13 = 2;
                      puVar16 = puStack_25c;
                    }
                  }
                  else {
                    bVar10 = (&DAT_3fcc1cfe)[iVar26];
                    (&DAT_3fcc1cf4)[iVar26] = 3;
                    uVar1 = *(ushort *)(&DAT_3fcc1d00 + ((int)puVar8 * 0x54 + (uint)bVar10) * 2);
                    puStack_25c = (undefined4 *)(uint)uVar1;
                    *(ushort *)(&DAT_3fcc1cfc + iVar26) = uVar1;
                    (&DAT_3fcc1cf6)[iVar26] = bVar9;
                    puVar20 = &local_e9;
                    iVar26 = 10;
                    while( true ) {
                      *puVar20 = 0;
                      puVar20 = puVar20 + 1;
                      if (iVar26 == 0 || (bool)((byte)(uVar27 >> 4) & 1)) break;
                      iVar26 = iVar26 + -1;
                    }
                    uStack_ec = 1;
                    uStack_ea = 2;
                    uStack_e8 = uVar1;
                    bStack_e6 = bVar10;
                    pvVar4 = memcpy(auStack_fa,&uStack_ec,0xe);
                    memcpy(&local_124,pvVar4,0xe);
                    uVar13 = 2;
                    uVar12 = 0;
                    puVar16 = puStack_25c;
                  }
                  local_124 = CONCAT22(CONCAT11(local_124._3_1_,uVar13),
                                       CONCAT11(uVar12,(char)local_260));
                  _uStack_120 = CONCAT22(CONCAT11(uStack_11e._1_1_,bVar10),(short)puVar16);
                  puStack_240 = puStack_258;
                  puStack_258 = local_220;
                  memcpy(&uStack_16a,&local_124,0xe);
                  puStack_24c = (undefined4 *)(uint)(byte)uStack_118;
                  puStack_250 = (undefined4 *)(uint)uStack_118._1_1_;
                  puStack_25c = local_260;
                  puStack_254 = (undefined4 *)((uint)local_260 & 0xff);
                  local_260 = puStack_258;
                }
                else {
                  if ((byte)((&DAT_3fcc1d1e)[iVar26] - (&DAT_3fcc1d1f)[iVar26]) < 0xc) {
                    uVar23 = *(undefined2 *)(&DAT_3fcc1cfa + iVar26);
                    (&DAT_3fcc1cf4)[iVar26] = 2;
                    (&DAT_3fcc1cf6)[iVar26] = bVar9;
                    *(undefined2 *)(&DAT_3fcc1cfc + iVar26) = uVar23;
                    bVar9 = (&DAT_3fcc1d1e)[iVar26] & 0xf;
                    puVar20 = &local_13d;
                    iVar26 = 10;
                    while( true ) {
                      *puVar20 = 0;
                      puVar20 = puVar20 + 1;
                      if (iVar26 == 0 || (bool)((byte)(uVar27 >> 4) & 1)) break;
                      iVar26 = iVar26 + -1;
                    }
                    local_260 = local_220;
                    uStack_140 = 0x101;
                    uStack_13e = 2;
                    uStack_13c = uVar23;
                    bStack_13a = bVar9;
                    memcpy(auStack_132,&uStack_140,0xe);
                    puStack_25c = (undefined4 *)0x1;
                    uVar12 = 2;
                  }
                  else {
                    (&DAT_3fcc1cf4)[iVar26] = 2;
                    (&DAT_3fcc1cf6)[iVar26] = 0;
                    puVar20 = local_12f;
                    iVar26 = 10;
                    while( true ) {
                      *puVar20 = 0;
                      puVar20 = puVar20 + 1;
                      if (iVar26 == 0 || (bool)((byte)(uVar27 >> 4) & 1)) break;
                      iVar26 = iVar26 + -1;
                    }
                    bVar9 = 0;
                    uVar23 = 0;
                    uVar12 = 0;
                    puStack_25c = (undefined4 *)0x0;
                    local_260 = local_220;
                  }
                  *(undefined1 *)(local_260 + 0x3c) = uVar12;
                  puStack_254 = puStack_25c;
                  *(ushort *)((int)local_260 + 0xee) =
                       (ushort)puStack_25c | (ushort)((int)puStack_25c << 8);
                  *(undefined2 *)((int)local_260 + 0xf2) = uVar23;
                  *(byte *)(local_260 + 0x3d) = bVar9;
                  memcpy((undefined2 *)((int)local_260 + 0xb6),auStack_132,0xe);
                  puStack_24c = (undefined4 *)(uint)*(byte *)((int)local_260 + 0xfa);
                  puStack_250 = (undefined4 *)(uint)*(byte *)((int)local_260 + 0xfb);
                  puStack_240 = puStack_258;
                }
              }
            }
            else {
              if (local_260 != (undefined4 *)0x3) goto LAB_40378d99;
              iVar26 = (int)puVar8 * 0xa8;
              bVar10 = (&DAT_3fcc1cff)[iVar26] - 1;
              puStack_258 = (undefined4 *)(((byte)(&DAT_3fcc1cfe)[iVar26] + 1) % 0xc);
              puVar7 = (undefined4 *)(uint)bVar10;
              puStack_25c = (undefined4 *)(param_3 + *(int *)(&DAT_3fcc1d18 + iVar26));
              *(undefined4 **)(&DAT_3fcc1d18 + iVar26) = puStack_25c;
              *(ushort *)(&DAT_3fcc1cfe + iVar26) = (ushort)puStack_258 | (ushort)bVar10 << 8;
              puStack_254 = (undefined4 *)((uint)((&DAT_3fcc1d1c)[iVar26] != '\x02') * 2);
              puStack_250 = (undefined4 *)(uint)*(ushort *)(&DAT_3fcc1cf8 + iVar26);
              (&DAT_3fcc1d1c)[iVar26] = (char)puStack_254;
              uVar12 = SUB41(puStack_258,0);
              if (puStack_25c < puStack_250) {
                uVar1 = *(ushort *)(&DAT_3fcc1cfa + iVar26);
                local_260 = (undefined4 *)(uint)uVar1;
                if (param_3 < local_260) goto LAB_40378925;
                if (puVar7 == (undefined4 *)0x0) {
                  if ((&DAT_3fcc1d20)[iVar26] == '\0') {
                    (&DAT_3fcc1cf6)[iVar26] = bVar10;
                    (&DAT_3fcc1cf4)[iVar26] = bVar9;
                    puVar20 = &local_a3;
                    iVar26 = 10;
                    while( true ) {
                      *puVar20 = 0;
                      puVar20 = puVar20 + 1;
                      if (iVar26 == 0 || (bool)((byte)(uVar27 >> 4) & 1)) break;
                      iVar26 = iVar26 + -1;
                    }
                    puStack_258 = (undefined4 *)0x0;
                    puStack_254 = (undefined4 *)0x0;
                    puStack_25c = (undefined4 *)0x0;
                    uStack_a2 = 0;
                  }
                  else {
                    if ((&DAT_3fcc1cf5)[iVar26] == '\0') {
                      puStack_258 = (undefined4 *)((byte)(&DAT_3fcc1d1e)[iVar26] & 0xf);
                      puVar20 = &local_95;
                      (&DAT_3fcc1cf4)[iVar26] = 4;
                      (&DAT_3fcc1cf6)[iVar26] = 1;
                      *(ushort *)(&DAT_3fcc1cfc + iVar26) = uVar1;
                      iVar26 = 10;
                      while( true ) {
                        *puVar20 = 0;
                        puVar20 = puVar20 + 1;
                        if (iVar26 == 0 || (bool)((byte)(uVar27 >> 4) & 1)) break;
                        iVar26 = iVar26 + -1;
                      }
                      local_98 = 0x101;
                      uStack_92 = SUB41(puStack_258,0);
                      uStack_96 = 2;
                      puStack_25c = puVar16;
                      uStack_94 = uVar1;
                      puVar20 = memcpy(auStack_8a,&local_98,0xe);
                      puStack_250 = (undefined4 *)0x1;
                      puStack_24c = puStack_25c;
                    }
                    else {
                      (&DAT_3fcc1cf4)[iVar26] = 5;
                      (&DAT_3fcc1cf6)[iVar26] = 1;
                      *(undefined2 *)(&DAT_3fcc1cfc + iVar26) = 0;
                      puVar20 = local_6b;
                      iVar26 = 10;
                      while( true ) {
                        *puVar20 = 0;
                        puVar20 = puVar20 + 1;
                        if (iVar26 == 0 || (bool)((byte)(uVar27 >> 4) & 1)) break;
                        iVar26 = iVar26 + -1;
                      }
                      local_6e = 1;
                      uStack_6c = 2;
                      local_260 = puVar16;
                      puStack_25c = puVar7;
                      local_6b[3] = uVar12;
                      memcpy(auStack_7c,&local_6e,0xe);
                      puVar20 = memcpy(auStack_8a,auStack_7c,0xe);
                      puStack_24c = local_260;
                      puStack_250 = puStack_25c;
                      local_260 = (undefined4 *)0;
                    }
                    *puVar20 = 1;
                    puVar20[2] = 2;
                    puVar20[1] = (char)puStack_250;
                    *(short *)(puVar20 + 4) = (short)local_260;
                    puVar20[6] = (char)puStack_258;
                    memcpy(&uStack_a6,puVar20,0xe);
                    puStack_254 = (undefined4 *)0x2;
                    uStack_a2 = SUB42(local_260,0);
                    puStack_25c = (undefined4 *)0x1;
                    puVar16 = puStack_24c;
                    puVar7 = puStack_250;
                  }
                }
                else {
                  (&DAT_3fcc1cf6)[iVar26] = 1;
                  uVar1 = *(ushort *)(&DAT_3fcc1d00 + ((int)puVar8 * 0x54 + (int)puStack_258) * 2);
                  local_260 = (undefined4 *)(uint)uVar1;
                  (&DAT_3fcc1cf4)[iVar26] = bVar9;
                  *(ushort *)(&DAT_3fcc1cfc + iVar26) = uVar1;
                  puVar20 = &local_4f;
                  iVar26 = 10;
                  while( true ) {
                    *puVar20 = 0;
                    puVar20 = puVar20 + 1;
                    if (iVar26 == 0 || (bool)((byte)(uVar27 >> 4) & 1)) break;
                    iVar26 = iVar26 + -1;
                  }
                  local_52 = 1;
                  puStack_250 = puVar16;
                  uStack_50 = (char)puStack_254;
                  uStack_4e = uVar1;
                  uStack_4c = uVar12;
                  memcpy(auStack_60,&local_52,0xe);
                  memcpy(&uStack_a6,auStack_60,0xe);
                  uStack_a2 = SUB42(local_260,0);
                  puVar7 = (undefined4 *)0x0;
                  puStack_25c = (undefined4 *)0x1;
                  puVar16 = puStack_250;
                }
                uStack_a5 = SUB41(puVar7,0);
                uStack_a6 = SUB41(puStack_25c,0);
                uStack_a4 = SUB41(puStack_254,0);
                uStack_a0 = SUB41(puStack_258,0);
                local_260 = puVar7;
                puStack_240 = puVar16;
                puVar20 = memcpy(&local_36,&uStack_a6,0xe);
                uVar12 = SUB41(local_260,0);
              }
              else {
LAB_40378925:
                iVar26 = (int)puVar8 * 0xa8;
                if (((&DAT_3fcc1cf5)[iVar26] == '\0') || (puStack_250 == (undefined4 *)0x0)) {
                  iVar26 = (int)puVar8 * 0xa8;
                  uVar1 = *(ushort *)(&DAT_3fcc1cfa + iVar26);
                  local_260 = (undefined4 *)(uint)uVar1;
                  (&DAT_3fcc1cf4)[iVar26] = 4;
                  puStack_258 = (undefined4 *)((byte)(&DAT_3fcc1d1e)[iVar26] & 0xf);
                  (&DAT_3fcc1cf6)[iVar26] = 1;
                  *(ushort *)(&DAT_3fcc1cfc + iVar26) = uVar1;
                  puVar20 = &local_db;
                  iVar26 = 10;
                  while( true ) {
                    *puVar20 = 0;
                    puVar20 = puVar20 + 1;
                    if (iVar26 == 0 || (bool)((byte)(uVar27 >> 4) & 1)) break;
                    iVar26 = iVar26 + -1;
                  }
                  uStack_de = 0x101;
                  uStack_dc = 2;
                  uStack_d8 = SUB41(puStack_258,0);
                  puStack_25c = puVar16;
                  uStack_da = uVar1;
                  memcpy(&uStack_d0,&uStack_de,0xe);
                  uStack_cc = SUB42(local_260,0);
                  uVar24 = 1;
                  local_260 = puStack_25c;
                }
                else {
                  (&DAT_3fcc1cf4)[iVar26] = 5;
                  (&DAT_3fcc1cf6)[iVar26] = 1;
                  *(undefined2 *)(&DAT_3fcc1cfc + iVar26) = 0;
                  puVar20 = local_b1;
                  iVar26 = 10;
                  while( true ) {
                    *puVar20 = 0;
                    puVar20 = puVar20 + 1;
                    if (iVar26 == 0 || (bool)((byte)(uVar27 >> 4) & 1)) break;
                    iVar26 = iVar26 + -1;
                  }
                  uStack_b4 = 1;
                  uStack_b2 = 2;
                  local_260 = puVar16;
                  local_b1[3] = uVar12;
                  pvVar4 = memcpy(auStack_c2,&uStack_b4,0xe);
                  memcpy(&uStack_d0,pvVar4,0xe);
                  uStack_cc = 0;
                  uVar24 = 0;
                }
                uStack_d0 = 1;
                uStack_cf = (undefined1)uVar24;
                uStack_ce = 2;
                uStack_ca = SUB41(puStack_258,0);
                puStack_240 = local_260;
                local_260 = (undefined4 *)uVar24;
                puVar20 = memcpy(&local_36,&uStack_d0,0xe);
                uVar12 = SUB41(local_260,0);
                puStack_254 = (undefined4 *)0x2;
                puStack_25c = (undefined4 *)0x1;
                bStack_99 = bStack_c3;
                bStack_9a = bStack_c4;
              }
              puVar16 = puStack_25c;
              puStack_24c = (undefined4 *)(uint)bStack_9a;
              puStack_250 = (undefined4 *)(uint)bStack_99;
              puVar20[2] = (char)puStack_254;
              puVar20[7] = 2;
              local_260 = local_220;
              puVar20[0xc] = bStack_9a;
              *puVar20 = (char)puStack_25c;
              puVar20[1] = uVar12;
              *(short *)(puVar20 + 8) = (short)param_3;
              puVar20[0xd] = bStack_99;
              puStack_258 = puStack_240;
              memcpy(&uStack_16a,puVar20,0xe);
              puStack_254 = (undefined4 *)((uint)puVar16 & 0xff);
              puStack_240 = puStack_258;
            }
          }
          else {
            if (local_260 == (undefined4 *)0x5) {
              puVar20 = local_43;
              iVar26 = 10;
              while( true ) {
                *puVar20 = 0;
                puVar20 = puVar20 + 1;
                if (iVar26 == 0 || (bool)((byte)(uVar27 >> 4) & 1)) break;
                iVar26 = iVar26 + -1;
              }
              (&DAT_3fcc1cf4)[(int)puVar8 * 0xa8] = 0;
              (&DAT_3fcc1cf6)[(int)puVar8 * 0xa8] = 0;
              local_44 = 2;
              local_38 = 0x200;
              puStack_25c = puVar16;
              memcpy(&local_36,&local_44,0xe);
              local_260 = local_220;
              memcpy(&uStack_16a,&local_36,0xe);
              puStack_240 = puStack_25c;
              goto LAB_40378d18;
            }
LAB_40378d99:
            local_260 = local_220;
            puVar20 = local_169;
            iVar26 = 10;
            while( true ) {
              *puVar20 = 0;
              puVar20 = puVar20 + 1;
              if (iVar26 == 0 || (bool)((byte)(uVar27 >> 4) & 1)) break;
              iVar26 = iVar26 + -1;
            }
            puStack_250 = (undefined4 *)0x0;
            puStack_24c = (undefined4 *)0x0;
            puStack_25c = (undefined4 *)0x0;
            puStack_254 = (undefined4 *)0x0;
            puStack_240 = puVar16;
          }
          *(char *)((int)local_260 + 0xb6) = (char)puStack_25c;
          *(char *)((int)local_260 + 0xc2) = (char)puStack_24c;
          *(char *)((int)local_260 + 0xc3) = (char)puStack_250;
          memcpy(&uStack_230,(undefined2 *)((int)local_260 + 0xb6),0xe);
          puStack_258 = (undefined4 *)(uint)*(byte *)((int)local_260 + 0xb7);
          cVar18 = *(char *)((int)local_260 + 0xbd);
          uVar27 = (uint)*(ushort *)((int)local_260 + 0xbe);
          uVar12 = *(undefined1 *)(local_260 + 0x30);
          uVar13 = *(undefined1 *)((int)local_260 + 0xc1);
          puVar16 = puStack_240;
          puVar25 = local_260;
          local_260 = (undefined4 *)(uint)*(byte *)(local_260 + 0x2e);
        }
      }
      puVar11 = uStack_22c;
      uStack_230._0_3_ =
           CONCAT12((char)local_260,(ushort)puStack_254 | (ushort)((int)puStack_258 << 8));
      uStack_22c = (undefined4 *)CONCAT13(cVar18,(undefined3)uStack_22c);
      uStack_228 = (undefined4 *)CONCAT13(uVar13,CONCAT12(uVar12,(short)uVar27));
      uStack_224 = CONCAT11((char)puStack_250,(char)puStack_24c);
      *(undefined2 *)(puVar25 + 3) = uStack_224;
      puStack_254 = (undefined4 *)(((uint)puVar11 & 0xff0000) >> 0x10);
      *puVar25 = uStack_230;
      puVar25[1] = uStack_22c;
      puVar25[2] = uStack_228;
      puVar11 = (undefined4 *)((uint)puVar11 & 0xffff);
      if (cVar18 == '\x01') goto LAB_40378e9d;
      if (cVar18 == '\x02') {
        (&DAT_3fcc1d35)[((int)puVar16 + (int)puVar8) * 0x38] =
             (&DAT_3fcc1d35)[((int)puVar16 + (int)puVar8) * 0x38] + '\x01';
      }
    }
    uVar28 = CONCAT44(uStack_248._4_4_,(undefined4 *)uStack_248);
    puVar7 = auStack_320;
    if ((&DAT_3fcc1d45)[((int)puVar16 + (int)puVar8) * 0x38] == '\0') {
      uStack_248._0_4_ = puVar16;
      if (puStack_25c == (undefined4 *)0x2) goto LAB_40378f49;
    }
    else if (puStack_25c == (undefined4 *)0x2) {
LAB_40378f49:
      iVar26 = ((int)puVar16 + (int)puVar8) * 0x38;
      if (((&DAT_3fcc1cf5)[iVar26] == '\0') || (uVar12 = 0, *(short *)(&DAT_3fcc1cf8 + iVar26) == 0)
         ) {
        uVar12 = (undefined1)uVar27;
      }
      puStack_25c = puVar16;
      uVar28 = FUN_40377140();
      uStack_248._0_4_ = puStack_25c;
      DAT_3fcc1c9c = (undefined4)((ulonglong)uVar28 >> 0x20);
      DAT_3fcc1c98 = (undefined4)uVar28;
      memw();
      memw();
      uVar2 = CONCAT44(DAT_3fcc1ca4,DAT_3fcc1ca0);
      if ((int)puVar8 * 0x15 == 0) {
        memw();
        memw();
        uVar2 = uVar28;
      }
      DAT_3fcc1ca4 = (undefined4)((ulonglong)uVar2 >> 0x20);
      DAT_3fcc1ca0 = (undefined4)uVar2;
      iVar26 = ((int)puStack_25c + (int)puVar8) * 0x38;
      (&DAT_3fcc1d36)[iVar26] = 1;
      (&DAT_3fcc1d39)[iVar26] = uVar12;
      (&DAT_3fcc1d37)[iVar26] = (char)puStack_24c;
      (&DAT_3fcc1d38)[iVar26] = (char)puStack_250;
      puStack_25c = (undefined4 *)0x2;
    }
    else {
      if (param_2 == 0) {
        puStack_250 = (undefined4 *)(&DAT_3fcc1ca8 + ((int)puVar16 + (int)puVar8) * 0x1c);
        puStack_24c = puVar16;
        uVar28 = FUN_40377140();
        *(undefined8 *)(puStack_250 + 0x28) = uVar28;
        puVar16 = puStack_24c;
      }
      uVar28 = CONCAT44(uStack_248._4_4_,(undefined4 *)uStack_248);
      uVar2 = CONCAT44(uStack_248._4_4_,(undefined4 *)uStack_248);
      uStack_248._0_4_ = puVar16;
      if ((puStack_25c != (undefined4 *)0x1) ||
         ((&DAT_3fcc1cf4)[((int)puVar16 + (int)puVar8) * 0x38] != '\x03')) {
        iVar26 = ((int)puVar16 + (int)puVar8) * 0x38;
        (&DAT_3fcc1d3a)[iVar26] = 1;
        (&DAT_3fcc1ce9)[iVar26] = 1;
        *(undefined4 *)(&DAT_3fcc1d3c + iVar26) = 0xfffffff3;
        *(undefined4 *)(&DAT_3fcc1d40 + iVar26) = 0;
        puStack_25c = (undefined4 *)0x0;
        uVar28 = uVar2;
      }
    }
    uStack_248._4_4_ = (undefined4)((ulonglong)uVar28 >> 0x20);
    memw();
    memw();
    puVar16 = (undefined4 *)uStack_248;
    if ((DAT_3fcbfc5c == '\0') ||
       (iVar26 = ((int)(undefined4 *)uStack_248 + (int)puVar8) * 0x38,
       ((&DAT_3fcc1cea)[iVar26] & 0x80) == 0)) {
LAB_403791c4:
      uStack_248._0_4_ = puVar16;
      if ((&DAT_3fcc1ce9)[((int)puVar16 + (int)puVar8) * 0x38] == '\0') {
LAB_40378fec:
        iVar26 = ((int)(undefined4 *)uStack_248 + (int)puVar8) * 0x38;
        if (((((&DAT_3fcc1d3a)[iVar26] == '\0') && ((&DAT_3fcc1d36)[iVar26] == '\0')) &&
            (((&DAT_3fcc1cea)[iVar26] & 0x80) != 0)) &&
           ((((&DAT_3fcc1d45)[iVar26] == '\0' &&
             ((&DAT_3fcc1cb0)[iVar26] == (&DAT_3fcc1d1e)[iVar26])) &&
            ((&DAT_3fcc1cb1)[iVar26] == (&DAT_3fcc1d35)[iVar26])))) {
          uStack_248 = uVar28;
          FUN_40386c40(&DAT_3fca50f0);
          if (puStack_25c != (undefined4 *)0x1) goto LAB_403792d8;
          iVar26 = FUN_40377bf8(puVar8,puStack_258,local_260,puVar11,puStack_254);
          if (iVar26 != 0) goto LAB_403792d8;
          goto LAB_40379234;
        }
      }
    }
    else if ((&DAT_3fcc1ce9)[iVar26] == '\0') {
      if ((&DAT_3fcc1d45)[iVar26] == '\0') {
        uVar19 = (uint)(byte)(&DAT_3fcc1cb0)[iVar26];
        uVar27 = (uint)(byte)(&DAT_3fcc1d1e)[iVar26];
        if (uVar27 != uVar19) {
          puStack_250 = (undefined4 *)((int)puVar8 << 4);
          puStack_24c = puVar8;
          puStack_240 = (undefined4 *)uStack_248;
          puStack_23c = puVar7;
          do {
            uStack_248._0_4_ = puVar11;
            uVar22 = (uint)*(byte *)(iVar26 + (uVar19 & 0xf) + 0x3fcc1d24);
            sVar6 = (uVar22 < 0x40) * uVar22 + (uint)(uVar22 >= 0x40) * 0x40;
            uVar22 = 0;
            if ((&DAT_3fcc1d34)[iVar26] != '\0') {
              uVar22 = (uint)((uVar19 + 1 & 0xff) == uVar27);
            }
            DAT_3fcaad14 = uVar3 | (uint)(byte)(&DAT_3fcc1cac)[iVar26] << 8 |
                           (uint)(byte)(&DAT_3fcc1cad)[iVar26] << 0x10 | uVar22 << 0x18;
            memcpy(&DAT_3fcaad18,&DAT_3fcaaf18 + ((uVar19 & 0xf) + (int)puStack_250) * 0x40,sVar6);
            iVar5 = FUN_403801a0(0x49,&DAT_3fcaad14,sVar6 + 4 & 0xff);
            uVar28 = CONCAT44(uStack_248._4_4_,(undefined4 *)uStack_248);
            puVar7 = puStack_23c;
            puVar8 = puStack_24c;
            puVar11 = (undefined4 *)uStack_248;
            if (iVar5 == 0) {
              puVar16 = puStack_240;
              goto LAB_403791c4;
            }
            uVar19 = (uint)(byte)((&DAT_3fcc1cb0)[iVar26] + 1);
            uVar27 = (uint)(byte)(&DAT_3fcc1d1e)[iVar26];
            (&DAT_3fcc1cad)[iVar26] = (&DAT_3fcc1cad)[iVar26] + '\x01';
            (&DAT_3fcc1cb0)[iVar26] = (&DAT_3fcc1cb0)[iVar26] + 1;
          } while (uVar27 != uVar19);
          uStack_248._0_4_ = puStack_240;
        }
        uStack_248._4_4_ = (undefined4)((ulonglong)uVar28 >> 0x20);
        iVar26 = ((int)(undefined4 *)uStack_248 + (int)puVar8) * 0x38;
        pcVar17 = &DAT_3fcc1cae + iVar26;
        if ((&DAT_3fcc1cb1)[iVar26] != (&DAT_3fcc1d35)[iVar26]) {
          puStack_250 = puVar8;
          puStack_24c = puVar11;
          do {
            cStack_26 = *pcVar17;
            local_28 = (ushort)param_1 & 0xff | (ushort)(byte)(&DAT_3fcc1cac)[iVar26] << 8;
            iVar5 = FUN_403801a0(0x4a,&local_28,3);
            uVar28 = CONCAT44(uStack_248._4_4_,(undefined4 *)uStack_248);
            puVar8 = puStack_250;
            puVar11 = puStack_24c;
            if (iVar5 == 0) {
              puVar16 = (undefined4 *)uStack_248;
              goto LAB_403791c4;
            }
            cVar18 = (&DAT_3fcc1cb1)[iVar26];
            *pcVar17 = *pcVar17 + '\x01';
            (&DAT_3fcc1cb1)[iVar26] = cVar18 + '\x01';
          } while ((&DAT_3fcc1d35)[iVar26] != (char)(cVar18 + '\x01'));
        }
        iVar26 = ((int)(undefined4 *)uStack_248 + (int)puVar8) * 0x38;
        puVar16 = (undefined4 *)uStack_248;
        if ((&DAT_3fcc1d36)[iVar26] != '\0') {
          if ((&DAT_3fcc1d44)[iVar26] == '\0') {
            DAT_3fcaad14 = uVar3 | (uint)(byte)(&DAT_3fcc1cac)[iVar26] << 8 |
                           (uint)(byte)(&DAT_3fcc1d37)[iVar26] << 0x10 |
                           (uint)(byte)(&DAT_3fcc1d38)[iVar26] << 0x18;
            uVar3 = (uint)(byte)(&DAT_3fcc1d39)[iVar26];
            sVar6 = (uVar3 < 0x40) * uVar3 + (uint)(uVar3 >= 0x40) * 0x40;
            puStack_250 = (undefined4 *)uStack_248;
            if (uVar3 != 0) {
              uStack_248 = uVar28;
              memcpy(&DAT_3fcaad18,&DAT_3fcaaf18 + (int)puVar8 * 0x400,sVar6);
              uVar28 = uStack_248;
            }
            uStack_248 = uVar28;
            iVar26 = FUN_403801a0(0x4b,&DAT_3fcaad14,sVar6 + 4 & 0xff);
            puVar16 = puStack_250;
            uVar28 = uStack_248;
            if (iVar26 != 0) {
              (&DAT_3fcc1d44)[((int)puStack_250 + (int)puVar8) * 0x38] = 1;
              puVar16 = puStack_250;
            }
          }
        }
        goto LAB_403791c4;
      }
      goto LAB_40378fec;
    }
    uStack_248 = uVar28;
    FUN_40386c40(&DAT_3fca50f0);
    if (puStack_25c == (undefined4 *)0x1) {
      FUN_40377bf8(puVar8,puStack_258,local_260,puVar11,puStack_254);
    }
  }
  else {
    (&DAT_3fcc1cf6)[iVar26] = 0;
    (&DAT_3fcc1d3a)[iVar26] = 1;
    *(uint *)(&DAT_3fcc1d3c + iVar26) = param_2;
    *(uint *)(&DAT_3fcc1d40 + iVar26) = param_3;
    FUN_40386c40(&DAT_3fca50f0);
    puVar7 = auStack_320;
  }
LAB_40379234:
  puVar7[0x3c] = 0;
  FUN_40388c30(DAT_3fcbfc78,0,1 << 0x20 - (0x20 - ((uint)puVar8 & 0x1f)),1,0,&uStack_230);
  if (puVar7[0x3c] != 0) {
    FUN_40386d54();
  }
LAB_403792d8:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
