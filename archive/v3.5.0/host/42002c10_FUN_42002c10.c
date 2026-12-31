/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002c10 FUN_42002c10 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42002c10(void)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;

  uVar1 = rsr_prid();
  uVar2 = uVar1 >> 0xd & 1;
  FUN_40376b04(0x19);
  intr_matrix_set(uVar2,0x38,0x19);
  memw();
  uVar1 = DAT_600c40e0;
  memw();
  DAT_600c40e0 = uVar1 | 0x3f;
  memw();
  uVar1 = DAT_600c40dc;
  memw();
  DAT_600c40dc = uVar1 | 0x3f;
  if (uVar2 == 0) {
    intr_matrix_set(0,0x5e,0x19);
    puVar4 = &DAT_600c40ec;
    puVar3 = &DAT_600c40e8;
    memw();
    uVar1 = DAT_600c40ec;
  }
  else {
    intr_matrix_set(uVar2,0x5f,0x19);
    puVar4 = &DAT_600c40f8;
    puVar3 = &DAT_600c40f4;
    memw();
    uVar1 = DAT_600c40f8;
  }
  memw();
  *puVar4 = uVar1 | 0x1f;
  memw();
  memw();
  *puVar3 = *puVar3 | 0x1f;
  FUN_40376af4(0x19);
  return;
}
