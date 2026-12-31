/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201fa5c FUN_4201fa5c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_4201fa5c(void)

{
  undefined4 uVar1;
  int iVar2;

  if (DAT_3fcd4fa4 == 0) {
    iVar2 = FUN_40389008(FUN_4201f83c,"esp_timer",0x1000,0,0x16,&DAT_3fcd4fa4,0);
    if (iVar2 == 1) {
      iVar2 = FUN_42007e34(FUN_403821ec);
      if (iVar2 != 0) {
        if (DAT_3fca4d38 != 0) {
          uVar1 = FUN_4038c340();
          ets_printf("E (%lu) %s: ISR init failed\n",uVar1,"esp_timer");
        }
        if (DAT_3fcd4fa4 != 0) {
          FUN_40387840();
          DAT_3fcd4fa4 = 0;
        }
      }
    }
    else {
      if (DAT_3fca4d38 != 0) {
        uVar1 = FUN_4038c340();
        ets_printf("E (%lu) %s: Not enough memory to create timer task\n",uVar1,"esp_timer");
      }
      iVar2 = 0x101;
    }
  }
  else {
    if (DAT_3fca4d38 != 0) {
      uVar1 = FUN_4038c340();
      ets_printf("E (%lu) %s: Task is already initialized\n",uVar1,"esp_timer");
    }
    iVar2 = 0x103;
  }
  return iVar2;
}
