/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40399e9c FUN_40399e9c */

void FUN_40399e9c(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  if ((param_2 != 6) || (param_1 != 0)) {
    if ((param_2 == 9) && (param_1 == 0)) {
      FUN_4039da44(1,0);
      return;
    }
  }
  else if (param_3 >> 8 == 2) {
    FUN_4039da44(2,param_4);
    return;
  }
  FUN_4039da44(0);
  return;
}
