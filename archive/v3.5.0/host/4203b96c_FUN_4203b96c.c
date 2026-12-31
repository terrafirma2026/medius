/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203b96c FUN_4203b96c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4203b96c(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;

  uVar3 = (uint)DAT_3fcb80b4;
  if ((DAT_3fcb8dc2 != DAT_3fcbadd8) || (DAT_3fcb8dc0 != DAT_3fcbadd6)) {
    DAT_3fcb8dc2 = DAT_3fcbadd8;
    DAT_3fca50ca = 0;
    DAT_3fcb8dc0 = DAT_3fcbadd6;
    memw();
    DAT_3fcbadc5 = '\0';
  }
  memw();
  if ((DAT_3fcbadd2 == '\0') ||
     ((memw(), DAT_3fcbadd8 == DAT_3fcbadce && (memw(), DAT_3fcbadcc == DAT_3fcbadd6)))) {
    memw();
    if (DAT_3fcbadd2 == '\0') {
      if ((1 < uVar3) && (memw(), DAT_3fcbadc5 == '\0')) {
        memw();
        DAT_3fcbadce = DAT_3fcbadd8;
        memw();
        DAT_3fcbadcc = DAT_3fcbadd6;
        DAT_3fcbadd0 = (byte)(1 << 0x20 - (0x20 - (DAT_3fcb80b3 & 7)));
        memw();
        FUN_42038218((uint)DAT_3fcb80b3,DAT_3fcb68a8);
LAB_4203bad1:
        memw();
        uVar9 = (uint)DAT_3fcb80b6;
        uVar4 = DAT_3fcbadd0 & 1;
        uVar5 = (uint)DAT_3fcb80b8;
        if ((DAT_3fcbadd0 & 1) == 0) {
          uVar12 = uVar4;
          if (uVar5 == 0) goto LAB_4203bb94;
          if (uVar5 == 1) goto LAB_4203bb94;
          puVar6 = &DAT_3fcb80bc;
          goto LAB_4203bb47;
        }
        uVar12 = 0;
        uVar8 = 0;
LAB_4203bbea:
        uVar4 = uVar8 + 1 & 0xff;
        uVar12 = uVar12 + 1;
        if ((uVar4 < uVar3) && (uVar4 != 8)) {
          memw();
          bVar1 = DAT_3fcbadd0 >> (uVar12 & 0x1f);
          if ((bVar1 & 1) != 0) goto LAB_4203bbe8;
          if (3 < uVar9) {
            uVar11 = bVar1 & 1;
LAB_4203bb02:
            uVar5 = (uint)*(ushort *)(&DAT_3fca87fe + uVar11);
            uVar7 = uVar5 + uVar11 & 0xffff;
            if ((uVar5 < 4) || (uVar9 < uVar5 + uVar11)) goto LAB_4203bb92;
            if (uVar8 != 0) goto LAB_4203bb30;
            puVar6 = &DAT_3fca87fc + uVar11;
LAB_4203bb47:
            iVar2 = 0;
            uVar8 = 0;
            do {
              pbVar10 = puVar6 + uVar8;
              uVar11 = (uint)*pbVar10;
              uVar7 = uVar11 + uVar8;
              uVar8 = uVar7 & 0xffff;
              if ((uVar11 < 2) || (uVar5 < uVar7)) break;
              if ((pbVar10[1] == 4) && (8 < uVar11)) {
                if ((pbVar10[3] == 0) && (pbVar10[5] == 3)) {
                  iVar2 = iVar2 + 1;
                }
              }
            } while (uVar8 + 1 < uVar5);
            if (iVar2 != 0) {
              memw();
              DAT_3fcbadd2 = 1;
              memw();
              DAT_3fcbadd1 = (byte)uVar4;
              FUN_4203b08c("pre-capturing configuration %u of %u",uVar12,uVar3);
              memw();
              DAT_3fcbade9 = (byte)uVar4;
              goto LAB_4203bc2f;
            }
          }
          goto LAB_4203bb94;
        }
        goto LAB_4203baaa;
      }
    }
    else {
      if (DAT_3fcbadd2 == '\x01') {
        memw();
        memw();
        DAT_3fcbadd0 = '\x01' << 0x20 - (0x20 - (DAT_3fcbadd1 & 7)) | DAT_3fcbadd0;
        memw();
        memw();
        iVar2 = FUN_42038218(DAT_3fcbadd1,DAT_3fcb68a8);
        if (iVar2 == 0) {
          memw();
          FUN_4203b08c("configuration %u report descriptors did not fit the pre-capture budget",
                       DAT_3fcbadd1);
        }
        if (uVar3 != 0) goto LAB_4203bad1;
LAB_4203baaa:
        if (DAT_3fcb80b3 != 0) {
          memw();
          DAT_3fcbadd2 = 2;
          memw();
          DAT_3fcbade9 = 0;
LAB_4203bc2f:
          uVar13 = FUN_40377140();
          DAT_3fcbadc8 = __divdi3((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),1000,0);
          memw();
          if (DAT_3fcbaddc != 0) {
            FUN_40386324(DAT_3fcbaddc,0,0);
          }
          return 1;
        }
      }
      DAT_3fcbadd2 = '\0';
      memw();
      memw();
      DAT_3fcbadc5 = '\x01';
    }
  }
  else {
    FUN_4203b08c("device changed during pre-capture; abandoned");
    memw();
    DAT_3fcbadd2 = '\0';
    memw();
    DAT_3fcbade9 = 0;
  }
  return 0;
LAB_4203bbe8:
  uVar8 = uVar4;
  goto LAB_4203bbea;
LAB_4203bb30:
  uVar8 = uVar8 - 1 & 0xff;
  uVar11 = uVar7;
  if (uVar9 < uVar7 + 4) goto LAB_4203bb92;
  goto LAB_4203bb02;
LAB_4203bb92:
LAB_4203bb94:
  memw();
  DAT_3fcbadd0 = (byte)(1 << 0x20 - (0x20 - (uVar12 & 0x1f))) | DAT_3fcbadd0;
  memw();
  uVar8 = uVar4;
  goto LAB_4203bbea;
}
