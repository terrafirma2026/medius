/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010a6c FUN_42010a6c */

/* WARNING: Removing unreachable block (ram,0x42010ac9) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42010a6c(undefined4 param_1)

{
  undefined4 uVar1;

  if (DAT_3fcd7b10 != 0) {
    FUN_403873f8();
  }
  FUN_4038ebd0(&DAT_3fcb21f4,0xffffffff);
  if (DAT_3fcd7b0c == '\0') {
    DAT_3fcd7b0c = '\x01';
    FUN_4038ecd8(&DAT_3fcb21f4);
    uVar1 = FUN_403960b4();
    FUN_4039611c(1,&DAT_3c0534f4,"E (%lu) %s: %s, rolling back\n",uVar1,&DAT_3c0534f4,param_1);
    FUN_4038f96c(300);
    FUN_420127d4();
  }
  else {
    FUN_4038ecd8(&DAT_3fcb21f4);
  }
  return;
}
