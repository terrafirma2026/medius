/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031fe8 FUN_42031fe8 */

void FUN_42031fe8(int param_1)

{
  byte bVar1;
  ushort uVar2;

  bVar1 = *(byte *)(param_1 + 0x1a);
  FUN_40386b14();
  FUN_40386b38(&DAT_3fca50d4,0xffffffff);
  memw();
  uVar2 = (ushort)(1 << 0x20 - (0x20 - (bVar1 & 0x1f)));
  if (*(ushort *)(param_1 + 0x28) < 2) {
    memw();
    DAT_3fcbb71e = uVar2 & DAT_3fcbb71e ^ DAT_3fcbb71e;
  }
  else {
    memw();
    DAT_3fcbb71e = uVar2 | DAT_3fcbb71e;
  }
  memw();
  FUN_40386b14();
  FUN_40386c40(&DAT_3fca50d4);
  return;
}
