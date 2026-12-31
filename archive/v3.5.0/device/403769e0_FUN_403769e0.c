/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403769e0 FUN_403769e0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403769e0(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *in_t0;

  FUN_4038ebac();
  FUN_4038ebd0(&DAT_3fcb116c,0xffffffff);
  uVar2 = rsr_prid();
  uVar2 = uVar2 >> 0xd & 1;
  pcVar4 = &DAT_3fcc23d8 + uVar2;
  uVar3 = *(uint *)(&DAT_3fcc23e4 + uVar2 * 4);
  if (*pcVar4 != '\0') {
    pcVar4 = in_t0;
    FUN_403967c0();
  }
  *pcVar4 = '\x01';
  uVar1 = rsr_intenable();
  FUN_403a0ff0(uVar3);
  FUN_40376b0c(uVar2);
  *(uint *)(&DAT_3fcc23dc + uVar2 * 4) = uVar3 & uVar1;
  FUN_4038ebac();
  FUN_4038ecd8(&DAT_3fcb116c);
  return;
}
