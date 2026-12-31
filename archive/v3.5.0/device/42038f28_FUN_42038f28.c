/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42038f28 FUN_42038f28 */

/* WARNING: Type propagation algorithm not settling */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42038f28(void)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  ushort uVar4;
  undefined2 uVar5;
  byte bVar6;
  short sVar7;
  byte bVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  size_t sVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  char *pcVar19;
  byte bVar20;
  uint uVar21;
  byte bVar22;
  uint uVar23;
  undefined4 uVar24;
  uint uVar25;
  undefined4 uStack_23c;
  byte local_236;
  byte bStack_235;
  char cStack_234;
  byte bStack_233;
  byte bStack_232;
  undefined1 uStack_231;
  char cStack_230;
  byte bStack_22f;
  undefined2 uStack_22e;
  byte bStack_22c;
  byte bStack_22b;
  undefined1 auStack_228 [56];
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined1 uStack_1e6;
  undefined1 uStack_1e2;
  undefined1 auStack_1e0 [4];
  undefined1 uStack_1dc;
  undefined1 auStack_1a0 [188];
  undefined4 local_e4;
  uint local_e0;
  undefined4 uStack_24;

  uVar25 = 0;
  memw();
  memw();
  uStack_24 = DAT_3fcc21a4;
LAB_42038f4a:
  do {
    uVar25 = uVar25 & 0xffffcfff;
    iVar10 = FUN_4038f284(DAT_3fcc4378,&local_236,0xffffffff);
    bVar9 = bStack_22b;
    bVar8 = bStack_22c;
    sVar7 = uStack_22e;
    bVar6 = bStack_22f;
    bVar22 = bStack_232;
    cVar1 = DAT_3fcc99fc;
  } while (iVar10 != 1);
  if (local_236 != 10) {
    uVar15 = (uint)bStack_235;
    if (6 < uVar15) {
      if (local_236 == 0) {
        bVar22 = bStack_232 & 1;
      }
      else {
        if (local_236 != 1) goto LAB_4203913c;
        bVar22 = bStack_232 & 2;
      }
      goto joined_r0x42039160;
    }
    memw();
    DAT_3fcc5168 = 1;
    memw();
    if ((DAT_3fcc5178 == '\0') || (memw(), DAT_3fcc99fc != '\0')) {
      (&DAT_3fcc43fa)[uVar15 * 0x98] = 0;
      goto LAB_42039e6d;
    }
    puVar14 = &DAT_3fcc4380 + uVar15 * 0x98;
    if (local_236 == 6) {
      memw();
      if (cStack_234 != (&DAT_3fcc4386)[uVar15 * 0x98]) goto LAB_42039681;
LAB_420398fa:
      uVar25 = uVar25 & 0xffffcfff;
      FUN_42033f90(puVar14);
      goto LAB_42039e6d;
    }
    if (6 < local_236) {
      if (local_236 == 9) {
        uVar25 = uVar25 & 0xffffcfff;
        memcpy(&local_e4,&cStack_230,8);
        uVar25 = uVar25 & 0xffffcfff;
        memcpy(&DAT_3fcc9a58,auStack_228,4);
        memw();
        DAT_3fcc5168 = cVar1;
        uVar25 = uVar25 & 0xffffcfff;
        iVar10 = FUN_4202f3b8(&local_e4,0);
        memw();
        DAT_3fcc5168 = 1;
        uVar25 = uVar25 & 0xffffcfff;
        FUN_40377d6c(0);
        if (iVar10 == 0) {
          memw();
          DAT_3fcc47b0 = DAT_3fcc47b0 + 1;
          memw();
        }
        goto LAB_42039e6d;
      }
      if (local_236 < 10) {
        if (local_236 == 7) {
          uVar25 = uVar25 & 0xffffcfff;
          memcpy(&local_e4,&cStack_230,8);
          uVar25 = uVar25 & 0xffffcfff;
          memcpy(&uStack_23c,auStack_228,4);
          uVar25 = uVar25 & 0xffffcfff;
          FUN_420314e0(&local_e4,uStack_23c,0);
          uVar25 = uVar25 & 0xffffcfff;
          FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
          memw();
          if (DAT_3fcc3fa0 != '\0') {
            memw();
            DAT_3fcc3fa0 = DAT_3fcc3fa0 + -1;
            memw();
          }
          uVar25 = uVar25 & 0xffffcfff;
          FUN_4038ecd8(&DAT_3fcb13c0);
          memw();
          if ((DAT_3fcc5178 != '\0') && (memw(), DAT_3fcc99fc == '\0')) {
            uVar25 = uVar25 & 0xffffcfff;
            FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
            iVar10 = uVar15 * 0x98;
            memw();
            if (((&DAT_3fcc4385)[iVar10] != '\x01') ||
               ((memw(), cStack_234 != (&DAT_3fcc4386)[iVar10] ||
                (*(char *)(&DAT_3fcc43e6 + uVar15 * 0x4c) == '\0')))) goto LAB_42039eff;
            uVar25 = uVar25 & 0xffffcfff;
            iVar11 = FUN_40378a60(puVar14);
            uVar25 = uVar25 & 0xffffcfff;
            FUN_4038ecd8(&DAT_3fcb13c0);
            cVar1 = cStack_234;
            uVar2 = (&DAT_3fcc4380)[iVar10];
            if (iVar11 != 0xff) {
              uVar25 = uVar25 & 0xffffcfff;
              memset(&uStack_1ec,0,0x42);
              uStack_1f0._0_2_ = CONCAT11(uVar2,3);
              uStack_1f0._0_3_ = CONCAT12(cVar1,(undefined2)uStack_1f0);
              uStack_1f0 = CONCAT13((char)iVar11,(undefined3)uStack_1f0);
              uVar25 = uVar25 & 0xffffcfff;
              FUN_40378490(&uStack_1f0,0);
            }
          }
        }
        else {
          iVar10 = uVar15 * 0x98;
          memw();
          if (cStack_234 != (&DAT_3fcc4386)[iVar10]) goto LAB_42039681;
          if ((&DAT_3fcc43ad)[iVar10] != '\0') {
            (&DAT_3fcc43ad)[iVar10] = 0;
            uVar25 = uVar25 & 0xffffcfff;
            FUN_42038870(puVar14,cStack_234,0,0);
            memw();
            if (((&DAT_3fcc4386)[iVar10] != cStack_234) ||
               (memw(), (&DAT_3fcc4385)[iVar10] != '\x01')) goto LAB_42039e6d;
          }
          local_e4._0_3_ = CONCAT12(bStack_233,CONCAT11(cStack_234,(&DAT_3fcc4380)[uVar15 * 0x98]));
          uVar25 = uVar25 & 0xffffcfff;
          FUN_4038c364(0x4c,0,&local_e4,3);
        }
        goto LAB_42039e6d;
      }
      if (local_236 == 0xb) {
        do {
          uVar25 = uVar25 & 0xffffcfff;
          FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
          memw();
          if (DAT_3fcc3fb2 == 0) goto LAB_42039eff;
          uVar17 = 0;
          pcVar19 = &DAT_3fcc3fb4;
          uVar15 = 0xffffffff;
          do {
            if ((pcVar19[3] & 1U) == 0) {
              if (uVar15 == 0xffffffff) {
                uVar15 = uVar17;
              }
              uVar18 = uVar17;
              if (*pcVar19 == '\0') goto LAB_42039ae4;
            }
            uVar18 = uVar15;
            uVar17 = uVar17 + 1;
            memw();
            pcVar19 = pcVar19 + 6;
            uVar15 = uVar18;
          } while ((uVar17 & 0xff) < (uint)DAT_3fcc3fb2);
          if (uVar18 == 0xffffffff) goto LAB_42039eff;
LAB_42039ae4:
          iVar10 = uVar18 * 6;
          uVar4 = (&DAT_3fcc3fb8)[uVar18 * 3];
          local_e4 = CONCAT22(uVar4,*(undefined2 *)(&DAT_3fcc3fb4 + iVar10)) & 0xffffff |
                     (uint)(uVar4 >> 8) << 0x18;
          *(byte *)((int)&DAT_3fcc3fb6 + iVar10 + 1) =
               *(byte *)((int)&DAT_3fcc3fb6 + iVar10 + 1) | 1;
          uVar25 = uVar25 & 0xffffcfff;
          FUN_4038ecd8(&DAT_3fcb13c0);
          uVar25 = uVar25 & 0xffffcfff;
          iVar10 = FUN_4038c364(0x4e,0,&local_e4,4);
        } while (iVar10 != 0);
        uVar25 = uVar25 & 0xffffcfff;
        FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
        pbVar12 = &DAT_3fcc3fb4;
        memw();
        if (DAT_3fcc3fb2 != 0) {
          bVar22 = 0;
          do {
            bVar6 = DAT_3fcc3fb2;
            memw();
            bVar22 = bVar22 + 1;
            if ((((uint)*pbVar12 == (local_e4 & 0xff)) && (pbVar12[1] == local_e4._1_1_)) &&
               (*(ushort *)(pbVar12 + 4) == uVar4)) {
              pbVar12[3] = pbVar12[3] & 0xfe;
            }
            pbVar12 = pbVar12 + 6;
          } while (bVar22 < bVar6);
        }
        memw();
        DAT_3fcc3fa1 = 1;
        uVar25 = uVar25 & 0xffffcfff;
        FUN_4038ecd8(&DAT_3fcb13c0);
        goto LAB_42039e6d;
      }
      if (local_236 == 0xc) {
        uVar18 = (uint)bStack_22c;
        uVar17 = (uint)bStack_22b;
        uVar15 = (uint)bStack_22f;
        uVar25 = uVar25 & 0xffffcfff;
        FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
        memw();
        if (DAT_3fcc3fb2 != 0) {
          pcVar19 = &DAT_3fcc3fb4;
          uVar23 = 0;
          do {
            if (((*pcVar19 == cStack_230) && ((byte)pcVar19[1] == uVar15)) &&
               (*(short *)(pcVar19 + 4) == sVar7)) {
              bVar22 = pcVar19[3];
              bVar20 = bVar22 & 1;
              if ((bVar22 & 1) != 0) {
                if (uVar18 != 0xff) {
                  memw();
                  DAT_3fcc3fb2 = DAT_3fcc3fb2 - 1;
                  uVar16 = (uint)DAT_3fcc3fb2;
                  uVar5 = (&DAT_3fcc3fb6)[uVar16 * 3];
                  *(undefined2 *)(&DAT_3fcc3fb4 + uVar23 * 6) =
                       *(undefined2 *)(&DAT_3fcc3fb4 + uVar16 * 6);
                  bVar3 = *(byte *)(&DAT_3fcc3fb6 + uVar23 * 3);
                  (&DAT_3fcc3fb8)[uVar23 * 3] = (&DAT_3fcc3fb8)[uVar16 * 3];
                  (&DAT_3fcc3fb6)[uVar23 * 3] = uVar5;
                  uVar24 = DAT_3fcc9a6c;
                  memw();
                  memw();
                  uVar25 = uVar25 & 0xffffcfff;
                  FUN_4038ecd8(&DAT_3fcb13c0);
                  if (((uVar18 != 0) || (memw(), DAT_3fcc5178 == '\0')) ||
                     (memw(), DAT_3fcc99fc != '\0')) goto LAB_42039e6d;
                  uVar23 = (uint)(uVar17 == bVar3) & (bVar22 & 2) >> 1;
                  local_e4 = uVar18;
                  local_e0 = uVar18;
                  if (cStack_230 == '\0') {
                    uVar25 = uVar25 & 0xffffcfff;
                    iVar10 = FUN_4038afd0(0);
                    uVar18 = local_e4;
                    uVar15 = 0;
                    if ((iVar10 != 0) && (5 < DAT_3fccdb3a)) {
                      uVar15 = (uint)(byte)PTR_DAT_3fcb215c[5];
                    }
                    local_e4._0_2_ = CONCAT11(9,(undefined1)local_e4);
                    uVar23 = uVar23 | uVar17 != uVar15;
                    local_e4._3_1_ = SUB41(uVar18,3);
                    local_e4._0_3_ = CONCAT12(bVar9,(undefined2)local_e4);
                    goto LAB_42039e33;
                  }
                  if (cStack_230 == '\x01') {
                    uVar25 = uVar25 & 0xffffcfff;
                    iVar10 = FUN_4038afd0(0);
                    if (iVar10 == 0) goto LAB_42039e6d;
                    uVar18 = 0;
                    if (uVar23 == 0) goto LAB_42039d49;
                    uVar23 = 1;
                    goto LAB_42039d66;
                  }
                  if (cStack_230 == '\x02') {
                    memw();
                    if ((bVar9 & 2) != 0) {
                      bVar20 = 3;
                    }
                    uVar23 = (uint)(byte)((bVar9 & 2) >> 1 ^ DAT_3fcc5179);
                    local_e4._0_2_ = CONCAT11(bVar20,bVar8);
                    local_e4._0_3_ = CONCAT12(1,(undefined2)local_e4);
                    local_e4 = (uint)(uint3)local_e4;
                    goto LAB_42039e33;
                  }
                  uVar25 = uVar25 & 0xffffcfff;
                  uVar23 = FUN_4038afd0(0);
                  if (uVar23 == 0) goto LAB_42039e6d;
                  if ((char)bVar6 < '\0') {
                    memw();
                    uVar15 = *(uint *)(((uVar15 & 0xf) + 0x3004048) * 0x20);
                  }
                  else {
                    memw();
                    uVar15 = *(uint *)(((uVar15 & 0xf) + 0x3004058) * 0x20);
                  }
                  if ((uVar15 & 0x8000) == 0) goto LAB_42039e6d;
                  if (((bVar22 & 2) == 0) || ((uVar17 & 1) != (uint)bVar3)) {
                    uVar23 = uVar15 >> 0x15 & 1 ^ uVar17 & 1;
                  }
                  if ((bVar9 & 1) != 0) {
                    bVar20 = 3;
                  }
                  local_e4._0_2_ = CONCAT11(bVar20,2);
                  local_e0 = CONCAT31(local_e0._1_3_,bVar6);
                  goto LAB_42039e33;
                }
                *(byte *)((int)&DAT_3fcc3fb6 + uVar23 * 6 + 1) = bVar22 & 0xfe;
                memw();
                DAT_3fcc3fa1 = 1;
                break;
              }
            }
            uVar23 = uVar23 + 1;
            memw();
            pcVar19 = pcVar19 + 6;
          } while ((uVar23 & 0xff) < (uint)DAT_3fcc3fb2);
        }
        memw();
        uVar25 = uVar25 & 0xffffcfff;
        FUN_4038ecd8(&DAT_3fcb13c0);
        goto LAB_42039e6d;
      }
      goto LAB_42039e79;
    }
    if (local_236 == 3) {
      uVar25 = uVar25 & 0xffffcfff;
      FUN_42038650(puVar14,cStack_234,bStack_233);
      goto LAB_42039e6d;
    }
    if (local_236 < 4) {
      if (local_236 != 1) {
        if (local_236 == 2) {
          memw();
          if (cStack_234 != (&DAT_3fcc4386)[uVar15 * 0x98]) goto LAB_42039681;
          if (*(char *)(&DAT_3fcc43b6 + uVar15 * 0x4c) != '\0') goto LAB_420398fa;
          local_e4._0_3_ = CONCAT12(bStack_233,CONCAT11(cStack_234,(&DAT_3fcc4380)[uVar15 * 0x98]));
          uVar25 = uVar25 & 0xffffcfff;
          FUN_4038c364(0x47,0,&local_e4,3);
        }
        else {
          uVar25 = uVar25 & 0xffffcfff;
          FUN_4202fd4c(puVar14);
          if ((&DAT_3fcc43fa)[uVar15 * 0x98] != '\0') {
            bVar22 = 2;
            if (cStack_230 == (&DAT_3fcc43fc)[uVar15 * 0x98]) {
              bVar22 = bStack_22f;
            }
            uVar25 = uVar25 & 0xffffcfff;
            FUN_42038650(puVar14,(&DAT_3fcc43fc)[uVar15 * 0x98],bVar22);
          }
          uVar25 = uVar25 & 0xffffcfff;
          FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
          iVar10 = uVar15 * 0x98;
          memw();
          if (cStack_234 == (&DAT_3fcc4386)[iVar10]) {
            uVar25 = uVar25 & 0xffffcfff;
            memcpy((void *)(uVar15 * 0x98 + 0x3fcc43fd),&DAT_3fcc4389 + uVar15 * 0x98,8);
            uVar24 = (&DAT_3fcc4398)[uVar15 * 0x26];
            *(undefined4 *)(&DAT_3fcc4410 + iVar10) = *(undefined4 *)(&DAT_3fcc43a0 + iVar10);
            *(undefined4 *)(&DAT_3fcc4414 + iVar10) = *(undefined4 *)(&DAT_3fcc43a4 + iVar10);
            *(undefined4 *)(&DAT_3fcc43f4 + iVar10) = 0;
            (&DAT_3fcc43f8)[iVar10] = 0;
            (&DAT_3fcc43bc)[iVar10] = 0;
            *(undefined2 *)(&DAT_3fcc43c0 + iVar10) = 0;
            *(undefined2 *)(&DAT_3fcc43be + iVar10) = 0;
            *(undefined4 *)(&DAT_3fcc4408 + iVar10) = uVar24;
            uVar25 = uVar25 & 0xffffcfff;
            FUN_4038ecd8(&DAT_3fcb13c0);
            *(undefined2 *)(&DAT_3fcc43fa + iVar10) = 1;
            (&DAT_3fcc43fc)[iVar10] = cStack_234;
            if ((bStack_232 & 1) == 0) {
              if ((bStack_232 & 0x40) == 0) {
                if ((((&DAT_3fcc4394)[iVar10] == '\0') && ((&DAT_3fcc4392)[uVar15 * 0x4c] != 0)) &&
                   (DAT_3fcc7792 != '\0' || DAT_3fcc5714 != '\0')) {
                  (&DAT_3fcc43ad)[iVar10] = 1;
                  goto LAB_42039ee4;
                }
                uVar25 = uVar25 & 0xffffcfff;
                FUN_42038870(puVar14,cStack_234,0,0);
              }
              else {
                memw();
                DAT_3fcc4cd0 = DAT_3fcc4cd0 + 1;
                memw();
                if ((bStack_232 & 0x20) != 0) {
LAB_42039ee4:
                  if (local_236 != 0) goto LAB_42039e79;
                  goto LAB_42039681;
                }
                if (*(uint *)(&DAT_3fcc43f4 + iVar10) < 0xac) {
                  uVar25 = uVar25 & 0xffffcfff;
                  memcpy((&PTR_DAT_3fcb13c8)[(byte)(&DAT_3fcc4380)[iVar10]] +
                         *(uint *)(&DAT_3fcc43f4 + iVar10) + 0x380,&uStack_22e,1);
                }
                *(int *)(&DAT_3fcc43f4 + uVar15 * 0x98) =
                     *(int *)(&DAT_3fcc43f4 + uVar15 * 0x98) + 1;
              }
            }
            else {
              if ((&DAT_3fcc4380)[iVar10] == 0) {
                uVar25 = uVar25 & 0xffffcfff;
                FUN_42031674(puVar14);
              }
              (&DAT_3fcc43fb)[uVar15 * 0x98] = 1;
            }
          }
          else {
            uVar25 = uVar25 & 0xffffcfff;
            FUN_4038ecd8(&DAT_3fcb13c0);
          }
        }
        goto LAB_42039e6d;
      }
      iVar10 = uVar15 * 0x98;
      memw();
      if (cStack_234 == (&DAT_3fcc4386)[iVar10]) {
        if ((&DAT_3fcc43ad)[iVar10] != '\0') {
          (&DAT_3fcc43ad)[iVar10] = 0;
          uVar25 = uVar25 & 0xffffcfff;
          FUN_42038870(puVar14,cStack_234,&cStack_230,bStack_233);
          memw();
          if ((cStack_234 != (&DAT_3fcc4386)[iVar10]) || (memw(), (&DAT_3fcc4385)[iVar10] != '\x01')
             ) goto LAB_42039e6d;
        }
        uVar17 = (uint)bStack_233;
        if (uVar17 < 0x41) {
          uVar18 = *(uint *)(&DAT_3fcc43f4 + uVar15 * 0x98);
          if (uVar18 < 0xac) {
            uVar23 = 0xac - uVar18;
            uVar25 = uVar25 & 0xffffcfff;
            memcpy((&PTR_DAT_3fcb13c8)[(byte)(&DAT_3fcc4380)[uVar15 * 0x98]] + uVar18 + 0x380,
                   &cStack_230,(uVar23 < uVar17) * uVar23 + (uVar23 >= uVar17) * uVar17);
          }
          iVar10 = uVar15 * 0x98;
          cVar1 = *(char *)(&DAT_3fcc43b6 + uVar15 * 0x4c);
          *(uint *)(&DAT_3fcc43f4 + iVar10) = *(int *)(&DAT_3fcc43f4 + iVar10) + uVar17;
          if (cVar1 == '\0') {
            if ((bStack_232 & 2) == 0) {
              puVar14 = (undefined1 *)((int)&local_e4 + 3);
              iVar10 = 0x3f;
              while( true ) {
                *puVar14 = 0;
                puVar14 = puVar14 + 1;
                if (iVar10 == 0 || (bool)((byte)(uVar25 >> 4) & 1)) break;
                iVar10 = iVar10 + -1;
              }
              iVar10 = uVar15 * 0x98;
              local_e4._0_3_ = CONCAT12(uStack_231,CONCAT11(cStack_234,(&DAT_3fcc4380)[iVar10]));
              uVar25 = uVar25 & 0xffffcfff;
              memcpy((void *)((int)&local_e4 + 3),&cStack_230,(uint)bStack_233);
              if ((byte)((&DAT_3fcc43ae)[iVar10] - 2) < 2) {
                uVar17 = (uint)*(ushort *)(&DAT_3fcc43b2 + iVar10);
                if ((&DAT_3fcc43ae)[iVar10] == '\x02') {
                  uVar23 = (uint)*(ushort *)(&DAT_3fcc43b0 + iVar10);
                  uVar18 = uVar17;
                }
                else {
                  uVar18 = (uint)(ushort)(&DAT_3fcc4392)[uVar15 * 0x4c];
                  uVar23 = 0;
                  uVar18 = (uVar18 < uVar17) * uVar18 + (uVar18 >= uVar17) * uVar17;
                }
                uVar16 = (uint)*(ushort *)(&DAT_3fcc43c0 + uVar15 * 0x98);
                uVar18 = uVar18 + uVar23;
                uVar21 = bStack_233 + uVar16;
                if (((uVar16 < uVar18) && (uVar23 < uVar21)) &&
                   (*(ushort *)(&DAT_3fcc43b4 + uVar15 * 0x98) + uVar17 < 0x801)) {
                  iVar10 = (uVar16 < uVar23) * uVar23 + (uVar16 >= uVar23) * uVar16;
                  if (DAT_3fcc9744 != 0) {
                    uVar25 = uVar25 & 0xffffcfff;
                    FUN_4038f384(DAT_3fcc9744,0xffffffff);
                  }
                  uVar4 = *(ushort *)(&DAT_3fcc43b4 + uVar15 * 0x98);
                  sVar13 = ((uVar18 < uVar21) * uVar18 + (uVar18 >= uVar21) * uVar21) - iVar10;
                  uVar25 = uVar25 & 0xffffcfff;
                  iVar11 = memcmp(auStack_1a0 + (iVar10 - (uVar16 - 3)) + 0xbc,
                                  &DAT_3fcc6f90 + (uint)uVar4 + (iVar10 - uVar23),sVar13);
                  if (iVar11 != 0) {
                    (&DAT_3fcc43f8)[uVar15 * 0x98] = 0x80;
                  }
                  uVar25 = uVar25 & 0xffffcfff;
                  memcpy(auStack_1a0 + (iVar10 - (uVar16 - 3)) + 0xbc,
                         &DAT_3fcc6f90 + (uint)uVar4 + (iVar10 - uVar23),sVar13);
                  if (DAT_3fcc9744 != 0) {
                    uVar25 = uVar25 & 0xffffcfff;
                    FUN_4038eff4(DAT_3fcc9744,0,0,0);
                  }
                }
              }
              *(ushort *)(&DAT_3fcc43c0 + uVar15 * 0x98) =
                   (ushort)bStack_233 + *(short *)(&DAT_3fcc43c0 + uVar15 * 0x98);
              uVar25 = uVar25 & 0xffffcfff;
              FUN_4038c364(0x46,0,&local_e4,bStack_233 + 3);
            }
            else {
              *(ushort *)(&DAT_3fcc43c0 + iVar10) =
                   (ushort)bStack_233 + *(short *)(&DAT_3fcc43c0 + iVar10);
            }
          }
          else {
            uVar25 = uVar25 & 0xffffcfff;
            FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
            memw();
            if ((cStack_234 == (&DAT_3fcc4386)[iVar10]) &&
               (memw(), (&DAT_3fcc4385)[iVar10] == '\x01')) {
              cVar1 = (&DAT_3fcc43ed)[iVar10];
              (&DAT_3fcc43ed)[iVar10] = cVar1 + '\x01';
              if ((bStack_232 & 1) != 0) {
                *(undefined1 *)(&DAT_3fcc43e6 + uVar15 * 0x4c) = 1;
                uVar25 = uVar25 & 0xffffcfff;
                iVar11 = FUN_40378a60(puVar14);
                uVar25 = uVar25 & 0xffffcfff;
                FUN_4038ecd8(&DAT_3fcb13c0);
                cVar1 = cStack_234;
                uVar2 = (&DAT_3fcc4380)[iVar10];
                if (iVar11 != 0xff) {
                  uVar25 = uVar25 & 0xffffcfff;
                  memset(&uStack_1ec,0,0x42);
                  uStack_1f0._0_2_ = CONCAT11(uVar2,3);
                  uStack_1f0._0_3_ = CONCAT12(cVar1,(undefined2)uStack_1f0);
                  uStack_1f0 = CONCAT13((char)iVar11,(undefined3)uStack_1f0);
                  uVar25 = uVar25 & 0xffffcfff;
                  FUN_40378490(&uStack_1f0,0);
                }
                goto LAB_42039e6d;
              }
              if ((((&DAT_3fcc43ee)[iVar10] != '\0') && ((&DAT_3fcc43ef)[iVar10] == '\0')) &&
                 ((byte)((&DAT_3fcc43ec)[iVar10] - (cVar1 + '\x01')) < 0xc)) {
                uVar25 = uVar25 & 0xffffcfff;
                FUN_40377cf4(puVar14);
              }
            }
LAB_42039eff:
            uVar25 = uVar25 & 0xffffcfff;
            FUN_4038ecd8(&DAT_3fcb13c0);
          }
        }
        goto LAB_42039e6d;
      }
      goto LAB_42039e7f;
    }
    if (local_236 == 4) {
      uVar25 = uVar25 & 0xffffcfff;
      FUN_42038650(puVar14,cStack_234,2);
      goto LAB_42039e6d;
    }
    iVar10 = uVar15 * 0x98;
    memw();
    if (cStack_234 == (&DAT_3fcc4386)[iVar10]) {
      if ((&DAT_3fcc43ae)[iVar10] == '\b') {
        cVar1 = (&DAT_3fcc43bc)[iVar10];
        (&DAT_3fcc43bc)[iVar10] = cVar1 + '\x01';
        local_e4._0_3_ = CONCAT12(cVar1 + '\x01',CONCAT11(cStack_234,(&DAT_3fcc4380)[iVar10]));
        uVar25 = uVar25 & 0xffffcfff;
        FUN_4038c364(0x47,0,&local_e4,3);
      }
      else if (bStack_233 < 0x41) {
        uVar25 = uVar25 & 0xffffcfff;
        memcpy(&local_e4,&cStack_230,(uint)bStack_233);
        if ((&DAT_3fcc43ae)[iVar10] == '\a') {
          uVar18 = (uint)*(ushort *)(&DAT_3fcc43b0 + iVar10);
          uVar17 = (uint)*(ushort *)(&DAT_3fcc43be + iVar10);
          uVar16 = uVar18 + *(ushort *)(&DAT_3fcc43b2 + iVar10);
          uVar23 = bStack_233 + uVar17;
          if (((uVar17 < uVar16) && (uVar18 < uVar23)) &&
             ((uint)*(ushort *)(&DAT_3fcc43b4 + iVar10) + (uint)*(ushort *)(&DAT_3fcc43b2 + iVar10)
              < 0x801)) {
            iVar10 = (uVar18 < uVar17) * uVar17 + (uVar18 >= uVar17) * uVar18;
            if (DAT_3fcc9744 != 0) {
              uVar25 = uVar25 & 0xffffcfff;
              FUN_4038f384(DAT_3fcc9744,0xffffffff);
            }
            uVar4 = *(ushort *)(&DAT_3fcc43b4 + uVar15 * 0x98);
            sVar13 = ((uVar16 < uVar23) * uVar16 + (uVar16 >= uVar23) * uVar23) - iVar10;
            uVar25 = uVar25 & 0xffffcfff;
            iVar11 = memcmp(auStack_1a0 + (iVar10 - uVar17) + 0xbc,
                            &DAT_3fcc6f90 + (uint)uVar4 + (iVar10 - uVar18),sVar13);
            if (iVar11 != 0) {
              (&DAT_3fcc43f8)[uVar15 * 0x98] = 0x80;
            }
            uVar25 = uVar25 & 0xffffcfff;
            memcpy(auStack_1a0 + (iVar10 - uVar17) + 0xbc,
                   &DAT_3fcc6f90 + (uint)uVar4 + (iVar10 - uVar18),sVar13);
            if (DAT_3fcc9744 != 0) {
              uVar25 = uVar25 & 0xffffcfff;
              FUN_4038eff4(DAT_3fcc9744,0,0,0);
            }
          }
        }
        *(ushort *)(&DAT_3fcc43be + uVar15 * 0x98) =
             (ushort)bStack_233 + *(short *)(&DAT_3fcc43be + uVar15 * 0x98);
        uVar25 = uVar25 & 0xffffcfff;
        FUN_42033e4c(puVar14,cStack_234,&local_e4,bStack_233,bStack_232 & 1);
      }
      goto LAB_42039e6d;
    }
    goto LAB_42039681;
  }
  uVar25 = uVar25 & 0xffffcfff;
  memcpy(&uStack_23c,auStack_228,4);
  uVar25 = uVar25 & 0xffffcfff;
  FUN_4039aee0(8,0,&cStack_230,1,bVar22 & 1 ^ 1,0,0,auStack_1a0,&local_e4);
  if ((bVar22 & 1) != 0) {
    memw();
    if ((DAT_3fcc5178 != '\0') && (memw(), DAT_3fcc99fc == '\0')) {
      uVar25 = uVar25 & 0xffffcfff;
      uVar15 = FUN_4202fd00();
      local_e4 = CONCAT13(uStack_22e._1_1_,
                          CONCAT12((undefined1)uStack_22e,CONCAT11(bStack_22f,bStack_22c)));
      uVar25 = uVar25 & 0xffffcfff;
      FUN_4038ebd0(&DAT_3fcb214c,0xffffffff);
      uVar17 = DAT_3fcc4cc4 & 3;
      (&DAT_3fcc4cc8)[uVar17] = (char)uVar15;
      DAT_3fcc4cc4 = (char)uVar17 + 1U & 3;
      (&DAT_3fcc4cc0)[uVar17] = 1;
      uVar25 = uVar25 & 0xffffcfff;
      FUN_4038ecd8(&DAT_3fcb214c);
      uVar24 = uStack_23c;
      memw();
      if ((DAT_3fcc99fc == '\0') && (DAT_3fcca2ac != 0)) {
        uVar25 = uVar25 & 0xffffcfff;
        memset(&uStack_1f0,0,0x50);
        uVar25 = uVar25 & 0xffffcfff;
        uStack_1f0 = FUN_4037709c();
        uStack_1ec = uVar24;
        uStack_1e2 = 0x4d;
        uVar25 = uVar25 & 0xffffcfff;
        memcpy(auStack_1e0,&local_e4,4);
        uStack_1e6 = 5;
        uVar25 = uVar25 & 0xffffcfff;
        uStack_1dc = (char)uVar15;
        FUN_403969d4(&DAT_3fcc99f8,1,3);
        uVar25 = uVar25 & 0xffffcfff;
        iVar10 = FUN_4038eff4(DAT_3fcca2ac,&uStack_1f0,0x14,0);
        if (iVar10 == 1) {
          uVar25 = uVar25 & 0xffffcfff;
          FUN_403969d4(&DAT_3fcca2a8,1,3);
          goto LAB_42039120;
        }
        uVar25 = uVar25 & 0xffffcfff;
        FUN_40396a18(&DAT_3fcc99f8,1);
        memw();
        DAT_3fcc9f38 = DAT_3fcc9f38 + 1;
        memw();
        uVar25 = uVar25 & 0xffffcfff;
        FUN_4038ebd0(&DAT_3fcb214c,0xffffffff);
        if ((byte)(&DAT_3fcca2b4)[(uVar15 & 0xf) * 8] == uVar15) {
          (&DAT_3fcca2b0)[(uVar15 & 0xf) * 2] = 0;
        }
      }
      else {
        uVar25 = uVar25 & 0xffffcfff;
        FUN_4038ebd0(&DAT_3fcb214c,0xffffffff);
        if ((byte)(&DAT_3fcca2b4)[(uVar15 & 0xf) * 8] == uVar15) {
          (&DAT_3fcca2b0)[(uVar15 & 0xf) * 2] = 0;
        }
      }
      uVar25 = uVar25 & 0xffffcfff;
      FUN_4038ecd8(&DAT_3fcb214c);
    }
LAB_42039120:
    uVar25 = uVar25 & 0xffffcfff;
    FUN_40396a18(&DAT_3fcc99f8,1,3);
  }
  if (local_236 == 0) {
    bVar22 = bStack_232 & 1;
joined_r0x42039160:
    if (bVar22 != 0) goto LAB_42038f4a;
  }
  else if (local_236 == 1) {
    bVar22 = bStack_232 & 2;
    goto joined_r0x42039160;
  }
