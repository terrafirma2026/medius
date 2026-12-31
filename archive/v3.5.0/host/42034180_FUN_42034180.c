/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42034180 FUN_42034180 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42034180(int param_1,char param_2)

{
  int iVar1;

  if (param_2 == '\0') {
    memw();
    *(undefined1 *)(param_1 + 0x2c) = 0;
  }
  else {
    iVar1 = FUN_4038f080(param_1);
    if (iVar1 < 0) {
      memw();
      *(undefined1 *)(param_1 + 0x2c) = 0;
      memw();
      *(undefined1 *)(param_1 + 0x2d) = 1;
      memw();
      DAT_3fcbbf73 = 1;
    }
  }
  return;
}
