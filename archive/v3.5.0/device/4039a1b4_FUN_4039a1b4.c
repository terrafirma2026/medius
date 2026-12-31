/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039a1b4 FUN_4039a1b4 */

void FUN_4039a1b4(int param_1,int param_2)

{
  byte *pbVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  byte bVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  byte *pbVar17;
  uint uVar18;
  uint uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  uint uStack_48;
  uint uStack_40;
  char acStack_2b [7];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  memw();
  DAT_3fcc98ed = 1;
  uVar19 = 0;
  uVar20 = FUN_4037709c();
  while (memw(), DAT_3fcc98e9 != '\0') {
    uVar19 = uVar19 & 0xffffcfff;
    uVar21 = FUN_4037709c();
    uVar18 = (uint)((uint)uVar21 < (uint)uVar20);
    uVar13 = (int)((ulonglong)uVar21 >> 0x20) - (int)((ulonglong)uVar20 >> 0x20);
    if ((0 < (int)(uVar13 - uVar18)) || ((uVar13 == uVar18 && (999 < (uint)uVar21 - (uint)uVar20))))
    break;
  }
  uVar19 = uVar19 & 0xffffcfff;
  memcpy(&DAT_3fcc3614,&DAT_3fcc98f0,0x100);
  uVar18 = (uint)DAT_3fccdb3a;
  if ((uint)-(int)(PTR_DAT_3fcb215c + -0x3fcb8880) < (uint)DAT_3fccdb3a) {
    uVar18 = -(int)(PTR_DAT_3fcb215c + -0x3fcb8880);
  }
  uVar15 = 0;
  pbVar12 = &DAT_3fcc3614;
  uVar18 = uVar18 & 0xffff;
  uVar13 = 0;
  do {
    if ((((*(uint *)((uVar15 >> 5 & 7) * 4 + param_1) & 1 << ((byte)uVar15 & 0x1f)) != 0) &&
        (PTR_DAT_3fcb215c + -0x3fcb6880 < (undefined *)0x2000)) && (1 < uVar18)) {
      bVar6 = false;
      uStack_48 = 0;
      uVar7 = 0;
      do {
        pbVar16 = PTR_DAT_3fcb215c + uVar7;
        uVar14 = (uint)*pbVar16;
        if ((uVar14 < 2) || (uVar18 < uVar14 + uVar7)) break;
        if ((pbVar16[1] == 4) && (8 < uVar14)) {
          bVar6 = false;
          if ((uint)pbVar16[2] == (uVar15 & 0xff)) {
            bVar6 = pbVar16[3] == *pbVar12;
          }
        }
        else if (((pbVar16[1] == 5) && (6 < uVar14)) && (bVar6)) {
          bVar11 = pbVar16[2];
          if (((char)bVar11 < '\0') && ((pbVar16[3] & 3) != 0)) {
            if ((bVar11 & 0xf) != 0) {
              uStack_48 = uStack_48 | 1 << 0x20 - (0x20 - (bVar11 & 0xf)) & 0xffffU;
            }
          }
        }
        uVar7 = uVar14 + uVar7 & 0xffff;
      } while (uVar7 + 1 < uVar18);
      uVar13 = uStack_48 | uVar13;
    }
    uVar15 = uVar15 + 1;
    pbVar12 = pbVar12 + 1;
  } while (uVar15 != 0x100);
  acStack_2b[1] = '\0';
  acStack_2b[2] = '\0';
  acStack_2b[3] = '\0';
  acStack_2b[4] = '\0';
  acStack_2b[5] = '\0';
  acStack_2b[6] = '\0';
  uVar19 = uVar19 & 0xffffcfff;
  FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
  if (DAT_3fcca4c0 < 1) {
    uStack_48 = 0;
    uStack_40 = 0;
  }
  else {
    uStack_40 = 0;
    uStack_48 = 0;
    iVar8 = 0;
    do {
      uVar15 = *(uint *)((uint)((byte)(&DAT_3fcca498)[iVar8] >> 5) * 4 + param_1) >>
               ((byte)(&DAT_3fcca498)[iVar8] & 0x1f);
      uVar18 = uVar15 & 1;
      if ((uVar15 & 1) != 0) {
        cVar2 = (&DAT_3fcb2184)[iVar8];
        acStack_2b[iVar8 + 1] = (&DAT_3fcca490)[iVar8];
        uStack_40 = uVar18;
        if ((uint)(int)cVar2 < 6) {
          iVar10 = cVar2 * 0x418;
          uVar15 = (uint)(byte)(&DAT_3fccde94)[iVar10];
          memw();
          (&DAT_3fccdea7)[iVar10] = 0;
          uVar19 = uVar19 & 0xffffcfff;
          uStack_40 = FUN_4039952c(uVar15);
          if (uStack_40 == 0) {
            uStack_40 = uVar18;
          }
          else {
            uVar19 = uVar19 & 0xffffcfff;
            FUN_40388270(0,uVar15 & 0xf | 0x80);
            uStack_48 = uStack_48 | 1 << 0x20 - (0x20 - (uVar15 & 0xf)) & 0xffffU;
          }
        }
      }
      iVar8 = iVar8 + 1;
    } while ((iVar8 < DAT_3fcca4c0) && (iVar8 != 6));
  }
  uVar18 = 1;
  do {
    if (((uVar13 & 1 << ((byte)uVar18 & 0x1f)) != 0) &&
       (uVar15 = uStack_48 >> (uVar18 & 0x1f), (uVar15 & 1) == 0)) {
      uVar7 = (uVar18 | 0xffffff80) & 0xff;
      uVar19 = uVar19 & 0xffffcfff;
      iVar8 = FUN_4039952c(uVar7);
      if (iVar8 != 0) {
        uVar19 = uVar19 & 0xffffcfff;
        FUN_40388270(uVar15 & 1,uVar7);
        uStack_48 = uStack_48 | 1 << 0x20 - (0x20 - (uVar18 & 0x1f)) & 0xffffU;
      }
    }
    uVar18 = uVar18 + 1;
  } while (uVar18 != 0x10);
  uVar19 = uVar19 & 0xffffcfff;
  FUN_4038ecd8(&DAT_3fcb2118);
  uVar19 = uVar19 & 0xffffcfff;
  FUN_40398bc8(uStack_48);
  uVar19 = uVar19 & 0xffffcfff;
  uVar9 = FUN_4037709c();
  uVar19 = uVar19 & 0xffffcfff;
  FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
  if (DAT_3fcca4c0 < 1) {
    uVar18 = 0;
LAB_4039a4e6:
    bVar11 = 1;
    do {
      if ((uVar13 & 1 << (bVar11 & 0x1f)) != 0) {
        iVar8 = uVar18 * 0x43;
        uVar19 = uVar19 & 0xffffcfff;
        iVar10 = FUN_40399590(bVar11 | 0x80,&DAT_3fcc32f3 + iVar8,&DAT_3fcc32f2 + iVar8,
                              &DAT_3fcc32f1 + iVar8);
        if (iVar10 != 0) {
          (&DAT_3fcc32f0)[iVar8] = bVar11 | 0x80;
          uVar18 = uVar18 + 1;
        }
      }
    } while ((bVar11 != 0xf) && (bVar11 = bVar11 + 1, uVar18 != 0xc));
    uVar19 = uVar19 & 0xffffcfff;
    FUN_4038ecd8(&DAT_3fcb2118);
    memw();
    if (((DAT_3fcc51ca & 0x200) == 0) || ((int)uVar18 < 1)) goto LAB_4039a5f6;
  }
  else {
    iVar8 = 0;
    uVar18 = 0;
    do {
      if (((*(uint *)((uint)((byte)(&DAT_3fcca498)[iVar8] >> 5) * 4 + param_1) &
           1 << ((&DAT_3fcca498)[iVar8] & 0x1f)) != 0) &&
         ((uint)(int)(char)(&DAT_3fcb2184)[iVar8] < 6)) {
        iVar10 = (uVar18 & 0xffff) * 0x43;
        uVar19 = uVar19 & 0xffffcfff;
        iVar10 = FUN_40399590((&DAT_3fccde94)[(char)(&DAT_3fcb2184)[iVar8] * 0x418],
                              &DAT_3fcc32f3 + iVar10,&DAT_3fcc32f2 + iVar10,&DAT_3fcc32f1 + iVar10);
        if (iVar10 != 0) {
          (&DAT_3fcc32f0)[uVar18 * 0x43] = (&DAT_3fcca490)[iVar8];
          uVar18 = uVar18 + 1;
        }
      }
      iVar8 = iVar8 + 1;
      if ((DAT_3fcca4c0 <= iVar8) || (iVar8 == 6)) {
        if (uVar18 != 0xc) goto LAB_4039a4e6;
        break;
      }
    } while (uVar18 != 0xc);
    uVar19 = uVar19 & 0xffffcfff;
    FUN_4038ecd8(&DAT_3fcb2118);
    memw();
    if ((DAT_3fcc51ca & 0x200) == 0) goto LAB_4039a5f6;
  }
  pbVar12 = &DAT_3fcc32f0;
  do {
    pbVar16 = pbVar12 + 2;
    pbVar1 = pbVar12 + 1;
    bVar11 = *pbVar12;
    pbVar17 = pbVar12 + 3;
    pbVar12 = pbVar12 + 0x43;
    uVar19 = uVar19 & 0xffffcfff;
    FUN_4037d87c(9,bVar11 & 0xf,1,(*pbVar16 == 0) * '\x02' | *pbVar1,uVar9,1,pbVar17,*pbVar16,1);
  } while (&DAT_3fcc32f0 + (uVar18 & 0xffff) * 0x43 != pbVar12);
LAB_4039a5f6:
  uVar18 = 0;
  do {
    if ((*(uint *)((uVar18 >> 5 & 7) * 4 + param_1) & 1 << ((byte)uVar18 & 0x1f)) != 0) {
      (&DAT_3fcc98f0)[uVar18] = *(undefined1 *)(param_2 + uVar18);
      uVar19 = uVar19 & 0xffffcfff;
      FUN_40399f7c(uVar18,(&DAT_3fcc3614)[uVar18],0);
    }
    uVar18 = uVar18 + 1;
  } while (uVar18 != 0x100);
  uVar18 = 0;
  do {
    if ((*(uint *)((uVar18 >> 5 & 7) * 4 + param_1) & 1 << ((byte)uVar18 & 0x1f)) != 0) {
      uVar19 = uVar19 & 0xffffcfff;
      FUN_40399f7c(uVar18,*(undefined1 *)(param_2 + uVar18),0);
    }
    uVar18 = uVar18 + 1;
  } while (uVar18 != 0x100);
  uVar18 = 0;
  do {
    if ((*(uint *)((uVar18 >> 5 & 7) * 4 + param_1) & 1 << ((byte)uVar18 & 0x1f)) != 0) {
      uVar19 = uVar19 & 0xffffcfff;
      FUN_40399f7c(uVar18,*(undefined1 *)(param_2 + uVar18),1);
    }
    uVar18 = uVar18 + 1;
  } while (uVar18 != 0x100);
  uVar19 = uVar19 & 0xffffcfff;
  FUN_42034568(0);
  uVar19 = uVar19 & 0xffffcfff;
  FUN_42032a54(param_1);
  if (uStack_40 != 0) {
    if (DAT_3fcca4c0 < 1) {
      uVar19 = uVar19 & 0xffffcfff;
      FUN_42032474(DAT_3fcb1488);
    }
    else {
      bVar6 = false;
      iVar8 = 1;
      bVar4 = false;
      do {
        if ((*(uint *)((uint)((byte)(&DAT_3fcca497)[iVar8] >> 5) * 4 + param_1) &
            1 << ((&DAT_3fcca497)[iVar8] & 0x1f)) != 0) {
          bVar4 = (bool)(bVar4 | ((&DAT_3fcca48f)[iVar8] == '\0') != (acStack_2b[iVar8] == '\0'));
          bVar6 = (bool)(bVar6 | (&DAT_3fcca48f)[iVar8] != acStack_2b[iVar8]);
        }
        bVar5 = iVar8 < DAT_3fcca4c0;
        bVar3 = iVar8 != 6;
        iVar8 = iVar8 + 1;
      } while (bVar5 && bVar3);
      if (bVar4) {
        uVar19 = uVar19 & 0xffffcfff;
        FUN_420365a0(bVar5 && bVar3,1);
      }
      else {
        uVar19 = uVar19 & 0xffffcfff;
        FUN_42032474(DAT_3fcb1488);
      }
      if (bVar6) {
        uVar19 = uVar19 & 0xffffcfff;
        FUN_4039c20c();
        uVar19 = uVar19 & 0xffffcfff;
        FUN_4203010c();
      }
    }
  }
  uVar18 = 0;
  do {
    if ((*(uint *)((uVar18 >> 5 & 7) * 4 + param_1) & 1 << ((byte)uVar18 & 0x1f)) != 0) {
      uVar19 = uVar19 & 0xffffcfff;
      FUN_40399f7c(uVar18,*(undefined1 *)(param_2 + uVar18),2);
    }
    uVar18 = uVar18 + 1;
  } while (uVar18 != 0x100);
  uVar19 = uVar19 & 0xffffcfff;
  FUN_4037709c();
  uVar19 = uVar19 & 0xffffcfff;
  FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
  if (DAT_3fcca4c0 < 1) {
    bVar6 = false;
  }
  else {
    iVar8 = 0;
    bVar6 = false;
    do {
      if ((*(uint *)((uint)((byte)(&DAT_3fcca498)[iVar8] >> 5) * 4 + param_1) &
          1 << ((&DAT_3fcca498)[iVar8] & 0x1f)) != 0) {
        bVar11 = (&DAT_3fcca490)[iVar8];
        uVar18 = (byte)acStack_2b[iVar8 + 1] & 0xf;
        uVar13 = bVar11 & 0xf;
        bVar4 = (bVar11 & 0xf) != 0;
        bVar3 = (acStack_2b[iVar8 + 1] & 0xfU) != 0;
        if ((uVar18 != uVar13 && (bVar3 && bVar4)) &&
           (((uint)DAT_3fcc4c50 & 1 << (sbyte)uVar18) != 0)) {
          DAT_3fcc4c50 = DAT_3fcc4c50 | (ushort)(1 << 0x20 - (0x20 - (bVar11 & 0xf)));
          (&DAT_3fcc4c54)[uVar13] = (&DAT_3fcc4c54)[uVar18];
          bVar6 = uVar18 != uVar13 && (bVar3 && bVar4);
        }
        uVar18 = (uint)(char)(&DAT_3fcb2184)[iVar8];
        if (uVar18 < 6) {
          iVar10 = uVar18 * 0x418;
          memw();
          (&DAT_3fccdea6)[iVar10] = 0;
          memw();
          (&DAT_3fccdea7)[iVar10] = 0;
          memw();
          (&DAT_3fccdea8)[iVar10] = 0;
          memw();
          if (((DAT_3fcc5181 == '\0') && ((&DAT_3fcce154)[iVar10] == '\0')) &&
             ((&DAT_3fcce150)[iVar10] != '\0')) {
            uVar19 = uVar19 & 0xffffcfff;
            FUN_40379ec4(&DAT_3fccdeb0 + uVar18 * 0x418);
          }
        }
      }
      iVar8 = iVar8 + 1;
    } while ((iVar8 < DAT_3fcca4c0) && (iVar8 != 6));
  }
  pbVar12 = &DAT_3fccde94;
  iVar8 = 5;
  while( true ) {
    if (pbVar12[6] == 0) {
      bVar11 = *pbVar12;
      uVar18 = pbVar12[5] & 0xf;
      uVar13 = bVar11 & 0xf;
      bVar4 = (bVar11 & 0xf) != 0 && (pbVar12[5] & 0xf) != 0;
      if ((uVar18 != uVar13 && bVar4) && (((uint)DAT_3fcc4c50 & 1 << (sbyte)uVar18) != 0)) {
        DAT_3fcc4c50 = DAT_3fcc4c50 | (ushort)(1 << 0x20 - (0x20 - (bVar11 & 0xf)));
        (&DAT_3fcc4c54)[uVar13] = (&DAT_3fcc4c54)[uVar18];
        bVar6 = uVar18 != uVar13 && bVar4;
      }
    }
    pbVar12 = pbVar12 + 0x418;
    if (iVar8 == 0 || (bool)((byte)(uVar19 >> 4) & 1)) break;
    iVar8 = iVar8 + -1;
  }
  FUN_40398c28();
  FUN_4038ecd8(&DAT_3fcb2118);
  if (bVar6) {
    memw();
    DAT_3fcc4ad9 = 1;
    FUN_4038c384();
  }
  FUN_4039a8dc();
  memw();
  DAT_3fcc98ed = 0;
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
