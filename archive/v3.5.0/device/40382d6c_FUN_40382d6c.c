/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40382d6c FUN_40382d6c */

/* WARNING: Removing unreachable block (ram,0x40382fe6) */
/* WARNING: Removing unreachable block (ram,0x40383056) */

undefined4 FUN_40382d6c(undefined1 param_1,char param_2,char *param_3,uint param_4)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  byte bVar9;
  char *pcVar10;
  int *piVar11;
  undefined1 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  char *pcVar16;
  longlong lVar17;

  if (param_2 != -0x80) {
    return 0;
  }
  if (((byte)DAT_3fccdda8 == 0) && (DAT_3fccde1e._1_1_ == '\0')) {
    return 0;
  }
  FUN_4038ebac();
  FUN_4038ebd0(&DAT_3fcb2168,0xffffffff);
  bVar9 = (byte)DAT_3fccdda8;
  if ((DAT_3fccde1e._1_1_ == '\0') || (DAT_3fccde20 != '\0')) {
    if (((byte)DAT_3fccdda8 != 0) &&
       (((iVar6 = FUN_4037f518(), iVar6 == 0 && ((char)DAT_3fccdde0 == '\0')) &&
        (DAT_3fccde18._1_1_ == '\0')))) {
      lVar17 = FUN_4038091c();
      bVar4 = (byte)DAT_3fccddac;
      bVar3 = DAT_3fccdda8._1_1_;
      uVar15 = (uint)lVar17;
      if (DAT_3fccdda8._1_1_ == 0) {
        if ((byte)DAT_3fccddac == 0) {
          uVar13 = DAT_3fccddd0 + DAT_3fccddc0;
          iVar6 = DAT_3fccddc4 + (uint)(uVar13 < DAT_3fccddc0);
          iVar8 = iVar6 + -1;
          if (uVar13 != 0) {
            iVar8 = iVar6;
          }
          uVar13 = uVar13 - 1;
          DAT_3fccddb8 = bVar4;
LAB_40382f44:
          DAT_3fccdda8._1_1_ = 1;
          if (param_4 != 0) goto LAB_40382fcd;
        }
        else {
          if ((((short)DAT_3fccde1c < 0) || ((int)(uint)DAT_3fccdd50 <= (int)(short)DAT_3fccde1c))
             || (memw(), DAT_3fccde24 != DAT_3fccdd30)) {
            uVar14 = DAT_3fccddd0 + DAT_3fccddc0;
            iVar6 = DAT_3fccddc4;
            if (uVar14 < DAT_3fccddc0) {
              iVar6 = DAT_3fccddc4 + 1;
            }
            uVar13 = uVar14 - 1;
            iVar8 = iVar6 + -1;
            if (uVar14 != 0) {
              iVar8 = iVar6;
            }
          }
          else {
            iVar6 = FUN_4037f14c();
            bVar5 = (byte)DAT_3fccddac;
            if (iVar6 != 0) {
              piVar11 = (int *)((short)DAT_3fccde1c * 0xc + DAT_3fccdd54);
              if (((*(byte *)((int)piVar11 + 6) != 0) &&
                  (uVar14 = (uint)DAT_3fccddae,
                  uVar14 = (uVar14 < param_4) * uVar14 + (uVar14 >= param_4) * param_4,
                  uVar14 <= *(byte *)((int)piVar11 + 6))) &&
                 ((uVar14 == 0 || (param_3 != (char *)0x0)))) {
                for (uVar13 = 0; iVar6 = DAT_3fccde24, uVar14 != uVar13; uVar13 = uVar13 + 1) {
                  *(char *)(piVar11[2] + uVar13) = param_3[uVar13];
                }
                uVar12 = 1;
                if ((char)DAT_3fccde1e != '\0') {
                  uVar12 = 3;
                }
                *(short *)(piVar11 + 1) = (short)param_4;
                *piVar11 = iVar6;
                *(undefined1 *)((int)piVar11 + 7) = uVar12;
              }
            }
            uVar13 = DAT_3fccddd0 + DAT_3fccddc0;
            iVar6 = DAT_3fccddc4 + (uint)(uVar13 < DAT_3fccddc0);
            iVar8 = iVar6 + -1;
            if (uVar13 != 0) {
              iVar8 = iVar6;
            }
            uVar13 = uVar13 - 1;
            if (bVar5 == 0) {
              DAT_3fccddb8 = 0;
              goto LAB_40382f44;
            }
          }
          if (DAT_3fccddb0 <= param_4) {
            DAT_3fccddb8 = 0;
            goto LAB_40382f44;
          }
          DAT_3fccddb8 = bVar4;
          if (param_4 % (uint)DAT_3fccddae == 0) goto LAB_40382f44;
          DAT_3fccddb8 = 0;
LAB_40382fcd:
          DAT_3fccdda8._1_1_ = 1;
          DAT_3fccde18._0_1_ = bVar3;
          if (DAT_3fccddae < param_4) goto LAB_40382fe0;
          if (param_4 == DAT_3fccddae) goto LAB_40382fd9;
        }
LAB_40382fde:
        DAT_3fccde18._0_1_ = bVar9;
      }
      else if (param_4 == 0) {
        uVar14 = DAT_3fccddd8 + DAT_3fccddc8;
        iVar6 = DAT_3fccddcc + (uint)(uVar14 < DAT_3fccddd8);
        uVar13 = uVar14 - 1;
        iVar8 = iVar6 + -1;
        DAT_3fccde18._0_1_ = bVar3;
        if (uVar14 != 0) {
          iVar8 = iVar6;
        }
      }
      else {
        if (param_4 <= DAT_3fccddae) {
          if (param_4 != DAT_3fccddae) {
            uVar14 = DAT_3fccddd8 + DAT_3fccddc8;
            iVar6 = DAT_3fccddcc;
            if (uVar14 < DAT_3fccddd8) {
              iVar6 = DAT_3fccddcc + 1;
            }
            uVar13 = uVar14 - 1;
            iVar8 = iVar6 + -1;
            if (uVar14 != 0) {
              iVar8 = iVar6;
            }
            bVar9 = DAT_3fccdda8._1_1_;
            goto LAB_40382fde;
          }
          if (DAT_3fccddb8 == 0) {
            uVar14 = DAT_3fccddd8 + DAT_3fccddc8;
            iVar6 = DAT_3fccddcc;
            if (uVar14 < DAT_3fccddd8) {
              iVar6 = DAT_3fccddcc + 1;
            }
            uVar13 = uVar14 - 1;
            iVar8 = iVar6 + -1;
            if (uVar14 != 0) {
              iVar8 = iVar6;
            }
          }
          else {
            uVar14 = DAT_3fccddd4 + DAT_3fccddc8;
            iVar6 = DAT_3fccddcc + (uint)(uVar14 < DAT_3fccddd4);
            uVar13 = uVar14 - 1;
            iVar8 = iVar6 + -1;
            if (uVar14 != 0) {
              iVar8 = iVar6;
            }
          }
LAB_40382fd9:
          bVar9 = DAT_3fccddb8 ^ 1;
          goto LAB_40382fde;
        }
        uVar14 = DAT_3fccddd4 + DAT_3fccddc8;
        iVar6 = DAT_3fccddcc;
        if (uVar14 < DAT_3fccddd4) {
          iVar6 = DAT_3fccddcc + 1;
        }
        uVar13 = uVar14 - 1;
        iVar8 = iVar6 + -1;
        if (uVar14 != 0) {
          iVar8 = iVar6;
        }
        DAT_3fccde18._0_1_ = 0;
      }
LAB_40382fe0:
      if (lVar17 < CONCAT44(iVar8,uVar13)) {
        uVar14 = iVar8 - (int)((ulonglong)lVar17 >> 0x20);
        if (((int)(uVar14 - (uVar13 < uVar15)) < 1) &&
           ((uVar14 != uVar13 < uVar15 || (uVar13 - uVar15 < 0x3d)))) {
          FUN_4038ebac();
          FUN_4038ecd8(&DAT_3fcb2168);
          FUN_40380f38(uVar13,iVar8,0);
          return 0;
        }
        DAT_3fccdde0._0_1_ = '\x01';
        DAT_3fccdde4._0_1_ = param_1;
        DAT_3fccdde8 = param_3;
        DAT_3fccddec = param_4;
        DAT_3fccddf8 = uVar13;
        DAT_3fccddfc = iVar8;
        FUN_4038096c(uVar15);
        goto LAB_40383070;
      }
      if (CONCAT44(iVar8 + (uint)(uVar13 + 3 < 3),uVar13 + 3) < lVar17) {
        memw();
        DAT_3fccdd9c = DAT_3fccdd9c + 1;
        memw();
      }
    }
    uVar7 = 0;
  }
  else {
    DAT_3fccde20 = '\x01';
    if (((param_4 == DAT_3fccdcee) &&
        (uVar15 = (uint)DAT_3fccddae,
        uVar15 = (uVar15 < param_4) * uVar15 + (uVar15 >= param_4) * param_4, uVar15 == DAT_3fccdcec
        )) && ((uVar15 == 0 || (param_3 != (char *)0x0)))) {
      pcVar10 = &DAT_3fccdcf0;
      pcVar16 = param_3 + uVar15;
      do {
        if (param_3 == pcVar16) goto LAB_40383070;
        cVar1 = *param_3;
        cVar2 = *pcVar10;
        param_3 = param_3 + 1;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 == cVar2);
    }
    if (((DAT_3fccde1c & 0x8000) == 0) && ((int)(short)DAT_3fccde1c < (int)(uint)DAT_3fccdd50)) {
      *(undefined1 *)((uint)DAT_3fccde1c * 0xc + DAT_3fccdd54 + 7) = 0;
    }
    memw();
    DAT_3fccdd58 = DAT_3fccdd58 + 1;
    memw();
LAB_40383070:
    uVar7 = 1;
  }
  FUN_4038ebac();
  FUN_4038ecd8(&DAT_3fcb2168);
  return uVar7;
}
