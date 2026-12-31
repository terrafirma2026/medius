/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200bfac FUN_4200bfac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200bfac(void)

{
  DAT_3fccf6f8 = FUN_420045c4(0x1800,0x804);
  DAT_3fccf6fc = FUN_420045c4(0x154,0x804);
  if ((DAT_3fccf6fc == 0) || (DAT_3fccf6f8 == 0 || DAT_3fccf6fc == 0)) {
    FUN_420061e4();
    FUN_420061e4(DAT_3fccf6fc);
    DAT_3fccf6f8 = 0;
    DAT_3fccf6fc = 0;
  }
  return;
}
