/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420038e4 FUN_420038e4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420038e4(int param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(*(uint *)(param_1 + 4) & 0xfffffffc);
  if (puVar1 + -0x10000001 < (undefined4 *)0x4000000) {
    FUN_42002ed0("Memory dump at 0x");
    FUN_42002f34(puVar1 + -1);
    FUN_42002ed0(&DAT_3c0506c8);
    memw();
    FUN_42002f34(puVar1[-1]);
    FUN_42002ed0(" ");
    memw();
    FUN_42002f34(*puVar1);
    FUN_42002ed0(" ");
    memw();
    FUN_42002f34(puVar1[1]);
  }
  return;
}
