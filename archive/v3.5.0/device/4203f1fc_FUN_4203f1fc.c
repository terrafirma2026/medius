/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203f1fc FUN_4203f1fc */

void FUN_4203f1fc(undefined1 *param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4,
                 undefined2 *param_5,int param_6)

{
  undefined2 uVar1;

  if (param_1 != (undefined1 *)0x0) {
    memw();
    *param_1 = DAT_3fcc5a70;
  }
  if (param_2 != (undefined2 *)0x0) {
    memw();
    *param_2 = DAT_3fcc5a6c;
  }
  if (param_3 != (undefined2 *)0x0) {
    memw();
    if (DAT_3fcc5a64 == 0) {
      memw();
      uVar1 = 0;
      if ((DAT_3fcb147c != '\0') && (memw(), (DAT_3fcc8d10 >> 1 & 1) != 0)) {
        uVar1 = 1000;
      }
    }
    else {
      uVar1 = 1000;
      if (999 < DAT_3fcc5a64 + 500U) {
        uVar1 = (undefined2)(1000 / ((DAT_3fcc5a64 + 500U) / 1000));
      }
    }
    *param_3 = uVar1;
  }
  if (param_4 != (undefined2 *)0x0) {
    memw();
    *param_4 = DAT_3fcc5a62;
  }
  if (param_6 != 0) {
    memw();
    *(bool *)param_6 = DAT_3fcc5a61 != '\0';
  }
  if (param_5 != (undefined2 *)0x0) {
    memw();
    *param_5 = DAT_3fcc5a5e;
  }
  return;
}
