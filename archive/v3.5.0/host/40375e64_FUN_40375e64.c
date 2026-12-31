/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375e64 FUN_40375e64 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40375e64(void)

{
  FUN_4200356c(1);
  memw();
  while (DAT_3fcb12c5 == '\0') {
    FUN_40000600(100);
    memw();
  }
  FUN_420302f0();
  do {
    ill();
  } while( true );
}
