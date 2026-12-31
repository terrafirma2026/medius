/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202d65c FUN_4202d65c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4202d65c(undefined4 *param_1)

{
  undefined4 *puVar1;

  puVar1 = &DAT_3fcd4b74;
  do {
    memw();
    memw();
    *param_1 = *puVar1;
    puVar1 = puVar1 + 1;
    param_1 = param_1 + 1;
  } while (puVar1 != (undefined4 *)&DAT_3fcd4b80);
  return;
}
