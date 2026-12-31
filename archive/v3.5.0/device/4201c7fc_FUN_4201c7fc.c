/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c7fc FUN_4201c7fc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4201c7fc(int *param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 != (int *)0x0) {
    iVar2 = *param_1;
    while (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0x10);
      FUN_4201cb7c(iVar2 + 0x30);
      iVar2 = iVar1;
    }
    FUN_4200951c(param_1);
  }
  return;
}
