/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e4fc FUN_4201e4fc */

void FUN_4201e4fc(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_40380ec8();
  if (iVar1 != 0) {
    if (1 < DAT_3fca4d38) {
      uVar2 = FUN_4038c340();
      ets_printf("W (%lu) %s: Octal flash chip is using but %s mode is selected, will automatically switch to Octal mode\n"
                 ,uVar2,"spi_flash",&DAT_3c054160);
    }
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined4 *)(param_1 + 0x28) = 0x10;
    DAT_3fcb0864 = 0x10;
  }
  return;
}
