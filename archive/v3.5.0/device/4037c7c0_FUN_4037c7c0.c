/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037c7c0 FUN_4037c7c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char FUN_4037c7c0(int param_1,char param_2)

{
  char cVar1;
  int iVar2;

  memw();
  cVar1 = '\x01';
  if ((DAT_3fcb2122 < 10000) && (cVar1 = param_1 == 0, param_2 == '\0')) {
    if (DAT_3fcc3eb0 == 0) {
      DAT_3fcc3eb0 = ets_get_cpu_frequency();
    }
    iVar2 = rsr_ccount();
    memw();
    cVar1 = -(((uint)(iVar2 - DAT_3fcc9a00) < (uint)(param_1 * DAT_3fcc3eb0)) + -1);
  }
  return cVar1;
}
