/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203b764 FUN_4203b764 */

/* WARNING: Removing unreachable block (ram,0x4203b886) */

void FUN_4203b764(void)

{
  uint uVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;

  memw();
  DAT_3fcb28fc = 0;
  if ((DAT_3fcb88d9 != '\0') || (DAT_3fcb8d6c != 0)) {
    memw();
    DAT_3fcb8d68 = 1;
    memw();
    DAT_3fcb28ff = 0;
    uVar5 = 0;
    FUN_420166ac();
    uVar5 = uVar5 & 0xffffcfff;
    FUN_40382418(DAT_3fcb88d4);
    uVar5 = uVar5 & 0xffffcfff;
    FUN_40386754(DAT_3fcbae40,0xffffffff);
    DAT_3fcbadea = 0;
    uVar5 = uVar5 & 0xffffcfff;
    FUN_40386324(DAT_3fcbae40,0,0);
    uVar5 = uVar5 & 0xffffcfff;
    FUN_4203444c();
    puVar2 = &DAT_3fcb8d70;
    DAT_3fcb8d6c = 0;
    iVar4 = 5;
    while( true ) {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2 = puVar2 + 3;
      if (iVar4 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) break;
      iVar4 = iVar4 + -1;
    }
    memset(&DAT_3fcb8c68,0,0x100);
    uVar5 = DAT_3fcb2a98;
    DAT_3fcb88d9 = '\0';
    memw();
    if (DAT_3fcb2a98 != 0) {
      FUN_4200d238(DAT_3fcb2a98,0);
    }
    memw();
    uVar1 = (uint)DAT_3fcbadd4;
    if (uVar1 == 0) {
      FUN_42031a24();
      memw();
      memw();
      DAT_3fcb2a98 = uVar1;
      DAT_3fcb2a9c = uVar1;
      FUN_4200bf98();
      lVar6 = FUN_40377140();
      memw();
      while ((DAT_3fcb2a94 != '\0' && (lVar7 = FUN_40377140(), lVar7 < lVar6 + 600000))) {
        FUN_403879c0(1);
        memw();
      }
      if (uVar5 != 0) {
        FUN_4200d238(uVar5,0);
      }
      memw();
      DAT_3fcb8d68 = 0;
      memw();
      DAT_3fcb2900 = 0;
      memw();
      DAT_3fcb28fd = 0;
      memw();
      DAT_3fcb28d9 = 0;
      memw();
      DAT_3fcb28d8 = 0;
      if (DAT_3fcb28dc != '\0') {
        FUN_4202c0a8(0);
        FUN_42037330(0);
      }
      DAT_3fcb28dc = '\0';
      DAT_3fcb28df = 0;
      DAT_3fcb28e0 = 0;
      DAT_3fcb28c8 = 0;
      FUN_4200bf80();
      FUN_4200d630();
      memw();
      if (((DAT_3fcbade8 == '\0') && (memw(), DAT_3fcbadd4 == 0)) && (memw(), DAT_3fcbadd2 == '\0'))
      {
        memw();
        DAT_3fcbadc5 = DAT_3fcbadd2;
        memw();
        DAT_3fcb28f8 = DAT_3fcbadd2;
        DAT_3fcb28f0 = 0;
        DAT_3fcb28f4 = 0;
        memw();
        DAT_3fcbadd3 = DAT_3fcbadd2;
        FUN_4038428c(0x12,0,0,0);
        FUN_4203b08c("detached");
      }
      else {
        memw();
        pcVar3 = "pre-capture";
        if (DAT_3fcbade8 != '\0') {
          pcVar3 = "configuration switch";
        }
        FUN_4203b08c("stack restart of our own (%s); no detach sent",pcVar3);
      }
    }
    else {
      memw();
      DAT_3fcb2a98 = 0;
      FUN_4200bf98();
      memw();
      DAT_3fcb8d68 = 0;
      FUN_4200bf80();
      FUN_4200d630();
    }
  }
  return;
}
