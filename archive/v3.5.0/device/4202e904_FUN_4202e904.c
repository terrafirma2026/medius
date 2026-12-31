/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e904 FUN_4202e904 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4202e904(void)

{
  undefined4 *puVar1;

  puVar1 = &DAT_3fccde68;
  do {
    memset(puVar1 + 4,0,0xc);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1 = puVar1 + 0x106;
  } while (puVar1 != &DAT_3fccf6f8);
  return;
}
