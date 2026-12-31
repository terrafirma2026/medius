/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038af7c FUN_4038af7c */

void FUN_4038af7c(undefined4 *param_1)

{
  uint uVar1;

  memw();
  uVar1 = DR_REG_SYSTIMER_BASE;
  *param_1 = &DR_REG_SYSTIMER_BASE;
  memw();
  DR_REG_SYSTIMER_BASE = uVar1 | 0x80000000;
  return;
}
