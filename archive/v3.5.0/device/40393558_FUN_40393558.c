/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393558 FUN_40393558 */

bool FUN_40393558(int *param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = 3;
  piVar1 = param_1;
  while( true ) {
    piVar1 = piVar1 + 1;
    if (*piVar1 != 0) {
      return true;
    }
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  return (char)param_1[0x2e] != '\0';
}
