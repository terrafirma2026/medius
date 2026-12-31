/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403853ac FUN_403853ac */

void FUN_403853ac(void)

{
  uint uVar1;
  undefined4 uVar2;

  uVar2 = FUN_40384d88();
  FUN_403850d8(uVar2,1);
  memw();
  uVar1 = DR_REG_RTCCNTL_BASE;
  memw();
  DR_REG_RTCCNTL_BASE = uVar1 | 0x540;
  DAT_3fcb1524 = 0;
  return;
}
