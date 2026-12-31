/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42042390 FUN_42042390 */

void FUN_42042390(int param_1)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  byte local_64 [64];
  int local_24;

  sVar3 = DAT_3fcc77c8;
  sVar2 = DAT_3fcc77c6;
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  memw();
  if (DAT_3fcc77ca == '\0') {
    memw();
    if (DAT_3fcca33a == '\0') {
      if (param_1 != 0) goto LAB_42042531;
      goto LAB_420423f1;
    }
    if (param_1 == 0) goto LAB_420423fd;
LAB_42042430:
    FUN_4038ebd0(&DAT_3fcb2130,0xffffffff);
    uVar6 = DAT_3fcca338;
    uVar5 = DAT_3fcca336;
    uVar4 = DAT_3fcca334;
    memw();
    DAT_3fcca33a = '\0';
    FUN_4038ecd8(&DAT_3fcb2130);
    iVar7 = FUN_4200d57c(uVar5,uVar4,uVar6);
    if (iVar7 != 0) {
      DAT_3fcc2897 = 0;
      goto LAB_420429e5;
    }
    DAT_3fcc2897 = DAT_3fcc2897 + 1;
    if (DAT_3fcc2897 < 8) {
      FUN_4038ebd0(&DAT_3fcb2130,0xffffffff);
      memw();
      DAT_3fcca33a = '\x01';
      FUN_4038ecd8(&DAT_3fcb2130);
      goto LAB_420429e5;
    }
    DAT_3fcc2897 = 0;
LAB_4204268f:
    uVar8 = FUN_403960b4();
    FUN_4039611c(2,"usbdev","W (%lu) %s: persist dropped: NVS refused it %u times running\n",uVar8,
                 "usbdev",8);
    goto LAB_420429e5;
  }
  memw();
  memw();
  if (param_1 == 0) {
    iVar7 = FUN_420422ec();
    if (iVar7 == 0) {
      if (sVar3 == 0 && sVar2 == 0) goto LAB_420423dd;
    }
    else {
      if (sVar3 != 0 || sVar2 != 0) goto LAB_42042470;
LAB_420423dd:
      memw();
      DAT_3fcc77ca = '\0';
    }
    memw();
    if (DAT_3fcca33a != '\0') {
LAB_420423fd:
      iVar7 = FUN_420422ec();
      if (iVar7 != 0) goto LAB_42042430;
    }
LAB_420423f1:
    iVar7 = FUN_4200c858();
    if ((iVar7 != 0) && (iVar7 = FUN_420422ec(), iVar7 != 0)) {
      FUN_4200c870();
      goto LAB_420429e5;
    }
  }
  else {
    if (DAT_3fcc77c8 != 0 || DAT_3fcc77c6 != 0) {
LAB_42042470:
      iVar7 = FUN_4200d644(sVar3,sVar2);
      if (iVar7 == 0) {
        DAT_3fcc2898 = DAT_3fcc2898 + 1;
        if (DAT_3fcc2898 < 8) {
          memw();
          goto LAB_420429e5;
        }
        DAT_3fcc2898 = 0;
        uVar8 = FUN_403960b4();
        FUN_4039611c(2,"usbdev","W (%lu) %s: persist dropped: NVS refused it %u times running\n",
                     uVar8,"usbdev",8);
      }
      else {
        DAT_3fcc2898 = 0;
      }
      memw();
      DAT_3fcc77ca = '\0';
      goto LAB_420429e5;
    }
    memw();
    DAT_3fcc77ca = '\0';
    memw();
    if (DAT_3fcca33a != '\0') goto LAB_42042430;
  }
