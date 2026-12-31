/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004824 FUN_42004824 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42004824(void)

{
  int iVar1;
  int iVar2;

  for (iVar2 = DAT_3fcc23d0; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x20)) {
    if (*(int *)(iVar2 + 0x1c) == 0) {
      if (0x2000000 < (uint)(*(int *)(iVar2 + 0x10) - *(int *)(iVar2 + 0xc))) {
        FUN_40396858(0,0,0,0);
      }
      iVar1 = FUN_42004c74();
      *(int *)(iVar2 + 0x1c) = iVar1;
      if (iVar1 != 0) {
        FUN_420256c8(iVar1,iVar2 + 0x14);
      }
    }
  }
  return;
}
