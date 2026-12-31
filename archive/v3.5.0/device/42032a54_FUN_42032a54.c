/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032a54 FUN_42032a54 */

void FUN_42032a54(int param_1)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  undefined *puVar5;
  undefined4 uVar6;
  char *pcVar7;
  uint uVar8;
  ushort *puVar9;
  uint uVar10;
  char *pcVar11;
  undefined1 *puVar12;
  byte *pbVar13;
  int iVar14;
  ushort uVar15;
  code *pcVar16;
  int iVar17;
  undefined1 auStack_6a [70];
  int iStack_24;

  uVar10 = 0;
  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  if (0 < DAT_3fcca4c0) {
    pcVar7 = &DAT_3fcca38c;
    iVar3 = 0;
    do {
      if ((&DAT_3fcca490)[iVar3] != '\0') {
        *pcVar7 = (&DAT_3fcca490)[iVar3];
        *(code **)(pcVar7 + 4) = FUN_40398f90;
        uVar10 = uVar10 & 0xffffcfff;
        FUN_42026b4c(0,pcVar7);
      }
      iVar3 = iVar3 + 1;
      pcVar7 = pcVar7 + 8;
    } while ((iVar3 < DAT_3fcca4c0) && (iVar3 != 6));
  }
  if (0 < DAT_3fcca374) {
    puVar12 = &DAT_3fcca340;
    iVar3 = 0;
    do {
      uVar1 = (&DAT_3fcca384)[iVar3];
      *(code **)(puVar12 + 4) = FUN_4203a1b4;
      *puVar12 = uVar1;
      uVar10 = uVar10 & 0xffffcfff;
      FUN_42026b4c(0,puVar12);
      iVar3 = iVar3 + 1;
      puVar12 = puVar12 + 8;
      if (DAT_3fcca374 <= iVar3) break;
    } while (iVar3 != 6);
  }
  if (0 < DAT_3fcc98c4) {
    pcVar11 = &DAT_3fcc9750;
    iVar3 = 0;
    pcVar7 = &DAT_3fcc984c;
    do {
      pcVar16 = FUN_40398f90;
      if (-1 < *pcVar7) {
        pcVar16 = FUN_4203a144;
      }
      *pcVar11 = *pcVar7;
      *(code **)(pcVar11 + 4) = pcVar16;
      uVar10 = uVar10 & 0xffffcfff;
      FUN_42026b4c(0,pcVar11);
      iVar3 = iVar3 + 1;
      pcVar7 = pcVar7 + 10;
      pcVar11 = pcVar11 + 8;
    } while ((iVar3 < DAT_3fcc98c4) && (iVar3 != 0xc));
  }
  DAT_3fcc4382 = (ushort)DAT_3fccdb38;
  if (DAT_3fccdb38 < 0x41) {
    if (DAT_3fccdb38 == 0) {
      DAT_3fcc4382 = 8;
    }
  }
  else {
    DAT_3fcc4382 = 0x40;
  }
  puVar12 = &DAT_3fcc4418;
  uVar8 = 1;
  iVar3 = DAT_3fcc98e0;
  do {
    if ((&PTR_DAT_3fcb13c8)[uVar8 & 0xffff] != (undefined *)0x0) {
      if (0 < iVar3) {
        iVar14 = 0;
        iVar17 = iVar3;
        do {
          iVar17 = iVar17 + -1;
          if ((uint)(byte)(&DAT_3fcc98c8)[iVar14] == (uVar8 & 0xff)) {
            if (((1 << ((char)iVar14 + 1U & 0x1f) & 0xffffff7eU) != 0) && (param_1 != 0)) {
              uVar15 = (&DAT_3fcc98ce)[iVar14];
              if (uVar15 < 0x41) {
                if (uVar15 == 0) {
                  uVar15 = 8;
                }
              }
              else {
                uVar15 = 0x40;
              }
              if (((*(ushort *)(puVar12 + 2) == uVar15) &&
                  ((*(uint *)((uint)((byte)puVar12[4] >> 5) * 4 + param_1) &
                   1 << (puVar12[4] & 0x1f)) == 0)) &&
                 ((*(uint *)((uint)((byte)(&DAT_3fcc98da)[iVar14] >> 5) * 4 + param_1) &
                  1 << ((&DAT_3fcc98da)[iVar14] & 0x1f)) == 0)) goto LAB_42032be8;
            }
            break;
          }
          iVar14 = iVar14 + 1;
        } while (iVar17 != 0 && !(bool)((byte)(uVar10 >> 4) & 1));
      }
      uVar10 = uVar10 & 0xffffcfff;
      FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
      uVar10 = uVar10 & 0xffffcfff;
      iVar3 = FUN_403783b0(puVar12,auStack_6a,1);
      uVar10 = uVar10 & 0xffffcfff;
      FUN_4038ecd8(&DAT_3fcb13c0);
      if (iVar3 != 0) {
        uVar10 = uVar10 & 0xffffcfff;
        FUN_40378490(auStack_6a,0);
      }
      iVar3 = DAT_3fcc98e0;
    }
LAB_42032be8:
    uVar8 = uVar8 + 1;
    puVar12 = puVar12 + 0x98;
  } while (uVar8 != 7);
  if (0 < iVar3) {
    pbVar4 = &DAT_3fcc98c8;
    pbVar13 = &DAT_3fcc5108;
    puVar9 = &DAT_3fcc98ce;
    iVar3 = 0;
    do {
      bVar2 = *pbVar4;
      uVar10 = (uint)bVar2;
      if (uVar10 < 7) {
        if ((&PTR_DAT_3fcb13c8)[uVar10] == (undefined *)0x0) {
          puVar5 = (undefined *)FUN_420045c4(0x42c,0x804);
          (&PTR_DAT_3fcb13c8)[uVar10] = puVar5;
          if (puVar5 == (undefined *)0x0) {
            uVar6 = FUN_403960b4();
            FUN_4039611c(1,"usbdev",
                         "E (%lu) %s:   control ep %u: no memory for its relay; it answers nothing\n"
                         ,uVar6,"usbdev",uVar10);
            goto LAB_42032ccc;
          }
        }
        FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
        uVar15 = *puVar9;
        if (uVar15 < 0x41) {
          if (uVar15 == 0) {
            uVar15 = 8;
          }
        }
        else {
          uVar15 = 0x40;
        }
        (&DAT_3fcc4384)[uVar10 * 0x98] = pbVar4[0x12];
        (&DAT_3fcc4382)[uVar10 * 0x4c] = uVar15;
        FUN_4038ecd8(&DAT_3fcb13c0);
        *pbVar13 = bVar2;
        *(code **)(pbVar13 + 4) = FUN_4037c2d0;
        FUN_42026b4c(0,pbVar13);
        *(code **)(pbVar13 + 0xc) = FUN_40378c24;
        pbVar13[8] = bVar2 | 0x80;
        FUN_42026b4c(0,pbVar13 + 8);
        uVar6 = FUN_403960b4();
        FUN_4039611c(3,"usbdev","I (%lu) %s:   control ep %u mps %u\n",uVar6,"usbdev",*pbVar4,
                     *puVar9);
      }
LAB_42032ccc:
      iVar3 = iVar3 + 1;
      pbVar4 = pbVar4 + 1;
      pbVar13 = pbVar13 + 0x10;
      puVar9 = puVar9 + 1;
    } while ((iVar3 < DAT_3fcc98e0) && (iVar3 != 6));
  }
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
