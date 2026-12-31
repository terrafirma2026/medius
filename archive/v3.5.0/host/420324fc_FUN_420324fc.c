/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420324fc FUN_420324fc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420324fc(int param_1)

{
  int iVar1;

  memw();
  if ((*(char *)(param_1 + 0x2b) != '\0') && (*(int *)(param_1 + 8) != 0)) {
    memw();
    *(undefined1 *)(param_1 + 0x40) = 0;
    memw();
    *(undefined1 *)(param_1 + 0x2c) = 0;
    memw();
    if ((*(ushort *)(param_1 + 0x28) < 2) &&
       ((iVar1 = FUN_403771f8(), iVar1 == 0 && (iVar1 = FUN_4038f080(param_1), iVar1 < 0)))) {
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
