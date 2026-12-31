/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420043f8 FUN_420043f8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_420043f8(char *param_1,uint *param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)DAT_3fcc22c0;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    iVar1 = strcmp(param_1,(char *)((int)piVar2 + 5));
    if (iVar1 == 0) break;
    piVar2 = (int *)*piVar2;
  }
  *param_2 = (uint)*(byte *)(piVar2 + 1);
  return 1;
}
