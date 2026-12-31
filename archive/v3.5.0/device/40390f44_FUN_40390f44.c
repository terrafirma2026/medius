/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40390f44 FUN_40390f44 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool FUN_40390f44(void)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = rsr_prid();
  uVar3 = uVar3 >> 0xd & 1;
  if (uVar3 == 0) {
    uVar3 = FUN_40396858(0,0,0,0);
  }
  memw();
  bVar1 = false;
  if ((&DAT_3fcc2438)[uVar3] == 0) {
    FUN_4038ebd0(&DAT_3fcb1220,0xffffffff);
    memw();
    memw();
    uVar2 = (&DAT_3fcc24f4)[*(int *)((&DAT_3fcc26e8)[uVar3] + 0x2c) * 5];
    FUN_4038ecd8(&DAT_3fcb1220);
    memw();
    bVar1 = (&DAT_3fcc2454)[uVar3] != 0 || 1 < uVar2;
  }
  return bVar1;
}
