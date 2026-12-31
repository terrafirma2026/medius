/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0f44 FUN_403a0f44 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403a0f44(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = &DAT_3fcb2620 + param_2 * 4;
  uVar2 = rsil(3);
  do {
    rsync();
    rsr_prid();
  } while (DAT_3fcb2640 != 0);
  do {
    if (param_1 == *piVar1) {
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 1;
  } while (piVar1 < (int *)(param_2 * 0x10 + 0x3fcb2630));
  DAT_3fcb2640 = 0;
  wsr_ps(uVar2);
  return;
}
