/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032ecc FUN_42032ecc */

void FUN_42032ecc(int param_1,int param_2)

{
  char cVar1;
  int iVar2;

  if (param_2 != 0) {
    FUN_40386b38(&DAT_3fca50e0,0xffffffff);
    memw();
    memw();
    *(undefined1 *)(param_1 + 0x3e) = 1;
    memw();
    cVar1 = *(char *)(param_1 + 0xb0);
    memw();
    *(undefined1 *)(param_1 + 0xb0) = 0;
    FUN_40386c40(&DAT_3fca50e0);
    if (cVar1 == '\0') {
      return;
    }
    FUN_4038edd0(param_1);
    return;
  }
  memw();
  if (*(ushort *)(param_1 + 0x28) < 2) {
    memw();
    if (*(char *)(param_1 + 0x2b) != '\0') {
      memw();
      if (*(char *)(param_1 + 0x40) != '\0') goto LAB_42032f6c;
      memw();
      if (*(char *)(param_1 + 0x3d) == '\0') {
        memw();
        if (*(char *)(param_1 + 0x2d) != '\0') goto LAB_42032f6c;
        iVar2 = FUN_403771f8();
        if (iVar2 == 0) {
          FUN_40386b38(&DAT_3fca50e0,0xffffffff);
          memw();
          cVar1 = *(char *)(param_1 + 0x3e);
          memw();
          *(undefined1 *)(param_1 + 0x3e) = 0;
          if ((cVar1 == '\0') || (memw(), *(char *)(param_1 + 0x2c) != '\0')) {
            FUN_40386c40(&DAT_3fca50e0);
            return;
          }
          memw();
          *(undefined1 *)(param_1 + 0x2c) = 1;
          FUN_40386c40(&DAT_3fca50e0);
          iVar2 = FUN_4038f080(param_1);
          if (iVar2 < 0) {
            memw();
            *(undefined1 *)(param_1 + 0x2d) = 1;
            memw();
            DAT_3fcbbf73 = 1;
            return;
          }
          return;
        }
      }
    }
    FUN_40386b38(&DAT_3fca50e0,0xffffffff);
    memw();
    memw();
    *(undefined1 *)(param_1 + 0x3e) = 0;
    FUN_40386c40(&DAT_3fca50e0);
  }
  else {
LAB_42032f6c:
    FUN_40386b38(&DAT_3fca50e0,0xffffffff);
    memw();
    memw();
    *(undefined1 *)(param_1 + 0x3e) = 0;
    FUN_40386c40(&DAT_3fca50e0);
  }
  return;
}
