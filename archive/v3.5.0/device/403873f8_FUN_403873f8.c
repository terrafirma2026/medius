/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403873f8 FUN_403873f8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_403873f8(int *param_1)

{
  byte bVar1;
  undefined4 uVar2;

  if (param_1 == (int *)0x0) {
    uVar2 = 0x102;
  }
  else if (DAT_3fcd7ca8 == 0) {
    uVar2 = 0x103;
  }
  else {
    bVar1 = *(byte *)((int)param_1 + 0xf);
    FUN_4038ebac();
    FUN_4038ebd0(&DAT_3fcb2708 + (bVar1 & 1) * 8,0xffffffff);
    uVar2 = 0x103;
    if (*param_1 != 0 || param_1[1] != 0) {
      FUN_4038727c(param_1);
      uVar2 = 0;
    }
    FUN_4038ebac();
    FUN_4038ecd8(&DAT_3fcb2708 + (bVar1 & 1) * 8);
  }
  return uVar2;
}
