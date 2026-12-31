/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200e120 FUN_4200e120 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200e120(uint param_1,undefined4 param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  uint3 uVar6;
  undefined1 uVar7;
  undefined2 uVar8;
  ushort uVar9;
  uint uVar10;
  void *__src;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  undefined4 uVar23;
  undefined *puVar24;
  char cVar25;
  int iVar26;
  int iVar27;
  size_t __n;
  int iVar28;
  int iVar29;
  undefined1 uStack_230;
  byte bStack_22f;
  undefined2 uStack_22e;
  undefined2 uStack_22c;
  undefined2 uStack_22a;
  undefined4 uStack_228;
  undefined2 local_224;
  undefined2 uStack_222;
  undefined2 local_220;
  undefined2 uStack_21e;
  undefined1 uStack_21c;
  byte bStack_21b;
  undefined2 uStack_21a;
  undefined1 uStack_218;
  undefined1 uStack_217;
  undefined1 uStack_216;
  undefined1 uStack_215;
  undefined1 uStack_214;
  undefined1 uStack_213;
  undefined1 uStack_212;
  undefined1 uStack_211;
  undefined1 uStack_210;
  undefined1 uStack_20f;
  undefined1 uStack_20e;
  undefined1 uStack_20d;
  undefined1 uStack_20c;
  undefined1 uStack_20b;
  undefined1 uStack_20a;
  undefined1 uStack_209;
  undefined1 uStack_208;
  undefined1 uStack_207;
  undefined1 uStack_206;
  undefined1 uStack_205;
  undefined1 uStack_204;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (param_1 == 0x13) {
    if (param_4 != 0) {
      FUN_4203fbac(*param_3);
    }
    goto LAB_4200edaa;
  }
  if (0x13 < param_1) {
    if (param_1 == 0x1a) {
      if (10 < param_4) {
        uStack_22c = (ushort)uStack_22c._1_1_ << 8;
        FUN_4203ee20(&uStack_22c,&uStack_22a,&uStack_228);
        if (((char)uStack_22c == '\0') ||
           (iVar19 = FUN_4203ccf4(param_2,param_3,param_4), iVar19 == 0)) {
          local_224 = CONCAT11(0xfc,*param_3);
          uStack_222 = 0x100;
          local_220 = 0;
          FUN_4200dc8c(0x1b,param_2,&local_224,6);
        }
      }
    }
    else if (param_1 < 0x1b) {
      if (param_1 == 0x17) {
        FUN_4200f0e8(param_2,param_3,param_4);
      }
      else if (param_1 < 0x18) {
        if (param_1 == 0x14) {
          if (1 < param_4) {
            FUN_4203fc74(*param_3,param_3[1]);
          }
        }
        else if ((param_1 == 0x15) && (param_4 != 0)) {
          bVar1 = *param_3;
          if ((byte)(bVar1 - 4) < 6) {
            if ((7 < param_4) && (uVar10 = (uint)param_3[7], (uVar10 + 4) * 2 <= param_4)) {
              FUN_4203fd34(bVar1,*(undefined2 *)(param_3 + 1),param_3[3],param_3[4],param_3[5],
                           param_3[6],uVar10,param_3 + 8,param_3 + uVar10 + 8);
            }
          }
          else if (5 < param_4) {
            FUN_42040160(bVar1,*(undefined2 *)(param_3 + 1),param_3[3],param_3[4],param_3[5]);
          }
        }
      }
      else if ((param_1 == 0x19) && (1 < param_4)) {
        uStack_22c = (ushort)uStack_22c._1_1_ << 8;
        FUN_4203ee20(&uStack_22c,&uStack_22a,&uStack_228);
        if ((char)uStack_22c != '\0') {
          FUN_42042a6c(*param_3,param_3[1],param_3 + 2,param_4 - 2 & 0xffff);
        }
      }
    }
    else if (param_1 == 0x1d) {
      if (param_4 != 0) {
        bVar1 = *param_3;
        if (bVar1 == 0xfe) {
          FUN_42041bac();
        }
        else if (bVar1 == 0xff) {
          FUN_42041bf8();
        }
        else if ((4 < param_4) && (param_4 + 2 < 0x201)) {
          FUN_420419b8(bVar1,param_3[1],param_3[2],*(undefined2 *)(param_3 + 3),param_3 + 5,
                       param_4 - 5 & 0xffff);
        }
      }
    }
    else if (param_1 == 0x1e) {
      if (7 < param_4) {
        FUN_42041500(*param_3,param_3[1],*(undefined2 *)(param_3 + 2),param_3[4],
                     *(undefined2 *)(param_3 + 5),param_3[7]);
      }
    }
    else if ((param_1 == 0x1c) && (8 < param_4)) {
      uVar10 = (uint)param_3[8];
      uVar11 = uVar10 * 2 + 9;
      if ((uVar11 <= param_4) &&
         (uVar12 = (param_4 - 9) + uVar10 * -2 & 0xffff, uVar10 * 2 + 0xb + uVar12 < 0x201)) {
        FUN_42041238(*param_3,*(undefined2 *)(param_3 + 1),param_3[3],param_3[4],param_3[5],
                     *(undefined2 *)(param_3 + 6),uVar10,param_3 + 9,param_3 + uVar10 + 9,
                     param_3 + uVar11,uVar12);
      }
    }
    goto LAB_4200edaa;
  }
  if (param_1 == 10) {
    if (5 < param_4) {
      FUN_4203f894(*param_3,*(undefined2 *)(param_3 + 1),param_3[3],(int)*(short *)(param_3 + 4));
    }
    goto LAB_4200edaa;
  }
  if (10 < param_1) {
    if (param_1 == 0x11) {
      if (param_4 != 0) {
        bVar1 = *param_3;
        if (bVar1 == 3) {
          FUN_4203f308(param_3 + 1,param_4 - 1 & 0xffff);
        }
        else if (bVar1 < 4) {
          if (bVar1 == 1) {
            if (2 < param_4) {
              FUN_4203ee54(*(undefined2 *)(param_3 + 1));
            }
          }
          else {
            if (bVar1 == 2) {
              if (param_4 < 6) goto LAB_4200edaa;
              iVar19 = FUN_4203efe8(param_3[1],*(undefined2 *)(param_3 + 2),
                                    *(undefined2 *)(param_3 + 4));
            }
            else {
              if (param_4 == 1) goto LAB_4200edaa;
              iVar19 = FUN_4203ebd8(param_3[1] != 0);
            }
            if (iVar19 != 0) {
              FUN_420103ac();
            }
          }
        }
        else if (bVar1 == 5) {
          if (2 < param_4) {
            FUN_4203f0d4(param_3[1],param_3[2]);
          }
        }
        else if (bVar1 == 6) {
          if (2 < param_4) {
            FUN_4203f1a4(*(undefined2 *)(param_3 + 1));
          }
        }
        else if ((bVar1 == 4) && (3 < param_4)) {
          FUN_4203eef8(*(undefined2 *)(param_3 + 1),param_3[3]);
        }
      }
    }
    else if (param_1 == 0x12) {
      FUN_4203faac(param_3,param_4,param_2);
    }
    else if ((param_1 == 0xb) && (5 < param_4)) {
      FUN_42040b1c(*param_3,*(undefined2 *)(param_3 + 1),param_3[3],param_3[4],param_3[5]);
    }
    goto LAB_4200edaa;
  }
  uVar6 = uStack_228._1_3_;
  if (param_1 == 7) {
    if (param_4 != 0) {
      uStack_22a = (ushort)uStack_22a._1_1_ << 8;
      bVar1 = *param_3;
      uStack_228 = CONCAT31(uStack_228._1_3_,1);
      if (bVar1 == 2) {
        FUN_42010ae4();
        FUN_420103ac();
      }
      else if (bVar1 < 3) {
        if (bVar1 == 0) {
          FUN_42010394();
        }
        else {
          FUN_4038c364(4,0,&uStack_22a,1);
        }
      }
      else if (bVar1 == 3) {
        FUN_4038c364(4,0,&uStack_228,1);
      }
    }
    goto LAB_4200edaa;
  }
  if (7 < param_1) {
    if ((param_1 == 9) && (2 < param_4)) {
      bVar1 = *param_3;
      bVar2 = param_3[1];
      uVar8 = *(undefined2 *)(param_3 + 1);
      bVar3 = param_3[2];
      FUN_4038ebd0(&DAT_3fcb21b4,0xffffffff);
      if ((bVar1 & 0xfd) == 0) {
        FUN_42010d74(bVar2,bVar3);
        DAT_3fcd6bd1 = 1;
        if (bVar2 == 0) {
          DAT_3fcd6bd1 = bVar1 & 0xfd;
        }
        memw();
      }
      if ((byte)(bVar1 - 1) < 2) {
        DAT_3fcd6bd0 = bVar2 != 0;
        memw();
        FUN_4038ecd8(&DAT_3fcb21b4);
        local_224 = uVar8;
        FUN_4038c364(0x1b,0,&local_224,2);
      }
      else {
        FUN_4038ecd8(&DAT_3fcb21b4);
      }
    }
    goto LAB_4200edaa;
  }
  if (param_1 == 4) {
    if ((param_4 != 0) && (*param_3 < 2)) {
      FUN_4203f6d4();
      FUN_4200dfcc();
      if ((*param_3 & 1) != 0) {
        FUN_4203f6c8();
        FUN_42010ae4();
        FUN_420103ac();
      }
    }
    goto LAB_4200edaa;
  }
  if ((param_1 != 5) || (param_4 == 0)) goto LAB_4200edaa;
  bVar1 = *param_3;
  if (bVar1 == 0) {
    FUN_4200e090(param_2);
    goto LAB_4200edaa;
  }
  if (bVar1 == 1) {
    uVar10 = FUN_42042e24();
    memw();
    memw();
    uVar10 = uVar10 & 0xffff | (uint)DAT_3fcd6bd3 | (uint)DAT_3fcd6bd2 * 2;
    local_224 = CONCAT11((char)uVar10,1);
    uStack_222 = CONCAT11(uStack_222._1_1_,(char)(uVar10 >> 8));
    FUN_4200dc8c(6,param_2,&local_224,3);
    goto LAB_4200edaa;
  }
  if (bVar1 == 2) {
    uStack_22e = 0;
    uStack_22c = 0;
    uStack_22a = 0;
    uStack_228 = (uint)uStack_228._2_2_ << 0x10;
    bStack_22f = 0;
    FUN_42042b60(&uStack_22e,&uStack_22c,&uStack_22a,&uStack_228,&bStack_22f);
    uVar9 = uStack_22a;
    sVar5 = uStack_22c;
    sVar4 = uStack_22e;
    bVar1 = bStack_22f;
    uVar10 = uStack_228 & 0xffff;
    uVar7 = FUN_42042bec();
    uStack_222 = CONCAT11((char)sVar5,(char)((ushort)sVar4 >> 8));
    local_224 = CONCAT11((char)sVar4,2);
    local_220 = CONCAT11((char)uVar9,(char)((ushort)sVar5 >> 8));
    uStack_21e = CONCAT11((char)uVar10,(char)(uVar9 >> 8));
    uStack_21c = (undefined1)(uVar10 >> 8);
    bStack_21b = bVar1;
    uStack_21a = CONCAT11(uStack_21a._1_1_,uVar7);
    __src = (void *)FUN_42042c44();
    __n = 0;
    iVar19 = 0x7f;
    uVar10 = 0xb;
    if (__src != (void *)0x0) {
      do {
        if (*(char *)((int)__src + __n) == '\0') {
          uVar10 = __n + 0xb & 0xffff;
          goto LAB_4200e331;
        }
        __n = __n + 1;
        iVar19 = iVar19 + -1;
      } while (iVar19 != 0);
      uVar10 = 0x8a;
    }
LAB_4200e331:
    memcpy((void *)((int)&uStack_21a + 1),__src,__n);
    FUN_4200dc8c(6,param_2,&local_224,uVar10);
    goto LAB_4200edaa;
  }
  if (bVar1 == 3) {
    bStack_22f = 0;
    uStack_22e = (ushort)uStack_22e._1_1_ << 8;
    uStack_22c = (ushort)uStack_22c._1_1_ << 8;
    FUN_42042c60(&bStack_22f,&uStack_22e,&uStack_22c);
    uStack_22a = uStack_22a & 0xff00;
    uStack_228 = uStack_228 & 0xffffff00;
    FUN_42042cf4(&uStack_22a,&uStack_228);
    cVar25 = '\x02';
    if ((char)uStack_22a == '\0') {
      cVar25 = ((uStack_228 & 0xff) != 0) * '\x02';
    }
    local_224 = CONCAT11(bStack_22f,3);
    uStack_222 = CONCAT11((char)uStack_22c,(char)uStack_22e);
    local_220 = CONCAT11((undefined1)uStack_228,(char)uStack_22a);
    uStack_21e = CONCAT11(uStack_21e._1_1_,cVar25);
    FUN_4200dc8c(6,param_2,&local_224,7);
    goto LAB_4200edaa;
  }
  if (bVar1 == 4) {
    uStack_22a = 0;
    uStack_228 = (uint)uStack_228._2_2_ << 0x10;
    uStack_22e = (ushort)uStack_22e._1_1_ << 8;
    uStack_22c = (ushort)uStack_22c._1_1_ << 8;
    FUN_42042d50(&uStack_22a,&uStack_228,&uStack_22e,&uStack_22c);
    local_224 = CONCAT11((char)uStack_22a,4);
    uStack_222 = CONCAT11((char)uStack_228,(char)(uStack_22a >> 8));
    local_220 = CONCAT11((char)uStack_22c * '\x02' | (byte)uStack_22e,(char)(uStack_228 >> 8));
    FUN_4200dc8c(6,param_2,&local_224);
    goto LAB_4200edaa;
  }
  if (bVar1 == 5) {
    uVar23 = FUN_42041f7c();
    uVar10 = FUN_42042af0();
    uVar11 = FUN_42042ae0();
    uVar12 = FUN_42042b30();
    uVar13 = FUN_42042b40();
    uVar14 = FUN_42042b50();
    uVar15 = FUN_4203bfdc();
    uVar16 = FUN_4203bfec();
    uVar17 = FUN_42027800();
    uVar18 = FUN_42041f8c();
    iVar19 = FUN_42042b08();
    iVar20 = FUN_42027818();
    iVar21 = FUN_4200dac8();
    iVar21 = iVar19 + iVar20 + iVar21;
    uVar8 = FUN_42042014();
    uVar22 = FUN_42041fbc();
    iVar27 = (uVar11 < 0xffff) * uVar11 + (uint)(uVar11 >= 0xffff) * 0xffff;
    iVar29 = (uVar10 < 0xffff) * uVar10 + (uint)(uVar10 >= 0xffff) * 0xffff;
    iVar28 = (uVar16 < 0xffff) * uVar16 + (uint)(uVar16 >= 0xffff) * 0xffff;
    iVar19 = (uVar15 < 0xffff) * uVar15 + (uint)(uVar15 >= 0xffff) * 0xffff;
    iVar20 = (uVar14 < 0xffff) * uVar14 + (uint)(uVar14 >= 0xffff) * 0xffff;
    iVar26 = (uVar22 < 0xffff) * uVar22 + (uint)(uVar22 >= 0xffff) * 0xffff;
    bStack_21b = (uVar12 < 0xff) * (char)uVar12 - (uVar12 >= 0xff);
    local_224 = CONCAT11((char)uVar23,5);
    uStack_208 = (undefined1)((uint)iVar21 >> 0x18);
    uStack_222 = (ushort)((uint)uVar23 >> 8);
    local_220 = CONCAT11((char)iVar29,(char)((uint)uVar23 >> 0x18));
    uStack_21c = (undefined1)((uint)iVar27 >> 8);
    uStack_218 = (undefined1)((uint)iVar20 >> 8);
    uStack_215 = (undefined1)iVar28;
    uStack_216 = (undefined1)((uint)iVar19 >> 8);
    uStack_21e = CONCAT11((char)iVar27,(char)((uint)iVar29 >> 8));
    uStack_214 = (undefined1)((uint)iVar28 >> 8);
    uStack_21a = CONCAT11((char)iVar20,(uVar13 < 0xff) * (char)uVar13 - (uVar13 >= 0xff));
    uStack_217 = (undefined1)iVar19;
    uStack_213 = (undefined1)uVar17;
    uStack_212 = (undefined1)((uint)uVar17 >> 8);
    uStack_20b = (undefined1)iVar21;
    uStack_211 = (undefined1)((uint)uVar17 >> 0x10);
    uStack_210 = (undefined1)((uint)uVar17 >> 0x18);
    uStack_20e = (undefined1)((uint)uVar18 >> 8);
    uStack_20a = (undefined1)((uint)iVar21 >> 8);
    uStack_20d = (undefined1)((uint)uVar18 >> 0x10);
    uStack_207 = (undefined1)uVar8;
    uStack_209 = (undefined1)((uint)iVar21 >> 0x10);
    uStack_204 = (undefined1)((uint)iVar26 >> 8);
    uStack_20f = (undefined1)uVar18;
    uStack_20c = (undefined1)((uint)uVar18 >> 0x18);
    uStack_206 = (undefined1)((ushort)uVar8 >> 8);
    uStack_205 = (undefined1)iVar26;
    FUN_4200dc8c(6,param_2,&local_224,0x21);
    goto LAB_4200edaa;
  }
  if (bVar1 == 6) {
    uVar23 = FUN_42040780(&local_224);
    FUN_4200dc8c(6,param_2,&local_224,uVar23);
    goto LAB_4200edaa;
  }
  if (bVar1 == 7) {
    uVar23 = FUN_4204109c(&local_224);
  }
  else {
    if (bVar1 == 9) {
      if (param_4 == 1) goto LAB_4200edaa;
      bVar1 = param_3[1];
      if (bVar1 == 0) {
        uStack_22c = (ushort)uStack_22c._1_1_ << 8;
        uStack_22a = (ushort)uStack_22a._1_1_ << 8;
        uStack_228 = (uint)uVar6 << 8;
        FUN_4203ee20(&uStack_22c,&uStack_22a,&uStack_228);
        uStack_222 = CONCAT11((char)uStack_22a,(char)uStack_22c);
        local_224 = 9;
      }
      else {
        if (bVar1 == 1) {
          uStack_222 = FUN_4203eee0();
          local_224 = 0x109;
          FUN_4200dc8c(6,param_2,&local_224,4);
          goto LAB_4200edaa;
        }
        if (bVar1 == 2) {
          uStack_230 = 0;
          bStack_22f = 0;
          uStack_22e = 0;
          uStack_22c = 0;
          uStack_22a = 0;
          uStack_228 = (uint)uStack_228._2_2_ << 0x10;
          FUN_4203f1fc(&uStack_230,&uStack_22e,&uStack_22c,&uStack_22a,&uStack_228,&bStack_22f);
          uStack_21a = (ushort)(uStack_228 >> 8) & 0xff | (ushort)bStack_22f << 8;
          local_224 = 0x209;
          uStack_222 = CONCAT11((char)uStack_22e,uStack_230);
          local_220 = CONCAT11((char)uStack_22c,(char)((ushort)uStack_22e >> 8));
          uStack_21e = CONCAT11((char)uStack_22a,(char)((ushort)uStack_22c >> 8));
          uStack_21c = (undefined1)(uStack_22a >> 8);
          bStack_21b = (byte)uStack_228;
          FUN_4200dc8c(6,param_2,&local_224,0xc);
          goto LAB_4200edaa;
        }
        if (bVar1 == 4) {
          uVar9 = FUN_4203efbc();
          uVar7 = FUN_4203efd4();
          local_224 = 0x409;
          local_220 = CONCAT11(local_220._1_1_,uVar7);
          uStack_222 = uVar9;
          FUN_4200dc8c(6,param_2,&local_224,5);
          goto LAB_4200edaa;
        }
        if (bVar1 != 5) {
          if (bVar1 == 6) {
            uStack_22a = 0;
            uStack_228 = 0;
            FUN_4203f5fc(&uStack_22a,&uStack_228);
            local_224 = 0x609;
            uStack_222 = uStack_22a;
            local_220 = (undefined2)uStack_228;
            uStack_21e = uStack_228._2_2_;
            FUN_4200dc8c(6,param_2,&local_224,8);
          }
          goto LAB_4200edaa;
        }
        uStack_22c = (ushort)uStack_22c._1_1_ << 8;
        uStack_22a = (ushort)uStack_22a._1_1_ << 8;
        uStack_228 = (uint)uVar6 << 8;
        FUN_4203f1c8(&uStack_22c,&uStack_22a,&uStack_228);
        uStack_222 = CONCAT11((char)uStack_22a,(char)uStack_22c);
        local_224 = 0x509;
      }
      local_220 = CONCAT11(local_220._1_1_,(undefined1)uStack_228);
      FUN_4200dc8c(6,param_2,&local_224,5);
      goto LAB_4200edaa;
    }
    if (bVar1 == 0xb) {
      uVar23 = FUN_4200f9e4(&local_224);
    }
    else if (bVar1 == 10) {
      uVar23 = FUN_4204037c(&local_224);
    }
    else if (bVar1 == 0xc) {
      uVar23 = FUN_420412cc(&local_224);
    }
    else {
      if (bVar1 == 0xd) {
        if (param_4 == 1) goto LAB_4200edaa;
        uVar10 = FUN_420413e8(&DAT_3fcd5dc0,0x834,param_3[1]);
        puVar24 = &DAT_3fcd5dc0;
joined_r0x4200e8ca:
        if (uVar10 != 0) {
          FUN_4200dc8c(6,param_2,puVar24,
                       (uVar10 < 0x200) * uVar10 + (uint)(uVar10 >= 0x200) * 0x200 & 0xffff);
        }
        goto LAB_4200edaa;
      }
      if (bVar1 == 0xe) {
        uVar23 = FUN_42041d10(&local_224);
      }
      else {
        if (bVar1 == 0xf) {
          if (param_4 == 1) goto LAB_4200edaa;
          uVar10 = FUN_42041ea0(&DAT_3fcd59b0,0x410,param_3[1]);
          puVar24 = &DAT_3fcd59b0;
          goto joined_r0x4200e8ca;
        }
        if (bVar1 != 0x10) goto LAB_4200edaa;
        uVar23 = FUN_420418e8(&local_224);
      }
    }
  }
  FUN_4200dc8c(6,param_2,&local_224,uVar23);
LAB_4200edaa:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
