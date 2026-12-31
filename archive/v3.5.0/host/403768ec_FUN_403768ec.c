/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403768ec FUN_403768ec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403768ec(int param_1)

{
  uint *puVar1;

  puVar1 = *(uint **)(param_1 + 8);
  FUN_40386b38(&DAT_3fca4d4c,0xffffffff);
  for (; puVar1 != (uint *)0x0; puVar1 = (uint *)puVar1[5]) {
    if (((*puVar1 & 1) == 0) &&
       (((uint *)puVar1[1] == (uint *)0x0 || (memw(), (*(uint *)puVar1[1] & puVar1[2]) != 0)))) {
      (*(code *)puVar1[3])(puVar1[4]);
    }
  }
  FUN_40386c40(&DAT_3fca4d4c);
  return;
}
