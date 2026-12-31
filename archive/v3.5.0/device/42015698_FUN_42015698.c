/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42015698 FUN_42015698 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42015698(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = FUN_420255f0(&PTR_DAT_3fcb1100);
  if ((uVar1 & 7) != 0) {
    FUN_40396858(0,0,0);
  }
  uVar2 = FUN_42002b04(&PTR_DAT_3fcb1100,param_1);
  return uVar2;
}
