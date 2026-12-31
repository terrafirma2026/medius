/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42037330 FUN_42037330 */

void FUN_42037330(char param_1)

{
  undefined8 uVar1;

  if (DAT_3fcc28f8 != 0) {
    FUN_40386754(DAT_3fcc28f8,0xffffffff);
  }
  memw();
  DAT_3fcc2774 = param_1;
  uVar1 = CONCAT44(DAT_3fcc2794,DAT_3fcc2790);
  if ((param_1 == '\0') &&
     (uVar1 = CONCAT44(DAT_3fcc2794,DAT_3fcc2790), DAT_3fcc2790 != 0 || DAT_3fcc2794 != 0)) {
    uVar1 = FUN_40377140();
  }
  DAT_3fcc2794 = (int)((ulonglong)uVar1 >> 0x20);
  DAT_3fcc2790 = (int)uVar1;
  if (DAT_3fcc28f8 != 0) {
    FUN_40386324(DAT_3fcc28f8,0,0);
    uVar1 = CONCAT44(DAT_3fcc2794,DAT_3fcc2790);
  }
  DAT_3fcc2794 = (int)((ulonglong)uVar1 >> 0x20);
  DAT_3fcc2790 = (int)uVar1;
  return;
}
