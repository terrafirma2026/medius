/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403758d0 FUN_403758d0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403758d0(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 in_VECBASE;

  wsr(in_VECBASE,&LAB_40374000);
  ets_set_appcpu_boot_addr(0);
  FUN_42013268();
  FUN_4038e7c4(1,0);
  FUN_4038e7c4(2,0);
  memw();
  DAT_600ce0d8 = 1;
  memw();
  DAT_600ce0dc = 1;
  memw();
  DAT_3fcc21b1 = 1;
  uVar1 = rsr_prid();
  iVar2 = 0;
  do {
    iVar3 = iVar2 + 1;
    intr_matrix_set(uVar1 >> 0xd & 1,iVar2,6);
    iVar2 = iVar3;
  } while (iVar3 != 99);
  FUN_42003458();
  memw();
  DAT_3fcc21ad = 1;
  memw();
  while (DAT_3fcc21a8 == '\0') {
    FUN_40000600(100);
    memw();
  }
  uVar1 = rsr_prid();
  (*(code *)(&PTR_FUN_3c05602c)[uVar1 >> 0xd & 1])();
  return;
}
