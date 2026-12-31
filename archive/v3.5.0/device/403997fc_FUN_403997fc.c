/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403997fc FUN_403997fc */

void FUN_403997fc(undefined1 param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  bool bVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uVar15;
  uint uStack_4c;
  char local_26;
  undefined1 local_25;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  uVar12 = rsr_ccount();
  uVar15 = FUN_4037709c();
  uVar10 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar6 = (undefined4)uVar15;
  if (((*param_2 & 0x60) == 0) || (((*param_2 & 0x60) == 0x20 && ((param_2[1] & 0xf6) == 2)))) {
    uVar7 = FUN_4038afd0(param_1);
    uVar15 = FUN_4037da84();
    FUN_4038295c(param_2,(int)((ulonglong)uVar15 >> 0x20),uVar6,uVar10,uVar12,uVar7,(int)uVar15);
    bVar4 = true;
  }
  else {
    FUN_40382a6c(param_2,uVar10,uVar6,uVar10,uVar12);
    bVar4 = false;
  }
  iVar8 = FUN_40382b94();
  if (iVar8 != 0) {
    if (param_2[1] == 7) {
      memw();
      uVar11 = 0;
      if (DAT_3fccf6f1 != '\0') {
        memw();
        uVar11 = DAT_3fccf6f0;
      }
    }
    else {
      uVar11 = 0;
    }
    uVar12 = FUN_4037f1c8(param_2);
    FUN_40382bc4(param_1,uVar11,uVar12);
  }
  if (((*param_2 & 0x80) == 0) || (param_2[6] == 0 && param_2[7] == 0)) {
    FUN_40382878();
  }
  FUN_4039dc08(uVar6,uVar10);
  FUN_4039db00(0);
  uVar13 = (uint)*param_2;
  if (uVar13 == 0) {
    bVar1 = param_2[1];
    if (((bVar1 == 5) && (param_2[6] == 0)) && (param_2[7] == 0)) {
      iVar8 = FUN_4038afd0(param_1);
      if ((iVar8 == 0) && (iVar8 = FUN_4038342c(), iVar8 != 0)) {
        FUN_4037f644(param_2,0,0xffffffff);
        iVar8 = FUN_40383450(param_1);
        if (iVar8 != 0) {
          memw();
          DAT_3fccf6f1 = 0;
          memw();
          DAT_3fccf6f0 = 1;
          if (iVar8 == 1) {
            FUN_403885b4(param_1,param_2[2]);
            FUN_4038b0c4(param_1,param_2[2]);
          }
          goto LAB_40399bd3;
        }
      }
      uVar13 = (uint)*param_2;
      goto LAB_40399958;
    }
    FUN_4039dae0();
    uStack_4c = 0;
  }
  else {
LAB_40399958:
    uVar14 = uVar13 & 0x1f;
    uStack_4c = uVar13 & 0x60;
    if ((uVar13 & 0x60) == 0) {
      bVar1 = param_2[1];
      iVar8 = FUN_4039dae0();
      if ((((byte)(bVar1 - 8) < 2) || (bVar1 == 5)) && (*(char *)(iVar8 + 6) == '\x01'))
      goto LAB_403999c1;
    }
    else {
      iVar8 = FUN_4039dae0();
      bVar1 = 0xff;
    }
    uStack_4c = uVar14;
    if ((((uVar13 >> 2 & 7) != 0) && (*(char *)(iVar8 + 2) == '\x02')) &&
       (*(char *)(iVar8 + 3) == '\x01')) {
      uStack_4c = uVar13 & 3;
    }
  }
LAB_403999c1:
  uVar3 = *(undefined2 *)(param_2 + 2);
  local_25 = (undefined1)uVar3;
  iVar8 = FUN_40399c84(param_2,&local_26,&local_25);
  DAT_3fccf6f1 = *param_2 >> 7;
  memw();
  if (local_26 == '\0') {
    DAT_3fccf6f0 = 1 < iVar8 - 4U;
    memw();
    iVar9 = FUN_4037f284();
    if ((iVar9 != 0) && (iVar9 = FUN_4202f228(param_2,uStack_4c,iVar9), iVar9 != 0))
    goto LAB_40399a16;
    if (iVar8 == 0) {
      if (((*param_2 != 0x21) || (1 < (byte)(param_2[1] - 10))) ||
         ((param_2[6] != 0 ||
          (((param_2[7] != 0 || (iVar9 = FUN_4037f424(), iVar9 == 0)) ||
           (iVar9 = FUN_4038342c(), iVar9 == 0)))))) goto LAB_40399ab8;
      FUN_4037f644(param_2,0,0xffffffff);
      if (!bVar4) goto LAB_40399b0d;
LAB_40399a69:
      iVar8 = FUN_40383450(param_1);
      FUN_4037f47c(param_2,iVar8 == 1);
      goto LAB_40399bd3;
    }
    if ((iVar8 != 1) && (iVar8 != 4)) {
LAB_40399ab8:
      uVar13 = FUN_4038006c(param_2,iVar8,uStack_4c);
      bVar5 = false;
      goto LAB_40399ac9;
    }
    if (*param_2 < 0x20) {
      FUN_4037f644(param_2,0,0xffffffff);
      goto joined_r0x40399c42;
    }
    FUN_4037f644(param_2,0,0xffffffff);
    if (!bVar4) goto LAB_40399b0b;
LAB_40399b72:
    FUN_40399e9c(uStack_4c,bVar1,uVar3,local_25);
    if (((0x800 < *(ushort *)(param_2 + 6)) && ((*param_2 & 0x80) == 0)) || (iVar8 == 1)) {
LAB_40399b9c:
      FUN_40399790(param_1,0);
      FUN_40399790(param_1,0x80);
      goto LAB_40399bd3;
    }
    if (iVar8 == 4) goto LAB_40399bd3;
LAB_40399bb6:
    DAT_3fccf6f3 = (undefined1)iVar8;
    memw();
    FUN_40399ed8(param_2,iVar8,uStack_4c);
    FUN_4038b220(param_1,param_2);
  }
  else {
    memw();
    DAT_3fccf6f0 = 1;
    iVar9 = FUN_4037f284();
    if ((iVar9 != 0) && (iVar9 = FUN_4202f228(param_2,uStack_4c,iVar9), iVar9 != 0)) {
LAB_40399a16:
      local_26 = '\x01';
    }
    uVar13 = FUN_4038006c(param_2,2,uStack_4c);
    bVar5 = true;
LAB_40399ac9:
    if ((((0x1f < *param_2) || (0xb < param_2[1])) || ((1 << (param_2[1] & 0x1f) & 0xa0aU) == 0)) ||
       (((uVar13 & 1) == 0 || (!bVar5)))) {
      FUN_4037f644(param_2,uVar13,0xffffffff);
      if (uVar13 == 0) {
joined_r0x40399c42:
        if (!bVar4) {
LAB_40399b0b:
          iVar9 = 0;
LAB_40399b0d:
          uVar12 = FUN_4038afd0(param_1);
          uVar15 = FUN_4037da84();
          FUN_40382b40(param_2,(int)((ulonglong)uVar15 >> 0x20),uVar6,uVar10,uVar12,(int)uVar15);
          if (iVar9 != 0) goto LAB_40399a69;
        }
        if (iVar8 != 0) goto LAB_40399b72;
        if (((((*param_2 < 0x20) && (param_2[6] == 0)) && (param_2[7] == 0)) &&
            (((bVar2 = param_2[1], (bVar2 & 0xfd) == 1 || (bVar2 == 0xb)) ||
             ((*param_2 == 0 && (bVar2 == 9)))))) && (iVar9 = FUN_40383450(param_1), iVar9 != 0)) {
          if (iVar9 == 1) {
            FUN_4037f318(param_2);
          }
          goto LAB_40399bd3;
        }
        FUN_40399e9c(uStack_4c,bVar1,uVar3,local_25);
        if (((*param_2 & 0x80) == 0) && (0x800 < *(ushort *)(param_2 + 6))) goto LAB_40399b9c;
        goto LAB_40399bb6;
      }
    }
    else {
      FUN_4037f644(param_2,1,iVar8);
    }
    iVar8 = FUN_4037f538();
    if (iVar8 == 0) {
      FUN_403828fc();
    }
  }
LAB_40399bd3:
  FUN_40382b84();
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
