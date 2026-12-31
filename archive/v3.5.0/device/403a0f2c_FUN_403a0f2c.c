/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0f2c FUN_403a0f2c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403a0f2c(void)

{
  undefined4 *puVar1;

  puVar1 = &DAT_3fcb2620;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  } while (puVar1 < &DAT_3fcb2640);
  return;
}
