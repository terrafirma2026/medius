/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203faac FUN_4203faac */

void FUN_4203faac(int param_1,uint param_2,char param_3)

{
  int iVar1;
  uint uVar2;

  memw();
  if ((param_1 != 0) && (DAT_3fcc5178 == '\x01')) {
    if (DAT_3fcc9744 != 0) {
      FUN_4038f384(DAT_3fcc9744,0xffffffff);
    }
    if ((DAT_3fcc575d == '\0') || (iVar1 = FUN_42025860(&DAT_3fcc59f4), iVar1 == 0)) {
      if (DAT_3fcc59e0 == '\0') {
        DAT_3fcc59e0 = '\x01';
      }
      else if (DAT_3fcc59e1 != param_3) {
        DAT_3fcc59d4 = DAT_3fcc59d4 + 1;
        DAT_3fcc59f0 = 3;
        memw();
        DAT_3fcc59f1 = 0;
        DAT_3fcc57ac = DAT_3fcc57a8;
        DAT_3fcc57b0 = 0;
        if (DAT_3fcc5760 != '\0') {
          FUN_42030a10();
          DAT_3fcc5760 = '\0';
        }
        FUN_42032130();
      }
      DAT_3fcc59e1 = param_3 + '\x01';
      uVar2 = FUN_4200d910(&DAT_3fcc59f4,param_1,param_2 & 0xffff);
      if (uVar2 < (param_2 & 0xffff)) {
        DAT_3fcc59d2 = DAT_3fcc59d2 + 1;
        DAT_3fcc59f0 = 3;
        memw();
        DAT_3fcc59f1 = 0;
        DAT_3fcc57ac = DAT_3fcc57a8;
        DAT_3fcc57b0 = 0;
        if (DAT_3fcc5760 != '\0') {
          FUN_42030a10();
          DAT_3fcc5760 = '\0';
        }
        FUN_42032130();
      }
    }
    if (DAT_3fcc9744 != 0) {
      FUN_4038eff4(DAT_3fcc9744,0,0);
    }
  }
  return;
}
