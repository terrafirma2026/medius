/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42042104 FUN_42042104 */

void FUN_42042104(void)

{
  undefined1 uVar1;

  memw();
  memw();
  uVar1 = 0;
  if (DAT_3fcc77da != 0 || DAT_3fcc77d8 != 0) {
    uVar1 = FUN_4200d5bc();
  }
  memw();
  DAT_3fcc77cb = uVar1;
  return;
}
