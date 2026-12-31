/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ea0c FUN_4201ea0c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4201ea0c(uint param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 != 0) {
    iVar2 = 0;
    do {
      for (; (param_1 & 1) == 0; param_1 = param_1 >> 1) {
        iVar2 = iVar2 + 1;
      }
      iVar1 = FUN_40389274(iVar2);
      if (iVar1 == 0) {
        FUN_40391eb0(0,0,0,0);
      }
      iVar1 = FUN_4201e99c();
      if (iVar1 == 0) goto LAB_4201ea3e;
      do {
        FUN_40391e18();
LAB_4201ea3e:
        iVar1 = FUN_42003e78(FUN_4201ec18,iVar2);
      } while (iVar1 != 0);
      param_1 = param_1 >> 1;
      iVar2 = iVar2 + 1;
    } while (param_1 != 0);
  }
  return;
}
