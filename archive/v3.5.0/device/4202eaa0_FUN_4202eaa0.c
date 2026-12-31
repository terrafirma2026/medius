/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202eaa0 FUN_4202eaa0 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

byte FUN_4202eaa0(byte *param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  byte bVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  char *pcVar12;
  char cVar13;
  byte *pbVar14;
  char *pcVar15;
  uint uVar16;
  byte bVar17;
  int iVar18;
  char local_4e [6];
  undefined4 local_48 [9];
  int iStack_24;

  bVar7 = DAT_3fccde42;
  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  DAT_3fccde42 = 0;
  iVar8 = 0;
  pcVar15 = &DAT_3fcb2184;
  pcVar12 = &DAT_3fccde44;
  uVar6 = 0;
  iVar18 = 5;
  do {
    if ((iVar8 < param_3) && ((bVar7 ^ 1) != 0)) {
      cVar13 = *pcVar15;
      if ((*(char *)(param_2 + iVar8) == '\0') || (cVar13 < 0)) goto LAB_4202eb02;
      uVar6 = uVar6 | 1 << 0x20 - (0x20 - ((int)cVar13 & 0x1fU)) & 0xffU;
    }
    else {
LAB_4202eb02:
      cVar13 = -1;
    }
    *pcVar12 = cVar13;
    iVar8 = iVar8 + 1;
    pcVar15 = pcVar15 + 1;
    pcVar12 = pcVar12 + 1;
    if (iVar18 == 0) {
      puVar10 = local_48;
      iVar8 = 8;
      while( true ) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
      }
      if ((bVar7 ^ 1) != 0) {
        puVar9 = &DAT_3fccde90;
        puVar10 = local_48;
        iVar8 = 5;
        while( true ) {
          if (*(char *)(puVar9 + 5) == '\0') {
            uVar3 = *(undefined2 *)((int)puVar9 + 7);
            uVar2 = *puVar9;
            *(undefined2 *)puVar10 = puVar9[2];
            *(undefined2 *)((int)puVar10 + 2) = uVar2;
            *(undefined2 *)(puVar10 + 1) = uVar3;
          }
          puVar9 = puVar9 + 0x20c;
          puVar10 = (undefined4 *)((int)puVar10 + 6);
          if (iVar8 == 0) break;
          iVar8 = iVar8 + -1;
        }
      }
      iVar8 = *(int *)(param_1 + 0x78);
      if (iVar8 < 1) {
        DAT_3fccde43 = 0;
        bVar7 = 1;
        uVar4 = 0;
        local_4e[0] = '\0';
        local_4e[1] = '\0';
        local_4e[2] = '\0';
        local_4e[3] = '\0';
        local_4e[4] = '\0';
        local_4e[5] = '\0';
      }
      else {
        bVar7 = 0;
        uVar11 = (iVar8 * 10 - 10U >> 1) * -0x66666666 >> 1;
        uVar4 = 0;
        pbVar5 = param_1;
        while( true ) {
          pbVar5[6] = 0xff;
          if ((*pbVar5 & 0x80) == 0) {
            bVar7 = bVar7 + 1;
          }
          else {
            uVar4 = uVar4 + 1 & 0xff;
          }
          pbVar5 = pbVar5 + 10;
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
        }
        DAT_3fccde43 = 0;
        local_4e[0] = '\0';
        local_4e[1] = '\0';
        local_4e[2] = '\0';
        local_4e[3] = '\0';
        local_4e[4] = '\0';
        local_4e[5] = '\0';
        pbVar5 = param_1;
        do {
          bVar1 = *pbVar5;
          pbVar5[9] = 0;
          if ((char)bVar1 < '\0') {
            pbVar14 = (byte *)local_48;
            uVar11 = 0;
            iVar18 = 5;
            pcVar12 = local_4e;
            while (((((*pcVar12 != '\0' ||
                      (uVar16 = uVar6 >> (uVar11 & 0x1f), bVar17 = (byte)uVar16 & 1,
                      (uVar16 & 1) != 0)) || (*pbVar14 == 0)) ||
                    ((pbVar14[4] != pbVar5[7] || (pbVar14[1] != pbVar5[1])))) ||
                   ((pbVar14[5] != pbVar5[8] || (*(short *)(pbVar14 + 2) != *(short *)(pbVar5 + 2)))
                   ))) {
              uVar11 = uVar11 + 1;
              pcVar12 = pcVar12 + 1;
              pbVar14 = pbVar14 + 6;
              if (iVar18 == 0) goto LAB_4202ec61;
              iVar18 = iVar18 + -1;
            }
            if (bVar1 != *pbVar14) {
              bVar17 = 1;
            }
            pbVar5[6] = (byte)uVar11;
            pbVar5[9] = bVar17;
            *pbVar14 = bVar1;
            local_4e[uVar11] = '\x01';
          }
LAB_4202ec61:
          pbVar5 = pbVar5 + 10;
        } while (pbVar5 != param_1 + iVar8 * 10);
        bVar7 = -((6 < bVar7) + -1);
      }
      pbVar5 = &DAT_3fccde44;
      pcVar12 = local_4e;
      puVar10 = local_48;
      iVar18 = 5;
      while( true ) {
        if (*pcVar12 == '\0') {
          *(undefined1 *)puVar10 = 0;
        }
        pcVar12 = pcVar12 + 1;
        puVar10 = (undefined4 *)((int)puVar10 + 6);
        if (iVar18 == 0) break;
        iVar18 = iVar18 + -1;
      }
      if (0 < iVar8) {
        pbVar14 = param_1 + iVar8 * 10;
        do {
          if (((char)*param_1 < '\0') && (param_1[6] == 0xff)) {
            pcVar12 = (char *)local_48;
            uVar11 = 0;
            iVar8 = 6;
            while ((*pcVar12 != '\0' || ((uVar6 & 1 << ((byte)uVar11 & 0x1f)) != 0))) {
              uVar11 = uVar11 + 1;
              pcVar12 = pcVar12 + 6;
              iVar8 = iVar8 + -1;
              if (iVar8 == 0) goto LAB_4202ec97;
            }
            bVar1 = param_1[7];
            param_1[6] = (byte)uVar11;
            bVar17 = param_1[8];
            uVar2 = *(undefined2 *)(param_1 + 2);
            *(ushort *)pcVar12 = CONCAT11(param_1[1],*param_1);
            *(ushort *)(pcVar12 + 4) = CONCAT11(bVar17,bVar1);
            DAT_3fccde43 = (byte)(1 << 0x20 - (0x20 - (uVar11 & 0x1f))) | DAT_3fccde43;
            *(undefined2 *)(pcVar12 + 2) = uVar2;
          }
          param_1 = param_1 + 10;
        } while (param_1 != pbVar14);
      }
LAB_4202ec97:
      iVar8 = __popcountsi2(uVar6);
      bVar7 = bVar7 & -((6 < (int)(uVar4 + iVar8)) + -1);
      iVar8 = 0;
      if (0 < param_3) {
        do {
          if ((*(char *)(param_2 + iVar8) != '\0') && ((*pbVar5 & 0x80) != 0)) {
            pcVar12 = (char *)local_48;
            uVar4 = 0;
            iVar18 = 6;
            do {
              if ((*pcVar12 == '\0') && ((uVar6 & 1 << ((byte)uVar4 & 0x1f)) == 0)) {
                uVar11 = 1 << 0x20 - (0x20 - (uVar4 & 0x1f));
                DAT_3fccde43 = (byte)uVar11 | DAT_3fccde43;
                *pbVar5 = (byte)uVar4;
                uVar6 = uVar11 & 0xff | uVar6;
                goto LAB_4202ed7e;
              }
              uVar4 = uVar4 + 1;
              pcVar12 = pcVar12 + 6;
              iVar18 = iVar18 + -1;
            } while (iVar18 != 0);
            bVar7 = 0;
          }
LAB_4202ed7e:
          iVar8 = iVar8 + 1;
          pbVar5 = pbVar5 + 1;
        } while ((iVar8 < param_3) && (iVar8 != 6));
      }
      memw();
      memw();
      if (iStack_24 != DAT_3fcc21a4) {
        FUN_403758c4();
      }
      return bVar7;
    }
    iVar18 = iVar18 + -1;
  } while( true );
}
