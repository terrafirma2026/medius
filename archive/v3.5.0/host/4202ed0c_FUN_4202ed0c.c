/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202ed0c FUN_4202ed0c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_4202ed0c(void)

{
  int iVar1;

  iVar1 = FUN_42041348("/dev/uart",&PTR_FUN_3c055dc4,8,0);
  if (iVar1 != 0) {
    FUN_40391e18();
  }
  return iVar1;
}
