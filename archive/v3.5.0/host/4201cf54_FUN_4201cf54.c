/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201cf54 FUN_4201cf54 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char FUN_4201cf54(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;

  cVar3 = '\0';
  if (0x8c00 < param_1) {
    iVar1 = FUN_4201c1c4();
    uVar2 = *(uint *)(iVar1 + 0xc);
    if (param_1 < uVar2) {
      cVar3 = -((uVar2 < param_1 + param_2) + -1);
    }
    else {
      cVar3 = -((param_1 < uVar2 + *(int *)(iVar1 + 0x10)) + -1);
    }
  }
  return cVar3;
}
