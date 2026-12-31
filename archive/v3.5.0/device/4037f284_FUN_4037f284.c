/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f284 FUN_4037f284 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037f284(void)

{
  int iVar1;

  memw();
  if (((DAT_3fcc3fb2 != '\0') || (memw(), DAT_3fcc3fa0 != '\0')) || (memw(), DAT_3fcc4385 != '\0'))
  {
    FUN_4038ebac();
    FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
    memw();
    if (((DAT_3fcc4385 != '\0') && ((char)DAT_3fcc43e6 == '\0')) &&
       (iVar1 = FUN_4203bffc(&DAT_3fcc4380), iVar1 != 0)) {
      memw();
      DAT_3fcc3fa1 = 1;
    }
    memw();
    if ((DAT_3fcc3fb2 != '\0') || (memw(), DAT_3fcc3fa0 != '\0')) {
      FUN_4202fab4();
    }
    FUN_4038ebac();
    FUN_4038ecd8(&DAT_3fcb13c0);
  }
  return;
}
