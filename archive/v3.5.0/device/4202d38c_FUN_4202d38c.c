/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202d38c FUN_4202d38c */

int FUN_4202d38c(int param_1,uint param_2,uint param_3)

{
  int iVar1;

  param_2 = param_2 & 0xff;
  param_3 = param_3 & 0xff;
  if ((param_2 < 0x14) && (param_3 < 4)) {
    if (param_2 < 4) {
      iVar1 = (int)*(short *)(param_1 + (param_2 * 4 + param_3) * 2 + 0x130);
    }
    else {
      iVar1 = (int)*(short *)(param_1 + ((param_2 - 4 & 0xff) * 4 + param_3) * 2 + 0x1bc);
    }
  }
  else {
    iVar1 = 100;
  }
  return iVar1;
}
