/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038636c FUN_4038636c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038636c(void)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_600fe020 [541548544];
  undefined1 auStack_3fc88020 [1070104608];

  if (auStack_3fc88020 < (undefined1 *)0x78000) goto LAB_40386398;
  if (auStack_600fe020 < (undefined1 *)0x2000) goto LAB_40386398;
  do {
    do {
      FUN_40396858(0,0,0);
LAB_40386398:
      FUN_42014398();
      uVar2 = rsr_prid();
      uVar2 = uVar2 >> 0xd & 1;
      memw();
    } while (DAT_3fcb267c != 0xffffffff);
    memw();
    DAT_3fcb267c = uVar2;
    iVar1 = FUN_403905f0();
    if (iVar1 != 1) goto LAB_403863cc;
  } while (uVar2 != 0);
LAB_40386405:
  FUN_403769e0();
  FUN_40386310();
  return;
LAB_403863cc:
  while( true ) {
    FUN_4038fb38();
    uVar2 = rsr_prid();
    DAT_3fcb267c = uVar2 >> 0xd & 1;
    memw();
    memw();
    DAT_3fcd7c73 = '\0';
    iVar1 = FUN_42004124(DAT_3fcb267c == 0,FUN_40386330,DAT_3fcb267c == 0);
    if (iVar1 == 0) break;
    FUN_4038fe94();
  }
  do {
    memw();
  } while (DAT_3fcd7c73 == '\0');
  goto LAB_40386405;
}
