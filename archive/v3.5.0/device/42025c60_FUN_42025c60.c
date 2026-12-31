/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025c60 FUN_42025c60 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42025c60(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc);
}
