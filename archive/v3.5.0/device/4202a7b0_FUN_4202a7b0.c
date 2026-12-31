/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202a7b0 FUN_4202a7b0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4202a7b0(int *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  uint *puVar1;

  puVar1 = (uint *)(*param_1 + param_2 * 0xc0);
  if (param_3 == 1) {
    memw();
    memw();
    *puVar1 = *puVar1 | 1;
    memw();
    memw();
    *puVar1 = *puVar1 & 0xfffffffe;
    memw();
    memw();
    puVar1[0x12] = puVar1[0x12] & 0xffffffc0 | param_5 & 0x3f;
    memw();
    memw();
    *puVar1 = *puVar1 & 0xffffffef | (uint)(param_4 == 0) << 4;
  }
  else {
    memw();
    memw();
    puVar1[0x18] = puVar1[0x18] | 1;
    memw();
    memw();
    puVar1[0x18] = puVar1[0x18] & 0xfffffffe;
    memw();
    memw();
    puVar1[0x2a] = puVar1[0x2a] & 0xffffffc0 | param_5 & 0x3f;
  }
  return;
}
