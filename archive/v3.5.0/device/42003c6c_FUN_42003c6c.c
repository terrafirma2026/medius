/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003c6c FUN_42003c6c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42003c6c(int param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(*(uint *)(param_1 + 4) & 0xfffffffc);
  if (puVar1 + -0x10000001 < (undefined4 *)0x4000000) {
    FUN_42025640("Memory dump at 0x");
    FUN_42025648(puVar1 + -1);
    FUN_42025640(&DAT_3c050670);
    memw();
    FUN_42025648(puVar1[-1]);
    FUN_42025640(" ");
    memw();
    FUN_42025648(*puVar1);
    FUN_42025640(" ");
    memw();
    FUN_42025648(puVar1[1]);
  }
  return;
}
