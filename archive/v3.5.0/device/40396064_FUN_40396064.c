/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396064 FUN_40396064 */

bool FUN_40396064(void)

{
  bool bVar1;
  int iVar2;

  if (DAT_3fcc23c8 == 0) {
    DAT_3fcc23c8 = FUN_42029cc0(1);
  }
  iVar2 = FUN_403905f0();
  if (iVar2 == 1) {
    bVar1 = true;
  }
  else {
    iVar2 = FUN_4038f384(DAT_3fcc23c8,10);
    bVar1 = iVar2 == 1;
  }
  return bVar1;
}
