/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009960 FUN_42009960 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42009960(void)

{
  bool bVar1;
  char *pcVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  int iVar9;
  uint uStack_28;
  int iStack_24;

  memw();
  iVar5 = 0;
  memw();
  iStack_24 = DAT_3fcb12a0;
  iVar9 = 0x5f;
  while( true ) {
    memw();
    *(undefined1 *)(iVar5 + 0x50000048) = 0;
    iVar5 = iVar5 + 1;
    if (iVar9 == 0) break;
    iVar9 = iVar9 + -1;
  }
  memw();
  _DAT_50000040 = 0x54574454;
  uStack_28 = 0;
  FUN_4201ec24(FUN_420098c8,&uStack_28,0);
  uVar3 = uStack_28 & 0xffff;
  cVar4 = '\0';
  do {
    FUN_40389298(cVar4);
    pcVar2 = (char *)FUN_40387bec();
    if (pcVar2 == (char *)0x0) {
      cVar8 = ' ';
      uVar7 = uVar3;
LAB_42009a09:
      do {
        uVar6 = uVar7;
        uVar7 = uVar6 + 1;
        if (0x5f < uVar7) {
          memw();
          *(undefined1 *)(uVar6 + 0x50000048) = 0;
          uVar7 = uVar6;
          goto LAB_42009a37;
        }
        memw();
        *(char *)(uVar6 + 0x50000048) = cVar8;
        cVar8 = (&DAT_3c052058)[uVar7 - uVar3];
      } while (cVar8 != '\0');
      memw();
      *(undefined1 *)(uVar6 + 0x50000049) = 0;
      if (uVar6 == 0x5e) {
LAB_42009a35:
        uVar7 = 0x5f;
      }
      else {
        memw();
        *(char *)(uVar6 + 0x50000049) = cVar4 + '0';
        memw();
        *(undefined1 *)(uVar6 + 0x5000004a) = 0;
        uVar7 = uVar6 + 3;
        if (uVar7 == 0x60) goto LAB_42009a35;
        memw();
        *(undefined1 *)(uVar6 + 0x5000004a) = 0x3d;
      }
LAB_42009a37:
      memw();
      *(undefined1 *)(uVar7 + 0x50000048) = 0;
      uVar3 = uVar7;
      if (pcVar2 != (char *)0x0) {
        while ((pcVar2[uVar3 - uVar7] != '\0' && (uVar3 + 1 < 0x60))) {
          memw();
          *(char *)(uVar3 + 0x50000048) = pcVar2[uVar3 - uVar7];
          uVar3 = uVar3 + 1;
        }
      }
      memw();
      *(undefined1 *)(uVar3 + 0x50000048) = 0;
    }
    else {
      cVar8 = ' ';
      uVar7 = uVar3;
      if ((((*pcVar2 != 'I') || (pcVar2[1] != 'D')) || (pcVar2[2] != 'L')) || (pcVar2[3] != 'E'))
      goto LAB_42009a09;
    }
    bVar1 = cVar4 == '\x01';
    cVar4 = '\x01';
    if (bVar1) {
      memw();
      memw();
      if (iStack_24 != DAT_3fcb12a0) {
        FUN_403754e0();
      }
      return;
    }
  } while( true );
}
