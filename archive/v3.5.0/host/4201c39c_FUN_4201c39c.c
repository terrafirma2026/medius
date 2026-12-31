/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c39c FUN_4201c39c */

undefined4 FUN_4201c39c(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = DAT_3fcd4f24;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0x105;
    }
    if (param_1 == *piVar2) break;
    piVar2 = (int *)piVar2[9];
  }
  iVar1 = piVar2[9];
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x28) = piVar2[10];
  }
  *(int *)piVar2[10] = iVar1;
  FUN_40391f58();
  return 0;
}
