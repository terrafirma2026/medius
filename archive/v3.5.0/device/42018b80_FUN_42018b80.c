/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018b80 FUN_42018b80 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42018b80(undefined4 *param_1)

{
  undefined4 uVar1;

  *param_1 = &PTR_FUN_3c057434;
  uVar1 = FUN_42018c40();
  FUN_42018c70(uVar1,param_1);
  FUN_4200951c(param_1);
  return;
}
