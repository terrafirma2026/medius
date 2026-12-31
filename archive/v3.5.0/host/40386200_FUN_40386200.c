/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386200 FUN_40386200 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int * FUN_40386200(int param_1,int param_2,int *param_3,int *param_4)

{
  if (param_4 != (int *)0x0) goto LAB_40386211;
  do {
    FUN_40391eb0(0,0,0);
LAB_40386211:
  } while (((param_1 == 0) || ((param_3 != (int *)0x0 && (param_2 == 0 && param_3 != (int *)0x0))))
          || ((param_3 == (int *)0x0 && (param_2 != 0))));
  memw();
  memw();
  if (param_2 == 0) {
    param_3 = param_4;
  }
  memw();
  param_4[0xf] = param_1;
  *(undefined1 *)(param_4 + 0x11) = 1;
  *param_4 = (int)param_3;
  param_4[0x10] = param_2;
  FUN_4038616c(param_4,1);
  param_4[0x12] = 0;
  return param_4;
}
