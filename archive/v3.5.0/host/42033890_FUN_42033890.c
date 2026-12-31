/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033890 FUN_42033890 */

bool FUN_42033890(int param_1)

{
  bool bVar1;
  int iVar2;

  bVar1 = false;
  if (DAT_3fcbbf98 != 0) {
    iVar2 = FUN_40386754(DAT_3fcbbf98,(uint)(param_1 * 1000) / 1000);
    bVar1 = iVar2 == 1;
  }
  return bVar1;
}
