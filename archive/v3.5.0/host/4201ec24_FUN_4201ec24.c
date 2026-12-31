/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ec24 FUN_4201ec24 */

undefined4 FUN_4201ec24(code *param_1,undefined4 param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;

  puVar4 = *(undefined4 **)(DAT_3fcd4f84 + 4);
  if (puVar4 == (undefined4 *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    if (param_1 == (code *)0x0) {
      if (DAT_3fca4d38 == 0) goto LAB_4201ec6c;
      uVar1 = FUN_4038c340();
      ets_printf("E (%lu) %s: %s\n",uVar1,"task_wdt",
                 "Task watchdog got triggered. The following tasks/users did not reset the watchdog in time:"
                );
      puVar4 = *(undefined4 **)(DAT_3fcd4f84 + 4);
    }
    else {
      (*param_1)(param_2,
                 "Task watchdog got triggered. The following tasks/users did not reset the watchdog in time:"
                );
      puVar4 = *(undefined4 **)(DAT_3fcd4f84 + 4);
    }
    for (; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)*puVar4) {
LAB_4201ec6c:
      if (*(char *)(puVar4 + 3) == '\0') {
        if (puVar4[1] == 0) {
          uVar1 = puVar4[2];
LAB_4201eccb:
          if (param_3 != (uint *)0x0) {
            *param_3 = *param_3 | 3;
          }
LAB_4201eccd:
          pcVar5 = " (CPU 0/1)";
        }
        else {
          uVar1 = FUN_40387bec();
          if (puVar4[1] == 0) goto LAB_4201eccb;
          uVar2 = FUN_4038924c(puVar4[1]);
          if (1 < uVar2) {
            if (param_3 != (uint *)0x0) {
              *param_3 = *param_3 | 3;
            }
            goto LAB_4201eccd;
          }
          if (param_3 == (uint *)0x0) {
            if (uVar2 != 0) goto LAB_4201ecb0;
LAB_4201eca8:
            pcVar5 = " (CPU 0)";
          }
          else {
            *param_3 = *param_3 | 1 << 0x20 - (0x20 - (uVar2 & 0x1f));
            if (uVar2 == 0) goto LAB_4201eca8;
LAB_4201ecb0:
            pcVar5 = " (CPU 1)";
          }
        }
        if (param_1 == (code *)0x0) {
          if (DAT_3fca4d38 != 0) {
            uVar3 = FUN_4038c340();
            ets_printf("E (%lu) %s:  - %s%s\n",uVar3,"task_wdt",uVar1,pcVar5);
          }
        }
        else {
          (*param_1)(param_2,&DAT_3c0545ac);
          (*param_1)(param_2,uVar1);
          (*param_1)(param_2,pcVar5);
        }
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}
