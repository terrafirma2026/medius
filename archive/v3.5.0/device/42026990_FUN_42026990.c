/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42026990 FUN_42026990 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42026990(uint param_1)

{
  code *pcVar1;

  param_1 = param_1 & 0xff;
  if ((&DAT_3fcc0d41)[param_1 * 0xaf4] != '\0') {
    pcVar1 = (code *)(&DAT_3fcc1014)[param_1 * 0x2bd];
    (&DAT_3fcc0d46)[param_1 * 0xaf4] = 1;
    (*pcVar1)(param_1,5);
  }
  return;
}
