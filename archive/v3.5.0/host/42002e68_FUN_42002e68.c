/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002e68 FUN_42002e68 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42002e68(void)

{
  char cVar1;
  char *pcVar2;
  char local_29;
  undefined4 uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if (*DAT_3fcb12c0 != '\0') {
    pcVar2 = DAT_3fcb12c0;
    cVar1 = *DAT_3fcb12c0;
    do {
      local_29 = cVar1;
      pcVar2 = pcVar2 + 1;
      uStack_28 = 0;
      do {
        memw();
      } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca4d08 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
      FUN_4038b288(&PTR_DR_REG_UART_BASE_3fca4d08,&local_29,1,&uStack_28);
      cVar1 = *pcVar2;
    } while (*pcVar2 != '\0');
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
