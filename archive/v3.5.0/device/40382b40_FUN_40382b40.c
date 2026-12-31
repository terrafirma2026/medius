/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40382b40 FUN_40382b40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40382b40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5,undefined2 param_6)

{
  undefined4 uVar1;
  undefined4 extraout_a3;

  if (_DAT_3fccdd3c == 0) {
    uVar1 = 0x80000001;
  }
  else {
    uVar1 = FUN_403808d8(param_1,param_5,param_3,param_4);
  }
  FUN_4038ebd0(&DAT_3fcb2168,0xffffffff);
  FUN_403811cc(param_1,extraout_a3,param_3,param_4,param_5,param_6,uVar1);
  FUN_4038ecd8(&DAT_3fcb2168);
  return;
}
