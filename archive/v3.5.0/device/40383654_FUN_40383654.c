/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383654 FUN_40383654 */

undefined1 FUN_40383654(char param_1)

{
  undefined1 uVar1;

  uVar1 = 0;
  if (param_1 == -0x80) {
    FUN_4038ebac();
    FUN_4038ebd0(&DAT_3fcb2168,0xffffffff);
    uVar1 = DAT_3fccde1b;
    DAT_3fccde1b = 0;
    FUN_4038ebac();
    FUN_4038ecd8(&DAT_3fcb2168);
  }
  return uVar1;
}
