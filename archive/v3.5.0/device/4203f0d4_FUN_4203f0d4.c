/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f0d4 FUN_4203f0d4 */

undefined4 FUN_4203f0d4(byte param_1,byte param_2)

{
  undefined4 uVar1;
  uint uVar2;

  if ((param_1 < 4) && (param_2 < 2)) {
    memw();
    if ((DAT_3fcb147c != param_1) || (memw(), DAT_3fcc5a6f != param_2)) {
      memw();
      memw();
      DAT_3fcb147c = param_1;
      DAT_3fcc5a6f = param_2;
      FUN_4039c20c();
      memw();
      if (DAT_3fcc5a70 == '\x01') {
        memw();
        DAT_3fcc5a64 = DAT_3fcc5a68;
      }
      else {
        DAT_3fcc5a64 = 0;
        if (DAT_3fcc5a70 == '\x02') {
          DAT_3fcc5a64 = 1000;
          memw();
          if (DAT_3fcc5a6c != 0) {
            memw();
            uVar2 = (uint)DAT_3fcc5a6c;
            DAT_3fcc5a64 = 1000000 / ((uVar2 < 1000) * uVar2 + (uint)(uVar2 >= 1000) * 1000);
          }
        }
      }
      memw();
      FUN_4039c20c();
      FUN_42031610(1);
      memw();
      FUN_4200cd54("or",DAT_3fcb147c);
      memw();
      FUN_4200cd54(&DAT_3c052668,DAT_3fcc5a6f);
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
