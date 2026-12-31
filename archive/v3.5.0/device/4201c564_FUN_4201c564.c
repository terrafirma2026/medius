/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c564 FUN_4201c564 */

undefined4 FUN_4201c564(void)

{
  FUN_4038ebd0(&DAT_3fcb27a8,0xffffffff);
  if (DAT_3fcd7d18 == '\0') {
    FUN_4038d650();
    DAT_3fcd7d14 = FUN_42009450(2);
    if (DAT_3fcd7d14 == 0) {
      FUN_4038d670();
      FUN_4038ecd8(&DAT_3fcb27a8);
      return 0;
    }
  }
  DAT_3fcd7d18 = DAT_3fcd7d18 + '\x01';
  FUN_4038ecd8(&DAT_3fcb27a8);
  return 1;
}
