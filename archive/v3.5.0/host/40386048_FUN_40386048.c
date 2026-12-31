/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386048 FUN_40386048 */

void FUN_40386048(void)

{
  PTR_ets_write_char_uart_3fca4d30 = ets_write_char_uart;
  DAT_3fceffb9 = 1;
  DAT_3fceffb8 = 1;
  ets_install_uart_printf();
  return;
}
