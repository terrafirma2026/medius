/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42041500 FUN_42041500 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_42041500(byte param_1,char param_2,uint param_3,char param_4,uint param_5,char param_6)

{
  short sVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  byte bVar14;
  char *pcStack_3c;
  char *pcStack_38;
  undefined4 uStack_30;

  uVar8 = param_5 & 0xffff;
  param_3 = param_3 & 0xffff;
  if (DAT_3fcc9744 != 0) {
    FUN_4038f384(DAT_3fcc9744,0xffffffff);
  }
  bVar14 = DAT_3fcc698c;
  uStack_30 = 0;
  if (DAT_3fcb148c != '\0') {
    uStack_30 = DAT_3fcb1490;
  }
  pcStack_3c = (char *)0x0;
  if (DAT_3fcb1874 != '\0') {
    pcStack_3c = (char *)DAT_3fcb1878;
  }
  uVar13 = 0;
  if (DAT_3fcb1c5c != '\0') {
    uVar13 = DAT_3fcb1c60;
  }
  if ((param_6 == '\0') && (param_2 == -1)) {
    if (((param_3 & uVar8) == 0xffff) && (param_4 == -1)) {
      memset(&DAT_3fcc688c,0,0x102);
      FUN_4039c20c();
      goto LAB_4204164c;
    }
    cVar3 = -1;
    if (DAT_3fcc698c != 0) goto LAB_420415a1;
LAB_42041626:
    FUN_4039c20c();
LAB_4204164c:
    bVar14 = 0;
    uVar8 = 0;
    pcStack_38 = &DAT_3fcb1874;
    pcStack_3c = (char *)&DAT_3fcb1878;
    do {
      if (((uint)(byte)(&DAT_3fcb1b31)[uVar8 >> 3] & 1 << ((byte)uVar8 & 7)) != 0) {
        if (DAT_3fcc698c != 0) {
          uVar11 = 1;
          puVar12 = &DAT_3fcc688c;
          do {
            uVar9 = uVar11 & 0xff;
            bVar2 = uVar11 != 0x20;
            if (((*(short *)(&DAT_3fcc688c + (uVar11 - 1) * 2) == 0) &&
                (*(char *)((int)puVar12 + 2) == '\x01')) &&
               ((uint)*(ushort *)((int)puVar12 + 6) == (uVar8 & 0xffff))) goto LAB_420417b8;
            uVar11 = uVar11 + 1;
            puVar12 = puVar12 + 2;
          } while (uVar9 < DAT_3fcc698c && bVar2);
        }
        bVar4 = FUN_4202c890(&DAT_3fcb1878,1,uVar8,0);
        bVar14 = bVar4 | bVar14;
      }
LAB_420417b8:
      uVar8 = uVar8 + 1;
    } while (uVar8 != 0x100);
    if ((bVar14 != 0) && (DAT_3fcb1874 != '\0')) {
      iVar7 = 1;
      goto LAB_42041838;
    }
    pcStack_38 = &DAT_3fcb1c5c;
    do {
      psVar6 = &DAT_3fcb1f3a;
      bVar14 = 0;
      do {
        sVar1 = *psVar6;
        if (sVar1 != 0) {
          if (DAT_3fcc698c != 0) {
            uVar8 = 1;
            puVar12 = &DAT_3fcc688c;
            do {
              uVar11 = uVar8 & 0xff;
              bVar2 = uVar8 != 0x20;
              if (((*(short *)(&DAT_3fcc688c + (uVar8 - 1) * 2) == 0) &&
                  (*(char *)((int)puVar12 + 2) == '\x02')) &&
                 (*(short *)((int)puVar12 + 6) == sVar1)) goto LAB_4204180f;
              uVar8 = uVar8 + 1;
              puVar12 = puVar12 + 2;
            } while (bVar2 && uVar11 < DAT_3fcc698c);
          }
          bVar4 = FUN_4202c890(&DAT_3fcb1c60,2,sVar1,0);
          bVar14 = bVar4 | bVar14;
        }
LAB_4204180f:
        psVar6 = psVar6 + 1;
      } while (psVar6 != (short *)&DAT_3fcb1f4a);
      if ((bVar14 == 0) || (*pcStack_38 == '\0')) goto LAB_42041852;
      pcStack_3c = pcStack_38 + 4;
      iVar7 = 2;
LAB_42041838:
      iVar5 = FUN_40395e8c(pcStack_3c);
      if (iVar5 != 0) {
        FUN_4037cc70(iVar7,0xffffffff);
      }
      if (iVar7 == 2) goto LAB_42041852;
      pcStack_38 = pcStack_38 + 1000;
    } while( true );
  }
  cVar3 = param_2;
  if (DAT_3fcc698c == 0) {
    uVar11 = 0xffffffff;
    if (param_6 == '\0') goto LAB_42041626;
  }
  else {
LAB_420415a1:
    uVar9 = (uint)DAT_3fcc698c;
    uVar10 = 1;
    puVar12 = &DAT_3fcc688c;
    do {
      uVar11 = uVar10 & 0xff;
      bVar2 = uVar10 != 0x20;
      if ((((*(char *)((int)puVar12 + 1) == param_2) && (*(ushort *)(puVar12 + 1) == param_3)) &&
          (*(char *)((int)puVar12 + 2) == param_4)) && (*(ushort *)((int)puVar12 + 6) == uVar8)) {
        uVar11 = uVar10 - 1;
        if (param_6 != '\0') goto LAB_42041662;
        if (((uVar11 & 0xff) < uVar9) && (uVar9 < 0x21)) {
          uVar8 = (uVar11 & 0xff) + 1 & 0xff;
          if ((int)uVar10 < (int)uVar9) {
            iVar7 = uVar9 - uVar8;
            if (uVar9 < uVar8 + 1) {
              iVar7 = 1;
            }
            do {
              uVar13 = *(undefined4 *)(&DAT_3fcc6890 + uVar10 * 4);
              (&DAT_3fcc688c)[uVar11 * 2] = (&DAT_3fcc688c)[uVar10 * 2];
              *(undefined4 *)(&DAT_3fcc6890 + uVar11 * 4) = uVar13;
              uVar10 = uVar8 + 1;
              iVar7 = iVar7 + -1;
              uVar11 = uVar8;
              uVar8 = uVar10;
            } while (iVar7 != 0);
          }
          DAT_3fcc698c = (byte)(uVar9 - 1);
          memset(&DAT_3fcc688c + (uVar9 - 1 & 0xff) * 2,0,8);
          DAT_3fcc698d = 0;
        }
        goto LAB_42041626;
      }
      uVar10 = uVar10 + 1;
      puVar12 = puVar12 + 2;
    } while (bVar2 && uVar11 < uVar9);
    if (param_6 == '\0') goto LAB_42041626;
    uVar11 = 0xffffffff;
  }
LAB_42041662:
  uVar9 = (uint)DAT_3fcc698c;
  if ((param_1 < 2) && ((param_2 != param_4 || (param_3 != uVar8)))) {
    if (param_1 != 1) {
      if (((param_4 == '\x03' && param_2 == '\x03') || (param_2 == '\0' && param_4 == '\0')) ||
         (((byte)(param_4 - 1U) < 2 && (param_2 == '\0')))) goto LAB_420416b5;
      goto LAB_420416fc;
    }
    if (param_4 != '\x03' || param_2 != '\x03') goto LAB_420416fc;
LAB_420416b5:
    iVar7 = FUN_42043130(cVar3,param_3,uStack_30,pcStack_3c);
    if ((iVar7 == 0) ||
       (iVar7 = FUN_42043130(param_4,uVar8,uStack_30,pcStack_3c,uVar13), iVar7 == 0))
    goto LAB_420416fc;
    if (uVar11 == 0xffffffff) {
      if (0x1f < uVar9) {
        DAT_3fcc698d = 1;
        goto LAB_420416fc;
      }
      *(ushort *)(&DAT_3fcc688c + uVar9 * 2) = CONCAT11(param_2,param_1);
      *(char *)((int)&DAT_3fcc688c + uVar9 * 8 + 2) = param_4;
      *(uint *)(&DAT_3fcc6890 + uVar9 * 4) = param_3 | param_5 << 0x10;
      DAT_3fcc698c = bVar14 + 1;
      FUN_4039c20c();
    }
    else {
      *(byte *)(&DAT_3fcc688c + uVar11 * 2) = param_1;
      FUN_4039c20c();
    }
  }
  else {
LAB_420416fc:
    FUN_4039c20c();
  }
  if (DAT_3fcc698c != 0) {
    FUN_420373a8();
  }
LAB_42041890:
  if (DAT_3fcc9744 != 0) {
    FUN_4038eff4(DAT_3fcc9744,0,0);
  }
  return;
LAB_42041852:
  DAT_3fcb186a = 0;
  DAT_3fcc7b66 = 0;
  DAT_3fcc7eee = 0;
  DAT_3fcc8276 = 0;
  DAT_3fcc85fe = 0;
  DAT_3fcc8986 = 0;
  DAT_3fcc8d0e = 0;
  goto LAB_42041890;
}
