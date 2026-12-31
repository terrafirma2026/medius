/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ebac FUN_4038ebac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038ebac(uint param_1,char param_2)

{
  int iVar1;

  memw();
  iVar1 = (&DAT_3fcbbf7c)[param_1 & 0xff];
  if (((iVar1 != 0) && (*(char *)(iVar1 + 0x21) == param_2)) &&
     (memw(), *(char *)(iVar1 + 0x3d) != '\0')) {
    memw();
    *(undefined1 *)(iVar1 + 0x30) = 1;
  }
  return;
}
