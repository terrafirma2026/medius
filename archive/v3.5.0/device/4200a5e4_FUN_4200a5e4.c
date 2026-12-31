/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200a5e4 FUN_4200a5e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_4200a5e4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = 0;
  memw();
  memw();
  memw();
  memw();
  memw();
  memw();
  memw();
  memw();
  iVar2 = _DAT_50000008 + _DAT_50000014 + _DAT_5000001c + _DAT_50000010 * 5 + _DAT_5000000c * 3 +
          _DAT_50000018 * 7 + _DAT_5000003c * 0xd + _DAT_50000020 * 0xb;
  iVar5 = 5;
  while( true ) {
    iVar1 = iVar3 * 4;
    memw();
    iVar4 = iVar3 + 0x11;
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + iVar4 * *(int *)(&DAT_50000024 + iVar1);
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
  }
  return iVar2;
}
