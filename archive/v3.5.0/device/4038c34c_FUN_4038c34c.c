/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c34c FUN_4038c34c */

bool FUN_4038c34c(void)

{
  bool bVar1;
  int iVar2;

  bVar1 = true;
  if (DAT_3fcd77e8 != 0) {
    iVar2 = FUN_4038f63c();
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}
