/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203a1f4 FUN_4203a1f4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203a1f4(void)

{
  bool bVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  ushort uVar7;
  int iVar8;
  size_t __n;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  byte bStack_bb;
  ushort uStack_ba;
  undefined1 *puStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  byte bStack_ac;
  char cStack_ab;
  byte bStack_aa;
  char cStack_a9;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [64];
  undefined2 uStack_64;
  undefined1 uStack_62;
  undefined4 uStack_24;

  uVar11 = 0;
  memw();
  memw();
  uStack_24 = DAT_3fcc21a4;
  do {
    do {
      uVar11 = uVar11 & 0xffffcfff;
      iVar4 = FUN_4038f4cc(DAT_3fcca2ac,&uStack_b4,0xffffffff);
    } while (iVar4 != 1);
    memw();
    DAT_3fcb212c = uStack_b0;
    uVar11 = uVar11 & 0xffffcfff;
    FUN_4038f284(DAT_3fcca2ac,&uStack_b4,0);
    if ((uStack_a8 >> 8 & 0xffff) == 0) {
      if (bStack_aa < 0x41) {
        if (cStack_a9 != '\0') {
LAB_4203a3d4:
          memw();
          if (DAT_3fcc9a68 < uStack_b0) {
            uVar11 = uVar11 & 0xffffcfff;
            FUN_40377458(uStack_b0,1);
          }
          if ((cStack_ab == '\x02') || (DAT_3fcc9a64 == 0)) {
            memw();
            if (DAT_3fcc9a68 <= uStack_b0) {
LAB_4203a473:
              bVar1 = false;
LAB_4203a47e:
              bVar3 = bStack_ac;
              uVar10 = (uint)bStack_ac;
              uVar11 = uVar11 & 0xffffcfff;
              FUN_4038ebd0(&DAT_3fcb2130,0xffffffff);
              uVar5 = uVar10 & 0x7f;
              if (((bVar3 & 0x7f) != 0) && (uVar5 = 0, -1 < (char)bVar3)) {
                pbVar6 = &DAT_3fcc9f40;
                uVar9 = 0;
                iVar4 = 0xb;
                while (bVar3 = *pbVar6, pbVar6 = pbVar6 + 0x20, bVar3 != uVar10) {
                  uVar9 = uVar9 + 1;
                  if (iVar4 == 0 || (bool)((byte)(uVar11 >> 4) & 1)) {
                    uVar5 = 0;
                    goto LAB_4203a4fc;
                  }
                  iVar4 = iVar4 + -1;
                }
                iVar4 = (uVar9 & 0xffff) * 0x20;
                uVar7 = (ushort)*(byte *)((int)&DAT_3fcc9f4a + iVar4 + 1);
                bVar3 = (&DAT_3fcc9f48)[iVar4] + 1;
                uVar5 = (uint)bVar3;
                (&DAT_3fcc9f48)[iVar4] = bVar3;
                if (uVar7 != 0) {
                  (&DAT_3fcc9f4a)[(uVar9 & 0xffff) * 0x10] = (ushort)bVar3 | (uVar7 - 1) * 0x100;
                }
                uVar11 = uVar11 & 0xffffcfff;
                uVar12 = FUN_4037709c();
                *(undefined8 *)(&DAT_3fcc9f58 + uVar9 * 8) = uVar12;
              }
LAB_4203a4fc:
              uVar11 = uVar11 & 0xffffcfff;
              FUN_4038ecd8(&DAT_3fcb2130);
              if (cStack_ab == '\x02') {
                uVar11 = uVar11 & 0xffffcfff;
                FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
                if (0 < DAT_3fcc98c4) {
                  pbVar6 = &DAT_3fcc984c;
                  iVar8 = 0;
                  iVar4 = DAT_3fcc98c4;
                  do {
                    iVar4 = iVar4 + -1;
                    bVar3 = *pbVar6;
                    pbVar6 = pbVar6 + 10;
                    if (bVar3 == bStack_ac) {
                      uVar10 = (uint)(ushort)(&DAT_3fcc984e)[iVar8 * 5];
                      goto LAB_4203a54e;
                    }
                    iVar8 = iVar8 + 1;
                  } while (iVar4 != 0 && !(bool)((byte)(uVar11 >> 4) & 1));
                }
                uVar10 = 0;
LAB_4203a54e:
                uVar11 = uVar11 & 0xffffcfff;
                FUN_4038ecd8(&DAT_3fcb2118);
                uVar9 = (uint)bStack_aa;
                DAT_3fcc3720 = (uint)bStack_ac | (uStack_b4 & 0xff) << 8 |
                               (uStack_b4 >> 8 & 0xff) << 0x10 | (uStack_b4 >> 0x10) << 0x18;
                DAT_3fcc3727 = uVar10 == 0 || uVar9 != uVar10;
                DAT_3fcc3724 = (undefined2)(CONCAT44(uVar5,uStack_b4) >> 0x18);
                DAT_3fcc3726 = 0;
                if (uVar9 != 0) {
                  uVar11 = uVar11 & 0xffffcfff;
                  memcpy(&DAT_3fcc3728,auStack_a4,uVar9);
                }
                uVar5 = (uint)bStack_aa;
                do {
                  uVar11 = uVar11 & 0xffffcfff;
                  iVar4 = FUN_4038c364(0x1d,0,&DAT_3fcc3720,uVar5 + 8);
                  if ((iVar4 != 0) || (memw(), DAT_3fcc99fc != '\0')) break;
                  memw();
                } while (DAT_3fcc5178 != '\0');
              }
              else {
                DAT_3fcc3720 = CONCAT22(DAT_3fcc3720._2_2_,(ushort)bStack_ac | (ushort)(uVar5 << 8))
                ;
                uVar5 = 0;
                if (bStack_aa != 0) {
                  uVar11 = uVar11 & 0xffffcfff;
                  memcpy((void *)((int)&DAT_3fcc3720 + 2),auStack_a4,(uint)bStack_aa);
                  uVar5 = (uint)bStack_aa;
                }
                do {
                  uVar11 = uVar11 & 0xffffcfff;
                  iVar4 = FUN_4038c364(0x18,0,&DAT_3fcc3720,uVar5 + 2);
                  if ((iVar4 != 0) || (memw(), DAT_3fcc99fc != '\0')) break;
                  memw();
                } while (DAT_3fcc5178 != '\0');
              }
              if (bVar1) goto LAB_4203a655;
              goto LAB_4203a668;
            }
          }
          else {
            uVar11 = uVar11 & 0xffffcfff;
            iVar4 = FUN_4039c960();
            memw();
            if (iVar4 == 0) {
              if (DAT_3fcc9a68 <= uStack_b0) goto LAB_4203a473;
            }
            else {
              if (DAT_3fcc9a68 <= uStack_b0) {
                bVar1 = true;
                goto LAB_4203a47e;
              }
              if (DAT_3fcc9a64 != 0) {
                uVar11 = uVar11 & 0xffffcfff;
                FUN_4038eff4(DAT_3fcc9a64,0,0);
              }
            }
          }
          goto LAB_4203a440;
        }
        uVar11 = uVar11 & 0xffffcfff;
        iVar4 = FUN_420340d8(uStack_a8 & 0xff,bStack_ac,2,auStack_a4,bStack_aa,&uStack_64,
                             &puStack_b8,&uStack_ba,&bStack_bb);
        uVar11 = uVar11 & 0xffffcfff;
        FUN_4037d87c(uStack_a8 & 0xff,bStack_ac & 0xf,2,(bStack_aa == 0) * '\x02' | bStack_bb,
                     uStack_b4,1,auStack_a4,bStack_aa,0);
        bVar3 = bStack_ac;
        if (iVar4 == 0) {
          if (puStack_b8 != auStack_a4) {
            __n = (size_t)uStack_ba;
            bVar3 = (byte)uStack_ba;
            if (0x40 < __n) {
              bVar3 = 0x40;
              __n = 0x40;
            }
            uVar11 = uVar11 & 0xffffcfff;
            memcpy(auStack_a4,puStack_b8,__n);
            bStack_aa = bVar3;
          }
          goto LAB_4203a3d4;
        }
        uVar11 = uVar11 & 0xffffcfff;
        FUN_4039c274(bStack_ac);
        uVar11 = uVar11 & 0xffffcfff;
        iVar4 = FUN_4038afd0(0);
      }
      else {
LAB_4203a440:
        bVar3 = bStack_ac;
        memw();
        DAT_3fcc9f38 = DAT_3fcc9f38 + 1;
        memw();
        uVar11 = uVar11 & 0xffffcfff;
        FUN_4039c274(bStack_ac);
        uVar11 = uVar11 & 0xffffcfff;
        iVar4 = FUN_4038afd0(0);
      }
      if (iVar4 != 0) {
        uVar11 = uVar11 & 0xffffcfff;
        FUN_4039c4a0(bVar3);
      }
    }
    else {
      memw();
      if (DAT_3fcc9a68 < uStack_b0) {
        uVar11 = uVar11 & 0xffffcfff;
        FUN_40377458(uStack_b0,1);
      }
      memw();
      if (DAT_3fcc9a68 <= uStack_b0) {
        if (uStack_a8._2_1_ == '\0') {
          uStack_64 = CONCAT11(uStack_a8._1_1_ == '\x01',bStack_ac);
          uStack_62 = uStack_a8._3_1_;
          do {
            uVar11 = uVar11 & 0xffffcfff;
            iVar4 = FUN_4038c364(0x3f,0,&uStack_64,3);
            if ((iVar4 != 0) || (memw(), DAT_3fcc99fc != '\0')) break;
            memw();
          } while (DAT_3fcc5178 != '\0');
        }
        else {
          memw();
          if (DAT_3fcc99fc == '\0') {
            uVar11 = uVar11 & 0xffffcfff;
            iVar4 = FUN_4039ba54();
            bVar3 = bStack_aa;
            if (iVar4 == 0) goto LAB_4203a668;
            uVar2 = uStack_a8._2_1_;
            do {
              uVar11 = uVar11 & 0xffffcfff;
              iVar4 = FUN_4038c364(uVar2,0,auStack_a4,bVar3);
              if ((iVar4 != 0) || (memw(), DAT_3fcc99fc != '\0')) break;
              memw();
            } while (DAT_3fcc5178 != '\0');
LAB_4203a655:
            if (DAT_3fcc9a64 != 0) {
              uVar11 = uVar11 & 0xffffcfff;
              FUN_4038eff4(DAT_3fcc9a64,0,0,0);
            }
          }
        }
      }
    }
LAB_4203a668:
    uVar11 = uVar11 & 0xffffcfff;
    iVar4 = FUN_403969d4(&DAT_3fcca2a4,1,3);
    memw();
    if ((DAT_3fcca29c != '\0') && (memw(), -1 < (iVar4 + 1) - DAT_3fcca2a0)) {
      uVar11 = uVar11 & 0xffffcfff;
      FUN_4038eff4(DAT_3fcca298,0,0);
    }
    if (uStack_a8._2_1_ != '\0') {
      uVar11 = uVar11 & 0xffffcfff;
      FUN_40396a18(&DAT_3fcc99f8,1,3);
      if (uStack_a8._2_1_ == '\x1f') {
        uVar11 = uVar11 & 0xffffcfff;
        FUN_4037786c();
      }
    }
    memw();
    DAT_3fcb212c = 0xffffffff;
  } while( true );
}
