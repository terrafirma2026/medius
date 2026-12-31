/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42034d44 FUN_42034d44 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42034d44(char param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = 0;
  iVar3 = 5;
  while( true ) {
    memw();
    iVar1 = (&DAT_3fcbbf7c)[iVar2];
    iVar2 = iVar2 + 1;
    if ((iVar1 != 0) && (memw(), *(char *)(iVar1 + 0x2b) != '\0')) {
      *(undefined1 *)(*(int *)(iVar1 + 0x14) + 0x10) = 0;
      if (param_1 != '\0') {
        memw();
        *(undefined1 *)(iVar1 + 0x2d) = 0;
      }
      memw();
      *(undefined1 *)(iVar1 + 0x30) = 0;
      memw();
      *(undefined1 *)(iVar1 + 0x2f) = 0;
      memw();
      *(undefined1 *)(iVar1 + 0x3d) = 0;
      memw();
      *(undefined1 *)(iVar1 + 0x40) = 0;
    }
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
  }
  return;
}
