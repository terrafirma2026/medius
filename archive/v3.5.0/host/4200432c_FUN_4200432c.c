/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200432c FUN_4200432c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200432c(void)

{
  int iVar1;
  int iVar2;

  for (iVar2 = DAT_3fcb14cc; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x20)) {
    if (*(int *)(iVar2 + 0x1c) == 0) {
      if (0x2000000 < (uint)(*(int *)(iVar2 + 0x10) - *(int *)(iVar2 + 0xc))) {
        FUN_40391eb0(0,0,0,0);
      }
      iVar1 = FUN_4203081c();
      *(int *)(iVar2 + 0x1c) = iVar1;
      if (iVar1 != 0) {
        FUN_4038b4a4(iVar1,iVar2 + 0x14);
      }
    }
  }
  return;
}
