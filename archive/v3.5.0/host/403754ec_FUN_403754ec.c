/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403754ec FUN_403754ec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403754ec(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 in_VECBASE;

  wsr(in_VECBASE,0x40374000);
  ets_set_appcpu_boot_addr(0);
  FUN_4201d240();
  FUN_40386048();
  uart_tx_switch(0);
  memw();
  DAT_600ce0d8 = 1;
  memw();
  DAT_600ce0dc = 1;
  memw();
  DAT_3fcb12ad = 1;
  uVar1 = rsr_prid();
  iVar2 = 0;
  do {
    iVar3 = iVar2 + 1;
    intr_matrix_set(uVar1 >> 0xd & 1,iVar2,6);
    iVar2 = iVar3;
  } while (iVar3 != 99);
  FUN_42002c10();
  memw();
  DAT_3fcb12a9 = 1;
  memw();
  while (DAT_3fcb12a4 == '\0') {
    FUN_40000600(100);
    memw();
  }
  uVar1 = rsr_prid();
  (*(code *)(&PTR_FUN_3c055888)[uVar1 >> 0xd & 1])();
  return;
}
