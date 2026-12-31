/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f544 FUN_4037f544 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037f544(undefined4 param_1,uint param_2)

{
  int iVar1;

  param_2 = param_2 & 0xff;
  if ((param_2 - 1 & 0xff) < 6) {
    FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
    iVar1 = param_2 * 0x98;
    memw();
    if (((((&DAT_3fcc4385)[iVar1] == '\x01') && ((&DAT_3fcc4394)[iVar1] != '\0')) &&
        ((&DAT_3fcc4392)[param_2 * 0x4c] != 0)) && ((&DAT_3fcc43ef)[iVar1] == '\0')) {
      (&DAT_3fcc43ef)[iVar1] = 1;
      FUN_4037f82c(0,param_2,(&PTR_DAT_3fcb13c8)[param_2] + 0x340,0);
    }
    FUN_4038ecd8(&DAT_3fcb13c0);
  }
  return;
}
