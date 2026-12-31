/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202da40 FUN_4202da40 */

/* WARNING: Removing unreachable block (ram,0x4202e6cc) */
/* WARNING: Removing unreachable block (ram,0x4202e6fc) */
/* WARNING: Removing unreachable block (ram,0x4202e0f4) */
/* WARNING: Removing unreachable block (ram,0x4202e1da) */
/* WARNING: Removing unreachable block (ram,0x4202e1fa) */
/* WARNING: Removing unreachable block (ram,0x4202e21c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4202da40(void)

{
  undefined1 uVar1;
  ushort uVar2;
  longlong lVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  byte *pbVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined *puVar23;
  char *pcVar24;
  ushort uVar25;
  uint uVar26;
  uint uVar27;
  undefined *puVar28;
  longlong lVar29;
  longlong lVar30;
  longlong lVar31;
  uint uStack_240;
  uint uStack_23c;
  uint uStack_238;
  uint uStack_234;
  uint uStack_230;
  uint uStack_22c;
  int iStack_224;
  int iStack_220;
  int iStack_21c;
  uint uStack_218;
  uint uStack_210;
  int iStack_20c;
  uint uStack_208;
  char cStack_1d9;
  undefined2 uStack_1d8;
  undefined2 uStack_1d6;
  undefined2 uStack_1d4;
  undefined1 auStack_1d2 [2];
  undefined1 auStack_1d0 [2];
  undefined1 auStack_1ce [2];
  undefined2 uStack_1cc;
  undefined2 uStack_1ca;
  undefined2 uStack_1c8;
  short sStack_1c6;
  undefined2 uStack_1c4;
  short local_1c2;
  uint uStack_1c0;
  undefined4 uStack_1bc;
  undefined1 auStack_1b8 [116];
  undefined4 uStack_144;
  undefined auStack_124 [256];
  undefined4 uStack_24;

  memw();
  memw();
  uStack_24 = DAT_3fcc21a4;
  DAT_3fccfc50 = FUN_4200a578();
  if (DAT_3fccfc50 == 0) {
    DAT_3fccfc48 = FUN_4200a298();
    if (DAT_3fccfc48 == 0) {
      FUN_4200a498();
      DAT_3fccfc50 = FUN_4200a578();
    }
    else {
      FUN_4038ebd0(&DAT_3fcb218c,0xffffffff);
      FUN_4038cc28(0);
      FUN_4038ecd8(&DAT_3fcb218c);
    }
  }
  FUN_4200dafc();
  FUN_4203f2a0();
  FUN_420109ac(30000);
  FUN_4200ee58();
  FUN_4200f0bc();
  FUN_4200ddfc(FUN_4200edc0);
  FUN_4203d354();
  FUN_42010cb4(9,1);
  DAT_3fcd0da0 = FUN_42029d74(8,1,0);
  FUN_42010004(&DAT_3fcd0dd0);
  iVar4 = 0;
  uStack_240 = 0;
  if (DAT_3fccfc50 != 0) {
    uStack_240 = 0;
    iVar4 = FUN_420045c4(0x3000,0x404,0);
    if (iVar4 != 0) {
      uStack_240 = 0x3000;
    }
  }
  FUN_42025a5c(&DAT_3fcd0dd0,iVar4,uStack_240);
  DAT_3fcd0d88 = 500000;
  DAT_3fcd0d8c = 0;
  DAT_3fcd0d90 = 0;
  DAT_3fcd0d94 = 0;
  DAT_3fcd0d98 = '\0';
  DAT_3fcd0d99 = '\0';
  DAT_3fccfc54 = iVar4;
  FUN_4202d678(FUN_4202d80c);
  puVar23 = auStack_124;
  iVar4 = FUN_4200a9e8(puVar23,0x100);
  uVar5 = func_0x420103bc();
  uVar6 = FUN_42003370();
  if (iVar4 == 0) {
    puVar28 = &DAT_3c050d70;
    puVar23 = &DAT_3c050d70;
  }
  else {
    puVar28 = &DAT_3c052fc0;
  }
  FUN_4201d3ec(&DAT_3fccfd10,0x140,"medius device %s starting, reset=%d%s%s",uVar5,uVar6,puVar28,
               puVar23);
  uVar5 = FUN_403960b4();
  FUN_4039611c(3,"device","I (%lu) %s: %s\n",uVar5,"device",&DAT_3fccfd10);
  iVar4 = FUN_42040370();
  if (iVar4 == 0x10000) {
    pcVar24 = "psram";
  }
  else if (iVar4 == 0) {
    pcVar24 = "none";
  }
  else {
    pcVar24 = "internal";
  }
  if (DAT_3fccfc50 == 0) {
    uVar5 = FUN_403960b4();
    FUN_4039611c(2,"device","W (%lu) %s: psram: none (err 0x%x), clip ring %u (%s)\n",uVar5,"device"
                 ,DAT_3fccfc48,iVar4,pcVar24);
  }
  else {
    uVar5 = FUN_403960b4();
    FUN_4039611c(3,"device","I (%lu) %s: psram: %u bytes, clip ring %u (%s)\n",uVar5,"device",
                 DAT_3fccfc50,iVar4,pcVar24);
  }
  FUN_4200edc0();
  FUN_42027c28(FUN_403961e8,0);
  FUN_42027c38(0);
  FUN_42027b48(1);
  FUN_4038c364(0x15,0,0);
  iStack_224 = FUN_4203bfcc();
  lVar29 = FUN_4037709c();
  FUN_4038fa04(0,0xe);
  FUN_420103f0();
  iStack_21c = 0;
  uStack_23c = 0;
  uStack_234 = 1;
  lVar3 = -0x4000000000000000;
  uStack_230 = 0;
  uStack_208 = 0;
  uStack_218 = 0;
  uStack_240 = 0;
  uVar21 = 0;
  uStack_238 = 0;
  do {
    iStack_20c = (int)((ulonglong)lVar3 >> 0x20);
    uStack_210 = (uint)lVar3;
    iStack_220 = (int)((ulonglong)lVar29 >> 0x20);
    uStack_22c = (uint)lVar29;
    FUN_42010424();
    iVar4 = FUN_4038f284(DAT_3fcd0da0,&cStack_1d9,0x32);
    if (iVar4 != 0) {
      iVar4 = FUN_4200f0dc();
      if (iVar4 == 0) {
        if (cStack_1d9 == '\x02') {
          FUN_42042a08();
          FUN_4203f6d4();
          FUN_4203ead8();
          memset(&DAT_3fcd0da4,0,0x20);
          memw();
          memw();
          DAT_3fcd0dc4 = 0;
          uStack_218 = 0;
          uStack_240 = 0;
        }
        else if (cStack_1d9 == '\x01') {
          FUN_4203bd70();
          FUN_4201bbbc(auStack_1b8);
          FUN_4201bbd0(auStack_1b8,0);
          uVar22 = 0;
          do {
            uVar20 = 0x20040 >> (uVar22 & 0x1f);
            uVar2 = (ushort)uVar20;
            if ((uVar20 & 1) == 0) {
              uStack_1bc = CONCAT22(uStack_1bc._2_2_,uVar2) & 0xffff0001;
              iVar4 = FUN_420102ac(&DAT_3fcd0dd0,uVar22,&uStack_1bc);
              uVar25 = 1;
              if (iVar4 == 0) {
                uVar25 = uVar2 & 1;
              }
              uStack_144._0_3_ = CONCAT12((char)(uStack_1bc >> 8),uVar25 | (short)uStack_1bc << 8);
              FUN_4201bbf0(auStack_1b8,&uStack_144,3);
              if ((iVar4 != 0) && ((uStack_1bc & 0xffff) != 0)) {
                FUN_4201bbf0(auStack_1b8,iVar4);
              }
            }
            uVar22 = uVar22 + 1;
          } while (uVar22 != 0x12);
          FUN_4201bcdc(auStack_1b8,&uStack_144);
          FUN_42025ca4(auStack_1b8);
          uStack_240 = uStack_240 & (uStack_218 ^ 1) & 0xff;
          if ((uStack_240 == 0) || (iVar4 = memcmp(&uStack_144,&DAT_3fcd0da4,0x20), iVar4 != 0)) {
            iVar4 = FUN_420102ac(&DAT_3fcd0dd0,0,&uStack_1d8);
            iVar17 = FUN_420102ac(&DAT_3fcd0dd0,1,&uStack_1d6);
            uVar5 = FUN_420102ac(&DAT_3fcd0dd0,2,&uStack_1d4);
            uVar6 = FUN_420102ac(&DAT_3fcd0dd0,3,auStack_1d2);
            uVar7 = FUN_420102ac(&DAT_3fcd0dd0,4,auStack_1d0);
            uVar8 = FUN_420102ac(&DAT_3fcd0dd0,5,auStack_1ce);
            uVar9 = FUN_420102ac(&DAT_3fcd0dd0,7,&uStack_1cc);
            uVar10 = FUN_420102ac(&DAT_3fcd0dd0,0xd,&uStack_1ca);
            uVar11 = FUN_420102ac(&DAT_3fcd0dd0,0xe,&uStack_1c8);
            puVar12 = (undefined1 *)FUN_420102ac(&DAT_3fcd0dd0,10,&sStack_1c6);
            uVar1 = 0;
            if ((puVar12 != (undefined1 *)0x0) && (sStack_1c6 != 0)) {
              uVar1 = *puVar12;
            }
            uVar13 = FUN_420102ac(&DAT_3fcd0dd0,0xb,&uStack_1c4);
            pbVar14 = (byte *)FUN_420102ac(&DAT_3fcd0dd0,0xc,&local_1c2);
            uVar22 = uVar21;
            if ((pbVar14 != (byte *)0x0) && (local_1c2 != 0)) {
              uVar22 = (uint)*pbVar14;
            }
            uStack_240 = (uint)(iVar4 == 0 || iVar17 == 0);
            if (uStack_240 == 0) {
              uVar15 = FUN_420102ac(&DAT_3fcd0dd0,0xf,&uStack_1c0);
              uVar16 = FUN_420102ac(&DAT_3fcd0dd0,0x10,&uStack_1bc);
              FUN_4202d784();
              uStack_240 = FUN_4203dcdc(iVar4,uStack_1d8,iVar17,uStack_1d6,uVar13,uStack_1c4,uVar5,
                                        uStack_1d4,uVar6,uVar7,uVar8,uVar9,uStack_1cc,uVar10,
                                        uStack_1ca,uVar11,uStack_1c8,uVar1,uVar22,uVar15,
                                        uStack_1c0 & 0xffff,uVar16,uStack_1bc & 0xffff);
            }
            else {
              uVar5 = FUN_403960b4();
              FUN_4039611c(1,"device","E (%lu) %s: snapshot missing device/config\n",uVar5);
            }
            memcpy(&DAT_3fcd0da4,&uStack_144,0x20);
            if (DAT_3fccfc4c != 0) goto LAB_4202df8c;
LAB_4202dfa3:
            uStack_230 = FUN_4202d72c(1);
            if (uStack_240 == 0) {
              iVar4 = FUN_42010970();
              iVar17 = 100;
              if (iVar4 != 0) {
                do {
                  iVar4 = FUN_4200dde8();
                  if (iVar4 != 0) break;
                  FUN_42010424();
                  iVar17 = iVar17 + -1;
                  FUN_4038f96c(0x32);
                } while (iVar17 != 0);
                FUN_42010a6c("the clone cannot start");
              }
            }
          }
          else {
            uVar5 = FUN_403960b4();
            FUN_4039611c(3,"device","I (%lu) %s: re-attach identical (unchanged)\n",uVar5);
            FUN_4202d784();
            if (DAT_3fccfc4c != 0) {
LAB_4202df8c:
              FUN_42025a5c(&DAT_3fcd0dd0,0,0);
              FUN_420061e4(DAT_3fccfc4c);
              DAT_3fccfc4c = 0;
              goto LAB_4202dfa3;
            }
            uStack_230 = FUN_4202d72c(1);
          }
          uStack_218 = 0;
        }
      }
      else if (cStack_1d9 == '\x01') {
        if (DAT_3fccfc4c != 0) {
          FUN_42025a5c(&DAT_3fcd0dd0,0,0);
          FUN_420061e4(DAT_3fccfc4c);
          DAT_3fccfc4c = 0;
        }
        FUN_4202d72c(0);
      }
    }
    iVar4 = FUN_403968b8(&DAT_3fcd0dcd,0,4);
    if ((DAT_3fccfd0c == '\0') && (iVar17 = FUN_4200dde8(), iVar17 != 0)) {
      DAT_3fccfd0c = '\x01';
      uVar5 = FUN_403960b4();
      FUN_4039611c(3,"device","I (%lu) %s: %s\n",uVar5,"device",&DAT_3fccfd10);
    }
    if ((DAT_3fccfc68 != '\0') && (iVar17 = FUN_4200dde8(), iVar17 != 0)) {
      uVar5 = FUN_403960b4();
      FUN_4039611c(3,s_hostlog_3fcc17d0,"I (%lu) %s: %s\n",uVar5,s_hostlog_3fcc17d0,&DAT_3fccfc68);
      DAT_3fccfc68 = '\0';
    }
    iVar17 = FUN_4203b3f8();
    if (DAT_3fccfc44 != iVar17) {
      DAT_3fccfc44 = iVar17;
      FUN_4203b408(&local_1c2,&uStack_1c0,&uStack_1bc);
      uVar5 = FUN_403960b4();
      FUN_4039611c(2,"device",
                   "W (%lu) %s: unaligned USB transfer bounced (%u so far, last ep=%02x ptr=0x%08x len=%u)\n"
                   ,uVar5,"device",iVar17,(undefined1)local_1c2,uStack_1c0,uStack_1bc);
    }
    lVar30 = FUN_4037709c();
    iVar19 = (int)((ulonglong)lVar30 >> 0x20);
    uVar22 = (uint)lVar30;
    iVar17 = FUN_4200f0dc();
    if (iVar17 == 0) {
      lVar31 = FUN_4203d32c();
      FUN_4038ebd0(&DAT_3fcb219c,0xffffffff);
      uVar5 = DAT_3fcd0d8c;
      uVar6 = DAT_3fcd0d88;
      if (lVar31 <= CONCAT44(DAT_3fcd0d94,DAT_3fcd0d90)) goto LAB_4202e0d9;
      DAT_3fcd0d98 = '\x01';
LAB_4202e0e2:
      DAT_3fcd0d94 = (undefined4)((ulonglong)lVar31 >> 0x20);
      DAT_3fcd0d90 = (undefined4)lVar31;
      if (CONCAT44(uVar5,uVar6) <= lVar30 - lVar31) goto LAB_4202e141;
      if (DAT_3fcd0d99 == '\0') {
        DAT_3fcd0d99 = '\x01';
        FUN_4038ecd8(&DAT_3fcb219c);
        uVar5 = FUN_403960b4();
        FUN_4039611c(3,"device","I (%lu) %s: inter-chip link up\n",uVar5);
        uVar5 = FUN_4203ea94();
      }
      else {
        uVar5 = FUN_4038ecd8(&DAT_3fcb219c);
      }
      uVar20 = uStack_23c ^ 1;
      uStack_23c = 1;
      uVar6 = 1;
    }
    else {
      lVar31 = FUN_4203d32c();
      FUN_4038ebd0(&DAT_3fcb219c,0xffffffff);
      if (CONCAT44(DAT_3fcd0d94,DAT_3fcd0d90) < lVar31) {
        uVar6 = 15000000;
        DAT_3fcd0d98 = '\x01';
        uVar5 = 0;
        goto LAB_4202e0e2;
      }
      uVar6 = 15000000;
      uVar5 = 0;
LAB_4202e0d9:
      lVar31 = CONCAT44(DAT_3fcd0d94,DAT_3fcd0d90);
      if (DAT_3fcd0d98 != '\0') goto LAB_4202e0e2;
LAB_4202e141:
      DAT_3fcd0d94 = (undefined4)((ulonglong)lVar31 >> 0x20);
      DAT_3fcd0d90 = (undefined4)lVar31;
      if (DAT_3fcd0d99 == '\0') {
        uVar5 = FUN_4038ecd8(&DAT_3fcb219c);
      }
      else {
        DAT_3fcd0d99 = '\0';
        FUN_4038ecd8(&DAT_3fcb219c);
        FUN_4203f4ec();
        FUN_4203f6d4();
        uVar5 = FUN_403960b4();
        uVar5 = FUN_4039611c(2,"device","W (%lu) %s: inter-chip link lost -> safety clear\n",uVar5);
      }
      uVar6 = 0;
      uStack_23c = 0;
      uVar20 = uVar21;
    }
    uVar18 = uVar21;
    if (uStack_240 != 0) {
      uVar18 = FUN_42042ce4(uVar5,0);
    }
    FUN_4200e070(uVar6,uVar18);
    FUN_4200f970(uVar6);
    FUN_4200fae8(uVar22,iVar19);
    iVar17 = FUN_4200f098();
    if (iVar17 == 0) {
      if (10000000 < lVar30) goto LAB_4202e211;
LAB_4202e228:
      iVar17 = FUN_4200f0dc();
      if (iVar17 == 0) {
        uVar18 = uStack_240 & uStack_23c;
        if ((uStack_240 & uStack_23c) == 0) {
LAB_4202e251:
          uVar26 = uStack_23c;
        }
        else {
          uStack_240 = FUN_4203ebb8();
          uVar26 = 2;
          if (uStack_240 == 0) {
            uStack_240 = uVar18;
            goto LAB_4202e251;
          }
        }
        FUN_42010d64(uVar26);
      }
    }
    else {
      memset(&DAT_3fcd0da4,0,0x20);
      memw();
      memw();
      DAT_3fcd0dc4 = 0;
      FUN_4038c364(0x15,0,0,0);
      if (10000000 < lVar30) {
        uStack_218 = 0;
        uStack_240 = 0;
        uStack_234 = 0;
LAB_4202e211:
        iVar17 = FUN_420422ec();
        if ((25000000 < lVar30) || (iVar17 != 0)) {
          FUN_42010ae4();
        }
        goto LAB_4202e228;
      }
      iVar17 = FUN_4200f0dc();
      if (iVar17 == 0) {
        uStack_240 = 0;
        uStack_234 = 0;
        uStack_218 = 0;
        goto LAB_4202e251;
      }
      uStack_218 = 0;
      uStack_240 = 0;
      uStack_234 = 0;
    }
    FUN_4200edcc(uVar22,iVar19,uVar6);
    FUN_420429fc();
    memw();
    memw();
    uStack_1bc = DAT_3fcd0dc8;
    uVar18 = uStack_238 + 1;
    if (uVar20 != 0) {
      uStack_234 = uVar21;
    }
    if (((DAT_3fcd0dc8 != 0) && (300000 < (int)(uVar22 - DAT_3fcd0dc8))) &&
       (iVar17 = FUN_40396970(&DAT_3fcd0dc8,&uStack_1bc,0,4,2), iVar17 != 0)) {
      memw();
      memw();
      DAT_3fcd0dcc = 1;
    }
    iVar17 = FUN_403968b8(&DAT_3fcd0dcc,0,4);
    if (iVar17 == 0) {
      uStack_230 = uStack_230 & 0xff | (uint)(iVar4 != 0);
      if (uStack_230 != 0 || ((uStack_240 ^ 1) & 0xff) != 0) {
        uVar20 = uVar22 - uStack_22c;
        uVar26 = iVar19 - iStack_220;
        if (uStack_23c != 0) goto LAB_4202e372;
        goto LAB_4202e58d;
      }
      if (uStack_23c != 0) {
        uStack_230 = 0;
        goto LAB_4202e3d1;
      }
      if ((0 < (int)((iVar19 - iStack_220) - (uint)(uVar22 < uStack_22c))) ||
         ((iVar19 - iStack_220 == (uint)(uVar22 < uStack_22c) && (1000000 < uVar22 - uStack_22c))))
      {
        uStack_230 = uStack_23c;
        goto LAB_4202e5ca;
      }
      iVar4 = FUN_4203bfcc();
      if (iStack_224 != iVar4) {
        uStack_230 = uStack_23c;
        goto LAB_4202e5f2;
      }
      uStack_230 = uStack_23c;
LAB_4202e60b:
      if (((DAT_3fccfd08 < 1) && (iStack_21c <= (int)uVar18)) &&
         ((uint)(CONCAT44(uVar18 * -0x33333333,uVar18 * -0x33333333) >> 1) < 0x1999999a)) {
        iVar4 = FUN_4204204c(&uStack_1c4,&local_1c2,&uStack_1c0);
        if (iVar4 != 0) {
          uStack_144 = (uint)CONCAT11((undefined1)local_1c2,(undefined1)uStack_1c4) |
                       (uStack_1c0 & 0xff) << 0x10 | (uStack_1c0 >> 8) << 0x18;
          FUN_420364e4();
          FUN_4038c364(0x16,0,&uStack_144,4);
          DAT_3fccfd08 = DAT_3fccfd08 + 1;
        }
      }
    }
    else {
      uVar5 = FUN_403960b4();
      FUN_4039611c(2,"device","W (%lu) %s: snapshot frame lost on the link; asked again\n",uVar5);
      if (uStack_23c == 0) {
        uStack_230 = 1;
        uVar26 = iVar19 - iStack_220;
LAB_4202e587:
        uVar20 = uVar22 - uStack_22c;
LAB_4202e58d:
        if ((0 < (int)(uVar26 - (uVar22 < uStack_22c))) ||
           ((uVar26 == uVar22 < uStack_22c && (1000000 < uVar20)))) {
LAB_4202e5ca:
          FUN_4203ea94();
          iVar4 = FUN_4200f0dc();
          lVar29 = lVar30;
          if (iVar4 == 0) {
            FUN_4203bf08();
            FUN_4203f404();
          }
        }
        iVar4 = FUN_4203bfcc();
        if (iStack_224 != iVar4) {
LAB_4202e5f2:
          DAT_3fccfd08 = 0;
          iStack_21c = uStack_238 + 0xb;
          FUN_42042104();
          iStack_224 = iVar4;
        }
        if (uStack_240 != 0) goto LAB_4202e60b;
      }
      else {
        uStack_230 = FUN_4200f0dc();
        if (uStack_230 == 0) {
          if (((int)((iVar19 - iStack_20c) - (uint)(uVar22 < uStack_210)) < 1) &&
             ((iVar19 - iStack_20c != (uint)(uVar22 < uStack_210) || (uVar22 - uStack_210 < 200000))
             )) {
            uStack_230 = uStack_23c;
          }
          else {
            FUN_4038c364(0x15,0,0,0);
            uStack_230 = uStack_23c;
            lVar3 = lVar30;
          }
        }
LAB_4202e372:
        iVar4 = FUN_4200f0dc();
        if (iVar4 == 0) {
          if ((int)uStack_234 < 6) {
            if ((uVar18 * -0x55555555 < 0x55555556) || ((uVar18 & 0xf) == 0)) {
              FUN_4038c364(0x15,0,0,0);
              uStack_234 = uStack_234 + 1;
            }
          }
          else if ((uVar18 & 0xf) == 0) {
            FUN_4038c364(0x15,0,0,0);
          }
        }
LAB_4202e3d1:
        iVar4 = FUN_4200f0dc();
        uVar26 = iVar19 - iStack_220;
        if (iVar4 != 0) goto LAB_4202e587;
        uVar27 = (uint)(uVar22 < uStack_22c);
        iVar17 = uVar26 - uVar27;
        uVar20 = uVar22 - uStack_22c;
        iVar4 = FUN_42041ccc();
        if (iVar4 == 0) {
          if (uStack_218 == 0) goto LAB_4202e58d;
          if (uStack_240 != 0) {
            if (0xf < (int)(uVar18 - uStack_208)) {
              memw();
              memw();
              DAT_3fcd0dc4 = 1;
              FUN_4038c364(0x15,0,0,0);
              goto joined_r0x4202e4d3;
            }
            if ((0 < iVar17) || ((uVar26 == uVar27 && (1000000 < uVar20)))) {
              uStack_218 = uStack_240;
              goto LAB_4202e5ca;
            }
            iVar4 = FUN_4203bfcc();
            goto joined_r0x4202e50a;
          }
LAB_4202e465:
          if ((iVar17 < 1) && ((uVar26 != uVar27 || (uVar20 < 0xf4241)))) {
            iVar4 = FUN_4203bfcc();
            uStack_218 = 1;
            if (iStack_224 != iVar4) {
              DAT_3fccfd08 = 0;
              iStack_21c = uStack_238 + 0xb;
              FUN_42042104();
              iStack_224 = iVar4;
            }
            goto LAB_4202e69d;
          }
          uStack_218 = 1;
          goto LAB_4202e5ca;
        }
        if (uStack_240 != 0) {
          memw();
          memw();
          DAT_3fcd0dc4 = 1;
          FUN_4038c364(0x15,0,0,0);
joined_r0x4202e4d3:
          uStack_208 = uVar18;
          if ((iVar17 < 1) && ((uVar26 != uVar27 || (uVar20 < 0xf4241)))) {
            iVar4 = FUN_4203bfcc();
joined_r0x4202e50a:
            uStack_218 = uStack_240;
            if (iStack_224 != iVar4) {
              DAT_3fccfd08 = 0;
              iStack_21c = uStack_238 + 0xb;
              FUN_42042104();
              iStack_224 = iVar4;
            }
            goto LAB_4202e60b;
          }
          uStack_218 = uStack_240;
          goto LAB_4202e5ca;
        }
        if (uStack_218 != 0) goto LAB_4202e465;
        if ((0 < iVar17) || ((uVar26 == uVar27 && (1000000 < uVar20)))) goto LAB_4202e5ca;
        iVar4 = FUN_4203bfcc();
        if (iVar4 != iStack_224) goto LAB_4202e5f2;
      }
    }
LAB_4202e69d:
    uStack_238 = uVar18;
  } while( true );
}
