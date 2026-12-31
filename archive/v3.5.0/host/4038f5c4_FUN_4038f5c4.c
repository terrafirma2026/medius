/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038f5c4 FUN_4038f5c4 */

void FUN_4038f5c4(uint param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar2 = 0;
  piVar3 = &DAT_3fcbc858;
  piVar1 = (int *)0x0;
  iVar4 = 0xe;
  while( true ) {
    memw();
    if (((((&DAT_3fcbc883)[iVar2 * 0xc0] != '\0') && (*piVar3 == 0)) &&
        (*(byte *)((int)piVar3 + 0x1e) == param_1)) &&
       ((piVar1 == (int *)0x0 || (*(ushort *)(piVar3 + 6) < *(ushort *)(piVar1 + 6))))) {
      piVar1 = piVar3;
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 0x30;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
  }
  return;
}
