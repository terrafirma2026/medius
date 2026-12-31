/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037a038 FUN_4037a038 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037a038(undefined4 param_1,uint param_2,uint param_3)

{
  bool bVar1;
  undefined4 uVar2;
  byte bVar3;
  void *pvVar4;
  byte bVar5;
  uint uVar6;
  undefined1 uVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  byte bVar12;
  undefined1 uVar13;
  undefined1 *puVar14;
  uint uVar15;
  byte *pbVar16;
  ushort uVar17;
  uint uVar18;
  ushort *__src;
  ushort uVar19;
  uint uVar20;
  uint uVar21;
  undefined8 uVar22;
  undefined2 uStack_270;
  uint uStack_268;
  uint uStack_264;
  byte bStack_25c;
  undefined2 uStack_258;
  uint uStack_254;
  uint uStack_250;
  uint uStack_24c;
  uint uStack_23c;
  ushort uStack_226;
  undefined2 uStack_224;
  undefined2 uStack_222;
  undefined2 uStack_220;
  undefined2 uStack_21e;
  undefined2 uStack_21c;
  undefined2 uStack_21a;
  undefined1 auStack_218 [4];
  undefined2 uStack_214;
  undefined1 uStack_212;
  undefined1 uStack_20a;
  byte bStack_209;
  byte bStack_208;
  undefined1 uStack_1fc;
  byte bStack_1fb;
  byte bStack_1fa;
  undefined1 auStack_1ee [14];
  ushort uStack_1e0;
  undefined1 uStack_1de;
  undefined1 local_1dd;
  ushort uStack_1dc;
  byte bStack_1da;
  undefined2 uStack_1d2;
  byte bStack_1d0;
  undefined1 local_1cf;
  ushort uStack_1ce;
  byte bStack_1cc;
  undefined1 uStack_1c4;
  undefined1 uStack_1c3;
  undefined1 uStack_1c2;
  undefined1 local_1c1;
  ushort uStack_1c0;
  byte bStack_1be;
  undefined1 uStack_1b6;
  undefined1 uStack_1b5;
  undefined1 uStack_1b4;
  ushort uStack_1b2;
  byte bStack_1b0;
  undefined1 uStack_1aa;
  undefined1 uStack_1a9;
  undefined2 uStack_1a8;
  undefined1 uStack_1a6;
  undefined1 local_1a5;
  ushort uStack_1a4;
  byte bStack_1a2;
  undefined2 uStack_19a;
  undefined1 uStack_198;
  byte local_197 [11];
  undefined1 auStack_18c [14];
  ushort uStack_17e;
  undefined1 uStack_17c;
  undefined1 local_17b;
  ushort uStack_17a;
  byte bStack_178;
  undefined2 uStack_170;
  byte bStack_16e;
  undefined1 local_16d;
  ushort uStack_16c;
  byte bStack_16a;
  undefined1 uStack_162;
  undefined1 local_161 [6];
  undefined1 uStack_15b;
  undefined2 uStack_15a;
  undefined1 uStack_158;
  undefined1 uStack_157;
  undefined1 uStack_156;
  undefined1 uStack_155;
  undefined1 auStack_154 [14];
  undefined2 uStack_146;
  undefined1 uStack_144;
  undefined1 local_143;
  ushort uStack_142;
  byte bStack_140;
  ushort uStack_138;
  undefined1 uStack_136;
  undefined1 local_135;
  ushort uStack_134;
  byte bStack_132;
  undefined2 uStack_12a;
  undefined1 uStack_128;
  undefined1 local_127;
  ushort uStack_126;
  byte bStack_124;
  undefined4 uStack_11c;
  ushort uStack_118;
  byte bStack_116;
  undefined1 uStack_115;
  undefined4 uStack_114;
  undefined2 uStack_110;
  undefined1 auStack_10e [14];
  undefined2 uStack_100;
  undefined1 uStack_fe;
  undefined1 local_fd;
  ushort uStack_fc;
  byte bStack_fa;
  undefined2 uStack_f2;
  undefined1 uStack_f0;
  undefined1 local_ef;
  ushort uStack_ee;
  byte bStack_ec;
  undefined4 auStack_e4 [3];
  undefined1 uStack_d6;
  undefined1 uStack_d5;
  undefined1 uStack_d4;
  ushort uStack_d2;
  byte bStack_d0;
  byte bStack_ca;
  byte bStack_c9;
  undefined2 uStack_c8;
  undefined1 uStack_c6;
  undefined1 local_c5;
  ushort uStack_c4;
  byte bStack_c2;
  undefined2 uStack_ba;
  undefined1 uStack_b8;
  byte local_b7 [11];
  undefined1 auStack_ac [14];
  undefined1 local_9e [3];
  undefined1 local_9b [11];
  undefined1 auStack_90 [14];
  undefined2 local_82;
  undefined1 uStack_80;
  undefined1 local_7f;
  ushort uStack_7e;
  undefined1 uStack_7c;
  undefined2 local_74;
  undefined1 uStack_72;
  byte local_71 [11];
  undefined1 auStack_66 [14];
  undefined2 local_58;
  byte bStack_56;
  undefined1 local_55;
  ushort uStack_54;
  byte bStack_52;
  undefined1 auStack_4a [14];
  undefined1 local_3c;
  undefined1 local_3b [11];
  undefined2 local_30;
  undefined1 local_2e;
  undefined1 local_2d [7];
  undefined2 uStack_26;
  undefined2 uStack_22;

  uVar19 = DAT_3fcc2a14._2_2_;
  bVar3 = DAT_3fcc2a10;
  bVar12 = DAT_3fcc29ba;
  uVar22 = CONCAT44(DAT_3fcc29cc,DAT_3fcc29c8);
  iVar9 = rsr_ccount();
  memw();
  if (DAT_3fcc29ba != 0) {
    memw();
    if ((param_2 == 0) && (memw(), DAT_3fcc29b8 == '\0')) {
      if (DAT_3fcc29ba == 3) {
        do {
          iVar10 = rsr_ccount();
          memw();
        } while (iVar10 - iVar9 < DAT_3fcc29ac);
        DAT_3fcc29a8 = rsr_ccount();
        memw();
        uVar21 = 0;
        FUN_40383984(DAT_3fcc29fc,DAT_3fcc2a00);
        uVar2 = DAT_3fcc2a04;
        memw();
        DAT_3fcc29ba = 0;
        memw();
        DAT_3fcc2a04 = DAT_3fcc2a00;
        memw();
        DAT_3fcc2a00 = uVar2;
        memw();
        DAT_3fcc29bb = 1;
        uVar21 = uVar21 & 0xffffcfff;
        DAT_3fcc29bc = iVar9;
        DAT_3fcc29d0 = iVar9;
        memcpy(&DAT_3fcadc38,&DAT_3fcacc50,8);
        DAT_3fcc2a14._2_2_ = DAT_3fcc29fe;
        puVar14 = &DAT_3fcc2a13;
        iVar9 = 0x2c;
        while( true ) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
          if (iVar9 == 0 || (bool)((byte)(uVar21 >> 4) & 1)) break;
          iVar9 = iVar9 + -1;
        }
        DAT_3fcc2a11 = DAT_3fcacc50 >> 7;
        if (DAT_3fcc2a14._2_2_ == 0) {
          DAT_3fcc2a14._2_2_ = 8;
        }
        DAT_3fcc2a14._0_2_ = DAT_3fcacc56;
        DAT_3fcc2a10 = 1;
        DAT_3fcc2a12 = 1;
        DAT_3fcc2a18 = 8;
        FUN_40379ff0();
        uVar22 = CONCAT44(DAT_3fcc29cc,DAT_3fcc29c8);
      }
      else {
        FUN_40383984(DAT_3fcc29fc,DAT_3fcc2a00);
        uVar2 = DAT_3fcc2a04;
        DAT_3fcc2a04 = DAT_3fcc2a00;
        DAT_3fcc2a00 = uVar2;
        if (bVar12 == 1) {
          memw();
          DAT_3fcc29ba = 2;
          iVar9 = FUN_40383ca8(DAT_3fcc29fc,uVar2,*(undefined1 *)(DAT_3fcc2a08 + 2),0,DAT_3fcc29fe,
                               *(undefined1 *)(DAT_3fcc2a08 + 3),2,&DAT_3fcad878,0);
          uVar22 = CONCAT44(DAT_3fcc29cc,DAT_3fcc29c8);
        }
        else {
          memw();
          DAT_3fcc29ba = 3;
          iVar9 = FUN_40383ca8(DAT_3fcc29fc,uVar2,*(undefined1 *)(DAT_3fcc2a08 + 2),0,DAT_3fcc29fe,
                               *(undefined1 *)(DAT_3fcc2a08 + 3),3,&DAT_3fcacc50,8);
          uVar22 = CONCAT44(DAT_3fcc29cc,DAT_3fcc29c8);
        }
        if (iVar9 != 0) {
          uVar22 = CONCAT44(DAT_3fcc29cc,DAT_3fcc29c8);
          memw();
          DAT_3fcc29b8 = '\x01';
        }
      }
    }
    else {
      memw();
      DAT_3fcc29ba = 0;
      memw();
      memw();
      DAT_3fcc29b9 = 1;
      memw();
      DAT_3fcc2a0c = 1;
      DAT_3fcc29d0 = iVar9;
    }
    goto LAB_4037b2f2;
  }
  memw();
  uVar21 = USB_HFNUM_REG;
  uVar15 = (uint)DAT_3fcc2a3a;
  bStack_25c = DAT_3fcc2a3a;
  DAT_3fcc2a12 = DAT_3fcc29ba;
  bVar5 = (byte)param_2;
  bVar12 = DAT_3fcc2a1a;
  uStack_270 = (undefined2)param_3;
  uVar11 = 0;
  uVar7 = 0;
  uVar6 = param_3;
  uStack_24c._0_1_ = uVar7;
  uVar13 = uVar7;
  uStack_264 = uVar11;
  uStack_254 = uVar11;
  uStack_250 = uVar11;
  uStack_24c = uVar11;
  if (DAT_3fcc2a10 == 2) {
    uVar20 = (uint)DAT_3fcc2a14._2_2_;
    if (param_2 == 0) {
      if (param_3 < DAT_3fcc2a18) {
        uStack_24c = (uint)(param_3 % uVar20 == 0);
      }
      else {
        uStack_24c = 0;
      }
      uVar20 = (uint)(param_3 < DAT_3fcc2a18) + param_3 / uVar20;
    }
    else {
      uVar6 = param_3 - param_3 % uVar20;
      uVar20 = uVar6 / uVar20;
    }
    uVar18 = uVar15 + uVar20 & 0xff;
    bStack_25c = (byte)(uVar15 + uVar20);
    DAT_3fcc2a34 = uVar6 + DAT_3fcc2a34;
    if ((uVar20 & 1) != 0) {
      DAT_3fcc2a38 = (DAT_3fcc2a38 != 2) * '\x02';
    }
    DAT_3fcc2a3a = bStack_25c;
    uStack_268 = uVar11;
    if (param_2 != 0) {
      uVar11 = uStack_24c;
      if (uVar6 == 0) {
        if (param_2 != 0xfffffff8) {
          uStack_23c = 0;
          goto LAB_4037b2a4;
        }
        uStack_23c = 0;
      }
      else {
        uStack_23c = 1;
        if (param_2 != 0xfffffff8) {
LAB_4037b2a4:
          if ((param_2 & 0xfffffffb) == 0xfffffff3) goto LAB_4037a338;
          if (-1 < (int)param_2) {
            DAT_3fcc2a39 = 0;
            goto LAB_4037a664;
          }
          bVar12 = DAT_3fcc2a39 + 1;
          puVar14 = local_2d;
          iVar10 = 0xb;
          if (3 < bVar12) {
            do {
              *puVar14 = 0;
              puVar14 = puVar14 + 1;
              iVar10 = iVar10 + -1;
            } while (iVar10 != 0);
            goto LAB_4037a3ce;
          }
          DAT_3fcc2a39 = bVar12;
          if ((uVar18 - DAT_3fcc2a3b & 0xff) < 0xc) {
            uStack_254 = (uint)DAT_3fcc2a38;
            DAT_3fcc2a10 = 2;
            DAT_3fcc2a12 = 1;
            DAT_3fcc2a18 = DAT_3fcc2a14._2_2_;
            bStack_1da = bStack_25c & 0xf;
            puVar14 = &local_1cf;
            iVar10 = 10;
            while( true ) {
              *puVar14 = 0;
              puVar14 = puVar14 + 1;
              if (iVar10 == 0) break;
              iVar10 = iVar10 + -1;
            }
            uStack_1d2 = 0x101;
            uStack_1ce = DAT_3fcc2a14._2_2_;
            bStack_1d0 = DAT_3fcc2a38;
            bStack_1cc = bStack_1da;
            memcpy(&uStack_1e0,&uStack_1d2,0xe);
            uStack_268 = 1;
          }
          else {
            DAT_3fcc2a10 = 2;
            puVar14 = &local_1dd;
            iVar10 = 10;
            while( true ) {
              *puVar14 = 0;
              puVar14 = puVar14 + 1;
              if (iVar10 == 0) break;
              iVar10 = iVar10 + -1;
            }
            uVar19 = 0;
            bStack_1da = 0;
          }
          uStack_1e0 = (ushort)uStack_268 | (ushort)(uStack_268 << 8);
          __src = &uStack_1e0;
          uStack_1de = (undefined1)uStack_254;
          uStack_1dc = uVar19;
          goto LAB_4037a71c;
        }
      }
LAB_4037b29d:
      uStack_24c = uVar11;
      uStack_264 = 1;
      goto LAB_4037a2ad;
    }
    DAT_3fcc2a39 = bVar5;
    if ((DAT_3fcc2a18 <= uVar6) && (uStack_23c = 1, DAT_3fcc2a34 < (ushort)DAT_3fcc2a14)) {
LAB_4037a664:
      if ((uVar18 - DAT_3fcc2a3b & 0xff) < 0xc) {
        uStack_254 = (uint)DAT_3fcc2a38;
        DAT_3fcc2a10 = 2;
        DAT_3fcc2a12 = 1;
        DAT_3fcc2a18 = DAT_3fcc2a14._2_2_;
        bStack_178 = bStack_25c & 0xf;
        puVar14 = &local_16d;
        iVar10 = 10;
        while( true ) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
          if (iVar10 == 0) break;
          iVar10 = iVar10 + -1;
        }
        uStack_170 = 0x101;
        bStack_16e = DAT_3fcc2a38;
        uStack_16c = DAT_3fcc2a14._2_2_;
        bStack_16a = bStack_178;
        memcpy(&uStack_17e,&uStack_170,0xe);
        uStack_268 = 1;
      }
      else {
        DAT_3fcc2a10 = 2;
        puVar14 = &local_17b;
        iVar10 = 10;
        while( true ) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
          if (iVar10 == 0) break;
          iVar10 = iVar10 + -1;
        }
        uVar19 = 0;
        bStack_178 = 0;
      }
      uStack_17e = (ushort)uStack_268 | (ushort)(uStack_268 << 8);
      __src = &uStack_17e;
      uStack_17c = (undefined1)uStack_254;
      uStack_17a = uVar19;
