/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038e32c FUN_4038e32c */

void FUN_4038e32c(int param_1,uint param_2,int param_3)

{
  FUN_40386b14();
  FUN_40386b38(&DAT_3fca50e0,0xffffffff);
  if (((uint)*(byte *)(param_1 + 0x48) - (param_2 & 0xff) & 0xff) < 8) {
    param_1 = ((param_2 & 7) + 4) * 8 + param_1;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  if (param_3 != 0) {
    DAT_3fcbb744 = DAT_3fcbb744 + 1;
  }
  FUN_40386b14();
  FUN_40386c40(&DAT_3fca50e0);
  return;
}
