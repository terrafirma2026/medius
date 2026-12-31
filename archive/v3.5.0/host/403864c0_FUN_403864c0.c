/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403864c0 FUN_403864c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403864c0(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    FUN_40391eb0(0,0,0);
  }
  memw();
  memw();
  memw();
  param_2[0xf] = 1;
  *(undefined1 *)(param_2 + 0x11) = 1;
  *param_2 = param_2;
  param_2[0x10] = 0;
  FUN_4038616c(param_2);
  param_2[0x12] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  param_2[3] = 0;
  param_2[0x13] = 0xb33fffff;
  param_2[0x14] = 0;
  FUN_40386324(param_2,0,0,0);
  return;
}
