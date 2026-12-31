/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42041bac FUN_42041bac */

void FUN_42041bac(void)

{
  int iVar1;

  if (DAT_3fcc9744 == 0) {
    iVar1 = FUN_420312b4();
    if (iVar1 != 0) {
      memw();
      DAT_3fcc5f38 = 1;
    }
  }
  else {
    FUN_4038f384(DAT_3fcc9744,0xffffffff);
    iVar1 = FUN_420312b4();
    if (iVar1 != 0) {
      memw();
      DAT_3fcc5f38 = 1;
    }
    if (DAT_3fcc9744 != 0) {
      FUN_4038eff4(DAT_3fcc9744,0,0);
    }
  }
  return;
}
