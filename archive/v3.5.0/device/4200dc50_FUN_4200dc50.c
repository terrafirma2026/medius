/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200dc50 FUN_4200dc50 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_4200dc50(void)

{
  uint uVar1;
  uint uVar2;

  FUN_4038ebd0(&DAT_3fcb21ac,0xffffffff);
  memw();
  memw();
  uVar2 = DAT_3fcd593c - DAT_3fcd5938;
  memw();
  uVar1 = UART_STATUS_REG_UART0;
  FUN_4038ecd8(&DAT_3fcb21ac);
  return (uVar2 & 0xfff) + (uVar1 >> 0x10 & 0x3ff);
}
