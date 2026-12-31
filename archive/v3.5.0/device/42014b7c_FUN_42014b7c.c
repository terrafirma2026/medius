/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42014b7c FUN_42014b7c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42014b7c(uint param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 != 0) {
    iVar2 = 0;
    do {
      for (; (param_1 & 1) == 0; param_1 = param_1 >> 1) {
        iVar2 = iVar2 + 1;
      }
      iVar1 = FUN_4202a4a4(iVar2);
      if (iVar1 == 0) {
        FUN_40396858(0,0,0,0);
      }
      iVar1 = FUN_42014b0c();
      if (iVar1 == 0) goto LAB_42014baa;
      do {
        FUN_403967c0();
LAB_42014baa:
        iVar1 = FUN_420041f8(FUN_42014d7c,iVar2);
      } while (iVar1 != 0);
      param_1 = param_1 >> 1;
      iVar2 = iVar2 + 1;
    } while (param_1 != 0);
  }
  return;
}
