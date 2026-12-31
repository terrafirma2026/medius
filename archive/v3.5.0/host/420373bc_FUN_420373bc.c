/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420373bc FUN_420373bc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420373bc(void)

{
  int *piVar1;
  int iVar2;

  piVar1 = &DAT_3fcb8d70;
  iVar2 = 5;
  while( true ) {
    if (((piVar1[1] != 0) && (*piVar1 != 0)) && (memw(), *(char *)(piVar1[1] + 0x2b) != '\0')) {
      *(undefined1 *)(*piVar1 + 0x60) = 0;
    }
    piVar1 = piVar1 + 3;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  return;
}
