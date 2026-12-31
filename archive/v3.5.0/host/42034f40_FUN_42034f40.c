/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42034f40 FUN_42034f40 */

void FUN_42034f40(void)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;

  memw();
  DAT_3fcbbf94 = 0;
  uVar3 = 0;
  FUN_40386b38(&DAT_3fca50e0,0xffffffff);
  puVar1 = &DAT_3fcbb8d2;
  iVar2 = 0xe;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 0x78;
    if (iVar2 == 0 || (bool)((byte)(uVar3 >> 4) & 1)) break;
    iVar2 = iVar2 + -1;
  }
  puVar1 = &DAT_3fcbb751;
  iVar2 = 0xf;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 0xc;
    if (iVar2 == 0 || (bool)((byte)(uVar3 >> 4) & 1)) break;
    iVar2 = iVar2 + -1;
  }
  FUN_40386c40(&DAT_3fca50e0);
  return;
}
