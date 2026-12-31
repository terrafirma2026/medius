/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385828 FUN_40385828 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40385828(undefined4 param_1)

{
  uint uVar1;

  uVar1 = rsr_prid();
  ets_printf("Unhandled interrupt %d on cpu %d!\n",param_1,uVar1 >> 0xd & 1);
  return;
}
