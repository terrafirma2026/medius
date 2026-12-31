/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039d378 FUN_4039d378 */

undefined4 FUN_4039d378(undefined1 param_1,byte *param_2,int *param_3,uint *param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  byte bVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  void *__s;
  char *pcVar10;
  uint uVar11;
  ushort *puVar12;
  byte *pbVar13;
  size_t __n;
  uint uVar14;
  char cVar15;

  if (((*param_2 & 0x80) == 0) || (*(short *)(param_2 + 6) == 0)) {
    FUN_40382878();
  }
  iVar3 = FUN_4038b0e0(param_1);
  if (iVar3 != 0) {
    memw();
    memw();
    if (DAT_3fcc9a58 != DAT_3fcc9a6c) {
      return 0xffffffff;
    }
  }
  uVar4 = FUN_40399f54();
  bVar6 = param_2[4];
  uVar9 = (uint)bVar6;
  if (uVar4 == 9) {
    if (param_2[3] == 0x22) {
      if (DAT_3fcca4c0 < 1) {
        return 0xffffffff;
      }
      pbVar13 = &DAT_3fcca498;
      puVar12 = &DAT_3fcca4a8;
      iVar3 = 0;
      do {
        bVar6 = *pbVar13;
        pbVar13 = pbVar13 + 1;
        if ((bVar6 == uVar9) && (uVar8 = *puVar12, uVar8 != 0)) {
          *param_3 = (int)(&DAT_3fcb5068 + (ushort)(&DAT_3fcca4b4)[iVar3]);
          *param_4 = (uint)uVar8;
          return 0;
        }
        iVar3 = iVar3 + 1;
        puVar12 = puVar12 + 1;
        if (DAT_3fcca4c0 <= iVar3) {
          return 0xffffffff;
        }
      } while (iVar3 != 6);
      return 0xffffffff;
    }
    pcVar10 = &DAT_3fcc5f3c;
    if (DAT_3fcc63de != 0) {
      bVar6 = 0;
      do {
        bVar6 = bVar6 + 1;
        if ((*pcVar10 == '\x01') && (pcVar10[1] == DAT_3fccdcc0)) goto LAB_4039d628;
        pcVar10 = pcVar10 + 10;
      } while ((bVar6 < DAT_3fcc63de) && (bVar6 != 0x10));
    }
    cVar15 = '\0';
    if (5 < DAT_3fccdb3a) {
      cVar15 = PTR_DAT_3fcb215c[5];
    }
    if ((DAT_3fcccf18 != 0) && (uVar4 = (uint)DAT_3fcccf1c, 3 < uVar4)) {
      uVar7 = 0;
      do {
        pcVar10 = (char *)(DAT_3fcccf18 + uVar7);
        uVar14 = (uint)(byte)pcVar10[3];
        iVar3 = uVar7 + 4;
        uVar7 = iVar3 + uVar14 & 0xffff;
        if (uVar4 < uVar14 + iVar3) break;
        if ((*pcVar10 == cVar15) && ((byte)pcVar10[1] == uVar9)) {
          cVar15 = pcVar10[2];
          pbVar13 = (byte *)(DAT_3fcccf18 + iVar3);
          if (cVar15 == '\x01') {
            return 0xffffffff;
          }
          if (cVar15 == '\x02') goto LAB_4039d9eb;
          if (cVar15 == '\0') goto LAB_4039d69c;
          break;
        }
      } while (uVar7 + 3 < uVar4);
    }
LAB_4039d628:
    if ((undefined *)0x1fff < PTR_DAT_3fcb215c + -0x3fcb6880) {
      return 0xffffffff;
    }
    uVar4 = (uint)DAT_3fccdb3a;
    if ((uint)-(int)(PTR_DAT_3fcb215c + -0x3fcb8880) <= uVar4) {
      uVar4 = -(int)(PTR_DAT_3fcb215c + -0x3fcb8880) & 0xffff;
    }
    uVar11 = 0;
    uVar7 = 0xffffffff;
    if (uVar4 < 2) {
      return 0xffffffff;
    }
    do {
      pbVar13 = PTR_DAT_3fcb215c + uVar11;
      uVar14 = (uint)*pbVar13;
      if (uVar14 < 2) {
        return 0xffffffff;
      }
      if (uVar4 < uVar14 + uVar11) {
        return 0xffffffff;
      }
      if (pbVar13[1] == 4) {
        if (8 < uVar14) {
          uVar7 = (uint)pbVar13[2];
        }
      }
      else if ((pbVar13[1] == 0x21) && (uVar7 == uVar9)) goto LAB_4039d69c;
      uVar11 = uVar14 + uVar11 & 0xffff;
      if (uVar4 <= uVar11 + 1) {
        return 0xffffffff;
      }
    } while( true );
  }
  if (uVar4 < 10) {
    if (uVar4 == 6) {
      FUN_4038b0ac(param_1);
    }
    else {
      if (6 < uVar4) {
        __n = 1;
        __s = (void *)*param_3;
        if (param_2[1] != 10) {
          __n = 2;
        }
        *param_4 = __n;
        memset(__s,0,__n);
        if (uVar4 == 8) {
          FUN_4038b0ac(param_1);
          return 0;
        }
        return 0;
      }
      if (uVar4 < 3) {
        if (uVar4 != 0) {
          return 0xffffffff;
        }
      }
      else if (uVar4 == 3) {
        return 0;
      }
    }
  }
  else {
    if (uVar4 == 0xb) {
      memw();
      if (DAT_3fcc3f8c == '\0') {
        FUN_420308f0(1,0xffffffff);
      }
      FUN_4038ebd0(&DAT_3fcb1418,0xffffffff);
      memw();
      memw();
      if (DAT_3fcc9a5c == DAT_3fcc9a6c) {
        DAT_3fcc4caa = param_2[2];
        memw();
      }
LAB_4039d45d:
      FUN_4038ecd8(&DAT_3fcb1418);
      return 0;
    }
    if (uVar4 == 0xc) {
      uVar4 = (uint)*(ushort *)(param_2 + 6);
      uVar14 = (uVar4 < 0x800) * uVar4 + (uint)(uVar4 >= 0x800) * 0x800;
      memset((void *)*param_3,0,uVar14);
      bVar6 = DAT_3fcc4caa;
      if (param_2[1] == 0) {
        uVar8 = 0;
        if (7 < DAT_3fccdb3a) {
          uVar8 = (byte)PTR_DAT_3fcb215c[7] >> 6 & 1;
        }
        memw();
        bVar6 = 0;
        if (DAT_3fcccefa != '\x02') {
          bVar6 = (byte)((ushort)DAT_3fcc5179 * 2) & 2;
        }
        uVar8 = uVar8 | (ushort)DAT_3fcc5179 * 2;
        if (DAT_3fcccedc == '\x01') {
          uVar8 = DAT_3fcccf0e;
        }
        *(byte *)*param_3 = bVar6 | (byte)uVar8 & 0xfd;
        *(char *)(*param_3 + 1) = (char)(uVar8 >> 8);
      }
      else {
        memw();
        if (DAT_3fcc4caa == 0) {
          iVar3 = FUN_4038afd0(0);
          if ((iVar3 != 0) && (5 < DAT_3fccdb3a)) {
            bVar6 = PTR_DAT_3fcb215c[5];
          }
        }
        else {
          memw();
        }
        *(byte *)*param_3 = bVar6;
      }
      goto LAB_4039d6a6;
    }
    if (uVar4 == 10) {
      memw();
      if (DAT_3fcc3f8c == '\0') {
        FUN_420308f0(2,uVar9);
      }
      FUN_4038ebd0(&DAT_3fcb1418,0xffffffff);
      memw();
      if (DAT_3fcc4cab != 0) {
        uVar4 = 0;
        pbVar13 = &DAT_3fcc4cac;
        do {
          bVar1 = *pbVar13;
          pbVar13 = pbVar13 + 2;
          if (bVar1 == uVar9) goto LAB_4039d730;
          memw();
          uVar4 = uVar4 + 1;
        } while ((uVar4 & 0xff) < (uint)DAT_3fcc4cab);
      }
      memw();
      if (DAT_3fcc4cab < 8) {
        memw();
        uVar4 = (uint)DAT_3fcc4cab;
        DAT_3fcc4cab = DAT_3fcc4cab + 1;
        memw();
LAB_4039d730:
        *(ushort *)(&DAT_3fcc4cac + uVar4 * 2) = CONCAT11(param_2[2],bVar6);
      }
      goto LAB_4039d45d;
    }
  }
  memw();
  if ((DAT_3fcc9a12 != '\0') && (iVar3 = FUN_42032f0c(param_2,param_3,param_4), iVar3 != 0)) {
    return 0;
  }
  bVar6 = param_2[1];
  memw();
  uVar5 = 1;
  if ((DAT_3fcc4caa == 0) || (bVar6 != 8)) {
LAB_4039d7fc:
    bVar1 = *param_2;
    uVar7 = (uint)bVar1;
    uVar14 = uVar7 & 0x1f;
    if (((bVar1 >> 5 & 3) == 0) && (((byte)(bVar6 - 8) < 2 || (bVar6 == 5)))) {
LAB_4039d82c:
      if ((DAT_3fccced6 == '\x01') || ((uVar7 >> 2 & 7) == 0)) goto LAB_4039da19;
joined_r0x4039da31:
      if (DAT_3fccced2 != '\x02') goto LAB_4039d8fc;
LAB_4039d859:
      if (DAT_3fccced3 == '\x01') {
        uVar14 = uVar7 & 3;
      }
    }
    else if (((bVar1 & 0x1c) != 0) && (DAT_3fccced2 == '\x02')) goto LAB_4039d859;
    if ((uVar14 == 1) && ((byte)(bVar6 - 10) < 2)) {
      FUN_4038ebd0(&DAT_3fcb1418,0xffffffff);
      memw();
      if (DAT_3fcc4cab != 0) {
        uVar7 = 0;
        pbVar13 = &DAT_3fcc4cac;
        do {
          bVar6 = *pbVar13;
          pbVar13 = pbVar13 + 2;
          if (bVar6 == uVar9) {
            if (param_2[1] == 10) {
              uVar5 = 0;
              *(undefined *)*param_3 = (&DAT_3fcc4cad)[uVar7 * 2];
              *param_4 = 1;
            }
            else {
              memw();
              DAT_3fcc4cab = DAT_3fcc4cab - 1;
              memw();
              *(undefined2 *)(&DAT_3fcc4cac + uVar7 * 2) =
                   *(undefined2 *)(&DAT_3fcc4cac + (uint)DAT_3fcc4cab * 2);
            }
            break;
          }
          memw();
          uVar7 = uVar7 + 1;
        } while ((uVar7 & 0xff) < (uint)DAT_3fcc4cab);
      }
      FUN_4038ecd8(&DAT_3fcb1418);
      bVar6 = param_2[1];
      uVar7 = (uint)*param_2;
    }
LAB_4039d8fc:
    uVar9 = uVar7 & 0x1f;
    if ((uVar7 >> 5 & 3) == 0) goto LAB_4039d905;
  }
  else {
    bVar1 = *param_2;
    uVar7 = (uint)bVar1;
    if ((bVar1 >> 5 & 3) != 0) {
      uVar14 = uVar7 & 0x1f;
      if ((bVar1 >> 2 & 7) != 0) {
        if ((DAT_3fccced2 == '\x02') && (DAT_3fccced3 == '\x01')) {
          if ((bVar1 & 3) != 0) goto LAB_4039da2c;
LAB_4039d7e8:
          memw();
          uVar5 = 0;
          *(byte *)*param_3 = DAT_3fcc4caa;
          *param_4 = 1;
          bVar6 = param_2[1];
          goto LAB_4039d7fc;
        }
        if ((bVar1 & 0x1f) == 0) goto LAB_4039d7e8;
LAB_4039da2c:
        uVar5 = 1;
        goto joined_r0x4039da31;
      }
      if ((bVar1 & 0x1f) == 0) goto LAB_4039d7e8;
      goto LAB_4039d8fc;
    }
    if (DAT_3fccced6 == '\x01') goto LAB_4039d7e8;
    bVar2 = bVar1 & 0x1f;
    uVar14 = uVar7 & 0x1f;
    if ((bVar1 >> 2 & 7) != 0) {
      if ((DAT_3fccced2 == '\x02') && (DAT_3fccced3 == '\x01')) {
        bVar2 = bVar1 & 3;
      }
      if (bVar2 == 0) goto LAB_4039d7e8;
      goto LAB_4039d82c;
    }
    if ((bVar1 & 0x1f) == 0) goto LAB_4039d7e8;
LAB_4039da19:
    uVar9 = uVar7 & 0x1f;
LAB_4039d905:
    if (((byte)(bVar6 - 8) < 2) || (bVar6 == 5)) goto LAB_4039da08;
  }
  if (((uVar7 >> 2 & 7) != 0) && (DAT_3fccced2 == '\x02')) {
    if (DAT_3fccced3 == '\x01') {
      uVar9 = uVar7 & 3;
    }
  }
  if (((uVar9 == 1) && (bVar6 == 6)) && (param_2[3] == 0x21)) {
    pcVar10 = &DAT_3fcc5f3c;
    if (DAT_3fcc63de != 0) {
      bVar6 = 0;
      do {
        bVar6 = bVar6 + 1;
        if ((*pcVar10 == '\x01') && (pcVar10[1] == DAT_3fccdcc0)) goto LAB_4039da08;
        pcVar10 = pcVar10 + 10;
      } while ((bVar6 < DAT_3fcc63de) && (bVar6 != 0x10));
    }
    cVar15 = '\0';
    if (5 < DAT_3fccdb3a) {
      cVar15 = PTR_DAT_3fcb215c[5];
    }
    if ((DAT_3fcccf18 != 0) && (uVar9 = (uint)DAT_3fcccf1c, 3 < uVar9)) {
      uVar7 = 0;
      while( true ) {
        pcVar10 = (char *)(DAT_3fcccf18 + uVar7);
        uVar14 = (uint)(byte)pcVar10[3];
        iVar3 = uVar7 + 4;
        uVar7 = iVar3 + uVar14 & 0xffff;
        if (uVar9 < uVar14 + iVar3) break;
        if ((*pcVar10 == cVar15) && (pcVar10[1] == param_2[4])) {
          cVar15 = pcVar10[2];
          if (cVar15 == '\x01') {
            return 0xffffffff;
          }
          if (cVar15 == '\x02') {
LAB_4039d9eb:
            FUN_40399744(param_1);
            return 0xffffffff;
          }
          if (cVar15 == '\0') {
            memcpy((void *)*param_3,(void *)(DAT_3fcccf18 + iVar3),uVar14);
            *param_4 = uVar14;
            uVar5 = 0;
          }
          break;
        }
        if (uVar9 <= uVar7 + 3) break;
      }
    }
  }
LAB_4039da08:
  if (uVar4 == 5) {
    FUN_4038b094(param_1);
    return uVar5;
  }
  return uVar5;
LAB_4039d69c:
  memcpy((void *)*param_3,pbVar13,uVar14);
LAB_4039d6a6:
  *param_4 = uVar14;
  return 0;
}
