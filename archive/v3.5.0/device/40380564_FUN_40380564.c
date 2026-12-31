/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380564 FUN_40380564 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40380564(char param_1)

{
  undefined8 uVar1;

  if (param_1 != '\0') {
    FUN_403969d4(&DAT_3fcc779c,1,5);
  }
  if (DAT_3fcc9744 != 0) {
    FUN_4038f384(DAT_3fcc9744,0xffffffff);
  }
  uVar1 = FUN_4037709c();
  DAT_3fcc77b4 = (undefined4)((ulonglong)uVar1 >> 0x20);
  DAT_3fcc77b0 = (undefined4)uVar1;
  memw();
  memw();
  DAT_3fcc77a8 = 0;
  if (DAT_3fcc9744 != 0) {
    FUN_4038eff4(DAT_3fcc9744,0,0);
    uVar1 = CONCAT44(DAT_3fcc77b4,DAT_3fcc77b0);
  }
  DAT_3fcc77b4 = (undefined4)((ulonglong)uVar1 >> 0x20);
  DAT_3fcc77b0 = (undefined4)uVar1;
  return;
}
