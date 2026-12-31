/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200d630 FUN_4200d630 */

void FUN_4200d630(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;

  if (DAT_3fcbd614 != 0) {
    uVar4 = 0;
    FUN_40386754(DAT_3fcbd614,0xffffffff);
    uVar4 = uVar4 & 0xffffcfff;
    FUN_40386b38(&DAT_3fca50e8,0xffffffff);
    puVar2 = &DAT_3fcbd638;
    puVar1 = &DAT_3fcbd91f;
    iVar3 = 0xb;
    while( true ) {
      *puVar2 = 0;
      *puVar1 = 0;
      puVar2 = puVar2 + 0x330;
      puVar1 = puVar1 + 0x330;
      if (iVar3 == 0 || (bool)((byte)(uVar4 >> 4) & 1)) break;
      iVar3 = iVar3 + -1;
    }
    memw();
    DAT_3fcbd39d = 0;
    FUN_40386c40(&DAT_3fca50e8);
    FUN_40386324(DAT_3fcbd614,0,0);
    FUN_40386324(DAT_3fcbd610,0,0);
  }
  return;
}
