/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201e99c FUN_4201e99c */

undefined4 FUN_4201e99c(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_28 [4];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if (DAT_3fcd4f84 == 0) {
    uVar1 = FUN_4038c340();
    FUN_4038c3a8(1,"task_wdt","E (%lu) %s: %s(%d): TWDT was never initialized\n",uVar1,"task_wdt",
                 "esp_task_wdt_add",0x29d);
    uVar1 = 0x103;
  }
  else {
    if (param_1 == 0) {
      param_1 = FUN_4038862c();
    }
    uVar1 = FUN_4201e73c(1,param_1,auStack_28);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar1;
}
