/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202a6b8 FUN_4202a6b8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4202a6b8(int *param_1,int param_2,int param_3,uint param_4,uint param_5)

{
  uint *puVar1;

  puVar1 = (uint *)(*param_1 + param_2 * 0xc0);
  if (param_3 == 1) {
    memw();
    memw();
    *puVar1 = *puVar1 & 0xfffffff7 | (param_4 & 1) << 3;
    memw();
    memw();
    *puVar1 = *puVar1 & 0xfffffffb | (param_5 & 1) << 2;
  }
  else {
    memw();
    memw();
    puVar1[0x18] = puVar1[0x18] & 0xffffffdf | (param_4 & 1) << 5;
    memw();
    memw();
    puVar1[0x18] = puVar1[0x18] & 0xffffffef | (param_5 & 1) << 4;
  }
  return;
}
