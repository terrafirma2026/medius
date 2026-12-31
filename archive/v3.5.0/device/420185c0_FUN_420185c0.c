/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420185c0 FUN_420185c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_420185c0(int param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = 0x1101;
  if (*(int *)(param_1 + 100) == 1) {
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 == 0) {
LAB_420185d6:
      iVar2 = 0;
    }
    else {
      do {
        while (iVar2 = FUN_42019fcc(iVar1,param_2,0xff,0,0xff), iVar2 == 0x1102) {
          iVar1 = *(int *)(iVar1 + 4);
          if (iVar1 == 0) goto LAB_420185d6;
        }
      } while (iVar2 == 0);
    }
  }
  return iVar2;
}
