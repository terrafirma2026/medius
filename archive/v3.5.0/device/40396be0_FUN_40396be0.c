/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396be0 FUN_40396be0 */

void FUN_40396be0(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  memw();
  iVar2 = *param_1;
  do {
    iVar3 = iVar2 - param_2;
    bVar1 = *param_1 != iVar2;
    iVar2 = *param_1;
  } while (bVar1);
  *param_1 = iVar3;
  return;
}
