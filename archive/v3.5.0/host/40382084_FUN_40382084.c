/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40382084 FUN_40382084 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40382084(int param_1)

{
  undefined4 uVar1;

  FUN_4038207c();
  uVar1 = FUN_403770fc();
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return 0;
}
