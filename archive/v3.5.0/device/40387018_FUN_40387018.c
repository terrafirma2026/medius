/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387018 FUN_40387018 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40387018(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_42012f2c(param_2,param_3);
  uVar2 = 0x10d;
  if (iVar1 != 0) {
    if ((*(char *)(param_1 + 4) == '\0') && (iVar1 = FUN_42012f7c(param_2,param_3), iVar1 == 0)) {
      return 0x106;
    }
    uVar2 = 0;
  }
  return uVar2;
}
