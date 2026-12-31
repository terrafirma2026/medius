/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42014674 FUN_42014674 */

void FUN_42014674(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_403861ac();
  if (iVar1 != 0) {
    if (1 < DAT_3fcb1150) {
      uVar2 = FUN_403960b4();
      ets_printf("W (%lu) %s: Octal flash chip is using but %s mode is selected, will automatically switch to Octal mode\n"
                 ,uVar2,"spi_flash",&DAT_3c054660);
    }
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined4 *)(param_1 + 0x28) = 0x10;
    DAT_3fcc1454 = 0x10;
  }
  return;
}
