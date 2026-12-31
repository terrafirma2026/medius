/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403888f8 FUN_403888f8 */

undefined4 FUN_403888f8(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  FUN_40386b38(&DAT_3fca4e00,0xffffffff);
  uVar2 = rsr_prid();
  uVar2 = uVar2 >> 0xd & 1;
  memw();
  if ((&DAT_3fcb17e4)[uVar2] != 0) {
    memw();
    iVar3 = (&DAT_3fcb17e4)[uVar2];
    *(int *)(iVar3 + 0x50) = *(int *)(iVar3 + 0x50) + 1;
  }
  memw();
  uVar1 = (&DAT_3fcb17e4)[uVar2];
  FUN_40386c40(&DAT_3fca4e00);
  return uVar1;
}