LAB_42042531:
  memw();
  if (((DAT_3fcc77cc == '\0') && (memw(), DAT_3fcc77c4 == '\0')) && (memw(), DAT_3fcc5a7c == '\0'))
  goto LAB_420429e5;
  if (DAT_3fcc9744 == 0) {
    memw();
    if (DAT_3fcc77cc != '\0') goto LAB_4204257a;
LAB_420429c0:
    memw();
    if (DAT_3fcc77c4 == '\0') goto LAB_42042869;
LAB_4204273a:
    if (param_1 == 0) {
LAB_4204274c:
      iVar7 = FUN_420422ec();
      if (iVar7 != 0) goto LAB_4204273c;
      if (DAT_3fcc9744 == 0) {
        memw();
        if (DAT_3fcc5a7c == '\0') goto LAB_420429e5;
      }
      else {
        FUN_4038eff4(DAT_3fcc9744,0,0,0);
        memw();
        if (DAT_3fcc5a7c == '\0') goto LAB_420429e5;
        if (DAT_3fcc9744 != 0) {
          FUN_4038f384(DAT_3fcc9744,0xffffffff);
        }
      }
LAB_42042848:
      iVar7 = FUN_420422ec();
      if (iVar7 != 0) {
LAB_42042888:
        uVar5 = DAT_3fcc77da;
        uVar4 = DAT_3fcc77d8;
        uVar9 = DAT_3fcc5a84;
        memw();
        if ((DAT_3fcc5a7c != '\0') && (memw(), DAT_3fcc5a84 != 0)) {
          memw();
          memw();
          memw();
          memw();
          DAT_3fcc5a7c = '\0';
          if (DAT_3fcc9744 != 0) {
            FUN_4038eff4(DAT_3fcc9744,0,0);
          }
          iVar7 = FUN_4200d4b8(uVar5,uVar4,uVar9 & 0xffff);
          puVar10 = &DAT_3fcc5a7c;
          if (iVar7 == 0) {
            DAT_3fcc2894 = DAT_3fcc2894 + 1;
            if (DAT_3fcc2894 < 8) goto LAB_42042928;
            DAT_3fcc2894 = 0;
            uVar8 = FUN_403960b4();
            FUN_4039611c(2,"usbdev","W (%lu) %s: persist dropped: NVS refused it %u times running\n"
                         ,uVar8,"usbdev",8);
          }
          else {
            DAT_3fcc2894 = 0;
          }
          DAT_3fcc5a78 = 500;
          uVar9 = (uVar9 & 0xffff) + 500;
          if (999 < uVar9) {
            DAT_3fcc5a78 = (uVar9 / 1000) * 1000 + -500;
          }
          memw();
          goto LAB_420429e5;
        }
      }
      if (DAT_3fcc9744 != 0) {
        FUN_4038eff4(DAT_3fcc9744,0,0,0);
      }
      goto LAB_420429e5;
    }
LAB_4204273c:
    uVar5 = DAT_3fcc77da;
    uVar4 = DAT_3fcc77d8;
    puVar10 = &DAT_3fcc77c4;
    memw();
    if (((DAT_3fcc77c4 == '\0') || (DAT_3fcb148c == '\0')) || (DAT_3fcb1490 == 0)) {
      if (DAT_3fcc9744 != 0) {
        FUN_4038eff4(DAT_3fcc9744,0,0,0);
      }
LAB_42042869:
      memw();
      if (DAT_3fcc5a7c == '\0') goto LAB_420429e5;
      if (DAT_3fcc9744 != 0) {
        FUN_4038f384(DAT_3fcc9744,0xffffffff);
      }
      if (param_1 == 0) goto LAB_42042848;
      goto LAB_42042888;
    }
    uVar9 = (uint)*(byte *)(DAT_3fcb1490 + 0xd8);
    memw();
    DAT_3fcc77c4 = '\0';
    if (uVar9 == 0) {
      if (DAT_3fcc9744 != 0) {
        FUN_4038eff4(DAT_3fcc9744,0,0,0);
      }
      goto LAB_42042869;
    }
    local_64[0] = DAT_3fcb1558;
    if (uVar9 != 1) {
      local_64[1] = DAT_3fcb1559;
    }
    memw();
    memw();
    if (DAT_3fcc9744 != 0) {
      FUN_4038eff4(DAT_3fcc9744,0,0);
    }
    iVar7 = FUN_4200d1bc(uVar5,uVar4,local_64,(uVar9 < 2) * uVar9 + (uint)(uVar9 >= 2) * 2);
    if (iVar7 != 0) {
      DAT_3fcc2895 = 0;
      goto LAB_420429e5;
    }
    DAT_3fcc2895 = DAT_3fcc2895 + 1;
    if (7 < DAT_3fcc2895) {
      DAT_3fcc2895 = 0;
      goto LAB_4204268f;
    }
LAB_42042928:
    if (DAT_3fcc9744 != 0) {
      FUN_4038f384(DAT_3fcc9744,0xffffffff);
      iVar7 = DAT_3fcc9744;
      memw();
      *puVar10 = 1;
      if (iVar7 != 0) {
        FUN_4038eff4(iVar7,0,0,0);
      }
      goto LAB_420429e5;
    }
  }
  else {
    FUN_4038f384(DAT_3fcc9744,0xffffffff);
    memw();
    if (DAT_3fcc77cc == '\0') {
LAB_420426c1:
      if (DAT_3fcc9744 == 0) goto LAB_420429c0;
      FUN_4038eff4(DAT_3fcc9744,0,0,0);
LAB_4204271f:
      memw();
      if (DAT_3fcc77c4 != '\0') {
        if (DAT_3fcc9744 != 0) goto LAB_42042732;
        goto LAB_4204273a;
      }
      goto LAB_42042869;
    }
LAB_4204257a:
    if ((param_1 == 0) && (iVar7 = FUN_420422ec(), iVar7 == 0)) {
      if (DAT_3fcc9744 != 0) {
        FUN_4038eff4(DAT_3fcc9744,0,0,0);
        memw();
        if (DAT_3fcc77c4 == '\0') goto LAB_42042869;
        if (DAT_3fcc9744 == 0) goto LAB_4204274c;
LAB_42042732:
        FUN_4038f384(DAT_3fcc9744,0xffffffff);
        goto LAB_4204273a;
      }
      memw();
      if (DAT_3fcc77c4 == '\0') goto LAB_42042869;
      goto LAB_4204274c;
    }
    iVar7 = DAT_3fcb1490;
    uVar9 = (uint)DAT_3fcb148e;
    if ((DAT_3fcb148c == '\0') || (memw(), DAT_3fcb17c9 == '\0')) goto LAB_420426c1;
    if (((DAT_3fcb1490 == 0) || (uVar9 == 0)) || (0x40 < uVar9)) {
      if (DAT_3fcc9744 == 0) goto LAB_420429c0;
      FUN_4038eff4(DAT_3fcc9744,0,0);
      goto LAB_4204271f;
    }
    memcpy(local_64,&DAT_3fcb1788,uVar9);
    FUN_403a0c44(iVar7,local_64,uVar9);
    uVar5 = DAT_3fcc77da;
    uVar4 = DAT_3fcc77d8;
    uVar15 = (uint)*(byte *)(iVar7 + 0xca);
    uVar12 = 0;
    if (uVar15 != 0) {
      do {
        uVar11 = uVar12 + *(ushort *)(iVar7 + 200);
        uVar13 = uVar11 >> 3 & 0x1fff;
        if (uVar13 < uVar9) {
          pbVar14 = local_64 + uVar13;
          bVar1 = *pbVar14;
          *pbVar14 = (byte)(1 << 0x20 - (0x20 - (uVar11 & 7))) & bVar1 ^ bVar1;
          uVar15 = (uint)*(byte *)(iVar7 + 0xca);
        }
        uVar12 = uVar12 + 1;
      } while ((uVar12 & 0xff) < uVar15);
    }
    memw();
    memw();
    memw();
    DAT_3fcc77cc = '\0';
    if (DAT_3fcc9744 != 0) {
      FUN_4038eff4(DAT_3fcc9744,0,0);
    }
    iVar7 = FUN_4200d108(uVar5,uVar4,local_64,uVar9);
    puVar10 = &DAT_3fcc77cc;
    if (iVar7 != 0) {
      DAT_3fcc2896 = 0;
      goto LAB_420429e5;
    }
    DAT_3fcc2896 = DAT_3fcc2896 + 1;
    if (7 < DAT_3fcc2896) {
      DAT_3fcc2896 = 0;
      goto LAB_4204268f;
    }
    if (DAT_3fcc9744 != 0) {
      FUN_4038f384(DAT_3fcc9744,0xffffffff);
      memw();
      DAT_3fcc77cc = '\x01';
      if (DAT_3fcc9744 != 0) {
        FUN_4038eff4(DAT_3fcc9744,0,0,0);
      }
      goto LAB_420429e5;
    }
  }
  memw();
  *puVar10 = 1;
LAB_420429e5:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
