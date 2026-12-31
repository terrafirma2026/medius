/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029a1c FUN_42029a1c */

void FUN_42029a1c(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0x58) != 0) {
    iVar1 = FUN_4038c9dc();
    if (iVar1 == 0) {
      if (DAT_3fcb1150 != 0) {
        uVar2 = FUN_403960b4();
        ets_printf("E (%lu) %s: Fatal error: TLSP deletion callback at index %d overwritten with non-excutable pointer %p\n"
                   ,uVar2,"FreeRTOS",0,*(undefined4 *)(param_1 + 0x58));
      }
      FUN_403967c0();
    }
    (**(code **)(param_1 + 0x58))(0,*(undefined4 *)(param_1 + 0x54));
  }
  FUN_403a0f44(*(int *)(param_1 + 0x48) - 0x13cU & 0xfffffff0,*(undefined4 *)(param_1 + 0x44));
  return;
}
