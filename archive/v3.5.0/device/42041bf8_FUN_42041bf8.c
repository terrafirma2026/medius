/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42041bf8 FUN_42041bf8 */

void FUN_42041bf8(void)

{
  char cVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  int iVar5;

  if (DAT_3fcc9744 != 0) {
    FUN_4038f384(DAT_3fcc9744,0xffffffff);
  }
  cVar2 = DAT_3fcc6887;
  memset(&DAT_3fcc63e4,0,0x4a6);
  sVar4 = DAT_3fcc77d6;
  sVar3 = DAT_3fcc77d4;
  cVar1 = DAT_3fcc63e3;
  memw();
  DAT_3fcc6887 = cVar2 + '\x01';
  memw();
  DAT_3fcc5f3a = 0;
  iVar5 = FUN_420312b4();
  if (iVar5 != 0) {
    memw();
    DAT_3fcc5f38 = 1;
  }
  if (DAT_3fcc9744 != 0) {
    FUN_4038eff4(DAT_3fcc9744,0,0);
  }
  if (cVar1 == '\0') {
    return;
  }
  iVar5 = FUN_4200d280(sVar4,sVar3,0);
  if (iVar5 == 0) {
    return;
  }
  if (DAT_3fcc9744 == 0) {
    memw();
    if (sVar4 != DAT_3fcc77d6) {
      return;
    }
  }
  else {
    FUN_4038f384(DAT_3fcc9744,0xffffffff);
    memw();
    if (DAT_3fcc77d6 != sVar4) goto LAB_42041ca8;
  }
  memw();
  if (DAT_3fcc77d4 == sVar3) {
    DAT_3fcc63e2 = 1;
  }
LAB_42041ca8:
  if (DAT_3fcc9744 != 0) {
    FUN_4038eff4(DAT_3fcc9744,0,0);
  }
  return;
}
