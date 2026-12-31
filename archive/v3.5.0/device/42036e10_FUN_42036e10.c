/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42036e10 FUN_42036e10 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42036e10(void)

{
  memw();
  DAT_3fcc98eb = 0;
  if (DAT_3fcc9744 != 0) {
    FUN_4038f384(DAT_3fcc9744,0xffffffff);
  }
  FUN_42034568(1);
  FUN_403969d4(&DAT_3fcc4cd8,1,0);
  FUN_420365a0(0);
  if (DAT_3fcc9744 != 0) {
    FUN_4038eff4(DAT_3fcc9744,0,0);
  }
  FUN_42032a54(0);
  FUN_4039ba14();
  FUN_4039a8dc();
  memw();
  DAT_3fcc98ec = 0;
  if (DAT_3fcc5174 != 0) {
    FUN_4038eff4(DAT_3fcc5174,0,0);
  }
  return;
}
