/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420432cc FUN_420432cc */

char * FUN_420432cc(int param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  size_t __n;

  __n = *(size_t *)(param_1 + 0x18);
  iVar1 = strncmp(param_2,(char *)(param_1 + 8),__n);
  if (iVar1 != 0) {
    FUN_40396858(0,0,0);
  }
  sVar2 = strlen(param_2);
  pcVar3 = "/";
  if (__n != sVar2) {
    pcVar3 = param_2 + __n;
  }
  return pcVar3;
}
