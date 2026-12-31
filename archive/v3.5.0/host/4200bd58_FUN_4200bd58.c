/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200bd58 FUN_4200bd58 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4200bd58(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;

  (&DAT_3fcbae50)[param_2 & 0xff] = 0;
  uVar1 = FUN_4200b998(param_1,param_2 & 0xff,0,0,0);
  return uVar1;
}