LAB_4203913c:
  uVar25 = uVar25 & 0xffffcfff;
  FUN_40396a18(&DAT_3fcc47a8,1,4);
  goto LAB_42038f4a;
  while (uVar18 = uVar18 + 1 & 0xff, (byte)(&DAT_3fcc4cac)[iVar10] != uVar15) {
LAB_42039d49:
    memw();
    iVar10 = uVar18 * 2;
    if (DAT_3fcc4cab <= uVar18) {
      uVar23 = (uint)((byte)(&DAT_3fcc98f0)[uVar15] != uVar17);
      goto LAB_42039d66;
    }
  }
  uVar23 = 0;
LAB_42039d66:
  local_e4._0_3_ = CONCAT12(bVar9,0xb01);
  local_e0 = CONCAT31(local_e0._1_3_,bVar6);
LAB_42039e33:
  if (uVar23 != 0) {
    uVar25 = uVar25 & 0xffffcfff;
    FUN_420314e0(&local_e4,uVar24,1);
  }
LAB_42039e6d:
  if (local_236 == 0) {
    bVar22 = bStack_232 & 1;
joined_r0x42039e7f:
    if (bVar22 != 0) goto LAB_42039e85;
  }
  else {
LAB_42039e79:
    if (local_236 == 1) {
LAB_42039e7f:
      bVar22 = bStack_232 & 2;
      goto joined_r0x42039e7f;
    }
  }
LAB_42039681:
  uVar25 = uVar25 & 0xffffcfff;
  FUN_40396a18(&DAT_3fcc47a8,1,4);
LAB_42039e85:
  memw();
  DAT_3fcc5168 = 0;
  uVar25 = uVar25 & 0xffffcfff;
  FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
  uVar17 = (uint)bStack_235;
  memw();
  uVar15 = (uint)DAT_3fcc4374;
  memw();
  DAT_3fcc4374 = 0;
  uVar25 = uVar25 & 0xffffcfff;
  FUN_4038ecd8(&DAT_3fcb13c0);
  puVar14 = &DAT_3fcc4380;
  iVar10 = 0;
  do {
    if (((1 << 0x20 - (0x20 - (uVar17 & 0x1f)) & 0xffU | uVar15) & 1 << ((byte)iVar10 & 0x1f)) != 0)
    {
      uVar25 = uVar25 & 0xffffcfff;
      FUN_4202fd4c(puVar14);
    }
    iVar10 = iVar10 + 1;
    puVar14 = puVar14 + 0x98;
  } while (iVar10 != 7);
  goto LAB_42038f4a;
}
