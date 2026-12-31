/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42013990 FUN_42013990 */

int FUN_42013990(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_420094e4(0x74);
  if (iVar1 != 0) {
    FUN_4201bbbc();
    iVar2 = FUN_4201bbd0(iVar1,0);
    if (iVar2 == 0) {
      return iVar1;
    }
  }
  return 0;
}
