/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038626c FUN_4038626c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038626c(uint param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;

  if (((param_1 == 0) || ((int)((ulonglong)param_1 * (ulonglong)param_2 >> 0x20) != 0)) ||
     (0xffffffab < param_1 * param_2)) {
    FUN_40391eb0(0,0,0);
    return;
  }
  piVar1 = (int *)FUN_40386f6c(param_1 * param_2 + 0x54);
  if (piVar1 == (int *)0x0) {
    return;
  }
  piVar2 = piVar1 + 0x15;
  if (param_2 == 0) {
    piVar2 = piVar1;
  }
  *(char *)(piVar1 + 0x11) = (char)((ulonglong)param_1 * (ulonglong)param_2 >> 0x20);
  *piVar1 = (int)piVar2;
  piVar1[0xf] = param_1;
  piVar1[0x10] = param_2;
  FUN_4038616c(piVar1,1);
  piVar1[0x12] = 0;
  return;
}
