/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420304c4 FUN_420304c4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420304c4(int *param_1,int param_2,int param_3)

{
  uint *puVar1;

  puVar1 = (uint *)(*param_1 + param_2 * 0xc0);
  if (param_3 == 1) {
    memw();
    memw();
    puVar1[0x12] = puVar1[0x12] | 0x3f;
    memw();
    memw();
    *puVar1 = *puVar1 & 0xffffffef;
  }
  else {
    memw();
    memw();
    puVar1[0x2a] = puVar1[0x2a] | 0x3f;
  }
  return;
}
