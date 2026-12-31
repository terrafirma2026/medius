/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c870 FUN_4200c870 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200c870(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  byte *pbVar8;
  uint uVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 local_3c;
  int iStack_38;
  undefined1 auStack_34 [16];
  int local_24;

  sVar2 = DAT_3fccfc1e;
  sVar1 = DAT_3fccfc0e;
  uVar13 = 0;
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if ((DAT_3fccfc40 == '\0') || (DAT_3fccfc0c == 0)) goto LAB_4200cad0;
  if ((DAT_3fccfc38 == '\0') || ((DAT_3fccfc36 != DAT_3fccfc0e || (DAT_3fccfc34 != DAT_3fccfc1e))))
  {
    uVar13 = 0;
    iVar3 = FUN_42016ccc("mbase",1,&local_3c);
    if (iVar3 == 0) {
      puVar4 = &DAT_3c052ea8;
      cVar10 = 'b';
      do {
        uVar13 = uVar13 & 0xffffcfff;
        FUN_4201d3ec(auStack_34,0x10,"%c%04x%04x",cVar10,sVar1,sVar2);
        uVar13 = uVar13 & 0xffffcfff;
        iVar3 = FUN_42016d6c(local_3c,auStack_34,&iStack_38);
        uVar7 = local_3c;
        cVar10 = puVar4[1];
        puVar4 = puVar4 + 1;
        if (cVar10 == '\0') {
          if (iVar3 != 0) goto LAB_4200ca2b;
          break;
        }
      } while (iVar3 != 0);
      uVar13 = uVar13 & 0xffffcfff;
      FUN_4201d3ec(auStack_34,0x10,"%c%04x%04x",0x75,sVar1,sVar2);
      iStack_38 = 0;
      uVar13 = uVar13 & 0xffffcfff;
      iVar3 = FUN_4201715c(uVar7,auStack_34,&iStack_38);
      if (((iVar3 != 0) || (DAT_3fccfc3c != iStack_38)) || (iStack_38 == 0)) {
        if (DAT_3fccfbb4 != 0) {
          uVar13 = uVar13 & 0xffffcfff;
          FUN_4038f384(DAT_3fccfbb4,0xffffffff);
        }
        iVar3 = 9;
        do {
          uVar13 = uVar13 & 0xffffcfff;
          iVar5 = FUN_42016f0c(uVar7,auStack_34,DAT_3fccfc3c + 1);
          if (iVar5 != 0x1105) {
            if (DAT_3fccfbb4 != 0) {
              uVar13 = uVar13 & 0xffffcfff;
              FUN_4038eff4(DAT_3fccfbb4,0,0);
            }
            if (iVar5 != 0) goto LAB_4200ca02;
            uVar13 = uVar13 & 0xffffcfff;
            iVar5 = FUN_42016f74(uVar7);
            if (iVar5 != 0) goto LAB_4200ca02;
            DAT_3fccfc3c = DAT_3fccfc3c + 1;
            DAT_3fccfc36 = sVar1;
            DAT_3fccfc34 = sVar2;
            DAT_3fccfc38 = '\x01';
            goto LAB_4200ca2b;
          }
          iVar3 = iVar3 + -1;
          if (iVar3 == 0) break;
          uVar13 = uVar13 & 0xffffcfff;
          iVar6 = FUN_4200c0a0(1,sVar1,sVar2);
        } while (iVar6 != 0);
        if (DAT_3fccfbb4 != 0) {
          uVar13 = uVar13 & 0xffffcfff;
          FUN_4038eff4(DAT_3fccfbb4,0,0);
        }
LAB_4200ca02:
        uVar13 = uVar13 & 0xffffcfff;
        uVar7 = FUN_403960b4();
        uVar13 = uVar13 & 0xffffcfff;
        FUN_4039611c(2,"bstore","W (%lu) %s: stamp persist FAILED for %04x:%04x: %d\n",uVar7,
                     "bstore",sVar1,sVar2,iVar5);
      }
LAB_4200ca2b:
      uVar13 = uVar13 & 0xffffcfff;
      FUN_42016cec(local_3c);
    }
  }
  if (DAT_3fccfbb4 == 0) {
    uVar11 = (uint)DAT_3fccfc0c;
    iVar3 = 0;
    if (uVar11 == 0) goto LAB_4200cad0;
LAB_4200ca54:
    pbVar8 = &DAT_3fccfc0c;
    uVar9 = 0;
    uVar12 = uVar11;
    do {
      uVar12 = uVar12 - 1;
      if ((*(short *)(pbVar8 + 2) == sVar1) && (*(short *)(pbVar8 + 0x12) == sVar2)) {
        if ((int)uVar9 < (int)uVar11) {
          if ((int)(uVar9 + 1) < (int)uVar11) {
            pbVar8 = &DAT_3fccfc0c + (uVar9 & 0xffff) * 2;
            uVar12 = (uVar11 * 2 - (int)pbVar8) + 0x3fccfc08 >> 1;
            while( true ) {
              *(undefined2 *)(pbVar8 + 2) = *(undefined2 *)(pbVar8 + 4);
              *(undefined2 *)(pbVar8 + 0x12) = *(undefined2 *)(pbVar8 + 0x14);
              pbVar8 = pbVar8 + 2;
              if (uVar12 == 0 || (bool)((byte)(uVar13 >> 4) & 1)) break;
              uVar12 = uVar12 - 1;
            }
          }
          DAT_3fccfc0c = (char)uVar11 - 1;
        }
        break;
      }
      uVar9 = uVar9 + 1;
      pbVar8 = pbVar8 + 2;
    } while (uVar12 != 0 && !(bool)((byte)(uVar13 >> 4) & 1));
  }
  else {
    uVar13 = uVar13 & 0xffffcfff;
    FUN_4038f384(DAT_3fccfbb4,0xffffffff);
    uVar11 = (uint)DAT_3fccfc0c;
    iVar3 = DAT_3fccfbb4;
    if (uVar11 != 0) goto LAB_4200ca54;
  }
  if (iVar3 != 0) {
    FUN_4038eff4(iVar3,0,0);
  }
LAB_4200cad0:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
