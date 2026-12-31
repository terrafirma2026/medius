/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031974 FUN_42031974 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42031974(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;

  uVar4 = FUN_4037709c();
  iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  uVar1 = (uint)uVar4;
  if (DAT_3fcc32e8 != 0 || DAT_3fcc32ec != 0) {
    uVar3 = iVar2 - DAT_3fcc32ec;
    if ((int)(uVar3 - (uVar1 < DAT_3fcc32e8)) < 1) {
      if (uVar3 != uVar1 < DAT_3fcc32e8) {
        return;
      }
      if (uVar1 - DAT_3fcc32e8 < 50000) {
        return;
      }
    }
  }
  memw();
  DAT_3fcc5180 = 1;
  DAT_3fcc32e8 = uVar1;
  DAT_3fcc32ec = iVar2;
  iVar2 = FUN_42026bac(0);
  if (iVar2 == 0) {
    memw();
    DAT_3fcc517c = DAT_3fcc517c + 1;
    memw();
    FUN_42026964();
  }
  else {
    memw();
    DAT_3fcc5180 = 0;
  }
  return;
}
