/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c2f4 FUN_4038c2f4 */

bool FUN_4038c2f4(void)

{
  bool bVar1;
  int iVar2;

  if (DAT_3fcb14c4 == 0) {
    DAT_3fcb14c4 = FUN_4038643c(1);
  }
  iVar2 = FUN_4038864c();
  if (iVar2 == 1) {
    bVar1 = true;
  }
  else {
    iVar2 = FUN_40386754(DAT_3fcb14c4,10);
    bVar1 = iVar2 == 1;
  }
  return bVar1;
}
