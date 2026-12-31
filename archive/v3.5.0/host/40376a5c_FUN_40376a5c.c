/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376a5c FUN_40376a5c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40376a5c(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *in_t0;

  FUN_40386b14();
  FUN_40386b38(&DAT_3fca4d4c,0xffffffff);
  uVar2 = rsr_prid();
  uVar2 = uVar2 >> 0xd & 1;
  pcVar4 = &DAT_3fcb14d4 + uVar2;
  uVar3 = *(uint *)(&DAT_3fcb14e0 + uVar2 * 4);
  if (*pcVar4 != '\0') {
    pcVar4 = in_t0;
    FUN_40391e18();
  }
  *pcVar4 = '\x01';
  uVar1 = rsr_intenable();
  FUN_40394c7c(uVar3);
  FUN_40376b88(uVar2);
  *(uint *)(&DAT_3fcb14d8 + uVar2 * 4) = uVar3 & uVar1;
  FUN_40386b14();
  FUN_40386c40(&DAT_3fca4d4c);
  return;
}
