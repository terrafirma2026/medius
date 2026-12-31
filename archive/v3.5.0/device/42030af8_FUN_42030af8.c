/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030af8 FUN_42030af8 */

void FUN_42030af8(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int local_34 [4];
  int local_24 [9];

  memw();
  piVar1 = local_34;
  memw();
  local_24[0] = DAT_3fcc21a4;
  uVar5 = 0;
  FUN_4038ebac();
  uVar5 = uVar5 & 0xffffcfff;
  FUN_4038ebd0(&DAT_3fcb1460,0xffffffff);
  piVar2 = &DAT_3fcb1430;
  iVar4 = 3;
  piVar3 = piVar1;
  while( true ) {
    piVar2[2] = 0;
    *piVar3 = *piVar2;
    *piVar2 = 0;
    piVar3 = piVar3 + 1;
    piVar2 = piVar2 + 3;
    if (iVar4 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) break;
    iVar4 = iVar4 + -1;
  }
  FUN_4038ebac();
  FUN_4038ecd8(&DAT_3fcb1460);
  DAT_3fcc51c8 = 0;
  do {
    iVar4 = *piVar1;
    piVar1 = piVar1 + 1;
    FUN_420061e4(iVar4);
  } while (local_24 != piVar1);
  memw();
  memw();
  if (local_24[0] != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
