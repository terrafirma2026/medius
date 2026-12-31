/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200f970 FUN_4200f970 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200f970(char param_1)

{
  if (DAT_3fcd6bfa != param_1) {
    DAT_3fcd6bfa = param_1;
    if (param_1 == '\0') {
      DAT_3fcb21be = 0xff;
      DAT_3fcb21bd = 0xff;
      DAT_3fcd6bf6 = param_1;
      FUN_4038ebd0(&DAT_3fcb21c4,0xffffffff);
      DAT_3fcd6c0c = param_1;
      FUN_4038ecd8(&DAT_3fcb21c4);
      DAT_3fcd6c0d = 0;
      DAT_3fcd6c17 = 0;
    }
    else {
      DAT_3fcd6bdc = FUN_4037709c();
      FUN_4038c364(0x2d,0,0);
    }
  }
  return;
}
