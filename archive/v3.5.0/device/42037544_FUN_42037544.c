/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42037544 FUN_42037544 */

void FUN_42037544(byte param_1,int param_2,char *param_3,uint param_4,byte *param_5,
                 undefined4 param_6)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  byte *pbVar11;
  ushort *puVar12;
  char *pcVar13;
  uint uVar14;

  uVar14 = 0;
  uVar4 = FUN_4037709c();
  param_1 = param_1 & 0xf;
  if (param_2 == 1) {
    param_1 = param_1 | 0x80;
    if (0 < DAT_3fcca4c0) {
      pbVar11 = &DAT_3fcca490;
      iVar9 = 0;
      do {
        bVar1 = *pbVar11;
        pbVar11 = pbVar11 + 1;
        if (bVar1 == param_1) {
          uVar14 = (uint)(ushort)(&DAT_3fcca484)[iVar9];
          if (uVar14 == 0) {
            if (0x40 < param_4) {
              return;
            }
          }
          else if ((uVar14 < 0x40) * uVar14 + (uint)(uVar14 >= 0x40) * 0x40 < param_4) {
            return;
          }
          FUN_4037c814(iVar9,param_3,param_4,1,0,0,0,0,0,0,&DAT_3fcc4a20,0,param_6);
          if (((((DAT_3fcb148c == '\0') || (DAT_3fcb1488 != iVar9)) || (DAT_3fcb148e != param_4)) ||
              (DAT_3fcb1490 == 0)) ||
             ((*(char *)(DAT_3fcb1490 + 4) != '\0' &&
              ((param_4 == 0 || (*param_3 != *(char *)(DAT_3fcb1490 + 4))))))) {
            iVar7 = FUN_4039ca48(iVar9,param_3,param_4);
            if (iVar7 != 0) {
              memcpy((void *)(iVar7 + 0x303),param_3,param_4);
              return;
            }
            if ((((DAT_3fcb1874 == '\0') || (DAT_3fcb1870 != iVar9)) ||
                (((&DAT_3fcc90f2)[iVar9 * 0x130] == '\0' ||
                 ((ushort)(&DAT_3fcc90f4)[iVar9 * 0x98] != param_4)))) ||
               (((&DAT_3fcc90f3)[iVar9 * 0x130] != '\0' &&
                ((param_4 == 0 || (*param_3 != (&DAT_3fcc90f3)[iVar9 * 0x130])))))) {
              if (DAT_3fcb1c5c == '\0') {
                return;
              }
              if (DAT_3fcb1c58 != iVar9) {
                return;
              }
              if ((&DAT_3fcc9136)[iVar9 * 0x130] == '\0') {
                return;
              }
              if ((ushort)(&DAT_3fcc9138)[iVar9 * 0x98] != param_4) {
                return;
              }
              if ((&DAT_3fcc9137)[iVar9 * 0x130] != '\0') {
                if (param_4 == 0) {
                  return;
                }
                if (*param_3 != (&DAT_3fcc9137)[iVar9 * 0x130]) {
                  return;
                }
              }
              memcpy(&DAT_3fcb1ff8,param_3,param_4);
              iVar9 = 2;
            }
            else {
              memcpy(&DAT_3fcb1c10,param_3,param_4);
              iVar9 = 1;
            }
          }
          else {
            memcpy(&DAT_3fcb1828,param_3,param_4);
            iVar9 = 0;
          }
          (&DAT_3fcb186c)[iVar9 * 1000] = 0;
          if (param_5 == (byte *)0x0) {
            return;
          }
          *param_5 = (byte)(1 << 0x20 - (0x20 - iVar9)) | *param_5;
          return;
        }
        iVar9 = iVar9 + 1;
      } while ((iVar9 < DAT_3fcca4c0) && (iVar9 != 6));
    }
    if (DAT_3fcc98c4 < 1) {
      return;
    }
    pbVar11 = &DAT_3fcc984c;
    iVar7 = 0;
    iVar9 = DAT_3fcc98c4;
    while( true ) {
      iVar9 = iVar9 + -1;
      bVar1 = *pbVar11;
      pbVar11 = pbVar11 + 10;
      if (bVar1 == param_1) break;
      iVar7 = iVar7 + 1;
      if (iVar9 == 0 || (bool)((byte)(uVar14 >> 4) & 1)) {
        return;
      }
    }
    if (5 < (byte)(&DAT_3fcc9852)[iVar7 * 10]) {
      return;
    }
    uVar14 = (uint)(ushort)(&DAT_3fcc984e)[iVar7 * 5];
    if (uVar14 == 0) {
      uVar14 = 0x40;
    }
    if ((&DAT_3fcc984d)[iVar7 * 10] != '\x02') {
      if (uVar14 < param_4) {
        return;
      }
      FUN_40399170(param_1,param_3,param_4,0,uVar4,1,0);
      return;
    }
    if (param_4 == 0) {
      FUN_40399170(param_1,param_3,0,1,uVar4,1,1);
      return;
    }
    uVar6 = 0;
    do {
      uVar8 = param_4 - uVar6 & 0xffff;
      iVar9 = (uVar14 < uVar8) * uVar14 + (uVar14 >= uVar8) * uVar8;
      uVar5 = iVar9 + uVar6 & 0xffff;
      FUN_40399170(param_1,param_3 + uVar6,iVar9,1,uVar4,1,
                   -((uVar5 < param_4) + -1) & uVar8 < uVar14);
      uVar6 = uVar5;
    } while (uVar5 < param_4);
    if (param_4 % uVar14 == 0) {
      FUN_40399170(param_1,param_3,0,1,uVar4,1,1);
      return;
    }
    return;
  }
  if (DAT_3fcca2ac == 0 || param_1 == 0) {
    return;
  }
  pbVar11 = &DAT_3fcc984c;
  if (0 < DAT_3fcc98c4) {
    iVar9 = 0;
    iVar7 = DAT_3fcc98c4;
    do {
      bVar1 = *pbVar11;
      pbVar11 = pbVar11 + 10;
      if (bVar1 == param_1) {
        if ((1 << ((char)iVar9 + 1U & 0x1f) & 0x2001U) == 0) {
          uVar14 = (uint)(ushort)(&DAT_3fcc984e)[iVar9 * 5];
          bVar10 = true;
          iVar7 = iVar9 << 2;
          if (uVar14 == 0) {
            uVar14 = 0x40;
            if (0 < DAT_3fcca374) goto LAB_42037849;
          }
          else {
            if (0 < DAT_3fcca374) goto LAB_42037849;
            uVar14 = (uVar14 < 0x40) * uVar14 + (uint)(uVar14 >= 0x40) * 0x40 & 0xffff;
          }
          goto LAB_42037891;
        }
        break;
      }
      iVar9 = iVar9 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  uVar14 = 0x40;
  iVar9 = -1;
  bVar10 = false;
  if (DAT_3fcca374 < 1) {
    return;
  }
LAB_42037849:
  puVar12 = &DAT_3fcca378;
  iVar7 = 1;
  do {
    bVar3 = iVar7 < DAT_3fcca374;
    bVar2 = iVar7 != 6;
    if (*(byte *)(iVar7 + 0x3fcca383) == param_1) {
      bVar10 = true;
      if (*puVar12 != 0) {
        uVar14 = (uint)*puVar12;
      }
    }
    iVar7 = iVar7 + 1;
    puVar12 = puVar12 + 1;
  } while (bVar3 && bVar2);
  if (!bVar10) {
    return;
  }
  uVar14 = (uVar14 < 0x40) * uVar14 + (uint)(uVar14 >= 0x40) * 0x40 & 0xffff;
  if (iVar9 != -1) {
    iVar7 = iVar9 << 2;
LAB_42037891:
    if ((&DAT_3fcc984d)[(iVar7 + iVar9) * 2] == '\x02') {
      if (param_4 == 0) {
        FUN_420332c4(param_1,2,param_3,0,uVar4);
      }
      else {
        uVar6 = 0;
        do {
          uVar5 = param_4 - uVar6 & 0xffff;
          iVar9 = (uVar5 < uVar14) * uVar5 + (uVar5 >= uVar14) * uVar14;
          pcVar13 = param_3 + uVar6;
          uVar6 = iVar9 + uVar6 & 0xffff;
          FUN_420332c4(param_1,2,pcVar13,iVar9,uVar4);
        } while (uVar6 < param_4);
        if (param_4 % uVar14 == 0) {
          FUN_420332c4(param_1,2,param_3,0,uVar4);
        }
      }
      goto LAB_4203790a;
    }
  }
  if (uVar14 < param_4) {
    return;
  }
  FUN_420332c4(param_1,3,param_3,param_4,uVar4);
LAB_4203790a:
  FUN_4039c4a0(param_1);
  return;
}
