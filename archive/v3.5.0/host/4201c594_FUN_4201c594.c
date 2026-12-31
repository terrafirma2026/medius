/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201c594 FUN_4201c594 */

int FUN_4201c594(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                int param_6)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    iVar1 = DAT_3fcd4f1c;
    if (DAT_3fcd4f1c == 0) {
      iVar1 = FUN_4201c164();
    }
  }
  else {
    iVar1 = FUN_4201cd88(param_1);
    if (iVar1 == 0) {
      FUN_40391eb0(0,0,0,0);
      goto LAB_4201c5d0;
    }
  }
  param_4 = 0;
  param_6 = 0x10;
  param_1 = 0;
  param_3 = 1;
LAB_4201c5d0:
  do {
    iVar2 = FUN_4201cd40(0,param_6);
    if (iVar2 != 0) {
      if (param_1 == 0) {
        param_1 = iVar2;
      }
      if (iVar2 == iVar1) {
        param_4 = param_3;
      }
      else if (param_4 != 0) {
        return iVar2;
      }
    }
    param_6 = param_6 + 1;
  } while (param_6 != 0x20);
  return param_1;
}