LAB_4037a71c:
      memcpy(&uStack_226,__src,0xe);
      uStack_250 = uStack_268;
      goto LAB_4037af13;
    }
    if ((DAT_3fcc2a11 == 0) || ((ushort)DAT_3fcc2a14 == 0)) {
      DAT_3fcc2a10 = 4;
      DAT_3fcc2a12 = 1;
      bVar12 = bStack_25c & 0xf;
      DAT_3fcc2a18 = DAT_3fcc2a14._2_2_;
      puVar14 = &local_1a5;
      iVar10 = 10;
      while( true ) {
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
        if (iVar10 == 0) break;
        iVar10 = iVar10 + -1;
      }
      uStack_1a8 = 0x101;
      uStack_1a6 = 2;
      uStack_1a4 = DAT_3fcc2a14._2_2_;
      bStack_1a2 = bVar12;
      memcpy(&uStack_1b6,&uStack_1a8,0xe);
      uStack_250 = 1;
    }
    else {
      DAT_3fcc2a10 = 5;
      DAT_3fcc2a12 = 1;
      DAT_3fcc2a18 = 0;
      pbVar16 = local_197;
      iVar10 = 10;
      while( true ) {
        *pbVar16 = 0;
        pbVar16 = pbVar16 + 1;
        if (iVar10 == 0) break;
        iVar10 = iVar10 + -1;
      }
      uStack_19a = 1;
      local_197[3] = DAT_3fcc2a1a;
      uStack_198 = 2;
      pvVar4 = memcpy(auStack_18c,&uStack_19a,0xe);
      memcpy(&uStack_1b6,pvVar4,0xe);
      uVar19 = 0;
      uStack_250 = 0;
    }
    uStack_1b6 = 1;
    uStack_1b5 = (undefined1)uStack_250;
    uStack_1b4 = 2;
    uStack_1b2 = uVar19;
    bStack_1b0 = bVar12;
    memcpy(&uStack_226,&uStack_1b6,0xe);
    uStack_264._0_1_ = uStack_1a9;
    uStack_158 = 1;
    uStack_268 = 1;
    uStack_226 = 1;
    uStack_254 = 2;
    uVar13 = uStack_1aa;
