/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d520 FUN_4201d520 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4201d520(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_40390ff8();
  uVar2 = FUN_42021050(iVar1,*(undefined4 *)(iVar1 + 8),param_1,param_2,param_3,param_4);
  return uVar2;
}
