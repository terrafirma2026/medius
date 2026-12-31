/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203eee0 FUN_4203eee0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203eee0(void)

{
  undefined8 uVar1;
  int local_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  uVar1 = FUN_40377140();
  FUN_40386b14();
  FUN_40386b38(&DAT_3fca50b8,0xffffffff);
  memw();
  if (DAT_3fcb28d9 == '\0') {
    FUN_40386b14();
    FUN_40386c40(&DAT_3fca50b8);
  }
  else {
    memw();
    DAT_3fcb28d9 = '\0';
    memw();
    DAT_3fcb28d8 = 1;
    DAT_3fcb28d0 = (int)uVar1;
    DAT_3fcb28d4 = (int)((ulonglong)uVar1 >> 0x20);
    FUN_40386b14();
    FUN_40386c40(&DAT_3fca50b8);
    if (DAT_3fcb2904 != 0) {
      local_28 = 0;
      FUN_40388e10(DAT_3fcb2904,0,&local_28);
      if (local_28 != 0) {
        FUN_40386d54();
      }
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
