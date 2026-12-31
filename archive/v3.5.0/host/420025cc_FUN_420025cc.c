/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420025cc FUN_420025cc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_420025cc(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  piVar2 = &DAT_3fcb128c;
  iVar3 = 0;
  iVar4 = 4;
  while( true ) {
    iVar1 = *piVar2;
    piVar2 = piVar2 + 1;
    if (iVar1 == param_1) {
      return 0x103;
    }
    if (iVar1 == 0) break;
    iVar3 = iVar3 + 1;
    if (iVar4 == 0) {
      return 0x101;
    }
    iVar4 = iVar4 + -1;
  }
  (&DAT_3fcb128c)[iVar3] = param_1;
  return 0;
}
