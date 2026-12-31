/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386f4c FUN_40386f4c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40386f4c(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_403905f0();
  if (iVar1 == 2) {
    FUN_4038f96c(1);
  }
  uVar2 = FUN_40377058();
  *(undefined4 *)(param_1 + 8) = uVar2;
  return 0;
}
