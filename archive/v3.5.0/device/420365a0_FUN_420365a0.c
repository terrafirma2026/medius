/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420365a0 FUN_420365a0 */

void FUN_420365a0(uint param_1,int param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  char *pcVar15;
  ushort *puVar16;
  undefined1 uVar17;
  int *piVar18;
  char cVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  undefined *puVar23;
  uint uVar24;
  uint uVar25;
  int aiStack_114 [8];
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_c4 [160];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  uVar25 = 0;
  FUN_4039c20c();
  sVar10 = DAT_3fcb148e;
  cVar2 = '\0';
  cVar6 = DAT_3fcb148c;
  if (DAT_3fcb148c != '\0') {
    if ((DAT_3fcb1488 < 0) || (DAT_3fcb1490 == (char *)0x0)) {
      cVar6 = '\0';
    }
    else {
      cVar2 = DAT_3fcb1490[4];
    }
  }
  uVar25 = uVar25 & 0xffffcfff;
  FUN_4202fe34();
  uVar25 = uVar25 & 0xffffcfff;
  FUN_4202588c(&DAT_3fcc9018,&DAT_3fcca470,DAT_3fcca4c0,aiStack_114);
  if (param_1 == 0) {
    uVar25 = uVar25 & 0xffffcfff;
    FUN_4202cd34(&DAT_3fcb1490,auStack_c4);
  }
  else {
    uVar25 = uVar25 & 0xffffcfff;
    FUN_4202d32c(auStack_c4);
  }
  piVar11 = &DAT_3fcb1488;
  DAT_3fcb1874 = 0;
  memw();
  DAT_3fcc51c1 = 0;
  DAT_3fcb1c58 = -1;
  DAT_3fcb1c5c = 0;
  DAT_3fcb1488 = -1;
  DAT_3fcb1870 = -1;
  DAT_3fcc77e0 = 0xffffffff;
  DAT_3fcc7b68 = 0xffffffff;
  DAT_3fcc7ef0 = 0xffffffff;
  DAT_3fcc8278 = 0xffffffff;
  DAT_3fcc8600 = 0xffffffff;
  DAT_3fcc8988 = 0xffffffff;
  DAT_3fcc77dc = 0;
  memw();
  DAT_3fcc5194 = 0;
  memw();
  DAT_3fcc5182 = 0;
  DAT_3fcc5558 = 0;
  DAT_3fcb148c = 0;
  DAT_3fcc5534 = 0;
  pcVar15 = &DAT_3fcc9018;
  DAT_3fcc5520 = 0;
  if (0 < DAT_3fcca4c0) {
    iVar13 = 0;
    do {
      if (param_2 == 0) {
        uVar25 = uVar25 & 0xffffcfff;
        FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
        if (-1 < (char)(&DAT_3fcb2184)[iVar13]) {
          uVar25 = uVar25 & 0xffffcfff;
          FUN_40398efc((int)(char)(&DAT_3fcb2184)[iVar13],param_1);
        }
        uVar25 = uVar25 & 0xffffcfff;
        FUN_4038ecd8(&DAT_3fcb2118);
      }
      iVar12 = DAT_3fcc77dc;
      if (aiStack_114[0] == iVar13) {
        if ((((param_1 ^ 1) & 0xff) == 0) || (cVar6 == '\0')) {
          DAT_3fcb1488 = iVar13;
          if (param_1 == 0) goto LAB_4203679d;
          uVar25 = uVar25 & 0xffffcfff;
          FUN_4202c48c(&DAT_3fcb1490,pcVar15);
          uVar25 = uVar25 & 0xffffcfff;
          FUN_4202cf84(&DAT_3fcb1490,&DAT_3fcb2040);
          DAT_3fcb148e = *(short *)(pcVar15 + 2);
          DAT_3fcb1744 = &DAT_3fcc688c;
          uVar25 = uVar25 & 0xffffcfff;
          FUN_4039c20c();
          uStack_f4 = *(undefined4 *)(pcVar15 + 0x98);
          uStack_f0 = *(undefined4 *)(pcVar15 + 0x9c);
          uStack_ec = *(undefined4 *)(pcVar15 + 0xa0);
          uStack_e8 = *(undefined4 *)(pcVar15 + 0xa4);
          uStack_e4 = *(undefined4 *)(pcVar15 + 0xa8);
          uStack_e0 = *(undefined4 *)(pcVar15 + 0xac);
          uStack_dc = *(undefined4 *)(pcVar15 + 0xb0);
          uStack_d8 = *(undefined4 *)(pcVar15 + 0xb4);
          uStack_d4 = *(undefined4 *)(pcVar15 + 0xb8);
          uStack_d0 = *(undefined4 *)(pcVar15 + 0xbc);
          uStack_cc = *(undefined4 *)(pcVar15 + 0xc0);
          uStack_c8 = *(undefined4 *)(pcVar15 + 0xc4);
          bVar3 = false;
LAB_42036804:
          cVar19 = DAT_3fcb13f0 + '\x01';
          DAT_3fcb13f0 = (cVar19 == '\0') + (cVar19 != '\0') * cVar19;
          uVar25 = uVar25 & 0xffffcfff;
          FUN_4039c20c();
          uVar25 = uVar25 & 0xffffcfff;
          memcpy(&DAT_3fcc3de4,&uStack_f4,0x30);
          if (!bVar3) {
LAB_420367af:
            uVar25 = uVar25 & 0xffffcfff;
            FUN_4039c20c();
            uVar25 = uVar25 & 0xffffcfff;
            memset(&DAT_3fcb1788,0,0x40);
            if (pcVar15[4] != '\0') {
              DAT_3fcb1788 = pcVar15[4];
            }
            memw();
            DAT_3fcb17c8 = 1;
            memw();
            DAT_3fcb17c9 = 0;
            uVar25 = uVar25 & 0xffffcfff;
            memcpy(&DAT_3fcb1828,&DAT_3fcb1788,0x40);
            memw();
            DAT_3fcb17da = 0;
            memw();
            DAT_3fcc77c4 = 0;
            memw();
            DAT_3fcc57cc = DAT_3fcc57cc & 0xfe;
            DAT_3fcc77d0 = DAT_3fcc77d0 + 1;
            DAT_3fcb186c = 0;
            memw();
          }
          memw();
          memw();
          DAT_3fcc77da = DAT_3fcc77d6;
          memw();
          memw();
          DAT_3fcc77d8 = DAT_3fcc77d4;
          if (param_1 == 0) goto LAB_4203692e;
          memw();
          DAT_3fcc77cc = 0;
          uVar25 = uVar25 & 0xffffcfff;
          memset(&DAT_3fcc5c1c,0,0x314);
          memw();
          DAT_3fcc5a78 = 0;
          memw();
          DAT_3fcc5a74 = 0;
          memw();
          DAT_3fcc5a72 = 0;
          DAT_3fcc5f26 = 0x80;
          memw();
          DAT_3fcc5a7d = 0;
          uVar25 = uVar25 & 0xffffcfff;
          uVar24 = FUN_4202f71c((&DAT_3fcca490)[iVar13]);
          if ((uVar24 != 0) && (uVar21 = 0x80, uVar24 != 1)) goto LAB_42036952;
          DAT_3fcc5f24 = 4;
        }
        else {
          if ((*(short *)(pcVar15 + 2) == sVar10) && (pcVar15[4] == cVar2)) {
            DAT_3fcb1488 = aiStack_114[0];
            uVar25 = uVar25 & 0xffffcfff;
            DAT_3fcb1490 = pcVar15;
            FUN_4202cd84(&DAT_3fcb1490);
            bVar3 = true;
          }
          else {
            DAT_3fcb1488 = aiStack_114[0];
LAB_4203679d:
            uVar25 = uVar25 & 0xffffcfff;
            FUN_4202c394(&DAT_3fcb1490,pcVar15);
            bVar3 = false;
          }
          DAT_3fcb148e = *(short *)(pcVar15 + 2);
          DAT_3fcb1744 = &DAT_3fcc688c;
          uVar25 = uVar25 & 0xffffcfff;
          FUN_4039c20c();
          uStack_f4 = *(undefined4 *)(pcVar15 + 0x98);
          uStack_f0 = *(undefined4 *)(pcVar15 + 0x9c);
          uStack_ec = *(undefined4 *)(pcVar15 + 0xa0);
          uStack_e8 = *(undefined4 *)(pcVar15 + 0xa4);
          uStack_e4 = *(undefined4 *)(pcVar15 + 0xa8);
          uStack_e0 = *(undefined4 *)(pcVar15 + 0xac);
          uStack_dc = *(undefined4 *)(pcVar15 + 0xb0);
          uStack_d8 = *(undefined4 *)(pcVar15 + 0xb4);
          uStack_d4 = *(undefined4 *)(pcVar15 + 0xb8);
          uStack_d0 = *(undefined4 *)(pcVar15 + 0xbc);
          uStack_cc = *(undefined4 *)(pcVar15 + 0xc0);
          uStack_c8 = *(undefined4 *)(pcVar15 + 0xc4);
          uVar25 = uVar25 & 0xffffcfff;
          iVar12 = memcmp(&DAT_3fcc3de4,&uStack_f4,0x30);
          if (iVar12 != 0) goto LAB_42036804;
          if (!bVar3) goto LAB_420367af;
          memw();
          memw();
          memw();
          memw();
LAB_4203692e:
          uVar21 = (uint)DAT_3fcc5f26;
          memw();
          DAT_3fcc5a7d = 0;
          uVar25 = uVar25 & 0xffffcfff;
          DAT_3fcc77d8 = DAT_3fcc77d4;
          DAT_3fcc77da = DAT_3fcc77d6;
          uVar24 = FUN_4202f71c((&DAT_3fcca490)[iVar13]);
          uVar20 = 4;
          if ((uVar24 != 0) && (uVar24 != 1)) {
LAB_42036952:
            uVar20 = 1;
            do {
              uVar4 = uVar20 * 2;
              uVar20 = uVar4 & 0xffff;
            } while (uVar20 * 2 <= uVar24);
            uVar20 = 0x7f;
            if ((uVar4 & 0xffff) * 1000 < 32000) {
              uVar20 = (uVar4 & 0x3fff) << 2;
            }
          }
          DAT_3fcc5f24 = (undefined2)uVar20;
          if (uVar21 < uVar20) {
            uVar24 = -(uVar20 - 0x7f) & 0xffff;
            puVar16 = &DAT_3fcc5c1c + uVar20;
            while (DAT_3fcc5f26 = (ushort)uVar20, *puVar16 < 8) {
              uVar21 = uVar20 + 1;
              uVar20 = uVar21 & 0xffff;
              DAT_3fcc5f26 = (ushort)uVar21;
              puVar16 = puVar16 + 1;
              if (uVar24 == 0 || (bool)((byte)(uVar25 >> 4) & 1)) break;
              uVar24 = uVar24 - 1;
            }
          }
        }
        DAT_3fcb1868 = 0;
        DAT_3fcb148c = 1;
      }
      else {
        if (((*pcVar15 != '\0') && (pcVar15[0x9b] != '\0')) && (DAT_3fcc77dc < 6)) {
          iVar22 = DAT_3fcc77dc * 0x388;
          iVar1 = DAT_3fcc77dc * 0x388;
          iVar7 = DAT_3fcc77dc * 0xe2;
          iVar8 = DAT_3fcc77dc * 0xe2;
          iVar9 = DAT_3fcc77dc * 0x1c4;
          DAT_3fcc77dc = DAT_3fcc77dc + 1;
          (&DAT_3fcc77e4)[iVar9] = *(undefined2 *)(pcVar15 + 2);
          (&DAT_3fcc77e0)[iVar7] = iVar13;
          uVar25 = uVar25 & 0xffffcfff;
          FUN_4202c48c(&DAT_3fcc77e8 + iVar8,pcVar15);
          (&DAT_3fcc7a9c)[iVar12 * 0xe2] = &DAT_3fcc688c;
          *(undefined2 *)(&DAT_3fcc78b0 + iVar22) = 0xffff;
          uVar25 = uVar25 & 0xffffcfff;
          FUN_4202cd5c(&DAT_3fcc77e8 + iVar8,auStack_c4);
          (&DAT_3fcc7ae2)[iVar1] = 0;
          (&DAT_3fcc7ae0)[iVar12 * 0x1c4] = 0;
          uVar25 = uVar25 & 0xffffcfff;
          memset(&DAT_3fcc7ae3 + iVar22,0,0x40);
          if (pcVar15[4] != '\0') {
            (&DAT_3fcc7ae3)[iVar1] = pcVar15[4];
          }
          (&DAT_3fcc7b63)[iVar12 * 0x388] = 0;
          *(undefined2 *)(&DAT_3fcc7b64 + iVar12 * 0x388) = 0;
        }
        if ((pcVar15[0xda] != '\0') && (DAT_3fcb1870 < 0)) {
          DAT_3fcb1876 = *(undefined2 *)(pcVar15 + 0xdc);
          DAT_3fcb1870 = iVar13;
          if (param_1 == 0) {
            uVar25 = uVar25 & 0xffffcfff;
            FUN_4202c394(&DAT_3fcb1878,pcVar15);
          }
          else {
            uVar25 = uVar25 & 0xffffcfff;
            FUN_4202c48c(&DAT_3fcb1878,pcVar15);
            uVar25 = uVar25 & 0xffffcfff;
            FUN_4202cf84(&DAT_3fcb1878,&DAT_3fcb2088);
          }
          uVar25 = uVar25 & 0xffffcfff;
          memset(&DAT_3fcb1b70,0,0x40);
          if (pcVar15[0xdb] != '\0') {
            DAT_3fcb1b70 = pcVar15[0xdb];
          }
          memw();
          DAT_3fcb1bb0 = 1;
          memw();
          DAT_3fcb1bb1 = 0;
          uVar25 = uVar25 & 0xffffcfff;
          memcpy(&DAT_3fcb1c10,&DAT_3fcb1b70,0x40);
          DAT_3fcc57cc = DAT_3fcc57cc & 0xfd;
          DAT_3fcb1c54 = 0;
          DAT_3fcb1c50 = 0;
          DAT_3fcb1874 = 1;
        }
        if ((DAT_3fcb1c58 < 0) && (pcVar15[0x11e] != '\0')) {
          DAT_3fcb1c5e = *(undefined2 *)(pcVar15 + 0x120);
          DAT_3fcb1c58 = iVar13;
          if (param_1 == 0) {
            uVar25 = uVar25 & 0xffffcfff;
            FUN_4202c394(&DAT_3fcb1c60,pcVar15);
          }
          else {
            uVar25 = uVar25 & 0xffffcfff;
            FUN_4202c48c(&DAT_3fcb1c60,pcVar15);
            uVar25 = uVar25 & 0xffffcfff;
            FUN_4202cf84(&DAT_3fcb1c60,&DAT_3fcb20d0);
          }
          uVar25 = uVar25 & 0xffffcfff;
          memset(&DAT_3fcb1f58,0,0x40);
          if (pcVar15[0x11f] != '\0') {
            DAT_3fcb1f58 = pcVar15[0x11f];
          }
          memw();
          DAT_3fcb1f98 = 1;
          memw();
          DAT_3fcb1f99 = 0;
          uVar25 = uVar25 & 0xffffcfff;
          memcpy(&DAT_3fcb1ff8,&DAT_3fcb1f58,0x40);
          DAT_3fcc57cc = DAT_3fcc57cc & 0xfb;
          DAT_3fcb203c = 0;
          DAT_3fcb2038 = 0;
          DAT_3fcb1c5c = 1;
        }
      }
      iVar13 = iVar13 + 1;
      pcVar15 = pcVar15 + 0x130;
    } while ((iVar13 < DAT_3fcca4c0) && (iVar13 != 6));
  }
  iVar13 = 0;
  uVar25 = 0;
LAB_42036bd6:
  while (*piVar11 < 0) {
    piVar18 = piVar11 + 2;
    if (param_1 != 0) {
LAB_42036ca0:
      FUN_4202c9b8(piVar18);
      break;
    }
    iVar12 = FUN_40392ecc(piVar18);
    if ((((iVar12 != 0) || (iVar12 = FUN_40392e78(piVar18), iVar12 != 0)) ||
        (iVar12 = FUN_4202cf9c(piVar18), iVar12 != 0)) ||
       ((iVar12 = FUN_40393558(piVar18), iVar12 != 0 ||
        (iVar12 = FUN_40393578(piVar18), iVar12 != 0)))) {
      uVar25 = 1;
      goto LAB_42036ca0;
    }
    if (iVar13 != 0) goto LAB_42036ca0;
    memw();
    if ((DAT_3fcc8d10 & 1) == 0) {
      uVar24 = FUN_40393558(&DAT_3fcb1490);
      if (uVar24 == 0) {
        uVar24 = FUN_40393578(&DAT_3fcb1490);
        uVar25 = (uVar25 | uVar24) & 0xff;
        FUN_4202c9b8(piVar18);
        piVar11 = piVar11 + 0xfa;
        iVar13 = 1;
      }
      else {
        FUN_4202c9b8(piVar18);
        piVar11 = piVar11 + 0xfa;
        iVar13 = 1;
        uVar25 = uVar24;
      }
    }
    else {
      memw();
      bVar5 = DAT_3fcc8d10 >> 3;
      FUN_4202c9b8(piVar18);
      piVar11 = piVar11 + 0xfa;
      iVar13 = 1;
      uVar25 = uVar25 & 0xff | bVar5 & 1;
    }
  }
  iVar13 = iVar13 + 1;
  if (iVar13 != 3) {
    piVar11 = piVar11 + 0xfa;
    goto LAB_42036bd6;
  }
  if (uVar25 != 0) {
    DAT_3fcc77a0 = DAT_3fcc77a0 + 1;
  }
  if (DAT_3fcb1488 < 0) {
    memw();
    DAT_3fcb17f0 = 0;
    memw();
    DAT_3fcb17f4 = 0;
  }
  FUN_4203651c();
  FUN_4202fa74();
  FUN_42032474(aiStack_114[0]);
  FUN_4203010c();
  uVar25 = 0;
  puVar14 = &DAT_3fcca3bc;
  do {
    if ((int)uVar25 < DAT_3fcca4c0) {
      uVar24 = (uint)(ushort)(&DAT_3fcca4a8)[uVar25 & 0xffff];
      if (uVar24 == 0) {
        if ((&DAT_3fcca4a0)[uVar25] == '\0') goto LAB_42036d14;
        puVar23 = (undefined *)0x0;
        iVar13 = 0;
      }
      else {
        puVar23 = &DAT_3fcb5068 + (ushort)(&DAT_3fcca4b4)[uVar25 & 0xffff];
        iVar13 = (uVar24 < 0x800) * uVar24 + (uint)(uVar24 >= 0x800) * 0x800;
      }
      FUN_42026db4(0,puVar14,puVar23,iVar13);
      uVar17 = (&DAT_3fcca498)[uVar25];
    }
    else {
LAB_42036d14:
      FUN_42026db4(0,puVar14,0,0);
      uVar17 = 0xff;
    }
    *(undefined1 *)(puVar14 + 6) = uVar17;
    *puVar14 = 0;
    puVar14[2] = 0;
    uVar25 = uVar25 + 1;
    puVar14 = puVar14 + 7;
    if (uVar25 == 6) {
      memw();
      memw();
      if (iStack_24 != DAT_3fcc21a4) {
        FUN_403758c4();
      }
      return;
    }
  } while( true );
}
