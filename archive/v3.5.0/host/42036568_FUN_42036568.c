/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42036568 FUN_42036568 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42036568(char param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_40386b38(&DAT_3fca5108,0xffffffff);
  if (((DAT_3fcc2678 == '\0') || (DAT_3fcc2708 == '\0')) || (DAT_3fcc2708 != param_1)) {
    FUN_40386c40(&DAT_3fca5108);
  }
  else {
    FUN_40386c40(&DAT_3fca5108);
    iVar1 = FUN_403927a0();
    if (iVar1 != 0) {
      uVar2 = FUN_403922c4();
      return uVar2;
    }
  }
  return 0;
}
