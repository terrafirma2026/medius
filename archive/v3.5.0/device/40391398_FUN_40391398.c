/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391398 FUN_40391398 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40391398(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *param_1 + param_2 * 0xc0;
  if (param_3 == 1) {
    memw();
    *(undefined4 *)(iVar1 + 0x14) = param_4;
  }
  else {
    memw();
    *(undefined4 *)(iVar1 + 0x74) = param_4;
  }
  return;
}
