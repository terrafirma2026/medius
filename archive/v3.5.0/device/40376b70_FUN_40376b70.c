/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376b70 FUN_40376b70 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4
FUN_40376b70(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
            undefined1 param_5)

{
  undefined4 uVar1;

  FUN_4038ebac();
  FUN_4038ebd0(&DAT_3fcb117c,0xffffffff);
  uVar1 = rom_i2c_readReg_Mask(param_1,param_2,param_3,param_4,param_5);
  FUN_4038ebac();
  FUN_4038ecd8(&DAT_3fcb117c);
  return uVar1;
}
