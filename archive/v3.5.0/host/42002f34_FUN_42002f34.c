/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002f34 FUN_42002f34 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42002f34(uint param_1)

{
  byte bVar1;
  int iVar2;
  char local_29;
  undefined4 uStack_28;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  iVar2 = 8;
  do {
    bVar1 = (byte)(param_1 >> 0x18);
    if (param_1 >> 0x1c < 10) {
      local_29 = (bVar1 >> 4) + 0x30;
      do {
        memw();
      } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca4d08 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
    }
    else {
      local_29 = (bVar1 >> 4) + 0x57;
      do {
        memw();
      } while ((*(uint *)(PTR_DR_REG_UART_BASE_3fca4d08 + 0x1c) >> 0x10 & 0x3ff) == 0x80);
    }
    uStack_28 = 0;
    iVar2 = iVar2 + -1;
    FUN_4038b288(&PTR_DR_REG_UART_BASE_3fca4d08,&local_29,1,&uStack_28);
    param_1 = param_1 << 4;
  } while (iVar2 != 0);
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
