/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018ca8 FUN_42018ca8 */

int FUN_42018ca8(int param_1,char *param_2)

{
  int iVar1;
  char *__s1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0x10);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    __s1 = (char *)(**(code **)(**(int **)(iVar1 + 8) + 8))();
    iVar2 = strcmp(__s1,param_2);
    if (iVar2 == 0) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return iVar1;
}
