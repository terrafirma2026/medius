/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010780 FUN_42010780 */

/* WARNING: Removing unreachable block (ram,0x420107d0) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42010780(void)

{
  undefined4 uVar1;

  FUN_4038ebd0(&DAT_3fcb21f4,0xffffffff);
  if (DAT_3fcd7b0c == '\0') {
    DAT_3fcd7b0c = '\x01';
    FUN_4038ecd8(&DAT_3fcb21f4);
    uVar1 = FUN_403960b4();
    FUN_4039611c(1,&DAT_3c0534f4,"E (%lu) %s: self-check timed out, rolling back\n",uVar1,
                 &DAT_3c0534f4);
    FUN_420127d4();
  }
  else {
    FUN_4038ecd8(&DAT_3fcb21f4);
  }
  return;
}
