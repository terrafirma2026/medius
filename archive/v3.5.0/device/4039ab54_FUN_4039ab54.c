/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039ab54 FUN_4039ab54 */

int FUN_4039ab54(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  int iVar8;
  char cVar9;

  if (param_1 != 0) {
    cVar9 = '\x02';
    if (0 < param_1) {
      cVar9 = '\x01';
    }
    memw();
    memw();
    if (((DAT_3fcc51ca & 8) != 0) && ((&DAT_3fcc5312)[(uint)DAT_3fcc520c * 0x104] != 0)) {
      iVar7 = 0;
      iVar3 = -1;
      psVar6 = (short *)(&DAT_3fcc5210 + (uint)DAT_3fcc520c * 0x104);
      bVar4 = 0;
      iVar8 = -1;
      do {
        if (*(char *)((int)psVar6 + 3) == '\0') {
          cVar1 = (char)psVar6[1];
          if (cVar1 == '\x03') {
            if (*psVar6 == 0) {
              iVar5 = 4;
            }
            else {
              if (*psVar6 != -1) goto LAB_4039ac05;
              iVar5 = 2;
            }
            goto LAB_4039abfc;
          }
          iVar5 = 0;
joined_r0x4039abe1:
          if (cVar1 == -1) {
LAB_4039abfc:
            if (iVar8 < iVar5) {
              iVar3 = iVar7;
              iVar8 = iVar5;
            }
          }
        }
        else if (cVar9 == *(char *)((int)psVar6 + 3)) {
          cVar1 = (char)psVar6[1];
          if (cVar1 != '\x03') {
            iVar5 = 1;
            goto joined_r0x4039abe1;
          }
          if (*psVar6 == 0) {
            iVar5 = 5;
          }
          else {
            if (*psVar6 != -1) goto LAB_4039ac05;
            iVar5 = 3;
          }
          goto LAB_4039abfc;
        }
LAB_4039ac05:
        bVar4 = bVar4 + 1;
        iVar7 = iVar7 + 1;
        psVar6 = psVar6 + 3;
      } while ((bVar4 != 0x20) && (bVar4 < (byte)(&DAT_3fcc5312)[(uint)DAT_3fcc520c * 0x104]));
      bVar2 = iVar3 == -1;
      goto LAB_4039ac25;
    }
  }
  bVar2 = true;
  iVar3 = -1;
LAB_4039ac25:
  if ((bool)(bVar2 & param_2 != 0)) {
    cVar9 = '\x02';
    if (0 < param_2) {
      cVar9 = '\x01';
    }
    memw();
    memw();
    if (((DAT_3fcc51ca & 8) == 0) || ((&DAT_3fcc5312)[(uint)DAT_3fcc520c * 0x104] == 0)) {
      iVar3 = -1;
      bVar2 = (bool)(bVar2 & param_2 != 0);
    }
    else {
      iVar7 = 0;
      iVar3 = -1;
      psVar6 = (short *)(&DAT_3fcc5210 + (uint)DAT_3fcc520c * 0x104);
      iVar8 = -1;
      bVar4 = 0;
      do {
        if (*(char *)((int)psVar6 + 3) == '\0') {
          if ((char)psVar6[1] == '\x03') {
            if (*psVar6 == 1) {
              iVar5 = 4;
            }
            else {
              iVar5 = 2;
              if (*psVar6 != -1) goto LAB_4039ace1;
            }
          }
          else {
            if ((char)psVar6[1] != -1) goto LAB_4039ace1;
            iVar5 = 0;
          }
LAB_4039acd8:
          if (iVar8 < iVar5) {
            iVar3 = iVar7;
            iVar8 = iVar5;
          }
        }
        else if (cVar9 == *(char *)((int)psVar6 + 3)) {
          if ((char)psVar6[1] == '\x03') {
            if (*psVar6 == 1) {
              iVar5 = 5;
            }
            else {
              if (*psVar6 != -1) goto LAB_4039ace1;
              iVar5 = 3;
            }
          }
          else {
            if ((char)psVar6[1] != -1) goto LAB_4039ace1;
            iVar5 = 1;
          }
          goto LAB_4039acd8;
        }
LAB_4039ace1:
        bVar4 = bVar4 + 1;
        iVar7 = iVar7 + 1;
        psVar6 = psVar6 + 3;
      } while ((bVar4 != 0x20) && (bVar4 < (byte)(&DAT_3fcc5312)[(uint)DAT_3fcc520c * 0x104]));
      bVar2 = iVar3 == -1;
    }
  }
  if ((bool)(bVar2 & param_3 != 0)) {
    cVar9 = '\x02';
    if (0 < param_3) {
      cVar9 = '\x01';
    }
    memw();
    memw();
    if (((DAT_3fcc51ca & 8) == 0) || ((&DAT_3fcc5312)[(uint)DAT_3fcc520c * 0x104] == 0)) {
      iVar3 = -1;
      bVar2 = (bool)(bVar2 & param_3 != 0);
    }
    else {
      iVar7 = 0;
      iVar3 = -1;
      psVar6 = (short *)(&DAT_3fcc5210 + (uint)DAT_3fcc520c * 0x104);
      iVar8 = -1;
      bVar4 = 0;
      do {
        if (*(char *)((int)psVar6 + 3) == '\0') {
          if ((char)psVar6[1] == '\x03') {
            if (*psVar6 == 2) {
              iVar5 = 4;
            }
            else {
              iVar5 = 2;
              if (*psVar6 != -1) goto LAB_4039adb9;
            }
          }
          else {
            if ((char)psVar6[1] != -1) goto LAB_4039adb9;
            iVar5 = 0;
          }
LAB_4039adb0:
          if (iVar8 < iVar5) {
            iVar3 = iVar7;
            iVar8 = iVar5;
          }
        }
        else if (cVar9 == *(char *)((int)psVar6 + 3)) {
          if ((char)psVar6[1] == '\x03') {
            if (*psVar6 == 2) {
              iVar5 = 5;
            }
            else {
              if (*psVar6 != -1) goto LAB_4039adb9;
              iVar5 = 3;
            }
          }
          else {
            if ((char)psVar6[1] != -1) goto LAB_4039adb9;
            iVar5 = 1;
          }
          goto LAB_4039adb0;
        }
LAB_4039adb9:
        bVar4 = bVar4 + 1;
        iVar7 = iVar7 + 1;
        psVar6 = psVar6 + 3;
      } while ((bVar4 != 0x20) && (bVar4 < (byte)(&DAT_3fcc5312)[(uint)DAT_3fcc520c * 0x104]));
      bVar2 = iVar3 == -1;
    }
  }
  if ((param_4 != 0) && (bVar2)) {
    cVar9 = '\x02';
    if (0 < param_4) {
      cVar9 = '\x01';
    }
    memw();
    memw();
    iVar3 = -1;
    if (((DAT_3fcc51ca & 8) != 0) && ((&DAT_3fcc5312)[(uint)DAT_3fcc520c * 0x104] != 0)) {
      iVar7 = 0;
      psVar6 = (short *)(&DAT_3fcc5210 + (uint)DAT_3fcc520c * 0x104);
      bVar4 = 0;
      iVar8 = -1;
      do {
        if (*(char *)((int)psVar6 + 3) == '\0') {
          if ((char)psVar6[1] == '\x03') {
            if (*psVar6 == 3) {
              iVar5 = 4;
            }
            else {
              iVar5 = 2;
              if (*psVar6 != -1) goto LAB_4039ae85;
            }
          }
          else {
            if ((char)psVar6[1] != -1) goto LAB_4039ae85;
            iVar5 = 0;
          }
LAB_4039ae7c:
          if (iVar8 < iVar5) {
            iVar3 = iVar7;
            iVar8 = iVar5;
          }
        }
        else if (*(char *)((int)psVar6 + 3) == cVar9) {
          if ((char)psVar6[1] == '\x03') {
            if (*psVar6 == 3) {
              iVar5 = 5;
            }
            else {
              if (*psVar6 != -1) goto LAB_4039ae85;
              iVar5 = 3;
            }
          }
          else {
            if ((char)psVar6[1] != -1) goto LAB_4039ae85;
            iVar5 = 1;
          }
          goto LAB_4039ae7c;
        }
LAB_4039ae85:
        bVar4 = bVar4 + 1;
        iVar7 = iVar7 + 1;
        psVar6 = psVar6 + 3;
      } while ((bVar4 < (byte)(&DAT_3fcc5312)[(uint)DAT_3fcc520c * 0x104]) && (bVar4 != 0x20));
    }
  }
  return iVar3;
}
