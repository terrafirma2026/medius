/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42043130 FUN_42043130 */

bool FUN_42043130(uint param_1,uint param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  char cStack_29;

  if (param_1 == 2) {
    if (param_5 == 0) {
      return false;
    }
    return (bool)(param_2 != 0 & *(byte *)(param_5 + 0x11e));
  }
  if (param_1 < 3) {
    if (param_1 == 0) {
      if (param_3 == 0) {
        return false;
      }
      return (bool)(param_2 < *(byte *)(param_3 + 0xca) & -((0xf < param_2) + -1));
    }
    if (param_4 == 0) {
      return false;
    }
    if (*(char *)(param_4 + 0xda) == '\0') {
      return false;
    }
    return (bool)-((0xfb < (param_2 - 4 & 0xffff)) + -1);
  }
  if (param_1 != 3) {
    return false;
  }
  bVar1 = -((3 < param_2) + -1);
  if ((param_3 != 0 & bVar1) == 0) {
    return (bool)(param_3 != 0 & bVar1);
  }
  if (param_2 == 2) {
    iVar2 = 0xb0;
  }
  else {
    if (param_2 == 3) {
      cStack_29 = (char)((uint)*(undefined4 *)(param_3 + 0xbc) >> 0x18);
      goto LAB_4204319f;
    }
    iVar2 = 0x98;
    if (param_2 == 1) {
      iVar2 = 0xa4;
    }
  }
  cStack_29 = (char)((uint)*(undefined4 *)(param_3 + iVar2) >> 0x18);
LAB_4204319f:
  return cStack_29 != '\0';
}
