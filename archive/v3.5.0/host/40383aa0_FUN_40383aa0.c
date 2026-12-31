/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383aa0 FUN_40383aa0 */

int FUN_40383aa0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_403833d0(&DAT_3fcb2180 + (param_1 & 0xff) * 0xd3);
  if (iVar1 == -1) {
    iVar1 = -6;
  }
  else {
    iVar2 = iVar1 * 0x38 + (uint)(byte)(&DAT_3fcb218c)[(param_1 & 0xff) * 0x34c] * 0x3dc;
    *(undefined4 *)(&DAT_3fcb1dc8 + iVar2) = param_3;
    *(undefined4 *)(&DAT_3fcb1dc4 + iVar2) = param_2;
  }
  return iVar1;
}
