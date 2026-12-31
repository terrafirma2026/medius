/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42041ccc FUN_42041ccc */

undefined4 FUN_42041ccc(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_403968b8(&DAT_3fcc5f38,0,4);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (DAT_3fcc9744 == 0) {
      uVar2 = FUN_420312b4();
    }
    else {
      FUN_4038f384(DAT_3fcc9744,0xffffffff);
      uVar2 = FUN_420312b4();
      if (DAT_3fcc9744 != 0) {
        FUN_4038eff4(DAT_3fcc9744,0,0);
      }
    }
  }
  return uVar2;
}
