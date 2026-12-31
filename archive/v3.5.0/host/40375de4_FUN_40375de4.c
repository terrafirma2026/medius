/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375de4 FUN_40375de4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40375de4(void)

{
  uint uVar1;

  uVar1 = rsr_prid();
  if ((uVar1 >> 0xd & 1) == 0) {
    memw();
    if (DAT_3fcb12b4 != '\0') {
      FUN_40000de0(&DAT_3fcb12b8);
      FUN_40000dd4(&DAT_3fcb12b8,0,600,1);
      FUN_40000dd4(&DAT_3fcb12b8,1,0x4b0,3);
      FUN_40000e1c(&DAT_3fcb12b8);
      FUN_40000dec(&DAT_3fcb12b8);
      memw();
      DAT_3fcb12b4 = '\0';
    }
  }
  else {
    memw();
    DAT_3fcb12b4 = '\x01';
  }
  return;
}
