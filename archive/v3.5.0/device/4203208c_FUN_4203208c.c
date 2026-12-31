/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203208c FUN_4203208c */

void FUN_4203208c(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0;
  FUN_4038ebac();
  uVar3 = uVar3 & 0xffffcfff;
  FUN_4038ebd0(&DAT_3fcb1468,0xffffffff);
  uVar3 = uVar3 & 0xffffcfff;
  memset(&DAT_3fcc5418,0,0x104);
  iVar1 = 0;
  iVar2 = 0x1f;
  while( true ) {
    memw();
    (&DAT_3fcc51cc)[iVar1] = 0;
    iVar1 = iVar1 + 1;
    if (iVar2 == 0 || (bool)((byte)(uVar3 >> 4) & 1)) break;
    iVar2 = iVar2 + -1;
  }
  memw();
  DAT_3fcc51b8 = DAT_3fcc51b8 + 1;
  memw();
  memw();
  uVar3 = (uint)DAT_3fcc520c;
  memcpy(&DAT_3fcc5210 + (uVar3 ^ 1) * 0x104,&DAT_3fcc5418,0x104);
  memw();
  DAT_3fcc520c = (byte)(uVar3 ^ 1);
  memw();
  DAT_3fcc51ca = DAT_3fcc5518;
  FUN_4038ebac();
  FUN_4038ecd8(&DAT_3fcb1468);
  if (DAT_3fcc51c8 != '\0') {
    FUN_42030af8();
  }
  return;
}
