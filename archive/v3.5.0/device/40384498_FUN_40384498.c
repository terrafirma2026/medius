/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384498 FUN_40384498 */

bool FUN_40384498(void)

{
  bool bVar1;
  int iVar2;

  if ((DAT_3fccf6f4 == 0) || (iVar2 = FUN_4038ebac(), iVar2 != 0)) {
    bVar1 = false;
  }
  else {
    iVar2 = FUN_403905d0();
    bVar1 = DAT_3fccf6f4 == iVar2;
  }
  return bVar1;
}
