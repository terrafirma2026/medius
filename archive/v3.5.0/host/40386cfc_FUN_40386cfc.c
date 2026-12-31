/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386cfc FUN_40386cfc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40386cfc(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0x58) != 0) {
    iVar1 = FUN_403847f4();
    if (iVar1 == 0) {
      if (DAT_3fca4d38 != 0) {
        uVar2 = FUN_4038c340();
        ets_printf("E (%lu) %s: Fatal error: TLSP deletion callback at index %d overwritten with non-excutable pointer %p\n"
                   ,uVar2,"FreeRTOS",0,*(undefined4 *)(param_1 + 0x58));
      }
      FUN_40391e18();
    }
    (**(code **)(param_1 + 0x58))(0,*(undefined4 *)(param_1 + 0x54));
  }
  FUN_40394bd0(*(int *)(param_1 + 0x48) - 0x13cU & 0xfffffff0,*(undefined4 *)(param_1 + 0x44));
  return;
}