LAB_4037af15:
    uStack_15a = (undefined2)uVar6;
    uVar7 = 1;
  }
  else {
    uStack_23c = uVar11;
    if (param_2 == 0xfffffff8) {
      if (DAT_3fcc2a10 != 1) {
        if (DAT_3fcc2a10 == 3) goto LAB_4037b29d;
        uStack_264 = 2;
      }
LAB_4037a2ad:
      puVar14 = local_2d;
      iVar10 = 10;
      while( true ) {
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
        if (iVar10 == 0) break;
        iVar10 = iVar10 + -1;
      }
      local_2e = 2;
      uStack_22 = CONCAT11((char)uStack_264,1);
      DAT_3fcc2a10 = 0;
      DAT_3fcc2a3a = bStack_25c;
      pvVar4 = memcpy(&uStack_20a,&local_2e,0xe);
      memcpy(&uStack_226,pvVar4,0xe);
      uStack_250 = (uint)bStack_209;
      uStack_254 = (uint)bStack_208;
      uStack_268 = 2;
      uVar13 = 1;
LAB_4037af13:
      uStack_226 = (ushort)uStack_268;
      uVar11 = uStack_264;
      uStack_158 = uVar7;
      if (uStack_23c != 0) goto LAB_4037af15;
LAB_4037af21:
      uStack_264 = uVar11;
      uStack_15a = 0;
      uStack_158 = uVar7;
      uStack_24c._0_1_ = uVar7;
    }
    else {
      if ((param_2 & 0xfffffffb) == 0xfffffff3) {
        if (DAT_3fcc2a10 != 1) {
          if (DAT_3fcc2a10 == 3) {
LAB_4037a338:
            uStack_24c = uVar11;
            uVar11 = uStack_23c;
            uStack_264 = 1;
          }
          else {
            uStack_264 = 2;
          }
        }
        puVar14 = local_2d;
        iVar10 = 10;
        while( true ) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
          if (iVar10 == 0) break;
          iVar10 = iVar10 + -1;
        }
        local_2e = 2;
        uStack_22 = CONCAT11((char)uStack_264,2);
        DAT_3fcc2a10 = 0;
        DAT_3fcc2a3a = bStack_25c;
        pvVar4 = memcpy(&uStack_1fc,&local_2e,0xe);
        memcpy(&uStack_226,pvVar4,0xe);
        uStack_268 = 2;
        uStack_23c = uVar11;
        uStack_254 = (uint)bStack_1fa;
        uStack_250 = (uint)bStack_1fb;
        uVar13 = 2;
        goto LAB_4037af13;
      }
      if ((int)param_2 < 0) {
        if (3 < (byte)(DAT_3fcc2a39 + 1)) {
          puVar14 = local_2d;
          iVar10 = 10;
          while( true ) {
            *puVar14 = 0;
            puVar14 = puVar14 + 1;
            if (iVar10 == 0) break;
            iVar10 = iVar10 + -1;
          }
          uStack_23c = 0;
          if (DAT_3fcc2a10 == 1) {
            uStack_24c._0_1_ = 0;
          }
          else if (DAT_3fcc2a10 == 3) {
            uStack_24c._0_1_ = 0;
LAB_4037a3ce:
            uStack_264 = 1;
          }
          else {
            uStack_24c._0_1_ = 0;
            uStack_264 = 2;
          }
          DAT_3fcc2a39 = DAT_3fcc2a39 + 1;
          local_2e = 2;
          uStack_22 = CONCAT11((char)uStack_264,2);
          DAT_3fcc2a10 = 0;
          DAT_3fcc2a3a = bStack_25c;
          pvVar4 = memcpy(auStack_1ee,&local_2e,0xe);
          memcpy(&uStack_226,pvVar4,0xe);
          uStack_268 = 2;
          uVar13 = 2;
          goto LAB_4037af13;
        }
        if (DAT_3fcc2a10 == 1) {
          DAT_3fcc2a12 = DAT_3fcc2a10;
          uStack_254 = 3;
LAB_4037a523:
          uStack_250 = 0;
          bVar12 = DAT_3fcc2a1a;
        }
        else {
          if (DAT_3fcc2a10 == 3) {
            uStack_254 = (uint)DAT_3fcc2a38;
            DAT_3fcc2a12 = 1;
            goto LAB_4037a523;
          }
          DAT_3fcc2a12 = 1;
          uStack_250 = 1;
          uStack_254 = 2;
          bVar12 = DAT_3fcc2a3a & 0xf;
          if (DAT_3fcc2a10 != 4) goto LAB_4037a523;
        }
        puVar14 = &local_1c1;
        iVar10 = 10;
        while( true ) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
          if (iVar10 == 0) break;
          iVar10 = iVar10 + -1;
        }
        uStack_1c4 = 1;
        uStack_1c0 = DAT_3fcc2a18;
        uStack_1c3 = (undefined1)uStack_250;
        uStack_1c2 = (undefined1)uStack_254;
        DAT_3fcc2a39 = DAT_3fcc2a39 + 1;
        bStack_1be = bVar12;
        memcpy(&uStack_226,&uStack_1c4,0xe);
        uStack_226 = 1;
        uStack_268 = 1;
        goto LAB_4037af21;
      }
      DAT_3fcc2a39 = DAT_3fcc29ba;
      if (DAT_3fcc2a10 == 4) {
        puVar14 = local_2d;
        iVar10 = 10;
        while( true ) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
          if (iVar10 == 0) break;
          iVar10 = iVar10 + -1;
        }
        DAT_3fcc2a10 = 0;
        local_2e = 2;
        uStack_22 = 0x200;
        memcpy(&local_3c,&local_2e,0xe);
        memcpy(&local_2e,&local_3c,0xe);
        uStack_26 = uStack_270;
        memcpy(&uStack_162,&local_2e,0xe);
        uStack_264 = 2;
        uStack_268 = 2;
        uStack_158 = uVar7;
        uStack_15a = uStack_270;
      }
      else if (DAT_3fcc2a10 < 5) {
        if (DAT_3fcc2a10 == 1) {
          uStack_268 = 1;
          if ((ushort)DAT_3fcc2a14 == 0) {
            DAT_3fcc2a10 = 4;
            DAT_3fcc2a12 = bVar3;
            DAT_3fcc2a18 = DAT_3fcc2a14._2_2_;
            puVar14 = &local_143;
            iVar10 = 10;
            while( true ) {
              *puVar14 = 0;
              puVar14 = puVar14 + 1;
              if (iVar10 == 0) break;
              iVar10 = iVar10 + -1;
            }
            bStack_140 = DAT_3fcc2a3a & 0xf;
            uStack_146 = 0x101;
            uStack_144 = 2;
            uStack_142 = DAT_3fcc2a14._2_2_;
            pvVar4 = memcpy(auStack_154,&uStack_146,0xe);
            memcpy(&uStack_162,pvVar4,0xe);
            uStack_254 = 2;
            uStack_15a = 0;
            uStack_250 = uStack_268;
            uStack_158 = uVar7;
          }
          else {
            DAT_3fcc2a38 = 2;
            if (DAT_3fcc2a11 == 0) {
              if (DAT_3fcc2a1b == 0) {
                if (DAT_3fcc2a3c == '\0') {
                  DAT_3fcc2a10 = 3;
                  puVar14 = (undefined1 *)((int)&uStack_11c + 3);
                  iVar10 = 10;
                  while( true ) {
                    *puVar14 = 0;
                    puVar14 = puVar14 + 1;
                    if (iVar10 == 0) break;
                    iVar10 = iVar10 + -1;
                  }
                  bVar12 = 0;
                  uStack_254 = 0;
                  uStack_250 = 0;
                  uVar19 = 0;
                  uStack_268 = 0;
                }
                else {
                  DAT_3fcc2a10 = 4;
                  DAT_3fcc2a12 = 1;
                  bVar12 = DAT_3fcc2a3a & 0xf;
                  DAT_3fcc2a18 = DAT_3fcc2a14._2_2_;
                  puVar14 = &local_fd;
                  iVar10 = 10;
                  while( true ) {
                    *puVar14 = 0;
                    puVar14 = puVar14 + 1;
                    if (iVar10 == 0) break;
                    iVar10 = iVar10 + -1;
                  }
                  uStack_100 = 0x101;
                  uStack_fe = 2;
                  uStack_fc = DAT_3fcc2a14._2_2_;
                  bStack_fa = bVar12;
                  pvVar4 = memcpy(auStack_10e,&uStack_100,0xe);
                  memcpy(&uStack_11c,pvVar4,0xe);
                  uStack_250 = 1;
                  uStack_268 = 1;
                  uStack_254 = 2;
                }
              }
              else {
                uVar19 = *(ushort *)(&DAT_3fcc2a1c + (uint)DAT_3fcc2a1a * 2);
                DAT_3fcc2a10 = 3;
                DAT_3fcc2a12 = 1;
                puVar14 = &local_ef;
                iVar10 = 10;
                while( true ) {
                  *puVar14 = 0;
                  puVar14 = puVar14 + 1;
                  if (iVar10 == 0) break;
                  iVar10 = iVar10 + -1;
                }
                uStack_f2 = 1;
                bStack_ec = DAT_3fcc2a1a;
                uStack_f0 = 2;
                DAT_3fcc2a18 = uVar19;
                uStack_ee = uVar19;
                pvVar4 = memcpy(auStack_e4,&uStack_f2,0xe);
                uStack_115 = (undefined1)((uint)*(undefined4 *)((int)pvVar4 + 4) >> 0x18);
                uStack_114 = *(undefined4 *)((int)pvVar4 + 8);
                uStack_110 = *(undefined2 *)((int)pvVar4 + 0xc);
                uStack_254 = 2;
                uStack_11c = auStack_e4[0];
              }
              uStack_11c._0_3_ =
                   CONCAT12((char)uStack_254,CONCAT11((char)uStack_250,(char)uStack_268));
              _uStack_118 = CONCAT12(bVar12,uVar19);
              memcpy(&uStack_162,&uStack_11c,0xe);
              uVar7 = uStack_15b;
              uStack_24c._0_1_ = uStack_157;
            }
            else {
              if ((uVar15 - DAT_3fcc2a3b & 0xff) < 0xc) {
                DAT_3fcc2a10 = 2;
                DAT_3fcc2a12 = 1;
                DAT_3fcc2a18 = DAT_3fcc2a14._2_2_;
                bStack_132 = DAT_3fcc2a3a & 0xf;
                puVar14 = &local_127;
                iVar10 = 10;
                while( true ) {
                  *puVar14 = 0;
                  puVar14 = puVar14 + 1;
                  if (iVar10 == 0) break;
                  iVar10 = iVar10 + -1;
                }
                uStack_12a = 0x101;
                uStack_128 = 2;
                uStack_126 = DAT_3fcc2a14._2_2_;
                bStack_124 = bStack_132;
                memcpy(&uStack_138,&uStack_12a,0xe);
                uStack_254 = 2;
              }
              else {
                DAT_3fcc2a10 = 2;
                puVar14 = &local_135;
                iVar10 = 10;
                while( true ) {
                  *puVar14 = 0;
                  puVar14 = puVar14 + 1;
                  if (iVar10 == 0) break;
                  iVar10 = iVar10 + -1;
                }
                bStack_132 = 0;
                uStack_254 = 0;
                uStack_268 = 0;
                uVar19 = 0;
              }
              uStack_138 = (ushort)uStack_268 | (ushort)(uStack_268 << 8);
              uStack_136 = (undefined1)uStack_254;
              uStack_134 = uVar19;
              memcpy(&uStack_162,&uStack_138,0xe);
              uStack_250 = uStack_268;
              uVar7 = uStack_15b;
              uStack_24c._0_1_ = uStack_157;
            }
          }
        }
        else {
          if (DAT_3fcc2a10 != 3) goto LAB_4037aead;
          uVar17 = DAT_3fcc2a1b - 1;
          uVar11 = (DAT_3fcc2a1a + 1) % 0xc;
          uStack_254 = (uint)(DAT_3fcc2a38 != 2) * 2;
          _DAT_3fcc2a1a = (ushort)uVar11 | uVar17 * 0x100;
          DAT_3fcc2a34 = param_3 + DAT_3fcc2a34;
          DAT_3fcc2a38 = (byte)uStack_254;
          bVar12 = (byte)uVar11;
          if (DAT_3fcc2a34 < (ushort)DAT_3fcc2a14) {
            if (param_3 < DAT_3fcc2a14._2_2_) {
              if (DAT_3fcc2a11 == 0) goto LAB_4037aae5;
              goto LAB_4037aa8d;
            }
            if ((uVar17 & 0xff) == 0) {
              if (DAT_3fcc2a3c == '\0') {
                DAT_3fcc2a10 = 3;
                uStack_268._0_1_ = (undefined1)uVar17;
                puVar14 = local_9b;
                iVar10 = 10;
                while( true ) {
                  *puVar14 = (undefined1)uStack_268;
                  puVar14 = puVar14 + 1;
                  if (iVar10 == 0) break;
                  iVar10 = iVar10 + -1;
                }
                uStack_264 = 0;
                uStack_254 = 0;
                uStack_250 = 0;
                uVar11 = 0;
                bVar12 = 0;
                uVar19 = 0;
                puVar14 = local_9e;
                uStack_268 = 0;
              }
              else {
                if (DAT_3fcc2a11 == 0) {
                  DAT_3fcc2a10 = 4;
                  DAT_3fcc2a12 = 1;
                  DAT_3fcc2a18 = DAT_3fcc2a14._2_2_;
                  uVar11 = uVar15 & 0xf;
                  puVar14 = &local_7f;
                  iVar10 = 10;
                  while( true ) {
                    *puVar14 = 0;
                    puVar14 = puVar14 + 1;
                    if (iVar10 == 0) break;
                    iVar10 = iVar10 + -1;
                  }
                  local_82 = 0x101;
                  uStack_80 = 2;
                  uStack_7c = (undefined1)uVar11;
                  uStack_7e = DAT_3fcc2a14._2_2_;
                  puVar14 = memcpy(auStack_90,&local_82,0xe);
                  uStack_268 = 1;
                }
                else {
                  DAT_3fcc2a10 = 5;
                  DAT_3fcc2a12 = 1;
                  DAT_3fcc2a18 = 0;
                  pbVar16 = local_71;
                  iVar10 = 10;
                  while( true ) {
                    *pbVar16 = 0;
                    pbVar16 = pbVar16 + 1;
                    if (iVar10 == 0) break;
                    iVar10 = iVar10 + -1;
                  }
                  local_74 = 1;
                  uStack_72 = 2;
                  local_71[3] = bVar12;
                  memcpy(auStack_66,&local_74,0xe);
                  puVar14 = memcpy(auStack_90,auStack_66,0xe);
                  uVar19 = 0;
                  uStack_268 = 0;
                }
                *puVar14 = 1;
                puVar14[2] = 2;
                bVar12 = (byte)uVar11;
                puVar14[6] = bVar12;
                puVar14[1] = (char)uStack_268;
                *(ushort *)(puVar14 + 4) = uVar19;
                puVar14 = memcpy(local_9e,puVar14,0xe);
                uStack_264 = (uint)(byte)puVar14[0xd];
                uVar11 = (uint)(byte)puVar14[0xc];
                uStack_254 = 2;
                uStack_250 = uStack_268;
                uStack_268 = 1;
              }
            }
            else {
              uVar19 = *(ushort *)(&DAT_3fcc2a1c + uVar11 * 2);
              DAT_3fcc2a10 = 3;
              DAT_3fcc2a12 = 1;
              puVar14 = &local_55;
              iVar10 = 10;
              while( true ) {
                *puVar14 = 0;
                puVar14 = puVar14 + 1;
                if (iVar10 == 0) break;
                iVar10 = iVar10 + -1;
              }
              local_58 = 1;
              DAT_3fcc2a18 = uVar19;
              bStack_56 = DAT_3fcc2a38;
              uStack_54 = uVar19;
              bStack_52 = bVar12;
              memcpy(auStack_4a,&local_58,0xe);
              puVar14 = memcpy(local_9e,auStack_4a,0xe);
              uStack_264 = 0;
              uStack_250 = 0;
              uVar11 = 0;
              uStack_268 = 1;
            }
            *puVar14 = (char)uStack_268;
            puVar14[1] = (char)uStack_250;
            *(ushort *)(puVar14 + 4) = uVar19;
            puVar14[2] = (char)uStack_254;
            puVar14[6] = bVar12;
            puVar14 = memcpy(&local_2e,puVar14,0xe);
          }
          else {
            if ((DAT_3fcc2a11 == 0) || ((ushort)DAT_3fcc2a14 == 0)) {
LAB_4037aae5:
              DAT_3fcc2a10 = 4;
              DAT_3fcc2a12 = 1;
              DAT_3fcc2a18 = DAT_3fcc2a14._2_2_;
              bVar12 = DAT_3fcc2a3a & 0xf;
              puVar14 = &local_c5;
              iVar10 = 10;
              while( true ) {
                *puVar14 = 0;
                puVar14 = puVar14 + 1;
                if (iVar10 == 0) break;
                iVar10 = iVar10 + -1;
              }
              uStack_c8 = 0x101;
              uStack_c6 = 2;
              uStack_c4 = DAT_3fcc2a14._2_2_;
              bStack_c2 = bVar12;
              memcpy(&uStack_d6,&uStack_c8,0xe);
              uStack_250 = 1;
            }
            else {
LAB_4037aa8d:
              DAT_3fcc2a10 = 5;
              DAT_3fcc2a12 = 1;
              DAT_3fcc2a18 = 0;
              pbVar16 = local_b7;
              iVar10 = 10;
              while( true ) {
                *pbVar16 = 0;
                pbVar16 = pbVar16 + 1;
                if (iVar10 == 0) break;
                iVar10 = iVar10 + -1;
              }
              uStack_ba = 1;
              uStack_b8 = 2;
              local_b7[3] = bVar12;
              pvVar4 = memcpy(auStack_ac,&uStack_ba,0xe);
              memcpy(&uStack_d6,pvVar4,0xe);
              uVar19 = 0;
            }
            uStack_d6 = 1;
            uStack_d5 = (undefined1)uStack_250;
            uStack_d4 = 2;
            uStack_d2 = uVar19;
            bStack_d0 = bVar12;
            puVar14 = memcpy(&local_2e,&uStack_d6,0xe);
            uStack_264 = (uint)bStack_c9;
            uVar11 = (uint)bStack_ca;
            uStack_254 = 2;
            uStack_268 = 1;
          }
          puVar14[1] = (char)uStack_250;
          puVar14[2] = (char)uStack_254;
          puVar14[7] = 2;
          *(undefined2 *)(puVar14 + 8) = uStack_270;
          puVar14[0xc] = (char)uVar11;
          puVar14[0xd] = (char)uStack_264;
          *puVar14 = (char)uStack_268;
          memcpy(&uStack_162,puVar14,0xe);
          uVar7 = 2;
          uStack_24c._0_1_ = uStack_157;
          uStack_15a = uStack_270;
        }
      }
      else if (DAT_3fcc2a10 == 5) {
        puVar14 = local_3b;
        iVar10 = 10;
        while( true ) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
          if (iVar10 == 0) break;
          iVar10 = iVar10 + -1;
        }
        DAT_3fcc2a10 = 0;
        local_3c = 2;
        local_30 = 0x200;
        memcpy(&local_2e,&local_3c,0xe);
        memcpy(&uStack_162,&local_2e,0xe);
        uStack_264 = 2;
        uStack_15a = 0;
        uStack_268 = 2;
        uStack_158 = uVar7;
      }
      else {
LAB_4037aead:
        puVar14 = local_161;
        iVar10 = 10;
        while( true ) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
          if (iVar10 == 0) break;
          iVar10 = iVar10 + -1;
        }
        uStack_15a = 0;
        uStack_268 = 0;
        uStack_158 = uVar7;
      }
      uStack_162 = (undefined1)uStack_268;
      uVar13 = (undefined1)uVar11;
      uStack_156 = uVar13;
      uStack_155 = (undefined1)uStack_264;
      memcpy(&uStack_226,&uStack_162,0xe);
      uStack_226 = (ushort)uStack_268;
    }
  }
  uStack_226 = uStack_226 | (ushort)(uStack_250 << 8);
  uStack_224 = CONCAT11(uStack_224._1_1_,(char)uStack_254);
  uStack_220 = CONCAT11(uVar7,(undefined1)uStack_220);
  uStack_21a = CONCAT11((undefined1)uStack_264,uVar13);
  uStack_21c = CONCAT11((undefined1)uStack_24c,uStack_158);
  uStack_21e = uStack_15a;
  pvVar4 = memcpy(auStack_218,&uStack_226,0xe);
  memcpy(&uStack_226,pvVar4,0xe);
  DAT_3fcc2a3b = bStack_25c;
  bVar1 = param_2 == 0;
  uStack_258 = (undefined2)(uVar21 >> 0x10);
  if ((bVar3 != 1) || (!bVar1)) {
    cVar8 = bVar1 && bVar3 == 2;
    if (bVar1 && bVar3 == 2) {
      cVar8 = -((0x40 < param_3) + -1);
      if (uStack_268 != 1) goto LAB_4037b167;
      if (DAT_3fcc2a10 == 5) {
        memw();
        if ((DAT_3fcc29f8 < 0x18) || (memw(), DAT_3fcc29eb == '\0')) {
          memw();
          if (DAT_3fcc29f8 != 0) {
            memw();
            do {
              iVar10 = rsr_ccount();
            } while ((int)(iVar10 - ((uint)DAT_3fcc29f8 * DAT_3fcc29d4 + iVar9)) < 0);
          }
          DAT_3fcc29f0 = rsr_ccount();
          memw();
        }
        else {
          uStack_226 = CONCAT11(uStack_226._1_1_,1);
          memw();
          iVar10 = FUN_40379df4(2,CONCAT22(uStack_224,uStack_226),CONCAT22(uStack_220,uStack_222),
                                CONCAT22(uStack_21c,uStack_21e),uStack_21a,DAT_3fcc29f8,iVar9);
          if (iVar10 != 0) goto LAB_4037b180;
        }
      }
LAB_4037b159:
      memw();
      DAT_3fcc29a4 = '\0';
LAB_4037b175:
      FUN_40379f24(uStack_250,uStack_254,uStack_214,uStack_212);
    }
    else {
      if (uStack_268 == 1) {
        if ((param_2 != 0xfffffff4) || (bVar3 != 1)) goto LAB_4037b119;
        memw();
        if (DAT_3fcc29a4 != '\0') {
          FUN_40383984(DAT_3fcc29fc,DAT_3fcc2a00);
          uVar2 = DAT_3fcc2a04;
          DAT_3fcc2a04 = DAT_3fcc2a00;
          DAT_3fcc2a00 = uVar2;
          FUN_40379ff0();
          goto LAB_4037b289;
        }
        memw();
        cVar8 = '\0';
        goto LAB_4037b175;
      }
LAB_4037b167:
      memw();
      DAT_3fcc29a4 = '\0';
    }
LAB_4037b180:
    memw();
    uVar21 = (uint)DAT_3fcc2a0d;
    if (0x27 < uVar21) {
LAB_4037b199:
      DAT_3fcad820 = DAT_3fcad82c;
      DAT_3fcad824 = DAT_3fcad830;
      DAT_3fcad828 = DAT_3fcad834;
      memcpy(&DAT_3fcad5d8,&DAT_3fcad618,0x40);
      uVar21 = 0x27;
    }
    iVar10 = uVar21 * 0xc;
    *(undefined4 *)(&DAT_3fcad65c + iVar10) = 0;
    (&DAT_3fcad660)[iVar10] = bVar5;
    (&DAT_3fcad658)[uVar21 * 3] = iVar9;
    (&DAT_3fcad661)[iVar10] = bVar3;
    *(undefined2 *)(&DAT_3fcad65c + iVar10) = uStack_270;
    (&DAT_3fcad662)[uVar21 * 6] = uStack_258;
    if (cVar8 != '\0') {
      memcpy(&DAT_3fcacc58 + uVar21 * 0x40,&DAT_3fcad838 + (uVar15 & 0xf) * 0x40,param_3);
    }
  }
  else {
    cVar8 = '\0';
    if (uStack_268 != 1) goto LAB_4037b167;
    memw();
    if ((DAT_3fcc29fa < 0x18) || (memw(), DAT_3fcc29eb == '\0')) {
      memw();
      if (DAT_3fcc29fa != 0) {
        memw();
        do {
          iVar10 = rsr_ccount();
        } while ((int)(iVar10 - ((uint)DAT_3fcc29fa * DAT_3fcc29d4 + iVar9)) < 0);
      }
      DAT_3fcc29f4 = rsr_ccount();
      memw();
LAB_4037b119:
      cVar8 = '\0';
      goto LAB_4037b159;
    }
    uStack_226 = CONCAT11(uStack_226._1_1_,1);
    memw();
    iVar10 = FUN_40379df4(1,CONCAT22(uStack_224,uStack_226),CONCAT22(uStack_220,uStack_222),
                          CONCAT22(uStack_21c,uStack_21e),uStack_21a,DAT_3fcc29fa,iVar9);
    if (iVar10 == 0) goto LAB_4037b119;
LAB_4037b289:
    memw();
    uVar21 = (uint)DAT_3fcc2a0d;
    if (0x27 < uVar21) {
      cVar8 = '\0';
      goto LAB_4037b199;
    }
    iVar10 = uVar21 * 0xc;
    *(undefined4 *)(&DAT_3fcad65c + iVar10) = 0;
    (&DAT_3fcad660)[iVar10] = bVar5;
    (&DAT_3fcad658)[uVar21 * 3] = iVar9;
    (&DAT_3fcad661)[iVar10] = bVar3;
    *(undefined2 *)(&DAT_3fcad65c + iVar10) = uStack_270;
    (&DAT_3fcad662)[uVar21 * 6] = uStack_258;
  }
  uVar22 = CONCAT44(DAT_3fcc29cc,DAT_3fcc29c8);
  memw();
  if (DAT_3fcc2a0d < 0x28) {
    memw();
    DAT_3fcc2a0d = DAT_3fcc2a0d + 1;
    memw();
  }
  if (uStack_268 == 2) {
    memw();
    DAT_3fcc29d0 = iVar9;
    uVar22 = FUN_40377140();
    memw();
    memw();
    memw();
    DAT_3fcc29c0 = 1;
    memw();
    DAT_3fcc2a0c = 1;
  }
LAB_4037b2f2:
  DAT_3fcc29cc = (undefined4)((ulonglong)uVar22 >> 0x20);
  DAT_3fcc29c8 = (undefined4)uVar22;
  return;
}
