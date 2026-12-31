/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40382038 FUN_40382038 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40382038(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_4201cf04(param_2,param_3);
  uVar2 = 0x10d;
  if (iVar1 != 0) {
    if ((*(char *)(param_1 + 4) == '\0') && (iVar1 = FUN_4201cf54(param_2,param_3), iVar1 == 0)) {
      return 0x106;
    }
    uVar2 = 0;
  }
  return uVar2;
}
