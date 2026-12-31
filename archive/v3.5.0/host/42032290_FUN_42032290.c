/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032290 FUN_42032290 */

/* WARNING: Removing unreachable block (ram,0x420322e9) */

void FUN_42032290(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;

  uVar5 = 0;
  lVar6 = FUN_40377140();
  while( true ) {
    iVar2 = 0;
    iVar4 = 0xe;
    piVar1 = &DAT_3fcbc858;
    while ((iVar3 = *piVar1, piVar1 = piVar1 + 0x30, iVar3 != 0 ||
           (memw(), (&DAT_3fcbc899)[iVar2 * 0xc0] == '\0'))) {
      iVar2 = iVar2 + 1;
      if (iVar4 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) {
        return;
      }
      iVar4 = iVar4 + -1;
    }
    uVar5 = uVar5 & 0xffffcfff;
    lVar7 = FUN_40377140();
    if (lVar6 + 50000 <= lVar7) break;
    uVar5 = uVar5 & 0xffffcfff;
    FUN_403879c0(1);
  }
  return;
}
