/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381f70 FUN_40381f70 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40381f70(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_4038864c();
  if (iVar1 == 2) {
    FUN_403879c0(1);
  }
  uVar2 = FUN_403770fc();
  *(undefined4 *)(param_1 + 8) = uVar2;
  return 0;
}
