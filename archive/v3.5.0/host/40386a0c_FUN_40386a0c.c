/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386a0c FUN_40386a0c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40386a0c(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_40391eb0(0,0,0,0);
  }
  FUN_40386b38(param_1 + 0x4c,0xffffffff);
  memw();
  uVar1 = *(undefined4 *)(param_1 + 0x38);
  FUN_40386c40(param_1 + 0x4c);
  return uVar1;
}
