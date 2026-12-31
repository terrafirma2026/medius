/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42040780 FUN_42040780 */

void FUN_42040780(undefined1 *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  undefined2 uVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  undefined1 uVar12;
  undefined2 *puVar13;
  undefined2 local_124 [85];
  undefined1 auStack_7a [86];
  int iStack_24;

  iVar6 = DAT_3fcc9744;
  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  *param_1 = 6;
  param_1[1] = 0;
  if (iVar6 != 0) {
    FUN_4038f384(iVar6,0xffffffff);
  }
  uVar2 = 2;
  if (DAT_3fcb148c != '\0') {
    uVar2 = 2;
    uVar5 = 0;
LAB_420408f0:
    do {
      iVar6 = 0;
LAB_420407c8:
      do {
        iVar3 = FUN_4202d38c(&DAT_3fcb1490,uVar5,iVar6);
        memw();
        if (((DAT_3fcc5f30 == '\x01') && ((iVar6 - 2U & 0xff) < 2)) && (uVar5 < 2)) {
          iVar4 = FUN_4202d38c(&DAT_3fcb1490,uVar5 & 0xff ^ 1,iVar6);
          iVar3 = (int)(short)((ushort)(iVar3 < iVar4) * (short)iVar3 +
                              (ushort)(iVar3 >= iVar4) * (short)iVar4);
          if (iVar3 != 100) {
            if (iVar6 != 2) goto LAB_4204085c;
LAB_4204082f:
            if (uVar5 < 4) {
              uVar12 = 3;
              if ((byte)param_1[1] < 0x55) goto LAB_4204086c;
            }
            else {
              uVar12 = 3;
              if ((byte)param_1[1] < 0x55) goto LAB_42040896;
            }
            iVar6 = 3;
            goto LAB_420407c8;
          }
        }
        else if (iVar3 != 100) {
          if (iVar6 == 1) {
            if (uVar5 < 4) {
              uVar12 = 2;
              if ((byte)param_1[1] < 0x55) goto LAB_4204086c;
            }
            else {
              uVar12 = 2;
              if ((byte)param_1[1] < 0x55) goto LAB_42040896;
            }
            iVar6 = 2;
            goto LAB_420407c8;
          }
          if (iVar6 == 2) goto LAB_4204082f;
          if (iVar6 == 0) {
            if (uVar5 < 4) {
              uVar12 = 1;
              if ((byte)param_1[1] < 0x55) goto LAB_4204086c;
            }
            else {
              uVar12 = 1;
              if ((byte)param_1[1] < 0x55) goto LAB_42040896;
            }
            iVar6 = 1;
            goto LAB_420407c8;
          }
LAB_4204085c:
          if (uVar5 < 4) {
            if (0x54 < (byte)param_1[1]) {
              uVar5 = uVar5 + 1;
              goto LAB_420408f0;
            }
            uVar12 = 4;
LAB_4204086c:
            uVar8 = (undefined2)iVar3;
            param_1[uVar2] = 3;
            pcVar10 = param_1 + uVar2 + 1;
            *pcVar10 = (char)uVar5;
          }
          else {
            if (0x54 < (byte)param_1[1]) break;
            uVar12 = 4;
LAB_42040896:
            uVar8 = (undefined2)iVar3;
            param_1[uVar2] = 0;
            pcVar10 = param_1 + uVar2 + 1;
            *pcVar10 = (char)uVar5 + -4;
          }
          pcVar10[1] = '\0';
          param_1[uVar2 + 3] = uVar12;
          param_1[uVar2 + 4] = (char)uVar8;
          (param_1 + uVar2 + 4)[1] = (char)((ushort)uVar8 >> 8);
          param_1[1] = param_1[1] + '\x01';
          uVar2 = uVar2 + 6 & 0xffff;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != 4);
      uVar5 = uVar5 + 1;
    } while (uVar5 != 0x14);
  }
  if (DAT_3fcb1874 == '\0') {
    if (DAT_3fcb1c5c == '\0') goto LAB_42040ad5;
LAB_420409a3:
    iVar6 = FUN_4202d444(&DAT_3fcb1c60);
    if ((iVar6 != 0) && ((byte)param_1[1] < 0x55)) {
      param_1[uVar2] = 2;
      param_1[uVar2 + 1] = 0xff;
      (param_1 + uVar2 + 1)[1] = 0xff;
      (param_1 + uVar2)[3] = 0;
      param_1[uVar2 + 4] = 0;
      (param_1 + uVar2 + 4)[1] = 0;
      param_1[1] = param_1[1] + '\x01';
      uVar2 = uVar2 + 6 & 0xffff;
    }
    puVar13 = local_124;
    uVar5 = FUN_4202d518(&DAT_3fcb1c60,puVar13,8);
    if (uVar5 != 0) {
      uVar9 = 0;
      do {
        if ((byte)param_1[1] < 0x55) {
          uVar8 = *puVar13;
          param_1[uVar2] = 2;
          param_1[uVar2 + 1] = (char)uVar8;
          (param_1 + uVar2 + 1)[1] = (char)((ushort)uVar8 >> 8);
          (param_1 + uVar2)[3] = 0;
          param_1[uVar2 + 4] = 0;
          (param_1 + uVar2 + 4)[1] = 0;
          param_1[1] = param_1[1] + '\x01';
          uVar2 = uVar2 + 6 & 0xffff;
        }
        uVar9 = uVar9 + 1 & 0xff;
        puVar13 = puVar13 + 1;
      } while ((uVar9 < uVar5) && (uVar9 != 8));
    }
  }
  else {
    uVar5 = FUN_4202d438(&DAT_3fcb1878);
    if ((uVar5 & 1) == 0) {
LAB_4204095b:
      if (((uVar5 & 2) != 0) && ((byte)param_1[1] < 0x55)) {
        param_1[uVar2] = 1;
        param_1[uVar2 + 1] = 0xff;
        (param_1 + uVar2 + 1)[1] = 0xff;
        (param_1 + uVar2)[3] = 2;
        param_1[uVar2 + 4] = 0;
        (param_1 + uVar2 + 4)[1] = 0;
        param_1[1] = param_1[1] + '\x01';
        uVar2 = uVar2 + 6 & 0xffff;
      }
    }
    else if ((byte)param_1[1] < 0x55) {
      param_1[uVar2] = 1;
      param_1[uVar2 + 1] = 0xff;
      (param_1 + uVar2 + 1)[1] = 0xff;
      (param_1 + uVar2)[3] = 1;
      param_1[uVar2 + 4] = 0;
      (param_1 + uVar2 + 4)[1] = 0;
      param_1[1] = param_1[1] + '\x01';
      uVar2 = uVar2 + 6 & 0xffff;
      goto LAB_4204095b;
    }
    if (DAT_3fcb1c5c != '\0') goto LAB_420409a3;
  }
  if (DAT_3fcb1874 != '\0') {
    cVar7 = '\0';
    if ((byte)param_1[1] < 0x55) {
      cVar7 = -(param_1[1] + 0xab);
    }
    puVar13 = local_124;
    uVar5 = FUN_4202d4b4(&DAT_3fcb1878,puVar13,auStack_7a + 1,cVar7);
    if (uVar5 != 0) {
      uVar9 = 1;
      do {
        if ((byte)param_1[1] < 0x55) {
          uVar8 = *puVar13;
          param_1[uVar2] = 1;
          uVar12 = auStack_7a[uVar9];
          (param_1 + uVar2 + 1)[1] = (char)((ushort)uVar8 >> 8);
          param_1[uVar2 + 1] = (char)uVar8;
          (param_1 + uVar2)[3] = uVar12;
          param_1[uVar2 + 4] = 0;
          (param_1 + uVar2 + 4)[1] = 0;
          param_1[1] = param_1[1] + '\x01';
          uVar2 = uVar2 + 6 & 0xffff;
        }
        uVar11 = uVar9 & 0xff;
        bVar1 = uVar9 != 0x55;
        uVar9 = uVar9 + 1;
        puVar13 = puVar13 + 1;
      } while (uVar11 < uVar5 && bVar1);
    }
  }
LAB_42040ad5:
  if (DAT_3fcc9744 != 0) {
    FUN_4038eff4(DAT_3fcc9744,0,0);
  }
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
