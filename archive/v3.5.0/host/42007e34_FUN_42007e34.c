/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007e34 FUN_42007e34 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_42007e34(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (DAT_3fcb1918 == 0) {
    iVar2 = FUN_42004f34(0x3b,0xc02,FUN_40377118,0,&DAT_3fcb1918);
    if (iVar2 == 0) {
      if (DAT_3fcb1914 == 0) {
        DAT_3fcb1914 = param_1;
        FUN_4038b158(&DAT_3fcb1908,2);
      }
      iVar2 = FUN_40376928(DAT_3fcb1918);
      if ((iVar2 != 0) && (DAT_3fca4d38 != 0)) {
        uVar1 = FUN_4038c340();
        ets_printf("E (%lu) %s: Can not enable ISR (0x%0x)\n",uVar1,"esp_timer_systimer",iVar2);
      }
    }
    else if (DAT_3fca4d38 != 0) {
      uVar1 = FUN_4038c340();
      ets_printf("E (%lu) %s: esp_intr_alloc failed (0x%x)\n",uVar1,"esp_timer_systimer",iVar2);
    }
  }
  else {
    if (DAT_3fca4d38 != 0) {
      uVar1 = FUN_4038c340();
      ets_printf("E (%lu) %s: timer ISR is already initialized\n",uVar1,"esp_timer_systimer");
    }
    iVar2 = 0x103;
  }
  return iVar2;
}
