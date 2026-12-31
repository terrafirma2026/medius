/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203c2d4 FUN_4203c2d4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203c2d4(undefined4 param_1,uint param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint uVar5;
  bool bVar6;
  int *piVar7;
  uint uVar8;
  uint *puVar9;
  char *pcVar10;
  int iVar11;
  undefined1 *puVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  byte bStack_80;
  undefined4 uStack_7c;
  int local_70;
  undefined1 uStack_6c;
  undefined1 local_6b [69];
  ushort local_26;
  int local_24;

  uVar17 = 0;
  memw();
  param_2 = param_2 & 0xff;
  memw();
  local_24 = DAT_3fcc21a4;
  if (param_2 == 1) {
    memw();
    DAT_3fcc98ea = 0;
    FUN_4038289c();
    FUN_40382878();
    FUN_420309cc();
    FUN_40377638();
    if (DAT_3fcc9a10 == '\x01') {
      memw();
      uVar17 = USB_DIEPMSK_REG;
      memw();
      USB_DIEPMSK_REG = uVar17 | 0x2000;
    }
    memw();
    DAT_3fcc9a6c = DAT_3fcc9a6c + 1;
    memw();
    uVar19 = FUN_4037709c();
    DAT_3fcc9a0c = (undefined4)((ulonglong)uVar19 >> 0x20);
    DAT_3fcc9a08 = (undefined4)uVar19;
    memw();
    memw();
    memw();
    DAT_3fcb2122 = 10000;
    memw();
    DAT_3fcc99ff = 0;
    DAT_3fccde5c = 0;
    FUN_4038ebac();
    FUN_4038ebd0(&DAT_3fcb1418,0xffffffff);
    memw();
    DAT_3fcc4cab = 0;
    memw();
    DAT_3fcc4caa = 0;
    FUN_4038ebac();
    FUN_4038ecd8(&DAT_3fcb1418);
    FUN_4039c300();
    FUN_4037d74c(0,0);
    memw();
    DAT_3fcc47d0 = DAT_3fcc47d0 + 1;
    memw();
    memw();
    DAT_3fcc47c8 = 1;
    memw();
    DAT_3fcc5592 = 1;
    memw();
    DAT_3fcc5181 = 0;
    FUN_4039c20c();
    memw();
    DAT_3fcc4ada = 1;
    memw();
    DAT_3fcc5180 = 0;
    memw();
    DAT_3fcc5179 = 0;
    FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
    FUN_4202e74c();
    DAT_3fcc4c88 = 0;
    FUN_4202e904();
    FUN_403932ec(&DAT_3fcb1490);
    FUN_403932ec(&DAT_3fcb1878);
    FUN_403932ec(&DAT_3fcb1c60);
    memset(&DAT_3fcc4ac4,0,0x10);
    memw();
    DAT_3fcc4ac0 = 0;
    memw();
    DAT_3fcc4ada = 1;
    FUN_40398d24();
    FUN_4038ecd8(&DAT_3fcb2118);
    memw();
    if ((DAT_3fcc516a != '\0') && (DAT_3fcc516c != 0)) {
      local_70 = 0;
      memw();
      DAT_3fcc516a = '\0';
      FUN_4038f208(DAT_3fcc516c,&local_70);
      if (local_70 != 0) {
        FUN_4038e800();
      }
    }
    piVar7 = &DAT_3fcb13cc;
    uVar17 = 1;
    do {
      if ((*piVar7 != 0) && (0 < DAT_3fcc98e0)) {
        iVar16 = 0;
        while ((uint)(byte)(&DAT_3fcc98c8)[iVar16] != (uVar17 & 0xff)) {
          iVar16 = iVar16 + 1;
          if ((DAT_3fcc98e0 <= iVar16) || (iVar16 == 6)) goto LAB_4203c51e;
        }
        FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
        puVar9 = &USB_DIEPCTL0_REG + (uVar17 & 0xffff) * 8;
        memw();
        uVar13 = *puVar9;
        if ((uVar13 & 0x200000) != 0) {
          memw();
          *puVar9 = uVar13 & 0x3ff3ffff | 0x80000;
          memw();
          *puVar9 = uVar13 & 0x3fd3ffff | 0x80000;
          memw();
          *puVar9 = uVar13 & 0x3fd3ffff;
        }
        puVar9 = &USB_DOEPCTL0_REG + (uVar17 & 0xffff) * 8;
        memw();
        uVar13 = *puVar9;
        if ((uVar13 & 0x200000) != 0) {
          memw();
          *puVar9 = uVar13 & 0x3ff3ffff | 0x80000;
          memw();
          *puVar9 = uVar13 & 0x3fd3ffff | 0x80000;
          memw();
          *puVar9 = uVar13 & 0x3fd3ffff;
        }
        FUN_4038ecd8(&DAT_3fcb13c0);
      }
LAB_4203c51e:
      uVar17 = uVar17 + 1;
      piVar7 = piVar7 + 1;
    } while (uVar17 != 7);
    FUN_42032888(0,1);
    if (DAT_3fcc9a60 != 0) {
      local_70 = 0;
      FUN_40390db4(DAT_3fcc9a60,0,&local_70);
      if (local_70 != 0) {
        FUN_4038e800();
      }
    }
    goto LAB_4203cbf5;
  }
  if (param_2 != 7) {
    if (param_2 == 3) {
      FUN_4037d74c(8,0);
      goto LAB_4203cbf5;
    }
    if (param_2 == 4) {
      FUN_4037d74c(9,0);
      goto LAB_4203cbf5;
    }
    if (param_2 != 5) {
      if (param_2 == 6) {
        uVar17 = 0;
        FUN_4037d74c(2,0);
        uVar17 = uVar17 & 0xffffcfff;
        FUN_40382878();
        memw();
        if (DAT_3fcc3fb2 != '\0') {
          puVar12 = local_6b;
          iVar16 = 0x44;
          while( true ) {
            *puVar12 = 0;
            puVar12 = puVar12 + 1;
            if (iVar16 == 0 || (bool)((byte)(uVar17 >> 4) & 1)) break;
            iVar16 = iVar16 + -1;
          }
          uStack_6c = 0xb;
          FUN_40378490(&uStack_6c,1);
        }
        memw();
        DAT_3fcb2122 = 10000;
        memw();
        DAT_3fcc99ff = 0;
        memw();
        DAT_3fcc5181 = 0;
        FUN_4039c20c();
        memw();
        DAT_3fcc4ada = 1;
        if (DAT_3fcc49e4 != 0) {
          iVar16 = FUN_4038ebac();
          if (iVar16 == 0) {
            FUN_40390a78(DAT_3fcc49e4,0,4,1,0);
          }
          else {
            local_70 = 0;
            FUN_40390bd4(DAT_3fcc49e4,0,4,1,0,&local_70);
            if (local_70 != 0) {
              FUN_4038e800();
            }
          }
        }
        uVar19 = FUN_4037709c();
        FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
        DAT_3fcc4c88 = 0;
        FUN_4202e904();
        FUN_4202e8d8((int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
        FUN_4038ecd8(&DAT_3fcb2118);
      }
      else if ((param_2 - 9 & 0xff) < 2) {
        memw();
        bVar6 = param_2 - 9 == 0;
        local_70 = CONCAT31(local_70._1_3_,bVar6);
        if (DAT_3fcc3f8c == '\0') {
          FUN_420308f0(4,0xffffffff);
          bVar6 = true;
          if ((char)local_70 == '\0') {
            bVar6 = false;
          }
        }
        memw();
        memw();
        DAT_3fcc5179 = bVar6;
        FUN_4039c7b4(0x42,&local_70,1,DAT_3fcc9a5c,0xffffffff);
      }
      goto LAB_4203cbf5;
    }
    uVar17 = 0;
    FUN_4037d74c(1,0);
    memw();
    DAT_3fcc5181 = 1;
    uVar17 = uVar17 & 0xffffcfff;
    FUN_4039c20c();
    memw();
    DAT_3fcc5180 = 0;
    uVar17 = uVar17 & 0xffffcfff;
    FUN_4038289c();
    uVar17 = uVar17 & 0xffffcfff;
    FUN_40382878();
    if (DAT_3fcc49e4 != 0) {
      uVar17 = uVar17 & 0xffffcfff;
      iVar16 = FUN_4038ebac();
      if (iVar16 == 0) {
        uVar17 = uVar17 & 0xffffcfff;
        FUN_40390a78(DAT_3fcc49e4,0,4,1,0);
      }
      else {
        local_70 = 0;
        uVar17 = uVar17 & 0xffffcfff;
        FUN_40390bd4(DAT_3fcc49e4,0,4,1,0,&local_70);
        if (local_70 != 0) {
          uVar17 = uVar17 & 0xffffcfff;
          FUN_4038e800();
        }
      }
    }
    uVar17 = uVar17 & 0xffffcfff;
    iVar16 = FUN_4038ebac();
    if (iVar16 == 0) {
      uVar17 = uVar17 & 0xffffcfff;
      FUN_4038c384();
    }
    else {
      uVar17 = uVar17 & 0xffffcfff;
      FUN_403856b4();
    }
    uVar17 = uVar17 & 0xffffcfff;
    FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
    uVar17 = uVar17 & 0xffffcfff;
    memset(&DAT_3fcc4ac4,0,0x10);
    memw();
    DAT_3fcc4ac0 = 0;
    DAT_3fcc4c88 = 0;
    uVar17 = uVar17 & 0xffffcfff;
    FUN_4202e904();
    uVar17 = uVar17 & 0xffffcfff;
    FUN_4038ecd8(&DAT_3fcb2118);
    uVar17 = uVar17 & 0xffffcfff;
    FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
    memw();
    if ((DAT_3fcc4385 == '\0') || ((char)DAT_3fcc43e6 != '\0')) {
LAB_4203ca40:
      FUN_4038ecd8(&DAT_3fcb13c0);
    }
    else {
      uVar17 = uVar17 & 0xffffcfff;
      iVar16 = FUN_4203bffc();
      if (iVar16 == 0) goto LAB_4203ca40;
      uVar17 = uVar17 & 0xffffcfff;
      FUN_4038ecd8(&DAT_3fcb13c0);
      puVar12 = local_6b;
      iVar16 = 0x44;
      while( true ) {
        *puVar12 = 0;
        puVar12 = puVar12 + 1;
        if (iVar16 == 0 || (bool)((byte)(uVar17 >> 4) & 1)) break;
        iVar16 = iVar16 + -1;
      }
      uStack_6c = 0xb;
      FUN_40378490(&uStack_6c,1);
    }
    FUN_42032888(0,1);
    goto LAB_4203cbf5;
  }
  memw();
  if (DAT_3fcc3f8c == '\0') {
    uVar17 = 0;
    FUN_420308f0(0xb,0xffffffff);
  }
  uVar13 = DAT_3fcc9a5c;
  memw();
  uVar17 = uVar17 & 0xffffcfff;
  FUN_403969d4(&DAT_3fcc4cd8,1,0);
  memw();
  if (DAT_3fcc4cbc == 0) {
LAB_4203c5e5:
    memw();
    uVar8 = (uint)DAT_3fcc4cbc;
    if (uVar8 == 0) {
      uVar17 = uVar17 & 0xffffcfff;
      uStack_7c = FUN_4202fd00(0);
      bStack_80 = 0xff;
      uVar5 = 0xffffffff;
LAB_4203c601:
      uVar14 = 4;
      uVar15 = uVar8;
    }
    else {
      uVar5 = 0xffffffff;
      uVar15 = (uint)DAT_3fccdcc0;
      bStack_80 = 0xff;
      uVar14 = 3;
      uStack_7c = 0xffffffff;
    }
  }
  else {
    memw();
    uVar17 = uVar17 & 0xffffcfff;
    uVar5 = FUN_4039b6b4(DAT_3fcc4cbc);
    if ((uVar5 == 0xffffffff) ||
       (0x2000 < (uint)(ushort)(&DAT_3fccdccc)[uVar5] + (uint)(ushort)(&DAT_3fccdcc4)[uVar5]))
    goto LAB_4203c5e5;
    memw();
    uVar8 = (uint)DAT_3fcc4cbc;
    uVar17 = uVar17 & 0xffffcfff;
    uStack_7c = FUN_4202fd00(0);
    bStack_80 = (byte)uVar5;
    if (uVar8 == 0) goto LAB_4203c601;
    uVar14 = 3;
    uVar15 = uVar5;
  }
  uVar17 = uVar17 & 0xffffcfff;
  FUN_4037d74c(uVar14,uVar15,0);
  memw();
  DAT_3fcc47cc = DAT_3fcc47cc + 1;
  memw();
  memw();
  DAT_3fcc5181 = 0;
  uVar17 = uVar17 & 0xffffcfff;
  FUN_4039c20c();
  memw();
  DAT_3fcc4ada = 1;
  uVar17 = uVar17 & 0xffffcfff;
  FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
  uVar17 = uVar17 & 0xffffcfff;
  FUN_4202e74c();
  uVar17 = uVar17 & 0xffffcfff;
  FUN_403932ec(&DAT_3fcb1490);
  uVar17 = uVar17 & 0xffffcfff;
  FUN_403932ec(&DAT_3fcb1878);
  uVar17 = uVar17 & 0xffffcfff;
  FUN_403932ec(&DAT_3fcb1c60);
  uVar17 = uVar17 & 0xffffcfff;
  memset(&DAT_3fcc4ac4,0,0x10);
  memw();
  DAT_3fcc4ac0 = 0;
  uVar17 = uVar17 & 0xffffcfff;
  FUN_4038ecd8(&DAT_3fcb2118);
  if (uVar8 == 0) {
    if (uVar5 != 0xffffffff) goto LAB_4203c6cf;
    memw();
    local_26 = 0xfa;
    DAT_3fcb13e4 = uVar5;
    FUN_4039c7b4(0x24,&local_26,2,uVar13,uStack_7c);
    FUN_42032888(1,0);
    FUN_42030478(PTR_DAT_3fcb215c,DAT_3fccdb3a,0,0);
  }
  else {
    pcVar10 = &DAT_3fcc98f0;
    iVar16 = 0xff;
    while (*pcVar10 == '\0') {
      pcVar10 = pcVar10 + 1;
      if (iVar16 == 0 || (bool)((byte)(uVar17 >> 4) & 1)) {
        if (uVar5 == 0xffffffff) goto LAB_4203c6c0;
        goto LAB_4203c6cf;
      }
      iVar16 = iVar16 + -1;
    }
    memw();
    DAT_3fcc98e8 = '\x01';
    if (uVar5 != 0xffffffff) {
LAB_4203c6cf:
      if (DAT_3fccdcc0 == uVar5) {
        local_26 = (ushort)bStack_80;
        iVar16 = FUN_4039c7b4(0x24,&local_26,2,uVar13,uStack_7c);
        if (iVar16 != 0) {
          memw();
          memw();
          DAT_3fcb13e4 = uVar13;
          DAT_3fcc47c6 = bStack_80;
        }
      }
      else {
        if (DAT_3fcc5174 != 0) {
          FUN_4038f384(DAT_3fcc5174,0xffffffff);
        }
        uVar3 = DAT_3fccdb3a;
        puVar1 = PTR_DAT_3fcb215c;
        memw();
        DAT_3fcc98ec = 1;
        uVar19 = FUN_4037709c();
        while (memw(), DAT_3fcc98e9 != '\0') {
          uVar18 = FUN_4037709c();
          uVar17 = (uint)((uint)uVar18 < (uint)uVar19);
          uVar15 = (int)((ulonglong)uVar18 >> 0x20) - (int)((ulonglong)uVar19 >> 0x20);
          if ((0 < (int)(uVar15 - uVar17)) ||
             ((uVar15 == uVar17 && (999 < (uint)uVar18 - (uint)uVar19)))) break;
        }
        PTR_DAT_3fcb215c = &DAT_3fcb6880 + (ushort)(&DAT_3fccdccc)[uVar5];
        DAT_3fccdb3a = (&DAT_3fccdcc4)[uVar5];
        DAT_3fccdcc0 = bStack_80;
        memset(&DAT_3fcc98f0,0,0x100);
        uVar4 = DAT_3fccdb3a;
        puVar2 = PTR_DAT_3fcb215c;
        memw();
        DAT_3fcc98e8 = '\0';
        memw();
        DAT_3fcc47c8 = 1;
        memw();
        DAT_3fcc5592 = 1;
        FUN_42030478(puVar1,uVar3,0);
        FUN_42030478(puVar2,uVar4,1,0);
        FUN_42030478(puVar2,uVar4,1);
        FUN_4202f1b0();
        FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
        iVar11 = 0;
        iVar16 = 0x10;
        do {
          memw();
          (&DAT_3fcb213c)[iVar11] = 0xfe;
          iVar11 = iVar11 + 1;
          iVar16 = iVar16 + -1;
        } while (iVar16 != 0);
        DAT_3fccde5c = 0;
        FUN_4038ecd8(&DAT_3fcb2118);
        local_26 = (ushort)bStack_80;
        iVar16 = FUN_4039c7b4(0x24,&local_26,2,uVar13,uStack_7c);
        if (iVar16 != 0) {
          memw();
          memw();
          DAT_3fcb13e4 = uVar13;
          DAT_3fcc47c6 = bStack_80;
        }
        memw();
        DAT_3fcc98eb = '\x01';
      }
      if (uVar8 == 0) goto LAB_4203c8f7;
    }
LAB_4203c6c0:
    memw();
    if ((DAT_3fcc98e8 == '\0') && (memw(), DAT_3fcc98eb == '\0')) {
      FUN_4039ba14();
      FUN_4039a8dc();
    }
  }
LAB_4203c8f7:
  memw();
  if (((DAT_3fcc98eb != '\0') && (iVar16 = FUN_4038b0e0(0), iVar16 != 0)) &&
     (memw(), DAT_3fcc98eb != '\0')) {
    FUN_42036e10();
  }
  memw();
  DAT_3fcc98ea = 0;
LAB_4203cbf5:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
