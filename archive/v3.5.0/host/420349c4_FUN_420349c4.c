/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420349c4 FUN_420349c4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420349c4(char param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar1 = 0;
  iVar4 = 5;
  while( true ) {
    memw();
    iVar3 = (&DAT_3fcbbf7c)[iVar1];
    iVar1 = iVar1 + 1;
    if (((iVar3 != 0) && (memw(), *(char *)(iVar3 + 0x2b) != '\0')) &&
       (*(char *)(iVar3 + 0x1e) == param_1)) break;
    if (iVar4 == 0) goto LAB_420349f3;
    iVar4 = iVar4 + -1;
  }
  memw();
  *(undefined1 *)(iVar3 + 0x2f) = 0;
LAB_420349f3:
  iVar1 = 0;
  piVar2 = &DAT_3fcbc858;
  iVar4 = 0xe;
  while( true ) {
    if ((*piVar2 == 0) && (*(char *)((int)piVar2 + 0x1e) == param_1)) {
      memw();
      (&DAT_3fcbc887)[iVar1 * 0xc0] = 0;
      memw();
      (&DAT_3fcbc888)[iVar1 * 0xc0] = 0;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x30;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
  }
  return;
}
