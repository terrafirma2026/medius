/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42014b0c FUN_42014b0c */

undefined4 FUN_42014b0c(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_28 [4];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (DAT_3fcd7c90 == 0) {
    uVar1 = FUN_403960b4();
    FUN_4039611c(1,"task_wdt","E (%lu) %s: %s(%d): TWDT was never initialized\n",uVar1,"task_wdt",
                 "esp_task_wdt_add",0x29d);
    uVar1 = 0x103;
  }
  else {
    if (param_1 == 0) {
      param_1 = FUN_403905d0();
    }
    uVar1 = FUN_420148b4(1,param_1,auStack_28);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar1;
}
