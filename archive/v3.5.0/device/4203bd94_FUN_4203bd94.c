/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203bd94 FUN_4203bd94 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203bd94(char *param_1,ushort param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  char cVar5;
  char *pcVar6;
  undefined *puVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;

  if (1 < param_2) {
    cVar1 = *param_1;
    cVar2 = param_1[1];
    uVar10 = 0;
    FUN_4038ebd0(&DAT_3fcb214c,0xffffffff);
    pcVar6 = &DAT_3fcc4cc0;
    pcVar8 = &DAT_3fcc4cc8;
    cVar5 = '\0';
    iVar9 = 3;
    while( true ) {
      cVar3 = *pcVar6;
      if ((cVar3 != '\0') && (*pcVar8 == cVar1)) {
        *pcVar6 = '\0';
        cVar5 = cVar3;
      }
      pcVar6 = pcVar6 + 1;
      pcVar8 = pcVar8 + 1;
      if (iVar9 == 0 || (bool)((byte)(uVar10 >> 4) & 1)) break;
      iVar9 = iVar9 + -1;
    }
    uVar10 = uVar10 & 0xffffcfff;
    FUN_4038ecd8(&DAT_3fcb214c);
    if ((cVar5 == '\x01') && (cVar2 != '\0')) {
      memw();
      DAT_3fcc4ccc = DAT_3fcc4ccc + 1;
      memw();
      uVar10 = uVar10 & 0xffffcfff;
      uVar4 = FUN_403960b4();
      pcVar6 = "refused";
      if (cVar2 != -3) {
        pcVar6 = "no answer";
      }
      uVar10 = uVar10 & 0xffffcfff;
      FUN_4039611c(2,"usbdev","W (%lu) %s: hid request %u: real device %s\n",uVar4,"usbdev",cVar1,
                   pcVar6);
    }
    uVar10 = uVar10 & 0xffffcfff;
    FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
    puVar7 = &DAT_3fcca0c0;
    iVar9 = 0xe;
    while( true ) {
      if ((((uint)DAT_3fccde5c & 1 << ((byte)(puVar7 + -0x3fcca0bf) & 0x1f)) != 0) &&
         ((*param_1 - puVar7[1] & 0x80U) == 0)) {
        DAT_3fccde5c = (ushort)(1 << 0x20 - (0x20 - ((uint)(puVar7 + -0x3fcca0bf) & 0x1f))) &
                       DAT_3fccde5c ^ DAT_3fccde5c;
      }
      puVar7 = puVar7 + 1;
      if (iVar9 == 0 || (bool)((byte)(uVar10 >> 4) & 1)) break;
      iVar9 = iVar9 + -1;
    }
    FUN_4038ecd8(&DAT_3fcb2118);
    memw();
    if ((DAT_3fcc4a12 != '\0') && (memw(), *param_1 == DAT_3fcc4a11)) {
      DAT_3fcc4a10 = param_1[1];
      memw();
      memw();
      DAT_3fcc4a12 = '\0';
      memw();
      if ((DAT_3fcc516a != '\0') && (DAT_3fcc516c != 0)) {
        memw();
        DAT_3fcc516a = '\0';
        FUN_4038eff4(DAT_3fcc516c,0,0);
      }
    }
  }
  return;
}
