/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403968b8 FUN_403968b8 */

uint FUN_403968b8(byte *param_1,byte param_2,undefined4 param_3)

{
  uint uVar1;

  if (param_1 + -0x3c000000 < (byte *)0x2000000) {
    FUN_4038ebac();
    FUN_4038ebd0(&DAT_3fcb2700,0xffffffff);
    memw();
    uVar1 = (uint)*param_1;
    memw();
    *param_1 = param_2;
    FUN_4038ebac();
    FUN_4038ecd8(&DAT_3fcb2700);
  }
  else {
    uVar1 = FUN_40396ad0(param_1,param_2,param_3);
  }
  return uVar1;
}
