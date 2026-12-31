/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032558 FUN_42032558 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42032558(int param_1)

{
  int iVar1;

  memw();
  if (*(char *)(param_1 + 0x2e) != '\0') {
    iVar1 = FUN_40386324(DAT_3fcbc458,&DAT_3fcbbfa8 + (uint)*(byte *)(param_1 + 0x1a) * 0x50,0);
    if (iVar1 != 1) {
      return;
    }
    memw();
    *(undefined1 *)(param_1 + 0x2e) = 0;
  }
  memw();
  if ((*(ushort *)(param_1 + 0x28) < 2) && (iVar1 = FUN_42032054(param_1), iVar1 != 0)) {
    iVar1 = FUN_4038e110(param_1);
    if (iVar1 < 0) {
      if (iVar1 != -6) {
        memw();
        *(undefined1 *)(param_1 + 0x2c) = 0;
        memw();
        if (*(char *)(param_1 + 0x3d) == '\0') {
          memw();
          *(undefined1 *)(param_1 + 0x2d) = 1;
          memw();
          DAT_3fcbbf73 = 1;
        }
      }
    }
    else {
      memw();
      *(undefined1 *)(param_1 + 0x2d) = 0;
    }
  }
  return;
}
