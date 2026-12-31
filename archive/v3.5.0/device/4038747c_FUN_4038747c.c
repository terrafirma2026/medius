/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038747c FUN_4038747c */

undefined1 FUN_4038747c(char *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  undefined1 uVar1;
  int iVar2;
  char cVar3;
  int iVar4;

  if (param_4 != 0) goto LAB_40387510;
  if (param_2 == 0) {
    if (param_3 == 0) {
      cVar3 = param_1[0xe];
      if (cVar3 != '\0') {
        iVar2 = 0xe;
LAB_403874e0:
        if ((cVar3 != '\x03') || (*param_1 != '\x03')) goto LAB_403874f9;
      }
    }
    else {
      if (param_3 == 1) {
        iVar4 = 0x14;
        iVar2 = 0x14;
      }
      else {
        iVar4 = 0x18;
        iVar2 = 0x18;
      }
      cVar3 = param_1[iVar4];
      if (cVar3 != '\0') goto LAB_403874e0;
    }
LAB_40387510:
    if (0x3c < param_5) {
      return 0;
    }
    cVar3 = param_1[param_5];
  }
  else {
    if ((param_2 == 8) && (param_3 == 0)) {
      if ((param_1[0x11] == '\0') ||
         ((iVar2 = 0x11, param_1[0x11] == '\x03' && (*param_1 == '\x03')))) {
LAB_4038753a:
        if (param_1[0xd] == '\x04') {
          return 6;
        }
        return 0;
      }
    }
    else {
      if ((param_2 != 10) || (param_3 != 1)) {
        if (param_2 != 8) {
          return 0;
        }
        goto LAB_4038753a;
      }
      if (param_1[0x16] == '\0') {
        return 0;
      }
      iVar2 = 0x16;
      if ((param_1[0x16] == '\x03') && (*param_1 == '\x03')) {
        return 0;
      }
    }
LAB_403874f9:
    cVar3 = param_1[iVar2];
  }
  if (cVar3 == '\x04') {
    uVar1 = 6;
  }
  else {
    uVar1 = 0;
    if (((byte)(cVar3 - 2U) < 2) && (uVar1 = 4, cVar3 != '\x03')) {
      uVar1 = 1;
    }
  }
  return uVar1;
}
