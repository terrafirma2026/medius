/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002ed0 FUN_42002ed0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42002ed0(char *param_1)

{
  char cVar1;
  char local_29;
  undefined4 uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if (*param_1 != '\0') {
    cVar1 = *param_1;
    do {
      local_29 = cVar1;
      param_1 = param_1 + 1;
      uStack_28 = 0;
      do {
        memw();
      } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca4d08 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
      FUN_4038b288(&PTR_DR_REG_UART_BASE_3fca4d08,&local_29,1,&uStack_28);
      cVar1 = *param_1;
    } while (*param_1 != '\0');
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
