/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420302f0 FUN_420302f0 */

/* WARNING: Control flow encountered bad instruction data */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420302f0(void)

{
  uint uVar1;

  uVar1 = rsr_prid();
  if ((uVar1 >> 0xd & 1) < 2) {
    do {
      memw();
    } while (DAT_3fcb180c == 0);
    FUN_42002d84();
    FUN_4201e6d8();
    FUN_40386a68();
  }
  FUN_40391e18();
  cust0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
