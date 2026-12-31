/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376a34 FUN_40376a34 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40376a34(void)

{
  uint uVar1;
  char *pcVar2;
  char *in_t0;

  FUN_4038ebac();
  FUN_4038ebd0(&DAT_3fcb116c,0xffffffff);
  uVar1 = rsr_prid();
  uVar1 = uVar1 >> 0xd & 1;
  pcVar2 = &DAT_3fcc23d8 + uVar1;
  if (*pcVar2 == '\0') {
    pcVar2 = in_t0;
    FUN_403967c0(*(undefined4 *)(&DAT_3fcc23dc + uVar1 * 4));
  }
  *pcVar2 = '\0';
  FUN_403a0fd8();
  FUN_40376b48(uVar1);
  FUN_4038ebac();
  FUN_4038ecd8(&DAT_3fcb116c);
  return;
}
