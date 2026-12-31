/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d968 FUN_4201d968 */

int FUN_4201d968(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_40391f10(0x74);
  if (iVar1 != 0) {
    FUN_42020d78();
    iVar2 = FUN_42020d8c(iVar1,0);
    if (iVar2 == 0) {
      return iVar1;
    }
  }
  return 0;
}
