/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376be4 FUN_40376be4 */

void FUN_40376be4(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5,undefined1 param_6)

{
  FUN_4038ebac();
  FUN_4038ebd0(&DAT_3fcb117c,0xffffffff);
  rom_i2c_writeReg_Mask(param_1,param_2,param_3,param_4,param_5,param_6);
  FUN_4038ebac();
  FUN_4038ecd8(&DAT_3fcb117c);
  return;
}
