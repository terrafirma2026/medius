/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42034678 FUN_42034678 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42034678(char param_1)

{
  int iVar1;

  iVar1 = 0;
  do {
    memw();
    if (((&DAT_3fcbbf7c)[iVar1] != 0) && (*(char *)((&DAT_3fcbbf7c)[iVar1] + 0x1c) == param_1)) {
      FUN_420341b8();
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 6);
  FUN_420325e8(param_1,1);
  return;
}
