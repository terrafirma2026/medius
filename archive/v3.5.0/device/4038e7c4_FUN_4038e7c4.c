/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038e7c4 FUN_4038e7c4 */

void FUN_4038e7c4(int param_1,undefined *param_2)

{
  if (param_1 == 1) {
    PTR_ets_write_char_uart_3fcb1148 = param_2;
    ets_install_putc1(param_2);
  }
  else if (param_1 == 2) {
    DAT_3fcc22b4 = param_2;
    ets_install_putc2(param_2);
  }
  return;
}
