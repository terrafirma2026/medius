/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40382608 FUN_40382608 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_40382608(int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;

  if (((*(int *)(param_1 + 8) == 0) ||
      (pcVar2 = *(code **)(*(int *)(param_1 + 8) + 4), pcVar2 == (code *)0x0)) ||
     (iVar1 = (*pcVar2)(*(undefined4 *)(param_1 + 0xc)), param_2 != 0)) {
    iVar1 = param_2;
  }
  return iVar1;
}
