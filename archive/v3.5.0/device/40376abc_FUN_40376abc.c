/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376abc FUN_40376abc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40376abc(void)

{
  uint uVar1;
  uint *puVar2;

  memw();
  uVar1 = DAT_60008048;
  FUN_4038ebd0(&DAT_3fcb2a7c,0xffffffff);
  for (puVar2 = DAT_3fcb2a84; puVar2 != (uint *)0x0; puVar2 = (uint *)puVar2[4]) {
    if ((uVar1 & *puVar2) != 0) {
      FUN_4038ecd8(&DAT_3fcb2a7c);
      (*(code *)puVar2[1])(puVar2[2]);
      FUN_4038ebd0(&DAT_3fcb2a7c,0xffffffff);
    }
  }
  FUN_4038ecd8(&DAT_3fcb2a7c);
  memw();
  DAT_6000804c = uVar1;
  return;
}
