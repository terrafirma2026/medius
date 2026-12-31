/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203dfc0 FUN_4203dfc0 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_4203dfc0(int param_1)

{
  byte bVar1;
  short sVar2;
  bool bVar3;
  ushort uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  undefined1 uVar11;
  byte bVar12;
  short sVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  uint uVar16;
  size_t sVar17;
  uint uVar18;
  char cVar19;
  byte bVar20;
  uint uVar21;
  short *psVar22;
  int iVar23;
  byte bVar24;
  char *pcVar25;
  size_t __n;
  char cVar26;
  char cVar27;
  short *psVar28;
  uint uVar29;
  uint uVar30;
  undefined1 *puVar31;
  void *__src;
  char *pcVar32;
  byte *pbVar33;
  uint uVar34;
  uint uVar35;
  uint uStack_c4;
  short *psStack_c0;
  uint uStack_b8;
  uint uStack_b4;
  undefined8 uStack_a0;
  undefined1 uStack_98;
  short local_8c [3];
  char acStack_85 [49];
  char local_54;
  char local_53 [47];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  uVar35 = 0;
  FUN_40386754(DAT_3fcbae40,0xffffffff);
  DAT_3fcbadea = 0;
  uVar35 = uVar35 & 0xffffcfff;
  FUN_40386324(DAT_3fcbae40,0,0);
  cVar19 = DAT_3fcb2cc2 + '\x01';
  DAT_3fcb2cc2 = (cVar19 == '\0') + (cVar19 != '\0') * cVar19;
  memw();
  DAT_3fcb28fa = 0;
  DAT_3fcb88d9 = 1;
  memw();
  DAT_3fcb2900 = 0;
  memw();
  DAT_3fcb28ff = 0;
  uVar35 = uVar35 & 0xffffcfff;
  FUN_420166ac();
  uVar35 = uVar35 & 0xffffcfff;
  FUN_4200bf80();
  uVar35 = uVar35 & 0xffffcfff;
  FUN_4200d630();
  DAT_3fcb88d8 = 0;
  DAT_3fcb8d6c = 0;
  uVar35 = uVar35 & 0xffffcfff;
  FUN_4203316c();
  bVar20 = DAT_3fcbadd4;
  memw();
  DAT_3fcb68ac = 0;
  memw();
  DAT_3fcb68a8 = 1;
  DAT_3fcb2862 = 0;
  DAT_3fcb2a98 = param_1;
  if (DAT_3fcbadd4 != 0) {
    memw();
    DAT_3fcb80b3 = 0;
    if (DAT_3fcbade9 < DAT_3fcb80b4) {
      memw();
      DAT_3fcb80b3 = DAT_3fcbade9;
    }
    memw();
    if (DAT_3fcbadd2 != '\0') {
      memw();
      DAT_3fcb28fb = 1;
      FUN_42038c0c(param_1);
      memw();
      DAT_3fcb28fb = 0;
    }
    goto LAB_4203ec75;
  }
  DAT_3fcb88bc = 0x12;
  uVar35 = uVar35 & 0xffffcfff;
  memcpy(&DAT_3fcb88c0,(void *)(param_1 + 7),0x12);
  DAT_3fcb2aa4 = *(undefined1 *)(param_1 + 3);
  DAT_3fcbadd8 = *(undefined2 *)(param_1 + 0xf);
  bVar12 = *(byte *)(param_1 + 0x18);
  DAT_3fcbadd6 = (undefined2)((uint)*(undefined4 *)(param_1 + 0x10) >> 8);
  DAT_3fcb80b6 = 0;
  DAT_3fcb80b4 = 1;
  DAT_3fcb80b8 = DAT_3fcb80b6;
  if (bVar12 < 2) {
    DAT_3fcb80b3 = bVar20;
    if (bVar12 == 0) goto LAB_4203e135;
LAB_4203ec68:
    __src = *(void **)(param_1 + 0x40);
    if ((__src == (void *)0x0) || (uVar21 = (uint)*(ushort *)(param_1 + 0x44), uVar21 < 9))
    goto LAB_4203e18a;
    uVar16 = (uint)*(ushort *)((int)__src + 2);
    uVar21 = (uVar21 < 0x800) * uVar21 + (uint)(uVar21 >= 0x800) * 0x800;
    sVar17 = (uVar16 < uVar21) * uVar16 + (uVar16 >= uVar21) * uVar21;
    uVar35 = uVar35 & 0xffffcfff;
    memcpy(&DAT_3fcb80bc,__src,sVar17);
    DAT_3fcb80b8 = (ushort)sVar17;
  }
  else {
    memw();
    if (DAT_3fcbade9 == 0) {
LAB_4203e135:
      DAT_3fcb80b3 = 0;
      goto LAB_4203ec68;
    }
    memw();
    DAT_3fcb80b3 = DAT_3fcbade9;
    if (bVar12 <= DAT_3fcbade9) goto LAB_4203e135;
    if (DAT_3fcbade9 == 0) goto LAB_4203ec68;
LAB_4203e18a:
    uVar35 = uVar35 & 0xffffcfff;
    sVar17 = FUN_4203b5cc(param_1,0);
    if ((sVar17 - 1 & 0xffff) < 0x800) {
      uVar35 = uVar35 & 0xffffcfff;
      memcpy(&DAT_3fcb80bc,&DAT_3fca73f4,sVar17);
      DAT_3fcb80b8 = (ushort)sVar17;
    }
  }
  bVar20 = *(byte *)(param_1 + 0x18);
  if (1 < bVar20) {
    DAT_3fcb80b4 = 1;
    uVar16 = 1;
    uVar21 = 0;
    do {
      uVar35 = uVar35 & 0xffffcfff;
      sVar17 = FUN_4203b5cc(param_1,uVar16);
      if (0x7ff < (sVar17 - 1 & 0xffff)) break;
      if (0x1800 < uVar21 + sVar17) {
        uVar35 = uVar35 & 0xffffcfff;
        FUN_4203b08c("config %u (%u B) does not fit the extra-config budget",uVar16);
        break;
      }
      uVar35 = uVar35 & 0xffffcfff;
      memcpy(&DAT_3fca87fc + uVar21,&DAT_3fca73f4,sVar17);
      uVar16 = uVar16 + 1;
      DAT_3fcb80b4 = DAT_3fcb80b4 + 1;
      uVar21 = uVar21 + sVar17 & 0xffff;
    } while ((uVar16 & 0xff) < (uint)bVar20);
    DAT_3fcb80b6 = (ushort)uVar21;
  }
  DAT_3fcb6124 = 0;
  uVar35 = uVar35 & 0xffffcfff;
  uStack_a0 = FUN_40377140();
  uStack_98 = 0;
  uVar35 = uVar35 & 0xffffcfff;
  uVar21 = FUN_42037e30(param_1,&uStack_a0,0,0,0xff);
  uVar16 = (uint)DAT_3fcb6124;
  if (4 < uVar16) {
    uVar7 = 0;
    while( true ) {
      uVar18 = (uint)(byte)(&DAT_3fcb612c)[uVar7];
      if (uVar16 < uVar18 + uVar7 + 5) break;
      if ((&DAT_3fcb6128)[uVar7] == '\0') {
        if (((((&DAT_3fcb612b)[uVar7] == '\0') && (1 < uVar18)) &&
            ((&DAT_3fcb612e)[uVar7] == '\x03')) &&
           (uVar16 = (uint)(byte)(&DAT_3fcb612d)[uVar7],
           uVar16 = (uVar16 < uVar18) * uVar16 + (uVar16 >= uVar18) * uVar18, 3 < uVar16)) {
          psVar28 = local_8c;
          psVar22 = (short *)(&DAT_3fcb612f + uVar7);
          iVar23 = 3;
          uVar7 = 0;
          goto LAB_4203e2b8;
        }
        break;
      }
      uVar7 = uVar7 + 5 + uVar18 & 0xffff;
      if (uVar16 <= uVar7 + 4) break;
    }
  }
  local_8c[0] = 0x409;
  uVar18 = 1;
LAB_4203e2f5:
  sVar13 = local_8c[0];
  psStack_c0 = local_8c;
  pcVar10 = acStack_85 + 1;
  uVar35 = uVar35 & 0xffffcfff;
  uVar16 = FUN_42037f60(0,0,pcVar10);
  uVar35 = uVar35 & 0xffffcfff;
  uVar7 = FUN_42037f60(&DAT_3fcb80bc,DAT_3fcb80b8,pcVar10);
  if ((1 < DAT_3fcb80b4) && (uVar30 = (uint)DAT_3fcb80b6, 3 < uVar30)) {
    cVar26 = DAT_3fcb80b4 - 1;
    cVar19 = '\0';
    do {
      uVar8 = 0;
      cVar27 = cVar19;
      while( true ) {
        uVar29 = (uint)*(ushort *)(&DAT_3fca87fe + uVar8);
        if ((uVar29 < 4) || (uVar30 < uVar29 + uVar8)) goto LAB_4203e40d;
        if (cVar27 == '\0') break;
        uVar8 = uVar29 + uVar8 & 0xffff;
        cVar27 = cVar27 + -1;
        if (uVar30 < uVar8 + 4) goto LAB_4203e40d;
      }
      uVar35 = uVar35 & 0xffffcfff;
      uVar29 = FUN_42037f60(&DAT_3fca87fc + uVar8,uVar29,&local_54);
      uVar34 = (uVar29 < 0x30) * uVar29 + (uint)(uVar29 >= 0x30) * 0x30 & 0xff;
      pcVar32 = &local_54;
      uVar8 = 0;
      if (uVar29 != 0) {
        do {
          cVar27 = *pcVar32;
          if (cVar27 != '\0') {
            if (uVar7 == 0) goto LAB_4203e3d8;
            do {
              while( true ) {
                pcVar25 = pcVar10;
                uVar29 = uVar7;
                do {
                  uVar29 = uVar29 - 1;
                  if (*pcVar25 == cVar27) goto LAB_4203e3f2;
                  pcVar25 = pcVar25 + 1;
                } while (uVar29 != 0 && !(bool)((byte)(uVar35 >> 4) & 1));
                if (uVar7 < 0x30) break;
                uVar8 = uVar8 + 1 & 0xff;
                pcVar32 = pcVar32 + 1;
                if (uVar34 <= uVar8) goto LAB_4203e3fc;
                cVar27 = *pcVar32;
                if (cVar27 == '\0') goto LAB_4203e3f2;
              }
LAB_4203e3d8:
              pcVar10[uVar7] = cVar27;
              uVar8 = uVar8 + 1 & 0xff;
              uVar7 = uVar7 + 1 & 0xff;
              pcVar32 = pcVar32 + 1;
              if (uVar34 <= uVar8) goto LAB_4203e3fc;
              cVar27 = *pcVar32;
            } while (cVar27 != '\0');
          }
LAB_4203e3f2:
          uVar8 = uVar8 + 1 & 0xff;
          pcVar32 = pcVar32 + 1;
        } while (uVar8 < uVar34);
      }
LAB_4203e3fc:
      cVar19 = cVar19 + '\x01';
    } while (cVar26 != cVar19);
  }
LAB_4203e40d:
  uVar7 = (uVar7 < 0x30) * uVar7 + (uint)(uVar7 >= 0x30) * 0x30 & 0xff;
  uVar30 = uVar18 * 2 - 2 >> 1;
  uVar16 = (uVar7 < uVar16) * uVar7 + (uVar7 >= uVar16) * uVar16 & 0xff;
  bVar20 = 0;
  psVar22 = psStack_c0;
  while( true ) {
    sVar2 = *psVar22;
    psVar22 = psVar22 + 1;
    bVar20 = bVar20 | sVar2 == 0x409;
    if (uVar30 == 0 || (bool)((byte)(uVar35 >> 4) & 1)) break;
    uVar30 = uVar30 - 1;
  }
  if (uVar16 == 0) {
LAB_4203e4c6:
    if (uVar21 != 0) {
      uVar35 = uVar35 & 0xffffcfff;
      iVar23 = FUN_42037e30(param_1,&uStack_a0,0xee,0,0x12);
      if (iVar23 != 0) {
        pcVar10 = pcVar10 + uVar16;
        do {
          if (uVar7 <= uVar16) goto LAB_4203e535;
          cVar19 = *pcVar10;
          uVar21 = 0;
          psVar22 = psStack_c0;
          do {
            uVar21 = uVar21 + 1 & 0xff;
            uVar35 = uVar35 & 0xffffcfff;
            iVar9 = FUN_42037e30(param_1,&uStack_a0,cVar19,*psVar22,0xff);
            psVar22 = psVar22 + 1;
            if (uVar18 <= uVar21) break;
          } while (iVar9 != 0);
          uVar16 = uVar16 + 1 & 0xff;
          pcVar10 = pcVar10 + 1;
        } while (iVar9 != 0);
      }
    }
  }
  else if (uVar21 != 0) {
    uVar30 = 1;
    do {
      cVar19 = pcVar10[uVar30 - 1];
      uVar8 = 0;
      psVar22 = psStack_c0;
      do {
        uVar8 = uVar8 + 1 & 0xff;
        uVar35 = uVar35 & 0xffffcfff;
        uVar21 = FUN_42037e30(param_1,&uStack_a0,cVar19,*psVar22,0xff);
        psVar22 = psVar22 + 1;
        if (uVar18 <= uVar8) {
          if ((uVar21 != 0) && ((bool)(bVar20 ^ 1))) {
            uVar35 = uVar35 & 0xffffcfff;
            uVar21 = FUN_42037e30(param_1,&uStack_a0,cVar19,0x409,0xff);
          }
          break;
        }
      } while (uVar21 != 0);
      uVar8 = uVar30 & 0xff;
      uVar30 = uVar30 + 1;
    } while ((uVar21 & uVar8 < uVar16) != 0);
    goto LAB_4203e4c6;
  }
  iVar23 = 0;
LAB_4203e535:
  uVar21 = uVar18 * 2 - 2 >> 1;
  while( true ) {
    sVar2 = *psStack_c0;
    psStack_c0 = psStack_c0 + 1;
    if (sVar2 == 0x409) {
      sVar13 = 0x409;
    }
    if (uVar21 == 0 || (bool)((byte)(uVar35 >> 4) & 1)) break;
    uVar21 = uVar21 - 1;
  }
  DAT_3fcb2aac = FUN_42037b80(*(undefined1 *)(param_1 + 0x15),sVar13,&DAT_3fcb6828);
  DAT_3fcb2aaa = FUN_42037b80(*(undefined1 *)(param_1 + 0x16),sVar13,&DAT_3fcb67a8);
  DAT_3fcb2aa8 = FUN_42037b80(*(undefined1 *)(param_1 + 0x17),sVar13,&DAT_3fcb6728);
  if (iVar23 == 0) {
    FUN_4203b08c("strings: %u B captured, the rest asked for live",DAT_3fcb6124);
  }
  uVar35 = *(uint *)(param_1 + 8) >> 8 & 0xffff;
  uVar4 = 0;
  if (0x200 < uVar35) {
    puVar31 = *(undefined1 **)(param_1 + 0x48);
    memset(&DAT_3fca7efc,0,0x100);
    iVar23 = 2;
    while( true ) {
      puVar31[2] = 0;
      puVar31[4] = 0;
      puVar31[5] = 0;
      puVar31[7] = 0;
      *puVar31 = 0x80;
      puVar31[1] = 6;
      puVar31[3] = 0xf;
      puVar31[6] = 5;
      iVar9 = FUN_4200aa40(param_1,puVar31,&DAT_3fca7efc);
      uVar4 = DAT_3fca7efe;
      if (((0xc < iVar9) && (DAT_3fca7efd == '\x0f')) && (uVar35 = (uint)DAT_3fca7efe, 4 < uVar35))
      {
        if (0x100 < uVar35) {
          uVar35 = *(uint *)(param_1 + 8) >> 8 & 0xffff;
          uVar4 = 5;
          goto LAB_4203e675;
        }
        puVar31[6] = (char)DAT_3fca7efe;
        puVar31[7] = (char)(uVar4 >> 8);
        iVar9 = FUN_4200aa40(param_1,puVar31,&DAT_3fca7efc);
        if (((uint)(iVar9 < 7) * 7 + (uint)(iVar9 >= 7) * iVar9) - 8 == uVar35) {
          uVar35 = *(uint *)(param_1 + 8) >> 8 & 0xffff;
          goto LAB_4203e675;
        }
      }
      if (iVar23 == 1) break;
      iVar23 = 1;
    }
    memset(&DAT_3fca7efc,0,0x100);
    uVar35 = *(uint *)(param_1 + 8) >> 8 & 0xffff;
    uVar4 = 0;
  }
LAB_4203e675:
  DAT_3fcb2aa6 = uVar4;
  if (uVar35 < 0x200) {
    sVar13 = 5;
    DAT_3fcb5d14 = 0xff00ff;
    DAT_3fcb5d18 = 0;
  }
  else {
    puVar31 = *(undefined1 **)(param_1 + 0x48);
    puVar31[1] = 6;
    puVar31[3] = 6;
    *puVar31 = 0x80;
    puVar31[2] = 0;
    puVar31[4] = 0;
    puVar31[5] = 0;
    puVar31[6] = 10;
    puVar31[7] = 0;
    iVar23 = FUN_4200aa40(param_1,puVar31,&DAT_3fca73f4);
    if (iVar23 == -8) {
      uStack_b4 = 4;
      uVar35 = 5;
      uStack_b8 = 3;
      sVar17 = 0;
      psStack_c0 = (short *)0x2;
      sVar13 = 5;
      uVar15 = 1;
      uStack_c4 = 0;
    }
    else if (iVar23 < 8) {
      uVar35 = 5;
      uVar15 = 2;
      uStack_b4 = 4;
      psStack_c0 = (short *)0x2;
      sVar17 = 0;
      uStack_b8 = 3;
      sVar13 = 5;
      uStack_c4 = 0;
    }
    else {
      iVar23 = iVar23 + -8;
      sVar17 = (uint)(iVar23 < 10) * iVar23 + (uint)(iVar23 >= 10) * 10;
      uStack_c4 = sVar17 & 0xff;
      memcpy(&local_54,&DAT_3fca73f4,sVar17);
      uVar35 = sVar17 & 0xffff;
      psStack_c0 = (short *)(uVar35 + 2 & 0xffff);
      uStack_b8 = uVar35 + 3 & 0xffff;
      uStack_b4 = uVar35 + 4 & 0xffff;
      sVar13 = (short)sVar17 + 5;
      uVar35 = uVar35 + 5 & 0xffff;
      uVar15 = 0;
    }
    puVar31 = *(undefined1 **)(param_1 + 0x48);
    puVar31[6] = 9;
    *puVar31 = 0x80;
    puVar31[1] = 6;
    puVar31[2] = 0;
    puVar31[3] = 7;
    puVar31[4] = 0;
    puVar31[5] = 0;
    puVar31[7] = 0;
    iVar23 = FUN_4200aa40(param_1,puVar31,&DAT_3fca73f4);
    uVar4 = DAT_3fca73f6;
    uVar11 = 0;
    if (iVar23 == -8) {
LAB_4203e7c9:
      uVar14 = 0;
      uVar5 = 0;
      __n = 0;
      uVar21 = 0;
      uVar11 = 1;
    }
    else if (iVar23 < 8) {
LAB_4203e7dc:
      uVar14 = 0;
      uVar5 = 0;
      __n = 0;
      uVar21 = 0;
      uVar11 = 2;
    }
    else {
      __n = iVar23 - 8;
      if ((int)__n < 4) {
LAB_4203e812:
        uVar21 = __n & 0xffff;
        sVar13 = sVar13 + (short)__n;
        uVar5 = (undefined1)__n;
        uVar14 = (undefined1)(__n >> 8);
        uVar11 = 0;
      }
      else if (DAT_3fca73f6 < 0x401) {
        if ((int)__n < (int)(uint)DAT_3fca73f6) {
          puVar31 = *(undefined1 **)(param_1 + 0x48);
          puVar31[6] = (char)DAT_3fca73f6;
          puVar31[7] = (char)(uVar4 >> 8);
          *puVar31 = 0x80;
          puVar31[1] = 6;
          puVar31[2] = 0;
          puVar31[3] = 7;
          puVar31[4] = 0;
          puVar31[5] = 0;
          iVar23 = FUN_4200aa40(param_1,puVar31,&DAT_3fca73f4);
          if (iVar23 == -8) goto LAB_4203e7c9;
          if (iVar23 < 8) goto LAB_4203e7dc;
          __n = iVar23 - 8;
          if ((int)__n < 0x401) goto LAB_4203e812;
        }
        else if ((int)__n < 0x401) {
          uVar21 = __n & 0xffff;
          sVar13 = sVar13 + (short)__n;
          uVar5 = (undefined1)__n;
          uVar14 = (undefined1)(__n >> 8);
          goto LAB_4203e82e;
        }
        __n = 0x400;
        uVar5 = 0;
        sVar13 = sVar13 + 0x400;
        uVar14 = 4;
        uVar21 = 0x400;
        uVar11 = 0;
      }
      else {
        uVar14 = 0;
        uVar5 = 0;
        __n = 0;
        uVar21 = 0;
        uVar11 = 3;
      }
    }
LAB_4203e82e:
    DAT_3fcb5d14._0_2_ = CONCAT11((char)uStack_c4,uVar15);
    if (uStack_c4 != 0) {
      memcpy((void *)((int)&DAT_3fcb5d14 + 2),&local_54,sVar17);
    }
    *(undefined1 *)((int)&DAT_3fcb5d14 + (int)psStack_c0) = uVar11;
    *(undefined1 *)((int)&DAT_3fcb5d14 + uStack_b8) = uVar5;
    *(undefined1 *)((int)&DAT_3fcb5d14 + uStack_b4) = uVar14;
    if (uVar21 != 0) {
      memcpy((void *)((int)&DAT_3fcb5d14 + uVar35),&DAT_3fca73f4,__n);
    }
  }
  DAT_3fcb2862 = 0;
  DAT_3fcb5d10 = sVar13;
  if ((*(int *)(param_1 + 0x40) != 0) && (uVar35 = (uint)*(ushort *)(param_1 + 0x2c), uVar35 != 0))
  {
    uVar21 = 0;
LAB_4203e8ce:
    iVar23 = *(int *)(param_1 + 0x28) + (uVar21 & 0xff) * 0x20;
    uVar16 = uVar21 & 0xff;
    if ((*(char *)(iVar23 + 0x1c) != '\0') && (*(char *)(*(int *)(iVar23 + 0x18) + 5) == '\x03')) {
      uVar35 = (uint)*(ushort *)(param_1 + 0x1e);
      if (1 < uVar35) {
        uVar18 = 2;
        uVar7 = 0;
        bVar3 = false;
        do {
          pbVar33 = (byte *)(*(int *)(param_1 + 0x40) + uVar7);
          uVar30 = (uint)*pbVar33;
          if ((uVar30 < 2) || (uVar35 < uVar30 + uVar7)) break;
          bVar20 = pbVar33[1];
          if (bVar20 < 0xc) {
            if ((1 << (bVar20 & 0x1f) & 0x814U) != 0) {
              if (bVar3) break;
              if (((bVar20 == 4 && 8 < uVar30) &&
                  (*(byte *)(*(int *)(param_1 + 0x40) + uVar18) == uVar16)) && (pbVar33[3] == 0)) {
                bVar3 = true;
              }
            }
          }
          else if ((bVar20 == 0x21) && (bVar3)) {
            if ((5 < uVar30) && (pbVar33[1] == 0x21)) {
              sVar13 = 0;
              if (pbVar33[5] == 0) goto LAB_4203e9b8;
              iVar23 = 0;
              goto LAB_4203e97d;
            }
            break;
          }
          uVar7 = uVar30 + uVar7 & 0xffff;
          uVar18 = uVar7 + 2;
        } while (uVar18 <= uVar35);
      }
      goto LAB_4203e9c0;
    }
    goto LAB_4203ea2c;
  }
LAB_4203e899:
  memw();
  DAT_3fcb28fb = 1;
  FUN_42038c0c(param_1);
  uVar35 = (uint)DAT_3fcb80b8;
  memw();
  DAT_3fcb28fb = 0;
  if (1 < uVar35) {
    uVar21 = 0xffffffff;
    uVar7 = 2;
    bVar12 = 0;
    uVar16 = 0;
    bVar20 = 0;
    do {
      uVar18 = (uint)(byte)(&DAT_3fcb80bc)[uVar16];
      bVar3 = uVar21 != 0xffffffff;
      if ((uVar18 < 2) || (uVar35 < uVar16 + uVar18)) break;
      cVar19 = (&DAT_3fcb80bd)[uVar16];
      if (cVar19 == '\x05') {
        if ((6 < uVar18) && (bVar3 = false, uVar21 != 0xffffffff)) {
          bVar12 = bVar12 + 1;
          bVar3 = true;
        }
      }
      else if ((cVar19 == '\v') || (cVar19 == '\x04')) {
        if (bVar3 && bVar20 < bVar12) {
LAB_4203ea8c:
          uVar15 = (undefined1)uVar21;
          goto LAB_4203eb18;
        }
        if ((uVar18 < 9) || (cVar19 != '\x04')) goto LAB_4203eaba;
        bVar20 = (&DAT_3fcb80c0)[uVar16];
        uVar21 = (uint)(byte)(&DAT_3fcb80bc)[uVar7];
        bVar3 = true;
        bVar12 = 0;
      }
      else if (cVar19 == '\x02') {
        if (bVar3 && bVar20 < bVar12) goto LAB_4203ea8c;
LAB_4203eaba:
        bVar3 = false;
        uVar21 = 0xffffffff;
      }
      uVar16 = uVar16 + uVar18 & 0xffff;
      uVar7 = uVar16 + 2;
    } while (uVar7 <= uVar35);
    if (bVar20 < bVar12) {
      uVar15 = (undefined1)uVar21;
      if (bVar3) {
LAB_4203eb18:
        DAT_3fcb80b2 = bVar12;
        DAT_3fcb80b0 = 4;
        DAT_3fcb80ac = 1;
        DAT_3fcb80b1 = uVar15;
        goto LAB_4203ec75;
      }
    }
  }
  DAT_3fcb80ac = 0;
  uVar35 = (uint)DAT_3fcb80b6;
  if ((1 < DAT_3fcb80b4) && (3 < uVar35)) {
    bVar20 = 1;
    bVar12 = 0;
    do {
      bVar24 = bVar20;
      uVar21 = 0;
      while( true ) {
        uVar16 = (uint)*(ushort *)(&DAT_3fca87fe + uVar21);
        if ((uVar16 < 4) || (uVar35 < uVar21 + uVar16)) goto LAB_4203ec75;
        if (bVar12 == 0) break;
        uVar21 = uVar21 + uVar16 & 0xffff;
        bVar12 = bVar12 - 1;
        if (uVar35 < uVar21 + 4) goto LAB_4203ec75;
      }
      bVar20 = 0;
      uVar18 = 2;
      uVar7 = 0xffffffff;
      uVar30 = 0;
      bVar12 = 0;
      do {
        pbVar33 = &DAT_3fca87fc + uVar30 + uVar21;
        uVar8 = (uint)*pbVar33;
        bVar3 = uVar7 != 0xffffffff;
        if ((uVar8 < 2) || (uVar16 < uVar30 + uVar8)) break;
        bVar1 = pbVar33[1];
        if (bVar1 == 5) {
          if ((6 < uVar8) && (bVar3 = false, uVar7 != 0xffffffff)) {
            bVar12 = bVar12 + 1;
            bVar3 = true;
          }
        }
        else if ((bVar1 == 0xb) || (bVar1 == 4)) {
          if (bVar3 && bVar20 < bVar12) {
LAB_4203ebe1:
            DAT_3fcb80b1 = (undefined1)uVar7;
            DAT_3fcb80b2 = bVar12;
            goto LAB_4203ec4d;
          }
          if ((uVar8 < 9) || (bVar1 != 4)) goto LAB_4203ec0a;
          uVar7 = (uint)(byte)(&DAT_3fca87fc)[uVar18 + uVar21];
          bVar20 = pbVar33[4];
          bVar3 = true;
          bVar12 = 0;
        }
        else if (bVar1 == 2) {
          if (bVar3 && bVar20 < bVar12) goto LAB_4203ebe1;
LAB_4203ec0a:
          bVar3 = false;
          uVar7 = 0xffffffff;
        }
        uVar30 = uVar30 + uVar8 & 0xffff;
        uVar18 = uVar30 + 2;
      } while (uVar18 <= uVar16);
      if ((bVar20 < bVar12) && (bVar3)) {
        DAT_3fcb80b1 = (undefined1)uVar7;
        DAT_3fcb80b2 = bVar12;
LAB_4203ec4d:
        DAT_3fcb80ac = 1;
        DAT_3fcb80b0 = 4;
        break;
      }
      bVar20 = bVar24 + 1;
      bVar12 = bVar24;
    } while (bVar20 < DAT_3fcb80b4);
  }
LAB_4203ec75:
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
LAB_4203e2b8:
  *psVar28 = *psVar22;
  uVar18 = uVar7 + 1 & 0xff;
  if (uVar7 == (uVar16 - 4 >> 1 & 0x7f)) goto LAB_4203e2f5;
  psVar22 = psVar22 + 1;
  psVar28 = psVar28 + 1;
  if (iVar23 == 0 || (bool)((byte)(uVar35 >> 4) & 1)) goto LAB_4203e2f5;
  iVar23 = iVar23 + -1;
  uVar7 = uVar18;
  goto LAB_4203e2b8;
LAB_4203e97d:
  do {
    if (uVar30 < iVar23 + 9U) break;
    if (pbVar33[iVar23 + 6] == 0x22) {
      sVar13 = *(short *)(pbVar33 + iVar23 + 7);
      iVar23 = (int)sVar13;
      if (0x7ff < (ushort)(sVar13 - 1U)) {
LAB_4203e9b8:
        iVar23 = 0x800;
      }
      goto LAB_4203e9c5;
    }
    iVar23 = iVar23 + 3;
  } while (iVar23 != (uint)pbVar33[5] * 3);
LAB_4203e9c0:
  iVar23 = 0x800;
  sVar13 = 0;
LAB_4203e9c5:
  iVar9 = FUN_42037638(param_1,uVar16,iVar23);
  if (iVar9 + 4U < 2) goto LAB_4203e899;
  if ((iVar9 < 8) && (iVar9 != -8)) {
    uVar35 = (uint)*(ushort *)(param_1 + 0x2c);
  }
  else {
    iVar23 = FUN_4203b674(uVar16,iVar9,iVar23,sVar13);
    bVar20 = DAT_3fcb2862;
    uVar16 = (uint)DAT_3fcb2862;
    (&DAT_3fcb285c)[uVar16] = (char)uVar21;
    uVar6 = 0;
    if (0 < iVar23) {
      uVar6 = FUN_42037c6c();
    }
    DAT_3fcb2862 = bVar20 + 1;
    uVar35 = (uint)*(ushort *)(param_1 + 0x2c);
    (&DAT_3fcb2850)[uVar16] = uVar6;
  }
LAB_4203ea2c:
  uVar21 = uVar21 + 1 & 0xffff;
  if ((uVar35 <= uVar21) || (5 < DAT_3fcb2862)) goto LAB_4203e899;
  goto LAB_4203e8ce;
}
