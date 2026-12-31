/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039cd78 FUN_4039cd78 */

int FUN_4039cd78(undefined4 param_1,undefined *param_2)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;

  iVar1 = 0;
  if ((undefined *)0x3fcb687f < param_2) {
    uVar3 = (uint)DAT_3fccdcd4;
    puVar2 = (undefined *)((uVar3 < 0x2000) * uVar3 + (uint)(uVar3 >= 0x2000) * 0x2000);
    if (param_2 + -0x3fcb6880 < puVar2) {
      iVar1 = (int)puVar2 - (int)(param_2 + -0x3fcb6880);
    }
  }
  return iVar1;
}
