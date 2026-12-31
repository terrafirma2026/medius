/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403896c0 FUN_403896c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403896c0(int *param_1,int param_2,int param_3)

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
  }
  else {
    memw();
    memw();
    puVar1[0x18] = puVar1[0x18] | 1;
    memw();
    memw();
    puVar1[0x18] = puVar1[0x18] & 0xfffffffe;
  }
  return;
}
