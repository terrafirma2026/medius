/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c0a0 FUN_4200c0a0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte FUN_4200c0a0(int param_1,uint param_2,uint param_3)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  byte bVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_78;
  undefined4 local_64;
  int local_60;
  uint local_5c;
  undefined1 auStack_58 [16];
  char cStack_48;
  byte abStack_47 [8];
  char cStack_3f;
  undefined1 auStack_34 [16];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  uVar13 = 0;
  iVar3 = FUN_42016ccc("mbase",1,&local_64);
  bVar2 = 0;
  if (iVar3 != 0) goto LAB_4200c309;
  uVar13 = uVar13 & 0xffffcfff;
  local_60 = iVar3;
  iVar3 = FUN_420171e8(&DAT_3c052d68,"mbase",0xff,&local_60);
  if (iVar3 == 0) {
    uStack_8c = 0;
    uStack_88 = 0;
    bVar1 = false;
    uStack_78 = 0;
    do {
      uVar13 = uVar13 & 0xffffcfff;
      iVar3 = FUN_420172e0(local_60,auStack_58);
      if ((iVar3 == 0) && (cStack_48 != '\0')) {
        uVar12 = 0;
        iVar3 = 7;
        puVar8 = auStack_58;
        while( true ) {
          uVar10 = (uint)(byte)puVar8[0x11];
          uVar7 = uVar10 - 0x30;
          if (9 < (uVar7 & 0xff)) {
            if (5 < (uVar10 - 0x61 & 0xff)) goto LAB_4200c1ff;
            uVar7 = uVar10 - 0x57;
          }
          uVar12 = uVar12 << 4 | uVar7;
          puVar8 = puVar8 + 1;
          if (iVar3 == 0 || (bool)((byte)(uVar13 >> 4) & 1)) break;
          iVar3 = iVar3 + -1;
        }
        if (((cStack_3f == '\0') && ((byte)(cStack_48 + 0x9eU) < 0xf)) &&
           ((1 << (cStack_48 + 0x9eU & 0x1f) & 0x6801U) != 0)) {
          uVar10 = uVar12 & 0xffff;
          uVar7 = uVar12 >> 0x10;
          if ((param_3 == uVar10 && param_1 == 1) && (param_2 == uVar7)) {
          }
          else if ((DAT_3fccfc32 == '\0') || ((DAT_3fccfc30 != uVar7 || (DAT_3fccfc2e != uVar10))))
          {
            puVar8 = &DAT_3fccfc0c;
            for (uVar9 = (uint)DAT_3fccfc0c; uVar9 != 0; uVar9 = uVar9 - 1) {
              if ((*(ushort *)(puVar8 + 2) == uVar7) && (*(ushort *)(puVar8 + 0x12) == uVar10))
              goto LAB_4200c1ff;
              puVar8 = puVar8 + 2;
            }
            uVar13 = uVar13 & 0xffffcfff;
            FUN_4201d3ec(auStack_34,0x10,"%c%04x%04x",0x75,uVar7,uVar12 & 0xffff);
            local_5c = 0;
            uVar13 = uVar13 & 0xffffcfff;
            FUN_4201715c(local_64,auStack_34);
            uVar12 = local_5c;
            if ((uStack_78 <= local_5c) && (bVar1)) {
              uVar10 = uStack_88;
              uVar7 = uStack_8c;
              uVar12 = uStack_78;
            }
            bVar1 = true;
            uStack_8c = uVar7;
            uStack_88 = uVar10;
            uStack_78 = uVar12;
          }
        }
      }
LAB_4200c1ff:
      uVar13 = uVar13 & 0xffffcfff;
      iVar3 = FUN_4201728c(&local_60);
    } while (iVar3 == 0);
    FUN_4201730c(local_60);
    if (!bVar1) goto LAB_4200c221;
    if (((DAT_3fccfc38 != '\0') && (DAT_3fccfc36 == uStack_8c)) && (DAT_3fccfc34 == uStack_88)) {
      DAT_3fccfc38 = '\0';
    }
    pcVar5 = "bmpou";
    cVar11 = 'b';
    bVar6 = 1;
    do {
      FUN_4201d3ec(auStack_34,0x10,"%c%04x%04x",cVar11,uStack_8c,uStack_88);
      pcVar5 = pcVar5 + 1;
      iVar3 = FUN_42016ddc(local_64,auStack_34);
      cVar11 = *pcVar5;
      bVar6 = bVar6 & (iVar3 == 0 || iVar3 == 0x1102);
    } while (cVar11 != '\0');
    iVar3 = FUN_42016f74(local_64);
    bVar2 = bVar6 & iVar3 == 0;
    if ((bVar6 & iVar3 == 0) == 0) {
      uVar4 = FUN_403960b4();
      FUN_4039611c(2,"bstore","W (%lu) %s: full: could not drop %04x:%04x\n",uVar4,"bstore",
                   uStack_8c,uStack_88);
      goto LAB_4200c221;
    }
    uVar4 = FUN_403960b4();
    FUN_4039611c(2,"bstore","W (%lu) %s: full: dropped what was learned of %04x:%04x\n",uVar4,
                 "bstore",uStack_8c,uStack_88);
  }
  else {
    FUN_4201730c(local_60);
LAB_4200c221:
    bVar2 = 0;
  }
  FUN_42016cec(local_64);
LAB_4200c309:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return bVar2;
}
