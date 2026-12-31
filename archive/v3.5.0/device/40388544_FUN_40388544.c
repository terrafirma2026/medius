/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388544 FUN_40388544 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_40388544(uint param_1,uint param_2)

{
  int iVar1;

  param_1 = param_1 & 0xff;
  iVar1 = 0;
  if ((param_2 >> 4 & 7) == 0) {
    FUN_4038ebac();
    FUN_4038ebd0(&DAT_3fcb2204,0xffffffff);
    param_2 = param_2 & 0x7f;
    memw();
    iVar1 = 1;
    if ((-1 < *(int *)((&DAT_3fcd7bd0)[param_1 * 2] + 0x900 + param_2 * 0x20)) &&
       (iVar1 = FUN_403876c4(param_1,param_2), iVar1 == 0)) {
      iVar1 = 1;
      if ((&DAT_3fcc108f)[param_2 * 0x1c + param_1 * 0x3e4] == '\0') {
        iVar1 = 0;
      }
    }
    FUN_4038ebac();
    FUN_4038ecd8(&DAT_3fcb2204);
  }
  return iVar1;
}
