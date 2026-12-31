/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200dd00 FUN_4200dd00 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4200dd00(void)

{
  uint uVar1;
  uint uVar2;

  if (DAT_3fcd5934 != 0) {
    FUN_4038ebd0(&DAT_3fcb21ac,0xffffffff);
    memw();
    memw();
    uVar1 = DAT_3fcd593c - DAT_3fcd5938;
    memw();
    uVar2 = UART_STATUS_REG_UART0;
    FUN_4038ecd8(&DAT_3fcb21ac);
    uVar2 = (uVar1 & 0xfff) + (uVar2 >> 0x10 & 0x3ff);
    if (uVar2 < 0x800) {
      return -(uVar2 - 0x800) & 0xffff;
    }
  }
  return 0;
}
