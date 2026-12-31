/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039cb68 FUN_4039cb68 */

/* WARNING: Removing unreachable block (ram,0x4039cc3c) */

char FUN_4039cb68(char param_1,uint param_2,byte param_3)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  uint *puVar11;
  undefined1 *puVar12;
  uint uVar13;
  longlong lVar14;
  longlong lVar15;
  uint local_48 [8];
  ushort local_26;
  int local_24;

  uVar5 = DAT_3fcc9a5c;
  memw();
  uVar8 = param_2 & 0xff;
  memw();
  local_24 = DAT_3fcc21a4;
  memw();
  uVar13 = 0;
  FUN_4037d74c(5,uVar8,param_3);
  memw();
  if (DAT_3fcc3fb2 != '\0') {
    uVar13 = uVar13 & 0xffffcfff;
    FUN_4203098c(uVar8);
  }
  cVar2 = DAT_3fcc5178;
  cVar3 = '\0';
  if ((param_1 == '\0') && (memw(), cVar3 = cVar2, DAT_3fcc5178 != '\0')) {
    uVar13 = uVar13 & 0xffffcfff;
    iVar4 = FUN_4037f0c4(uVar8,param_3);
    if (iVar4 == 0) {
      uVar5 = FUN_403960b4();
      FUN_4039611c(2,"usbdev",s_W___lu___s__intf__u_has_no_alt___3fcc1770,uVar5,"usbdev",uVar8,
                   param_3);
    }
    else {
      uVar13 = uVar13 & 0xffffcfff;
      lVar14 = FUN_4037709c();
      memw();
      while (DAT_3fcc5168 != '\0') {
        uVar13 = uVar13 & 0xffffcfff;
        lVar15 = FUN_4037709c();
        if (lVar14 + 80000 <= lVar15) break;
        uVar13 = uVar13 & 0xffffcfff;
        FUN_4038f96c(1);
        memw();
      }
      uVar13 = uVar13 & 0xffffcfff;
      uVar6 = FUN_4202fd00(0);
      if (DAT_3fcc5174 != 0) {
        uVar13 = uVar13 & 0xffffcfff;
        FUN_4038f384(DAT_3fcc5174,0xffffffff);
      }
      if (DAT_3fcc9744 != 0) {
        uVar13 = uVar13 & 0xffffcfff;
        FUN_4038f384(DAT_3fcc9744,0xffffffff);
      }
      uVar1 = (&DAT_3fcc98f0)[uVar8];
      iVar4 = 7;
      puVar11 = local_48;
      while( true ) {
        *puVar11 = 0;
        puVar11 = puVar11 + 1;
        if (iVar4 == 0 || (bool)((byte)(uVar13 >> 4) & 1)) break;
        iVar4 = iVar4 + -1;
      }
      local_48[uVar8 >> 5] = 1 << 0x20 - (0x20 - (param_2 & 0x1f));
      uVar13 = uVar13 & 0xffffcfff;
      memcpy(&DAT_3fcc3184,&DAT_3fcc98f0,0x100);
      memw();
      if (DAT_3fcc98e8 != '\0') {
        uVar10 = 0;
        pcVar9 = &DAT_3fcc98f0;
        memw();
        DAT_3fcc98e8 = '\0';
        puVar12 = &DAT_3fcc3184;
        iVar4 = 0xff;
        while( true ) {
          if (*pcVar9 != '\0') {
            puVar11 = local_48 + (uVar10 >> 5 & 7);
            *puVar11 = 1 << 0x20 - (0x20 - (uVar10 & 0x1f)) | *puVar11;
            *puVar12 = 0;
          }
          uVar10 = uVar10 + 1;
          pcVar9 = pcVar9 + 1;
          puVar12 = puVar12 + 1;
          if (iVar4 == 0 || (bool)((byte)(uVar13 >> 4) & 1)) break;
          iVar4 = iVar4 + -1;
        }
        FUN_4039ba14();
      }
      (&DAT_3fcc3184)[uVar8] = param_3;
      DAT_3fcb2138 = uVar6;
      FUN_4039a1b4(local_48,&DAT_3fcc3184);
      DAT_3fcb2138 = 0xffffffff;
      if (DAT_3fcc9744 != 0) {
        FUN_4038eff4(DAT_3fcc9744,0,0);
      }
      if (DAT_3fcc5174 != 0) {
        FUN_4038eff4(DAT_3fcc5174,0,0);
      }
      uVar7 = FUN_403960b4();
      FUN_4039611c(3,"usbdev",s_I___lu___s__intf__u_alt__u__>__u_3fcc17ac,uVar7,"usbdev",uVar8,uVar1
                   ,param_3);
      local_26 = (ushort)uVar8 | (ushort)param_3 << 8;
      FUN_403969d4(&DAT_3fcc4cd8,1,0);
      FUN_4039c7b4(0x1f,&local_26,2,uVar5,uVar6);
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return cVar3;
}
