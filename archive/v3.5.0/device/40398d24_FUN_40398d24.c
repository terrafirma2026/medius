/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40398d24 FUN_40398d24 */

void FUN_40398d24(void)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  iVar2 = 5;
  while( true ) {
    memw();
    (&DAT_3fccdea6)[iVar1 * 0x418] = 0;
    memw();
    (&DAT_3fccdea7)[iVar1 * 0x418] = 0;
    iVar1 = iVar1 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  return;
}
