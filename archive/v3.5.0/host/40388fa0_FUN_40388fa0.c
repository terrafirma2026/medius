/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388fa0 FUN_40388fa0 */

bool FUN_40388fa0(void)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = rsr_prid();
  uVar3 = uVar3 >> 0xd & 1;
  if (uVar3 == 0) {
    uVar3 = FUN_40391eb0(0,0,0,0);
  }
  memw();
  bVar1 = false;
  if ((&DAT_3fcb1534)[uVar3] == 0) {
    FUN_40386b38(&DAT_3fca4e00,0xffffffff);
    memw();
    memw();
    uVar2 = (&DAT_3fcb15f0)[*(int *)((&DAT_3fcb17e4)[uVar3] + 0x2c) * 5];
    FUN_40386c40(&DAT_3fca4e00);
    memw();
    bVar1 = (&DAT_3fcb1550)[uVar3] != 0 || 1 < uVar2;
  }
  return bVar1;
}
