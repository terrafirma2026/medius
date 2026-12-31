/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038eeac FUN_4038eeac */

void FUN_4038eeac(int param_1)

{
  int iVar1;
  int aiStack_24 [9];

  iVar1 = *(int *)(param_1 + 0x48);
  aiStack_24[0] = param_1;
  if (iVar1 != 0) goto LAB_4038eec8;
  do {
    FUN_40396858(0,0,0);
LAB_4038eec8:
    memw();
  } while (*(uint *)(iVar1 + 0x3c) <= *(uint *)(iVar1 + 0x38));
  FUN_4038ebac();
  FUN_4038ebd0(iVar1 + 0x4c,0xffffffff);
  memw();
  if (*(uint *)(iVar1 + 0x38) < *(uint *)(iVar1 + 0x3c)) {
    FUN_4038ee24(iVar1,aiStack_24,0);
    memw();
    if (*(int *)(iVar1 + 0x24) != 0) {
      FUN_40390314(iVar1 + 0x24);
    }
  }
  FUN_4038ebac();
  FUN_4038ecd8(iVar1 + 0x4c);
  return;
}
