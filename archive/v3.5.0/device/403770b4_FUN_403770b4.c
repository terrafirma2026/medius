/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403770b4 FUN_403770b4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403770b4(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;

  if (1 < param_3) {
    FUN_40396858(0,0,0);
  }
  FUN_4038ebac();
  FUN_4038ebd0(&DAT_3fcb12e8,0xffffffff);
  (&DAT_3fcb12d8)[param_3 * 2] = param_1;
  (&DAT_3fcb12dc)[param_3 * 2] = param_2;
  if ((DAT_3fcb12dc < DAT_3fcb12e4) ||
     ((uVar1 = DAT_3fcb12e0, uVar2 = DAT_3fcb12e4, DAT_3fcb12e4 == DAT_3fcb12dc &&
      (DAT_3fcb12d8 < DAT_3fcb12e0)))) {
    uVar1 = DAT_3fcb12d8;
    uVar2 = DAT_3fcb12dc;
  }
  FUN_403926e8(&DAT_3fcc2808,2,uVar1,uVar2);
  FUN_4038ebac();
  FUN_4038ecd8(&DAT_3fcb12e8);
  return;
}
