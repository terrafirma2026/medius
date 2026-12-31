/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037b364 FUN_4037b364 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037b364(undefined4 param_1,short param_2,short param_3)

{
  int iVar1;

  DAT_3fcc2c3c = DAT_3fcc2c3c + 1;
  if (DAT_3fcc361c + 1 < 0x100) {
    iVar1 = FUN_4037bdf8(&DAT_3fcc6cf0,(int)param_2,(int)param_3);
    if (iVar1 == 0) {
      if ((param_2 != 0 || param_3 != 0) && (0xc3 < DAT_3fcc361c)) {
        DAT_3fcc361e = '\x01';
      }
      DAT_3fcc361c = DAT_3fcc361c + 1;
    }
  }
  else {
    if (((param_2 != 0 || param_3 != 0) || (DAT_3fcc361e != '\0')) &&
       (0xff < (DAT_3fcc361c + 1 & 0xffff))) {
      memw();
      if (DAT_3fcc34ea == '\0') {
        iVar1 = FUN_4037bdf8(&DAT_3fcc6cf0,(int)param_2,(int)param_3);
        if (iVar1 == 0) {
          DAT_3fcc3620 = 0;
          memcpy(&DAT_3fcc4870,&DAT_3fcc6cf0,0x1240);
          memw();
          DAT_3fcc4868 = 1;
        }
      }
      else {
        memcpy(&DAT_3fcc3628,&DAT_3fcc6cf0,0x1240);
        memw();
        DAT_3fcc3620 = 1;
        DAT_3fcc3622 = param_3;
        DAT_3fcc3624 = param_2;
      }
    }
    FUN_4201894c(&DAT_3fcc6cf0,&DAT_3fcc7f30);
    DAT_3fcc361c = 0;
    DAT_3fcc361e = '\0';
  }
  return;
}
