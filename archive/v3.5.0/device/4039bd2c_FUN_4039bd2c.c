/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039bd2c FUN_4039bd2c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4039bd2c(void)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  undefined8 uVar14;
  undefined1 uStack_7d;
  char acStack_7c [4];
  undefined4 uStack_78;
  undefined2 uStack_74;
  undefined1 auStack_72 [78];
  undefined4 uStack_24;

  memw();
  memw();
  uStack_24 = DAT_3fcc21a4;
  do {
    FUN_403908dc(0,1,0xffffffff);
LAB_4039bd59:
    FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
    memw();
    if (DAT_3fcc47c4 != 0) {
      memw();
      uVar9 = 0;
      if (DAT_3fcc47c4 == 0) {
        memw();
LAB_4039c1e0:
        memw();
        memcpy(&DAT_3fcc3284,&DAT_3fcb3f38 + (DAT_3fcc47c5 & 0xf) * 99,99);
      }
      else {
        do {
          memw();
          if ((&DAT_3fcb3f3a)[(uVar9 + DAT_3fcc47c5 & 0xf) * 99] == '\0') {
            memw();
            if (DAT_3fcc47c4 != uVar9) {
              memw();
              memcpy(&DAT_3fcc3284,&DAT_3fcb3f38 + (uVar9 + DAT_3fcc47c5 & 0xf) * 99,99);
              uVar12 = uVar9;
              goto joined_r0x4039bdea;
            }
            goto LAB_4039c1e0;
          }
          memw();
          uVar9 = uVar9 + 1 & 0xff;
        } while (uVar9 < DAT_3fcc47c4);
        memw();
        if (uVar9 == DAT_3fcc47c4) goto LAB_4039c1e0;
        memw();
        memcpy(&DAT_3fcc3284,&DAT_3fcb3f38 + (uVar9 + DAT_3fcc47c5 & 0xf) * 99,99);
        do {
          memw();
          memw();
          memcpy(&DAT_3fcb3f38 + (uVar9 + DAT_3fcc47c5 & 0xf) * 99,
                 &DAT_3fcb3f38 + ((DAT_3fcc47c5 + uVar9) - 1 & 0xf) * 99,99);
          uVar9 = uVar9 - 1;
          uVar12 = uVar9 & 0xff;
joined_r0x4039bdea:
        } while (uVar12 != 0);
      }
      memw();
      DAT_3fcc47c5 = DAT_3fcc47c5 + 1 & 0xf;
      memw();
      memw();
      DAT_3fcc47c4 = DAT_3fcc47c4 - 1;
      memw();
      FUN_4038ecd8(&DAT_3fcb2118);
      uVar3 = DAT_3fcc3284;
      uVar12 = (uint)DAT_3fcc3285;
      uVar9 = DAT_3fcc3287 & 0xf;
      FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
      uVar14 = FUN_4037709c();
      DAT_3fcc47bc = (undefined4)((ulonglong)uVar14 >> 0x20);
      DAT_3fcc47b8 = (undefined4)uVar14;
      memw();
      memw();
      iVar5 = FUN_40378de8(DAT_3fcc3287);
      FUN_4038ecd8(&DAT_3fcb2118);
      if (iVar5 != 0) break;
      iVar5 = FUN_40379580(&DAT_3fcc3287,uVar12);
      if (iVar5 == 0) {
LAB_4039c001:
        iVar5 = FUN_403773e8(&DAT_3fcc3287,uVar12);
        if (iVar5 == 0) break;
        FUN_4039dc88(&DAT_3fcc3287,uVar12);
      }
      else {
        memw();
        DAT_3fcc98e9 = 1;
        iVar5 = FUN_40379580(&DAT_3fcc3287,uVar12);
        uVar4 = DAT_3fcc3288;
        if (iVar5 == 0) {
LAB_4039bfbe:
          memw();
          DAT_3fcc98e9 = 0;
          goto LAB_4039c001;
        }
        uVar7 = uVar12 - 6 & 0xffff;
        iVar5 = FUN_40379448(DAT_3fcc3287,0);
        if (iVar5 == 0) {
          uVar6 = FUN_40377328(DAT_3fcc3287);
          if (5 < uVar6) {
            memw();
            DAT_3fcc98e9 = 0;
            goto LAB_4039c001;
          }
          uVar10 = DAT_3fcc328c >> 1 & 1;
          iVar5 = (uVar7 < 0x40) * uVar7 + (uint)(uVar7 >= 0x40) * 0x40;
          FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
          uVar7 = (uint)(char)(&DAT_3fcb2184)[uVar6];
          if (uVar7 < 6) {
            uVar14 = FUN_4037709c();
            memw();
            memw();
            if (((&DAT_3fcce158)[uVar7 * 0x106] != (&DAT_3fcce15c)[uVar7 * 0x106]) &&
               ((&DAT_3fcce230)[uVar7 * 0x106] == 0 && (&DAT_3fcce234)[uVar7 * 0x106] == 0)) {
              *(undefined8 *)(&DAT_3fcce230 + uVar7 * 0x106) = uVar14;
            }
          }
          FUN_4038ecd8(&DAT_3fcb2118);
          FUN_4039b440(acStack_7c,4,0,(&DAT_3fcca498)[uVar6],uVar10 * 2,uVar4,0x3fcc328d,iVar5);
          memw();
          uStack_7d = 0;
          iVar5 = FUN_4037c814(uVar6,0x3fcc328d,iVar5,0,0,0,acStack_7c,0,0,uVar10,&uStack_7d,1,
                               0xffffffff);
          if (iVar5 == 0) goto LAB_4039bfbe;
          if ((acStack_7c[0] != '\0') &&
             (iVar5 = FUN_4039b0c0(4,uStack_78,0x16,auStack_72,uStack_74), iVar5 != 0)) {
            FUN_4039b5fc();
          }
          memw();
          DAT_3fcc98e9 = 0;
        }
        else {
          iVar5 = FUN_403a0a24(DAT_3fcc3287,uVar4,0x3fcc328d,uVar7,DAT_3fcc328c & 0xff);
          memw();
          DAT_3fcc98e9 = 0;
          if (iVar5 == 0) goto LAB_4039c001;
        }
      }
      goto LAB_4039c17e;
    }
    FUN_4038ecd8(&DAT_3fcb2118);
  } while( true );
  FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
  cVar2 = (&DAT_3fcc4a24)[uVar9];
  if (cVar2 != -1) {
    (&DAT_3fcc4a24)[uVar9] = cVar2 + '\x01';
  }
  FUN_4038ecd8(&DAT_3fcb2118);
  iVar5 = FUN_42027a20(0x10,uVar3,&DAT_3fcc3287,uVar12);
  if (iVar5 == 0) {
    uVar14 = FUN_4037709c();
    iVar8 = (int)((ulonglong)uVar14 >> 0x20);
    uVar12 = (uint)uVar14;
    iVar5 = FUN_40379448(DAT_3fcc3287,0);
    FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
    cVar2 = (&DAT_3fcc4a24)[uVar9];
    if (cVar2 != '\0') {
      (&DAT_3fcc4a24)[uVar9] = cVar2 + -1;
    }
    if (iVar5 == 0) {
      memw();
      DAT_3fcc9740 = DAT_3fcc9740 + 1;
      memw();
    }
    else {
      memw();
      DAT_3fcc9f38 = DAT_3fcc9f38 + 1;
      memw();
    }
    uVar7 = FUN_4037718c(DAT_3fcc3287);
    if (0 < DAT_3fcca4c0) {
      pbVar11 = &DAT_3fcca490;
      iVar5 = 0;
      while (bVar1 = *pbVar11, pbVar11 = pbVar11 + 1, bVar1 != uVar7) {
        iVar5 = iVar5 + 1;
        if ((DAT_3fcca4c0 <= iVar5) || (iVar5 == 6)) goto LAB_4039c178;
      }
      cVar2 = (&DAT_3fcb2184)[iVar5];
      if ((uint)(int)cVar2 < 6) {
        FUN_40377dc0(&DAT_3fccdeb0 + cVar2 * 0x418,DAT_3fcca4c0,uVar12,iVar8,0);
        FUN_4037c084(iVar5,0);
        memw();
        memw();
        iVar13 = 0;
        if (DAT_3fcc4c68 != 0 || DAT_3fcc4c6c != 0) {
          memw();
          memw();
          if (((int)((iVar8 - DAT_3fcc4c6c) - (uint)(uVar12 < DAT_3fcc4c68)) < 1) &&
             ((iVar8 - DAT_3fcc4c6c != (uint)(uVar12 < DAT_3fcc4c68) ||
              (uVar12 - DAT_3fcc4c68 < 3000)))) {
            iVar13 = -((1 < DAT_3fcc4c89) - 1);
          }
          else {
            iVar13 = 0;
          }
        }
        FUN_4037a6f0(&DAT_3fccdeb0 + cVar2 * 0x418,iVar13,uVar12,iVar8,(&DAT_3fcca484)[iVar5]);
      }
    }
LAB_4039c178:
    FUN_4038ecd8(&DAT_3fcb2118);
LAB_4039c17e:
    FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
    cVar2 = (&DAT_3fcc4c30)[uVar9];
    if (cVar2 != '\0') {
      (&DAT_3fcc4c30)[uVar9] = cVar2 + -1;
    }
    FUN_4037709c();
    iVar5 = FUN_42033e00();
    FUN_4038ecd8(&DAT_3fcb2118);
    if (iVar5 != 0) {
      FUN_4038c384();
    }
  }
  goto LAB_4039bd59;
}
