/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392570 FUN_40392570 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40392570(undefined4 *param_1)

{
  uint uVar1;

  memw();
  uVar1 = DR_REG_SYSTIMER_BASE;
  *param_1 = &DR_REG_SYSTIMER_BASE;
  memw();
  DR_REG_SYSTIMER_BASE = uVar1 | 0x80000000;
  return;
}
