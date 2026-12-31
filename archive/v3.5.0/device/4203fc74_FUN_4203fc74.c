/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203fc74 FUN_4203fc74 */

void FUN_4203fc74(byte param_1,byte param_2)

{
  int iVar1;

  if (DAT_3fcc9744 == 0) {
    if (param_1 != 2) {
      if (2 < param_1) {
        if (param_1 == 3) {
          DAT_3fcc575c = param_2 != 0;
          return;
        }
        return;
      }
      if (param_1 == 0) {
        DAT_3fcc575f = param_2 & 0x1f;
        return;
      }
      DAT_3fcc575e = param_2 != 0;
      return;
    }
  }
  else {
    FUN_4038f384(DAT_3fcc9744,0xffffffff);
    if (param_1 != 2) {
      if (param_1 < 3) {
        if (param_1 == 0) {
          DAT_3fcc575f = param_2 & 0x1f;
        }
        else {
          DAT_3fcc575e = param_2 != 0;
        }
      }
      else if (param_1 == 3) {
        DAT_3fcc575c = param_2 != 0;
      }
      goto LAB_4203fcec;
    }
  }
  iVar1 = FUN_42025824(&DAT_3fcc59f4);
  if (iVar1 == 0) {
    DAT_3fcc575d = param_2 != 0;
  }
LAB_4203fcec:
  if (DAT_3fcc9744 != 0) {
    FUN_4038eff4(DAT_3fcc9744,0,0);
  }
  return;
}
