/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038d624 FUN_4038d624 */

void FUN_4038d624(void)

{
  uint uVar1;
  undefined4 uVar2;

  uVar2 = FUN_4038d000();
  FUN_4038d350(uVar2,1);
  memw();
  uVar1 = DR_REG_RTCCNTL_BASE;
  memw();
  DR_REG_RTCCNTL_BASE = uVar1 | 0x540;
  DAT_3fcc2428 = 0;
  return;
}
