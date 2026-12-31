/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200cb18 FUN_4200cb18 */

void FUN_4200cb18(int param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  int iStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  FUN_40386b38(&DAT_3fca50e8,0xffffffff);
  *(undefined1 *)(param_1 + 0x311) = 1;
  FUN_40386c40(&DAT_3fca50e8);
  iStack_28 = 0;
  FUN_4202c588(param_1 + 0x10,&iStack_28);
  FUN_40386b38(&DAT_3fca50e8,0xffffffff);
  *(undefined1 *)(param_1 + 0x311) = 0;
  if (*(char *)(param_1 + 0x306) != '\0') {
    memw();
    if ((*(char *)(param_1 + 0x312) == '\0') || (memw(), *(int *)(param_1 + 0x314) == -0xd)) {
      memw();
      *(undefined1 *)(param_1 + 0x312) = 0;
      memw();
      DAT_3fcbd39c = DAT_3fcbd39c + -1;
      *(undefined1 *)(param_1 + 0x306) = 0;
      memw();
      if (iStack_28 != 0) {
        *(undefined1 *)(param_1 + 0x305) = 0;
        FUN_4200c1ac(param_1,0);
      }
    }
    else {
      uVar2 = FUN_40377140();
      uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
      FUN_4200c794(param_1,uVar1,(int)uVar2,uVar1);
    }
  }
  FUN_40386c40(&DAT_3fca50e8);
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
