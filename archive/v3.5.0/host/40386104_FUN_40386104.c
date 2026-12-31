/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386104 FUN_40386104 */

void FUN_40386104(int param_1)

{
  int iVar1;
  int aiStack_24 [9];

  iVar1 = *(int *)(param_1 + 0x48);
  aiStack_24[0] = param_1;
  if (iVar1 != 0) goto LAB_40386120;
  do {
    FUN_40391eb0(0,0,0);
LAB_40386120:
    memw();
  } while (*(uint *)(iVar1 + 0x3c) <= *(uint *)(iVar1 + 0x38));
  FUN_40386b14();
  FUN_40386b38(iVar1 + 0x4c,0xffffffff);
  memw();
  if (*(uint *)(iVar1 + 0x38) < *(uint *)(iVar1 + 0x3c)) {
    FUN_4038607c(iVar1,aiStack_24,0);
    memw();
    if (*(int *)(iVar1 + 0x24) != 0) {
      FUN_40388368(iVar1 + 0x24);
    }
  }
  FUN_40386b14();
  FUN_40386c40(iVar1 + 0x4c);
  return;
}
