/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376ab0 FUN_40376ab0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40376ab0(void)

{
  uint uVar1;
  char *pcVar2;
  char *in_t0;

  FUN_40386b14();
  FUN_40386b38(&DAT_3fca4d4c,0xffffffff);
  uVar1 = rsr_prid();
  uVar1 = uVar1 >> 0xd & 1;
  pcVar2 = &DAT_3fcb14d4 + uVar1;
  if (*pcVar2 == '\0') {
    pcVar2 = in_t0;
    FUN_40391e18(*(undefined4 *)(&DAT_3fcb14d8 + uVar1 * 4));
  }
  *pcVar2 = '\0';
  FUN_40394c64();
  FUN_40376bc4(uVar1);
  FUN_40386b14();
  FUN_40386c40(&DAT_3fca4d4c);
  return;
}
