/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393578 FUN_40393578 */

undefined4 FUN_40393578(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)(param_1 + 0x14);
  iVar3 = 3;
  while( true ) {
    iVar1 = *piVar2;
    piVar2 = piVar2 + 1;
    if (iVar1 != 0) {
      return 1;
    }
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
  }
  return 0;
}
