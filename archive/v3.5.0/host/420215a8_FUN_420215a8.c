/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420215a8 FUN_420215a8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420215a8(int *param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 != (int *)0x0) {
    iVar2 = *param_1;
    while (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0x10);
      FUN_420215ec(iVar2 + 0x30);
      iVar2 = iVar1;
    }
    FUN_40391f58(param_1);
  }
  return;
}
