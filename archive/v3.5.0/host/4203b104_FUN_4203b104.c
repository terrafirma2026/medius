/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203b104 FUN_4203b104 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4203b104(void)

{
  undefined1 uVar1;
  short sVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  short sVar5;
  undefined1 uVar6;
  short sVar7;
  undefined4 uVar8;
  undefined *puVar9;
  uint uVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  char *pcVar14;
  uint uVar15;
  char cVar16;
  char cVar17;
  int iStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  uStack_28 = 0;
  memw();
  DAT_3fcbae45 = 0;
  uStack_2c = 0xff;
  FUN_4038428c(0x26,0,&uStack_2c,8);
  if (DAT_3fcb68a8 != 0) {
    FUN_42037b24(DAT_3fcb80b3);
  }
  uVar12 = (uint)DAT_3fca50ca;
  iStack_34 = 0;
  puVar9 = PTR_DAT_3fca50c4;
  cVar11 = DAT_3fcb80b3;
  if ((DAT_3fcbadd8 == DAT_3fcb8dc2) && (DAT_3fcbadd6 == DAT_3fcb8dc0)) {
    uVar10 = 0;
    while (((uVar10 + 3 < uVar12 && (uVar15 = uVar10 + 4, uVar15 <= uVar12)) &&
           (uVar10 + *(ushort *)(puVar9 + uVar10 + 2) + 4 <= uVar12))) {
      pcVar14 = puVar9 + uVar10;
      uVar13 = *(ushort *)(puVar9 + uVar10 + 2) + 4 & 0xffff;
      cVar16 = *pcVar14;
      uVar10 = uVar13 + uVar10 & 0xffff;
      if ((cVar16 != -1) && (cVar16 != cVar11)) {
        FUN_420374d8(cVar16,pcVar14[1],puVar9 + uVar15,uVar13 - 4 & 0xffff);
        uVar12 = (uint)DAT_3fca50ca;
        iStack_34 = iStack_34 + 1;
        cVar11 = DAT_3fcb80b3;
        puVar9 = PTR_DAT_3fca50c4;
      }
    }
  }
  cVar16 = '\0';
  cVar17 = '\0';
  do {
    if (cVar11 == cVar17) {
LAB_4203b2d6:
      cVar16 = cVar16 + '\x01';
    }
    else if (3 < uVar12) {
LAB_4203b200:
      uVar10 = 0;
      do {
        pcVar14 = puVar9 + uVar10;
        if (uVar12 < uVar10 + *(ushort *)(pcVar14 + 2) + 4) break;
        if ((*pcVar14 == cVar17) && (pcVar14[1] == '\0')) {
          if ((uVar10 + 4 <= uVar12) &&
             ((uint)*(ushort *)(puVar9 + uVar10 + 2) + uVar10 + 4 <= uVar12)) goto LAB_4203b2c5;
LAB_4203b26b:
          uVar10 = 0;
          goto LAB_4203b271;
        }
        uVar10 = uVar10 + *(ushort *)(pcVar14 + 2) + 4 & 0xffff;
        if (uVar12 <= uVar10 + 3) goto LAB_4203b26b;
      } while (uVar10 + 4 <= uVar12);
      uVar10 = 0;
LAB_4203b271:
      do {
        pcVar14 = puVar9 + uVar10;
        if (uVar12 < uVar10 + *(ushort *)(pcVar14 + 2) + 4) goto joined_r0x4203b2cd;
        if ((*pcVar14 == cVar17) && (pcVar14[1] == '\x01')) {
          if ((uVar10 + 4 <= uVar12) &&
             ((uint)*(ushort *)(puVar9 + uVar10 + 2) + uVar10 + 4 <= uVar12)) {
LAB_4203b2c5:
            cVar16 = cVar16 + '\x01';
          }
          goto joined_r0x4203b2cd;
        }
        uVar10 = uVar10 + *(ushort *)(pcVar14 + 2) + 4 & 0xffff;
        if ((uVar12 <= uVar10 + 3) || (uVar12 < uVar10 + 4)) goto joined_r0x4203b2cd;
      } while( true );
    }
    cVar17 = cVar17 + '\x01';
    if (cVar17 == '\b') {
LAB_4203b2e6:
      FUN_4203b08c("report descriptors pushed: configuration %u live, %d more (%u configurations covered of %u)"
                   ,cVar11,iStack_34,cVar16,DAT_3fcb80b4);
      DAT_3fcbae44 = 0;
      FUN_4201a3b0(0,&DAT_3fcb88c0,DAT_3fcb88bc,0x100,FUN_420374b8);
      FUN_4201a3b0(1,&DAT_3fcb80bc,DAT_3fcb80b8,0x100,FUN_420374b8,0);
      FUN_4201a3b0(2,&DAT_3fcb68ac,DAT_3fcb68a8,0x100,FUN_420374b8,0);
      FUN_4201a3b0(3,&DAT_3fcb6828,DAT_3fcb2aac,0x100,FUN_420374b8,0);
      FUN_4201a3b0(4,&DAT_3fcb67a8,DAT_3fcb2aaa,0x100,FUN_420374b8,0);
      FUN_4201a3b0(5,&DAT_3fcb6728,DAT_3fcb2aa8,0x100,FUN_420374b8,0);
      if (DAT_3fcb2aa6 != 0) {
        FUN_4201a3b0(7,&DAT_3fca7efc,DAT_3fcb2aa6,0x100,FUN_420374b8,0);
      }
      if (DAT_3fcb6124 != 0) {
        FUN_4201a3b0(0xd,&DAT_3fcb6128,DAT_3fcb6124,0x100,FUN_420374b8,0);
      }
      if (DAT_3fcb5d10 != 0) {
        FUN_4201a3b0(0xe,&DAT_3fcb5d14,DAT_3fcb5d10,0x100,FUN_420374b8,0);
      }
      sVar2 = DAT_3fcb2aae;
      if (CONCAT22(DAT_3fcbadd8,DAT_3fcbadd6) == DAT_3fcb5d0c) {
        if (DAT_3fcb2aae == 0) {
          DAT_3fcb2ab0 = 0x3d;
          memcpy(&DAT_3fcb2ab1,&DAT_3fcb5ccc,0x3d);
          DAT_3fcb2aee = sVar2;
          DAT_3fcb2af4 = sVar2;
          DAT_3fcb2af6 = 0;
          DAT_3fcb2aae = 0x47;
          DAT_3fcb2af0 = 0;
        }
        sVar5 = DAT_3fcb5cca;
        uVar4 = DAT_3fcb5cc8;
        uVar3 = DAT_3fcb5cc6;
        sVar2 = DAT_3fcb5cc4;
        memcpy(&DAT_3fcb2ab1,&DAT_3fcb5ccc,0x3d);
        DAT_3fcb2aee = sVar5;
        DAT_3fcb2af0 = CONCAT22(uVar3,uVar4);
        DAT_3fcb2af4 = sVar2;
        FUN_4201a3b0(0x10,&DAT_3fcb2ab0,DAT_3fcb2aae,0x100,FUN_420374b8,0);
      }
      FUN_4201a3b0(10,&DAT_3fcb2aa4,1,0x100,FUN_420374b8,0);
      if (DAT_3fcb2cc0 != 0) {
        FUN_4201a3b0(0x11,&DAT_3fcb2cc4,DAT_3fcb2cc0,0x100,FUN_420374b8,0);
      }
      if (DAT_3fcb80ac != '\0') {
        uStack_2c._0_3_ = CONCAT12(DAT_3fcb80b2,_DAT_3fcb80b0);
        FUN_4201a3b0(0xf,&uStack_2c,3,0x100,FUN_420374b8,0);
      }
      if (DAT_3fcb80b6 != 0) {
        FUN_4201a3b0(0xb,&DAT_3fca87fc,DAT_3fcb80b6,0x100,FUN_420374b8,0);
      }
      if (DAT_3fcb80b3 != '\0') {
        FUN_4201a3b0(0xc,&DAT_3fcb80b3,1,0x100,FUN_420374b8,0);
      }
      FUN_4201a438(FUN_420374b8,0);
      if (DAT_3fcb2cc0 == 0) {
        FUN_420166ac();
      }
      else {
        FUN_420166a0();
      }
      sVar7 = DAT_3fcbadd8;
      sVar5 = DAT_3fcbadd6;
      uVar6 = DAT_3fcb80b4;
      cVar11 = DAT_3fcb80b3;
      sVar2 = DAT_3fcb68a8;
      uVar1 = DAT_3fcb2aa4;
      uVar8 = FUN_4201a49c();
      FUN_4203b08c("snapshot sent vid=%04x pid=%04x speed=%u cfgs=%u active=%u (%u B) fw=%s",sVar7,
                   sVar5,uVar1,uVar6,cVar11,sVar2,uVar8);
      memw();
      memw();
      if (iStack_24 != DAT_3fcb12a0) {
        FUN_403754e0();
      }
      return;
    }
  } while( true );
joined_r0x4203b2cd:
  if (cVar17 == '\a') goto LAB_4203b2e6;
  cVar17 = cVar17 + '\x01';
  if (cVar11 == cVar17) goto LAB_4203b2d6;
  goto LAB_4203b200;
}
