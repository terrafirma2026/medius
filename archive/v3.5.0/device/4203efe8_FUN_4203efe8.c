/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203efe8 FUN_4203efe8 */

undefined4 FUN_4203efe8(byte param_1,ushort param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;

  param_3 = param_3 & 0xffff;
  uVar1 = 0;
  if (param_1 < 3) {
    memw();
    if (param_1 == 2) {
      DAT_3fcc5a6c = 1000;
      if (param_2 != 0) {
        DAT_3fcc5a6c = (param_2 < 1000) * param_2 + (ushort)(param_2 >= 1000) * 1000;
      }
      memw();
    }
    memw();
    uVar2 = (param_3 < 1000) * param_3 + (uint)(param_3 >= 1000) * 1000;
    uVar1 = 0;
    DAT_3fcc5a70 = param_1;
    if (DAT_3fcc5a62 != uVar2) {
      memw();
      DAT_3fcc5a62 = (ushort)uVar2;
      FUN_4200cd54(&DAT_3c052674);
      memw();
      uVar1 = 0;
      if (DAT_3fcc5178 != '\0') {
        uVar2 = FUN_42030890();
        uVar1 = 1;
        memw();
        if (uVar2 == DAT_3fcc5a61) {
          uVar1 = 0;
        }
      }
    }
    memw();
    if (DAT_3fcc5a70 == 1) {
      memw();
      DAT_3fcc5a64 = DAT_3fcc5a68;
    }
    else {
      DAT_3fcc5a64 = 0;
      if (DAT_3fcc5a70 == 2) {
        memw();
        DAT_3fcc5a64 = 1000;
        if (DAT_3fcc5a6c != 0) {
          memw();
          uVar2 = (uint)DAT_3fcc5a6c;
          DAT_3fcc5a64 = 1000000 / ((uVar2 < 1000) * uVar2 + (uint)(uVar2 >= 1000) * 1000);
        }
      }
    }
    memw();
    FUN_4039c20c();
    memw();
    FUN_4200cd54(&DAT_3c052664,DAT_3fcc5a70);
    memw();
    FUN_4200cd54(&DAT_3c052670,DAT_3fcc5a6c);
  }
  return uVar1;
}
